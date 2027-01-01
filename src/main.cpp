#include <algorithm>
#include <array>
#include <cmath>
#include <filesystem>
#include <fstream>
#include <memory>
#include <span>
#include <string>
#include <vector>

#include <imgui.h>
#include <rex/app/title_app.h>
#include <rex/driver_module.h>
#include <rex/hid/input_driver.h>
#include <rex/hid/input_system.h>
#include <rex/module.h>
#include <rex/ui/ui_system.h>

#if REX_PLATFORM_WIN32
#include <windows.h>
#include <wincodec.h>
#pragma comment(lib, "windowscodecs.lib")
#pragma comment(lib, "ole32.lib")
#pragma comment(lib, "user32.lib")
#pragma comment(lib, "gdi32.lib")
#endif

#include "generated/default/heavyweapon_init.h"

namespace {

#if REX_PLATFORM_WIN32
HCURSOR LoadPngAsCursor(const std::filesystem::path& png_path) {
  std::error_code ec;
  if (!std::filesystem::exists(png_path, ec)) return nullptr;
  CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
  IWICImagingFactory* factory = nullptr;
  IWICBitmapDecoder* decoder = nullptr;
  IWICBitmapFrameDecode* frame = nullptr;
  IWICFormatConverter* conv = nullptr;
  if (FAILED(CoCreateInstance(CLSID_WICImagingFactory, nullptr, CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&factory))) ||
      FAILED(factory->CreateDecoderFromFilename(png_path.c_str(), nullptr, GENERIC_READ, WICDecodeMetadataCacheOnLoad, &decoder)) ||
      FAILED(decoder->GetFrame(0, &frame)) ||
      FAILED(factory->CreateFormatConverter(&conv)) ||
      FAILED(conv->Initialize(frame, GUID_WICPixelFormat32bppBGRA, WICBitmapDitherTypeNone, nullptr, 0.0, WICBitmapPaletteTypeCustom))) {
    if (conv) conv->Release();
    if (frame) frame->Release();
    if (decoder) decoder->Release();
    if (factory) factory->Release();
    return nullptr;
  }
  UINT w = 0, h = 0;
  frame->GetSize(&w, &h);
  BITMAPV5HEADER bi{sizeof(BITMAPV5HEADER), static_cast<LONG>(w), -static_cast<LONG>(h), 1, 32, BI_BITFIELDS};
  bi.bV5RedMask = 0x00FF0000; bi.bV5GreenMask = 0x0000FF00; bi.bV5BlueMask = 0x000000FF; bi.bV5AlphaMask = 0xFF000000;
  void* bits = nullptr;
  HDC hdc = GetDC(nullptr);
  HBITMAP color = CreateDIBSection(hdc, reinterpret_cast<BITMAPINFO*>(&bi), DIB_RGB_COLORS, &bits, nullptr, 0);
  ReleaseDC(nullptr, hdc);
  HCURSOR cur = nullptr;
  if (color && bits) {
    conv->CopyPixels(nullptr, w * 4, w * h * 4, static_cast<BYTE*>(bits));
    HBITMAP mask = CreateBitmap(static_cast<int>(w), static_cast<int>(h), 1, 1, nullptr);
    ICONINFO ii{FALSE, w / 2, h / 2, mask, color};
    cur = CreateIconIndirect(&ii);
    DeleteObject(mask);
  }
  if (color) DeleteObject(color);
  conv->Release(); frame->Release(); decoder->Release(); factory->Release();
  return cur;
}
#endif

class FallbackCrosshair final : public rex::ui::DialogBase {
 public:
  bool Draw(ImGuiIO&) override {
    auto* input = REX_INPUT();
    if (!input) return true;
    const rex::PointerState ptr = input->GetPointer();
    if (!ptr.has_position) return true;
    ImDrawList* draw = ImGui::GetForegroundDrawList();
    draw->AddCircle(ImVec2(ptr.x, ptr.y), 15.0f, IM_COL32(225, 30, 30, 240), 24, 2.5f);
    draw->AddCircleFilled(ImVec2(ptr.x, ptr.y), 2.5f, IM_COL32(255, 50, 50, 255), 16);
    return true;
  }
};

class HeavyweaponPCInputDriver final : public rex::hid::IInputDriver {
 public:
  std::string_view GetName() const override { return "pc"; }
  rex::Result<void> Initialize(rex::IDriverContext&) override { return rex::Ok(); }
  void Shutdown() override {}
  rex::u64 GetDeviceRevision() const override { return 1; }

  void EnumerateDevices(std::vector<rex::hid::PadDevice>& out) override {
    out.clear();
    rex::hid::PadDevice pad;
    pad.id = rex::hid::PadDeviceID{1};
    pad.name = "Heavy Weapon PC Keyboard & Mouse";
    pad.info.type = rex::hid::PadType::kX360;
    out.push_back(pad);
  }

  rex::Result<rex::hid::PadState> GetDeviceState(rex::hid::PadDeviceID id) override {
    if (id.value != 1) return rex::Err<rex::hid::PadState>(rex::ErrorCategory::kNotFound, "Pad disconnected");
    rex::hid::PadState state{};
    auto* input = REX_INPUT();
    if (!input) return state;

    const bool left = input->IsKeyDown(rex::VirtualKey::kA) || input->IsKeyDown(rex::VirtualKey::kLeft);
    const bool right = input->IsKeyDown(rex::VirtualKey::kD) || input->IsKeyDown(rex::VirtualKey::kRight);
    const bool up = input->IsKeyDown(rex::VirtualKey::kW) || input->IsKeyDown(rex::VirtualKey::kUp);
    const bool down = input->IsKeyDown(rex::VirtualKey::kS) || input->IsKeyDown(rex::VirtualKey::kDown);

    if (left && !right) { state.thumb_lx = -32768; state.buttons |= rex::hid::kPadDPadLeft; }
    else if (right && !left) { state.thumb_lx = 32767; state.buttons |= rex::hid::kPadDPadRight; }
    if (up && !down) { state.thumb_ly = 32767; state.buttons |= rex::hid::kPadDPadUp; }
    else if (down && !up) { state.thumb_ly = -32768; state.buttons |= rex::hid::kPadDPadDown; }

    const rex::PointerState ptr = input->GetPointer();
    if (ptr.has_position && ptr.window_width > 0 && ptr.window_height > 0) {
      const float w = static_cast<float>(ptr.window_width);
      const float h = static_cast<float>(ptr.window_height);
      const float dx = ptr.x - (w * 0.5f);
      const float dy = (h * 0.82f) - ptr.y;
      const float len = std::hypot(dx, dy);
      if (len > 4.0f) {
        state.thumb_rx = static_cast<rex::i16>(std::clamp((dx / len) * 32767.0f, -32768.0f, 32767.0f));
        state.thumb_ry = static_cast<rex::i16>(std::clamp((dy / len) * 32767.0f, -32768.0f, 32767.0f));
      }
      if (!up && !down && last_ptr_y_ >= 0.0f) {
        const float delta_y = ptr.y - last_ptr_y_;
        const float step = std::max(18.0f, h * 0.035f);
        if (delta_y <= -step) { state.thumb_ly = 32767; state.buttons |= rex::hid::kPadDPadUp; last_ptr_y_ = ptr.y; }
        else if (delta_y >= step) { state.thumb_ly = -32768; state.buttons |= rex::hid::kPadDPadDown; last_ptr_y_ = ptr.y; }
      } else {
        last_ptr_y_ = ptr.y;
      }
    }

    if (input->IsButtonDown(rex::MouseButton::kLeft)) state.buttons |= rex::hid::kPadA;
    if (input->IsButtonDown(rex::MouseButton::kRight)) state.right_trigger = 255;
    if (input->IsKeyDown(rex::VirtualKey::kReturn)) state.buttons |= rex::hid::kPadA;
    if (input->IsKeyDown(rex::VirtualKey::kBack) || input->IsKeyDown(rex::VirtualKey::kQ)) state.buttons |= rex::hid::kPadB;
    if (input->IsKeyDown(rex::VirtualKey::kEscape)) state.buttons |= rex::hid::kPadStart;
    return state;
  }

  rex::Result<rex::hid::PadCapabilities> GetDeviceCapabilities(rex::hid::PadDeviceID id) override {
    if (id.value != 1) return rex::Err<rex::hid::PadCapabilities>(rex::ErrorCategory::kNotFound, "Pad disconnected");
    rex::hid::PadCapabilities caps{};
    caps.supported.buttons = 0xFFFF;
    caps.supported.left_trigger = 255; caps.supported.right_trigger = 255;
    caps.supported.thumb_lx = 32767; caps.supported.thumb_ly = 32767;
    caps.supported.thumb_rx = 32767; caps.supported.thumb_ry = 32767;
    return caps;
  }

  rex::Result<void> SetDeviceVibration(rex::hid::PadDeviceID, const rex::hid::PadVibration&) override { return rex::Ok(); }

 private:
  float last_ptr_y_ = -1.0f;
};

class HeavyweaponPCDriverModule final : public rex::Module, public rex::IDriverModule {
 public:
  REX_MODULE_NAME("rexhid-pc")
  REX_SERVES(rex::IDriverModule)
  std::span<const rex::DriverRegistration> GetDrivers() const override {
    static constexpr std::array<rex::DriverRegistration, 1> kDrivers{{{
        rex::DriverType::kInput, "pc", rex::GraphicsFamily::kNone,
        []() -> std::unique_ptr<rex::IDriver> { return std::make_unique<HeavyweaponPCInputDriver>(); }
    }}};
    return kDrivers;
  }
};

}  // namespace

class HeavyweaponApp : public rex::app::TitleApp {
 public:
  HeavyweaponApp() : TitleApp("heavyweapon", GetRecompiledModule()) {}
  ~HeavyweaponApp() override {
#if REX_PLATFORM_WIN32
    if (custom_cursor_) DestroyCursor(custom_cursor_);
#endif
  }

 protected:
  void OnRegisterModules(std::vector<rex::IModule*>& modules) override { modules.push_back(&pc_driver_); }

  rex::Result<void> OnConfigure(rex::SettingsRegistry& settings) override {
    REX_TRY_VOID(settings.SetText(rex::SettingLayer::kTitle, "hid.drivers", "pc,sdl3"));
    REX_TRY_VOID(settings.SetText(rex::SettingLayer::kTitle, "title.game_root", "{app.root}/game"));
    std::string lic = "1";
    std::error_code ec;
    const auto cfg_path = std::filesystem::current_path(ec) / "game.cfg";
    if (std::filesystem::exists(cfg_path, ec)) {
      std::ifstream cfg(cfg_path);
      std::string line;
      while (std::getline(cfg, line)) {
        if (line.find("license_mask") != std::string::npos) {
          const auto p = line.find_first_of("0123456789");
          if (p != std::string::npos) lic = line.substr(p, line.find_first_not_of("0123456789", p) - p);
        }
      }
    }
    REX_TRY_VOID(settings.SetText(rex::SettingLayer::kTitle, "kernel.license_mask", lic));
    return rex::Ok();
  }

  rex::Result<void> OnInit() override {
    REX_TRY_VOID(rex::app::TitleApp::OnInit());
    bool ok = false;
#if REX_PLATFORM_WIN32
    std::error_code ec;
    custom_cursor_ = LoadPngAsCursor(std::filesystem::current_path(ec) / "game" / "Images" / "targetch.png");
    if (custom_cursor_) {
      HWND hwnd = GetActiveWindow();
      if (!hwnd) hwnd = GetForegroundWindow();
      if (hwnd) {
        SetClassLongPtrW(hwnd, GCLP_HCURSOR, reinterpret_cast<LONG_PTR>(custom_cursor_));
        SetCursor(custom_cursor_);
        ok = true;
      }
    }
#endif
    if (!ok) {
      if (auto* input = REX_INPUT()) input->SetPointerMode(rex::PointerMode::kHidden);
      if (auto* ui = REX_UI()) ui->AddDialog(std::make_unique<FallbackCrosshair>());
    }
    return rex::Ok();
  }

 private:
  HeavyweaponPCDriverModule pc_driver_;
#if REX_PLATFORM_WIN32
  HCURSOR custom_cursor_ = nullptr;
#endif
};

REX_TITLE_APP(HeavyweaponApp)
