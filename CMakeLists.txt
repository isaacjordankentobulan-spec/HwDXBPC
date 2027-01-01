# heavyweapon - ReXGlue Recompiled Project
#
# The SDK package provides rexglue_project and the rexglue_setup_* functions.

cmake_minimum_required(VERSION 3.25)
project(heavyweapon LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if (REXSDK_DIR)
  add_subdirectory("${REXSDK_DIR}" rexglue-sdk)
else ()
  find_package(rexglue 0.16.1 REQUIRED CONFIG)
endif ()
rexglue_project(heavyweapon OUTPUT_DIR generated/default)

# Host sources. src/main.cpp stays on the executable.
set(HEAVYWEAPON_HOST_SOURCES src/heavyweapon_hooks.cpp)

# OBJECT and never STATIC, an archive drops the REX_EXPORT symbols.
add_library(heavyweapon_common OBJECT ${HEAVYWEAPON_HOST_SOURCES})
rexglue_setup_host_library(heavyweapon_common)

if (WIN32)
  add_executable(heavyweapon WIN32 src/main.cpp)
else ()
  add_executable(heavyweapon src/main.cpp)
endif ()

rexglue_setup_target(heavyweapon)
target_link_libraries(heavyweapon PRIVATE heavyweapon_common)

if (WIN32)
  set(APP_RES "${CMAKE_CURRENT_BINARY_DIR}/app.res")
  add_custom_command(
    OUTPUT "${APP_RES}"
    COMMAND "C:/Program Files (x86)/Windows Kits/10/bin/10.0.26100.0/x64/rc.exe" /fo "${APP_RES}" "${CMAKE_CURRENT_SOURCE_DIR}/src/app.rc"
    DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/src/app.rc" "${CMAKE_CURRENT_SOURCE_DIR}/src/app.ico"
    VERBATIM
  )
  set_source_files_properties("${APP_RES}" PROPERTIES EXTERNAL_OBJECT TRUE GENERATED TRUE)
  target_sources(heavyweapon PRIVATE "${APP_RES}")
endif()
