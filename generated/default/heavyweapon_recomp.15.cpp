#include "heavyweapon_funcs.15.h"

DEFINE_REX_FUNC(sub_820C0578) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,2832(r31)
	REX_STORE_U32(ctx.r31.u32 + 2832, ctx.r11.u32);
	// stw r11,2836(r31)
	REX_STORE_U32(ctx.r31.u32 + 2836, ctx.r11.u32);
	// stw r11,2840(r31)
	REX_STORE_U32(ctx.r31.u32 + 2840, ctx.r11.u32);
	// stw r11,2844(r31)
	REX_STORE_U32(ctx.r31.u32 + 2844, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,152(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 152);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820C05B0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820C05C8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,4
	ctx.r7.s64 = 4;
	// li r6,15
	ctx.r6.s64 = 15;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r11,156(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 156);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820C05F0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,15
	ctx.r6.s64 = 15;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r11,156(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 156);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820C0618;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r5,r11,3172
	ctx.r5.s64 = ctx.r11.s64 + 3172;
	// stw r10,2816(r31)
	REX_STORE_U32(ctx.r31.u32 + 2816, ctx.r10.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820C0640;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820CC9DC) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-544
	ctx.r31.s64 = ctx.r12.s64 + -544;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,564(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 564);
	// bl 0x82289738
	ctx.lr = 0x820CC9F4;
	sub_82289738(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820CD688) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-288
	ctx.r31.s64 = ctx.r12.s64 + -288;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// bl 0x820c22d0
	ctx.lr = 0x820CD6A0;
	sub_820C22D0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820CFDB0) {
	REX_FUNC_PROLOGUE();
	// b 0x820cf6e8
	REX_MUSTTAIL return sub_820CF6E8(ctx, base);
}

DEFINE_REX_FUNC(sub_820D015C) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-272
	ctx.r31.s64 = ctx.r12.s64 + -272;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x820c22d0
	ctx.lr = 0x820D0174;
	sub_820C22D0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820D0BCC) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-176
	ctx.r31.s64 = ctx.r12.s64 + -176;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bl 0x820c22d0
	ctx.lr = 0x820D0BE4;
	sub_820C22D0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820D3380) {
	REX_FUNC_PROLOGUE();
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,88(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_820D5278) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-576
	ctx.r31.s64 = ctx.r12.s64 + -576;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// bl 0x820c22d0
	ctx.lr = 0x820D5290;
	sub_820C22D0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820D5B00) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r5,r11,18140
	ctx.r5.s64 = ctx.r11.s64 + 18140;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820D5B34;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,176(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820D5B48;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820D981C) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-3024
	ctx.r31.s64 = ctx.r12.s64 + -3024;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,480
	ctx.r3.s64 = ctx.r31.s64 + 480;
	// bl 0x820c22d0
	ctx.lr = 0x820D9834;
	sub_820C22D0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820D9E84) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-3024
	ctx.r31.s64 = ctx.r12.s64 + -3024;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,1664
	ctx.r3.s64 = ctx.r31.s64 + 1664;
	// bl 0x820c22d0
	ctx.lr = 0x820D9E9C;
	sub_820C22D0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820DAB20) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x820DAB28;
	__savegprlr_27(ctx, base);
	// addi r31,r1,-272
	ctx.r31.s64 = ctx.r1.s64 + -272;
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,332
	ctx.r3.s64 = 332;
	// stw r30,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// bl 0x822f2330
	ctx.lr = 0x820DAB44;
	sub_822F2330(ctx, base);
	// mr. r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// stw r27,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r27.u32);
	// beq 0x820dabe0
	if (ctx.cr0.eq) goto loc_820DABE0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// addi r4,r11,22896
	ctx.r4.s64 = ctx.r11.s64 + 22896;
	// bl 0x820c2588
	ctx.lr = 0x820DAB60;
	sub_820C2588(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// addi r4,r11,22880
	ctx.r4.s64 = ctx.r11.s64 + 22880;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// bl 0x820c2588
	ctx.lr = 0x820DAB78;
	sub_820C2588(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r30,-32134
	ctx.r30.s64 = -2105933824;
	// addi r5,r31,128
	ctx.r5.s64 = ctx.r31.s64 + 128;
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// lwz r4,22080(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 22080);
	// bl 0x82280c08
	ctx.lr = 0x820DAB94;
	sub_82280C08(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r11,7
	ctx.r11.s64 = 7;
	// addi r5,r31,96
	ctx.r5.s64 = ctx.r31.s64 + 96;
	// lwz r4,22080(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 22080);
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// bl 0x82280c08
	ctx.lr = 0x820DABB0;
	sub_82280C08(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r30,15
	ctx.r30.s64 = 15;
	// li r9,250
	ctx.r9.s64 = 250;
	// lwz r7,2412(r28)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r28.u32 + 2412);
	// li r8,400
	ctx.r8.s64 = 400;
	// lwz r4,76(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 76);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r30,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// bl 0x820cce70
	ctx.lr = 0x820DABD8;
	sub_820CCE70(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x820dabe4
	goto loc_820DABE4;
loc_820DABE0:
	// li r29,0
	ctx.r29.s64 = 0;
loc_820DABE4:
	// rlwinm. r11,r30,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820dac00
	if (ctx.cr0.eq) goto loc_820DAC00;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// rlwinm r30,r30,0,29,27
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// bl 0x820c2070
	ctx.lr = 0x820DAC00;
	sub_820C2070(ctx, base);
loc_820DAC00:
	// rlwinm. r11,r30,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820dac1c
	if (ctx.cr0.eq) goto loc_820DAC1C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// rlwinm r30,r30,0,30,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// bl 0x820c2070
	ctx.lr = 0x820DAC1C;
	sub_820C2070(ctx, base);
loc_820DAC1C:
	// rlwinm. r11,r30,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820dac38
	if (ctx.cr0.eq) goto loc_820DAC38;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// rlwinm r30,r30,0,31,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// bl 0x820c2070
	ctx.lr = 0x820DAC38;
	sub_820C2070(ctx, base);
loc_820DAC38:
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820dac50
	if (ctx.cr0.eq) goto loc_820DAC50;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x820c2070
	ctx.lr = 0x820DAC50;
	sub_820C2070(ctx, base);
loc_820DAC50:
	// lwz r3,76(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 76);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,70
	ctx.r4.s64 = 70;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,188(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 188);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820DAC6C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r31,272
	ctx.r1.s64 = ctx.r31.s64 + 272;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_820E7700) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x820E7708;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82111e18
	ctx.lr = 0x820E7718;
	sub_82111E18(ctx, base);
	// lwz r11,164(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x820e77c0
	if (ctx.cr6.eq) goto loc_820E77C0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287118
	ctx.lr = 0x820E7730;
	sub_82287118(ctx, base);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,164(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r29,r11,-1
	ctx.r29.s64 = ctx.r11.s64 + -1;
	// lwz r11,28(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820E774C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// srawi r10,r3,1
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 1;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lfd f0,16(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 16);
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// lfd f13,8(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 8);
	// fctiwz f13,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// lwz r9,76(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// extsw r6,r10
	ctx.r6.s64 = ctx.r10.s32;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// lwz r5,76(r9)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + 76);
	// li r10,0
	ctx.r10.s64 = 0;
	// std r6,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r3,1720(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 1720);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = f64(ctx.f12.s64);
	// fadd f0,f12,f0
	ctx.f0.f64 = ctx.f12.f64 + ctx.f0.f64;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stfiwx f13,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f13.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x821632b8
	ctx.lr = 0x820E77B4;
	sub_821632B8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287118
	ctx.lr = 0x820E77C0;
	sub_82287118(ctx, base);
loc_820E77C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_820EBE98) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x820eb4d8
	ctx.lr = 0x820EBEB8;
	sub_820EB4D8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820ebec8
	if (ctx.cr0.eq) goto loc_820EBEC8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f3440
	ctx.lr = 0x820EBEC8;
	sub_822F3440(ctx, base);
loc_820EBEC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820EE39C) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-128
	ctx.r31.s64 = ctx.r12.s64 + -128;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,148(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 148);
	// bl 0x8210ad48
	ctx.lr = 0x820EE3B4;
	sub_8210AD48(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820EEFB4) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-192
	ctx.r31.s64 = ctx.r12.s64 + -192;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,212(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 212);
	// bl 0x820e1418
	ctx.lr = 0x820EEFCC;
	sub_820E1418(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820F0BF0) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32134
	ctx.r11.s64 = -2105933824;
	// lwz r11,22080(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 22080);
	// lwz r10,2628(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 2628);
	// lbz r10,581(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 581);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beqlr 
	if (ctx.cr0.eq) return;
	// lwz r3,2628(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 2628);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,300(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_820F13B8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r31,r10
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x820f13ec
	if (!ctx.cr6.lt) goto loc_820F13EC;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r9,r31,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r9
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// b 0x820f13f0
	goto loc_820F13F0;
loc_820F13EC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_820F13F0:
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x820f1428
	if (!ctx.cr6.eq) goto loc_820F1428;
	// lbz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x820f1428
	if (ctx.cr0.eq) goto loc_820F1428;
	// bl 0x822f2820
	ctx.lr = 0x820F1408;
	sub_822F2820(ctx, base);
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x820f1424
	if (!ctx.cr6.lt) goto loc_820F1424;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x820f1428
	goto loc_820F1428;
loc_820F1424:
	// li r3,0
	ctx.r3.s64 = 0;
loc_820F1428:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820F31F0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// subf r6,r11,r31
	ctx.r6.u64 = ctx.r31.u64 - ctx.r11.u64;
	// cmplw cr6,r8,r6
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r6.u32, ctx.xer);
	// bge cr6,0x820f3218
	if (!ctx.cr6.lt) goto loc_820F3218;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_820F3218:
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x822f3448
	ctx.lr = 0x820F3228;
	sub_822F3448(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820F5608) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-1696
	ctx.r31.s64 = ctx.r12.s64 + -1696;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,912
	ctx.r3.s64 = ctx.r31.s64 + 912;
	// bl 0x820c22d0
	ctx.lr = 0x820F5620;
	sub_820C22D0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820F6D68) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820F6E58) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3360
	ctx.lr = 0x820F6E60;
	__savegprlr_26(ctx, base);
	// addi r31,r1,-160
	ctx.r31.s64 = ctx.r1.s64 + -160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r27,188(r31)
	REX_STORE_U32(ctx.r31.u32 + 188, ctx.r27.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r3,1604(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 1604);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820F6E8C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// bne 0x820f6e98
	if (!ctx.cr0.eq) goto loc_820F6E98;
	// b 0x820f6fcc
	goto loc_820F6FCC;
loc_820F6E98:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// addi r28,r30,8
	ctx.r28.s64 = ctx.r30.s64 + 8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820F6EB0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820F6EC8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,84(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// bl 0x821995b0
	ctx.lr = 0x820F6EE4;
	sub_821995B0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x820f6fa8
	if (ctx.cr0.lt) goto loc_820F6FA8;
	// addi r4,r31,80
	ctx.r4.s64 = ctx.r31.s64 + 80;
	// lwz r3,0(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// bl 0x82198848
	ctx.lr = 0x820F6EF8;
	sub_82198848(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x8227aae0
	ctx.lr = 0x820F6F04;
	sub_8227AAE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820f6f18
	if (ctx.cr0.eq) goto loc_820F6F18;
	// li r11,819
	ctx.r11.s64 = 819;
	// li r10,272
	ctx.r10.s64 = 272;
	// b 0x820f6f20
	goto loc_820F6F20;
loc_820F6F18:
	// li r11,549
	ctx.r11.s64 = 549;
	// li r10,182
	ctx.r10.s64 = 182;
loc_820F6F20:
	// stw r11,104(r30)
	REX_STORE_U32(ctx.r30.u32 + 104, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// lfs f0,88(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f0.f64 = f64(temp.f32);
	// stw r10,108(r30)
	REX_STORE_U32(ctx.r30.u32 + 108, ctx.r10.u32);
	// stfs f0,132(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 132, temp.u32);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// stw r9,124(r30)
	REX_STORE_U32(ctx.r30.u32 + 124, ctx.r9.u32);
	// stw r11,128(r30)
	REX_STORE_U32(ctx.r30.u32 + 128, ctx.r11.u32);
	// lwz r3,8(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// bl 0x8227aae0
	ctx.lr = 0x820F6F4C;
	sub_8227AAE0(ctx, base);
	// lwz r10,108(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 108);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r11,104(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 104);
	// beq 0x820f6f70
	if (ctx.cr0.eq) goto loc_820F6F70;
	// subfic r11,r11,1284
	ctx.xer.ca = ctx.r11.u32 <= 1284;
	ctx.r11.u64 = static_cast<u64>(1284) - ctx.r11.u64;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfic r10,r10,720
	ctx.xer.ca = ctx.r10.u32 <= 720;
	ctx.r10.u64 = static_cast<u64>(720) - ctx.r10.u64;
	// b 0x820f6f80
	goto loc_820F6F80;
loc_820F6F70:
	// subfic r11,r11,645
	ctx.xer.ca = ctx.r11.u32 <= 645;
	ctx.r11.u64 = static_cast<u64>(645) - ctx.r11.u64;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfic r10,r10,480
	ctx.xer.ca = ctx.r10.u32 <= 480;
	ctx.r10.u64 = static_cast<u64>(480) - ctx.r10.u64;
loc_820F6F80:
	// srawi r10,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// stw r11,112(r30)
	REX_STORE_U32(ctx.r30.u32 + 112, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stw r10,116(r30)
	REX_STORE_U32(ctx.r30.u32 + 116, ctx.r10.u32);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820F6FA4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x820f6fcc
	goto loc_820F6FCC;
loc_820F6FA8:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820F6FBC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// stb r10,121(r30)
	REX_STORE_U8(ctx.r30.u32 + 121, ctx.r10.u8);
loc_820F6FCC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x820c2070
	ctx.lr = 0x820F6FDC;
	sub_820C2070(ctx, base);
	// addi r1,r31,160
	ctx.r1.s64 = ctx.r31.s64 + 160;
	// b 0x822f33b0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821046C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3360
	ctx.lr = 0x821046D0;
	__savegprlr_26(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// std r6,264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 264, ctx.r6.u64);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// addi r5,r11,-20640
	ctx.r5.s64 = ctx.r11.s64 + -20640;
	// lwz r6,16(r29)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// mr r26,r9
	ctx.r26.u64 = ctx.r9.u64;
	// bl 0x82100900
	ctx.lr = 0x82104708;
	sub_82100900(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// bl 0x822f5520
	ctx.lr = 0x8210471C;
	sub_822F5520(ctx, base);
	// lwz r11,264(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 264);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// rldicr r6,r11,32,63
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82103c70
	ctx.lr = 0x82104744;
	sub_82103C70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x822f33b0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82108000) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-19732
	ctx.r11.s64 = ctx.r11.s64 + -19732;
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82106610
	ctx.lr = 0x82108030;
	sub_82106610(ctx, base);
	// stw r30,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8210BCD4) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-272
	ctx.r31.s64 = ctx.r12.s64 + -272;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,88(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// bl 0x822f3440
	ctx.lr = 0x8210BCEC;
	sub_822F3440(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8210DF04) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-256
	ctx.r31.s64 = ctx.r12.s64 + -256;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// bl 0x822f3440
	ctx.lr = 0x8210DF1C;
	sub_822F3440(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8210E7F8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f29,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f29.u64);
	// stfd f30,-40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -40, ctx.f30.u64);
	// stfd f31,-32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// ble cr6,0x8210e8b8
	if (!ctx.cr6.gt) goto loc_8210E8B8;
	// frsp f31,f3
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = f64(f32(ctx.f3.f64));
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// frsp f30,f2
	ctx.f30.f64 = f64(f32(ctx.f2.f64));
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// frsp f29,f1
	ctx.f29.f64 = f64(f32(ctx.f1.f64));
loc_8210E834:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82295058
	ctx.lr = 0x8210E83C;
	sub_82295058(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82294f50
	ctx.lr = 0x8210E844;
	sub_82294F50(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwa r11,0(r31)
	ctx.r11.s64 = i32(REX_LOAD_U32(ctx.r31.u32 + 0));
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwa r11,4(r31)
	ctx.r11.s64 = i32(REX_LOAD_U32(ctx.r31.u32 + 4));
	// std r11,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = f64(f32(ctx.f0.f64));
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = f64(ctx.f0.s64);
	// frsp f2,f0
	ctx.f2.f64 = f64(f32(ctx.f0.f64));
	// bl 0x822950b8
	ctx.lr = 0x8210E874;
	sub_822950B8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82295138
	ctx.lr = 0x8210E880;
	sub_82295138(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fmr f2,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x822950b8
	ctx.lr = 0x8210E890;
	sub_822950B8(ctx, base);
	// lfs f0,104(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = f64(temp.f32);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r31
	REX_STORE_U32(ctx.r31.u32, ctx.f0.u32);
	// lfs f0,116(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f0.f64 = f64(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// li r12,4
	ctx.r12.s64 = 4;
	// stfiwx f0,r31,r12
	REX_STORE_U32(ctx.r31.u32 + ctx.r12.u32, ctx.f0.u32);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// bne 0x8210e834
	if (!ctx.cr0.eq) goto loc_8210E834;
loc_8210E8B8:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f29,-48(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f30,-40(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82113C8C) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-128
	ctx.r31.s64 = ctx.r12.s64 + -128;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,148(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 148);
	// bl 0x82111dc8
	ctx.lr = 0x82113CA4;
	sub_82111DC8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82114410) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x82114418;
	__savegprlr_29(ctx, base);
	// addi r31,r1,-128
	ctx.r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,148(r31)
	REX_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// bl 0x821120b0
	ctx.lr = 0x8211442C;
	sub_821120B0(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-12864
	ctx.r11.s64 = ctx.r11.s64 + -12864;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,152(r30)
	REX_STORE_U32(ctx.r30.u32 + 152, ctx.r10.u32);
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,80(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// lwz r10,76(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// lfd f0,4664(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 4664);
	// stfd f0,88(r30)
	REX_STORE_U64(ctx.r30.u32 + 88, ctx.f0.u64);
	// lwz r11,76(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 76);
	// lwz r11,2176(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 2176);
	// stw r11,96(r30)
	REX_STORE_U32(ctx.r30.u32 + 96, ctx.r11.u32);
	// bl 0x82111f28
	ctx.lr = 0x82114464;
	sub_82111F28(ctx, base);
	// subfic r11,r3,230
	ctx.xer.ca = ctx.r3.u32 <= 230;
	ctx.r11.u64 = static_cast<u64>(230) - ctx.r3.u64;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r29,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r29.s64 = temp.s64;
	// bl 0x8228b018
	ctx.lr = 0x82114474;
	sub_8228B018(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r9,r10,r29
	ctx.r9.u64 = static_cast<u32>((ctx.r29.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r29.s32 == -1)) ? ctx.r10.s32 / ctx.r29.s32 : 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mullw r9,r9,r29
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r29.s32);
	// andc r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 & ~ctx.r11.u64;
	// twllei r29,0
	if (ctx.r29.s32 == 0 || ctx.r29.u32 < 0u) ppc_trap(ctx, base, 0);
	// subf r29,r9,r10
	ctx.r29.u64 = ctx.r10.u64 - ctx.r9.u64;
	// twlgei r11,-1
	if (ctx.r11.s32 == -1 || ctx.r11.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// bl 0x82111f28
	ctx.lr = 0x821144A0;
	sub_82111F28(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfd f0,10456(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 10456);
	// srawi r11,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 1;
	// stfd f0,32(r30)
	REX_STORE_U64(ctx.r30.u32 + 32, ctx.f0.u64);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r11,r11,50
	ctx.r11.s64 = ctx.r11.s64 + 50;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r31)
	REX_STORE_U64(ctx.r31.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 80);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// stfd f0,16(r30)
	REX_STORE_U64(ctx.r30.u32 + 16, ctx.f0.u64);
	// bl 0x821124e0
	ctx.lr = 0x821144DC;
	sub_821124E0(ctx, base);
	// lwz r11,80(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// lbz r10,48(r30)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r30.u32 + 48);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// lwz r11,4652(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4652);
	// stw r11,100(r30)
	REX_STORE_U32(ctx.r30.u32 + 100, ctx.r11.u32);
	// bne 0x8211456c
	if (!ctx.cr0.eq) goto loc_8211456C;
	// lis r11,-32134
	ctx.r11.s64 = -2105933824;
	// lwz r3,22080(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 22080);
	// bl 0x82164e28
	ctx.lr = 0x82114500;
	sub_82164E28(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// neg r29,r11
	ctx.r29.s64 = static_cast<i64>(-ctx.r11.u64);
	// bl 0x82111f20
	ctx.lr = 0x82114510;
	sub_82111F20(ctx, base);
	// srawi r11,r3,1
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subf r11,r11,r29
	ctx.r11.u64 = ctx.r29.u64 - ctx.r11.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r31)
	REX_STORE_U64(ctx.r31.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 80);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// stfd f0,8(r30)
	REX_STORE_U64(ctx.r30.u32 + 8, ctx.f0.u64);
	// bl 0x8228b018
	ctx.lr = 0x82114534;
	sub_8228B018(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r10,100
	ctx.r10.s64 = 100;
	// lfd f0,27832(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 27832);
	// divw r11,r3,r10
	ctx.r11.u64 = static_cast<u32>((ctx.r10.s32 && !(ctx.r3.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r3.s32 / ctx.r10.s32 : 0);
	// mulli r11,r11,100
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(100));
	// subf r11,r11,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r11.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r31)
	REX_STORE_U64(ctx.r31.u32 + 80, ctx.r11.u64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f13,80(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 80);
	// fcfid f12,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f13.s64);
	// lfd f13,10448(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 10448);
	// fmadd f0,f12,f0,f13
	ctx.f0.f64 = std::fma(ctx.f12.f64, ctx.f0.f64, ctx.f13.f64);
	// b 0x821145dc
	goto loc_821145DC;
loc_8211456C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82111f20
	ctx.lr = 0x82114574;
	sub_82111F20(ctx, base);
	// lis r11,-32134
	ctx.r11.s64 = -2105933824;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r3,22080(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 22080);
	// srawi r11,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 1;
	// addze r29,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r29.s64 = temp.s64;
	// bl 0x82164e28
	ctx.lr = 0x8211458C;
	sub_82164E28(ctx, base);
	// add r11,r3,r29
	ctx.r11.u64 = ctx.r3.u64 + ctx.r29.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r31)
	REX_STORE_U64(ctx.r31.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 80);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// stfd f0,8(r30)
	REX_STORE_U64(ctx.r30.u32 + 8, ctx.f0.u64);
	// bl 0x8228b018
	ctx.lr = 0x821145A8;
	sub_8228B018(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r10,100
	ctx.r10.s64 = 100;
	// lfd f0,27832(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 27832);
	// divw r11,r3,r10
	ctx.r11.u64 = static_cast<u32>((ctx.r10.s32 && !(ctx.r3.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r3.s32 / ctx.r10.s32 : 0);
	// mulli r11,r11,100
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(100));
	// subf r11,r11,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r11.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r31)
	REX_STORE_U64(ctx.r31.u32 + 80, ctx.r11.u64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f13,80(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 80);
	// fcfid f12,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f13.s64);
	// lfd f13,10448(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 10448);
	// fnmadd f0,f12,f0,f13
	ctx.f0.f64 = -std::fma(ctx.f12.f64, ctx.f0.f64, ctx.f13.f64);
loc_821145DC:
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// stfd f0,24(r30)
	REX_STORE_U64(ctx.r30.u32 + 24, ctx.f0.u64);
	// lwz r10,80(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// lwz r9,108(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 108);
	// lwz r10,4656(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4656);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,108(r11)
	REX_STORE_U32(ctx.r11.u32 + 108, ctx.r10.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r31,128
	ctx.r1.s64 = ctx.r31.s64 + 128;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8211E5B8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x8211E5C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82287118
	ctx.lr = 0x8211E5D8;
	sub_82287118(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8211E5E0:
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8211e6b0
	if (ctx.cr0.eq) goto loc_8211E6B0;
	// lwz r10,140(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8211e6b0
	if (!ctx.cr6.lt) goto loc_8211E6B0;
	// lwz r11,152(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8211e620
	if (ctx.cr0.eq) goto loc_8211E620;
	// lwz r10,156(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 156);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r10,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r30,r10
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8211e624
	if (ctx.cr6.lt) goto loc_8211E624;
loc_8211E620:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8211E624:
	// lwzx r11,r29,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,460
	ctx.cr6.Compare<i32>(ctx.r11.s32, 460, ctx.xer);
	// bge cr6,0x8211e6a4
	if (!ctx.cr6.lt) goto loc_8211E6A4;
	// lwz r8,152(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 152);
	// cmplwi r8,0
	ctx.cr0.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq 0x8211e650
	if (ctx.cr0.eq) goto loc_8211E650;
	// lwz r11,156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 156);
	// subf r11,r8,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r8.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8211e654
	if (ctx.cr6.lt) goto loc_8211E654;
loc_8211E650:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8211E654:
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8211e674
	if (ctx.cr0.eq) goto loc_8211E674;
	// lwz r10,140(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r10,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r30,r10
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8211e678
	if (ctx.cr6.lt) goto loc_8211E678;
loc_8211E674:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8211E678:
	// lwz r3,88(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwzx r5,r29,r11
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwzx r6,r29,r8
	ctx.r6.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r8.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,76(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// lwz r3,1748(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 1748);
	// bl 0x821632b8
	ctx.lr = 0x8211E6A4;
	sub_821632B8(ctx, base);
loc_8211E6A4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// b 0x8211e5e0
	goto loc_8211E5E0;
loc_8211E6B0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82287118
	ctx.lr = 0x8211E6BC;
	sub_82287118(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82125768) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x82125770;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x821120b0
	ctx.lr = 0x82125788;
	sub_821120B0(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// stw r29,188(r31)
	REX_STORE_U32(ctx.r31.u32 + 188, ctx.r29.u32);
	// stw r30,152(r31)
	REX_STORE_U32(ctx.r31.u32 + 152, ctx.r30.u32);
	// addi r11,r11,-6880
	ctx.r11.s64 = ctx.r11.s64 + -6880;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwa r11,232(r30)
	ctx.r11.s64 = i32(REX_LOAD_U32(ctx.r30.u32 + 232));
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// stfd f13,88(r31)
	REX_STORE_U64(ctx.r31.u32 + 88, ctx.f13.u64);
	// lwz r11,76(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 76);
	// lwz r11,6876(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 6876);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// ble cr6,0x821257d0
	if (!ctx.cr6.gt) goto loc_821257D0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f0,15400(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 15400);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// stfd f0,88(r31)
	REX_STORE_U64(ctx.r31.u32 + 88, ctx.f0.u64);
loc_821257D0:
	// lfd f0,88(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 88);
	// addi r10,r29,45
	ctx.r10.s64 = ctx.r29.s64 + 45;
	// stfd f0,64(r31)
	REX_STORE_U64(ctx.r31.u32 + 64, ctx.f0.u64);
	// lwz r9,156(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 156);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// addi r7,r29,25
	ctx.r7.s64 = ctx.r29.s64 + 25;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,96(r31)
	REX_STORE_U32(ctx.r31.u32 + 96, ctx.r9.u32);
	// rlwinm r9,r7,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r8,r8,r30
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r30.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stw r10,100(r31)
	REX_STORE_U32(ctx.r31.u32 + 100, ctx.r10.u32);
	// stb r10,72(r31)
	REX_STORE_U8(ctx.r31.u32 + 72, ctx.r10.u8);
	// stw r8,184(r31)
	REX_STORE_U32(ctx.r31.u32 + 184, ctx.r8.u32);
	// lfdx f0,r9,r30
	ctx.f0.u64 = REX_LOAD_U64(ctx.r9.u32 + ctx.r30.u32);
	// stfd f0,176(r31)
	REX_STORE_U64(ctx.r31.u32 + 176, ctx.f0.u64);
	// lwz r10,3080(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 3080);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,3080(r11)
	REX_STORE_U32(ctx.r11.u32 + 3080, ctx.r10.u32);
	// lwz r11,76(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r10,588(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 588);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,588(r11)
	REX_STORE_U32(ctx.r11.u32 + 588, ctx.r10.u32);
	// lfd f0,160(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 160);
	// lwz r11,152(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 152);
	// lfd f13,168(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 168);
	// lfd f12,8(r11)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r11.u32 + 8);
	// fctiwz f12,f12
	ctx.f12.s64 = std::isnan(ctx.f12.f64) ? i64(INT_MIN) : (ctx.f12.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfiwx f12,0,r7
	REX_STORE_U32(ctx.r7.u32, ctx.f12.u32);
	// lwa r10,80(r1)
	ctx.r10.s64 = i32(REX_STACK_LOAD_U32(ctx.r1.u32 + 80));
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// std r10,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = f64(ctx.f12.s64);
	// fadd f0,f12,f0
	ctx.f0.f64 = ctx.f12.f64 + ctx.f0.f64;
	// stfd f0,8(r31)
	REX_STORE_U64(ctx.r31.u32 + 8, ctx.f0.u64);
	// lfd f0,16(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 16);
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r9
	REX_STORE_U32(ctx.r9.u32, ctx.f0.u32);
	// lwa r10,80(r1)
	ctx.r10.s64 = i32(REX_STACK_LOAD_U32(ctx.r1.u32 + 80));
	// std r10,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = f64(ctx.f0.s64);
	// fadd f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 + ctx.f13.f64;
	// stfd f0,16(r31)
	REX_STORE_U64(ctx.r31.u32 + 16, ctx.f0.u64);
	// lfd f0,24(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 24);
	// stfd f0,24(r31)
	REX_STORE_U64(ctx.r31.u32 + 24, ctx.f0.u64);
	// lfd f0,32(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 32);
	// stfd f0,32(r31)
	REX_STORE_U64(ctx.r31.u32 + 32, ctx.f0.u64);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8212FA40) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x8212FA48;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x821120b0
	ctx.lr = 0x8212FA60;
	sub_821120B0(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// stw r30,152(r31)
	REX_STORE_U32(ctx.r31.u32 + 152, ctx.r30.u32);
	// addi r11,r11,560
	ctx.r11.s64 = ctx.r11.s64 + 560;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lfd f13,240(r30)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r30.u32 + 240);
	// stfd f13,88(r31)
	REX_STORE_U64(ctx.r31.u32 + 88, ctx.f13.u64);
	// lwz r11,76(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 76);
	// lwz r11,6876(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 6876);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// ble cr6,0x8212fa98
	if (!ctx.cr6.gt) goto loc_8212FA98;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f0,15400(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 15400);
	// fmul f0,f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// stfd f0,88(r31)
	REX_STORE_U64(ctx.r31.u32 + 88, ctx.f0.u64);
loc_8212FA98:
	// extsw r10,r28
	ctx.r10.s64 = ctx.r28.s32;
	// lfd f0,88(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 88);
	// stfd f0,64(r31)
	REX_STORE_U64(ctx.r31.u32 + 64, ctx.f0.u64);
	// lwz r9,160(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 160);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// li r7,1
	ctx.r7.s64 = 1;
	// std r10,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// stw r9,96(r31)
	REX_STORE_U32(ctx.r31.u32 + 96, ctx.r9.u32);
	// stw r8,100(r31)
	REX_STORE_U32(ctx.r31.u32 + 100, ctx.r8.u32);
	// stb r7,72(r31)
	REX_STORE_U8(ctx.r31.u32 + 72, ctx.r7.u8);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// stfd f0,40(r31)
	REX_STORE_U64(ctx.r31.u32 + 40, ctx.f0.u64);
	// lwz r10,3080(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 3080);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,3080(r11)
	REX_STORE_U32(ctx.r11.u32 + 3080, ctx.r10.u32);
	// lwz r11,76(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r10,588(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 588);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,588(r11)
	REX_STORE_U32(ctx.r11.u32 + 588, ctx.r10.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfd f13,40(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 40);
	// lfd f0,10456(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 10456);
	// lwz r11,152(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 152);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// lfd f0,552(r10)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r10.u32 + 552);
	// lfd f13,8(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 8);
	// bne cr6,0x8212fb18
	if (!ctx.cr6.eq) goto loc_8212FB18;
	// fsub f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 - ctx.f0.f64;
	// b 0x8212fb1c
	goto loc_8212FB1C;
loc_8212FB18:
	// fadd f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 + ctx.f0.f64;
loc_8212FB1C:
	// stfd f0,8(r31)
	REX_STORE_U64(ctx.r31.u32 + 8, ctx.f0.u64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfd f13,16(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 16);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f0,28168(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 28168);
	// fadd f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 + ctx.f0.f64;
	// stfd f0,16(r31)
	REX_STORE_U64(ctx.r31.u32 + 16, ctx.f0.u64);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821361DC) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-624
	ctx.r31.s64 = ctx.r12.s64 + -624;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// bl 0x820c22d0
	ctx.lr = 0x821361F4;
	sub_820C22D0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82136E98) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x82136EA0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// subf r11,r3,r30
	ctx.r11.u64 = ctx.r30.u64 - ctx.r3.u64;
	// cmplw cr6,r3,r30
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r30.u32, ctx.xer);
	// srawi r11,r11,5
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 5;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r28,r11,r5
	ctx.r28.u64 = ctx.r11.u64 + ctx.r5.u64;
	// beq cr6,0x82136ef4
	if (ctx.cr6.eq) goto loc_82136EF4;
	// subf r29,r3,r5
	ctx.r29.u64 = ctx.r5.u64 - ctx.r3.u64;
loc_82136EC8:
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// add r3,r29,r31
	ctx.r3.u64 = ctx.r29.u64 + ctx.r31.u64;
	// bl 0x820c2398
	ctx.lr = 0x82136EDC;
	sub_820C2398(ctx, base);
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// cmplw cr6,r31,r30
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r30.u32, ctx.xer);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stwx r10,r29,r11
	REX_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u32);
	// bne cr6,0x82136ec8
	if (!ctx.cr6.eq) goto loc_82136EC8;
loc_82136EF4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82138190) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,17
	ctx.r4.s64 = 17;
	// lwz r3,-692(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -692);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 132);
	// bne 0x821381c4
	if (!ctx.cr0.eq) goto loc_821381C4;
	// li r4,18
	ctx.r4.s64 = 18;
loc_821381C4:
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821381CC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,-692(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -692);
	// bl 0x821664c8
	ctx.lr = 0x821381D4;
	sub_821664C8(ctx, base);
	// lhz r11,78(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 78);
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// sth r11,78(r3)
	REX_STORE_U16(ctx.r3.u32 + 78, ctx.r11.u16);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8213B3AC) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-416
	ctx.r31.s64 = ctx.r12.s64 + -416;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,96(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x822f3440
	ctx.lr = 0x8213B3C4;
	sub_822F3440(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8213D234) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-1056
	ctx.r31.s64 = ctx.r12.s64 + -1056;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,288
	ctx.r3.s64 = ctx.r31.s64 + 288;
	// bl 0x820c22d0
	ctx.lr = 0x8213D24C;
	sub_820C22D0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8213D868) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,17
	ctx.r4.s64 = 17;
	// lwz r3,76(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8213D898;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,76(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,18
	ctx.r4.s64 = 18;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8213D8B4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,76(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,744(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 744);
	// bl 0x8228dcf0
	ctx.lr = 0x8213D8C8;
	sub_8228DCF0(ctx, base);
	// lwz r3,76(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,96(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8213D8E0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,76(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r4,240(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 240);
	// lwz r3,744(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 744);
	// bl 0x8228d960
	ctx.lr = 0x8213D8F0;
	sub_8228D960(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82140FA8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x82140FB0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82288828
	ctx.lr = 0x82140FBC;
	sub_82288828(ctx, base);
	// lwz r3,104(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// bl 0x8213d648
	ctx.lr = 0x82140FC4;
	sub_8213D648(ctx, base);
	// addi r30,r31,84
	ctx.r30.s64 = ctx.r31.s64 + 84;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r11,5
	ctx.r11.s64 = 5;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_82140FD8:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lbz r8,32(r8)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r8.u32 + 32);
	// cmplwi r8,0
	ctx.cr0.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq 0x82140fec
	if (ctx.cr0.eq) goto loc_82140FEC;
	// li r9,1
	ctx.r9.s64 = 1;
loc_82140FEC:
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bne 0x82140fd8
	if (!ctx.cr0.eq) goto loc_82140FD8;
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r11,76(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// bne 0x82141020
	if (!ctx.cr0.eq) goto loc_82141020;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpwi cr6,r11,255
	ctx.cr6.Compare<i32>(ctx.r11.s32, 255, ctx.xer);
	// stw r11,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
	// ble cr6,0x82141030
	if (!ctx.cr6.gt) goto loc_82141030;
	// li r11,255
	ctx.r11.s64 = 255;
	// stw r11,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
	// b 0x82141030
	goto loc_82141030;
loc_82141020:
	// addic. r11,r11,-12
	ctx.xer.ca = ctx.r11.u32 > 11;
	ctx.r11.s64 = ctx.r11.s64 + -12;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
	// bge 0x82141030
	if (!ctx.cr0.lt) goto loc_82141030;
	// stw r29,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r29.u32);
loc_82141030:
	// lwz r10,108(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x821410b0
	if (ctx.cr0.eq) goto loc_821410B0;
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// addic. r11,r11,-8
	ctx.xer.ca = ctx.r11.u32 > 7;
	ctx.r11.s64 = ctx.r11.s64 + -8;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,112(r31)
	REX_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// bge 0x821410b0
	if (!ctx.cr0.lt) goto loc_821410B0;
	// cmplwi cr6,r10,2
	ctx.cr6.Compare<u32>(ctx.r10.u32, 2, ctx.xer);
	// bne cr6,0x8214105c
	if (!ctx.cr6.eq) goto loc_8214105C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82140d50
	ctx.lr = 0x8214105C;
	sub_82140D50(ctx, base);
loc_8214105C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,112(r31)
	REX_STORE_U32(ctx.r31.u32 + 112, ctx.r29.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r29,108(r31)
	REX_STORE_U32(ctx.r31.u32 + 108, ctx.r29.u32);
loc_8214106C:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x821410a4
	if (ctx.cr0.eq) goto loc_821410A4;
	// lbz r9,32(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 32);
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x821410a4
	if (ctx.cr0.eq) goto loc_821410A4;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// li r8,10
	ctx.r8.s64 = 10;
	// li r7,900
	ctx.r7.s64 = 900;
	// stw r29,304(r9)
	REX_STORE_U32(ctx.r9.u32 + 304, ctx.r29.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,312(r9)
	REX_STORE_U32(ctx.r9.u32 + 312, ctx.r8.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r7,308(r9)
	REX_STORE_U32(ctx.r9.u32 + 308, ctx.r7.u32);
loc_821410A4:
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x8214106c
	if (!ctx.cr0.eq) goto loc_8214106C;
loc_821410B0:
	// li r28,5
	ctx.r28.s64 = 5;
	// lis r29,-32147
	ctx.r29.s64 = -2106785792;
loc_821410B8:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821410dc
	if (ctx.cr6.eq) goto loc_821410DC;
	// lwz r10,108(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r10,292(r11)
	REX_STORE_U32(ctx.r11.u32 + 292, ctx.r10.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,112(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// stw r10,296(r11)
	REX_STORE_U32(ctx.r11.u32 + 296, ctx.r10.u32);
loc_821410DC:
	// lwz r11,108(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x821410f4
	if (!ctx.cr6.eq) goto loc_821410F4;
	// lwz r11,2004(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 2004);
	// neg r4,r11
	ctx.r4.s64 = static_cast<i64>(-ctx.r11.u64);
	// b 0x82141100
	goto loc_82141100;
loc_821410F4:
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// bne cr6,0x82141118
	if (!ctx.cr6.eq) goto loc_82141118;
	// lwz r4,2004(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 2004);
loc_82141100:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,172(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82141118;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82141118:
	// addic. r28,r28,-1
	ctx.xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x821410b8
	if (!ctx.cr0.eq) goto loc_821410B8;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8214CFE8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-1184
	ctx.r31.s64 = ctx.r12.s64 + -1184;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,560
	ctx.r3.s64 = ctx.r31.s64 + 560;
	// bl 0x820c22d0
	ctx.lr = 0x8214D000;
	sub_820C22D0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8214DB00) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-72
	ctx.r3.s64 = ctx.r3.s64 + -72;
	// b 0x8227e760
	REX_MUSTTAIL return sub_8227E760(ctx, base);
}

DEFINE_REX_FUNC(sub_8214E498) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3348
	ctx.lr = 0x8214E4A0;
	__savegprlr_20(ctx, base);
	// addi r12,r1,-104
	ctx.r12.s64 = ctx.r1.s64 + -104;
	// bl 0x822f3f08
	ctx.lr = 0x8214E4A8;
	__savefpr_28(ctx, base);
	// addi r31,r1,-560
	ctx.r31.s64 = ctx.r1.s64 + -560;
	// stwu r1,-560(r1)
	ea = -560 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lfd f29,10456(r11)
	ctx.f29.u64 = REX_LOAD_U64(ctx.r11.u32 + 10456);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfd f0,120(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 120);
	// fcmpu cr6,f0,f29
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f0.f64, ctx.f29.f64);
	// lfd f28,-31176(r11)
	ctx.f28.u64 = REX_LOAD_U64(ctx.r11.u32 + -31176);
	// beq cr6,0x8214e518
	if (ctx.cr6.eq) goto loc_8214E518;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287128
	ctx.lr = 0x8214E4E0;
	sub_82287128(ctx, base);
	// lfd f0,120(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 120);
	// fsub f0,f28,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f28.f64 - ctx.f0.f64;
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// li r7,255
	ctx.r7.s64 = 255;
	// li r4,255
	ctx.r4.s64 = 255;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r6,96(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// bl 0x8228fe58
	ctx.lr = 0x8214E50C;
	sub_8228FE58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x8214E518;
	sub_822870E8(ctx, base);
loc_8214E518:
	// lwz r11,776(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 776);
	// li r22,0
	ctx.r22.s64 = 0;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stb r22,148(r11)
	REX_STORE_U8(ctx.r11.u32 + 148, ctx.r22.u8);
	// stb r22,176(r11)
	REX_STORE_U8(ctx.r11.u32 + 176, ctx.r22.u8);
	// stb r22,177(r11)
	REX_STORE_U8(ctx.r11.u32 + 177, ctx.r22.u8);
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// lwz r11,1612(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 1612);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x8214e554
	if (!ctx.cr6.eq) goto loc_8214E554;
	// lwz r10,76(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// lwz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r10,1648(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 1648);
	// lfd f2,32(r11)
	ctx.f2.u64 = REX_LOAD_U64(ctx.r11.u32 + 32);
	// b 0x8214e564
	goto loc_8214E564;
loc_8214E554:
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// fmr f2,f29
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
	// lwz r10,776(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 776);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
loc_8214E564:
	// lfd f3,24(r11)
	ctx.f3.u64 = REX_LOAD_U64(ctx.r11.u32 + 24);
	// lwz r3,8(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lfd f1,16(r11)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r11.u32 + 16);
	// bl 0x822906b0
	ctx.lr = 0x8214E574;
	sub_822906B0(ctx, base);
	// lwz r11,776(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 776);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82290068
	ctx.lr = 0x8214E580;
	sub_82290068(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r10,776(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 776);
	// lfs f0,92(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 92);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r4,8(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// std r9,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r9.u64);
	// lfd f13,112(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// lfs f31,-31160(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -31160);
	ctx.f31.f64 = f64(temp.f32);
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fsubs f1,f0,f13
	ctx.f1.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// bl 0x82288528
	ctx.lr = 0x8214E5BC;
	sub_82288528(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r10,776(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 776);
	// lfs f0,92(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 92);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lfs f30,-26344(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -26344);
	ctx.f30.f64 = f64(temp.f32);
	// lwz r4,8(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// fsubs f1,f0,f30
	ctx.f1.f64 = f64(f32(ctx.f0.f64 - ctx.f30.f64));
	// bl 0x82288528
	ctx.lr = 0x8214E5E0;
	sub_82288528(ctx, base);
	// lwz r11,776(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 776);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82290068
	ctx.lr = 0x8214E5EC;
	sub_82290068(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r10,776(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 776);
	// lfs f0,92(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 92);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lwz r4,8(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// std r11,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r11.u64);
	// lfd f13,112(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fadds f1,f13,f0
	ctx.f1.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// bl 0x82288528
	ctx.lr = 0x8214E624;
	sub_82288528(ctx, base);
	// lwz r11,776(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 776);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82290068
	ctx.lr = 0x8214E630;
	sub_82290068(ctx, base);
	// rlwinm r11,r3,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,776(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 776);
	// lfs f0,92(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 92);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lwz r4,8(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// std r11,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r11.u64);
	// lfd f13,112(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fadds f1,f13,f0
	ctx.f1.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// bl 0x82288528
	ctx.lr = 0x8214E668;
	sub_82288528(ctx, base);
	// lwz r11,776(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 776);
	// li r21,1
	ctx.r21.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stb r21,148(r11)
	REX_STORE_U8(ctx.r11.u32 + 148, ctx.r21.u8);
	// stb r22,176(r11)
	REX_STORE_U8(ctx.r11.u32 + 176, ctx.r22.u8);
	// stb r22,177(r11)
	REX_STORE_U8(ctx.r11.u32 + 177, ctx.r22.u8);
	// lwz r3,76(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// lwz r4,3072(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 3072);
	// bl 0x821647a0
	ctx.lr = 0x8214E68C;
	sub_821647A0(ctx, base);
	// cmpwi cr6,r3,5
	ctx.cr6.Compare<i32>(ctx.r3.s32, 5, ctx.xer);
	// bne cr6,0x8214e6bc
	if (!ctx.cr6.eq) goto loc_8214E6BC;
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,160
	ctx.r6.s64 = 160;
	// li r5,200
	ctx.r5.s64 = 200;
	// lwz r3,2088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 2088);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821632b8
	ctx.lr = 0x8214E6BC;
	sub_821632B8(ctx, base);
loc_8214E6BC:
	// lwz r11,784(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 784);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82290068
	ctx.lr = 0x8214E6C8;
	sub_82290068(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r10,784(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 784);
	// lfs f0,104(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 104);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r4,8(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// std r9,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r9.u64);
	// lfd f13,112(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// lfs f31,-24080(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -24080);
	ctx.f31.f64 = f64(temp.f32);
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fsubs f1,f0,f13
	ctx.f1.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// bl 0x82288528
	ctx.lr = 0x8214E704;
	sub_82288528(ctx, base);
	// lwz r11,784(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 784);
	// lfs f0,104(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 104);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fsubs f1,f0,f30
	ctx.f1.f64 = f64(f32(ctx.f0.f64 - ctx.f30.f64));
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82288528
	ctx.lr = 0x8214E720;
	sub_82288528(ctx, base);
	// lwz r11,784(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 784);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82290068
	ctx.lr = 0x8214E72C;
	sub_82290068(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r10,784(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 784);
	// lfs f0,104(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 104);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lwz r4,8(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// std r11,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r11.u64);
	// lfd f13,112(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fadds f1,f13,f0
	ctx.f1.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// bl 0x82288528
	ctx.lr = 0x8214E764;
	sub_82288528(ctx, base);
	// lwz r11,780(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 780);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82290068
	ctx.lr = 0x8214E770;
	sub_82290068(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r10,780(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 780);
	// lfs f0,100(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 100);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lwz r4,8(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// std r11,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r11.u64);
	// lfd f13,112(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fsubs f1,f0,f13
	ctx.f1.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// bl 0x82288528
	ctx.lr = 0x8214E7A4;
	sub_82288528(ctx, base);
	// lwz r11,780(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 780);
	// lfs f0,100(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 100);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fsubs f1,f0,f30
	ctx.f1.f64 = f64(f32(ctx.f0.f64 - ctx.f30.f64));
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82288528
	ctx.lr = 0x8214E7C0;
	sub_82288528(ctx, base);
	// lwz r11,780(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 780);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82290068
	ctx.lr = 0x8214E7CC;
	sub_82290068(ctx, base);
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
	// lfs f0,100(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 100);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r11.u64);
	// lfd f13,112(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// lwz r11,780(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 780);
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fadds f1,f13,f0
	ctx.f1.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// bl 0x82288528
	ctx.lr = 0x8214E800;
	sub_82288528(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287128
	ctx.lr = 0x8214E80C;
	sub_82287128(ctx, base);
	// lfd f0,120(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 120);
	// fcmpu cr6,f0,f29
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f0.f64, ctx.f29.f64);
	// beq cr6,0x8214e85c
	if (ctx.cr6.eq) goto loc_8214E85C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287128
	ctx.lr = 0x8214E824;
	sub_82287128(ctx, base);
	// lfd f0,120(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 120);
	// fsub f0,f28,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f28.f64 - ctx.f0.f64;
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// li r7,255
	ctx.r7.s64 = 255;
	// li r4,255
	ctx.r4.s64 = 255;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r6,96(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// bl 0x8228fe58
	ctx.lr = 0x8214E850;
	sub_8228FE58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x8214E85C;
	sub_822870E8(ctx, base);
loc_8214E85C:
	// lwz r3,788(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 788);
	// bl 0x8229b428
	ctx.lr = 0x8214E864;
	sub_8229B428(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,788(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 788);
	// bl 0x8229b430
	ctx.lr = 0x8214E870;
	sub_8229B430(ctx, base);
	// extsw r10,r28
	ctx.r10.s64 = ctx.r28.s32;
	// lfs f0,96(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// addi r5,r31,96
	ctx.r5.s64 = ctx.r31.s64 + 96;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r9,788(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 788);
	// li r26,30
	ctx.r26.s64 = 30;
	// stw r22,336(r31)
	REX_STORE_U32(ctx.r31.u32 + 336, ctx.r22.u32);
	// addi r27,r11,-30
	ctx.r27.s64 = ctx.r11.s64 + -30;
	// stw r28,344(r31)
	REX_STORE_U32(ctx.r31.u32 + 344, ctx.r28.u32);
	// std r10,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r10.u64);
	// lfd f13,112(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r31,336
	ctx.r7.s64 = ctx.r31.s64 + 336;
	// li r6,480
	ctx.r6.s64 = 480;
	// stw r26,340(r31)
	REX_STORE_U32(ctx.r31.u32 + 340, ctx.r26.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r27,348(r31)
	REX_STORE_U32(ctx.r31.u32 + 348, ctx.r27.u32);
	// lwz r4,8(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fsubs f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r5
	REX_STORE_U32(ctx.r5.u32, ctx.f0.u32);
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82287aa8
	ctx.lr = 0x8214E8D4;
	sub_82287AA8(ctx, base);
	// lfs f0,96(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// fsubs f0,f0,f30
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f30.f64));
	// lwz r10,788(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 788);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r22,192(r31)
	REX_STORE_U32(ctx.r31.u32 + 192, ctx.r22.u32);
	// addi r7,r31,192
	ctx.r7.s64 = ctx.r31.s64 + 192;
	// stw r26,196(r31)
	REX_STORE_U32(ctx.r31.u32 + 196, ctx.r26.u32);
	// li r6,480
	ctx.r6.s64 = 480;
	// stw r28,200(r31)
	REX_STORE_U32(ctx.r31.u32 + 200, ctx.r28.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r27,204(r31)
	REX_STORE_U32(ctx.r31.u32 + 204, ctx.r27.u32);
	// lwz r4,8(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82287aa8
	ctx.lr = 0x8214E918;
	sub_82287AA8(ctx, base);
	// addi r11,r28,-2
	ctx.r11.s64 = ctx.r28.s64 + -2;
	// lfs f0,96(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// addi r10,r31,96
	ctx.r10.s64 = ctx.r31.s64 + 96;
	// lwz r9,788(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 788);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// stw r22,288(r31)
	REX_STORE_U32(ctx.r31.u32 + 288, ctx.r22.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r26,292(r31)
	REX_STORE_U32(ctx.r31.u32 + 292, ctx.r26.u32);
	// addi r7,r31,288
	ctx.r7.s64 = ctx.r31.s64 + 288;
	// stw r28,296(r31)
	REX_STORE_U32(ctx.r31.u32 + 296, ctx.r28.u32);
	// li r6,480
	ctx.r6.s64 = 480;
	// stw r27,300(r31)
	REX_STORE_U32(ctx.r31.u32 + 300, ctx.r27.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,8(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// std r11,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r11.u64);
	// lfd f13,112(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r10
	REX_STORE_U32(ctx.r10.u32, ctx.f0.u32);
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82287aa8
	ctx.lr = 0x8214E974;
	sub_82287AA8(ctx, base);
	// rlwinm r11,r28,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r22,224(r31)
	REX_STORE_U32(ctx.r31.u32 + 224, ctx.r22.u32);
	// stw r26,228(r31)
	REX_STORE_U32(ctx.r31.u32 + 228, ctx.r26.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// stw r28,232(r31)
	REX_STORE_U32(ctx.r31.u32 + 232, ctx.r28.u32);
	// stw r27,236(r31)
	REX_STORE_U32(ctx.r31.u32 + 236, ctx.r27.u32);
	// addi r7,r31,224
	ctx.r7.s64 = ctx.r31.s64 + 224;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// li r6,480
	ctx.r6.s64 = 480;
	// std r11,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r11.u64);
	// lfd f13,112(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// fcfid f13,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f13.s64);
	// lfs f0,96(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r10,788(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 788);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,8(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82287aa8
	ctx.lr = 0x8214E9D4;
	sub_82287AA8(ctx, base);
	// lwz r11,788(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 788);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82290068
	ctx.lr = 0x8214E9E0;
	sub_82290068(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f0,96(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// addi r5,r31,96
	ctx.r5.s64 = ctx.r31.s64 + 96;
	// lwz r3,788(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 788);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// std r11,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r11.u64);
	// lfd f13,112(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// li r6,420
	ctx.r6.s64 = 420;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fsubs f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r5
	REX_STORE_U32(ctx.r5.u32, ctx.f0.u32);
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x821632b8
	ctx.lr = 0x8214EA30;
	sub_821632B8(ctx, base);
	// lfs f0,96(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// fsubs f0,f0,f30
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f30.f64));
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r3,788(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 788);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,420
	ctx.r6.s64 = 420;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x821632b8
	ctx.lr = 0x8214EA68;
	sub_821632B8(ctx, base);
	// lwz r11,788(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 788);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82290068
	ctx.lr = 0x8214EA74;
	sub_82290068(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f0,96(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// addi r5,r31,96
	ctx.r5.s64 = ctx.r31.s64 + 96;
	// lwz r3,788(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 788);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// li r10,0
	ctx.r10.s64 = 0;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,420
	ctx.r6.s64 = 420;
	// std r11,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r11.u64);
	// lfd f13,112(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r5
	REX_STORE_U32(ctx.r5.u32, ctx.f0.u32);
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x821632b8
	ctx.lr = 0x8214EAC8;
	sub_821632B8(ctx, base);
	// lwz r11,788(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 788);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82290068
	ctx.lr = 0x8214EAD4;
	sub_82290068(ctx, base);
	// rlwinm r11,r3,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r11.u64);
	// lfd f13,112(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// fcfid f13,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f13.s64);
	// lfs f0,96(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,788(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 788);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,420
	ctx.r6.s64 = 420;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x821632b8
	ctx.lr = 0x8214EB28;
	sub_821632B8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287128
	ctx.lr = 0x8214EB34;
	sub_82287128(ctx, base);
	// li r6,255
	ctx.r6.s64 = 255;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r4,255
	ctx.r4.s64 = 255;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x82287030
	ctx.lr = 0x8214EB48;
	sub_82287030(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x8214EB54;
	sub_822870E8(ctx, base);
	// lfd f0,120(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 120);
	// fcmpu cr6,f0,f29
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f0.f64, ctx.f29.f64);
	// beq cr6,0x8214eba4
	if (ctx.cr6.eq) goto loc_8214EBA4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287128
	ctx.lr = 0x8214EB6C;
	sub_82287128(ctx, base);
	// lfd f0,120(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 120);
	// fsub f0,f28,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f28.f64 - ctx.f0.f64;
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// li r7,255
	ctx.r7.s64 = 255;
	// li r4,255
	ctx.r4.s64 = 255;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r6,96(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// bl 0x8228fe58
	ctx.lr = 0x8214EB98;
	sub_8228FE58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x8214EBA4;
	sub_822870E8(ctx, base);
loc_8214EBA4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,320
	ctx.r4.s64 = 320;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822871d8
	ctx.lr = 0x8214EBB4;
	sub_822871D8(ctx, base);
	// addi r23,r30,372
	ctx.r23.s64 = ctx.r30.s64 + 372;
	// lis r20,-32134
	ctx.r20.s64 = -2105933824;
	// li r27,17
	ctx.r27.s64 = 17;
	// li r24,644
	ctx.r24.s64 = 644;
	// li r25,455
	ctx.r25.s64 = 455;
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// stw r11,4(r23)
	REX_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfd f30,-24088(r11)
	ctx.f30.u64 = REX_LOAD_U64(ctx.r11.u32 + -24088);
loc_8214EBD8:
	// lwz r11,4(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214ebf4
	if (ctx.cr0.eq) goto loc_8214EBF4;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r23)
	REX_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// b 0x8214ebf8
	goto loc_8214EBF8;
loc_8214EBF4:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214EBF8:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214ed68
	if (ctx.cr0.eq) goto loc_8214ED68;
	// lwz r11,12(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214ec14
	if (!ctx.cr6.eq) goto loc_8214EC14;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// b 0x8214ec1c
	goto loc_8214EC1C;
loc_8214EC14:
	// lwz r11,4(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 4);
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214EC1C:
	// lfd f0,0(r28)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r28.u32 + 0);
	// lwz r3,22080(r20)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r20.u32 + 22080);
	// lfd f13,8(r28)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r28.u32 + 8);
	// fsub f31,f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f13.f64 - ctx.f0.f64;
	// bl 0x82164e28
	ctx.lr = 0x8214EC30;
	sub_82164E28(ctx, base);
	// addi r11,r3,2
	ctx.r11.s64 = ctx.r3.s64 + 2;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,128(r31)
	REX_STORE_U64(ctx.r31.u32 + 128, ctx.r11.u64);
	// lfd f0,128(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 128);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// fcmpu cr6,f31,f0
	ctx.cr6.Compare(ctx.f31.f64, ctx.f0.f64);
	// bge cr6,0x8214ebd8
	if (!ctx.cr6.lt) goto loc_8214EBD8;
	// lfd f0,8(r28)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r28.u32 + 8);
	// addi r11,r31,112
	ctx.r11.s64 = ctx.r31.s64 + 112;
	// lfd f13,0(r28)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r28.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fsub f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 - ctx.f13.f64;
	// stw r22,208(r31)
	REX_STORE_U32(ctx.r31.u32 + 208, ctx.r22.u32);
	// stw r22,212(r31)
	REX_STORE_U32(ctx.r31.u32 + 212, ctx.r22.u32);
	// stw r27,220(r31)
	REX_STORE_U32(ctx.r31.u32 + 220, ctx.r27.u32);
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// cmpwi cr6,r11,644
	ctx.cr6.Compare<i32>(ctx.r11.s32, 644, ctx.xer);
	// stw r11,216(r31)
	REX_STORE_U32(ctx.r31.u32 + 216, ctx.r11.u32);
	// ble cr6,0x8214ed18
	if (!ctx.cr6.gt) goto loc_8214ED18;
	// addi r26,r11,-644
	ctx.r26.s64 = ctx.r11.s64 + -644;
	// lwz r10,76(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// addi r11,r31,256
	ctx.r11.s64 = ctx.r31.s64 + 256;
	// stw r22,320(r31)
	REX_STORE_U32(ctx.r31.u32 + 320, ctx.r22.u32);
	// stw r22,324(r31)
	REX_STORE_U32(ctx.r31.u32 + 324, ctx.r22.u32);
	// addi r6,r31,160
	ctx.r6.s64 = ctx.r31.s64 + 160;
	// stw r27,332(r31)
	REX_STORE_U32(ctx.r31.u32 + 332, ctx.r27.u32);
	// addi r5,r31,256
	ctx.r5.s64 = ctx.r31.s64 + 256;
	// stw r22,160(r31)
	REX_STORE_U32(ctx.r31.u32 + 160, ctx.r22.u32);
	// stw r22,164(r31)
	REX_STORE_U32(ctx.r31.u32 + 164, ctx.r22.u32);
	// stw r24,168(r31)
	REX_STORE_U32(ctx.r31.u32 + 168, ctx.r24.u32);
	// stw r27,172(r31)
	REX_STORE_U32(ctx.r31.u32 + 172, ctx.r27.u32);
	// stw r26,328(r31)
	REX_STORE_U32(ctx.r31.u32 + 328, ctx.r26.u32);
	// lfd f0,0(r28)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r28.u32 + 0);
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// stw r25,260(r31)
	REX_STORE_U32(ctx.r31.u32 + 260, ctx.r25.u32);
	// stw r24,264(r31)
	REX_STORE_U32(ctx.r31.u32 + 264, ctx.r24.u32);
	// stw r27,268(r31)
	REX_STORE_U32(ctx.r31.u32 + 268, ctx.r27.u32);
	// lwz r11,1788(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1788);
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82287b18
	ctx.lr = 0x8214ECE0;
	sub_82287B18(ctx, base);
	// lfd f0,0(r28)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r28.u32 + 0);
	// addi r11,r31,176
	ctx.r11.s64 = ctx.r31.s64 + 176;
	// fadd f0,f0,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f0.f64 + ctx.f30.f64;
	// lwz r10,76(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// addi r6,r31,320
	ctx.r6.s64 = ctx.r31.s64 + 320;
	// addi r5,r31,176
	ctx.r5.s64 = ctx.r31.s64 + 176;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// stw r25,180(r31)
	REX_STORE_U32(ctx.r31.u32 + 180, ctx.r25.u32);
	// stw r26,184(r31)
	REX_STORE_U32(ctx.r31.u32 + 184, ctx.r26.u32);
	// stw r27,188(r31)
	REX_STORE_U32(ctx.r31.u32 + 188, ctx.r27.u32);
	// lwz r11,1788(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1788);
	// b 0x8214ed5c
	goto loc_8214ED5C;
loc_8214ED18:
	// lfd f0,0(r28)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r28.u32 + 0);
	// addi r11,r31,144
	ctx.r11.s64 = ctx.r31.s64 + 144;
	// lfd f13,8(r28)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r28.u32 + 8);
	// addi r10,r31,240
	ctx.r10.s64 = ctx.r31.s64 + 240;
	// fsub f13,f13,f0
	ctx.f13.f64 = ctx.f13.f64 - ctx.f0.f64;
	// lwz r9,76(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// addi r6,r31,208
	ctx.r6.s64 = ctx.r31.s64 + 208;
	// addi r5,r31,240
	ctx.r5.s64 = ctx.r31.s64 + 240;
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfiwx f13,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f13.u32);
	// lwz r11,144(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 144);
	// stfiwx f0,0,r10
	REX_STORE_U32(ctx.r10.u32, ctx.f0.u32);
	// stw r25,244(r31)
	REX_STORE_U32(ctx.r31.u32 + 244, ctx.r25.u32);
	// stw r27,252(r31)
	REX_STORE_U32(ctx.r31.u32 + 252, ctx.r27.u32);
	// stw r11,248(r31)
	REX_STORE_U32(ctx.r31.u32 + 248, ctx.r11.u32);
	// lwz r11,1788(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 1788);
loc_8214ED5C:
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82287b18
	ctx.lr = 0x8214ED64;
	sub_82287B18(ctx, base);
	// b 0x8214ebd8
	goto loc_8214EBD8;
loc_8214ED68:
	// addi r27,r30,324
	ctx.r27.s64 = ctx.r30.s64 + 324;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// stw r11,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
	// bl 0x82287128
	ctx.lr = 0x8214ED80;
	sub_82287128(ctx, base);
loc_8214ED80:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214ed9c
	if (ctx.cr0.eq) goto loc_8214ED9C;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
	// b 0x8214eda0
	goto loc_8214EDA0;
loc_8214ED9C:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214EDA0:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214ee40
	if (ctx.cr0.eq) goto loc_8214EE40;
	// lwz r11,12(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214edbc
	if (!ctx.cr6.eq) goto loc_8214EDBC;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// b 0x8214edc4
	goto loc_8214EDC4;
loc_8214EDBC:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214EDC4:
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// li r6,255
	ctx.r6.s64 = 255;
	// li r5,255
	ctx.r5.s64 = 255;
	// cmpwi cr6,r11,512
	ctx.cr6.Compare<i32>(ctx.r11.s32, 512, ctx.xer);
	// li r4,255
	ctx.r4.s64 = 255;
	// bge cr6,0x8214edf0
	if (!ctx.cr6.lt) goto loc_8214EDF0;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addze r7,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r7.s64 = temp.s64;
	// bl 0x8228fe58
	ctx.lr = 0x8214EDEC;
	sub_8228FE58(ctx, base);
	// b 0x8214edf8
	goto loc_8214EDF8;
loc_8214EDF0:
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x82287030
	ctx.lr = 0x8214EDF8;
	sub_82287030(ctx, base);
loc_8214EDF8:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x8214EE04;
	sub_822870E8(ctx, base);
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// lfd f0,0(r28)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r28.u32 + 0);
	// lwz r5,76(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// fctiwz f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,12(r28)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// li r7,1
	ctx.r7.s64 = 1;
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// li r6,460
	ctx.r6.s64 = 460;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,1704(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 1704);
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x821632b8
	ctx.lr = 0x8214EE3C;
	sub_821632B8(ctx, base);
	// b 0x8214ed80
	goto loc_8214ED80;
loc_8214EE40:
	// addi r27,r30,500
	ctx.r27.s64 = ctx.r30.s64 + 500;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// stw r11,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
	// bl 0x82287118
	ctx.lr = 0x8214EE58;
	sub_82287118(ctx, base);
loc_8214EE58:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214ee74
	if (ctx.cr0.eq) goto loc_8214EE74;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
	// b 0x8214ee78
	goto loc_8214EE78;
loc_8214EE74:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214EE78:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214ef2c
	if (ctx.cr0.eq) goto loc_8214EF2C;
	// lwz r11,12(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214ee94
	if (!ctx.cr6.eq) goto loc_8214EE94;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// b 0x8214ee9c
	goto loc_8214EE9C;
loc_8214EE94:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214EE9C:
	// lwz r6,8(r28)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// cmpwi cr6,r6,255
	ctx.cr6.Compare<i32>(ctx.r6.s32, 255, ctx.xer);
	// ble cr6,0x8214eeac
	if (!ctx.cr6.gt) goto loc_8214EEAC;
	// li r6,255
	ctx.r6.s64 = 255;
loc_8214EEAC:
	// rlwinm r11,r6,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// addic. r4,r11,-255
	ctx.xer.ca = ctx.r11.u32 > 254;
	ctx.r4.s64 = ctx.r11.s64 + -255;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bge 0x8214eebc
	if (!ctx.cr0.lt) goto loc_8214EEBC;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
loc_8214EEBC:
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214eed8
	if (!ctx.cr6.eq) goto loc_8214EED8;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// b 0x8214eee0
	goto loc_8214EEE0;
loc_8214EED8:
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
loc_8214EEE0:
	// bl 0x82287030
	ctx.lr = 0x8214EEE4;
	sub_82287030(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x8214EEF0;
	sub_822870E8(ctx, base);
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// lfd f0,0(r28)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r28.u32 + 0);
	// lwz r5,76(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// fctiwz f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,12(r28)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// li r7,1
	ctx.r7.s64 = 1;
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// li r6,460
	ctx.r6.s64 = 460;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,2120(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 2120);
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x821632b8
	ctx.lr = 0x8214EF28;
	sub_821632B8(ctx, base);
	// b 0x8214ee58
	goto loc_8214EE58;
loc_8214EF2C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287118
	ctx.lr = 0x8214EF38;
	sub_82287118(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287128
	ctx.lr = 0x8214EF44;
	sub_82287128(ctx, base);
	// addi r28,r30,276
	ctx.r28.s64 = ctx.r30.s64 + 276;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
loc_8214EF50:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214ef6c
	if (ctx.cr0.eq) goto loc_8214EF6C;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// b 0x8214ef70
	goto loc_8214EF70;
loc_8214EF6C:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214EF70:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214efac
	if (ctx.cr0.eq) goto loc_8214EFAC;
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214ef8c
	if (!ctx.cr6.eq) goto loc_8214EF8C;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// b 0x8214ef94
	goto loc_8214EF94;
loc_8214EF8C:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214EF94:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214EFA8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x8214ef50
	goto loc_8214EF50;
loc_8214EFAC:
	// addi r25,r30,128
	ctx.r25.s64 = ctx.r30.s64 + 128;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
loc_8214EFB4:
	// lwz r11,4(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f010
	if (ctx.cr0.eq) goto loc_8214F010;
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r28,r11
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8214f010
	if (!ctx.cr6.lt) goto loc_8214F010;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,328(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 328);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214EFEC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8214f008
	if (ctx.cr0.eq) goto loc_8214F008;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F008;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8214F008:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// b 0x8214efb4
	goto loc_8214EFB4;
loc_8214F010:
	// addi r28,r30,420
	ctx.r28.s64 = ctx.r30.s64 + 420;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
loc_8214F01C:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f038
	if (ctx.cr0.eq) goto loc_8214F038;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// b 0x8214f03c
	goto loc_8214F03C;
loc_8214F038:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214F03C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214f0ac
	if (ctx.cr0.eq) goto loc_8214F0AC;
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214f058
	if (!ctx.cr6.eq) goto loc_8214F058;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x8214f060
	goto loc_8214F060;
loc_8214F058:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214F060:
	// addi r8,r31,96
	ctx.r8.s64 = ctx.r31.s64 + 96;
	// lfd f0,8(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 8);
	// fctiwz f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// lfd f13,0(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 0);
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stfiwx f0,0,r8
	REX_STORE_U32(ctx.r8.u32, ctx.f0.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r3,1840(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 1840);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r6,96(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// addi r11,r31,128
	ctx.r11.s64 = ctx.r31.s64 + 128;
	// stfiwx f13,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f13.u32);
	// lwz r5,128(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 128);
	// bl 0x821632b8
	ctx.lr = 0x8214F0A8;
	sub_821632B8(ctx, base);
	// b 0x8214f01c
	goto loc_8214F01C;
loc_8214F0AC:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfd f0,184(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 184);
	// lfd f13,-25056(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + -25056);
	// fcmpu cr6,f0,f13
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x8214f134
	if (!ctx.cr6.lt) goto loc_8214F134;
	// addi r11,r31,128
	ctx.r11.s64 = ctx.r31.s64 + 128;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// lwz r5,76(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// li r6,455
	ctx.r6.s64 = 455;
	// lwz r3,1800(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 1800);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,128(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 128);
	// addi r5,r11,-65
	ctx.r5.s64 = ctx.r11.s64 + -65;
	// bl 0x821632b8
	ctx.lr = 0x8214F0F8;
	sub_821632B8(ctx, base);
	// addi r11,r31,128
	ctx.r11.s64 = ctx.r31.s64 + 128;
	// lfd f0,184(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 184);
	// lwz r5,76(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// fctiwz f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r3,1800(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 1800);
	// li r6,455
	ctx.r6.s64 = 455;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,128(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 128);
	// addi r5,r11,55
	ctx.r5.s64 = ctx.r11.s64 + 55;
	// bl 0x821632b8
	ctx.lr = 0x8214F134;
	sub_821632B8(ctx, base);
loc_8214F134:
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
loc_8214F138:
	// lwz r11,4(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f194
	if (ctx.cr0.eq) goto loc_8214F194;
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r28,r11
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8214f194
	if (!ctx.cr6.lt) goto loc_8214F194;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,328(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 328);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F170;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8214f18c
	if (ctx.cr0.eq) goto loc_8214F18C;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F18C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8214F18C:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// b 0x8214f138
	goto loc_8214F138;
loc_8214F194:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r30,520
	ctx.r3.s64 = ctx.r30.s64 + 520;
	// bl 0x82106cf0
	ctx.lr = 0x8214F1A0;
	sub_82106CF0(ctx, base);
	// addi r27,r30,292
	ctx.r27.s64 = ctx.r30.s64 + 292;
	// li r26,160
	ctx.r26.s64 = 160;
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// stw r11,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
loc_8214F1B0:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f1cc
	if (ctx.cr0.eq) goto loc_8214F1CC;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
	// b 0x8214f1d0
	goto loc_8214F1D0;
loc_8214F1CC:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214F1D0:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214f2cc
	if (ctx.cr0.eq) goto loc_8214F2CC;
	// lwz r11,12(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214f1ec
	if (!ctx.cr6.eq) goto loc_8214F1EC;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// b 0x8214f1f4
	goto loc_8214F1F4;
loc_8214F1EC:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214F1F4:
	// lwz r3,76(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// bl 0x8229c1c0
	ctx.lr = 0x8214F1FC;
	sub_8229C1C0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82287138
	ctx.lr = 0x8214F214;
	sub_82287138(ctx, base);
	// addi r11,r31,128
	ctx.r11.s64 = ctx.r31.s64 + 128;
	// lfd f0,40(r28)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r28.u32 + 40);
	// stw r22,276(r31)
	REX_STORE_U32(ctx.r31.u32 + 276, ctx.r22.u32);
	// fctiwz f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stw r26,280(r31)
	REX_STORE_U32(ctx.r31.u32 + 280, ctx.r26.u32);
	// stw r26,284(r31)
	REX_STORE_U32(ctx.r31.u32 + 284, ctx.r26.u32);
	// addi r8,r31,112
	ctx.r8.s64 = ctx.r31.s64 + 112;
	// addi r7,r31,304
	ctx.r7.s64 = ctx.r31.s64 + 304;
	// lwz r9,76(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// addi r6,r31,272
	ctx.r6.s64 = ctx.r31.s64 + 272;
	// addi r5,r31,304
	ctx.r5.s64 = ctx.r31.s64 + 304;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,128(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 128);
	// mulli r11,r11,160
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(160));
	// stw r11,272(r31)
	REX_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// lfd f0,8(r28)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r28.u32 + 8);
	// lwz r11,36(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// lfd f13,0(r28)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r28.u32 + 0);
	// srawi r4,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r11.s32 >> 1;
	// lwz r10,32(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 32);
	// addze r4,r4
	temp.s64 = ctx.r4.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r4.u32;
	ctx.r4.s64 = temp.s64;
	// srawi r28,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r28.s64 = ctx.r10.s32 >> 1;
	// extsw r4,r4
	ctx.r4.s64 = ctx.r4.s32;
	// addze r28,r28
	temp.s64 = ctx.r28.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r28.u32;
	ctx.r28.s64 = temp.s64;
	// extsw r28,r28
	ctx.r28.s64 = ctx.r28.s32;
	// std r4,144(r31)
	REX_STORE_U64(ctx.r31.u32 + 144, ctx.r4.u64);
	// lfd f12,144(r31)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r31.u32 + 144);
	// fcfid f12,f12
	ctx.f12.f64 = f64(ctx.f12.s64);
	// std r28,96(r31)
	REX_STORE_U64(ctx.r31.u32 + 96, ctx.r28.u64);
	// fsub f0,f0,f12
	ctx.f0.f64 = ctx.f0.f64 - ctx.f12.f64;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r8
	REX_STORE_U32(ctx.r8.u32, ctx.f0.u32);
	// lwz r8,112(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// lfd f11,96(r31)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r31.u32 + 96);
	// fcfid f11,f11
	ctx.f11.f64 = f64(ctx.f11.s64);
	// fsub f13,f13,f11
	ctx.f13.f64 = ctx.f13.f64 - ctx.f11.f64;
	// fctiwz f0,f13
	ctx.f0.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfiwx f0,0,r7
	REX_STORE_U32(ctx.r7.u32, ctx.f0.u32);
	// stw r8,308(r31)
	REX_STORE_U32(ctx.r31.u32 + 308, ctx.r8.u32);
	// stw r10,312(r31)
	REX_STORE_U32(ctx.r31.u32 + 312, ctx.r10.u32);
	// stw r11,316(r31)
	REX_STORE_U32(ctx.r31.u32 + 316, ctx.r11.u32);
	// lwz r11,1996(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 1996);
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82287b18
	ctx.lr = 0x8214F2C8;
	sub_82287B18(ctx, base);
	// b 0x8214f1b0
	goto loc_8214F1B0;
loc_8214F2CC:
	// addi r28,r30,356
	ctx.r28.s64 = ctx.r30.s64 + 356;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
loc_8214F2D8:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f2f4
	if (ctx.cr0.eq) goto loc_8214F2F4;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// b 0x8214f2f8
	goto loc_8214F2F8;
loc_8214F2F4:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214F2F8:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214f328
	if (ctx.cr0.eq) goto loc_8214F328;
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214f314
	if (!ctx.cr6.eq) goto loc_8214F314;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// b 0x8214f31c
	goto loc_8214F31C;
loc_8214F314:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214F31C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82111b38
	ctx.lr = 0x8214F324;
	sub_82111B38(ctx, base);
	// b 0x8214f2d8
	goto loc_8214F2D8;
loc_8214F328:
	// addi r28,r30,404
	ctx.r28.s64 = ctx.r30.s64 + 404;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
loc_8214F334:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f350
	if (ctx.cr0.eq) goto loc_8214F350;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// b 0x8214f354
	goto loc_8214F354;
loc_8214F350:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214F354:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214f390
	if (ctx.cr0.eq) goto loc_8214F390;
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214f370
	if (!ctx.cr6.eq) goto loc_8214F370;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// b 0x8214f378
	goto loc_8214F378;
loc_8214F370:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214F378:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F38C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x8214f334
	goto loc_8214F334;
loc_8214F390:
	// lwz r3,536(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 536);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F3A8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
loc_8214F3AC:
	// lwz r11,4(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f408
	if (ctx.cr0.eq) goto loc_8214F408;
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r28,r11
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8214f408
	if (!ctx.cr6.lt) goto loc_8214F408;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,328(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 328);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F3E4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8214f400
	if (ctx.cr0.eq) goto loc_8214F400;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F400;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8214F400:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// b 0x8214f3ac
	goto loc_8214F3AC;
loc_8214F408:
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
loc_8214F40C:
	// lwz r11,4(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f468
	if (ctx.cr0.eq) goto loc_8214F468;
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r28,r11
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8214f468
	if (!ctx.cr6.lt) goto loc_8214F468;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,328(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 328);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F444;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8214f460
	if (ctx.cr0.eq) goto loc_8214F460;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F460;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8214F460:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// b 0x8214f40c
	goto loc_8214F40C;
loc_8214F468:
	// addi r27,r30,452
	ctx.r27.s64 = ctx.r30.s64 + 452;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// stw r11,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
	// bl 0x82287118
	ctx.lr = 0x8214F480;
	sub_82287118(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287128
	ctx.lr = 0x8214F48C;
	sub_82287128(ctx, base);
loc_8214F48C:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f4a8
	if (ctx.cr0.eq) goto loc_8214F4A8;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
	// b 0x8214f4ac
	goto loc_8214F4AC;
loc_8214F4A8:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214F4AC:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214f540
	if (ctx.cr0.eq) goto loc_8214F540;
	// lwz r11,12(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214f4c8
	if (!ctx.cr6.eq) goto loc_8214F4C8;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// b 0x8214f4d0
	goto loc_8214F4D0;
loc_8214F4C8:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214F4D0:
	// lwz r6,32(r28)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r28.u32 + 32);
	// li r7,255
	ctx.r7.s64 = 255;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x8228fe58
	ctx.lr = 0x8214F4E8;
	sub_8228FE58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x8214F4F4;
	sub_822870E8(ctx, base);
	// addi r11,r31,128
	ctx.r11.s64 = ctx.r31.s64 + 128;
	// lfd f0,8(r28)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r28.u32 + 8);
	// lwz r6,76(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// fctiwz f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// lfd f13,0(r28)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r28.u32 + 0);
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,36(r28)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r3,1884(r6)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r6.u32 + 1884);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r6,128(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 128);
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// stfiwx f13,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f13.u32);
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x821632b8
	ctx.lr = 0x8214F53C;
	sub_821632B8(ctx, base);
	// b 0x8214f48c
	goto loc_8214F48C;
loc_8214F540:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287128
	ctx.lr = 0x8214F54C;
	sub_82287128(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287118
	ctx.lr = 0x8214F558;
	sub_82287118(ctx, base);
	// addi r28,r30,340
	ctx.r28.s64 = ctx.r30.s64 + 340;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
loc_8214F564:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f580
	if (ctx.cr0.eq) goto loc_8214F580;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// b 0x8214f584
	goto loc_8214F584;
loc_8214F580:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214F584:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214f5c0
	if (ctx.cr0.eq) goto loc_8214F5C0;
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214f5a0
	if (!ctx.cr6.eq) goto loc_8214F5A0;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// b 0x8214f5a8
	goto loc_8214F5A8;
loc_8214F5A0:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214F5A8:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F5BC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x8214f564
	goto loc_8214F564;
loc_8214F5C0:
	// addi r28,r30,308
	ctx.r28.s64 = ctx.r30.s64 + 308;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
loc_8214F5CC:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f5e8
	if (ctx.cr0.eq) goto loc_8214F5E8;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// b 0x8214f5ec
	goto loc_8214F5EC;
loc_8214F5E8:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214F5EC:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214f650
	if (ctx.cr0.eq) goto loc_8214F650;
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214f608
	if (!ctx.cr6.eq) goto loc_8214F608;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x8214f610
	goto loc_8214F610;
loc_8214F608:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214F610:
	// lbz r11,85(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 85);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x8214f5cc
	if (!ctx.cr0.eq) goto loc_8214F5CC;
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214f630
	if (!ctx.cr6.eq) goto loc_8214F630;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// b 0x8214f638
	goto loc_8214F638;
loc_8214F630:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214F638:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F64C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x8214f5cc
	goto loc_8214F5CC;
loc_8214F650:
	// addi r28,r30,260
	ctx.r28.s64 = ctx.r30.s64 + 260;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
loc_8214F65C:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f678
	if (ctx.cr0.eq) goto loc_8214F678;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// b 0x8214f67c
	goto loc_8214F67C;
loc_8214F678:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214F67C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214f714
	if (ctx.cr0.eq) goto loc_8214F714;
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214f698
	if (!ctx.cr6.eq) goto loc_8214F698;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x8214f6a0
	goto loc_8214F6A0;
loc_8214F698:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214F6A0:
	// lwz r3,56(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// lfd f0,8(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 8);
	// lfd f13,0(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 0);
	// lwz r9,64(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// fctiwz f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// li r10,0
	ctx.r10.s64 = 0;
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// beq 0x8214f6ec
	if (ctx.cr0.eq) goto loc_8214F6EC;
	// addi r8,r31,128
	ctx.r8.s64 = ctx.r31.s64 + 128;
	// stfiwx f0,0,r8
	REX_STORE_U32(ctx.r8.u32, ctx.f0.u32);
	// lwz r8,60(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// lwz r6,128(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 128);
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// stfiwx f13,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f13.u32);
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// b 0x8214f70c
	goto loc_8214F70C;
loc_8214F6EC:
	// addi r6,r31,144
	ctx.r6.s64 = ctx.r31.s64 + 144;
	// lwz r8,60(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// lwz r3,52(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// stfiwx f0,0,r6
	REX_STORE_U32(ctx.r6.u32, ctx.f0.u32);
	// lwz r6,144(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 144);
	// addi r11,r31,112
	ctx.r11.s64 = ctx.r31.s64 + 112;
	// stfiwx f13,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f13.u32);
	// lwz r5,112(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
loc_8214F70C:
	// bl 0x821632b8
	ctx.lr = 0x8214F710;
	sub_821632B8(ctx, base);
	// b 0x8214f65c
	goto loc_8214F65C;
loc_8214F714:
	// addi r28,r30,436
	ctx.r28.s64 = ctx.r30.s64 + 436;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// bl 0x82287118
	ctx.lr = 0x8214F72C;
	sub_82287118(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f31,10448(r11)
	ctx.f31.u64 = REX_LOAD_U64(ctx.r11.u32 + 10448);
loc_8214F734:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f750
	if (ctx.cr0.eq) goto loc_8214F750;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// b 0x8214f754
	goto loc_8214F754;
loc_8214F750:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214F754:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214f7d8
	if (ctx.cr0.eq) goto loc_8214F7D8;
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214f770
	if (!ctx.cr6.eq) goto loc_8214F770;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x8214f778
	goto loc_8214F778;
loc_8214F770:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214F778:
	// lfd f0,32(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 32);
	// addi r8,r31,112
	ctx.r8.s64 = ctx.r31.s64 + 112;
	// fsub f0,f0,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f0.f64 - ctx.f31.f64;
	// lfd f13,8(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 8);
	// lfd f12,0(r11)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r11.u32 + 0);
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// li r10,0
	ctx.r10.s64 = 0;
	// fctiwz f12,f12
	ctx.f12.s64 = std::isnan(ctx.f12.f64) ? i64(INT_MIN) : (ctx.f12.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// li r9,0
	ctx.r9.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,1720(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 1720);
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r8
	REX_STORE_U32(ctx.r8.u32, ctx.f0.u32);
	// lwz r8,112(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// addi r11,r31,144
	ctx.r11.s64 = ctx.r31.s64 + 144;
	// stfiwx f13,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f13.u32);
	// lwz r6,144(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 144);
	// addi r11,r31,128
	ctx.r11.s64 = ctx.r31.s64 + 128;
	// stfiwx f12,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f12.u32);
	// lwz r5,128(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 128);
	// bl 0x821632b8
	ctx.lr = 0x8214F7D4;
	sub_821632B8(ctx, base);
	// b 0x8214f734
	goto loc_8214F734;
loc_8214F7D8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287118
	ctx.lr = 0x8214F7E4;
	sub_82287118(ctx, base);
	// lfd f0,120(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 120);
	// fcmpu cr6,f0,f29
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f0.f64, ctx.f29.f64);
	// beq cr6,0x8214f8a4
	if (ctx.cr6.eq) goto loc_8214F8A4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-320
	ctx.r4.s64 = -320;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822871d8
	ctx.lr = 0x8214F800;
	sub_822871D8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287118
	ctx.lr = 0x8214F80C;
	sub_82287118(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f0,120(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 120);
	// addi r10,r31,112
	ctx.r10.s64 = ctx.r31.s64 + 112;
	// li r7,255
	ctx.r7.s64 = 255;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// lfd f13,31224(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 31224);
	// fmul f13,f0,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = ctx.f0.f64 * ctx.f13.f64;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfiwx f13,0,r10
	REX_STORE_U32(ctx.r10.u32, ctx.f13.u32);
	// lwz r5,112(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// addi r11,r31,112
	ctx.r11.s64 = ctx.r31.s64 + 112;
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r4,112(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// bl 0x8228fe58
	ctx.lr = 0x8214F84C;
	sub_8228FE58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x8214F858;
	sub_822870E8(ctx, base);
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// li r7,480
	ctx.r7.s64 = 480;
	// li r6,640
	ctx.r6.s64 = 640;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r21,72(r11)
	REX_STORE_U8(ctx.r11.u32 + 72, ctx.r21.u8);
	// bl 0x82287490
	ctx.lr = 0x8214F87C;
	sub_82287490(ctx, base);
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stb r22,72(r11)
	REX_STORE_U8(ctx.r11.u32 + 72, ctx.r22.u8);
	// bl 0x82287118
	ctx.lr = 0x8214F894;
	sub_82287118(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,320
	ctx.r4.s64 = 320;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822871d8
	ctx.lr = 0x8214F8A4;
	sub_822871D8(ctx, base);
loc_8214F8A4:
	// lwz r11,116(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 116);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8214f93c
	if (ctx.cr6.eq) goto loc_8214F93C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-320
	ctx.r4.s64 = -320;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822871d8
	ctx.lr = 0x8214F8C0;
	sub_822871D8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287118
	ctx.lr = 0x8214F8CC;
	sub_82287118(ctx, base);
	// lwz r6,116(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 116);
	// li r7,255
	ctx.r7.s64 = 255;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x8228fe58
	ctx.lr = 0x8214F8E4;
	sub_8228FE58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x8214F8F0;
	sub_822870E8(ctx, base);
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// li r7,480
	ctx.r7.s64 = 480;
	// li r6,640
	ctx.r6.s64 = 640;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r21,72(r11)
	REX_STORE_U8(ctx.r11.u32 + 72, ctx.r21.u8);
	// bl 0x82287490
	ctx.lr = 0x8214F914;
	sub_82287490(ctx, base);
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stb r22,72(r11)
	REX_STORE_U8(ctx.r11.u32 + 72, ctx.r22.u8);
	// bl 0x82287118
	ctx.lr = 0x8214F92C;
	sub_82287118(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,320
	ctx.r4.s64 = 320;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822871d8
	ctx.lr = 0x8214F93C;
	sub_822871D8(ctx, base);
loc_8214F93C:
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
loc_8214F940:
	// lwz r11,4(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214f99c
	if (ctx.cr0.eq) goto loc_8214F99C;
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r28,r11
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8214f99c
	if (!ctx.cr6.lt) goto loc_8214F99C;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,328(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 328);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F978;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8214f994
	if (ctx.cr0.eq) goto loc_8214F994;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F994;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8214F994:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// b 0x8214f940
	goto loc_8214F940;
loc_8214F99C:
	// lwz r3,552(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 552);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8214f9b0
	if (ctx.cr0.eq) goto loc_8214F9B0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8210ef48
	ctx.lr = 0x8214F9B0;
	sub_8210EF48(ctx, base);
loc_8214F9B0:
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
loc_8214F9B4:
	// lwz r11,4(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214fa10
	if (ctx.cr0.eq) goto loc_8214FA10;
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r28,r11
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8214fa10
	if (!ctx.cr6.lt) goto loc_8214FA10;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,328(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 328);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214F9EC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8214fa08
	if (ctx.cr0.eq) goto loc_8214FA08;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214FA08;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8214FA08:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// b 0x8214f9b4
	goto loc_8214F9B4;
loc_8214FA10:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-320
	ctx.r4.s64 = -320;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822871d8
	ctx.lr = 0x8214FA20;
	sub_822871D8(ctx, base);
	// lwz r11,516(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 516);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8214fc44
	if (ctx.cr6.eq) goto loc_8214FC44;
	// lbz r11,256(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 256);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x8214fc44
	if (!ctx.cr0.eq) goto loc_8214FC44;
	// li r5,30
	ctx.r5.s64 = 30;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822871d8
	ctx.lr = 0x8214FA48;
	sub_822871D8(ctx, base);
	// lwz r11,516(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 516);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r9,r31,112
	ctx.r9.s64 = ctx.r31.s64 + 112;
	// lfd f13,64(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 64);
	// lfd f0,29936(r10)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r10.u32 + 29936);
	// fdiv f0,f0,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f0.f64 / ctx.f13.f64;
	// lfd f13,88(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 88);
	// fmul f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 * ctx.f13.f64;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r9
	REX_STORE_U32(ctx.r9.u32, ctx.f0.u32);
	// lwz r28,112(r31)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// bge cr6,0x8214fa80
	if (!ctx.cr6.lt) goto loc_8214FA80;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
loc_8214FA80:
	// li r6,255
	ctx.r6.s64 = 255;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r4,255
	ctx.r4.s64 = 255;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x82287030
	ctx.lr = 0x8214FA94;
	sub_82287030(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x8214FAA0;
	sub_822870E8(ctx, base);
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,2644(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 2644);
	// bl 0x822870e0
	ctx.lr = 0x8214FAB0;
	sub_822870E0(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r31,352
	ctx.r3.s64 = ctx.r31.s64 + 352;
	// addi r4,r11,-24104
	ctx.r4.s64 = ctx.r11.s64 + -24104;
	// bl 0x820c2588
	ctx.lr = 0x8214FAC0;
	sub_820C2588(ctx, base);
	// addi r5,r31,352
	ctx.r5.s64 = ctx.r31.s64 + 352;
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// lwz r4,22080(r20)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r20.u32 + 22080);
	// bl 0x82280c08
	ctx.lr = 0x8214FAD0;
	sub_82280C08(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r22,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// li r8,-1
	ctx.r8.s64 = -1;
	// li r6,215
	ctx.r6.s64 = 215;
	// stw r7,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,92(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 92);
	// li r7,20
	ctx.r7.s64 = 20;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214FB0C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// bl 0x820c2070
	ctx.lr = 0x8214FB1C;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,352
	ctx.r3.s64 = ctx.r31.s64 + 352;
	// bl 0x820c2070
	ctx.lr = 0x8214FB2C;
	sub_820C2070(ctx, base);
	// lwz r11,516(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 516);
	// lbz r11,72(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 72);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214fba8
	if (ctx.cr0.eq) goto loc_8214FBA8;
	// lwz r11,60(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 60);
	// li r10,31
	ctx.r10.s64 = 31;
	// divw r10,r11,r10
	ctx.r10.u64 = static_cast<u32>((ctx.r10.s32 && !(ctx.r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r11.s32 / ctx.r10.s32 : 0);
	// mulli r10,r10,31
	ctx.r10.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(31));
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r11.u64);
	// lfd f0,112(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f0,28184(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 28184);
	// fmul f1,f13,f0
	ctx.f1.f64 = ctx.f13.f64 * ctx.f0.f64;
	// bl 0x822f4038
	ctx.lr = 0x8214FB70;
	sub_822F4038(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r10,r31,112
	ctx.r10.s64 = ctx.r31.s64 + 112;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lfd f0,-24112(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + -24112);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfd f13,-24120(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + -24120);
	// fmadd f0,f1,f0,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = std::fma(ctx.f1.f64, ctx.f0.f64, ctx.f13.f64);
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r10
	REX_STORE_U32(ctx.r10.u32, ctx.f0.u32);
	// lwz r4,112(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// bl 0x82287030
	ctx.lr = 0x8214FBA4;
	sub_82287030(ctx, base);
	// b 0x8214fbc0
	goto loc_8214FBC0;
loc_8214FBA8:
	// li r7,80
	ctx.r7.s64 = 80;
	// li r6,255
	ctx.r6.s64 = 255;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r4,255
	ctx.r4.s64 = 255;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x8228fe58
	ctx.lr = 0x8214FBC0;
	sub_8228FE58(ctx, base);
loc_8214FBC0:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x8214FBCC;
	sub_822870E8(ctx, base);
	// li r7,15
	ctx.r7.s64 = 15;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,37
	ctx.r5.s64 = 37;
	// li r4,220
	ctx.r4.s64 = 220;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287490
	ctx.lr = 0x8214FBE4;
	sub_82287490(ctx, base);
	// lwz r11,516(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 516);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// lbz r11,72(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 72);
	// li r7,255
	ctx.r7.s64 = 255;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x8214fc0c
	if (!ctx.cr0.eq) goto loc_8214FC0C;
	// li r7,80
	ctx.r7.s64 = 80;
loc_8214FC0C:
	// bl 0x8228fe58
	ctx.lr = 0x8214FC10;
	sub_8228FE58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x8214FC1C;
	sub_822870E8(ctx, base);
	// li r7,15
	ctx.r7.s64 = 15;
	// subfic r6,r28,200
	ctx.xer.ca = ctx.r28.u32 <= 200;
	ctx.r6.u64 = static_cast<u64>(200) - ctx.r28.u64;
	// li r5,37
	ctx.r5.s64 = 37;
	// addi r4,r28,220
	ctx.r4.s64 = ctx.r28.s64 + 220;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287490
	ctx.lr = 0x8214FC34;
	sub_82287490(ctx, base);
	// li r5,-30
	ctx.r5.s64 = -30;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822871d8
	ctx.lr = 0x8214FC44;
	sub_822871D8(ctx, base);
loc_8214FC44:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,320
	ctx.r4.s64 = 320;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822871d8
	ctx.lr = 0x8214FC54;
	sub_822871D8(ctx, base);
	// addi r28,r30,484
	ctx.r28.s64 = ctx.r30.s64 + 484;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
loc_8214FC60:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8214fc7c
	if (ctx.cr0.eq) goto loc_8214FC7C;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// b 0x8214fc80
	goto loc_8214FC80;
loc_8214FC7C:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8214FC80:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214fcb0
	if (ctx.cr0.eq) goto loc_8214FCB0;
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8214fc9c
	if (!ctx.cr6.eq) goto loc_8214FC9C;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// b 0x8214fca4
	goto loc_8214FCA4;
loc_8214FC9C:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8214FCA4:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82111230
	ctx.lr = 0x8214FCAC;
	sub_82111230(ctx, base);
	// b 0x8214fc60
	goto loc_8214FC60;
loc_8214FCB0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-320
	ctx.r4.s64 = -320;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822871d8
	ctx.lr = 0x8214FCC0;
	sub_822871D8(ctx, base);
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// lwz r11,2628(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 2628);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8214fcf0
	if (ctx.cr6.eq) goto loc_8214FCF0;
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,2628(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 2628);
	// lwz r3,544(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 544);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8214FCF0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8214FCF0:
	// addi r1,r31,560
	ctx.r1.s64 = ctx.r31.s64 + 560;
	// addi r12,r1,-104
	ctx.r12.s64 = ctx.r1.s64 + -104;
	// bl 0x822f3f54
	ctx.lr = 0x8214FCFC;
	__restfpr_28(ctx, base);
	// b 0x822f3398
	__restgprlr_20(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821FC948) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x821FC950;
	__savegprlr_14(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r23,0
	ctx.r23.s64 = 0;
	// mr r22,r5
	ctx.r22.u64 = ctx.r5.u64;
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mr r25,r23
	ctx.r25.u64 = ctx.r23.u64;
	// lwz r18,312(r27)
	ctx.r18.u64 = REX_LOAD_U32(ctx.r27.u32 + 312);
	// addi r19,r10,1
	ctx.r19.s64 = ctx.r10.s64 + 1;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r17,316(r27)
	ctx.r17.u64 = REX_LOAD_U32(ctx.r27.u32 + 316);
	// lwz r24,0(r11)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r20,28(r11)
	ctx.r20.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r21,32(r11)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// stw r10,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r15,24(r11)
	ctx.r15.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r16,4(r11)
	ctx.r16.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,1760(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 1760);
	// stw r23,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// stw r10,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// bl 0x822f3dc0
	ctx.lr = 0x821FC9B8;
	sub_822F3DC0(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r14,1
	ctx.r14.s64 = 1;
	// ori r26,r11,32768
	ctx.r26.u64 = ctx.r11.u64 | 32768;
loc_821FC9C4:
	// lwz r31,84(r27)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r27.u32 + 84);
	// lbz r4,8(r24)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r24.u32 + 8);
	// lwz r29,0(r24)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// subfic r11,r4,64
	ctx.xer.ca = ctx.r4.u32 <= 64;
	ctx.r11.u64 = static_cast<u64>(64) - ctx.r4.u64;
	// ld r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// srd r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 >> (ctx.r11.u8 & 0x7F));
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r29
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x821fcab4
	if (ctx.cr6.lt) goto loc_821FCAB4;
	// clrlwi r11,r30,28
	ctx.r11.u64 = ctx.r30.u32 & 0xF;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmpw cr6,r9,r11
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// sld r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 << (ctx.r11.u8 & 0x7F));
	// std r10,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r10.u64);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r11.u64;
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// bge cr6,0x821fcaac
	if (!ctx.cr6.lt) goto loc_821FCAAC;
loc_821FCA14:
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x821fca40
	if (ctx.cr6.lt) goto loc_821FCA40;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ec330
	ctx.lr = 0x821FCA30;
	sub_821EC330(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x821fca14
	if (ctx.cr6.eq) goto loc_821FCA14;
	// srawi r30,r30,4
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xF) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 4;
	// b 0x821fcaf0
	goto loc_821FCAF0;
loc_821FCA40:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 6;
	// lbz r8,1(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// rldicr r9,r9,8,63
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFFFFFFFFFFFFFFFF;
	// lbz r5,2(r11)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r6,3(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbz r8,5(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 5);
	// lbz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// rldicr r11,r9,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// ld r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r4,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r4.u32);
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// neg r8,r10
	ctx.r8.s64 = static_cast<i64>(-ctx.r10.u64);
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// extsw r8,r8
	ctx.r8.s64 = ctx.r8.s32;
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// sld r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// std r11,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
loc_821FCAAC:
	// srawi r30,r30,4
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xF) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 4;
	// b 0x821fcaf0
	goto loc_821FCAF0;
loc_821FCAB4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x821FCABC;
	sub_821EC4C0(ctx, base);
loc_821FCABC:
	// ld r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x821FCAD8;
	sub_821EC4C0(ctx, base);
	// add r11,r30,r26
	ctx.r11.u64 = ctx.r30.u64 + ctx.r26.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r29
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x821fcabc
	if (ctx.cr6.lt) goto loc_821FCABC;
loc_821FCAF0:
	// lwz r3,84(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 84);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821fd218
	if (!ctx.cr6.eq) goto loc_821FD218;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmpw cr6,r31,r16
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r16.s32, ctx.xer);
	// beq cr6,0x821fcb68
	if (ctx.cr6.eq) goto loc_821FCB68;
	// cmplw cr6,r31,r19
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r19.u32, ctx.xer);
	// blt cr6,0x821fcb1c
	if (ctx.cr6.lt) goto loc_821FCB1C;
	// mr r25,r14
	ctx.r25.u64 = ctx.r14.u64;
loc_821FCB1C:
	// ld r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// lbzx r28,r31,r21
	ctx.r28.u64 = REX_LOAD_U8(ctx.r31.u32 + ctx.r21.u32);
	// rldicl r8,r11,1,63
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// addic. r11,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// rotlwi r30,r8,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// std r9,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, ctx.r9.u64);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bge 0x821fcb48
	if (!ctx.cr0.lt) goto loc_821FCB48;
	// bl 0x821ec3f0
	ctx.lr = 0x821FCB48;
	sub_821EC3F0(ctx, base);
loc_821FCB48:
	// lbzx r11,r31,r20
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + ctx.r20.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821fcb60
	if (ctx.cr6.eq) goto loc_821FCB60;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// neg r31,r11
	ctx.r31.s64 = static_cast<i64>(-ctx.r11.u64);
	// b 0x821fd138
	goto loc_821FD138;
loc_821FCB60:
	// extsb r31,r11
	ctx.r31.s64 = ctx.r11.s8;
	// b 0x821fd138
	goto loc_821FD138;
loc_821FCB68:
	// ld r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// rldicl r8,r11,1,63
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// addic. r11,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// rotlwi r31,r8,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// std r9,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, ctx.r9.u64);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bge 0x821fcb90
	if (!ctx.cr0.lt) goto loc_821FCB90;
	// bl 0x821ec3f0
	ctx.lr = 0x821FCB90;
	sub_821EC3F0(ctx, base);
loc_821FCB90:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x821fcd58
	if (!ctx.cr6.eq) goto loc_821FCD58;
	// lwz r31,84(r27)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r27.u32 + 84);
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821fd218
	if (!ctx.cr6.eq) goto loc_821FD218;
	// lbz r4,8(r24)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r24.u32 + 8);
	// ld r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// subfic r11,r4,64
	ctx.xer.ca = ctx.r4.u32 <= 64;
	ctx.r11.u64 = static_cast<u64>(64) - ctx.r4.u64;
	// lwz r29,0(r24)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// srd r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 >> (ctx.r11.u8 & 0x7F));
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r29
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x821fcc94
	if (ctx.cr6.lt) goto loc_821FCC94;
	// clrlwi r11,r30,28
	ctx.r11.u64 = ctx.r30.u32 & 0xF;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmpw cr6,r9,r11
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// sld r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 << (ctx.r11.u8 & 0x7F));
	// std r10,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r10.u64);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r11.u64;
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// bge cr6,0x821fcc8c
	if (!ctx.cr6.lt) goto loc_821FCC8C;
loc_821FCBF4:
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x821fcc20
	if (ctx.cr6.lt) goto loc_821FCC20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ec330
	ctx.lr = 0x821FCC10;
	sub_821EC330(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x821fcbf4
	if (ctx.cr6.eq) goto loc_821FCBF4;
	// srawi r30,r30,4
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xF) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 4;
	// b 0x821fccd0
	goto loc_821FCCD0;
loc_821FCC20:
	// lbz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 6;
	// lbz r9,1(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// rldicr r8,r8,8,63
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u64, 8) & 0xFFFFFFFFFFFFFFFF;
	// lbz r5,2(r11)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r6,3(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbz r8,5(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 5);
	// lbz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// rldicr r11,r9,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// ld r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r4,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r4.u32);
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// neg r8,r10
	ctx.r8.s64 = static_cast<i64>(-ctx.r10.u64);
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// extsw r8,r8
	ctx.r8.s64 = ctx.r8.s32;
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// sld r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// std r11,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
loc_821FCC8C:
	// srawi r30,r30,4
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xF) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 4;
	// b 0x821fccd0
	goto loc_821FCCD0;
loc_821FCC94:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x821FCC9C;
	sub_821EC4C0(ctx, base);
loc_821FCC9C:
	// ld r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x821FCCB8;
	sub_821EC4C0(ctx, base);
	// add r11,r30,r26
	ctx.r11.u64 = ctx.r30.u64 + ctx.r26.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r29
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x821fcc9c
	if (ctx.cr6.lt) goto loc_821FCC9C;
loc_821FCCD0:
	// lwz r3,84(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 84);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821fd218
	if (!ctx.cr6.eq) goto loc_821FD218;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpw cr6,r11,r16
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r16.s32, ctx.xer);
	// beq cr6,0x821fd218
	if (ctx.cr6.eq) goto loc_821FD218;
	// lbzx r10,r11,r20
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r20.u32);
	// cmplw cr6,r11,r19
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r19.u32, ctx.xer);
	// lbzx r28,r11,r21
	ctx.r28.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r21.u32);
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// blt cr6,0x821fcd10
	if (ctx.cr6.lt) goto loc_821FCD10;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mr r25,r14
	ctx.r25.u64 = ctx.r14.u64;
	// b 0x821fcd14
	goto loc_821FCD14;
loc_821FCD10:
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
loc_821FCD14:
	// lbzx r10,r28,r10
	ctx.r10.u64 = REX_LOAD_U8(ctx.r28.u32 + ctx.r10.u32);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// ld r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// rldicl r8,r11,1,63
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// addic. r11,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// rotlwi r30,r8,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// std r9,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, ctx.r9.u64);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bge 0x821fcd48
	if (!ctx.cr0.lt) goto loc_821FCD48;
	// bl 0x821ec3f0
	ctx.lr = 0x821FCD48;
	sub_821EC3F0(ctx, base);
loc_821FCD48:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821fd138
	if (ctx.cr6.eq) goto loc_821FD138;
	// neg r31,r31
	ctx.r31.s64 = static_cast<i64>(-ctx.r31.u64);
	// b 0x821fd138
	goto loc_821FD138;
loc_821FCD58:
	// lwz r3,84(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 84);
	// ld r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// rldicl r8,r11,1,63
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// addic. r11,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// rotlwi r31,r8,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// std r9,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, ctx.r9.u64);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bge 0x821fcd84
	if (!ctx.cr0.lt) goto loc_821FCD84;
	// bl 0x821ec3f0
	ctx.lr = 0x821FCD84;
	sub_821EC3F0(ctx, base);
loc_821FCD84:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x821fcf4c
	if (!ctx.cr6.eq) goto loc_821FCF4C;
	// lwz r31,84(r27)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r27.u32 + 84);
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821fd218
	if (!ctx.cr6.eq) goto loc_821FD218;
	// lbz r4,8(r24)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r24.u32 + 8);
	// ld r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// subfic r11,r4,64
	ctx.xer.ca = ctx.r4.u32 <= 64;
	ctx.r11.u64 = static_cast<u64>(64) - ctx.r4.u64;
	// lwz r29,0(r24)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// srd r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 >> (ctx.r11.u8 & 0x7F));
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r29
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x821fce88
	if (ctx.cr6.lt) goto loc_821FCE88;
	// clrlwi r11,r30,28
	ctx.r11.u64 = ctx.r30.u32 & 0xF;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmpw cr6,r9,r11
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// sld r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 << (ctx.r11.u8 & 0x7F));
	// std r10,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r10.u64);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r11.u64;
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// bge cr6,0x821fce80
	if (!ctx.cr6.lt) goto loc_821FCE80;
loc_821FCDE8:
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x821fce14
	if (ctx.cr6.lt) goto loc_821FCE14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ec330
	ctx.lr = 0x821FCE04;
	sub_821EC330(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x821fcde8
	if (ctx.cr6.eq) goto loc_821FCDE8;
	// srawi r30,r30,4
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xF) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 4;
	// b 0x821fcec4
	goto loc_821FCEC4;
loc_821FCE14:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 6;
	// lbz r8,1(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// rldicr r9,r9,8,63
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFFFFFFFFFFFFFFFF;
	// lbz r5,2(r11)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r6,3(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbz r8,5(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 5);
	// lbz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// rldicr r11,r9,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// ld r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r4,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r4.u32);
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// neg r8,r10
	ctx.r8.s64 = static_cast<i64>(-ctx.r10.u64);
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// extsw r8,r8
	ctx.r8.s64 = ctx.r8.s32;
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// sld r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// std r11,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
loc_821FCE80:
	// srawi r30,r30,4
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xF) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 4;
	// b 0x821fcec4
	goto loc_821FCEC4;
loc_821FCE88:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x821FCE90;
	sub_821EC4C0(ctx, base);
loc_821FCE90:
	// ld r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x821FCEAC;
	sub_821EC4C0(ctx, base);
	// add r11,r30,r26
	ctx.r11.u64 = ctx.r30.u64 + ctx.r26.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r29
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x821fce90
	if (ctx.cr6.lt) goto loc_821FCE90;
loc_821FCEC4:
	// lwz r3,84(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 84);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821fd218
	if (!ctx.cr6.eq) goto loc_821FD218;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpw cr6,r11,r16
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r16.s32, ctx.xer);
	// beq cr6,0x821fd218
	if (ctx.cr6.eq) goto loc_821FD218;
	// lbzx r9,r11,r20
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r20.u32);
	// cmplw cr6,r11,r19
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r19.u32, ctx.xer);
	// lbzx r10,r11,r21
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r21.u32);
	// extsb r31,r9
	ctx.r31.s64 = ctx.r9.s8;
	// blt cr6,0x821fcf04
	if (ctx.cr6.lt) goto loc_821FCF04;
	// lbzx r11,r31,r15
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + ctx.r15.u32);
	// mr r25,r14
	ctx.r25.u64 = ctx.r14.u64;
	// b 0x821fcf0c
	goto loc_821FCF0C;
loc_821FCF04:
	// lwz r11,92(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// lbzx r11,r31,r11
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
loc_821FCF0C:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r28,r11,1
	ctx.r28.s64 = ctx.r11.s64 + 1;
	// ld r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// rldicl r8,r11,1,63
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// addic. r11,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// rotlwi r30,r8,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// std r9,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, ctx.r9.u64);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bge 0x821fcf3c
	if (!ctx.cr0.lt) goto loc_821FCF3C;
	// bl 0x821ec3f0
	ctx.lr = 0x821FCF3C;
	sub_821EC3F0(ctx, base);
loc_821FCF3C:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821fd138
	if (ctx.cr6.eq) goto loc_821FD138;
	// neg r31,r31
	ctx.r31.s64 = static_cast<i64>(-ctx.r31.u64);
	// b 0x821fd138
	goto loc_821FD138;
loc_821FCF4C:
	// lwz r3,84(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 84);
	// ld r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// rldicl r8,r11,1,63
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// addic. r11,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// rotlwi r30,r8,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// std r9,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, ctx.r9.u64);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bge 0x821fcf78
	if (!ctx.cr0.lt) goto loc_821FCF78;
	// bl 0x821ec3f0
	ctx.lr = 0x821FCF78;
	sub_821EC3F0(ctx, base);
loc_821FCF78:
	// lwz r31,84(r27)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r27.u32 + 84);
	// mr r25,r30
	ctx.r25.u64 = ctx.r30.u64;
	// li r30,6
	ctx.r30.s64 = 6;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r10,16
	ctx.r11.s64 = ctx.r10.s64 + 16;
	// cmplwi cr6,r11,6
	ctx.cr6.Compare<u32>(ctx.r11.u32, 6, ctx.xer);
	// bge cr6,0x821fcff0
	if (!ctx.cr6.lt) goto loc_821FCFF0;
loc_821FCF98:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821fcff0
	if (ctx.cr6.eq) goto loc_821FCFF0;
	// subfic r8,r11,64
	ctx.xer.ca = ctx.r11.u32 <= 64;
	ctx.r8.u64 = static_cast<u64>(64) - ctx.r11.u64;
	// ld r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// subf. r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// clrldi r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// subf r30,r11,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r11.u64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// srd r8,r9,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r9.u64 >> (ctx.r8.u8 & 0x7F));
	// sld r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r9.u64 << (ctx.r11.u8 & 0x7F));
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// std r11,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
	// slw r11,r9,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r30.u8 & 0x3F));
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bge 0x821fcfe0
	if (!ctx.cr0.lt) goto loc_821FCFE0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x821FCFE0;
	sub_821EC3F0(ctx, base);
loc_821FCFE0:
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r10,16
	ctx.r11.s64 = ctx.r10.s64 + 16;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bgt cr6,0x821fcf98
	if (ctx.cr6.gt) goto loc_821FCF98;
loc_821FCFF0:
	// subfic r9,r30,64
	ctx.xer.ca = ctx.r30.u32 <= 64;
	ctx.r9.u64 = static_cast<u64>(64) - ctx.r30.u64;
	// ld r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// clrldi r8,r30,32
	ctx.r8.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// clrldi r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// subf. r10,r30,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r30.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// sld r8,r11,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// srd r9,r11,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r9.u8 & 0x7F));
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// add r30,r11,r29
	ctx.r30.u64 = ctx.r11.u64 + ctx.r29.u64;
	// std r8,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r8.u64);
	// bge 0x821fd02c
	if (!ctx.cr0.lt) goto loc_821FD02C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x821FD02C;
	sub_821EC3F0(ctx, base);
loc_821FD02C:
	// lwz r3,84(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 84);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// ld r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// rldicr r11,r11,1,62
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// std r11,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, ctx.r11.u64);
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bge 0x821fd054
	if (!ctx.cr0.lt) goto loc_821FD054;
	// bl 0x821ec3f0
	ctx.lr = 0x821FD054;
	sub_821EC3F0(ctx, base);
loc_821FD054:
	// lwz r31,84(r27)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r27.u32 + 84);
	// li r30,12
	ctx.r30.s64 = 12;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r9,16
	ctx.r11.s64 = ctx.r9.s64 + 16;
	// cmplwi cr6,r11,12
	ctx.cr6.Compare<u32>(ctx.r11.u32, 12, ctx.xer);
	// bge cr6,0x821fd0c8
	if (!ctx.cr6.lt) goto loc_821FD0C8;
loc_821FD070:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821fd0c8
	if (ctx.cr6.eq) goto loc_821FD0C8;
	// subfic r8,r11,64
	ctx.xer.ca = ctx.r11.u32 <= 64;
	ctx.r8.u64 = static_cast<u64>(64) - ctx.r11.u64;
	// ld r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// subf. r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// clrldi r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// subf r30,r11,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r11.u64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// stw r9,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// srd r8,r10,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r10.u64 >> (ctx.r8.u8 & 0x7F));
	// sld r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 << (ctx.r11.u8 & 0x7F));
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// std r11,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
	// slw r11,r10,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r30.u8 & 0x3F));
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bge 0x821fd0b8
	if (!ctx.cr0.lt) goto loc_821FD0B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x821FD0B8;
	sub_821EC3F0(ctx, base);
loc_821FD0B8:
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r9,16
	ctx.r11.s64 = ctx.r9.s64 + 16;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bgt cr6,0x821fd070
	if (ctx.cr6.gt) goto loc_821FD070;
loc_821FD0C8:
	// subfic r9,r30,64
	ctx.xer.ca = ctx.r30.u32 <= 64;
	ctx.r9.u64 = static_cast<u64>(64) - ctx.r30.u64;
	// ld r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// clrldi r8,r30,32
	ctx.r8.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// clrldi r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// subf. r10,r30,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r30.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// sld r8,r11,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// srd r9,r11,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r9.u8 & 0x7F));
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// add r30,r11,r29
	ctx.r30.u64 = ctx.r11.u64 + ctx.r29.u64;
	// std r8,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r8.u64);
	// bge 0x821fd104
	if (!ctx.cr0.lt) goto loc_821FD104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x821FD104;
	sub_821EC3F0(ctx, base);
loc_821FD104:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,2047
	ctx.cr6.Compare<i32>(ctx.r30.s32, 2047, ctx.xer);
	// ble cr6,0x821fd114
	if (!ctx.cr6.gt) goto loc_821FD114;
	// addi r31,r30,-4096
	ctx.r31.s64 = ctx.r30.s64 + -4096;
loc_821FD114:
	// lwz r3,84(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 84);
	// ld r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// rldicr r11,r11,1,62
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// std r11,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, ctx.r11.u64);
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bge 0x821fd138
	if (!ctx.cr0.lt) goto loc_821FD138;
	// bl 0x821ec3f0
	ctx.lr = 0x821FD138;
	sub_821EC3F0(ctx, base);
loc_821FD138:
	// lwz r11,84(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 84);
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821fd218
	if (!ctx.cr6.eq) goto loc_821FD218;
	// add r11,r28,r23
	ctx.r11.u64 = ctx.r28.u64 + ctx.r23.u64;
	// cmplwi cr6,r11,64
	ctx.cr6.Compare<u32>(ctx.r11.u32, 64, ctx.xer);
	// bge cr6,0x821fd218
	if (!ctx.cr6.lt) goto loc_821FD218;
	// lwz r10,1828(r27)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r27.u32 + 1828);
	// lbzx r10,r10,r11
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// clrlwi r9,r10,29
	ctx.r9.u64 = ctx.r10.u32 & 0x7;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821fd180
	if (ctx.cr6.eq) goto loc_821FD180;
	// srawi r10,r10,3
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// clrlwi r10,r10,29
	ctx.r10.u64 = ctx.r10.u32 & 0x7;
	// slw r10,r14,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r14.u32 << (ctx.r10.u8 & 0x3F));
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r10,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
loc_821FD180:
	// cmpwi cr6,r31,1
	ctx.cr6.Compare<i32>(ctx.r31.s32, 1, ctx.xer);
	// bne cr6,0x821fd1a0
	if (!ctx.cr6.eq) goto loc_821FD1A0;
	// lbzx r10,r11,r22
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r22.u32);
	// lwz r9,1760(r27)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r27.u32 + 1760);
	// lwz r8,304(r27)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r27.u32 + 304);
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// stwx r8,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// b 0x821fd1f8
	goto loc_821FD1F8;
loc_821FD1A0:
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// bne cr6,0x821fd1c0
	if (!ctx.cr6.eq) goto loc_821FD1C0;
	// lbzx r10,r11,r22
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r22.u32);
	// lwz r9,1760(r27)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r27.u32 + 1760);
	// lwz r8,308(r27)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r27.u32 + 308);
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// stwx r8,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// b 0x821fd1f8
	goto loc_821FD1F8;
loc_821FD1C0:
	// lwz r8,1760(r27)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r27.u32 + 1760);
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// ble cr6,0x821fd1e4
	if (!ctx.cr6.gt) goto loc_821FD1E4;
	// lbzx r9,r11,r22
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r22.u32);
	// mullw r10,r31,r18
	ctx.r10.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r18.s32);
	// add r10,r10,r17
	ctx.r10.u64 = ctx.r10.u64 + ctx.r17.u64;
	// rotlwi r9,r9,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// stwx r10,r9,r8
	REX_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r10.u32);
	// b 0x821fd1f8
	goto loc_821FD1F8;
loc_821FD1E4:
	// lbzx r10,r11,r22
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r22.u32);
	// mullw r9,r31,r18
	ctx.r9.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r18.s32);
	// subf r9,r17,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r17.u64;
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// stwx r9,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
loc_821FD1F8:
	// addi r23,r11,1
	ctx.r23.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r25,0
	ctx.cr6.Compare<i32>(ctx.r25.s32, 0, ctx.xer);
	// beq cr6,0x821fc9c4
	if (ctx.cr6.eq) goto loc_821FC9C4;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,1940(r27)
	REX_STORE_U32(ctx.r27.u32 + 1940, ctx.r11.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
loc_821FD218:
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822390B8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x822390C0;
	__savegprlr_27(ctx, base);
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// rlwinm r27,r10,0,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,152(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 152);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822390ec
	if (ctx.cr6.eq) goto loc_822390EC;
	// lwz r10,15620(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 15620);
	// bl 0x822374c8
	ctx.lr = 0x822390E4;
	sub_822374C8(ctx, base);
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
loc_822390EC:
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822374c8
	ctx.lr = 0x822390F8;
	sub_822374C8(ctx, base);
	// lwz r30,724(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 724);
	// addi r29,r1,80
	ctx.r29.s64 = ctx.r1.s64 + 80;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x82239134
	if (!ctx.cr6.gt) goto loc_82239134;
	// rlwinm r27,r27,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
loc_8223910C:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822f4110
	ctx.lr = 0x8223911C;
	sub_822F4110(ctx, base);
	// lwz r11,15620(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15620);
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
	// addi r29,r29,32
	ctx.r29.s64 = ctx.r29.s64 + 32;
	// add r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 + ctx.r28.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x8223910c
	if (!ctx.cr6.eq) goto loc_8223910C;
loc_82239134:
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8223AF28) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x8223AF30;
	__savegprlr_14(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r15,r4
	ctx.r15.u64 = ctx.r4.u64;
	// mr r17,r5
	ctx.r17.u64 = ctx.r5.u64;
	// mr r14,r6
	ctx.r14.u64 = ctx.r6.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,248(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 248);
	// lwz r10,252(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 252);
	// mr r19,r30
	ctx.r19.u64 = ctx.r30.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r21,352(r31)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// lwz r24,84(r31)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r17,292(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 292, ctx.r17.u32);
	// stw r14,300(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 300, ctx.r14.u32);
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stw r21,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r21.u32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// stb r11,4(r15)
	REX_STORE_U8(ctx.r15.u32 + 4, ctx.r11.u8);
	// blt cr6,0x8223b4ac
	if (ctx.cr6.lt) goto loc_8223B4AC;
	// cmplwi cr6,r10,62
	ctx.cr6.Compare<u32>(ctx.r10.u32, 62, ctx.xer);
	// bgt cr6,0x8223b4ac
	if (ctx.cr6.gt) goto loc_8223B4AC;
	// lwz r11,0(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// rlwinm r11,r11,0,10,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF3FFFFF;
	// rlwinm r11,r11,0,4,2
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFEFFFFFFF;
	// oris r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 131072;
	// stw r11,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r11.u32);
	// lwz r11,348(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 348);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8223affc
	if (!ctx.cr6.eq) goto loc_8223AFFC;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223afe4
	if (!ctx.cr0.lt) goto loc_8223AFE4;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223AFE4;
	sub_821EC3F0(ctx, base);
loc_8223AFE4:
	// cntlzw r11,r29
	ctx.r11.u64 = ctx.r29.u32 == 0 ? 32 : __builtin_clz(ctx.r29.u32);
	// lwz r10,0(r15)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// rlwimi r10,r11,8,21,23
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x700) | (ctx.r10.u64 & 0xFFFFFFFFFFFFF8FF);
	// stw r10,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r10.u32);
loc_8223AFFC:
	// lwz r11,0(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// lwz r10,344(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// rlwinm r20,r11,24,29,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x7;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r20,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r20.u32);
	// bne cr6,0x8223b04c
	if (!ctx.cr6.eq) goto loc_8223B04C;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223b040
	if (!ctx.cr0.lt) goto loc_8223B040;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223B040;
	sub_821EC3F0(ctx, base);
loc_8223B040:
	// lwz r11,0(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// rlwimi r11,r29,31,0,0
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x80000000) | (ctx.r11.u64 & 0xFFFFFFFF7FFFFFFF);
	// stw r11,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r11.u32);
loc_8223B04C:
	// lwz r11,21632(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 21632);
	// li r16,5
	ctx.r16.s64 = 5;
	// li r18,3
	ctx.r18.s64 = 3;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223b0f8
	if (ctx.cr6.eq) goto loc_8223B0F8;
	// lwz r11,0(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// rlwinm r11,r11,0,21,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x700;
	// cmplwi cr6,r11,256
	ctx.cr6.Compare<u32>(ctx.r11.u32, 256, ctx.xer);
	// bne cr6,0x8223b0f8
	if (!ctx.cr6.eq) goto loc_8223B0F8;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223b09c
	if (!ctx.cr0.lt) goto loc_8223B09C;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223B09C;
	sub_821EC3F0(ctx, base);
loc_8223B09C:
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x8223b0ec
	if (!ctx.cr6.eq) goto loc_8223B0EC;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223b0d0
	if (!ctx.cr0.lt) goto loc_8223B0D0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223B0D0;
	sub_821EC3F0(ctx, base);
loc_8223B0D0:
	// lwz r11,0(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8223b0e4
	if (ctx.cr6.eq) goto loc_8223B0E4;
	// rlwimi r11,r16,8,21,23
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 8) & 0x700) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF8FF);
	// b 0x8223b0e8
	goto loc_8223B0E8;
loc_8223B0E4:
	// rlwimi r11,r18,9,21,23
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r18.u32 | (ctx.r18.u64 << 32), 9) & 0x700) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF8FF);
loc_8223B0E8:
	// stw r11,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r11.u32);
loc_8223B0EC:
	// lwz r11,20(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8223b4ac
	if (!ctx.cr6.eq) goto loc_8223B4AC;
loc_8223B0F8:
	// lwz r11,0(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// rlwinm r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223b47c
	if (ctx.cr6.eq) goto loc_8223B47C;
	// stw r30,12(r15)
	REX_STORE_U32(ctx.r15.u32 + 12, ctx.r30.u32);
	// cmplwi cr6,r20,0
	ctx.cr6.Compare<u32>(ctx.r20.u32, 0, ctx.xer);
	// sth r30,16(r15)
	REX_STORE_U16(ctx.r15.u32 + 16, ctx.r30.u16);
	// bne cr6,0x8223b194
	if (!ctx.cr6.eq) goto loc_8223B194;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// stw r30,0(r21)
	REX_STORE_U32(ctx.r21.u32 + 0, ctx.r30.u32);
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// li r6,1
	ctx.r6.s64 = 1;
	// rlwinm r5,r14,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r14.u32 | (ctx.r14.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r4,r17,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r17.u32 | (ctx.r17.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82254a50
	ctx.lr = 0x8223B138;
	sub_82254A50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223b184
	if (ctx.cr6.eq) goto loc_8223B184;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r30,r11,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223b16c
	if (!ctx.cr0.lt) goto loc_8223B16C;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223B16C;
	sub_821EC3F0(ctx, base);
loc_8223B16C:
	// extsb r11,r30
	ctx.r11.s64 = ctx.r30.s8;
	// lwz r10,0(r21)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwimi r11,r10,0,0,29
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC) | (ctx.r11.u64 & 0xFFFFFFFF00000003);
	// stw r11,0(r21)
	REX_STORE_U32(ctx.r21.u32 + 0, ctx.r11.u32);
	// b 0x8223c158
	goto loc_8223C158;
loc_8223B184:
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r11,0(r21)
	REX_STORE_U32(ctx.r21.u32 + 0, ctx.r11.u32);
	// b 0x8223c158
	goto loc_8223C158;
loc_8223B194:
	// lwz r11,0(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// rlwinm r23,r17,1,0,30
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r17.u32 | (ctx.r17.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r11,24,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x7;
	// cmplwi cr6,r11,5
	ctx.cr6.Compare<u32>(ctx.r11.u32, 5, ctx.xer);
	// bne cr6,0x8223b2a0
	if (!ctx.cr6.eq) goto loc_8223B2A0;
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// rlwinm r22,r14,1,0,30
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r14.u32 | (ctx.r14.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r30,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r30,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r30,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
loc_8223B1C4:
	// srawi r11,r29,1
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 1;
	// lwz r9,136(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// clrlwi r10,r29,31
	ctx.r10.u64 = ctx.r29.u32 & 0x1;
	// add r27,r11,r22
	ctx.r27.u64 = ctx.r11.u64 + ctx.r22.u64;
	// add r28,r10,r23
	ctx.r28.u64 = ctx.r10.u64 + ctx.r23.u64;
	// mullw r11,r9,r27
	ctx.r11.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r27.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// add r26,r11,r28
	ctx.r26.u64 = ctx.r11.u64 + ctx.r28.u64;
	// bl 0x82254a50
	ctx.lr = 0x8223B200;
	sub_82254A50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223b24c
	if (ctx.cr6.eq) goto loc_8223B24C;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r25,r11,0
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223b234
	if (!ctx.cr0.lt) goto loc_8223B234;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223B234;
	sub_821EC3F0(ctx, base);
loc_8223B234:
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// extsb r10,r25
	ctx.r10.s64 = ctx.r25.s8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwzx r9,r30,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// rlwimi r10,r9,0,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// stwx r10,r30,r11
	REX_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
loc_8223B24C:
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// add r6,r30,r11
	ctx.r6.u64 = ctx.r30.u64 + ctx.r11.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822297c0
	ctx.lr = 0x8223B268;
	sub_822297C0(ctx, base);
	// lwz r10,1772(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1772);
	// rlwinm r11,r26,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// cmpwi cr6,r30,16
	ctx.cr6.Compare<i32>(ctx.r30.s32, 16, ctx.xer);
	// lhz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// sth r9,2(r10)
	REX_STORE_U16(ctx.r10.u32 + 2, ctx.r9.u16);
	// lwz r10,1776(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1776);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// sth r10,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// blt cr6,0x8223b1c4
	if (ctx.cr6.lt) goto loc_8223B1C4;
	// b 0x8223c150
	goto loc_8223C150;
loc_8223B2A0:
	// cmplwi cr6,r11,6
	ctx.cr6.Compare<u32>(ctx.r11.u32, 6, ctx.xer);
	// bne cr6,0x8223b3b8
	if (!ctx.cr6.eq) goto loc_8223B3B8;
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// rlwinm r22,r14,1,0,30
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r14.u32 | (ctx.r14.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r30,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r30,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r30,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
loc_8223B2C4:
	// srawi r11,r29,1
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 1;
	// lwz r9,136(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// clrlwi r10,r29,31
	ctx.r10.u64 = ctx.r29.u32 & 0x1;
	// add r26,r11,r22
	ctx.r26.u64 = ctx.r11.u64 + ctx.r22.u64;
	// add r27,r10,r23
	ctx.r27.u64 = ctx.r10.u64 + ctx.r23.u64;
	// mullw r11,r9,r26
	ctx.r11.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r26.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// add r28,r11,r27
	ctx.r28.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x82254a50
	ctx.lr = 0x8223B300;
	sub_82254A50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223b34c
	if (ctx.cr6.eq) goto loc_8223B34C;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r25,r11,0
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223b334
	if (!ctx.cr0.lt) goto loc_8223B334;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223B334;
	sub_821EC3F0(ctx, base);
loc_8223B334:
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// extsb r10,r25
	ctx.r10.s64 = ctx.r25.s8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwzx r9,r30,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// rlwimi r10,r9,0,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// stwx r10,r30,r11
	REX_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
loc_8223B34C:
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// add r6,r30,r11
	ctx.r6.u64 = ctx.r30.u64 + ctx.r11.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822297c0
	ctx.lr = 0x8223B368;
	sub_822297C0(ctx, base);
	// lwz r9,136(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r11,1772(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1772);
	// rlwinm r10,r28,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// add r9,r9,r28
	ctx.r9.u64 = ctx.r9.u64 + ctx.r28.u64;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lhzx r8,r11,r10
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r30,8
	ctx.cr6.Compare<i32>(ctx.r30.s32, 8, ctx.xer);
	// sthx r8,r9,r11
	REX_STORE_U16(ctx.r9.u32 + ctx.r11.u32, ctx.r8.u16);
	// lwz r9,136(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r11,1776(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1776);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r9,r28
	ctx.r9.u64 = ctx.r9.u64 + ctx.r28.u64;
	// lhzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r10,r9,r11
	REX_STORE_U16(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u16);
	// blt cr6,0x8223b2c4
	if (ctx.cr6.lt) goto loc_8223B2C4;
	// b 0x8223c150
	goto loc_8223C150;
loc_8223B3B8:
	// stw r30,0(r21)
	REX_STORE_U32(ctx.r21.u32 + 0, ctx.r30.u32);
	// rlwinm r25,r14,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r14.u32 | (ctx.r14.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r30,4(r21)
	REX_STORE_U32(ctx.r21.u32 + 4, ctx.r30.u32);
	// mr r29,r21
	ctx.r29.u64 = ctx.r21.u64;
	// stw r30,8(r21)
	REX_STORE_U32(ctx.r21.u32 + 8, ctx.r30.u32);
	// stw r30,12(r21)
	REX_STORE_U32(ctx.r21.u32 + 12, ctx.r30.u32);
loc_8223B3D0:
	// clrlwi r10,r30,31
	ctx.r10.u64 = ctx.r30.u32 & 0x1;
	// srawi r11,r30,1
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 1;
	// add r28,r10,r23
	ctx.r28.u64 = ctx.r10.u64 + ctx.r23.u64;
	// add r27,r11,r25
	ctx.r27.u64 = ctx.r11.u64 + ctx.r25.u64;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// bl 0x82254a50
	ctx.lr = 0x8223B3FC;
	sub_82254A50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223b444
	if (ctx.cr6.eq) goto loc_8223B444;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r26,r11,0
	ctx.r26.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223b430
	if (!ctx.cr0.lt) goto loc_8223B430;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223B430;
	sub_821EC3F0(ctx, base);
loc_8223B430:
	// extsb r11,r26
	ctx.r11.s64 = ctx.r26.s8;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwimi r11,r10,0,0,29
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC) | (ctx.r11.u64 & 0xFFFFFFFF00000003);
	// b 0x8223b44c
	goto loc_8223B44C;
loc_8223B444:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
loc_8223B44C:
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822297c0
	ctx.lr = 0x8223B468;
	sub_822297C0(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r30,4
	ctx.cr6.Compare<i32>(ctx.r30.s32, 4, ctx.xer);
	// blt cr6,0x8223b3d0
	if (ctx.cr6.lt) goto loc_8223B3D0;
	// b 0x8223c150
	goto loc_8223C150;
loc_8223B47C:
	// cmplwi cr6,r20,0
	ctx.cr6.Compare<u32>(ctx.r20.u32, 0, ctx.xer);
	// bne cr6,0x8223b64c
	if (!ctx.cr6.eq) goto loc_8223B64C;
	// lwz r11,21596(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 21596);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,2376(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 2376);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223b4b8
	if (ctx.cr6.eq) goto loc_8223B4B8;
	// lwz r5,352(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// bl 0x82200770
	ctx.lr = 0x8223B4A0;
	sub_82200770(ctx, base);
	// lwz r11,20(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223b4c4
	if (ctx.cr6.eq) goto loc_8223B4C4;
loc_8223B4AC:
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
loc_8223B4B8:
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// bl 0x82254468
	ctx.lr = 0x8223B4C4;
	sub_82254468(ctx, base);
loc_8223B4C4:
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// li r6,1
	ctx.r6.s64 = 1;
	// rlwinm r5,r14,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r14.u32 | (ctx.r14.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r4,r17,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r17.u32 | (ctx.r17.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r21)
	REX_STORE_U32(ctx.r21.u32 + 0, ctx.r11.u32);
	// bl 0x82254a50
	ctx.lr = 0x8223B4EC;
	sub_82254A50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223b544
	if (ctx.cr6.eq) goto loc_8223B544;
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8223b544
	if (!ctx.cr6.eq) goto loc_8223B544;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223b530
	if (!ctx.cr0.lt) goto loc_8223B530;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223B530;
	sub_821EC3F0(ctx, base);
loc_8223B530:
	// extsb r11,r29
	ctx.r11.s64 = ctx.r29.s8;
	// lwz r10,0(r21)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwimi r11,r10,0,0,29
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC) | (ctx.r11.u64 & 0xFFFFFFFF00000003);
	// stw r11,0(r21)
	REX_STORE_U32(ctx.r21.u32 + 0, ctx.r11.u32);
loc_8223B544:
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8223b5e0
	if (!ctx.cr6.eq) goto loc_8223B5E0;
	// lwz r11,0(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// oris r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 1073741824;
	// stw r11,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r11.u32);
	// lwz r11,280(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 280);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223b590
	if (ctx.cr6.eq) goto loc_8223B590;
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223b590
	if (ctx.cr6.eq) goto loc_8223B590;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223ad98
	ctx.lr = 0x8223B588;
	sub_8223AD98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8223b4ac
	if (!ctx.cr6.eq) goto loc_8223B4AC;
loc_8223B590:
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223c10c
	if (ctx.cr6.eq) goto loc_8223C10C;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r30,r11,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223b5cc
	if (!ctx.cr0.lt) goto loc_8223B5CC;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223B5CC;
	sub_821EC3F0(ctx, base);
loc_8223B5CC:
	// lwz r10,0(r15)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// rlwimi r10,r11,3,27,28
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x18) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFE7);
	// stw r10,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r10.u32);
	// b 0x8223c10c
	goto loc_8223C10C;
loc_8223B5E0:
	// lwz r10,328(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r27,392(r31)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r31.u32 + 392);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8223b600
	if (ctx.cr6.eq) goto loc_8223B600;
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// li r26,1
	ctx.r26.s64 = 1;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8223b604
	if (ctx.cr6.eq) goto loc_8223B604;
loc_8223B600:
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
loc_8223B604:
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223b64c
	if (ctx.cr6.eq) goto loc_8223B64C;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223b63c
	if (!ctx.cr0.lt) goto loc_8223B63C;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223B63C;
	sub_821EC3F0(ctx, base);
loc_8223B63C:
	// lwz r10,0(r15)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// rlwimi r10,r11,3,27,28
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x18) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFE7);
	// stw r10,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r10.u32);
loc_8223B64C:
	// lwz r11,2140(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2140);
	// ld r10,0(r24)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lbz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + 8);
	// lwz r29,0(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// subfic r11,r4,64
	ctx.xer.ca = ctx.r4.u32 <= 64;
	ctx.r11.u64 = static_cast<u64>(64) - ctx.r4.u64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// srd r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 >> (ctx.r11.u8 & 0x7F));
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r29
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// extsh r17,r11
	ctx.r17.s64 = ctx.r11.s16;
	// lis r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r17,0
	ctx.cr6.Compare<i32>(ctx.r17.s32, 0, ctx.xer);
	// ori r14,r11,32768
	ctx.r14.u64 = ctx.r11.u64 | 32768;
	// blt cr6,0x8223b744
	if (ctx.cr6.lt) goto loc_8223B744;
	// clrlwi r11,r17,28
	ctx.r11.u64 = ctx.r17.u32 & 0xF;
	// lwz r9,8(r24)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// cmpw cr6,r9,r11
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// sld r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 << (ctx.r11.u8 & 0x7F));
	// std r10,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r10.u64);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r11.u64;
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge cr6,0x8223b73c
	if (!ctx.cr6.lt) goto loc_8223B73C;
loc_8223B6A4:
	// lwz r10,16(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 16);
	// lwz r11,12(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 12);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8223b6d0
	if (ctx.cr6.lt) goto loc_8223B6D0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec330
	ctx.lr = 0x8223B6C0;
	sub_821EC330(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8223b6a4
	if (ctx.cr6.eq) goto loc_8223B6A4;
	// srawi r17,r17,4
	ctx.xer.ca = (ctx.r17.s32 < 0) & ((ctx.r17.u32 & 0xF) != 0);
	ctx.r17.s64 = ctx.r17.s32 >> 4;
	// b 0x8223b780
	goto loc_8223B780;
loc_8223B6D0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 6;
	// lbz r8,1(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// rldicr r9,r9,8,63
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFFFFFFFFFFFFFFFF;
	// lbz r5,2(r11)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r6,3(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbz r8,5(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 5);
	// lbz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// rldicr r11,r9,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// ld r9,0(r24)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r4,12(r24)
	REX_STORE_U32(ctx.r24.u32 + 12, ctx.r4.u32);
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// neg r8,r10
	ctx.r8.s64 = static_cast<i64>(-ctx.r10.u64);
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// extsw r8,r8
	ctx.r8.s64 = ctx.r8.s32;
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// sld r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// std r11,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r11.u64);
loc_8223B73C:
	// srawi r17,r17,4
	ctx.xer.ca = (ctx.r17.s32 < 0) & ((ctx.r17.u32 & 0xF) != 0);
	ctx.r17.s64 = ctx.r17.s32 >> 4;
	// b 0x8223b780
	goto loc_8223B780;
loc_8223B744:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8223B74C;
	sub_821EC4C0(ctx, base);
loc_8223B74C:
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r28,r11,r17
	ctx.r28.u64 = ctx.r11.u64 + ctx.r17.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8223B768;
	sub_821EC4C0(ctx, base);
	// add r11,r28,r14
	ctx.r11.u64 = ctx.r28.u64 + ctx.r14.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r29
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// extsh r17,r11
	ctx.r17.s64 = ctx.r11.s16;
	// cmpwi cr6,r17,0
	ctx.cr6.Compare<i32>(ctx.r17.s32, 0, ctx.xer);
	// blt cr6,0x8223b74c
	if (ctx.cr6.lt) goto loc_8223B74C;
loc_8223B780:
	// lwz r11,20(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 20);
	// mr r19,r17
	ctx.r19.u64 = ctx.r17.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8223b4ac
	if (!ctx.cr6.eq) goto loc_8223B4AC;
	// lwz r11,280(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 280);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223b7b8
	if (ctx.cr6.eq) goto loc_8223B7B8;
	// cmplwi cr6,r20,0
	ctx.cr6.Compare<u32>(ctx.r20.u32, 0, ctx.xer);
	// bne cr6,0x8223b7b8
	if (!ctx.cr6.eq) goto loc_8223B7B8;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223ad98
	ctx.lr = 0x8223B7B0;
	sub_8223AD98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8223b4ac
	if (!ctx.cr6.eq) goto loc_8223B4AC;
loc_8223B7B8:
	// lwz r11,0(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// cmplwi cr6,r20,1
	ctx.cr6.Compare<u32>(ctx.r20.u32, 1, ctx.xer);
	// rlwinm r11,r11,0,2,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
	// stw r11,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r11.u32);
	// bne cr6,0x8223bb3c
	if (!ctx.cr6.eq) goto loc_8223BB3C;
	// lwz r29,88(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// rlwinm r21,r17,0,26,27
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r17.u32 | (ctx.r17.u64 << 32), 0) & 0x30;
	// lwz r16,300(r1)
	ctx.r16.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 300);
	// mr r22,r30
	ctx.r22.u64 = ctx.r30.u64;
	// lwz r19,292(r1)
	ctx.r19.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 292);
	// mr r20,r30
	ctx.r20.u64 = ctx.r30.u64;
	// mr r18,r30
	ctx.r18.u64 = ctx.r30.u64;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// mr r23,r30
	ctx.r23.u64 = ctx.r30.u64;
loc_8223B7F0:
	// li r11,1
	ctx.r11.s64 = 1;
	// slw r11,r11,r28
	ctx.r11.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r28.u8 & 0x3F));
	// and r11,r11,r17
	ctx.r11.u64 = ctx.r11.u64 & ctx.r17.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223b844
	if (ctx.cr6.eq) goto loc_8223B844;
	// lwz r11,21596(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 21596);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,2376(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 2376);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223b834
	if (ctx.cr6.eq) goto loc_8223B834;
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// add r5,r23,r11
	ctx.r5.u64 = ctx.r23.u64 + ctx.r11.u64;
	// bl 0x82200770
	ctx.lr = 0x8223B824;
	sub_82200770(ctx, base);
	// lwz r11,20(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8223b4ac
	if (!ctx.cr6.eq) goto loc_8223B4AC;
	// b 0x8223b848
	goto loc_8223B848;
loc_8223B834:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// bl 0x82254468
	ctx.lr = 0x8223B840;
	sub_82254468(ctx, base);
	// b 0x8223b848
	goto loc_8223B848;
loc_8223B844:
	// stw r30,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
loc_8223B848:
	// clrlwi r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r10,r19,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r8,r16,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r9,r28,1
	ctx.xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r28.s32 >> 1;
	// add r26,r11,r10
	ctx.r26.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r7,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFC;
	// add r27,r9,r8
	ctx.r27.u64 = ctx.r9.u64 + ctx.r8.u64;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82254a50
	ctx.lr = 0x8223B888;
	sub_82254A50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223b8e0
	if (ctx.cr6.eq) goto loc_8223B8E0;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8223b8e0
	if (!ctx.cr6.eq) goto loc_8223B8E0;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r25,r11,0
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223b8cc
	if (!ctx.cr0.lt) goto loc_8223B8CC;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223B8CC;
	sub_821EC3F0(ctx, base);
loc_8223B8CC:
	// extsb r11,r25
	ctx.r11.s64 = ctx.r25.s8;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwimi r11,r10,0,0,29
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC) | (ctx.r11.u64 & 0xFFFFFFFF00000003);
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_8223B8E0:
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822297c0
	ctx.lr = 0x8223B8F8;
	sub_822297C0(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// cmpwi cr6,r25,0
	ctx.cr6.Compare<i32>(ctx.r25.s32, 0, ctx.xer);
	// beq cr6,0x8223b918
	if (ctx.cr6.eq) goto loc_8223B918;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222b148
	ctx.lr = 0x8223B914;
	sub_8222B148(ctx, base);
	// or r18,r3,r18
	ctx.r18.u64 = ctx.r3.u64 | ctx.r18.u64;
loc_8223B918:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// slw r10,r25,r28
	ctx.r10.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r25.u32 << (ctx.r28.u8 & 0x3F));
	// addi r23,r23,4
	ctx.r23.s64 = ctx.r23.s64 + 4;
	// rlwinm r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	// add r20,r25,r20
	ctx.r20.u64 = ctx.r25.u64 + ctx.r20.u64;
	// or r22,r10,r22
	ctx.r22.u64 = ctx.r10.u64 | ctx.r22.u64;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r23,16
	ctx.cr6.Compare<i32>(ctx.r23.s32, 16, ctx.xer);
	// slw r11,r11,r28
	ctx.r11.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r28.u8 & 0x3F));
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// or r21,r11,r21
	ctx.r21.u64 = ctx.r11.u64 | ctx.r21.u64;
	// blt cr6,0x8223b7f0
	if (ctx.cr6.lt) goto loc_8223B7F0;
	// cmpwi cr6,r20,3
	ctx.cr6.Compare<i32>(ctx.r20.s32, 3, ctx.xer);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// blt cr6,0x8223b958
	if (ctx.cr6.lt) goto loc_8223B958;
	// li r11,48
	ctx.r11.s64 = 48;
loc_8223B958:
	// lwz r10,392(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 392);
	// or r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 | ctx.r22.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8223b974
	if (ctx.cr6.eq) goto loc_8223B974;
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// li r27,1
	ctx.r27.s64 = 1;
	// bne cr6,0x8223b978
	if (!ctx.cr6.eq) goto loc_8223B978;
loc_8223B974:
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
loc_8223B978:
	// lwz r10,328(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 328);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8223b994
	if (ctx.cr6.eq) goto loc_8223B994;
	// andc r11,r21,r11
	ctx.r11.u64 = ctx.r21.u64 & ~ctx.r11.u64;
	// li r26,1
	ctx.r26.s64 = 1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8223b998
	if (!ctx.cr6.eq) goto loc_8223B998;
loc_8223B994:
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
loc_8223B998:
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// bne cr6,0x8223b9ac
	if (!ctx.cr6.eq) goto loc_8223B9AC;
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// beq cr6,0x8223b9b0
	if (ctx.cr6.eq) goto loc_8223B9B0;
loc_8223B9AC:
	// li r29,1
	ctx.r29.s64 = 1;
loc_8223B9B0:
	// cmpwi cr6,r20,2
	ctx.cr6.Compare<i32>(ctx.r20.s32, 2, ctx.xer);
	// ble cr6,0x8223b9cc
	if (!ctx.cr6.gt) goto loc_8223B9CC;
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222b1d8
	ctx.lr = 0x8223B9C8;
	sub_8222B1D8(ctx, base);
	// or r18,r3,r18
	ctx.r18.u64 = ctx.r3.u64 | ctx.r18.u64;
loc_8223B9CC:
	// lwz r11,280(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 280);
	// mr r19,r21
	ctx.r19.u64 = ctx.r21.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223b9f8
	if (ctx.cr6.eq) goto loc_8223B9F8;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8223b9f8
	if (ctx.cr6.eq) goto loc_8223B9F8;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223ad98
	ctx.lr = 0x8223B9F0;
	sub_8223AD98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8223b4ac
	if (!ctx.cr6.eq) goto loc_8223B4AC;
loc_8223B9F8:
	// cmpwi cr6,r18,0
	ctx.cr6.Compare<i32>(ctx.r18.s32, 0, ctx.xer);
	// beq cr6,0x8223ba3c
	if (ctx.cr6.eq) goto loc_8223BA3C;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223ba2c
	if (!ctx.cr0.lt) goto loc_8223BA2C;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223BA2C;
	sub_821EC3F0(ctx, base);
loc_8223BA2C:
	// lwz r10,0(r15)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// rlwimi r10,r11,3,27,28
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x18) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFE7);
	// stw r10,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r10.u32);
loc_8223BA3C:
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x8223bab8
	if (ctx.cr6.eq) goto loc_8223BAB8;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r28,r11,0
	ctx.r28.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223ba70
	if (!ctx.cr0.lt) goto loc_8223BA70;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223BA70;
	sub_821EC3F0(ctx, base);
loc_8223BA70:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x8223baac
	if (ctx.cr6.eq) goto loc_8223BAAC;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223baa8
	if (!ctx.cr0.lt) goto loc_8223BAA8;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223BAA8;
	sub_821EC3F0(ctx, base);
loc_8223BAA8:
	// add r11,r29,r28
	ctx.r11.u64 = ctx.r29.u64 + ctx.r28.u64;
loc_8223BAAC:
	// lwz r10,0(r15)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// rlwimi r10,r11,22,8,9
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0xC00000) | (ctx.r10.u64 & 0xFFFFFFFFFF3FFFFF);
loc_8223BAB4:
	// stw r10,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r10.u32);
loc_8223BAB8:
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x8223c0fc
	if (ctx.cr6.eq) goto loc_8223C0FC;
	// lwz r11,2516(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2516);
	// ld r10,0(r24)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lbz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + 8);
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// subfic r11,r4,64
	ctx.xer.ca = ctx.r4.u32 <= 64;
	ctx.r11.u64 = static_cast<u64>(64) - ctx.r4.u64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// srd r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 >> (ctx.r11.u8 & 0x7F));
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r28
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r28.u32);
	// extsh r29,r11
	ctx.r29.s64 = ctx.r11.s16;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x8223c064
	if (ctx.cr6.lt) goto loc_8223C064;
	// clrlwi r11,r29,28
	ctx.r11.u64 = ctx.r29.u32 & 0xF;
	// lwz r9,8(r24)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// cmpw cr6,r9,r11
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// sld r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 << (ctx.r11.u8 & 0x7F));
	// std r10,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r10.u64);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r11.u64;
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge cr6,0x8223c05c
	if (!ctx.cr6.lt) goto loc_8223C05C;
loc_8223BB10:
	// lwz r10,16(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 16);
	// lwz r11,12(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 12);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8223bff0
	if (ctx.cr6.lt) goto loc_8223BFF0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec330
	ctx.lr = 0x8223BB2C;
	sub_821EC330(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8223bb10
	if (ctx.cr6.eq) goto loc_8223BB10;
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// b 0x8223c0a0
	goto loc_8223C0A0;
loc_8223BB3C:
	// rlwinm r10,r11,0,21,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x700;
	// cmplwi cr6,r10,1280
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1280, ctx.xer);
	// bne cr6,0x8223bdac
	if (!ctx.cr6.eq) goto loc_8223BDAC;
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// andi. r19,r17,58
	ctx.r19.u64 = ctx.r17.u64 & 58;
	ctx.cr0.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// lwz r10,292(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 292);
	// mr r20,r30
	ctx.r20.u64 = ctx.r30.u64;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// rlwinm r22,r10,1,0,30
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,300(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 300);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// stw r30,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// rlwinm r21,r10,1,0,30
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r30,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// li r16,1
	ctx.r16.s64 = 1;
	// stw r30,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
loc_8223BB80:
	// srawi r11,r28,1
	ctx.xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r28.s32 >> 1;
	// lwz r9,136(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// clrlwi r10,r28,31
	ctx.r10.u64 = ctx.r28.u32 & 0x1;
	// add r26,r11,r21
	ctx.r26.u64 = ctx.r11.u64 + ctx.r21.u64;
	// add r27,r10,r22
	ctx.r27.u64 = ctx.r10.u64 + ctx.r22.u64;
	// slw r11,r16,r28
	ctx.r11.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r16.u32 << (ctx.r28.u8 & 0x3F));
	// and r11,r11,r17
	ctx.r11.u64 = ctx.r11.u64 & ctx.r17.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mullw r11,r26,r9
	ctx.r11.s64 = static_cast<i64>(ctx.r26.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r23,r11,r27
	ctx.r23.u64 = ctx.r11.u64 + ctx.r27.u64;
	// beq cr6,0x8223bbec
	if (ctx.cr6.eq) goto loc_8223BBEC;
	// lwz r11,21596(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 21596);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,2376(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 2376);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// beq cr6,0x8223bbd4
	if (ctx.cr6.eq) goto loc_8223BBD4;
	// add r5,r29,r11
	ctx.r5.u64 = ctx.r29.u64 + ctx.r11.u64;
	// bl 0x82200770
	ctx.lr = 0x8223BBD0;
	sub_82200770(ctx, base);
	// b 0x8223bbe0
	goto loc_8223BBE0;
loc_8223BBD4:
	// li r5,8
	ctx.r5.s64 = 8;
	// add r6,r29,r11
	ctx.r6.u64 = ctx.r29.u64 + ctx.r11.u64;
	// bl 0x82254468
	ctx.lr = 0x8223BBE0;
	sub_82254468(ctx, base);
loc_8223BBE0:
	// lwz r11,20(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8223b4ac
	if (!ctx.cr6.eq) goto loc_8223B4AC;
loc_8223BBEC:
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82254a50
	ctx.lr = 0x8223BC08;
	sub_82254A50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223bc68
	if (ctx.cr6.eq) goto loc_8223BC68;
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// lwzx r11,r29,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8223bc68
	if (!ctx.cr6.eq) goto loc_8223BC68;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r25,r11,0
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223bc50
	if (!ctx.cr0.lt) goto loc_8223BC50;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223BC50;
	sub_821EC3F0(ctx, base);
loc_8223BC50:
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// extsb r10,r25
	ctx.r10.s64 = ctx.r25.s8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwzx r9,r29,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// rlwimi r10,r9,0,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// stwx r10,r29,r11
	REX_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u32);
loc_8223BC68:
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// add r6,r29,r11
	ctx.r6.u64 = ctx.r29.u64 + ctx.r11.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822297c0
	ctx.lr = 0x8223BC84;
	sub_822297C0(ctx, base);
	// lwz r10,1772(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1772);
	// rlwinm r11,r23,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// sth r9,2(r10)
	REX_STORE_U16(ctx.r10.u32 + 2, ctx.r9.u16);
	// lwz r10,1776(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1776);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// sth r10,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// beq cr6,0x8223bccc
	if (ctx.cr6.eq) goto loc_8223BCCC;
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// slw r10,r18,r28
	ctx.r10.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r18.u32 << (ctx.r28.u8 & 0x3F));
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// or r20,r10,r20
	ctx.r20.u64 = ctx.r10.u64 | ctx.r20.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
loc_8223BCCC:
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// lwzx r11,r29,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// rlwinm r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	// cmpwi cr6,r29,16
	ctx.cr6.Compare<i32>(ctx.r29.s32, 16, ctx.xer);
	// slw r11,r11,r28
	ctx.r11.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r28.u8 & 0x3F));
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// or r19,r11,r19
	ctx.r19.u64 = ctx.r11.u64 | ctx.r19.u64;
	// blt cr6,0x8223bb80
	if (ctx.cr6.lt) goto loc_8223BB80;
	// cmpwi cr6,r20,15
	ctx.cr6.Compare<i32>(ctx.r20.s32, 15, ctx.xer);
	// bne cr6,0x8223bcfc
	if (!ctx.cr6.eq) goto loc_8223BCFC;
	// li r20,63
	ctx.r20.s64 = 63;
loc_8223BCFC:
	// lwz r11,328(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 328);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223bd18
	if (ctx.cr6.eq) goto loc_8223BD18;
	// andc r11,r19,r20
	ctx.r11.u64 = ctx.r19.u64 & ~ctx.r20.u64;
	// mr r26,r16
	ctx.r26.u64 = ctx.r16.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8223bd1c
	if (!ctx.cr6.eq) goto loc_8223BD1C;
loc_8223BD18:
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
loc_8223BD1C:
	// cmpwi cr6,r19,0
	ctx.cr6.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// bne cr6,0x8223bd30
	if (!ctx.cr6.eq) goto loc_8223BD30;
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// beq cr6,0x8223bd34
	if (ctx.cr6.eq) goto loc_8223BD34;
loc_8223BD30:
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
loc_8223BD34:
	// lwz r10,280(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 280);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8223bd68
	if (ctx.cr6.eq) goto loc_8223BD68;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223bd68
	if (ctx.cr6.eq) goto loc_8223BD68;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223ad98
	ctx.lr = 0x8223BD54;
	sub_8223AD98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223bd68
	if (ctx.cr6.eq) goto loc_8223BD68;
	// li r3,-100
	ctx.r3.s64 = -100;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
loc_8223BD68:
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// beq cr6,0x8223bab8
	if (ctx.cr6.eq) goto loc_8223BAB8;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223bd9c
	if (!ctx.cr0.lt) goto loc_8223BD9C;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223BD9C;
	sub_821EC3F0(ctx, base);
loc_8223BD9C:
	// lwz r10,0(r15)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// rlwimi r10,r11,3,27,28
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x18) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFE7);
	// b 0x8223bab4
	goto loc_8223BAB4;
loc_8223BDAC:
	// rlwinm r11,r11,0,21,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x700;
	// cmplwi cr6,r11,1536
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1536, ctx.xer);
	// bne cr6,0x8223ba3c
	if (!ctx.cr6.eq) goto loc_8223BA3C;
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// rlwinm r19,r17,0,26,29
	ctx.r19.u64 = __builtin_rotateleft64(ctx.r17.u32 | (ctx.r17.u64 << 32), 0) & 0x3C;
	// lwz r10,292(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 292);
	// mr r20,r30
	ctx.r20.u64 = ctx.r30.u64;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// rlwinm r22,r10,1,0,30
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,300(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 300);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// stw r30,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// rlwinm r21,r10,1,0,30
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r30,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// li r18,1
	ctx.r18.s64 = 1;
	// stw r30,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
loc_8223BDF0:
	// srawi r11,r28,1
	ctx.xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r28.s32 >> 1;
	// lwz r9,136(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// clrlwi r10,r28,31
	ctx.r10.u64 = ctx.r28.u32 & 0x1;
	// add r25,r11,r21
	ctx.r25.u64 = ctx.r11.u64 + ctx.r21.u64;
	// add r26,r10,r22
	ctx.r26.u64 = ctx.r10.u64 + ctx.r22.u64;
	// slw r11,r18,r28
	ctx.r11.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r18.u32 << (ctx.r28.u8 & 0x3F));
	// and r11,r11,r17
	ctx.r11.u64 = ctx.r11.u64 & ctx.r17.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mullw r11,r25,r9
	ctx.r11.s64 = static_cast<i64>(ctx.r25.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r27,r11,r26
	ctx.r27.u64 = ctx.r11.u64 + ctx.r26.u64;
	// beq cr6,0x8223be5c
	if (ctx.cr6.eq) goto loc_8223BE5C;
	// lwz r11,21596(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 21596);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,2376(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 2376);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// beq cr6,0x8223be44
	if (ctx.cr6.eq) goto loc_8223BE44;
	// add r5,r29,r11
	ctx.r5.u64 = ctx.r29.u64 + ctx.r11.u64;
	// bl 0x82200770
	ctx.lr = 0x8223BE40;
	sub_82200770(ctx, base);
	// b 0x8223be50
	goto loc_8223BE50;
loc_8223BE44:
	// li r5,8
	ctx.r5.s64 = 8;
	// add r6,r29,r11
	ctx.r6.u64 = ctx.r29.u64 + ctx.r11.u64;
	// bl 0x82254468
	ctx.lr = 0x8223BE50;
	sub_82254468(ctx, base);
loc_8223BE50:
	// lwz r11,20(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8223b4ac
	if (!ctx.cr6.eq) goto loc_8223B4AC;
loc_8223BE5C:
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82254a50
	ctx.lr = 0x8223BE78;
	sub_82254A50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223bed8
	if (ctx.cr6.eq) goto loc_8223BED8;
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// lwzx r11,r29,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8223bed8
	if (!ctx.cr6.eq) goto loc_8223BED8;
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// rldicr r9,r11,1,62
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r23,r11,0
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// std r9,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r9.u64);
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// bge 0x8223bec0
	if (!ctx.cr0.lt) goto loc_8223BEC0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x8223BEC0;
	sub_821EC3F0(ctx, base);
loc_8223BEC0:
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// extsb r10,r23
	ctx.r10.s64 = ctx.r23.s8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwzx r9,r29,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// rlwimi r10,r9,0,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// stwx r10,r29,r11
	REX_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u32);
loc_8223BED8:
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// add r6,r29,r11
	ctx.r6.u64 = ctx.r29.u64 + ctx.r11.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822297c0
	ctx.lr = 0x8223BEF4;
	sub_822297C0(ctx, base);
	// lwz r9,136(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r11,1772(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1772);
	// rlwinm r10,r27,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// add r9,r9,r27
	ctx.r9.u64 = ctx.r9.u64 + ctx.r27.u64;
	// lhzx r8,r11,r10
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r8,r9,r11
	REX_STORE_U16(ctx.r9.u32 + ctx.r11.u32, ctx.r8.u16);
	// lwz r9,136(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r11,1776(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1776);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r9,r27
	ctx.r9.u64 = ctx.r9.u64 + ctx.r27.u64;
	// lhzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r10,r9,r11
	REX_STORE_U16(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u16);
	// beq cr6,0x8223bf54
	if (ctx.cr6.eq) goto loc_8223BF54;
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// slw r10,r16,r28
	ctx.r10.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r16.u32 << (ctx.r28.u8 & 0x3F));
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// or r20,r10,r20
	ctx.r20.u64 = ctx.r10.u64 | ctx.r20.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
loc_8223BF54:
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// lwzx r11,r29,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// rlwinm r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	// cmpwi cr6,r29,8
	ctx.cr6.Compare<i32>(ctx.r29.s32, 8, ctx.xer);
	// slw r11,r11,r28
	ctx.r11.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r28.u8 & 0x3F));
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// or r19,r11,r19
	ctx.r19.u64 = ctx.r11.u64 | ctx.r19.u64;
	// blt cr6,0x8223bdf0
	if (ctx.cr6.lt) goto loc_8223BDF0;
	// cmpwi cr6,r20,15
	ctx.cr6.Compare<i32>(ctx.r20.s32, 15, ctx.xer);
	// bne cr6,0x8223bf84
	if (!ctx.cr6.eq) goto loc_8223BF84;
	// li r20,63
	ctx.r20.s64 = 63;
loc_8223BF84:
	// lwz r11,328(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 328);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223bfa0
	if (ctx.cr6.eq) goto loc_8223BFA0;
	// andc r11,r19,r20
	ctx.r11.u64 = ctx.r19.u64 & ~ctx.r20.u64;
	// mr r26,r18
	ctx.r26.u64 = ctx.r18.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8223bfa4
	if (!ctx.cr6.eq) goto loc_8223BFA4;
loc_8223BFA0:
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
loc_8223BFA4:
	// cmpwi cr6,r19,0
	ctx.cr6.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// bne cr6,0x8223bfb8
	if (!ctx.cr6.eq) goto loc_8223BFB8;
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// beq cr6,0x8223bfbc
	if (ctx.cr6.eq) goto loc_8223BFBC;
loc_8223BFB8:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_8223BFBC:
	// lwz r10,280(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 280);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8223bd68
	if (ctx.cr6.eq) goto loc_8223BD68;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223bd68
	if (ctx.cr6.eq) goto loc_8223BD68;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223ad98
	ctx.lr = 0x8223BFDC;
	sub_8223AD98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223bd68
	if (ctx.cr6.eq) goto loc_8223BD68;
	// li r3,-100
	ctx.r3.s64 = -100;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
loc_8223BFF0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 6;
	// lbz r8,1(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// rldicr r9,r9,8,63
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFFFFFFFFFFFFFFFF;
	// lbz r5,2(r11)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r6,3(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbz r8,5(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 5);
	// lbz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// rldicr r11,r9,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// ld r9,0(r24)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r4,12(r24)
	REX_STORE_U32(ctx.r24.u32 + 12, ctx.r4.u32);
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// rldicr r11,r11,8,55
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// neg r8,r10
	ctx.r8.s64 = static_cast<i64>(-ctx.r10.u64);
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// extsw r8,r8
	ctx.r8.s64 = ctx.r8.s32;
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// sld r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// std r11,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r11.u64);
loc_8223C05C:
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// b 0x8223c0a0
	goto loc_8223C0A0;
loc_8223C064:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8223C06C;
	sub_821EC4C0(ctx, base);
loc_8223C06C:
	// ld r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8223C088;
	sub_821EC4C0(ctx, base);
	// add r11,r29,r14
	ctx.r11.u64 = ctx.r29.u64 + ctx.r14.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r28
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r28.u32);
	// extsh r29,r11
	ctx.r29.s64 = ctx.r11.s16;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x8223c06c
	if (ctx.cr6.lt) goto loc_8223C06C;
loc_8223C0A0:
	// lwz r11,20(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8223b4ac
	if (!ctx.cr6.eq) goto loc_8223B4AC;
	// cmpwi cr6,r29,8
	ctx.cr6.Compare<i32>(ctx.r29.s32, 8, ctx.xer);
	// li r9,1
	ctx.r9.s64 = 1;
	// blt cr6,0x8223c0bc
	if (ctx.cr6.lt) goto loc_8223C0BC;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
loc_8223C0BC:
	// lwz r11,0(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwimi r11,r9,28,3,3
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0x10000000) | (ctx.r11.u64 & 0xFFFFFFFFEFFFFFFF);
	// lis r9,-32147
	ctx.r9.s64 = -2106785792;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// addi r9,r9,22584
	ctx.r9.s64 = ctx.r9.s64 + 22584;
	// stw r11,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r11.u32);
	// addi r8,r9,64
	ctx.r8.s64 = ctx.r9.s64 + 64;
	// lwzx r11,r10,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// rlwimi r7,r11,24,5,7
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x7000000) | (ctx.r7.u64 & 0xFFFFFFFFF8FFFFFF);
	// stw r7,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r7.u32);
	// lwzx r11,r10,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// rotlwi r10,r7,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// rlwimi r10,r11,20,10,11
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x300000) | (ctx.r10.u64 & 0xFFFFFFFFFFCFFFFF);
	// rlwinm r11,r10,0,5,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFF7FFFFFF;
	// stw r11,0(r15)
	REX_STORE_U32(ctx.r15.u32 + 0, ctx.r11.u32);
loc_8223C0FC:
	// lwz r17,292(r1)
	ctx.r17.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 292);
	// lwz r14,300(r1)
	ctx.r14.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 300);
	// lwz r21,88(r1)
	ctx.r21.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r20,92(r1)
	ctx.r20.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
loc_8223C10C:
	// clrlwi r10,r19,31
	ctx.r10.u64 = ctx.r19.u32 & 0x1;
	// srawi r11,r19,1
	ctx.xer.ca = (ctx.r19.s32 < 0) & ((ctx.r19.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r19.s32 >> 1;
	// stb r10,12(r15)
	REX_STORE_U8(ctx.r15.u32 + 12, ctx.r10.u8);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// stb r10,13(r15)
	REX_STORE_U8(ctx.r15.u32 + 13, ctx.r10.u8);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// stb r10,14(r15)
	REX_STORE_U8(ctx.r15.u32 + 14, ctx.r10.u8);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// stb r10,15(r15)
	REX_STORE_U8(ctx.r15.u32 + 15, ctx.r10.u8);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stb r10,16(r15)
	REX_STORE_U8(ctx.r15.u32 + 16, ctx.r10.u8);
	// stb r11,17(r15)
	REX_STORE_U8(ctx.r15.u32 + 17, ctx.r11.u8);
loc_8223C150:
	// cmplwi cr6,r20,0
	ctx.cr6.Compare<u32>(ctx.r20.u32, 0, ctx.xer);
	// bne cr6,0x8223c1c8
	if (!ctx.cr6.eq) goto loc_8223C1C8;
loc_8223C158:
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// rlwinm r5,r14,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r14.u32 | (ctx.r14.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r4,r17,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r17.u32 | (ctx.r17.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822297c0
	ctx.lr = 0x8223C170;
	sub_822297C0(ctx, base);
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r10,1772(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1772);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r8,1776(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1776);
	// mullw r9,r11,r14
	ctx.r9.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r14.s32);
	// add r7,r9,r17
	ctx.r7.u64 = ctx.r9.u64 + ctx.r17.u64;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r7,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// addi r7,r10,2
	ctx.r7.s64 = ctx.r10.s64 + 2;
	// lhz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// lhz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r8.u32 + 0);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// sth r11,0(r7)
	REX_STORE_U16(ctx.r7.u32 + 0, ctx.r11.u16);
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// sth r10,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r10.u16);
	// sth r11,0(r7)
	REX_STORE_U16(ctx.r7.u32 + 0, ctx.r11.u16);
	// sth r10,0(r9)
	REX_STORE_U16(ctx.r9.u32 + 0, ctx.r10.u16);
	// sth r11,-2(r7)
	REX_STORE_U16(ctx.r7.u32 + -2, ctx.r11.u16);
	// sth r10,-2(r9)
	REX_STORE_U16(ctx.r9.u32 + -2, ctx.r10.u16);
loc_8223C1C8:
	// lwz r11,20(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 20);
	// subfic r11,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r3,r11,0,29,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822A3988) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3358
	ctx.lr = 0x822A3990;
	__savegprlr_24(ctx, base);
	// addi r31,r1,-224
	ctx.r31.s64 = ctx.r1.s64 + -224;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// std r5,256(r31)
	REX_STORE_U64(ctx.r31.u32 + 256, ctx.r5.u64);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lwz r11,260(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// lbz r10,21(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a39ec
	if (ctx.cr6.eq) goto loc_822A39EC;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// addi r4,r11,-19904
	ctx.r4.s64 = ctx.r11.s64 + -19904;
	// bl 0x820c2588
	ctx.lr = 0x822A39C4;
	sub_820C2588(ctx, base);
	// addi r4,r31,80
	ctx.r4.s64 = ctx.r31.s64 + 80;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x820cc128
	ctx.lr = 0x822A39D0;
	sub_820CC128(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r11,-4820
	ctx.r4.s64 = ctx.r11.s64 + -4820;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r11,r11,11112
	ctx.r11.s64 = ctx.r11.s64 + 11112;
	// stw r11,112(r31)
	REX_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// bl 0x822f3680
	ctx.lr = 0x822A39EC;
	sub_822F3680(ctx, base);
loc_822A39EC:
	// addi r3,r31,256
	ctx.r3.s64 = ctx.r31.s64 + 256;
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
	// bl 0x8227e9b8
	ctx.lr = 0x822A39F8;
	sub_8227E9B8(ctx, base);
	// lwz r10,0(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// lbz r11,21(r10)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a3a10
	if (ctx.cr6.eq) goto loc_822A3A10;
	// lwz r27,8(r25)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// b 0x822a3a38
	goto loc_822A3A38;
loc_822A3A10:
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// lbz r11,21(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a3a28
	if (ctx.cr6.eq) goto loc_822A3A28;
	// mr r27,r10
	ctx.r27.u64 = ctx.r10.u64;
	// b 0x822a3a38
	goto loc_822A3A38;
loc_822A3A28:
	// lwz r11,260(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// cmplw cr6,r11,r25
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r25.u32, ctx.xer);
	// lwz r27,8(r11)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bne cr6,0x822a3b24
	if (!ctx.cr6.eq) goto loc_822A3B24;
loc_822A3A38:
	// lbz r11,21(r27)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r27.u32 + 21);
	// lwz r30,4(r25)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a3a4c
	if (!ctx.cr6.eq) goto loc_822A3A4C;
	// stw r30,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r30.u32);
loc_822A3A4C:
	// lwz r11,4(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r25
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r25.u32, ctx.xer);
	// bne cr6,0x822a3a64
	if (!ctx.cr6.eq) goto loc_822A3A64;
	// stw r27,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r27.u32);
	// b 0x822a3a7c
	goto loc_822A3A7C;
loc_822A3A64:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r25
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r25.u32, ctx.xer);
	// bne cr6,0x822a3a78
	if (!ctx.cr6.eq) goto loc_822A3A78;
	// stw r27,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// b 0x822a3a7c
	goto loc_822A3A7C;
loc_822A3A78:
	// stw r27,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r27.u32);
loc_822A3A7C:
	// lwz r9,4(r26)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r11,0(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r11,r25
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r25.u32, ctx.xer);
	// bne cr6,0x822a3acc
	if (!ctx.cr6.eq) goto loc_822A3ACC;
	// lbz r11,21(r27)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r27.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a3aa0
	if (ctx.cr6.eq) goto loc_822A3AA0;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// b 0x822a3ac8
	goto loc_822A3AC8;
loc_822A3AA0:
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// lbz r8,21(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x822a3ac8
	if (!ctx.cr6.eq) goto loc_822A3AC8;
loc_822A3AB4:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lbz r8,21(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822a3ab4
	if (ctx.cr6.eq) goto loc_822A3AB4;
loc_822A3AC8:
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
loc_822A3ACC:
	// lwz r9,4(r26)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r11,8(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r25
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r25.u32, ctx.xer);
	// bne cr6,0x822a3bb8
	if (!ctx.cr6.eq) goto loc_822A3BB8;
	// lbz r11,21(r27)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r27.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a3af4
	if (ctx.cr6.eq) goto loc_822A3AF4;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r10,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// b 0x822a3bb8
	goto loc_822A3BB8;
loc_822A3AF4:
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// lbz r8,21(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x822a3b1c
	if (!ctx.cr6.eq) goto loc_822A3B1C;
loc_822A3B08:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lbz r8,21(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822a3b08
	if (ctx.cr6.eq) goto loc_822A3B08;
loc_822A3B1C:
	// stw r10,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// b 0x822a3bb8
	goto loc_822A3BB8;
loc_822A3B24:
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// lwz r10,0(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822a3b44
	if (!ctx.cr6.eq) goto loc_822A3B44;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x822a3b6c
	goto loc_822A3B6C;
loc_822A3B44:
	// lbz r10,21(r27)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r27.u32 + 21);
	// lwz r30,4(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a3b58
	if (!ctx.cr6.eq) goto loc_822A3B58;
	// stw r30,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r30.u32);
loc_822A3B58:
	// stw r27,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
loc_822A3B6C:
	// lwz r10,4(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r9,r25
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r25.u32, ctx.xer);
	// bne cr6,0x822a3b84
	if (!ctx.cr6.eq) goto loc_822A3B84;
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// b 0x822a3ba0
	goto loc_822A3BA0;
loc_822A3B84:
	// lwz r10,4(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r25
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r25.u32, ctx.xer);
	// bne cr6,0x822a3b9c
	if (!ctx.cr6.eq) goto loc_822A3B9C;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// b 0x822a3ba0
	goto loc_822A3BA0;
loc_822A3B9C:
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
loc_822A3BA0:
	// lwz r10,4(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lbz r9,20(r25)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r25.u32 + 20);
	// lbz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 20);
	// stb r9,20(r11)
	REX_STORE_U8(ctx.r11.u32 + 20, ctx.r9.u8);
	// stb r10,20(r25)
	REX_STORE_U8(ctx.r25.u32 + 20, ctx.r10.u8);
loc_822A3BB8:
	// lbz r11,20(r25)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r25.u32 + 20);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x822a3d58
	if (!ctx.cr6.eq) goto loc_822A3D58;
	// lwz r11,4(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// li r28,1
	ctx.r28.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r27,r11
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x822a3d54
	if (ctx.cr6.eq) goto loc_822A3D54;
	// li r29,0
	ctx.r29.s64 = 0;
loc_822A3BDC:
	// lbz r11,20(r27)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r27.u32 + 20);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x822a3d54
	if (!ctx.cr6.eq) goto loc_822A3D54;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r27,r11
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822a3c98
	if (!ctx.cr6.eq) goto loc_822A3C98;
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lbz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a3c1c
	if (!ctx.cr6.eq) goto loc_822A3C1C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stb r28,20(r11)
	REX_STORE_U8(ctx.r11.u32 + 20, ctx.r28.u8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stb r29,20(r30)
	REX_STORE_U8(ctx.r30.u32 + 20, ctx.r29.u8);
	// bl 0x8227ec50
	ctx.lr = 0x822A3C18;
	sub_8227EC50(ctx, base);
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
loc_822A3C1C:
	// lbz r10,21(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a3cec
	if (!ctx.cr6.eq) goto loc_822A3CEC;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x822a3c48
	if (!ctx.cr6.eq) goto loc_822A3C48;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// beq cr6,0x822a3ce8
	if (ctx.cr6.eq) goto loc_822A3CE8;
loc_822A3C48:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x822a3c74
	if (!ctx.cr6.eq) goto loc_822A3C74;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stb r28,20(r10)
	REX_STORE_U8(ctx.r10.u32 + 20, ctx.r28.u8);
	// stb r29,20(r11)
	REX_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// bl 0x8227e940
	ctx.lr = 0x822A3C70;
	sub_8227E940(ctx, base);
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
loc_822A3C74:
	// lbz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r30.u32 + 20);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stb r10,20(r11)
	REX_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
	// stb r28,20(r30)
	REX_STORE_U8(ctx.r30.u32 + 20, ctx.r28.u8);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stb r28,20(r11)
	REX_STORE_U8(ctx.r11.u32 + 20, ctx.r28.u8);
	// bl 0x8227ec50
	ctx.lr = 0x822A3C94;
	sub_8227EC50(ctx, base);
	// b 0x822a3d54
	goto loc_822A3D54;
loc_822A3C98:
	// lbz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a3cbc
	if (!ctx.cr6.eq) goto loc_822A3CBC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stb r28,20(r11)
	REX_STORE_U8(ctx.r11.u32 + 20, ctx.r28.u8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stb r29,20(r30)
	REX_STORE_U8(ctx.r30.u32 + 20, ctx.r29.u8);
	// bl 0x8227e940
	ctx.lr = 0x822A3CB8;
	sub_8227E940(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
loc_822A3CBC:
	// lbz r10,21(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a3cec
	if (!ctx.cr6.eq) goto loc_822A3CEC;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x822a3d08
	if (!ctx.cr6.eq) goto loc_822A3D08;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x822a3d08
	if (!ctx.cr6.eq) goto loc_822A3D08;
loc_822A3CE8:
	// stb r29,20(r11)
	REX_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
loc_822A3CEC:
	// lwz r11,4(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// lwz r30,4(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r27,r11
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822a3bdc
	if (!ctx.cr6.eq) goto loc_822A3BDC;
	// b 0x822a3d54
	goto loc_822A3D54;
loc_822A3D08:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x822a3d34
	if (!ctx.cr6.eq) goto loc_822A3D34;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stb r28,20(r10)
	REX_STORE_U8(ctx.r10.u32 + 20, ctx.r28.u8);
	// stb r29,20(r11)
	REX_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// bl 0x8227ec50
	ctx.lr = 0x822A3D30;
	sub_8227EC50(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
loc_822A3D34:
	// lbz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r30.u32 + 20);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stb r10,20(r11)
	REX_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
	// stb r28,20(r30)
	REX_STORE_U8(ctx.r30.u32 + 20, ctx.r28.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stb r28,20(r11)
	REX_STORE_U8(ctx.r11.u32 + 20, ctx.r28.u8);
	// bl 0x8227e940
	ctx.lr = 0x822A3D54;
	sub_8227E940(ctx, base);
loc_822A3D54:
	// stb r28,20(r27)
	REX_STORE_U8(ctx.r27.u32 + 20, ctx.r28.u8);
loc_822A3D58:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822f3440
	ctx.lr = 0x822A3D60;
	sub_822F3440(ctx, base);
	// lwz r11,8(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a3d74
	if (ctx.cr6.eq) goto loc_822A3D74;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,8(r26)
	REX_STORE_U32(ctx.r26.u32 + 8, ctx.r11.u32);
loc_822A3D74:
	// ld r11,256(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 256);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// std r11,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r11.u64);
	// addi r1,r31,224
	ctx.r1.s64 = ctx.r31.s64 + 224;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822BA320) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// li r0,0
	ctx.r0.s64 = 0;
	// stw r0,4(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 4, ctx.r0.u32);
	// bl 0x822f3358
	ctx.lr = 0x822BA330;
	__savegprlr_24(ctx, base);
	// addi r31,r1,-160
	ctx.r31.s64 = ctx.r1.s64 + -160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r24,r8
	ctx.r24.u64 = ctx.r8.u64;
	// bl 0x822b9bd0
	ctx.lr = 0x822BA358;
	sub_822B9BD0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// stw r30,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822ba3a0
	if (ctx.cr6.eq) goto loc_822BA3A0;
	// addi r29,r30,12
	ctx.r29.s64 = ctx.r30.s64 + 12;
	// stw r27,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r26,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r26.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r25,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r25.u32);
	// bl 0x820c9400
	ctx.lr = 0x822BA388;
	sub_820C9400(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r11,28(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 28);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,28(r29)
	REX_STORE_U32(ctx.r29.u32 + 28, ctx.r11.u32);
	// stb r24,44(r30)
	REX_STORE_U8(ctx.r30.u32 + 44, ctx.r24.u8);
	// stb r10,45(r30)
	REX_STORE_U8(ctx.r30.u32 + 45, ctx.r10.u8);
loc_822BA3A0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r31,160
	ctx.r1.s64 = ctx.r31.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822BD018) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x822BD020;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r5,148(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, ctx.r5.u32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,80(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822BD040;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq 0x822bd08c
	if (ctx.cr0.eq) goto loc_822BD08C;
	// lwz r3,176(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,128(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 128);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822BD05C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822bd070
	if (ctx.cr0.eq) goto loc_822BD070;
	// lbz r11,3(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 3);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822bd08c
	if (ctx.cr0.eq) goto loc_822BD08C;
loc_822BD070:
	// mulli r11,r29,36
	ctx.r11.s64 = static_cast<i64>(ctx.r29.u64 * static_cast<u64>(36));
	// li r10,1
	ctx.r10.s64 = 1;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r1,148
	ctx.r4.s64 = ctx.r1.s64 + 148;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// stb r10,1(r30)
	REX_STORE_U8(ctx.r30.u32 + 1, ctx.r10.u8);
	// bl 0x822b8430
	ctx.lr = 0x822BD08C;
	sub_822B8430(ctx, base);
loc_822BD08C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822BEDA8) {
	REX_FUNC_PROLOGUE();
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmpwi r11,0
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822bedc8
	if (ctx.cr0.eq) goto loc_822BEDC8;
	// cmpwi cr6,r11,11
	ctx.cr6.Compare<i32>(ctx.r11.s32, 11, ctx.xer);
	// beq cr6,0x822bedc8
	if (ctx.cr6.eq) goto loc_822BEDC8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822BEDC8:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,44(r10)
	REX_STORE_U32(ctx.r10.u32 + 44, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822BFB08) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,140(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// bl 0x820c22d0
	ctx.lr = 0x822BFB20;
	sub_820C22D0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C0688) {
	REX_FUNC_PROLOGUE();
	// stw r4,172(r3)
	REX_STORE_U32(ctx.r3.u32 + 172, ctx.r4.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C0A50) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f333c
	ctx.lr = 0x822C0A58;
	__savegprlr_17(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r21,r4
	ctx.r21.u64 = ctx.r4.u64;
	// mr r18,r5
	ctx.r18.u64 = ctx.r5.u64;
	// mr r19,r6
	ctx.r19.u64 = ctx.r6.u64;
	// mr r17,r7
	ctx.r17.u64 = ctx.r7.u64;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r20,r8
	ctx.r20.u64 = ctx.r8.u64;
	// mr r30,r9
	ctx.r30.u64 = ctx.r9.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,128(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 128);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C0A8C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x822c0eb0
	if (!ctx.cr0.eq) goto loc_822C0EB0;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x822c0ad8
	if (!ctx.cr0.eq) goto loc_822C0AD8;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C0AB0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822c0eb0
	if (ctx.cr0.eq) goto loc_822C0EB0;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C0AD0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822c0eb0
	if (ctx.cr0.eq) goto loc_822C0EB0;
loc_822C0AD8:
	// cmpwi cr6,r19,-1
	ctx.cr6.Compare<i32>(ctx.r19.s32, -1, ctx.xer);
	// beq cr6,0x822c0eb0
	if (ctx.cr6.eq) goto loc_822C0EB0;
	// rlwinm r11,r21,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r21.u32 | (ctx.r21.u64 << 32), 4) & 0xFFFFFFF0;
	// add r27,r11,r31
	ctx.r27.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r11,108(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 108);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822c0eb0
	if (ctx.cr0.eq) goto loc_822C0EB0;
	// lwz r10,112(r27)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r27.u32 + 112);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi. r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822c0eb0
	if (ctx.cr0.eq) goto loc_822C0EB0;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// addi r5,r11,-24748
	ctx.r5.s64 = ctx.r11.s64 + -24748;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C0B28;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,196(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 196);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822c0eb0
	if (ctx.cr0.eq) goto loc_822C0EB0;
	// lwz r10,200(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 200);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi. r23,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r23.s64 = ctx.r11.s32 >> 2;
	ctx.cr0.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// beq 0x822c0eb0
	if (ctx.cr0.eq) goto loc_822C0EB0;
	// lwz r3,168(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 168);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x822c0b54
	if (ctx.cr0.eq) goto loc_822C0B54;
	// bl 0x822f5110
	ctx.lr = 0x822C0B54;
	sub_822F5110(ctx, base);
loc_822C0B54:
	// li r24,0
	ctx.r24.s64 = 0;
	// lis r11,5461
	ctx.r11.s64 = 357892096;
	// li r22,-1
	ctx.r22.s64 = -1;
	// ori r11,r11,21845
	ctx.r11.u64 = ctx.r11.u64 | 21845;
	// mulli r3,r23,12
	ctx.r3.s64 = static_cast<i64>(ctx.r23.u64 * static_cast<u64>(12));
	// stw r24,168(r31)
	REX_STORE_U32(ctx.r31.u32 + 168, ctx.r24.u32);
	// cmplw cr6,r23,r11
	ctx.cr6.Compare<u32>(ctx.r23.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x822c0b78
	if (!ctx.cr6.gt) goto loc_822C0B78;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_822C0B78:
	// bl 0x822f30a0
	ctx.lr = 0x822C0B7C;
	sub_822F30A0(ctx, base);
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// stw r3,168(r31)
	REX_STORE_U32(ctx.r31.u32 + 168, ctx.r3.u32);
	// beq cr6,0x822c0db4
	if (ctx.cr6.eq) goto loc_822C0DB4;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// addi r30,r31,208
	ctx.r30.s64 = ctx.r31.s64 + 208;
	// subfic r26,r31,-208
	ctx.xer.ca = ctx.r31.u32 <= 4294967088;
	ctx.r26.u64 = static_cast<u64>(-208) - ctx.r31.u64;
loc_822C0B98:
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
loc_822C0BA4:
	// lwz r11,108(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 108);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822c0c34
	if (ctx.cr0.eq) goto loc_822C0C34;
	// lwz r10,112(r27)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r27.u32 + 112);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r8,r11
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x822c0c34
	if (!ctx.cr6.lt) goto loc_822C0C34;
	// lwz r9,108(r27)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r27.u32 + 108);
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x822c0be4
	if (ctx.cr0.eq) goto loc_822C0BE4;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// subf r11,r9,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r9.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r8,r11
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x822c0be8
	if (ctx.cr6.lt) goto loc_822C0BE8;
loc_822C0BE4:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_822C0BE8:
	// lwz r11,196(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 196);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822c0c08
	if (ctx.cr0.eq) goto loc_822C0C08;
	// lwz r10,200(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 200);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r10,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x822c0c0c
	if (ctx.cr6.lt) goto loc_822C0C0C;
loc_822C0C08:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_822C0C0C:
	// lwzx r10,r7,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwzx r11,r11,r30
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822c0c28
	if (!ctx.cr6.eq) goto loc_822C0C28;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
loc_822C0C28:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// b 0x822c0ba4
	goto loc_822C0BA4;
loc_822C0C34:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x822c0c44
	if (ctx.cr0.eq) goto loc_822C0C44;
	// bl 0x822f5110
	ctx.lr = 0x822C0C44;
	sub_822F5110(ctx, base);
loc_822C0C44:
	// lis r11,2730
	ctx.r11.s64 = 178913280;
	// stw r24,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r24.u32);
	// mulli r3,r25,24
	ctx.r3.s64 = static_cast<i64>(ctx.r25.u64 * static_cast<u64>(24));
	// ori r11,r11,43690
	ctx.r11.u64 = ctx.r11.u64 | 43690;
	// cmplw cr6,r25,r11
	ctx.cr6.Compare<u32>(ctx.r25.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x822c0c60
	if (!ctx.cr6.gt) goto loc_822C0C60;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_822C0C60:
	// bl 0x822f30a0
	ctx.lr = 0x822C0C64;
	sub_822F30A0(ctx, base);
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// stw r3,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
loc_822C0C74:
	// lwz r11,108(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 108);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822c0d50
	if (ctx.cr0.eq) goto loc_822C0D50;
	// lwz r10,112(r27)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r27.u32 + 112);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r8,r11
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x822c0d50
	if (!ctx.cr6.lt) goto loc_822C0D50;
	// lwz r9,108(r27)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r27.u32 + 108);
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x822c0cb4
	if (ctx.cr0.eq) goto loc_822C0CB4;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// subf r11,r9,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r9.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r8,r11
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x822c0cb8
	if (ctx.cr6.lt) goto loc_822C0CB8;
loc_822C0CB4:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_822C0CB8:
	// lwz r11,196(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 196);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822c0cd8
	if (ctx.cr0.eq) goto loc_822C0CD8;
	// lwz r10,200(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 200);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r10,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x822c0cdc
	if (ctx.cr6.lt) goto loc_822C0CDC;
loc_822C0CD8:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_822C0CDC:
	// lwzx r10,r6,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwzx r11,r11,r30
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822c0d44
	if (!ctx.cr6.eq) goto loc_822C0D44;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r10,r7,r11
	ctx.r10.u64 = ctx.r7.u64 + ctx.r11.u64;
	// lwz r11,108(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 108);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822c0d1c
	if (ctx.cr0.eq) goto loc_822C0D1C;
	// lwz r9,112(r27)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r27.u32 + 112);
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r11.u64;
	// srawi r9,r9,2
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r8,r9
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x822c0d20
	if (ctx.cr6.lt) goto loc_822C0D20;
loc_822C0D1C:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_822C0D20:
	// lwzx r11,r6,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
	// addi r7,r7,24
	ctx.r7.s64 = ctx.r7.s64 + 24;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// ld r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r11.u32 + 0);
	// std r9,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, ctx.r9.u64);
	// ld r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r11.u32 + 8);
	// std r9,8(r10)
	REX_STORE_U64(ctx.r10.u32 + 8, ctx.r9.u64);
	// ld r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r11.u32 + 16);
	// std r11,16(r10)
	REX_STORE_U64(ctx.r10.u32 + 16, ctx.r11.u64);
loc_822C0D44:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x822c0c74
	goto loc_822C0C74;
loc_822C0D50:
	// lwz r11,196(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 196);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822c0d70
	if (ctx.cr0.eq) goto loc_822C0D70;
	// lwz r10,200(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 200);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r10,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x822c0d74
	if (ctx.cr6.lt) goto loc_822C0D74;
loc_822C0D70:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_822C0D74:
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lwz r10,168(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 168);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplw cr6,r28,r23
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r23.u32, ctx.xer);
	// lwzx r11,r11,r30
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// stwx r11,r29,r10
	REX_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r11.u32);
	// lwz r11,168(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 168);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stw r25,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// lwz r11,168(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 168);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// blt cr6,0x822c0b98
	if (ctx.cr6.lt) goto loc_822C0B98;
loc_822C0DB4:
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// clrlwi. r30,r20,24
	ctx.r30.u64 = ctx.r20.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// std r24,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r24.u64);
	// std r24,8(r11)
	REX_STORE_U64(ctx.r11.u32 + 8, ctx.r24.u64);
	// std r24,16(r11)
	REX_STORE_U64(ctx.r11.u32 + 16, ctx.r24.u64);
	// stw r24,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r24.u32);
	// beq 0x822c0dd8
	if (ctx.cr0.eq) goto loc_822C0DD8;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
loc_822C0DD8:
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// lwz r6,168(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 168);
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82513838
	ctx.lr = 0x822C0DEC;
	sub_82513838(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822c0e04
	if (ctx.cr6.eq) goto loc_822C0E04;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r7,r11,-23024
	ctx.r7.s64 = ctx.r11.s64 + -23024;
	// b 0x822c0e0c
	goto loc_822C0E0C;
loc_822C0E04:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r7,r11,-23032
	ctx.r7.s64 = ctx.r11.s64 + -23032;
loc_822C0E0C:
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r5,r11,-24832
	ctx.r5.s64 = ctx.r11.s64 + -24832;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C0E34;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r28,3
	ctx.r28.s64 = 3;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822c0e50
	if (ctx.cr6.eq) goto loc_822C0E50;
	// cmplwi cr6,r29,997
	ctx.cr6.Compare<u32>(ctx.r29.u32, 997, ctx.xer);
	// bne cr6,0x822c0e58
	if (!ctx.cr6.eq) goto loc_822C0E58;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822c0e84
	if (!ctx.cr6.eq) goto loc_822C0E84;
loc_822C0E50:
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x822c0e7c
	if (ctx.cr6.eq) goto loc_822C0E7C;
loc_822C0E58:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,34
	ctx.r4.s64 = 34;
	// lwz r3,248(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 248);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C0E78;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r28,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
loc_822C0E7C:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822c0e8c
	if (ctx.cr6.eq) goto loc_822C0E8C;
loc_822C0E84:
	// stw r17,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r17.u32);
	// b 0x822c0eb0
	goto loc_822C0EB0;
loc_822C0E8C:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r28,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,248(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 248);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C0EB0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822C0EB0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x822f338c
	__restgprlr_17(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822E0368) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x822E0370;
	__savegprlr_28(ctx, base);
	// stwu r1,-656(r1)
	ea = -656 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x822e0424
	if (!ctx.cr0.eq) goto loc_822E0424;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r4,r11,4216
	ctx.r4.s64 = ctx.r11.s64 + 4216;
	// bl 0x822db658
	ctx.lr = 0x822E0398;
	sub_822DB658(ctx, base);
loc_822E0398:
	// lhz r11,536(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 536);
	// rlwinm r30,r29,31,1,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822e046c
	if (!ctx.cr6.eq) goto loc_822E046C;
	// cmplwi cr6,r30,256
	ctx.cr6.Compare<u32>(ctx.r30.u32, 256, ctx.xer);
	// bgt cr6,0x822e046c
	if (ctx.cr6.gt) goto loc_822E046C;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822e03fc
	if (ctx.cr6.eq) goto loc_822E03FC;
	// addi r29,r1,96
	ctx.r29.s64 = ctx.r1.s64 + 96;
loc_822E03BC:
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822d86c0
	ctx.lr = 0x822E03CC;
	sub_822D86C0(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822d1790
	ctx.lr = 0x822E03DC;
	sub_822D1790(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r10,81(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 81);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// rotlwi r11,r11,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// sth r11,0(r29)
	REX_STORE_U16(ctx.r29.u32 + 0, ctx.r11.u16);
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// bne 0x822e03bc
	if (!ctx.cr0.eq) goto loc_822E03BC;
loc_822E03FC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822dea20
	ctx.lr = 0x822E0408;
	sub_822DEA20(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x822e0488
	if (!ctx.cr0.eq) goto loc_822E0488;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e71a0
	ctx.lr = 0x822E0420;
	sub_822E71A0(ctx, base);
	// b 0x822e0488
	goto loc_822E0488;
loc_822E0424:
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x822e0438
	if (ctx.cr0.eq) goto loc_822E0438;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r4,r11,4192
	ctx.r4.s64 = ctx.r11.s64 + 4192;
	// b 0x822e0474
	goto loc_822E0474;
loc_822E0438:
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x822e044c
	if (!ctx.cr0.eq) goto loc_822E044C;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r4,r11,4164
	ctx.r4.s64 = ctx.r11.s64 + 4164;
	// b 0x822e0474
	goto loc_822E0474;
loc_822E044C:
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822e0398
	if (ctx.cr6.eq) goto loc_822E0398;
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822e0398
	if (ctx.cr0.eq) goto loc_822E0398;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r4,r11,4140
	ctx.r4.s64 = ctx.r11.s64 + 4140;
	// b 0x822e0474
	goto loc_822E0474;
loc_822E046C:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r4,r11,4112
	ctx.r4.s64 = ctx.r11.s64 + 4112;
loc_822E0474:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822db7e0
	ctx.lr = 0x822E047C;
	sub_822DB7E0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822dea20
	ctx.lr = 0x822E0488;
	sub_822DEA20(ctx, base);
loc_822E0488:
	// addi r1,r1,656
	ctx.r1.s64 = ctx.r1.s64 + 656;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822E5FD8) {
	REX_FUNC_PROLOGUE();
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,15
	ctx.r6.s64 = 15;
	// li r5,8
	ctx.r5.s64 = 8;
	// b 0x822e5d58
	REX_MUSTTAIL return sub_822E5D58(ctx, base);
}

DEFINE_REX_FUNC(sub_822E6E18) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822e6ffc
	if (ctx.cr6.eq) goto loc_822E6FFC;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822e6ffc
	if (ctx.cr6.eq) goto loc_822E6FFC;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// blt cr6,0x822e6ff0
	if (ctx.cr6.lt) goto loc_822E6FF0;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// blt cr6,0x822e6ff0
	if (ctx.cr6.lt) goto loc_822E6FF0;
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// blt cr6,0x822e6ff0
	if (ctx.cr6.lt) goto loc_822E6FF0;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// blt cr6,0x822e6ff0
	if (ctx.cr6.lt) goto loc_822E6FF0;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// blt cr6,0x822e6ff0
	if (ctx.cr6.lt) goto loc_822E6FF0;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e6ff0
	if (ctx.cr6.lt) goto loc_822E6FF0;
	// lwz r30,196(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 196);
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x822e6ff0
	if (ctx.cr6.lt) goto loc_822E6FF0;
	// lwz r31,204(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 204);
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x822e6ff0
	if (ctx.cr6.lt) goto loc_822E6FF0;
	// extsw r11,r5
	ctx.r11.s64 = ctx.r5.s32;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f6,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f6.f64 = f64(ctx.f0.s64);
	// lfd f0,7352(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 7352);
	// fcmpu cr6,f6,f0
	ctx.cr6.Compare(ctx.f6.f64, ctx.f0.f64);
	// bgt cr6,0x822e6fe4
	if (ctx.cr6.gt) goto loc_822E6FE4;
	// extsw r11,r6
	ctx.r11.s64 = ctx.r6.s32;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f7,f13
	ctx.f7.f64 = f64(ctx.f13.s64);
	// fcmpu cr6,f7,f0
	ctx.cr6.Compare(ctx.f7.f64, ctx.f0.f64);
	// bgt cr6,0x822e6fe4
	if (ctx.cr6.gt) goto loc_822E6FE4;
	// extsw r11,r7
	ctx.r11.s64 = ctx.r7.s32;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f8,f13
	ctx.f8.f64 = f64(ctx.f13.s64);
	// fcmpu cr6,f8,f0
	ctx.cr6.Compare(ctx.f8.f64, ctx.f0.f64);
	// bgt cr6,0x822e6fe4
	if (ctx.cr6.gt) goto loc_822E6FE4;
	// extsw r11,r8
	ctx.r11.s64 = ctx.r8.s32;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f9,f13
	ctx.f9.f64 = f64(ctx.f13.s64);
	// fcmpu cr6,f9,f0
	ctx.cr6.Compare(ctx.f9.f64, ctx.f0.f64);
	// bgt cr6,0x822e6fe4
	if (ctx.cr6.gt) goto loc_822E6FE4;
	// extsw r11,r9
	ctx.r11.s64 = ctx.r9.s32;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f13
	ctx.f10.f64 = f64(ctx.f13.s64);
	// fcmpu cr6,f10,f0
	ctx.cr6.Compare(ctx.f10.f64, ctx.f0.f64);
	// bgt cr6,0x822e6fe4
	if (ctx.cr6.gt) goto loc_822E6FE4;
	// extsw r11,r10
	ctx.r11.s64 = ctx.r10.s32;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f13
	ctx.f11.f64 = f64(ctx.f13.s64);
	// fcmpu cr6,f11,f0
	ctx.cr6.Compare(ctx.f11.f64, ctx.f0.f64);
	// bgt cr6,0x822e6fe4
	if (ctx.cr6.gt) goto loc_822E6FE4;
	// extsw r11,r30
	ctx.r11.s64 = ctx.r30.s32;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = f64(ctx.f13.s64);
	// fcmpu cr6,f12,f0
	ctx.cr6.Compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x822e6fe4
	if (ctx.cr6.gt) goto loc_822E6FE4;
	// extsw r11,r31
	ctx.r11.s64 = ctx.r31.s32;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x822e6fe4
	if (ctx.cr6.gt) goto loc_822E6FE4;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stw r5,256(r4)
	REX_STORE_U32(ctx.r4.u32 + 256, ctx.r5.u32);
	// stw r6,260(r4)
	REX_STORE_U32(ctx.r4.u32 + 260, ctx.r6.u32);
	// stw r7,264(r4)
	REX_STORE_U32(ctx.r4.u32 + 264, ctx.r7.u32);
	// stw r8,268(r4)
	REX_STORE_U32(ctx.r4.u32 + 268, ctx.r8.u32);
	// stw r9,272(r4)
	REX_STORE_U32(ctx.r4.u32 + 272, ctx.r9.u32);
	// lfd f0,7344(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 7344);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// fmul f6,f6,f0
	ctx.f6.f64 = ctx.f6.f64 * ctx.f0.f64;
	// stw r10,276(r4)
	REX_STORE_U32(ctx.r4.u32 + 276, ctx.r10.u32);
	// fmul f8,f8,f0
	ctx.f8.f64 = ctx.f8.f64 * ctx.f0.f64;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// fmul f10,f10,f0
	ctx.f10.f64 = ctx.f10.f64 * ctx.f0.f64;
	// stw r30,280(r4)
	REX_STORE_U32(ctx.r4.u32 + 280, ctx.r30.u32);
	// fmul f7,f7,f0
	ctx.f7.f64 = ctx.f7.f64 * ctx.f0.f64;
	// stw r31,284(r4)
	REX_STORE_U32(ctx.r4.u32 + 284, ctx.r31.u32);
	// fmul f9,f9,f0
	ctx.f9.f64 = ctx.f9.f64 * ctx.f0.f64;
	// fmul f11,f11,f0
	ctx.f11.f64 = ctx.f11.f64 * ctx.f0.f64;
	// fmul f12,f12,f0
	ctx.f12.f64 = ctx.f12.f64 * ctx.f0.f64;
	// stw r11,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r11.u32);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// frsp f13,f6
	ctx.f13.f64 = f64(f32(ctx.f6.f64));
	// stfs f13,128(r4)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r4.u32 + 128, temp.u32);
	// frsp f13,f8
	ctx.f13.f64 = f64(f32(ctx.f8.f64));
	// stfs f13,136(r4)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r4.u32 + 136, temp.u32);
	// frsp f13,f10
	ctx.f13.f64 = f64(f32(ctx.f10.f64));
	// stfs f13,144(r4)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r4.u32 + 144, temp.u32);
	// frsp f7,f7
	ctx.f7.f64 = f64(f32(ctx.f7.f64));
	// stfs f7,132(r4)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r4.u32 + 132, temp.u32);
	// frsp f9,f9
	ctx.f9.f64 = f64(f32(ctx.f9.f64));
	// stfs f9,140(r4)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r4.u32 + 140, temp.u32);
	// frsp f11,f11
	ctx.f11.f64 = f64(f32(ctx.f11.f64));
	// stfs f11,148(r4)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r4.u32 + 148, temp.u32);
	// frsp f13,f12
	ctx.f13.f64 = f64(f32(ctx.f12.f64));
	// stfs f13,152(r4)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r4.u32 + 152, temp.u32);
	// frsp f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64));
	// stfs f0,156(r4)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 156, temp.u32);
	// b 0x822e6ffc
	goto loc_822E6FFC;
loc_822E6FE4:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r4,r11,7268
	ctx.r4.s64 = ctx.r11.s64 + 7268;
	// b 0x822e6ff8
	goto loc_822E6FF8;
loc_822E6FF0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r4,r11,7216
	ctx.r4.s64 = ctx.r11.s64 + 7216;
loc_822E6FF8:
	// bl 0x822db7e0
	ctx.lr = 0x822E6FFC;
	sub_822DB7E0(ctx, base);
loc_822E6FFC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822EF818) {
	REX_FUNC_PROLOGUE();
	// std r31,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lhz r7,2(r4)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r4.u32 + 2);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r11,7
	ctx.r11.s64 = 7;
	// li r9,4
	ctx.r9.s64 = 4;
	// cmpwi r7,0
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// bne 0x822ef840
	if (!ctx.cr0.eq) goto loc_822EF840;
	// li r11,138
	ctx.r11.s64 = 138;
	// li r9,3
	ctx.r9.s64 = 3;
loc_822EF840:
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// li r31,-1
	ctx.r31.s64 = -1;
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// sth r31,6(r10)
	REX_STORE_U16(ctx.r10.u32 + 6, ctx.r31.u16);
	// blt cr6,0x822ef934
	if (ctx.cr6.lt) goto loc_822EF934;
	// addi r4,r4,6
	ctx.r4.s64 = ctx.r4.s64 + 6;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
loc_822EF860:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// lhz r7,0(r4)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r4.u32 + 0);
	// cmpw cr6,r8,r11
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x822ef87c
	if (!ctx.cr6.lt) goto loc_822EF87C;
	// cmpw cr6,r10,r7
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// beq cr6,0x822ef928
	if (ctx.cr6.eq) goto loc_822EF928;
loc_822EF87C:
	// cmpw cr6,r8,r9
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x822ef89c
	if (!ctx.cr6.lt) goto loc_822EF89C;
	// addi r11,r10,671
	ctx.r11.s64 = ctx.r10.s64 + 671;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lhzx r9,r11,r3
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// sthx r9,r11,r3
	REX_STORE_U16(ctx.r11.u32 + ctx.r3.u32, ctx.r9.u16);
	// b 0x822ef8f4
	goto loc_822EF8F4;
loc_822EF89C:
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822ef8d0
	if (ctx.cr6.eq) goto loc_822EF8D0;
	// cmpw cr6,r10,r6
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// beq cr6,0x822ef8c0
	if (ctx.cr6.eq) goto loc_822EF8C0;
	// addi r11,r10,671
	ctx.r11.s64 = ctx.r10.s64 + 671;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lhzx r9,r11,r3
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// sthx r9,r11,r3
	REX_STORE_U16(ctx.r11.u32 + ctx.r3.u32, ctx.r9.u16);
loc_822EF8C0:
	// lhz r11,2748(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 2748);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,2748(r3)
	REX_STORE_U16(ctx.r3.u32 + 2748, ctx.r11.u16);
	// b 0x822ef8f4
	goto loc_822EF8F4;
loc_822EF8D0:
	// cmpwi cr6,r8,10
	ctx.cr6.Compare<i32>(ctx.r8.s32, 10, ctx.xer);
	// bgt cr6,0x822ef8e8
	if (ctx.cr6.gt) goto loc_822EF8E8;
	// lhz r11,2752(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 2752);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,2752(r3)
	REX_STORE_U16(ctx.r3.u32 + 2752, ctx.r11.u16);
	// b 0x822ef8f4
	goto loc_822EF8F4;
loc_822EF8E8:
	// lhz r11,2756(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 2756);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,2756(r3)
	REX_STORE_U16(ctx.r3.u32 + 2756, ctx.r11.u16);
loc_822EF8F4:
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x822ef90c
	if (!ctx.cr6.eq) goto loc_822EF90C;
	// li r11,138
	ctx.r11.s64 = 138;
	// b 0x822ef918
	goto loc_822EF918;
loc_822EF90C:
	// cmpw cr6,r10,r7
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// bne cr6,0x822ef920
	if (!ctx.cr6.eq) goto loc_822EF920;
	// li r11,6
	ctx.r11.s64 = 6;
loc_822EF918:
	// li r9,3
	ctx.r9.s64 = 3;
	// b 0x822ef928
	goto loc_822EF928;
loc_822EF920:
	// li r11,7
	ctx.r11.s64 = 7;
	// li r9,4
	ctx.r9.s64 = 4;
loc_822EF928:
	// addic. r5,r5,-1
	ctx.xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// bne 0x822ef860
	if (!ctx.cr0.eq) goto loc_822EF860;
loc_822EF934:
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(__restgprlr_28) {
	REX_FUNC_PROLOGUE();
	// ld r28,-40(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -40);
	// ld r29,-32(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822F3DC0) {
	REX_FUNC_PROLOGUE();
	// addi r0,r5,1
	ctx.r0.s64 = ctx.r5.s64 + 1;
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// ori r6,r3,0
	ctx.r6.u64 = ctx.r3.u64 | 0;
	// b 0x822f3ddc
	goto loc_822F3DDC;
loc_822F3DD0:
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// stb r4,0(r6)
	REX_STORE_U8(ctx.r6.u32 + 0, ctx.r4.u8);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
loc_822F3DDC:
	// andi. r0,r6,3
	ctx.r0.u64 = ctx.r6.u64 & 3;
	ctx.cr0.Compare<i32>(ctx.r0.s32, 0, ctx.xer);
	// bdnzf eq,0x822f3dd0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0 && !ctx.cr0.eq) goto loc_822F3DD0;
	// rlwimi r4,r4,8,16,23
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0xFF00) | (ctx.r4.u64 & 0xFFFFFFFFFFFF00FF);
	// rlwinm. r0,r5,28,4,31
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 28) & 0xFFFFFFF;
	ctx.cr0.Compare<i32>(ctx.r0.s32, 0, ctx.xer);
	// rlwimi r4,r4,16,0,15
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 16) & 0xFFFF0000) | (ctx.r4.u64 & 0xFFFFFFFF0000FFFF);
	// beq+ 0x822f3e10
	if (ctx.cr0.eq) goto loc_822F3E10;
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
loc_822F3DF8:
	// stw r4,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r4.u32);
	// stw r4,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r4.u32);
	// stw r4,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, ctx.r4.u32);
	// stw r4,12(r6)
	REX_STORE_U32(ctx.r6.u32 + 12, ctx.r4.u32);
	// addi r6,r6,16
	ctx.r6.s64 = ctx.r6.s64 + 16;
	// bdnz+ 0x822f3df8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822F3DF8;
loc_822F3E10:
	// rlwinm. r0,r5,30,30,31
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 30) & 0x3;
	ctx.cr0.Compare<i32>(ctx.r0.s32, 0, ctx.xer);
	// beq- 0x822f3e3c
	if (ctx.cr0.eq) goto loc_822F3E3C;
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// stw r4,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r4.u32);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// bdz- 0x822f3e3c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0) goto loc_822F3E3C;
	// stw r4,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r4.u32);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// bdz- 0x822f3e3c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0) goto loc_822F3E3C;
	// stw r4,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r4.u32);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
loc_822F3E3C:
	// andi. r0,r5,3
	ctx.r0.u64 = ctx.r5.u64 & 3;
	ctx.cr0.Compare<i32>(ctx.r0.s32, 0, ctx.xer);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// beqlr+ 
	if (ctx.cr0.eq) return;
	// stb r4,0(r6)
	REX_STORE_U8(ctx.r6.u32 + 0, ctx.r4.u8);
	// bdzlr- 
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0) return;
	// stb r4,1(r6)
	REX_STORE_U8(ctx.r6.u32 + 1, ctx.r4.u8);
	// bdzlr- 
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0) return;
	// stb r4,2(r6)
	REX_STORE_U8(ctx.r6.u32 + 2, ctx.r4.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(__savevmx_25) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r11,-112
	ctx.r11.s64 = -112;
	// stvx v25,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-96
	ctx.r11.s64 = -96;
	// stvx v26,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-80
	ctx.r11.s64 = -80;
	// stvx v27,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-64
	ctx.r11.s64 = -64;
	// stvx v28,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-48
	ctx.r11.s64 = -48;
	// stvx v29,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-32
	ctx.r11.s64 = -32;
	// stvx v30,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-16
	ctx.r11.s64 = -16;
	// stvx v31,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(__savevmx_97) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r11,-496
	ctx.r11.s64 = -496;
	// stvx128 v97,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v97.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-480
	ctx.r11.s64 = -480;
	// stvx128 v98,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v98.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-464
	ctx.r11.s64 = -464;
	// stvx128 v99,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v99.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-448
	ctx.r11.s64 = -448;
	// stvx128 v100,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v100.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-432
	ctx.r11.s64 = -432;
	// stvx128 v101,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v101.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-416
	ctx.r11.s64 = -416;
	// stvx128 v102,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v102.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-400
	ctx.r11.s64 = -400;
	// stvx128 v103,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v103.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-384
	ctx.r11.s64 = -384;
	// stvx128 v104,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v104.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-368
	ctx.r11.s64 = -368;
	// stvx128 v105,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v105.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-352
	ctx.r11.s64 = -352;
	// stvx128 v106,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v106.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-336
	ctx.r11.s64 = -336;
	// stvx128 v107,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v107.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-320
	ctx.r11.s64 = -320;
	// stvx128 v108,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v108.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-304
	ctx.r11.s64 = -304;
	// stvx128 v109,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v109.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-288
	ctx.r11.s64 = -288;
	// stvx128 v110,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v110.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-272
	ctx.r11.s64 = -272;
	// stvx128 v111,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v111.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-256
	ctx.r11.s64 = -256;
	// stvx128 v112,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v112.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-240
	ctx.r11.s64 = -240;
	// stvx128 v113,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v113.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-224
	ctx.r11.s64 = -224;
	// stvx128 v114,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v114.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-208
	ctx.r11.s64 = -208;
	// stvx128 v115,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v115.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-192
	ctx.r11.s64 = -192;
	// stvx128 v116,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v116.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-176
	ctx.r11.s64 = -176;
	// stvx128 v117,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v117.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-160
	ctx.r11.s64 = -160;
	// stvx128 v118,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v118.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-144
	ctx.r11.s64 = -144;
	// stvx128 v119,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v119.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-128
	ctx.r11.s64 = -128;
	// stvx128 v120,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v120.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-112
	ctx.r11.s64 = -112;
	// stvx128 v121,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v121.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-96
	ctx.r11.s64 = -96;
	// stvx128 v122,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v122.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-80
	ctx.r11.s64 = -80;
	// stvx128 v123,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v123.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-64
	ctx.r11.s64 = -64;
	// stvx128 v124,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v124.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-48
	ctx.r11.s64 = -48;
	// stvx128 v125,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v125.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-32
	ctx.r11.s64 = -32;
	// stvx128 v126,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-16
	ctx.r11.s64 = -16;
	// stvx128 v127,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(__restvmx_112) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r11,-256
	ctx.r11.s64 = -256;
	// lvx128 v112,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v112.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-240
	ctx.r11.s64 = -240;
	// lvx128 v113,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v113.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-224
	ctx.r11.s64 = -224;
	// lvx128 v114,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v114.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-208
	ctx.r11.s64 = -208;
	// lvx128 v115,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v115.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-192
	ctx.r11.s64 = -192;
	// lvx128 v116,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v116.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-176
	ctx.r11.s64 = -176;
	// lvx128 v117,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v117.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-160
	ctx.r11.s64 = -160;
	// lvx128 v118,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v118.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-144
	ctx.r11.s64 = -144;
	// lvx128 v119,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v119.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-128
	ctx.r11.s64 = -128;
	// lvx128 v120,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v120.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-112
	ctx.r11.s64 = -112;
	// lvx128 v121,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v121.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-96
	ctx.r11.s64 = -96;
	// lvx128 v122,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v122.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-80
	ctx.r11.s64 = -80;
	// lvx128 v123,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v123.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-64
	ctx.r11.s64 = -64;
	// lvx128 v124,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v124.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-48
	ctx.r11.s64 = -48;
	// lvx128 v125,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-32
	ctx.r11.s64 = -32;
	// lvx128 v126,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-16
	ctx.r11.s64 = -16;
	// lvx128 v127,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822F8480) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-2816(r1)
	ea = -2816 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32146
	ctx.r31.s64 = -2106720256;
	// lwz r11,-5952(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + -5952);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822f84a8
	if (ctx.cr0.eq) goto loc_822F84A8;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822fa408
	ctx.lr = 0x822F84A8;
	sub_822FA408(ctx, base);
loc_822F84A8:
	// bl 0x82300818
	ctx.lr = 0x822F84AC;
	sub_82300818(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x822f84bc
	if (ctx.cr0.eq) goto loc_822F84BC;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82300830
	ctx.lr = 0x822F84BC;
	sub_82300830(ctx, base);
loc_822F84BC:
	// lwz r11,-5952(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + -5952);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822f8528
	if (ctx.cr0.eq) goto loc_822F8528;
	// li r5,2624
	ctx.r5.s64 = 2624;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822f3dc0
	ctx.lr = 0x822F84D8;
	sub_822F3DC0(ctx, base);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,10
	ctx.r10.s64 = 10;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_822F84E8:
	// std r9,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r9.u64);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bdnz 0x822f84e8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822F84E8;
	// lis r11,16384
	ctx.r11.s64 = 1073741824;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r11,r11,21
	ctx.r11.u64 = ctx.r11.u64 | 21;
	// stw r11,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// lwz r11,2808(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2808);
	// stw r11,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r11,r1,176
	ctx.r11.s64 = ctx.r1.s64 + 176;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x82194ab8
	ctx.lr = 0x822F8520;
	sub_82194AB8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82194b88
	ctx.lr = 0x822F8528;
	sub_82194B88(ctx, base);
loc_822F8528:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822f6238
	ctx.lr = 0x822F8530;
	sub_822F6238(ctx, base);
	sub_822F8530(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822FD770) {
	REX_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r10,-32146
	ctx.r10.s64 = -2106720256;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r3,r10,-4408
	ctx.r3.s64 = ctx.r10.s64 + -4408;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// b 0x822fd478
	REX_MUSTTAIL return sub_822FD478(ctx, base);
}

DEFINE_REX_FUNC(sub_822FE270) {
	REX_FUNC_PROLOGUE();
	// mffs f0
	ctx.f0.u64 = ctx.fpscr.LoadFromHost();
	// stfd f0,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.f0.u64);
	// xori r5,r3,248
	ctx.r5.u64 = ctx.r3.u64 ^ 248;
	// lwz r3,-4(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -4);
	// and r5,r5,r4
	ctx.r5.u64 = ctx.r5.u64 & ctx.r4.u64;
	// andc r6,r3,r4
	ctx.r6.u64 = ctx.r3.u64 & ~ctx.r4.u64;
	// or r6,r5,r6
	ctx.r6.u64 = ctx.r5.u64 | ctx.r6.u64;
	// stw r6,-4(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -4, ctx.r6.u32);
	// lfd f0,-8(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// xori r3,r3,248
	ctx.r3.u64 = ctx.r3.u64 ^ 248;
	// mtfsf 255,f0
	ctx.fpscr.StoreToHost(ctx.f0.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822FECD0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822fecf4
	if (!ctx.cr6.eq) goto loc_822FECF4;
	// bl 0x822fed50
	ctx.lr = 0x822FECF0;
	sub_822FED50(ctx, base);
	// b 0x822fed34
	goto loc_822FED34;
loc_822FECF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822fec38
	ctx.lr = 0x822FECFC;
	sub_822FEC38(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x822fed0c
	if (ctx.cr0.eq) goto loc_822FED0C;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x822fed34
	goto loc_822FED34;
loc_822FED0C:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm. r11,r11,0,17,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822fed30
	if (ctx.cr0.eq) goto loc_822FED30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822feb78
	ctx.lr = 0x822FED20;
	sub_822FEB78(ctx, base);
	// bl 0x82304ac8
	ctx.lr = 0x822FED24;
	sub_82304AC8(ctx, base);
	// subfic r11,r3,0
	ctx.xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r3.u64;
	// subfe r3,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// b 0x822fed34
	goto loc_822FED34;
loc_822FED30:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822FED34:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82304638) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmpwi cr6,r3,-2
	ctx.cr6.Compare<i32>(ctx.r3.s32, -2, ctx.xer);
	// bne cr6,0x82304670
	if (!ctx.cr6.eq) goto loc_82304670;
	// bl 0x822f9198
	ctx.lr = 0x82304650;
	sub_822F9198(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x822f9160
	ctx.lr = 0x8230465C;
	sub_822F9160(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,9
	ctx.r10.s64 = 9;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// b 0x823046f4
	goto loc_823046F4;
loc_82304670:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82304688
	if (ctx.cr6.lt) goto loc_82304688;
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// lwz r11,-19036(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -19036);
	// cmplw cr6,r3,r11
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823046c4
	if (ctx.cr6.lt) goto loc_823046C4;
loc_82304688:
	// bl 0x822f9198
	ctx.lr = 0x8230468C;
	sub_822F9198(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x822f9160
	ctx.lr = 0x82304698;
	sub_822F9160(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,9
	ctx.r10.s64 = 9;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bl 0x822fa338
	ctx.lr = 0x823046BC;
	sub_822FA338(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x823046f4
	goto loc_823046F4;
loc_823046C4:
	// srawi r10,r3,5
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 5;
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-19008
	ctx.r11.s64 = ctx.r11.s64 + -19008;
	// clrlwi r10,r3,27
	ctx.r10.u64 = ctx.r3.u32 & 0x1F;
	// mulli r10,r10,44
	ctx.r10.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(44));
	// lwzx r11,r9,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82304688
	if (ctx.cr0.eq) goto loc_82304688;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_823046F4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8230D878) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x8230D880;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r29,0(r28)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8230bbb8
	ctx.lr = 0x8230D898;
	sub_8230BBB8(ctx, base);
	// addi r11,r3,27
	ctx.r11.s64 = ctx.r3.s64 + 27;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r11,r30
	ctx.r31.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x8230d8ec
	goto loc_8230D8EC;
loc_8230D8A8:
	// lwz r7,0(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
loc_8230D8B4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8230d8d8
	if (ctx.cr0.eq) goto loc_8230D8D8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8230d8b4
	if (ctx.cr6.eq) goto loc_8230D8B4;
loc_8230D8D8:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// blt 0x8230d94c
	if (ctx.cr0.lt) goto loc_8230D94C;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8230d8fc
	if (ctx.cr6.eq) goto loc_8230D8FC;
	// addi r31,r7,12
	ctx.r31.s64 = ctx.r7.s64 + 12;
loc_8230D8EC:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8230d8a8
	if (!ctx.cr6.eq) goto loc_8230D8A8;
	// b 0x8230d94c
	goto loc_8230D94C;
loc_8230D8FC:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8230bc08
	ctx.lr = 0x8230D90C;
	sub_8230BC08(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8230d930
	if (!ctx.cr0.eq) goto loc_8230D930;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// addi r6,r11,28440
	ctx.r6.s64 = ctx.r11.s64 + 28440;
	// li r5,1519
	ctx.r5.s64 = 1519;
	// addi r4,r30,632
	ctx.r4.s64 = ctx.r30.s64 + 632;
	// addi r3,r30,24
	ctx.r3.s64 = ctx.r30.s64 + 24;
	// bl 0x82316528
	ctx.lr = 0x8230D930;
	sub_82316528(ctx, base);
loc_8230D930:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// bl 0x8230c168
	ctx.lr = 0x8230D94C;
	sub_8230C168(ctx, base);
loc_8230D94C:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,12(r28)
	REX_STORE_U32(ctx.r28.u32 + 12, ctx.r11.u32);
	// stw r28,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82314358) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x82314360;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// not r31,r5
	ctx.r31.u64 = ~ctx.r5.u64;
	// b 0x82314380
	goto loc_82314380;
loc_82314374:
	// lwz r31,36(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi r31,0
	ctx.cr0.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq 0x823143a4
	if (ctx.cr0.eq) goto loc_823143A4;
loc_82314380:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82312438
	ctx.lr = 0x82314398;
	sub_82312438(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge 0x82314374
	if (!ctx.cr0.lt) goto loc_82314374;
	// b 0x823143a8
	goto loc_823143A8;
loc_823143A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823143A8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82315F50) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82315f7c
	goto loc_82315F7C;
loc_82315F6C:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r30,0(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82193a60
	ctx.lr = 0x82315F78;
	sub_82193A60(ctx, base);
	// stw r30,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
loc_82315F7C:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82315f6c
	if (!ctx.cr6.eq) goto loc_82315F6C;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x82193a60
	ctx.lr = 0x82315F94;
	sub_82193A60(ctx, base);
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x82193a60
	ctx.lr = 0x82315FA0;
	sub_82193A60(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82319868) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x823197c0
	ctx.lr = 0x8231988C;
	sub_823197C0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x823198b4
	if (ctx.cr0.lt) goto loc_823198B4;
	// lwz r10,92(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,88(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u32);
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,92(r31)
	REX_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_823198B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8231D820) {
	REX_FUNC_PROLOGUE();
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r9,4095
	ctx.r9.s64 = 4095;
	// li r11,0
	ctx.r11.s64 = 0;
	// rldicr r9,r9,52,11
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 52) & 0xFFF0000000000000;
	// lfd f0,-14984(r10)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r10.u32 + -14984);
	// li r10,2047
	ctx.r10.s64 = 2047;
	// stfd f0,184(r3)
	REX_STORE_U64(ctx.r3.u32 + 184, ctx.f0.u64);
	// rldicr r10,r10,52,11
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 52) & 0xFFF0000000000000;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r11,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r11.u32);
	// stw r11,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r11.u32);
	// stw r11,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// stw r11,88(r3)
	REX_STORE_U32(ctx.r3.u32 + 88, ctx.r11.u32);
	// stw r11,92(r3)
	REX_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// stw r11,96(r3)
	REX_STORE_U32(ctx.r3.u32 + 96, ctx.r11.u32);
	// stw r11,104(r3)
	REX_STORE_U32(ctx.r3.u32 + 104, ctx.r11.u32);
	// stw r11,100(r3)
	REX_STORE_U32(ctx.r3.u32 + 100, ctx.r11.u32);
	// stw r11,136(r3)
	REX_STORE_U32(ctx.r3.u32 + 136, ctx.r11.u32);
	// stw r11,140(r3)
	REX_STORE_U32(ctx.r3.u32 + 140, ctx.r11.u32);
	// stw r11,144(r3)
	REX_STORE_U32(ctx.r3.u32 + 144, ctx.r11.u32);
	// stw r11,148(r3)
	REX_STORE_U32(ctx.r3.u32 + 148, ctx.r11.u32);
	// stw r11,152(r3)
	REX_STORE_U32(ctx.r3.u32 + 152, ctx.r11.u32);
	// stw r11,156(r3)
	REX_STORE_U32(ctx.r3.u32 + 156, ctx.r11.u32);
	// stw r11,160(r3)
	REX_STORE_U32(ctx.r3.u32 + 160, ctx.r11.u32);
	// std r10,168(r3)
	REX_STORE_U64(ctx.r3.u32 + 168, ctx.r10.u64);
	// std r9,176(r3)
	REX_STORE_U64(ctx.r3.u32 + 176, ctx.r9.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8231FA60) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// lwzx r31,r11,r10
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8231fabc
	if (ctx.cr0.eq) goto loc_8231FABC;
	// lfd f1,32(r31)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r31.u32 + 32);
	// bl 0x822fb8b8
	ctx.lr = 0x8231FAA0;
	sub_822FB8B8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8231fb00
	if (ctx.cr0.eq) goto loc_8231FB00;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8231faf8
	if (ctx.cr6.eq) goto loc_8231FAF8;
	// lfd f0,32(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 32);
	// stfd f0,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.f0.u64);
	// b 0x8231faf8
	goto loc_8231FAF8;
loc_8231FABC:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x8231e060
	ctx.lr = 0x8231FAC4;
	sub_8231E060(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8231fb08
	if (ctx.cr0.lt) goto loc_8231FB08;
	// lfd f31,80(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcmpu cr6,f31,f0
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f31.f64, ctx.f0.f64);
	// bne cr6,0x8231fb00
	if (!ctx.cr6.eq) goto loc_8231FB00;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822fb8b8
	ctx.lr = 0x8231FAE4;
	sub_822FB8B8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8231fb00
	if (ctx.cr0.eq) goto loc_8231FB00;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8231faf8
	if (ctx.cr6.eq) goto loc_8231FAF8;
	// stfd f31,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.f31.u64);
loc_8231FAF8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8231fb08
	goto loc_8231FB08;
loc_8231FB00:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
loc_8231FB08:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-32(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82333858) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// mr r30,r9
	ctx.r30.u64 = ctx.r9.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82333888
	if (ctx.cr6.eq) goto loc_82333888;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82333888:
	// lwz r8,228(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 228);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82333898
	if (ctx.cr6.eq) goto loc_82333898;
	// stw r10,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r10.u32);
loc_82333898:
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x823338ac
	if (!ctx.cr6.eq) goto loc_823338AC;
	// lis r3,-30602
	ctx.r3.s64 = -2005532672;
	// ori r3,r3,2156
	ctx.r3.u64 = ctx.r3.u64 | 2156;
	// b 0x823338d8
	goto loc_823338D8;
loc_823338AC:
	// lwz r9,236(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 236);
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// stw r8,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r30,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// stw r31,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r9,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// bl 0x82332918
	ctx.lr = 0x823338D8;
	sub_82332918(ctx, base);
loc_823338D8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823379F0) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82337BA8) {
	REX_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3358
	ctx.lr = 0x82337BB0;
	__savegprlr_24(ctx, base);
	// mullw r11,r6,r7
	ctx.r11.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r7.s32);
	// add r24,r11,r4
	ctx.r24.u64 = ctx.r11.u64 + ctx.r4.u64;
	// cmplw cr6,r4,r24
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r24.u32, ctx.xer);
	// bge cr6,0x82337c84
	if (!ctx.cr6.lt) goto loc_82337C84;
	// rlwinm r11,r5,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r25,r7,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r26,r11,r4
	ctx.r26.u64 = ctx.r11.u64 + ctx.r4.u64;
loc_82337BCC:
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplw cr6,r4,r26
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r26.u32, ctx.xer);
	// bge cr6,0x82337c70
	if (!ctx.cr6.lt) goto loc_82337C70;
	// subf r10,r4,r26
	ctx.r10.u64 = ctx.r26.u64 - ctx.r4.u64;
	// addi r11,r4,4
	ctx.r11.s64 = ctx.r4.s64 + 4;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r27,r7,-4
	ctx.r27.s64 = ctx.r7.s64 + -4;
	// rlwinm r10,r10,29,3,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82337BF0:
	// lwzx r9,r27,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// lwz r6,-4(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
	// clrlwi r28,r9,8
	ctx.r28.u64 = ctx.r9.u32 & 0xFFFFFF;
	// lwzx r5,r11,r7
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// clrlwi r29,r6,8
	ctx.r29.u64 = ctx.r6.u32 & 0xFFFFFF;
	// lwz r31,0(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r28,r28,0,24,15
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFFFFFF00FF;
	// rlwinm r29,r29,0,24,15
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xFFFFFFFFFFFF00FF;
	// rlwinm r6,r6,0,16,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFF00;
	// add r29,r29,r28
	ctx.r29.u64 = ctx.r29.u64 + ctx.r28.u64;
	// clrlwi r28,r5,8
	ctx.r28.u64 = ctx.r5.u32 & 0xFFFFFF;
	// rlwinm r9,r9,0,16,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFF00;
	// rlwinm r28,r28,0,24,15
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFFFFFF00FF;
	// add r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 + ctx.r9.u64;
	// rlwinm r6,r5,0,16,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFF00;
	// add r5,r29,r28
	ctx.r5.u64 = ctx.r29.u64 + ctx.r28.u64;
	// clrlwi r29,r31,8
	ctx.r29.u64 = ctx.r31.u32 & 0xFFFFFF;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// rlwinm r29,r29,0,24,15
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xFFFFFFFFFFFF00FF;
	// rlwinm r6,r31,0,16,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFF00;
	// add r5,r5,r29
	ctx.r5.u64 = ctx.r5.u64 + ctx.r29.u64;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// addis r6,r5,2
	ctx.r6.s64 = ctx.r5.s64 + 131072;
	// addi r9,r9,512
	ctx.r9.s64 = ctx.r9.s64 + 512;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// rlwimi r6,r9,0,14,21
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x3FC00) | (ctx.r6.u64 & 0xFFFFFFFFFFFC03FF);
	// rlwinm r9,r6,30,8,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0xFFFFFF;
	// stw r9,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r9.u32);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82337bf0
	if (!ctx.cr0.eq) goto loc_82337BF0;
loc_82337C70:
	// add r4,r25,r4
	ctx.r4.u64 = ctx.r25.u64 + ctx.r4.u64;
	// add r3,r3,r8
	ctx.r3.u64 = ctx.r3.u64 + ctx.r8.u64;
	// add r26,r26,r25
	ctx.r26.u64 = ctx.r26.u64 + ctx.r25.u64;
	// cmplw cr6,r4,r24
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r24.u32, ctx.xer);
	// blt cr6,0x82337bcc
	if (ctx.cr6.lt) goto loc_82337BCC;
loc_82337C84:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8233C2E8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x8233C2F0;
	__savegprlr_29(ctx, base);
	// lwz r11,104(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// beq cr6,0x8233c3ac
	if (ctx.cr6.eq) goto loc_8233C3AC;
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// beq cr6,0x8233c354
	if (ctx.cr6.eq) goto loc_8233C354;
	// cmplwi cr6,r10,4
	ctx.cr6.Compare<u32>(ctx.r10.u32, 4, ctx.xer);
	// beq cr6,0x8233c354
	if (ctx.cr6.eq) goto loc_8233C354;
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8233c568
	if (!ctx.cr6.lt) goto loc_8233C568;
	// subf r10,r4,r11
	ctx.r10.u64 = ctx.r11.u64 - ctx.r4.u64;
	// addi r11,r4,12
	ctx.r11.s64 = ctx.r4.s64 + 12;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r10,r10,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_8233C338:
	// lfs f0,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// fmuls f0,f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f0.f64));
	// stfs f0,0(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x8233c338
	if (!ctx.cr0.eq) goto loc_8233C338;
	// b 0x8233c568
	goto loc_8233C568;
loc_8233C354:
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8233c568
	if (!ctx.cr6.lt) goto loc_8233C568;
	// subf r10,r4,r11
	ctx.r10.u64 = ctx.r11.u64 - ctx.r4.u64;
	// addi r11,r4,8
	ctx.r11.s64 = ctx.r4.s64 + 8;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r10,r10,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_8233C370:
	// addi r9,r11,-8
	ctx.r9.s64 = ctx.r11.s64 + -8;
	// lfs f0,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// addi r8,r11,-4
	ctx.r8.s64 = ctx.r11.s64 + -4;
	// fmuls f12,f0,f0
	ctx.f12.f64 = f64(f32(ctx.f0.f64 * ctx.f0.f64));
	// stfs f12,0(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// lfs f13,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f13,f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f13.f64));
	// fmuls f0,f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f0.f64));
	// stfs f13,0(r9)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stfs f0,0(r8)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// bne 0x8233c370
	if (!ctx.cr0.eq) goto loc_8233C370;
	// b 0x8233c568
	goto loc_8233C568;
loc_8233C3AC:
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// beq cr6,0x8233c444
	if (ctx.cr6.eq) goto loc_8233C444;
	// cmplwi cr6,r10,4
	ctx.cr6.Compare<u32>(ctx.r10.u32, 4, ctx.xer);
	// beq cr6,0x8233c444
	if (ctx.cr6.eq) goto loc_8233C444;
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8233c568
	if (!ctx.cr6.lt) goto loc_8233C568;
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// subf r10,r4,r11
	ctx.r10.u64 = ctx.r11.u64 - ctx.r4.u64;
	// addi r8,r9,-15016
	ctx.r8.s64 = ctx.r9.s64 + -15016;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// rlwinm r10,r10,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// addi r11,r4,12
	ctx.r11.s64 = ctx.r4.s64 + 12;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lfs f12,-13992(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -13992);
	ctx.f12.f64 = f64(temp.f32);
loc_8233C3E8:
	// lfs f0,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// addi r9,r1,-80
	ctx.r9.s64 = ctx.r1.s64 + -80;
	// fmuls f0,f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f0.f64));
	// addi r6,r8,4
	ctx.r6.s64 = ctx.r8.s64 + 4;
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// fmuls f0,f0,f12
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f12.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f13,0,r9
	REX_STORE_U32(ctx.r9.u32, ctx.f13.u32);
	// lwz r7,-80(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -80);
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// std r7,-72(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -72, ctx.r7.u64);
	// lfd f10,-72(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -72);
	// fcfid f10,f10
	ctx.f10.f64 = f64(ctx.f10.s64);
	// lfsx f13,r9,r8
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f13.f64 = f64(temp.f32);
	// lfsx f11,r9,r6
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	ctx.f11.f64 = f64(temp.f32);
	// fsubs f11,f11,f13
	ctx.f11.f64 = f64(f32(ctx.f11.f64 - ctx.f13.f64));
	// frsp f10,f10
	ctx.f10.f64 = f64(f32(ctx.f10.f64));
	// fsubs f0,f0,f10
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f10.f64));
	// fmadds f0,f11,f0,f13
	ctx.f0.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f0.f64, ctx.f13.f64)));
	// stfs f0,0(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x8233c3e8
	if (!ctx.cr0.eq) goto loc_8233C3E8;
	// b 0x8233c568
	goto loc_8233C568;
loc_8233C444:
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8233c568
	if (!ctx.cr6.lt) goto loc_8233C568;
	// subf r10,r4,r11
	ctx.r10.u64 = ctx.r11.u64 - ctx.r4.u64;
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r11,r4,8
	ctx.r11.s64 = ctx.r4.s64 + 8;
	// rlwinm r10,r10,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// lfs f0,-13992(r8)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -13992);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// addi r10,r10,-15016
	ctx.r10.s64 = ctx.r10.s64 + -15016;
loc_8233C470:
	// lfs f12,-8(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -8);
	ctx.f12.f64 = f64(temp.f32);
	// addi r8,r1,-80
	ctx.r8.s64 = ctx.r1.s64 + -80;
	// fmuls f12,f12,f12
	ctx.f12.f64 = f64(f32(ctx.f12.f64 * ctx.f12.f64));
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f11,f13,f13
	ctx.f11.f64 = f64(f32(ctx.f13.f64 * ctx.f13.f64));
	// lfs f13,-4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f10,f13,f13
	ctx.f10.f64 = f64(f32(ctx.f13.f64 * ctx.f13.f64));
	// addi r6,r1,-76
	ctx.r6.s64 = ctx.r1.s64 + -76;
	// addi r5,r1,-72
	ctx.r5.s64 = ctx.r1.s64 + -72;
	// addi r4,r10,4
	ctx.r4.s64 = ctx.r10.s64 + 4;
	// addi r3,r10,4
	ctx.r3.s64 = ctx.r10.s64 + 4;
	// addi r31,r10,4
	ctx.r31.s64 = ctx.r10.s64 + 4;
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// fmuls f13,f12,f0
	ctx.f13.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f11,f11,f0
	ctx.f11.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f12,f10,f0
	ctx.f12.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fctiwz f9,f13
	ctx.f9.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfiwx f9,0,r8
	REX_STORE_U32(ctx.r8.u32, ctx.f9.u32);
	// lwz r7,-80(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -80);
	// fctiwz f10,f11
	ctx.f10.s64 = std::isnan(ctx.f11.f64) ? i64(INT_MIN) : (ctx.f11.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// fctiwz f9,f12
	ctx.f9.s64 = std::isnan(ctx.f12.f64) ? i64(INT_MIN) : (ctx.f12.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfiwx f9,0,r6
	REX_STORE_U32(ctx.r6.u32, ctx.f9.u32);
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// lwz r6,-76(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -76);
	// stfiwx f10,0,r5
	REX_STORE_U32(ctx.r5.u32, ctx.f10.u32);
	// lwz r5,-72(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -72);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// rlwinm r8,r7,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r6,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// std r30,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.r30.u64);
	// rlwinm r6,r5,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// std r5,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.r5.u64);
	// std r29,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.r29.u64);
	// lfsx f10,r8,r10
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	ctx.f10.f64 = f64(temp.f32);
	// lfsx f9,r8,r4
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	ctx.f9.f64 = f64(temp.f32);
	// fsubs f9,f9,f10
	ctx.f9.f64 = f64(f32(ctx.f9.f64 - ctx.f10.f64));
	// lfd f8,-64(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -64);
	// fcfid f8,f8
	ctx.f8.f64 = f64(ctx.f8.s64);
	// lfd f6,-48(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f7,-56(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// fcfid f6,f6
	ctx.f6.f64 = f64(ctx.f6.s64);
	// fcfid f7,f7
	ctx.f7.f64 = f64(ctx.f7.s64);
	// frsp f8,f8
	ctx.f8.f64 = f64(f32(ctx.f8.f64));
	// frsp f6,f6
	ctx.f6.f64 = f64(f32(ctx.f6.f64));
	// frsp f7,f7
	ctx.f7.f64 = f64(f32(ctx.f7.f64));
	// fsubs f13,f13,f8
	ctx.f13.f64 = f64(f32(ctx.f13.f64 - ctx.f8.f64));
	// fsubs f11,f11,f6
	ctx.f11.f64 = f64(f32(ctx.f11.f64 - ctx.f6.f64));
	// fsubs f12,f12,f7
	ctx.f12.f64 = f64(f32(ctx.f12.f64 - ctx.f7.f64));
	// fmadds f13,f9,f13,f10
	ctx.f13.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f10.f64)));
	// stfs f13,-8(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// lfsx f13,r7,r10
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	ctx.f13.f64 = f64(temp.f32);
	// lfsx f10,r7,r3
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	ctx.f10.f64 = f64(temp.f32);
	// fsubs f10,f10,f13
	ctx.f10.f64 = f64(f32(ctx.f10.f64 - ctx.f13.f64));
	// fmadds f13,f10,f12,f13
	ctx.f13.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f12.f64, ctx.f13.f64)));
	// stfs f13,-4(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfsx f13,r6,r10
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	ctx.f13.f64 = f64(temp.f32);
	// lfsx f12,r6,r31
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r31.u32);
	ctx.f12.f64 = f64(temp.f32);
	// fsubs f12,f12,f13
	ctx.f12.f64 = f64(f32(ctx.f12.f64 - ctx.f13.f64));
	// fmadds f13,f12,f11,f13
	ctx.f13.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f11.f64, ctx.f13.f64)));
	// stfs f13,0(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x8233c470
	if (!ctx.cr0.eq) goto loc_8233C470;
loc_8233C568:
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82346D68) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// addi r9,r1,-28
	ctx.r9.s64 = ctx.r1.s64 + -28;
	// lvsl v7,r0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
loc_82346D80:
	// lfs f0,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// addi r8,r1,-16
	ctx.r8.s64 = ctx.r1.s64 + -16;
	// stfs f0,-28(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -28, temp.u32);
	// addi r9,r1,-28
	ctx.r9.s64 = ctx.r1.s64 + -28;
	// addic. r5,r5,-1
	ctx.xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,-32
	ctx.r9.s64 = ctx.r1.s64 + -32;
	// stvx v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm v0,v0,v0,v7
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vpkd3d128 v0,v0,5,2,2
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	ctx.vscr.sat |= rex::ppc::simd::PackD3D<5, 2, 2>(ctx.v0, ctx.v0);
	// vsplth v0,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_set1_epi16(short(0xF0E))));
	// addi r8,r1,-16
	ctx.r8.s64 = ctx.r1.s64 + -16;
	// stvx v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvehx v0,r0,r9
	ea = (ctx.r9.u32) & ~0x1;
	REX_STORE_U16(ea, ctx.v0.u16[7 - ((ea & 0xF) >> 1)]);
	// lhz r9,-32(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -32);
	// sth r9,0(r10)
	REX_STORE_U16(ctx.r10.u32 + 0, ctx.r9.u16);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// bne 0x82346d80
	if (!ctx.cr0.eq) goto loc_82346D80;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82348650) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// stfd f1,24(r3)
	REX_STORE_U64(ctx.r3.u32 + 24, ctx.f1.u64);
	// addi r9,r3,32
	ctx.r9.s64 = ctx.r3.s64 + 32;
	// stw r4,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// addi r10,r11,-13120
	ctx.r10.s64 = ctx.r11.s64 + -13120;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,14
	ctx.r8.s64 = 14;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// stw r8,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// stw r9,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
	// ld r10,0(r6)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r6.u32 + 0);
	// std r10,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
	// ld r10,8(r6)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r6.u32 + 8);
	// std r10,8(r11)
	REX_STORE_U64(ctx.r11.u32 + 8, ctx.r10.u64);
	// ld r10,16(r6)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r6.u32 + 16);
	// std r10,16(r11)
	REX_STORE_U64(ctx.r11.u32 + 16, ctx.r10.u64);
	// ld r10,24(r6)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r6.u32 + 24);
	// std r10,24(r11)
	REX_STORE_U64(ctx.r11.u32 + 24, ctx.r10.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82349E78) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82346fd8
	ctx.lr = 0x82349E9C;
	sub_82346FD8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82349ed4
	if (ctx.cr0.eq) goto loc_82349ED4;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// li r9,17
	ctx.r9.s64 = 17;
	// addi r10,r11,-13084
	ctx.r10.s64 = ctx.r11.s64 + -13084;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// b 0x82349ed8
	goto loc_82349ED8;
loc_82349ED4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82349ED8:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82349ee8
	if (!ctx.cr6.eq) goto loc_82349EE8;
loc_82349EE0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82349f44
	goto loc_82349F44;
loc_82349EE8:
	// lwz r11,16(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82349f14
	if (ctx.cr6.eq) goto loc_82349F14;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82349F08;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// beq 0x82349ee0
	if (ctx.cr0.eq) goto loc_82349EE0;
loc_82349F14:
	// lwz r11,20(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82349f40
	if (ctx.cr6.eq) goto loc_82349F40;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82349F34;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r3.u32);
	// beq 0x82349ee0
	if (ctx.cr0.eq) goto loc_82349EE0;
loc_82349F40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82349F44:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8234DB88) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x8234DB90;
	__savegprlr_14(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// li r24,277
	ctx.r24.s64 = 277;
	// mr r23,r11
	ctx.r23.u64 = ctx.r11.u64;
	// addi r31,r10,-4928
	ctx.r31.s64 = ctx.r10.s64 + -4928;
	// stw r22,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r22.u32);
	// stw r25,388(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 388, ctx.r25.u32);
	// mr r27,r22
	ctx.r27.u64 = ctx.r22.u64;
	// stw r22,60(r25)
	REX_STORE_U32(ctx.r25.u32 + 60, ctx.r22.u32);
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// lbz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// mr r26,r22
	ctx.r26.u64 = ctx.r22.u64;
	// stw r24,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r24.u32);
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// stw r22,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r22.u32);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// stw r22,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r22.u32);
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// stw r22,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r22.u32);
	// li r21,1
	ctx.r21.s64 = 1;
	// stw r11,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r23,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r23.u32);
loc_8234DBF4:
	// lwz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// extsb. r10,r4
	ctx.r10.s64 = ctx.r4.s8;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// addi r8,r5,1
	ctx.r8.s64 = ctx.r5.s64 + 1;
	// lbz r7,0(r5)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r5.u32 + 0);
	// beq 0x8234dc40
	if (ctx.cr0.eq) goto loc_8234DC40;
loc_8234DC0C:
	// cmpwi cr6,r10,95
	ctx.cr6.Compare<i32>(ctx.r10.s32, 95, ctx.xer);
	// bne cr6,0x8234dc1c
	if (!ctx.cr6.eq) goto loc_8234DC1C;
	// extsb. r28,r7
	ctx.r28.s64 = ctx.r7.s8;
	ctx.cr0.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq 0x8234dc54
	if (ctx.cr0.eq) goto loc_8234DC54;
loc_8234DC1C:
	// extsb r7,r7
	ctx.r7.s64 = ctx.r7.s8;
	// cmpw cr6,r10,r7
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// bne cr6,0x8234dc5c
	if (!ctx.cr6.eq) goto loc_8234DC5C;
	// lbz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lbz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// extsb. r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8234dc0c
	if (!ctx.cr0.eq) goto loc_8234DC0C;
loc_8234DC40:
	// extsb r10,r7
	ctx.r10.s64 = ctx.r7.s8;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// b 0x8234dc60
	goto loc_8234DC60;
loc_8234DC54:
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// b 0x8234dc60
	goto loc_8234DC60;
loc_8234DC5C:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8234DC60:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8234dc7c
	if (!ctx.cr0.eq) goto loc_8234DC7C;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r6,r6,16
	ctx.r6.s64 = ctx.r6.s64 + 16;
	// cmpwi cr6,r30,128
	ctx.cr6.Compare<i32>(ctx.r30.s32, 128, ctx.xer);
	// blt cr6,0x8234dbf4
	if (ctx.cr6.lt) goto loc_8234DBF4;
	// b 0x8234dcc0
	goto loc_8234DCC0;
loc_8234DC7C:
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_8234DC84:
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8234dc84
	if (!ctx.cr6.eq) goto loc_8234DC84;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// add r23,r10,r11
	ctx.r23.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r23.u32 + 0);
	// stw r23,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r23.u32);
	// cmplwi cr6,r11,95
	ctx.cr6.Compare<u32>(ctx.r11.u32, 95, ctx.xer);
	// bne cr6,0x8234dcbc
	if (!ctx.cr6.eq) goto loc_8234DCBC;
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// stw r23,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r23.u32);
loc_8234DCBC:
	// stw r23,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r23.u32);
loc_8234DCC0:
	// cmplwi cr6,r30,128
	ctx.cr6.Compare<u32>(ctx.r30.u32, 128, ctx.xer);
	// bne cr6,0x8234dcd0
	if (!ctx.cr6.eq) goto loc_8234DCD0;
loc_8234DCC8:
	// li r3,277
	ctx.r3.s64 = 277;
	// b 0x8234eae0
	goto loc_8234EAE0;
loc_8234DCD0:
	// lwz r10,64(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 64);
	// rlwinm r11,r30,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r31,8
	ctx.r9.s64 = ctx.r31.s64 + 8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,65535
	ctx.cr6.Compare<u32>(ctx.r11.u32, 65535, ctx.xer);
	// bne cr6,0x8234dd08
	if (!ctx.cr6.eq) goto loc_8234DD08;
	// lwz r9,72(r25)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r25.u32 + 72);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8234e000
	if (ctx.cr6.eq) goto loc_8234E000;
	// rlwinm r11,r30,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r31,10
	ctx.r9.s64 = ctx.r31.s64 + 10;
	// lhzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
loc_8234DD08:
	// cmplwi cr6,r11,65526
	ctx.cr6.Compare<u32>(ctx.r11.u32, 65526, ctx.xer);
	// bgt cr6,0x8234e000
	if (ctx.cr6.gt) goto loc_8234E000;
	// beq cr6,0x8234dff8
	if (ctx.cr6.eq) goto loc_8234DFF8;
	// cmplwi cr6,r11,5
	ctx.cr6.Compare<u32>(ctx.r11.u32, 5, ctx.xer);
	// bgt cr6,0x8234dfb8
	if (ctx.cr6.gt) goto loc_8234DFB8;
	// beq cr6,0x8234dfb0
	if (ctx.cr6.eq) goto loc_8234DFB0;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x8234dd60
	if (ctx.cr6.lt) goto loc_8234DD60;
	// beq cr6,0x8234dd58
	if (ctx.cr6.eq) goto loc_8234DD58;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// blt cr6,0x8234dd50
	if (ctx.cr6.lt) goto loc_8234DD50;
	// beq cr6,0x8234dd48
	if (ctx.cr6.eq) goto loc_8234DD48;
	// cmplwi cr6,r11,5
	ctx.cr6.Compare<u32>(ctx.r11.u32, 5, ctx.xer);
	// bge cr6,0x8234dd68
	if (!ctx.cr6.lt) goto loc_8234DD68;
	// li r24,262
	ctx.r24.s64 = 262;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234DD48:
	// li r24,261
	ctx.r24.s64 = 261;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234DD50:
	// li r24,260
	ctx.r24.s64 = 260;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234DD58:
	// li r24,259
	ctx.r24.s64 = 259;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234DD60:
	// li r24,258
	ctx.r24.s64 = 258;
loc_8234DD64:
	// stw r24,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r24.u32);
loc_8234DD68:
	// rlwinm r11,r30,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r8,r31,4
	ctx.r8.s64 = ctx.r31.s64 + 4;
	// addi r9,r24,-259
	ctx.r9.s64 = ctx.r24.s64 + -259;
	// cmplwi cr6,r9,4
	ctx.cr6.Compare<u32>(ctx.r9.u32, 4, ctx.xer);
	// lwzx r11,r11,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// rlwinm r9,r11,4,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xF;
	// rlwinm r28,r11,13,23,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FF;
	// rlwinm r11,r11,15,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x3;
	// stw r9,176(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 176, ctx.r9.u32);
	// stw r28,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// stw r11,180(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// bgt cr6,0x8234dda4
	if (ctx.cr6.gt) goto loc_8234DDA4;
	// cmplwi cr6,r28,248
	ctx.cr6.Compare<u32>(ctx.r28.u32, 248, ctx.xer);
	// beq cr6,0x8234dda4
	if (ctx.cr6.eq) goto loc_8234DDA4;
	// stw r21,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r21.u32);
loc_8234DDA4:
	// cmpwi cr6,r10,1
	ctx.cr6.Compare<i32>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x8234ddb8
	if (!ctx.cr6.eq) goto loc_8234DDB8;
	// cmplwi cr6,r28,248
	ctx.cr6.Compare<u32>(ctx.r28.u32, 248, ctx.xer);
	// bne cr6,0x8234ddc4
	if (!ctx.cr6.eq) goto loc_8234DDC4;
	// stw r21,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r21.u32);
loc_8234DDB8:
	// cmplwi cr6,r28,248
	ctx.cr6.Compare<u32>(ctx.r28.u32, 248, ctx.xer);
	// bne cr6,0x8234ddc4
	if (!ctx.cr6.eq) goto loc_8234DDC4;
	// mr r29,r21
	ctx.r29.u64 = ctx.r21.u64;
loc_8234DDC4:
	// cmpwi cr6,r10,1
	ctx.cr6.Compare<i32>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x8234ddd8
	if (!ctx.cr6.eq) goto loc_8234DDD8;
	// cmplwi cr6,r28,248
	ctx.cr6.Compare<u32>(ctx.r28.u32, 248, ctx.xer);
	// bne cr6,0x8234ddd8
	if (!ctx.cr6.eq) goto loc_8234DDD8;
	// stw r21,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r21.u32);
loc_8234DDD8:
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8234ddec
	if (!ctx.cr6.eq) goto loc_8234DDEC;
	// cmplwi cr6,r28,248
	ctx.cr6.Compare<u32>(ctx.r28.u32, 248, ctx.xer);
	// bne cr6,0x8234ddec
	if (!ctx.cr6.eq) goto loc_8234DDEC;
	// mr r26,r21
	ctx.r26.u64 = ctx.r21.u64;
loc_8234DDEC:
	// li r11,2024
	ctx.r11.s64 = 2024;
	// stw r11,60(r25)
	REX_STORE_U32(ctx.r25.u32 + 60, ctx.r11.u32);
	// lbz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r23.u32 + 0);
	// extsb. r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8234eaa4
	if (ctx.cr0.eq) goto loc_8234EAA4;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lwz r30,100(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// addi r11,r11,-716
	ctx.r11.s64 = ctx.r11.s64 + -716;
	// stw r11,172(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 172, ctx.r11.u32);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r11,r11,-728
	ctx.r11.s64 = ctx.r11.s64 + -728;
	// stw r11,168(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, ctx.r11.u32);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r11,r11,-736
	ctx.r11.s64 = ctx.r11.s64 + -736;
	// stw r11,164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r11,r11,-800
	ctx.r11.s64 = ctx.r11.s64 + -800;
	// stw r11,160(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r25,r11,-21568
	ctx.r25.s64 = ctx.r11.s64 + -21568;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r24,r11,1044
	ctx.r24.s64 = ctx.r11.s64 + 1044;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r23,r11,-21572
	ctx.r23.s64 = ctx.r11.s64 + -21572;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r22,r11,-21580
	ctx.r22.s64 = ctx.r11.s64 + -21580;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r11,r11,-860
	ctx.r11.s64 = ctx.r11.s64 + -860;
	// stw r11,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r21,r11,-21660
	ctx.r21.s64 = ctx.r11.s64 + -21660;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r20,r11,-21672
	ctx.r20.s64 = ctx.r11.s64 + -21672;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r19,r11,-21684
	ctx.r19.s64 = ctx.r11.s64 + -21684;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r18,r11,-21692
	ctx.r18.s64 = ctx.r11.s64 + -21692;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r17,r11,30428
	ctx.r17.s64 = ctx.r11.s64 + 30428;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r16,r11,-21700
	ctx.r16.s64 = ctx.r11.s64 + -21700;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r15,r11,-21708
	ctx.r15.s64 = ctx.r11.s64 + -21708;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r14,r11,-21724
	ctx.r14.s64 = ctx.r11.s64 + -21724;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r11,r11,-21736
	ctx.r11.s64 = ctx.r11.s64 + -21736;
	// stw r11,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r11,r11,-21748
	ctx.r11.s64 = ctx.r11.s64 + -21748;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r11,r11,20232
	ctx.r11.s64 = ctx.r11.s64 + 20232;
	// stw r11,156(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r11,r11,-21760
	ctx.r11.s64 = ctx.r11.s64 + -21760;
	// stw r11,152(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, ctx.r11.u32);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r11,r11,-21764
	ctx.r11.s64 = ctx.r11.s64 + -21764;
	// stw r11,148(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r11,r11,-21796
	ctx.r11.s64 = ctx.r11.s64 + -21796;
	// stw r11,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r11,r11,-21800
	ctx.r11.s64 = ctx.r11.s64 + -21800;
	// stw r11,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
loc_8234DEF4:
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8234df18
	if (ctx.cr6.eq) goto loc_8234DF18;
loc_8234DEFC:
	// cmpwi cr6,r10,95
	ctx.cr6.Compare<i32>(ctx.r10.s32, 95, ctx.xer);
	// beq cr6,0x8234df18
	if (ctx.cr6.eq) goto loc_8234DF18;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lbz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 0);
	// stw r30,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// extsb. r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8234defc
	if (!ctx.cr0.eq) goto loc_8234DEFC;
loc_8234DF18:
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// subf r31,r4,r30
	ctx.r31.u64 = ctx.r30.u64 - ctx.r4.u64;
	// cmplwi cr6,r31,15
	ctx.cr6.Compare<u32>(ctx.r31.u32, 15, ctx.xer);
	// bgt cr6,0x8234dcc8
	if (ctx.cr6.gt) goto loc_8234DCC8;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x822f4110
	ctx.lr = 0x8234DF34;
	sub_822F4110(ctx, base);
	// lbz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r30.u32 + 0);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// stbx r10,r31,r11
	REX_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
	// beq cr6,0x8234df54
	if (ctx.cr6.eq) goto loc_8234DF54;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stw r30,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
loc_8234DF54:
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// stw r30,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8234e088
	if (ctx.cr6.eq) goto loc_8234E088;
	// lwz r10,140(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_8234DF6C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234df90
	if (ctx.cr0.eq) goto loc_8234DF90;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234df6c
	if (ctx.cr6.eq) goto loc_8234DF6C;
loc_8234DF90:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e088
	if (!ctx.cr0.eq) goto loc_8234E088;
	// lwz r11,108(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// oris r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 1048576;
	// stw r11,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// b 0x8234ea8c
	goto loc_8234EA8C;
loc_8234DFB0:
	// li r24,263
	ctx.r24.s64 = 263;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234DFB8:
	// cmplwi cr6,r11,65512
	ctx.cr6.Compare<u32>(ctx.r11.u32, 65512, ctx.xer);
	// beq cr6,0x8234dff0
	if (ctx.cr6.eq) goto loc_8234DFF0;
	// cmplwi cr6,r11,65513
	ctx.cr6.Compare<u32>(ctx.r11.u32, 65513, ctx.xer);
	// beq cr6,0x8234dfe8
	if (ctx.cr6.eq) goto loc_8234DFE8;
	// cmplwi cr6,r11,65514
	ctx.cr6.Compare<u32>(ctx.r11.u32, 65514, ctx.xer);
	// beq cr6,0x8234dfe0
	if (ctx.cr6.eq) goto loc_8234DFE0;
	// cmplwi cr6,r11,65515
	ctx.cr6.Compare<u32>(ctx.r11.u32, 65515, ctx.xer);
	// bne cr6,0x8234dd68
	if (!ctx.cr6.eq) goto loc_8234DD68;
	// li r24,273
	ctx.r24.s64 = 273;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234DFE0:
	// li r24,274
	ctx.r24.s64 = 274;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234DFE8:
	// li r24,275
	ctx.r24.s64 = 275;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234DFF0:
	// li r24,276
	ctx.r24.s64 = 276;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234DFF8:
	// li r24,272
	ctx.r24.s64 = 272;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234E000:
	// addis r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -65536;
	// addi r11,r11,9
	ctx.r11.s64 = ctx.r11.s64 + 9;
	// cmplwi cr6,r11,8
	ctx.cr6.Compare<u32>(ctx.r11.u32, 8, ctx.xer);
	// bgt cr6,0x8234dd68
	if (ctx.cr6.gt) goto loc_8234DD68;
	// lis r12,-32250
	ctx.r12.s64 = -2113536000;
	// addi r12,r12,-2328
	ctx.r12.s64 = ctx.r12.s64 + -2328;
	// lbzx r0,r12,r11
	ctx.r0.u64 = REX_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32203
	ctx.r12.s64 = -2110455808;
	// addi r12,r12,-8856
	ctx.r12.s64 = ctx.r12.s64 + -8856;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctx.ctr.u64 = ctx.r12.u64;
	// nop 
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8234E060;
	case 1:
		goto loc_8234E050;
	case 2:
		goto loc_8234E070;
	case 3:
		goto loc_8234E068;
	case 4:
		goto loc_8234E058;
	case 5:
		goto loc_8234E048;
	case 6:
		goto loc_8234E040;
	case 7:
		goto loc_8234E038;
	case 8:
		goto loc_8234E078;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8234E038:
	// li r24,265
	ctx.r24.s64 = 265;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234E040:
	// li r24,264
	ctx.r24.s64 = 264;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234E048:
	// li r24,266
	ctx.r24.s64 = 266;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234E050:
	// li r24,270
	ctx.r24.s64 = 270;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234E058:
	// li r24,267
	ctx.r24.s64 = 267;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234E060:
	// li r24,271
	ctx.r24.s64 = 271;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234E068:
	// li r24,268
	ctx.r24.s64 = 268;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234E070:
	// li r24,269
	ctx.r24.s64 = 269;
	// b 0x8234dd64
	goto loc_8234DD64;
loc_8234E078:
	// li r11,2023
	ctx.r11.s64 = 2023;
	// li r3,277
	ctx.r3.s64 = 277;
	// stw r11,60(r25)
	REX_STORE_U32(ctx.r25.u32 + 60, ctx.r11.u32);
	// b 0x8234eae0
	goto loc_8234EAE0;
loc_8234E088:
	// lwz r11,120(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8234e0e0
	if (ctx.cr6.eq) goto loc_8234E0E0;
	// lwz r10,144(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_8234E09C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e0c0
	if (ctx.cr0.eq) goto loc_8234E0C0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e09c
	if (ctx.cr6.eq) goto loc_8234E09C;
loc_8234E0C0:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e0e0
	if (!ctx.cr0.eq) goto loc_8234E0E0;
	// lwz r11,108(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// oris r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 4194304;
	// stw r11,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// b 0x8234ea8c
	goto loc_8234EA8C;
loc_8234E0E0:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8234e1b8
	if (ctx.cr6.eq) goto loc_8234E1B8;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r10,148(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
loc_8234E0F8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e11c
	if (ctx.cr0.eq) goto loc_8234E11C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e0f8
	if (ctx.cr6.eq) goto loc_8234E0F8;
loc_8234E11C:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e12c
	if (!ctx.cr0.eq) goto loc_8234E12C;
	// lis r7,4096
	ctx.r7.s64 = 268435456;
	// b 0x8234e1a0
	goto loc_8234E1A0;
loc_8234E12C:
	// lwz r10,152(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_8234E134:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e158
	if (ctx.cr0.eq) goto loc_8234E158;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e134
	if (ctx.cr6.eq) goto loc_8234E134;
loc_8234E158:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e168
	if (!ctx.cr0.eq) goto loc_8234E168;
	// lis r7,6144
	ctx.r7.s64 = 402653184;
	// b 0x8234e1a0
	goto loc_8234E1A0;
loc_8234E168:
	// lwz r10,156(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 156);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_8234E170:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e194
	if (ctx.cr0.eq) goto loc_8234E194;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e170
	if (ctx.cr6.eq) goto loc_8234E170;
loc_8234E194:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e1a0
	if (!ctx.cr0.eq) goto loc_8234E1A0;
	// lis r7,8192
	ctx.r7.s64 = 536870912;
loc_8234E1A0:
	// or r27,r7,r27
	ctx.r27.u64 = ctx.r7.u64 | ctx.r27.u64;
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8234e1b8
	if (ctx.cr6.eq) goto loc_8234E1B8;
	// stw r29,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// mr r26,r29
	ctx.r26.u64 = ctx.r29.u64;
	// b 0x8234ea8c
	goto loc_8234EA8C;
loc_8234E1B8:
	// lwz r11,104(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8234e2b8
	if (ctx.cr6.eq) goto loc_8234E2B8;
	// lbz r11,192(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 192);
	// addi r31,r1,192
	ctx.r31.s64 = ctx.r1.s64 + 192;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8234e1f8
	if (ctx.cr0.eq) goto loc_8234E1F8;
loc_8234E1D4:
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x822f7cd8
	ctx.lr = 0x8234E1E0;
	sub_822F7CD8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8234e1f8
	if (ctx.cr0.eq) goto loc_8234E1F8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8234e1d4
	if (!ctx.cr6.eq) goto loc_8234E1D4;
loc_8234E1F8:
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8234e214
	if (ctx.cr6.eq) goto loc_8234E214;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f58b0
	ctx.lr = 0x8234E20C;
	sub_822F58B0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x8234e218
	goto loc_8234E218;
loc_8234E214:
	// li r28,0
	ctx.r28.s64 = 0;
loc_8234E218:
	// cmplwi cr6,r28,15
	ctx.cr6.Compare<u32>(ctx.r28.u32, 15, ctx.xer);
	// bgt cr6,0x8234e2b4
	if (ctx.cr6.gt) goto loc_8234E2B4;
	// lbz r30,0(r31)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// cmplwi r30,0
	ctx.cr0.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq 0x8234e24c
	if (ctx.cr0.eq) goto loc_8234E24C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// b 0x8234e248
	goto loc_8234E248;
loc_8234E23C:
	// bl 0x822f7cf8
	ctx.lr = 0x8234E240;
	sub_822F7CF8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8234e258
	if (ctx.cr0.eq) goto loc_8234E258;
loc_8234E248:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_8234E24C:
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// extsb. r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8234e23c
	if (!ctx.cr0.eq) goto loc_8234E23C;
loc_8234E258:
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8234e2b0
	if (!ctx.cr6.eq) goto loc_8234E2B0;
	// lwz r10,128(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_8234E26C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e290
	if (ctx.cr0.eq) goto loc_8234E290;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e26c
	if (ctx.cr6.eq) goto loc_8234E26C;
loc_8234E290:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e310
	if (!ctx.cr0.eq) goto loc_8234E310;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x8234e348
	if (!ctx.cr6.eq) goto loc_8234E348;
	// lwz r4,160(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
loc_8234E2A8:
	// lwz r3,388(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 388);
	// bl 0x8234db40
	ctx.lr = 0x8234E2B0;
	sub_8234DB40(ctx, base);
loc_8234E2B0:
	// stb r30,0(r29)
	REX_STORE_U8(ctx.r29.u32 + 0, ctx.r30.u8);
loc_8234E2B4:
	// lwz r28,124(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
loc_8234E2B8:
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x8234dcc8
	if (ctx.cr6.eq) goto loc_8234DCC8;
	// lbz r11,192(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 192);
	// addi r31,r1,192
	ctx.r31.s64 = ctx.r1.s64 + 192;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8234e2f4
	if (ctx.cr0.eq) goto loc_8234E2F4;
loc_8234E2D0:
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x822f7cd8
	ctx.lr = 0x8234E2DC;
	sub_822F7CD8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8234e2f4
	if (ctx.cr0.eq) goto loc_8234E2F4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8234e2d0
	if (!ctx.cr6.eq) goto loc_8234E2D0;
loc_8234E2F4:
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8234e638
	if (ctx.cr6.eq) goto loc_8234E638;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f58b0
	ctx.lr = 0x8234E308;
	sub_822F58B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x8234e63c
	goto loc_8234E63C;
loc_8234E310:
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_8234E318:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e33c
	if (ctx.cr0.eq) goto loc_8234E33C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e318
	if (ctx.cr6.eq) goto loc_8234E318;
loc_8234E33C:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e368
	if (!ctx.cr0.eq) goto loc_8234E368;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8234E348:
	// rlwinm r10,r28,16,12,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 16) & 0xF0000;
	// lwz r28,124(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// clrlwi r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	// li r29,0
	ctx.r29.s64 = 0;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// or r27,r11,r27
	ctx.r27.u64 = ctx.r11.u64 | ctx.r27.u64;
	// stw r29,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// b 0x8234ea88
	goto loc_8234EA88;
loc_8234E368:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r14
	ctx.r10.u64 = ctx.r14.u64;
loc_8234E370:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e394
	if (ctx.cr0.eq) goto loc_8234E394;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e370
	if (ctx.cr6.eq) goto loc_8234E370;
loc_8234E394:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e3a4
	if (!ctx.cr0.eq) goto loc_8234E3A4;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8234e348
	goto loc_8234E348;
loc_8234E3A4:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r15
	ctx.r10.u64 = ctx.r15.u64;
loc_8234E3AC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e3d0
	if (ctx.cr0.eq) goto loc_8234E3D0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e3ac
	if (ctx.cr6.eq) goto loc_8234E3AC;
loc_8234E3D0:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e3e0
	if (!ctx.cr0.eq) goto loc_8234E3E0;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x8234e348
	goto loc_8234E348;
loc_8234E3E0:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
loc_8234E3E8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e40c
	if (ctx.cr0.eq) goto loc_8234E40C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e3e8
	if (ctx.cr6.eq) goto loc_8234E3E8;
loc_8234E40C:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e41c
	if (!ctx.cr0.eq) goto loc_8234E41C;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8234e348
	goto loc_8234E348;
loc_8234E41C:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
loc_8234E424:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e448
	if (ctx.cr0.eq) goto loc_8234E448;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e424
	if (ctx.cr6.eq) goto loc_8234E424;
loc_8234E448:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e458
	if (!ctx.cr0.eq) goto loc_8234E458;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x8234e348
	goto loc_8234E348;
loc_8234E458:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
loc_8234E460:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e484
	if (ctx.cr0.eq) goto loc_8234E484;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e460
	if (ctx.cr6.eq) goto loc_8234E460;
loc_8234E484:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e494
	if (!ctx.cr0.eq) goto loc_8234E494;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x8234e348
	goto loc_8234E348;
loc_8234E494:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
loc_8234E49C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e4c0
	if (ctx.cr0.eq) goto loc_8234E4C0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e49c
	if (ctx.cr6.eq) goto loc_8234E49C;
loc_8234E4C0:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e4d0
	if (!ctx.cr0.eq) goto loc_8234E4D0;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x8234e348
	goto loc_8234E348;
loc_8234E4D0:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
loc_8234E4D8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e4fc
	if (ctx.cr0.eq) goto loc_8234E4FC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e4d8
	if (ctx.cr6.eq) goto loc_8234E4D8;
loc_8234E4FC:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e50c
	if (!ctx.cr0.eq) goto loc_8234E50C;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x8234e348
	goto loc_8234E348;
loc_8234E50C:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_8234E514:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e538
	if (ctx.cr0.eq) goto loc_8234E538;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e514
	if (ctx.cr6.eq) goto loc_8234E514;
loc_8234E538:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e548
	if (!ctx.cr0.eq) goto loc_8234E548;
	// lwz r4,136(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// b 0x8234e2a8
	goto loc_8234E2A8;
loc_8234E548:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8234E550:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e574
	if (ctx.cr0.eq) goto loc_8234E574;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e550
	if (ctx.cr6.eq) goto loc_8234E550;
loc_8234E574:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e584
	if (!ctx.cr0.eq) goto loc_8234E584;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x8234e348
	goto loc_8234E348;
loc_8234E584:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
loc_8234E58C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e5b0
	if (ctx.cr0.eq) goto loc_8234E5B0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e58c
	if (ctx.cr6.eq) goto loc_8234E58C;
loc_8234E5B0:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e5c0
	if (!ctx.cr0.eq) goto loc_8234E5C0;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x8234e348
	goto loc_8234E348;
loc_8234E5C0:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
loc_8234E5C8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e5ec
	if (ctx.cr0.eq) goto loc_8234E5EC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e5c8
	if (ctx.cr6.eq) goto loc_8234E5C8;
loc_8234E5EC:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e5fc
	if (!ctx.cr0.eq) goto loc_8234E5FC;
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x8234e348
	goto loc_8234E348;
loc_8234E5FC:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_8234E604:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e628
	if (ctx.cr0.eq) goto loc_8234E628;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e604
	if (ctx.cr6.eq) goto loc_8234E604;
loc_8234E628:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e2b0
	if (!ctx.cr0.eq) goto loc_8234E2B0;
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x8234e348
	goto loc_8234E348;
loc_8234E638:
	// li r30,0
	ctx.r30.s64 = 0;
loc_8234E63C:
	// cmplwi cr6,r30,15
	ctx.cr6.Compare<u32>(ctx.r30.u32, 15, ctx.xer);
	// bgt cr6,0x8234dcc8
	if (ctx.cr6.gt) goto loc_8234DCC8;
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8234e66c
	if (ctx.cr6.eq) goto loc_8234E66C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// b 0x8234e668
	goto loc_8234E668;
loc_8234E65C:
	// bl 0x822f7cf8
	ctx.lr = 0x8234E660;
	sub_822F7CF8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8234e678
	if (ctx.cr0.eq) goto loc_8234E678;
loc_8234E668:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_8234E66C:
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// extsb. r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8234e65c
	if (!ctx.cr0.eq) goto loc_8234E65C;
loc_8234E678:
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8234dcc8
	if (!ctx.cr6.eq) goto loc_8234DCC8;
	// lwz r10,128(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_8234E68C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e6b0
	if (ctx.cr0.eq) goto loc_8234E6B0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e68c
	if (ctx.cr6.eq) goto loc_8234E68C;
loc_8234E6B0:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e6c0
	if (!ctx.cr0.eq) goto loc_8234E6C0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234E6C0:
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_8234E6C8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e6ec
	if (ctx.cr0.eq) goto loc_8234E6EC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e6c8
	if (ctx.cr6.eq) goto loc_8234E6C8;
loc_8234E6EC:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e6fc
	if (!ctx.cr0.eq) goto loc_8234E6FC;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234E6FC:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r14
	ctx.r10.u64 = ctx.r14.u64;
loc_8234E704:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e728
	if (ctx.cr0.eq) goto loc_8234E728;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e704
	if (ctx.cr6.eq) goto loc_8234E704;
loc_8234E728:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e738
	if (!ctx.cr0.eq) goto loc_8234E738;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234E738:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r15
	ctx.r10.u64 = ctx.r15.u64;
loc_8234E740:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e764
	if (ctx.cr0.eq) goto loc_8234E764;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e740
	if (ctx.cr6.eq) goto loc_8234E740;
loc_8234E764:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e774
	if (!ctx.cr0.eq) goto loc_8234E774;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234E774:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
loc_8234E77C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e7a0
	if (ctx.cr0.eq) goto loc_8234E7A0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e77c
	if (ctx.cr6.eq) goto loc_8234E77C;
loc_8234E7A0:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e7b0
	if (!ctx.cr0.eq) goto loc_8234E7B0;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234E7B0:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
loc_8234E7B8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e7dc
	if (ctx.cr0.eq) goto loc_8234E7DC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e7b8
	if (ctx.cr6.eq) goto loc_8234E7B8;
loc_8234E7DC:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e7ec
	if (!ctx.cr0.eq) goto loc_8234E7EC;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234E7EC:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
loc_8234E7F4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e818
	if (ctx.cr0.eq) goto loc_8234E818;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e7f4
	if (ctx.cr6.eq) goto loc_8234E7F4;
loc_8234E818:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e828
	if (!ctx.cr0.eq) goto loc_8234E828;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234E828:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
loc_8234E830:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e854
	if (ctx.cr0.eq) goto loc_8234E854;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e830
	if (ctx.cr6.eq) goto loc_8234E830;
loc_8234E854:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e864
	if (!ctx.cr0.eq) goto loc_8234E864;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234E864:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
loc_8234E86C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e890
	if (ctx.cr0.eq) goto loc_8234E890;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e86c
	if (ctx.cr6.eq) goto loc_8234E86C;
loc_8234E890:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e8a0
	if (!ctx.cr0.eq) goto loc_8234E8A0;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234E8A0:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_8234E8A8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e8cc
	if (ctx.cr0.eq) goto loc_8234E8CC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e8a8
	if (ctx.cr6.eq) goto loc_8234E8A8;
loc_8234E8CC:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq 0x8234eae8
	if (ctx.cr0.eq) goto loc_8234EAE8;
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8234E8DC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e900
	if (ctx.cr0.eq) goto loc_8234E900;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e8dc
	if (ctx.cr6.eq) goto loc_8234E8DC;
loc_8234E900:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e910
	if (!ctx.cr0.eq) goto loc_8234E910;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234E910:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
loc_8234E918:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e93c
	if (ctx.cr0.eq) goto loc_8234E93C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e918
	if (ctx.cr6.eq) goto loc_8234E918;
loc_8234E93C:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e94c
	if (!ctx.cr0.eq) goto loc_8234E94C;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234E94C:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
loc_8234E954:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e978
	if (ctx.cr0.eq) goto loc_8234E978;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e954
	if (ctx.cr6.eq) goto loc_8234E954;
loc_8234E978:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e988
	if (!ctx.cr0.eq) goto loc_8234E988;
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234E988:
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_8234E990:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e9b4
	if (ctx.cr0.eq) goto loc_8234E9B4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e990
	if (ctx.cr6.eq) goto loc_8234E990;
loc_8234E9B4:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234e9c4
	if (!ctx.cr0.eq) goto loc_8234E9C4;
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234E9C4:
	// lwz r10,164(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_8234E9CC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234e9f0
	if (ctx.cr0.eq) goto loc_8234E9F0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234e9cc
	if (ctx.cr6.eq) goto loc_8234E9CC;
loc_8234E9F0:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234ea00
	if (!ctx.cr0.eq) goto loc_8234EA00;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234EA00:
	// lwz r10,168(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_8234EA08:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234ea2c
	if (ctx.cr0.eq) goto loc_8234EA2C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234ea08
	if (ctx.cr6.eq) goto loc_8234EA08;
loc_8234EA2C:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234ea3c
	if (!ctx.cr0.eq) goto loc_8234EA3C;
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x8234ea74
	goto loc_8234EA74;
loc_8234EA3C:
	// lwz r10,172(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 172);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_8234EA44:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8234ea68
	if (ctx.cr0.eq) goto loc_8234EA68;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8234ea44
	if (ctx.cr6.eq) goto loc_8234EA44;
loc_8234EA68:
	// cmpwi r8,0
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8234dcc8
	if (!ctx.cr0.eq) goto loc_8234DCC8;
	// li r11,15
	ctx.r11.s64 = 15;
loc_8234EA74:
	// rlwinm r10,r30,16,12,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 16) & 0xF0000;
	// clrlwi r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	// li r26,0
	ctx.r26.s64 = 0;
	// or r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 | ctx.r11.u64;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8234EA88:
	// lwz r30,100(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
loc_8234EA8C:
	// lbz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 0);
	// extsb. r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8234def4
	if (!ctx.cr0.eq) goto loc_8234DEF4;
	// lwz r25,388(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 388);
	// li r22,0
	ctx.r22.s64 = 0;
	// lwz r24,96(r1)
	ctx.r24.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
loc_8234EAA4:
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// bne cr6,0x8234dcc8
	if (!ctx.cr6.eq) goto loc_8234DCC8;
	// lwz r11,104(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8234dcc8
	if (!ctx.cr6.eq) goto loc_8234DCC8;
	// lwz r11,176(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// stw r28,108(r25)
	REX_STORE_U32(ctx.r25.u32 + 108, ctx.r28.u32);
	// stw r27,120(r25)
	REX_STORE_U32(ctx.r25.u32 + 120, ctx.r27.u32);
	// stw r22,60(r25)
	REX_STORE_U32(ctx.r25.u32 + 60, ctx.r22.u32);
	// stw r11,104(r25)
	REX_STORE_U32(ctx.r25.u32 + 104, ctx.r11.u32);
	// lwz r11,180(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	// stw r11,112(r25)
	REX_STORE_U32(ctx.r25.u32 + 112, ctx.r11.u32);
	// lwz r11,108(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// stw r11,116(r25)
	REX_STORE_U32(ctx.r25.u32 + 116, ctx.r11.u32);
loc_8234EAE0:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
loc_8234EAE8:
	// lwz r3,388(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 388);
	// lwz r4,136(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// bl 0x8234db40
	ctx.lr = 0x8234EAF4;
	sub_8234DB40(ctx, base);
	// b 0x8234dcc8
	goto loc_8234DCC8;
}

DEFINE_REX_FUNC(sub_823BA5F0) {
	REX_FUNC_PROLOGUE();
	// lhz r11,202(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 202);
	// cmplwi cr6,r11,256
	ctx.cr6.Compare<u32>(ctx.r11.u32, 256, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// ble cr6,0x823ba604
	if (!ctx.cr6.gt) goto loc_823BA604;
	// li r11,1
	ctx.r11.s64 = 1;
loc_823BA604:
	// stw r11,340(r3)
	REX_STORE_U32(ctx.r3.u32 + 340, ctx.r11.u32);
	// b 0x82371f90
	REX_MUSTTAIL return sub_82371F90(ctx, base);
}

DEFINE_REX_FUNC(sub_823BB668) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x823BB670;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// lwz r11,256(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x823bb6c0
	if (ctx.cr0.eq) goto loc_823BB6C0;
	// lwz r8,20(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
loc_823BB698:
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r7,r8
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// lwz r7,0(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm. r7,r7,0,6,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x2000000;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x823bb6c0
	if (ctx.cr0.eq) goto loc_823BB6C0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x823bb698
	if (ctx.cr6.lt) goto loc_823BB698;
loc_823BB6C0:
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x823bb6f4
	if (!ctx.cr6.lt) goto loc_823BB6F4;
	// lwz r11,256(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// li r4,14
	ctx.r4.s64 = 14;
loc_823BB6D0:
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r7,12(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r6,8(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r5,16(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x82375e08
	ctx.lr = 0x823BB6F0;
	sub_82375E08(ctx, base);
	// b 0x823bb9a0
	goto loc_823BB9A0;
loc_823BB6F4:
	// lhz r11,202(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 202);
	// cmplwi cr6,r11,512
	ctx.cr6.Compare<u32>(ctx.r11.u32, 512, ctx.xer);
	// lwz r11,256(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// blt cr6,0x823bb70c
	if (ctx.cr6.lt) goto loc_823BB70C;
	// li r4,78
	ctx.r4.s64 = 78;
	// b 0x823bb6d0
	goto loc_823BB6D0;
loc_823BB70C:
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x823bb808
	if (!ctx.cr6.gt) goto loc_823BB808;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r4,252(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 252);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,340(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 340);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823BB748;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x823bb9a0
	if (ctx.cr0.lt) goto loc_823BB9A0;
	// lwz r11,256(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r30,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r30,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r30,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// stw r30,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r4,78
	ctx.r4.s64 = 78;
	// lwz r7,8(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823736c8
	ctx.lr = 0x823BB788;
	sub_823736C8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x823bb9a0
	if (ctx.cr0.lt) goto loc_823BB9A0;
	// lwz r9,256(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lwz r10,12(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x823bb7c4
	if (!ctx.cr6.gt) goto loc_823BB7C4;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
loc_823BB7A8:
	// lwz r8,120(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r8,12(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x823bb7a8
	if (ctx.cr6.lt) goto loc_823BB7A8;
loc_823BB7C4:
	// lwz r11,256(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r30,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// stw r30,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r30,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r5,16(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// bl 0x823736c8
	ctx.lr = 0x823BB7FC;
	sub_823736C8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge 0x823bb99c
	if (!ctx.cr0.lt) goto loc_823BB99C;
	// b 0x823bb9a0
	goto loc_823BB9A0;
loc_823BB808:
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823bb99c
	if (ctx.cr6.eq) goto loc_823BB99C;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_823BB818:
	// lwz r11,256(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwzx r9,r9,r29
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// lwzx r11,r11,r29
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r10
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwzx r10,r8,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x823bb858
	if (!ctx.cr0.eq) goto loc_823BB858;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm. r9,r9,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x823bb93c
	if (!ctx.cr0.eq) goto loc_823BB93C;
loc_823BB858:
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// beq cr6,0x823bb93c
	if (ctx.cr6.eq) goto loc_823BB93C;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bne cr6,0x823bb87c
	if (!ctx.cr6.eq) goto loc_823BB87C;
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x823bb87c
	if (ctx.cr0.eq) goto loc_823BB87C;
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x823bb93c
	if (!ctx.cr0.eq) goto loc_823BB93C;
loc_823BB87C:
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x823bb8b8
	if (!ctx.cr6.eq) goto loc_823BB8B8;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r4,252(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 252);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,340(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 340);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823BB8AC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x823bb9a0
	if (ctx.cr0.lt) goto loc_823BB9A0;
	// li r27,1
	ctx.r27.s64 = 1;
loc_823BB8B8:
	// lwz r11,256(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r30,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r30,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r30,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// stw r30,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// li r4,78
	ctx.r4.s64 = 78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r7,r11,r29
	ctx.r7.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x823736c8
	ctx.lr = 0x823BB8F4;
	sub_823736C8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x823bb9a0
	if (ctx.cr0.lt) goto loc_823BB9A0;
	// lwz r11,256(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r30,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r30,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// stw r30,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r30,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r5,r11,r29
	ctx.r5.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x823736c8
	ctx.lr = 0x823BB938;
	sub_823736C8(ctx, base);
	// b 0x823bb97c
	goto loc_823BB97C;
loc_823BB93C:
	// lwz r11,256(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r30,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r30,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r30,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// li r4,78
	ctx.r4.s64 = 78;
	// stw r30,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// lwz r7,8(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// add r7,r7,r29
	ctx.r7.u64 = ctx.r7.u64 + ctx.r29.u64;
	// add r5,r11,r29
	ctx.r5.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x823736c8
	ctx.lr = 0x823BB97C;
	sub_823736C8(ctx, base);
loc_823BB97C:
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x823bb9a0
	if (ctx.cr0.lt) goto loc_823BB9A0;
	// lwz r11,256(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r28,r11
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823bb818
	if (ctx.cr6.lt) goto loc_823BB818;
loc_823BB99C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823BB9A0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823C85E0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823C860C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r11,-32195
	ctx.r11.s64 = -2109931520;
	// lis r8,-32195
	ctx.r8.s64 = -2109931520;
	// stw r3,440(r31)
	REX_STORE_U32(ctx.r31.u32 + 440, ctx.r3.u32);
	// lis r9,-32195
	ctx.r9.s64 = -2109931520;
	// lis r10,-32195
	ctx.r10.s64 = -2109931520;
	// addi r7,r11,-31288
	ctx.r7.s64 = ctx.r11.s64 + -31288;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r8,-31720
	ctx.r8.s64 = ctx.r8.s64 + -31720;
	// addi r9,r9,-31416
	ctx.r9.s64 = ctx.r9.s64 + -31416;
	// addi r10,r10,-31832
	ctx.r10.s64 = ctx.r10.s64 + -31832;
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r7,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r7.u32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r8,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r6,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r6.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823CA1C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823CA1F4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r9,-32195
	ctx.r9.s64 = -2109931520;
	// lis r10,-32195
	ctx.r10.s64 = -2109931520;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r9,r9,-24744
	ctx.r9.s64 = ctx.r9.s64 + -24744;
	// addi r10,r10,-24200
	ctx.r10.s64 = ctx.r10.s64 + -24200;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,424(r31)
	REX_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r8,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// bl 0x823c9c18
	ctx.lr = 0x823CA224;
	sub_823C9C18(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823CC748) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3354
	ctx.lr = 0x823CC750;
	__savegprlr_23(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r11,344(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823cc778
	if (ctx.cr6.eq) goto loc_823CC778;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r4,r11,2140
	ctx.r4.s64 = ctx.r11.s64 + 2140;
	// bl 0x823bebf0
	ctx.lr = 0x823CC778;
	sub_823BEBF0(ctx, base);
loc_823CC778:
	// cmplwi cr6,r30,13
	ctx.cr6.Compare<u32>(ctx.r30.u32, 13, ctx.xer);
	// beq cr6,0x823cc790
	if (ctx.cr6.eq) goto loc_823CC790;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,2120
	ctx.r4.s64 = ctx.r11.s64 + 2120;
	// bl 0x823bebf0
	ctx.lr = 0x823CC790;
	sub_823BEBF0(ctx, base);
loc_823CC790:
	// lwz r11,344(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,344(r31)
	REX_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// bl 0x823c41f0
	ctx.lr = 0x823CC7AC;
	sub_823C41F0(ctx, base);
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bee08
	ctx.lr = 0x823CC7BC;
	sub_823BEE08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cc650
	ctx.lr = 0x823CC7C8;
	sub_823CC650(ctx, base);
	// lbz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 96);
	// lbz r10,97(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 97);
	// rotlwi r11,r11,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// lbz r8,98(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 98);
	// lbz r9,100(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 100);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r10,99(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 99);
	// rotlwi r9,r9,8
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// lbz r28,104(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 104);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r29,105(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 105);
	// lbz r25,106(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 106);
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lbz r8,101(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 101);
	// lbz r24,107(r1)
	ctx.r24.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 107);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r26,108(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 108);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add. r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// lbz r10,103(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 103);
	// rlwinm r11,r9,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r9,102(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 102);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// add r27,r11,r10
	ctx.r27.u64 = ctx.r11.u64 + ctx.r10.u64;
	// beq 0x823cc850
	if (ctx.cr0.eq) goto loc_823CC850;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bgt cr6,0x823cc850
	if (ctx.cr6.gt) goto loc_823CC850;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x823cc850
	if (ctx.cr6.eq) goto loc_823CC850;
	// cmplw cr6,r27,r11
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x823cc860
	if (!ctx.cr6.gt) goto loc_823CC860;
loc_823CC850:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,7872
	ctx.r4.s64 = ctx.r11.s64 + 7872;
	// bl 0x823bebf0
	ctx.lr = 0x823CC860;
	sub_823BEBF0(ctx, base);
loc_823CC860:
	// cmpwi cr6,r28,1
	ctx.cr6.Compare<i32>(ctx.r28.s32, 1, ctx.xer);
	// beq cr6,0x823cc898
	if (ctx.cr6.eq) goto loc_823CC898;
	// cmpwi cr6,r28,2
	ctx.cr6.Compare<i32>(ctx.r28.s32, 2, ctx.xer);
	// beq cr6,0x823cc898
	if (ctx.cr6.eq) goto loc_823CC898;
	// cmpwi cr6,r28,4
	ctx.cr6.Compare<i32>(ctx.r28.s32, 4, ctx.xer);
	// beq cr6,0x823cc898
	if (ctx.cr6.eq) goto loc_823CC898;
	// cmpwi cr6,r28,8
	ctx.cr6.Compare<i32>(ctx.r28.s32, 8, ctx.xer);
	// beq cr6,0x823cc898
	if (ctx.cr6.eq) goto loc_823CC898;
	// cmpwi cr6,r28,16
	ctx.cr6.Compare<i32>(ctx.r28.s32, 16, ctx.xer);
	// beq cr6,0x823cc898
	if (ctx.cr6.eq) goto loc_823CC898;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,7796
	ctx.r4.s64 = ctx.r11.s64 + 7796;
	// bl 0x823bebf0
	ctx.lr = 0x823CC898;
	sub_823BEBF0(ctx, base);
loc_823CC898:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x823cc8b8
	if (ctx.cr6.lt) goto loc_823CC8B8;
	// cmpwi cr6,r29,1
	ctx.cr6.Compare<i32>(ctx.r29.s32, 1, ctx.xer);
	// beq cr6,0x823cc8b8
	if (ctx.cr6.eq) goto loc_823CC8B8;
	// cmpwi cr6,r29,5
	ctx.cr6.Compare<i32>(ctx.r29.s32, 5, ctx.xer);
	// beq cr6,0x823cc8b8
	if (ctx.cr6.eq) goto loc_823CC8B8;
	// cmpwi cr6,r29,6
	ctx.cr6.Compare<i32>(ctx.r29.s32, 6, ctx.xer);
	// ble cr6,0x823cc8c8
	if (!ctx.cr6.gt) goto loc_823CC8C8;
loc_823CC8B8:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,7768
	ctx.r4.s64 = ctx.r11.s64 + 7768;
	// bl 0x823bebf0
	ctx.lr = 0x823CC8C8;
	sub_823BEBF0(ctx, base);
loc_823CC8C8:
	// cmpwi cr6,r29,3
	ctx.cr6.Compare<i32>(ctx.r29.s32, 3, ctx.xer);
	// bne cr6,0x823cc8d8
	if (!ctx.cr6.eq) goto loc_823CC8D8;
	// cmpwi cr6,r28,8
	ctx.cr6.Compare<i32>(ctx.r28.s32, 8, ctx.xer);
	// bgt cr6,0x823cc8f8
	if (ctx.cr6.gt) goto loc_823CC8F8;
loc_823CC8D8:
	// cmpwi cr6,r29,2
	ctx.cr6.Compare<i32>(ctx.r29.s32, 2, ctx.xer);
	// beq cr6,0x823cc8f0
	if (ctx.cr6.eq) goto loc_823CC8F0;
	// cmpwi cr6,r29,4
	ctx.cr6.Compare<i32>(ctx.r29.s32, 4, ctx.xer);
	// beq cr6,0x823cc8f0
	if (ctx.cr6.eq) goto loc_823CC8F0;
	// cmpwi cr6,r29,6
	ctx.cr6.Compare<i32>(ctx.r29.s32, 6, ctx.xer);
	// bne cr6,0x823cc908
	if (!ctx.cr6.eq) goto loc_823CC908;
loc_823CC8F0:
	// cmpwi cr6,r28,8
	ctx.cr6.Compare<i32>(ctx.r28.s32, 8, ctx.xer);
	// bge cr6,0x823cc908
	if (!ctx.cr6.lt) goto loc_823CC908;
loc_823CC8F8:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,7716
	ctx.r4.s64 = ctx.r11.s64 + 7716;
	// bl 0x823bebf0
	ctx.lr = 0x823CC908;
	sub_823BEBF0(ctx, base);
loc_823CC908:
	// cmpwi cr6,r26,2
	ctx.cr6.Compare<i32>(ctx.r26.s32, 2, ctx.xer);
	// blt cr6,0x823cc920
	if (ctx.cr6.lt) goto loc_823CC920;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,7680
	ctx.r4.s64 = ctx.r11.s64 + 7680;
	// bl 0x823bebf0
	ctx.lr = 0x823CC920;
	sub_823BEBF0(ctx, base);
loc_823CC920:
	// cmpwi cr6,r25,0
	ctx.cr6.Compare<i32>(ctx.r25.s32, 0, ctx.xer);
	// beq cr6,0x823cc938
	if (ctx.cr6.eq) goto loc_823CC938;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,7644
	ctx.r4.s64 = ctx.r11.s64 + 7644;
	// bl 0x823bebf0
	ctx.lr = 0x823CC938;
	sub_823BEBF0(ctx, base);
loc_823CC938:
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// beq cr6,0x823cc950
	if (ctx.cr6.eq) goto loc_823CC950;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,7560
	ctx.r4.s64 = ctx.r11.s64 + 7560;
	// bl 0x823bebf0
	ctx.lr = 0x823CC950;
	sub_823BEBF0(ctx, base);
loc_823CC950:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// stw r30,440(r31)
	REX_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// stw r27,444(r31)
	REX_STORE_U32(ctx.r31.u32 + 444, ctx.r27.u32);
	// stb r26,531(r31)
	REX_STORE_U8(ctx.r31.u32 + 531, ctx.r26.u8);
	// stb r11,534(r31)
	REX_STORE_U8(ctx.r31.u32 + 534, ctx.r11.u8);
	// stb r10,535(r31)
	REX_STORE_U8(ctx.r31.u32 + 535, ctx.r10.u8);
	// mr. r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x823cc9ac
	if (ctx.cr0.eq) goto loc_823CC9AC;
	// cmpwi cr6,r9,2
	ctx.cr6.Compare<i32>(ctx.r9.s32, 2, ctx.xer);
	// beq cr6,0x823cc9a4
	if (ctx.cr6.eq) goto loc_823CC9A4;
	// cmpwi cr6,r9,3
	ctx.cr6.Compare<i32>(ctx.r9.s32, 3, ctx.xer);
	// beq cr6,0x823cc9ac
	if (ctx.cr6.eq) goto loc_823CC9AC;
	// cmpwi cr6,r9,4
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4, ctx.xer);
	// beq cr6,0x823cc99c
	if (ctx.cr6.eq) goto loc_823CC99C;
	// cmpwi cr6,r9,6
	ctx.cr6.Compare<i32>(ctx.r9.s32, 6, ctx.xer);
	// bne cr6,0x823cc9b4
	if (!ctx.cr6.eq) goto loc_823CC9B4;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x823cc9b0
	goto loc_823CC9B0;
loc_823CC99C:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x823cc9b0
	goto loc_823CC9B0;
loc_823CC9A4:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x823cc9b0
	goto loc_823CC9B0;
loc_823CC9AC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_823CC9B0:
	// stb r11,538(r31)
	REX_STORE_U8(ctx.r31.u32 + 538, ctx.r11.u8);
loc_823CC9B4:
	// lbz r11,538(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 538);
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// stw r24,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mullw r11,r11,r9
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mullw r30,r29,r30
	ctx.r30.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r30.s32);
	// stb r11,537(r31)
	REX_STORE_U8(ctx.r31.u32 + 537, ctx.r11.u8);
	// addi r11,r30,7
	ctx.r11.s64 = ctx.r30.s64 + 7;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,456(r31)
	REX_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// bl 0x823c1f48
	ctx.lr = 0x823CCA04;
	sub_823C1F48(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x822f33a4
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823D9C88) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3354
	ctx.lr = 0x823D9C90;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823d89a0
	ctx.lr = 0x823D9CA4;
	sub_823D89A0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r23,r11,-31176
	ctx.r23.s64 = ctx.r11.s64 + -31176;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// addi r27,r11,-31352
	ctx.r27.s64 = ctx.r11.s64 + -31352;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x823d8948
	ctx.lr = 0x823D9CC4;
	sub_823D8948(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823d9678
	ctx.lr = 0x823D9CCC;
	sub_823D9678(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r30,0(r29)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x823d9d7c
	if (!ctx.cr6.lt) goto loc_823D9D7C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r28,r11,-31432
	ctx.r28.s64 = ctx.r11.s64 + -31432;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r26,r11,-31188
	ctx.r26.s64 = ctx.r11.s64 + -31188;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r25,r11,-4712
	ctx.r25.s64 = ctx.r11.s64 + -4712;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r24,r11,-31304
	ctx.r24.s64 = ctx.r11.s64 + -31304;
loc_823D9D04:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm. r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823d9d60
	if (ctx.cr0.eq) goto loc_823D9D60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823d89a0
	ctx.lr = 0x823D9D18;
	sub_823D89A0(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823d8948
	ctx.lr = 0x823D9D28;
	sub_823D8948(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// subf r11,r11,r30
	ctx.r11.u64 = ctx.r30.u64 - ctx.r11.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// srawi r6,r11,3
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823d8948
	ctx.lr = 0x823D9D44;
	sub_823D8948(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823d8948
	ctx.lr = 0x823D9D58;
	sub_823D8948(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823d9628
	ctx.lr = 0x823D9D60;
	sub_823D9628(ctx, base);
loc_823D9D60:
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823d9d04
	if (ctx.cr6.lt) goto loc_823D9D04;
loc_823D9D7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bl 0x823d8a00
	ctx.lr = 0x823D9D88;
	sub_823D8A00(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a4
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823DD9F8) {
	REX_FUNC_PROLOGUE();
	// std r30,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// beq 0x823dda14
	if (ctx.cr0.eq) goto loc_823DDA14;
	// std r30,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r30.u64);
loc_823DDA14:
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// beq 0x823dda84
	if (ctx.cr0.eq) goto loc_823DDA84;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// clrlwi r9,r11,27
	ctx.r9.u64 = ctx.r11.u32 & 0x1F;
	// cmplwi cr6,r9,19
	ctx.cr6.Compare<u32>(ctx.r9.u32, 19, ctx.xer);
	// bgt cr6,0x823dda40
	if (ctx.cr6.gt) goto loc_823DDA40;
	// rlwinm r10,r11,20,26,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x3F;
	// slw r10,r4,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r4.u32 << (ctx.r10.u8 & 0x3F));
loc_823DDA40:
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// beq 0x823dda58
	if (ctx.cr0.eq) goto loc_823DDA58;
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm. r9,r9,0,1,1
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x823dda60
	if (!ctx.cr0.eq) goto loc_823DDA60;
loc_823DDA58:
	// rlwinm r9,r11,27,26,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x3F;
	// slw r8,r4,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r4.u32 << (ctx.r9.u8 & 0x3F));
loc_823DDA60:
	// rlwinm. r9,r11,0,13,13
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// li r9,-1
	ctx.r9.s64 = -1;
	// bne 0x823dda70
	if (!ctx.cr0.eq) goto loc_823DDA70;
	// clrldi r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 & 0xFFFFFFFF;
loc_823DDA70:
	// rlwinm. r11,r11,0,20,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x823dda88
	if (!ctx.cr0.eq) goto loc_823DDA88;
	// clrldi r11,r8,32
	ctx.r11.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// b 0x823dda8c
	goto loc_823DDA8C;
loc_823DDA84:
	// li r10,-1
	ctx.r10.s64 = -1;
loc_823DDA88:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_823DDA8C:
	// ld r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// and r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 & ctx.r8.u64;
	// cmpdi cr6,r11,0
	ctx.cr6.Compare<i64>(ctx.r11.s64, 0, ctx.xer);
	// beq cr6,0x823ddaa4
	if (ctx.cr6.eq) goto loc_823DDAA4;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
loc_823DDAA4:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823ddab0
	if (ctx.cr0.eq) goto loc_823DDAB0;
	// std r30,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r30.u64);
loc_823DDAB0:
	// ld r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 0);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// std r11,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823E4178) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x823E4180;
	__savegprlr_29(ctx, base);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// clrlwi. r9,r11,30
	ctx.r9.u64 = ctx.r11.u32 & 0x3;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// b 0x823e41b0
	goto loc_823E41B0;
loc_823E4190:
	// cmplwi cr6,r5,1
	ctx.cr6.Compare<u32>(ctx.r5.u32, 1, ctx.xer);
	// blt cr6,0x823e41c0
	if (ctx.cr6.lt) goto loc_823E41C0;
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// stb r9,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// clrlwi. r8,r11,30
	ctx.r8.u64 = ctx.r11.u32 & 0x3;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
loc_823E41B0:
	// stw r11,-236(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -236, ctx.r11.u32);
	// stw r10,-240(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -240, ctx.r10.u32);
	// stw r5,36(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// bne 0x823e4190
	if (!ctx.cr0.eq) goto loc_823E4190;
loc_823E41C0:
	// clrlwi. r9,r11,29
	ctx.r9.u64 = ctx.r11.u32 & 0x7;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x823e41f8
	if (ctx.cr0.eq) goto loc_823E41F8;
loc_823E41C8:
	// cmplwi cr6,r5,4
	ctx.cr6.Compare<u32>(ctx.r5.u32, 4, ctx.xer);
	// blt cr6,0x823e41f8
	if (ctx.cr6.lt) goto loc_823E41F8;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r5,r5,-4
	ctx.r5.s64 = ctx.r5.s64 + -4;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r11,-236(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -236, ctx.r11.u32);
	// stw r5,36(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// stw r10,-240(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -240, ctx.r10.u32);
	// clrlwi. r8,r11,29
	ctx.r8.u64 = ctx.r11.u32 & 0x7;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x823e41c8
	if (!ctx.cr0.eq) goto loc_823E41C8;
loc_823E41F8:
	// clrlwi. r9,r11,28
	ctx.r9.u64 = ctx.r11.u32 & 0xF;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x823e4274
	if (ctx.cr0.eq) goto loc_823E4274;
loc_823E4200:
	// cmplwi cr6,r5,8
	ctx.cr6.Compare<u32>(ctx.r5.u32, 8, ctx.xer);
	// blt cr6,0x823e4274
	if (ctx.cr6.lt) goto loc_823E4274;
	// ld r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r11.u32 + 0);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// addi r5,r5,-8
	ctx.r5.s64 = ctx.r5.s64 + -8;
	// std r9,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, ctx.r9.u64);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// stw r11,-236(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -236, ctx.r11.u32);
	// stw r5,36(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// stw r10,-240(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -240, ctx.r10.u32);
	// clrlwi. r8,r11,28
	ctx.r8.u64 = ctx.r11.u32 & 0xF;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x823e4200
	if (!ctx.cr0.eq) goto loc_823E4200;
	// b 0x823e4274
	goto loc_823E4274;
loc_823E4234:
	// cmplwi cr6,r5,16
	ctx.cr6.Compare<u32>(ctx.r5.u32, 16, ctx.xer);
	// blt cr6,0x823e43a4
	if (ctx.cr6.lt) goto loc_823E43A4;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,16
	ctx.r11.s64 = 16;
	// stvlx v0,0,r10
	ea = ctx.r10.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// lwz r10,-240(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -240);
	// stvrx v0,r10,r11
	ea = ctx.r10.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// lwz r11,-240(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -240);
	// lwz r8,36(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 36);
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// lwz r11,-236(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -236);
	// addi r5,r8,-16
	ctx.r5.s64 = ctx.r8.s64 + -16;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// stw r10,-240(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -240, ctx.r10.u32);
	// stw r5,36(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// stw r11,-236(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -236, ctx.r11.u32);
loc_823E4274:
	// addi r9,r10,15
	ctx.r9.s64 = ctx.r10.s64 + 15;
	// clrlwi r9,r9,25
	ctx.r9.u64 = ctx.r9.u32 & 0x7F;
	// cmplwi cr6,r9,16
	ctx.cr6.Compare<u32>(ctx.r9.u32, 16, ctx.xer);
	// bge cr6,0x823e4234
	if (!ctx.cr6.lt) goto loc_823E4234;
	// b 0x823e43a4
	goto loc_823E43A4;
loc_823E4288:
	// li r11,15
	ctx.r11.s64 = 15;
	// dcbzl r11,r10
	ea = (ctx.r11.u32 + ctx.r10.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,-240(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -240);
	// stw r11,-232(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -232, ctx.r11.u32);
	// lwz r11,-236(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -236);
loc_823E42A0:
	// li r6,16
	ctx.r6.s64 = 16;
	// lvlx v0,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r29,r1,-224
	ctx.r29.s64 = ctx.r1.s64 + -224;
	// addi r9,r11,16
	ctx.r9.s64 = ctx.r11.s64 + 16;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r8,r11,32
	ctx.r8.s64 = ctx.r11.s64 + 32;
	// lvrx v13,r11,r6
	temp.u32 = ctx.r11.u32 + ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// li r4,16
	ctx.r4.s64 = 16;
	// vor v0,v0,v13
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// addi r7,r11,48
	ctx.r7.s64 = ctx.r11.s64 + 48;
	// li r3,16
	ctx.r3.s64 = 16;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r31,16
	ctx.r31.s64 = 16;
	// stvx v0,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor v12,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// lvrx v13,r9,r5
	temp.u32 = ctx.r9.u32 + ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// li r30,16
	ctx.r30.s64 = 16;
	// lvlx v0,0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r9,r1,-208
	ctx.r9.s64 = ctx.r1.s64 + -208;
	// vor v0,v0,v13
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvx v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,-192
	ctx.r9.s64 = ctx.r1.s64 + -192;
	// lvrx v13,r8,r4
	temp.u32 = ctx.r8.u32 + ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx v0,0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor v0,v0,v13
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvx v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,-176
	ctx.r9.s64 = ctx.r1.s64 + -176;
	// lvlx v0,0,r7
	temp.u32 = ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx v13,r7,r3
	temp.u32 = ctx.r7.u32 + ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor v0,v0,v13
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvx v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvlx v12,0,r10
	ea = ctx.r10.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v12.u8));
	// addi r9,r1,-224
	ctx.r9.s64 = ctx.r1.s64 + -224;
	// lwz r10,-240(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -240);
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvrx v0,r10,r11
	ea = ctx.r10.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// lwz r10,-240(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -240);
	// addi r9,r1,-208
	ctx.r9.s64 = ctx.r1.s64 + -208;
	// addi r11,r10,16
	ctx.r11.s64 = ctx.r10.s64 + 16;
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvlx v0,0,r11
	// stvrx v0,r11,r6
	ea = ctx.r11.u32;
	temp.u32 = ctx.r11.u32 + ctx.r6.u32;
	rex::ppc::simd::StoreVectorPair(REX_RAW_ADDR(ea), ea, REX_RAW_ADDR(temp.u32 & ~0xF), temp.u32, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// addi r9,r1,-192
	ctx.r9.s64 = ctx.r1.s64 + -192;
	// addi r11,r10,32
	ctx.r11.s64 = ctx.r10.s64 + 32;
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvlx v0,0,r11
	// stvrx v0,r11,r31
	ea = ctx.r11.u32;
	temp.u32 = ctx.r11.u32 + ctx.r31.u32;
	rex::ppc::simd::StoreVectorPair(REX_RAW_ADDR(ea), ea, REX_RAW_ADDR(temp.u32 & ~0xF), temp.u32, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// addi r9,r1,-176
	ctx.r9.s64 = ctx.r1.s64 + -176;
	// addi r11,r10,48
	ctx.r11.s64 = ctx.r10.s64 + 48;
	// addi r10,r10,64
	ctx.r10.s64 = ctx.r10.s64 + 64;
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvlx v0,0,r11
	// stvrx v0,r11,r30
	ea = ctx.r11.u32;
	temp.u32 = ctx.r11.u32 + ctx.r30.u32;
	rex::ppc::simd::StoreVectorPair(REX_RAW_ADDR(ea), ea, REX_RAW_ADDR(temp.u32 & ~0xF), temp.u32, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// lwz r11,-232(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -232);
	// lwz r8,36(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 36);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lwz r11,-236(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -236);
	// addi r5,r8,-64
	ctx.r5.s64 = ctx.r8.s64 + -64;
	// stw r10,-240(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -240, ctx.r10.u32);
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// cmplwi cr6,r9,2
	ctx.cr6.Compare<u32>(ctx.r9.u32, 2, ctx.xer);
	// stw r9,-232(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -232, ctx.r9.u32);
	// stw r5,36(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// stw r11,-236(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -236, ctx.r11.u32);
	// blt cr6,0x823e42a0
	if (ctx.cr6.lt) goto loc_823E42A0;
loc_823E43A4:
	// cmplwi cr6,r5,143
	ctx.cr6.Compare<u32>(ctx.r5.u32, 143, ctx.xer);
	// bge cr6,0x823e4288
	if (!ctx.cr6.lt) goto loc_823E4288;
	// b 0x823e43e8
	goto loc_823E43E8;
loc_823E43B0:
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,16
	ctx.r11.s64 = 16;
	// stvlx v0,0,r10
	ea = ctx.r10.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// lwz r10,-240(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -240);
	// stvrx v0,r10,r11
	ea = ctx.r10.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorRight(REX_RAW_ADDR(ea & ~0xF), ea, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// lwz r11,36(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 36);
	// lwz r10,-240(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -240);
	// addi r5,r11,-16
	ctx.r5.s64 = ctx.r11.s64 + -16;
	// lwz r11,-236(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -236);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// stw r5,36(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// stw r10,-240(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -240, ctx.r10.u32);
	// stw r11,-236(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -236, ctx.r11.u32);
loc_823E43E8:
	// cmplwi cr6,r5,16
	ctx.cr6.Compare<u32>(ctx.r5.u32, 16, ctx.xer);
	// bge cr6,0x823e43b0
	if (!ctx.cr6.lt) goto loc_823E43B0;
	// clrlwi. r9,r11,28
	ctx.r9.u64 = ctx.r11.u32 & 0xF;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x823e441c
	if (ctx.cr0.eq) goto loc_823E441C;
loc_823E43F8:
	// cmplwi cr6,r5,8
	ctx.cr6.Compare<u32>(ctx.r5.u32, 8, ctx.xer);
	// blt cr6,0x823e441c
	if (ctx.cr6.lt) goto loc_823E441C;
	// ld r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r11.u32 + 0);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// addi r5,r5,-8
	ctx.r5.s64 = ctx.r5.s64 + -8;
	// std r9,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, ctx.r9.u64);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// clrlwi. r8,r11,28
	ctx.r8.u64 = ctx.r11.u32 & 0xF;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x823e43f8
	if (!ctx.cr0.eq) goto loc_823E43F8;
loc_823E441C:
	// clrlwi. r9,r11,29
	ctx.r9.u64 = ctx.r11.u32 & 0x7;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x823e4448
	if (ctx.cr0.eq) goto loc_823E4448;
loc_823E4424:
	// cmplwi cr6,r5,4
	ctx.cr6.Compare<u32>(ctx.r5.u32, 4, ctx.xer);
	// blt cr6,0x823e4448
	if (ctx.cr6.lt) goto loc_823E4448;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r5,r5,-4
	ctx.r5.s64 = ctx.r5.s64 + -4;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// clrlwi. r8,r11,29
	ctx.r8.u64 = ctx.r11.u32 & 0x7;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x823e4424
	if (!ctx.cr0.eq) goto loc_823E4424;
loc_823E4448:
	// clrlwi. r9,r11,30
	ctx.r9.u64 = ctx.r11.u32 & 0x3;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x823e4474
	if (ctx.cr0.eq) goto loc_823E4474;
loc_823E4450:
	// cmplwi cr6,r5,1
	ctx.cr6.Compare<u32>(ctx.r5.u32, 1, ctx.xer);
	// blt cr6,0x823e4474
	if (ctx.cr6.lt) goto loc_823E4474;
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// stb r9,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// clrlwi. r8,r11,30
	ctx.r8.u64 = ctx.r11.u32 & 0x3;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x823e4450
	if (!ctx.cr0.eq) goto loc_823E4450;
loc_823E4474:
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823F93F0) {
	REX_FUNC_PROLOGUE();
	// mulli r11,r4,36
	ctx.r11.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(36));
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r10,2047
	ctx.r10.s64 = 2047;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// stw r5,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r5.u32);
	// rlwimi r9,r10,13,8,19
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0xFFF000) | (ctx.r9.u64 & 0xFFFFFFFFFF000FFF);
	// stw r9,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823FAA00) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3360
	ctx.lr = 0x823FAA08;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r28,r11,-30276
	ctx.r28.s64 = ctx.r11.s64 + -30276;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// addi r27,r11,-9032
	ctx.r27.s64 = ctx.r11.s64 + -9032;
	// bne cr6,0x823faa4c
	if (!ctx.cr6.eq) goto loc_823FAA4C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,113
	ctx.r7.s64 = 113;
	// addi r5,r11,-9048
	ctx.r5.s64 = ctx.r11.s64 + -9048;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x823FAA4C;
	sub_823F2878(ctx, base);
loc_823FAA4C:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82479f68
	ctx.lr = 0x823FAA54;
	sub_82479F68(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bne 0x823faa80
	if (!ctx.cr0.eq) goto loc_823FAA80;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,121
	ctx.r7.s64 = 121;
	// addi r5,r11,-8864
	ctx.r5.s64 = ctx.r11.s64 + -8864;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x823FAA78;
	sub_823F2878(ctx, base);
loc_823FAA78:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823fab30
	goto loc_823FAB30;
loc_823FAA80:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwinm r9,r29,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 30) & 0x3FFFFFFF;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r10,16(r30)
	REX_STORE_U32(ctx.r30.u32 + 16, ctx.r10.u32);
	// stw r9,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r9.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823FAAB8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r3.u32);
	// bne 0x823faaf0
	if (!ctx.cr0.eq) goto loc_823FAAF0;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,138
	ctx.r7.s64 = 138;
	// addi r5,r11,-8884
	ctx.r5.s64 = ctx.r11.s64 + -8884;
loc_823FAAD0:
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x823FAAE0;
	sub_823F2878(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fa440
	ctx.lr = 0x823FAAEC;
	sub_823FA440(ctx, base);
	// b 0x823faa78
	goto loc_823FAA78;
loc_823FAAF0:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x822f4110
	ctx.lr = 0x823FAAFC;
	sub_822F4110(ctx, base);
	// li r6,3
	ctx.r6.s64 = 3;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823f79c8
	ctx.lr = 0x823FAB10;
	sub_823F79C8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,12(r30)
	REX_STORE_U32(ctx.r30.u32 + 12, ctx.r3.u32);
	// bne 0x823fab2c
	if (!ctx.cr0.eq) goto loc_823FAB2C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,155
	ctx.r7.s64 = 155;
	// addi r5,r11,-8904
	ctx.r5.s64 = ctx.r11.s64 + -8904;
	// b 0x823faad0
	goto loc_823FAAD0;
loc_823FAB2C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_823FAB30:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33b0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82405160) {
	REX_FUNC_PROLOGUE();
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// li r9,2
	ctx.r9.s64 = 2;
	// rlwinm r11,r10,30,2,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFC;
	// li r8,-1
	ctx.r8.s64 = -1;
	// addi r7,r11,3
	ctx.r7.s64 = ctx.r11.s64 + 3;
	// clrldi r7,r7,58
	ctx.r7.u64 = ctx.r7.u64 & 0x3F;
	// sld r9,r9,r7
	ctx.r9.u64 = ctx.r7.u8 & 0x40 ? 0 : (ctx.r9.u64 << (ctx.r7.u8 & 0x7F));
	// addi r7,r9,-1
	ctx.r7.s64 = ctx.r9.s64 + -1;
	// clrldi r9,r11,58
	ctx.r9.u64 = ctx.r11.u64 & 0x3F;
	// rlwinm r11,r11,26,6,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x3FFFFFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r11,r11,r3
	ctx.r11.u64 = REX_LOAD_U64(ctx.r11.u32 + ctx.r3.u32);
	// and r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 & ctx.r11.u64;
	// sld r8,r8,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r8.u64 << (ctx.r9.u8 & 0x7F));
	// and r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 & ctx.r8.u64;
	// srd r11,r11,r9
	ctx.r11.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r9.u8 & 0x7F));
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// clrlwi. r4,r11,28
	ctx.r4.u64 = ctx.r11.u32 & 0xF;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beqlr 
	if (ctx.cr0.eq) return;
	// rlwimi r4,r10,0,0,27
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0) | (ctx.r4.u64 & 0xFFFFFFFF0000000F);
	// b 0x82404f88
	REX_MUSTTAIL return sub_82404F88(ctx, base);
}

DEFINE_REX_FUNC(sub_82407BD8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bnelr 
	if (!ctx.cr0.eq) return;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beqlr 
	if (ctx.cr0.eq) return;
loc_82407BEC:
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// ble cr6,0x82407c20
	if (!ctx.cr6.gt) goto loc_82407C20;
	// addi r9,r11,16
	ctx.r9.s64 = ctx.r11.s64 + 16;
loc_82407C00:
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r8,r4
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x82407c3c
	if (ctx.cr6.eq) goto loc_82407C3C;
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r10,r8
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x82407c00
	if (ctx.cr6.lt) goto loc_82407C00;
loc_82407C20:
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bnelr 
	if (!ctx.cr0.eq) return;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82407bec
	if (!ctx.cr6.eq) goto loc_82407BEC;
	// blr 
	return;
loc_82407C3C:
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// stw r9,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// bne 0x82407c84
	if (!ctx.cr0.eq) goto loc_82407C84;
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r8,r8,0,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r9,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x823e77c8
	REX_MUSTTAIL return sub_823E77C8(ctx, base);
loc_82407C84:
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bgelr cr6
	if (!ctx.cr6.lt) return;
	// addi r8,r10,5
	ctx.r8.s64 = ctx.r10.s64 + 5;
	// addi r7,r10,4
	ctx.r7.s64 = ctx.r10.s64 + 4;
	// subf r6,r10,r9
	ctx.r6.u64 = ctx.r9.u64 - ctx.r10.u64;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822f58c0
	REX_MUSTTAIL return sub_822F58C0(ctx, base);
}

DEFINE_REX_FUNC(sub_8240F5A0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x8240F5A8;
	__savegprlr_14(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r21,0
	ctx.r21.s64 = 0;
	// stw r7,340(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 340, ctx.r7.u32);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// mr r20,r6
	ctx.r20.u64 = ctx.r6.u64;
	// mr r17,r5
	ctx.r17.u64 = ctx.r5.u64;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// stw r21,0(r18)
	REX_STORE_U32(ctx.r18.u32 + 0, ctx.r21.u32);
	// lwz r24,192(r20)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r20.u32 + 192);
	// mr r15,r4
	ctx.r15.u64 = ctx.r4.u64;
	// lwz r23,192(r17)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r17.u32 + 192);
	// li r19,1
	ctx.r19.s64 = 1;
	// stw r21,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r21.u32);
	// li r26,2
	ctx.r26.s64 = 2;
	// stw r21,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r21.u32);
	// clrlwi r16,r23,29
	ctx.r16.u64 = ctx.r23.u32 & 0x7;
	// stw r15,316(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 316, ctx.r15.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// clrlwi. r22,r24,29
	ctx.r22.u64 = ctx.r24.u32 & 0x7;
	ctx.cr0.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// beq 0x8240f7c8
	if (ctx.cr0.eq) goto loc_8240F7C8;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// addi r3,r20,40
	ctx.r3.s64 = ctx.r20.s64 + 40;
	// subfic r25,r20,3
	ctx.xer.ca = ctx.r20.u32 <= 3;
	ctx.r25.u64 = static_cast<u64>(3) - ctx.r20.u64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
loc_8240F60C:
	// mr r27,r21
	ctx.r27.u64 = ctx.r21.u64;
	// cmplwi cr6,r16,0
	ctx.cr6.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// beq cr6,0x8240f740
	if (ctx.cr6.eq) goto loc_8240F740;
	// add r29,r5,r20
	ctx.r29.u64 = ctx.r5.u64 + ctx.r20.u64;
	// lwz r10,604(r15)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r15.u32 + 604);
	// addi r31,r17,40
	ctx.r31.s64 = ctx.r17.s64 + 40;
	// addi r6,r17,16
	ctx.r6.s64 = ctx.r17.s64 + 16;
	// rlwinm r30,r10,3,0,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r28,16(r29)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
loc_8240F630:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// add r9,r30,r10
	ctx.r9.u64 = ctx.r30.u64 + ctx.r10.u64;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x8240f668
	if (!ctx.cr6.lt) goto loc_8240F668;
	// lwz r7,-16(r6)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + -16);
	// subf r7,r28,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r28.u64;
loc_8240F648:
	// ldx r15,r7,r10
	ctx.r15.u64 = REX_LOAD_U64(ctx.r7.u32 + ctx.r10.u32);
	// ld r14,0(r10)
	ctx.r14.u64 = REX_LOAD_U64(ctx.r10.u32 + 0);
	// and r15,r15,r14
	ctx.r15.u64 = ctx.r15.u64 & ctx.r14.u64;
	// cmpldi cr6,r15,0
	ctx.cr6.Compare<u64>(ctx.r15.u64, 0, ctx.xer);
	// bne cr6,0x8240f8ec
	if (!ctx.cr6.eq) goto loc_8240F8EC;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8240f648
	if (ctx.cr6.lt) goto loc_8240F648;
loc_8240F668:
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_8240F66C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8240f708
	if (!ctx.cr0.eq) goto loc_8240F708;
	// lwz r10,0(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// add r9,r30,r10
	ctx.r9.u64 = ctx.r30.u64 + ctx.r10.u64;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x8240f6ac
	if (!ctx.cr6.lt) goto loc_8240F6AC;
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// subf r7,r10,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r10.u64;
loc_8240F68C:
	// ldx r15,r7,r10
	ctx.r15.u64 = REX_LOAD_U64(ctx.r7.u32 + ctx.r10.u32);
	// ld r14,0(r10)
	ctx.r14.u64 = REX_LOAD_U64(ctx.r10.u32 + 0);
	// and r15,r15,r14
	ctx.r15.u64 = ctx.r15.u64 & ctx.r14.u64;
	// cmpldi cr6,r15,0
	ctx.cr6.Compare<u64>(ctx.r15.u64, 0, ctx.xer);
	// bne cr6,0x8240f8f4
	if (!ctx.cr6.eq) goto loc_8240F8F4;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8240f68c
	if (ctx.cr6.lt) goto loc_8240F68C;
loc_8240F6AC:
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_8240F6B0:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8240f708
	if (!ctx.cr0.eq) goto loc_8240F708;
	// rlwinm. r10,r24,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8240f728
	if (ctx.cr0.eq) goto loc_8240F728;
	// rlwinm. r10,r23,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8240f728
	if (ctx.cr0.eq) goto loc_8240F728;
	// mr r7,r21
	ctx.r7.u64 = ctx.r21.u64;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
loc_8240F6D4:
	// ld r15,0(r9)
	ctx.r15.u64 = REX_LOAD_U64(ctx.r9.u32 + 0);
	// ld r14,0(r10)
	ctx.r14.u64 = REX_LOAD_U64(ctx.r10.u32 + 0);
	// nor r15,r15,r14
	ctx.r15.u64 = ~(ctx.r15.u64 | ctx.r14.u64);
	// cmpldi cr6,r15,0
	ctx.cr6.Compare<u64>(ctx.r15.u64, 0, ctx.xer);
	// bne cr6,0x8240f8fc
	if (!ctx.cr6.eq) goto loc_8240F8FC;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// cmpwi cr6,r7,4
	ctx.cr6.Compare<i32>(ctx.r7.s32, 4, ctx.xer);
	// blt cr6,0x8240f6d4
	if (ctx.cr6.lt) goto loc_8240F6D4;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_8240F700:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8240f728
	if (!ctx.cr0.eq) goto loc_8240F728;
loc_8240F708:
	// slw r15,r19,r27
	ctx.r15.u64 = ctx.r27.u8 & 0x20 ? 0 : (ctx.r19.u32 << (ctx.r27.u8 & 0x3F));
	// clrlwi r7,r5,27
	ctx.r7.u64 = ctx.r5.u32 & 0x1F;
	// rlwinm r10,r5,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// slw r7,r15,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r15.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r15,r10,r9
	ctx.r15.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// or r7,r7,r15
	ctx.r7.u64 = ctx.r7.u64 | ctx.r15.u64;
	// stwx r7,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r7.u32);
loc_8240F728:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// addi r31,r31,40
	ctx.r31.s64 = ctx.r31.s64 + 40;
	// cmplw cr6,r27,r16
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r16.u32, ctx.xer);
	// blt cr6,0x8240f630
	if (ctx.cr6.lt) goto loc_8240F630;
	// lwz r15,316(r1)
	ctx.r15.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 316);
loc_8240F740:
	// add r7,r25,r5
	ctx.r7.u64 = ctx.r25.u64 + ctx.r5.u64;
	// clrlwi r9,r5,27
	ctx.r9.u64 = ctx.r5.u32 & 0x1F;
	// add r7,r7,r20
	ctx.r7.u64 = ctx.r7.u64 + ctx.r20.u64;
	// rlwinm r10,r5,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r7,r7,27
	ctx.r7.u64 = ctx.r7.u32 & 0x1F;
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// lis r6,-28311
	ctx.r6.s64 = -1855389696;
	// lis r30,0
	ctx.r30.s64 = 0;
	// ori r6,r6,5192
	ctx.r6.u64 = ctx.r6.u64 | 5192;
	// ori r30,r30,36262
	ctx.r30.u64 = ctx.r30.u64 | 36262;
	// lwzx r31,r10,r31
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// rldimi r6,r30,32,0
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r30.u64, 32) & 0xFFFFFFFF00000000) | (ctx.r6.u64 & 0xFFFFFFFF);
	// addi r3,r3,40
	ctx.r3.s64 = ctx.r3.s64 + 40;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// slw r29,r11,r9
	ctx.r29.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r9.u8 & 0x3F));
	// slw r7,r26,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r7.u8 & 0x3F));
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// and r7,r7,r31
	ctx.r7.u64 = ctx.r7.u64 & ctx.r31.u64;
	// lwzx r31,r10,r6
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// and r7,r7,r29
	ctx.r7.u64 = ctx.r7.u64 & ctx.r29.u64;
	// srw r7,r7,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r9.u8 & 0x3F));
	// clrldi r7,r7,32
	ctx.r7.u64 = ctx.r7.u64 & 0xFFFFFFFF;
	// srd r30,r30,r7
	ctx.r30.u64 = ctx.r7.u8 & 0x40 ? 0 : (ctx.r30.u64 >> (ctx.r7.u8 & 0x7F));
	// srd r30,r30,r7
	ctx.r30.u64 = ctx.r7.u8 & 0x40 ? 0 : (ctx.r30.u64 >> (ctx.r7.u8 & 0x7F));
	// srd r7,r30,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x40 ? 0 : (ctx.r30.u64 >> (ctx.r7.u8 & 0x7F));
	// clrlwi r7,r7,29
	ctx.r7.u64 = ctx.r7.u32 & 0x7;
	// subfic r7,r7,4
	ctx.xer.ca = ctx.r7.u32 <= 4;
	ctx.r7.u64 = static_cast<u64>(4) - ctx.r7.u64;
	// slw r9,r7,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r9.u8 & 0x3F));
	// or r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 | ctx.r31.u64;
	// stwx r9,r10,r6
	REX_STORE_U32(ctx.r10.u32 + ctx.r6.u32, ctx.r9.u32);
	// bne 0x8240f60c
	if (!ctx.cr0.eq) goto loc_8240F60C;
loc_8240F7C8:
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8240f974
	if (ctx.cr6.eq) goto loc_8240F974;
	// li r4,4
	ctx.r4.s64 = 4;
loc_8240F7D8:
	// rlwinm r6,r4,29,3,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r5,r1,340
	ctx.r5.s64 = ctx.r1.s64 + 340;
	// addi r10,r4,-1
	ctx.r10.s64 = ctx.r4.s64 + -1;
	// addi r7,r4,-4
	ctx.r7.s64 = ctx.r4.s64 + -4;
	// clrlwi r27,r10,27
	ctx.r27.u64 = ctx.r10.u32 & 0x1F;
	// clrlwi r9,r4,27
	ctx.r9.u64 = ctx.r4.u32 & 0x1F;
	// lwzx r5,r6,r5
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// addi r6,r10,4
	ctx.r6.s64 = ctx.r10.s64 + 4;
	// rlwinm r10,r7,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r29,r6,27
	ctx.r29.u64 = ctx.r6.u32 & 0x1F;
	// addi r3,r1,340
	ctx.r3.s64 = ctx.r1.s64 + 340;
	// clrlwi r6,r7,27
	ctx.r6.u64 = ctx.r7.u32 & 0x1F;
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// lwzx r7,r10,r3
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// slw r30,r11,r9
	ctx.r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r9.u8 & 0x3F));
	// slw r10,r26,r29
	ctx.r10.u64 = ctx.r29.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r29.u8 & 0x3F));
	// addi r3,r10,-1
	ctx.r3.s64 = ctx.r10.s64 + -1;
	// and r5,r3,r5
	ctx.r5.u64 = ctx.r3.u64 & ctx.r5.u64;
	// and r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 & ctx.r30.u64;
	// slw r10,r26,r27
	ctx.r10.u64 = ctx.r27.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r27.u8 & 0x3F));
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 & ctx.r7.u64;
	// srw r30,r5,r9
	ctx.r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r5.u32 >> (ctx.r9.u8 & 0x3F));
	// slw r9,r11,r6
	ctx.r9.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r6.u8 & 0x3F));
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// srw r9,r10,r6
	ctx.r9.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r10,3
	ctx.r7.s64 = ctx.r10.s64 + 3;
	// clrlwi r7,r7,27
	ctx.r7.u64 = ctx.r7.u32 & 0x1F;
	// slw r5,r19,r9
	ctx.r5.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r19.u32 << (ctx.r9.u8 & 0x3F));
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r10,r10,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFC;
	// lwzx r6,r10,r31
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// slw r10,r26,r7
	ctx.r10.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r7.u8 & 0x3F));
	// slw r7,r11,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r9.u8 & 0x3F));
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 & ctx.r6.u64;
	// and r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 & ctx.r7.u64;
	// srw r10,r10,r9
	ctx.r10.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// and. r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 & ctx.r5.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8240fbac
	if (!ctx.cr0.eq) goto loc_8240FBAC;
	// mr r29,r21
	ctx.r29.u64 = ctx.r21.u64;
	// cmplwi cr6,r22,0
	ctx.cr6.Compare<u32>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x8240f964
	if (ctx.cr6.eq) goto loc_8240F964;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_8240F88C:
	// cmplw cr6,r29,r30
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r30.u32, ctx.xer);
	// clrlwi r7,r10,27
	ctx.r7.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r9,r10,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r6,r10,3
	ctx.r6.s64 = ctx.r10.s64 + 3;
	// bne cr6,0x8240f904
	if (!ctx.cr6.eq) goto loc_8240F904;
	// clrlwi r6,r6,27
	ctx.r6.u64 = ctx.r6.u32 & 0x1F;
	// subfic r27,r5,15
	ctx.xer.ca = ctx.r5.u32 <= 15;
	ctx.r27.u64 = static_cast<u64>(15) - ctx.r5.u64;
	// slw r25,r11,r7
	ctx.r25.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r7.u8 & 0x3F));
	// addi r31,r1,84
	ctx.r31.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwzx r24,r9,r3
	ctx.r24.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// slw r6,r26,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r6.u8 & 0x3F));
	// addi r6,r6,-1
	ctx.r6.s64 = ctx.r6.s64 + -1;
	// nand r6,r6,r25
	ctx.r6.u64 = ~(ctx.r6.u64 & ctx.r25.u64);
	// slw r25,r19,r7
	ctx.r25.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r19.u32 << (ctx.r7.u8 & 0x3F));
	// slw r7,r27,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r27,r9,r31
	ctx.r27.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// and r27,r27,r6
	ctx.r27.u64 = ctx.r27.u64 & ctx.r6.u64;
	// and r6,r6,r24
	ctx.r6.u64 = ctx.r6.u64 & ctx.r24.u64;
	// or r27,r27,r25
	ctx.r27.u64 = ctx.r27.u64 | ctx.r25.u64;
	// or r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 | ctx.r6.u64;
	// stwx r27,r9,r31
	REX_STORE_U32(ctx.r9.u32 + ctx.r31.u32, ctx.r27.u32);
	// stwx r7,r9,r3
	REX_STORE_U32(ctx.r9.u32 + ctx.r3.u32, ctx.r7.u32);
	// b 0x8240f954
	goto loc_8240F954;
loc_8240F8EC:
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// b 0x8240f66c
	goto loc_8240F66C;
loc_8240F8F4:
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// b 0x8240f6b0
	goto loc_8240F6B0;
loc_8240F8FC:
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// b 0x8240f700
	goto loc_8240F700;
loc_8240F904:
	// clrlwi r3,r6,27
	ctx.r3.u64 = ctx.r6.u32 & 0x1F;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// slw r27,r11,r7
	ctx.r27.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r7.u8 & 0x3F));
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// lwzx r25,r9,r6
	ctx.r25.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// lwzx r24,r9,r31
	ctx.r24.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// slw r3,r26,r3
	ctx.r3.u64 = ctx.r3.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r3.u8 & 0x3F));
	// addi r3,r3,-1
	ctx.r3.s64 = ctx.r3.s64 + -1;
	// and r3,r3,r27
	ctx.r3.u64 = ctx.r3.u64 & ctx.r27.u64;
	// slw r27,r5,r7
	ctx.r27.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r7.u8 & 0x3F));
	// and r25,r3,r25
	ctx.r25.u64 = ctx.r3.u64 & ctx.r25.u64;
	// or r27,r27,r24
	ctx.r27.u64 = ctx.r27.u64 | ctx.r24.u64;
	// stwx r27,r9,r31
	REX_STORE_U32(ctx.r9.u32 + ctx.r31.u32, ctx.r27.u32);
	// srw r31,r25,r7
	ctx.r31.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r25.u32 >> (ctx.r7.u8 & 0x3F));
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// slw r7,r31,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r31,r9,r6
	ctx.r31.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// andc r3,r31,r3
	ctx.r3.u64 = ctx.r31.u64 & ~ctx.r3.u64;
	// or r7,r3,r7
	ctx.r7.u64 = ctx.r3.u64 | ctx.r7.u64;
	// stwx r7,r9,r6
	REX_STORE_U32(ctx.r9.u32 + ctx.r6.u32, ctx.r7.u32);
loc_8240F954:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r29,r22
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r22.u32, ctx.xer);
	// blt cr6,0x8240f88c
	if (ctx.cr6.lt) goto loc_8240F88C;
loc_8240F964:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r4,r4,8
	ctx.r4.s64 = ctx.r4.s64 + 8;
	// cmplw cr6,r28,r8
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x8240f7d8
	if (ctx.cr6.lt) goto loc_8240F7D8;
loc_8240F974:
	// li r30,15
	ctx.r30.s64 = 15;
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
	// mr r29,r21
	ctx.r29.u64 = ctx.r21.u64;
	// cmplwi cr6,r22,0
	ctx.cr6.Compare<u32>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x8240fb04
	if (ctx.cr6.eq) goto loc_8240FB04;
loc_8240F988:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// mr r7,r21
	ctx.r7.u64 = ctx.r21.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_8240F998:
	// addi r8,r10,3
	ctx.r8.s64 = ctx.r10.s64 + 3;
	// rlwinm r4,r10,29,3,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r8,r8,27
	ctx.r8.u64 = ctx.r8.u32 & 0x1F;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// lwzx r4,r4,r3
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + ctx.r3.u32);
	// slw r8,r26,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r8.u8 & 0x3F));
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// and r8,r8,r4
	ctx.r8.u64 = ctx.r8.u64 & ctx.r4.u64;
	// slw r4,r11,r9
	ctx.r4.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r9.u8 & 0x3F));
	// and r8,r8,r4
	ctx.r8.u64 = ctx.r8.u64 & ctx.r4.u64;
	// srw r9,r8,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r9.u8 & 0x3F));
	// cmplwi cr6,r9,8
	ctx.cr6.Compare<u32>(ctx.r9.u32, 8, ctx.xer);
	// bgt cr6,0x8240f9e8
	if (ctx.cr6.gt) goto loc_8240F9E8;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8240fbac
	if (ctx.cr6.eq) goto loc_8240FBAC;
	// cmplw cr6,r9,r5
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r5.u32, ctx.xer);
	// bge cr6,0x8240f9e8
	if (!ctx.cr6.lt) goto loc_8240F9E8;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
loc_8240F9E8:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r7,r22
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r22.u32, ctx.xer);
	// blt cr6,0x8240f998
	if (ctx.cr6.lt) goto loc_8240F998;
	// rlwinm r8,r6,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r7,r8,3
	ctx.r7.s64 = ctx.r8.s64 + 3;
	// clrlwi r10,r8,27
	ctx.r10.u64 = ctx.r8.u32 & 0x1F;
	// clrlwi r7,r7,27
	ctx.r7.u64 = ctx.r7.u32 & 0x1F;
	// rlwinm r6,r8,29,3,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFC;
	// lwzx r6,r6,r9
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// slw r9,r26,r7
	ctx.r9.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r7.u8 & 0x3F));
	// slw r7,r11,r10
	ctx.r7.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r10.u8 & 0x3F));
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// and r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 & ctx.r6.u64;
	// and r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 & ctx.r7.u64;
	// srw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r10.u8 & 0x3F));
	// cmplwi cr6,r10,15
	ctx.cr6.Compare<u32>(ctx.r10.u32, 15, ctx.xer);
	// beq cr6,0x8240fbac
	if (ctx.cr6.eq) goto loc_8240FBAC;
	// andc r10,r30,r10
	ctx.r10.u64 = ctx.r30.u64 & ~ctx.r10.u64;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
	// andc r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ~ctx.r9.u64;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// subf r30,r10,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r10.u64;
	// or r28,r10,r28
	ctx.r28.u64 = ctx.r10.u64 | ctx.r28.u64;
	// subfic r3,r9,31
	ctx.xer.ca = ctx.r9.u32 <= 31;
	ctx.r3.u64 = static_cast<u64>(31) - ctx.r9.u64;
loc_8240FA58:
	// addi r4,r6,3
	ctx.r4.s64 = ctx.r6.s64 + 3;
	// clrlwi r7,r6,27
	ctx.r7.u64 = ctx.r6.u32 & 0x1F;
	// clrlwi r4,r4,27
	ctx.r4.u64 = ctx.r4.u32 & 0x1F;
	// rlwinm r9,r6,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// slw r27,r11,r7
	ctx.r27.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r7.u8 & 0x3F));
	// slw r4,r26,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r4.u8 & 0x3F));
	// addi r4,r4,-1
	ctx.r4.s64 = ctx.r4.s64 + -1;
	// and r4,r4,r27
	ctx.r4.u64 = ctx.r4.u64 & ctx.r27.u64;
	// lwzx r27,r9,r5
	ctx.r27.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// and r4,r4,r27
	ctx.r4.u64 = ctx.r4.u64 & ctx.r27.u64;
	// srw r4,r4,r7
	ctx.r4.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r4.u32 >> (ctx.r7.u8 & 0x3F));
	// and. r4,r4,r10
	ctx.r4.u64 = ctx.r4.u64 & ctx.r10.u64;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bne 0x8240fab4
	if (!ctx.cr0.eq) goto loc_8240FAB4;
	// slw r25,r10,r7
	ctx.r25.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r7.u8 & 0x3F));
	// rotlwi r27,r27,0
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r27.u32, 0);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// or r27,r25,r27
	ctx.r27.u64 = ctx.r25.u64 | ctx.r27.u64;
	// slw r7,r19,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r19.u32 << (ctx.r7.u8 & 0x3F));
	// stwx r27,r9,r5
	REX_STORE_U32(ctx.r9.u32 + ctx.r5.u32, ctx.r27.u32);
	// lwzx r5,r9,r4
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	// subf r7,r7,r5
	ctx.r7.u64 = ctx.r5.u64 - ctx.r7.u64;
	// stwx r7,r9,r4
	REX_STORE_U32(ctx.r9.u32 + ctx.r4.u32, ctx.r7.u32);
loc_8240FAB4:
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// bne 0x8240fa58
	if (!ctx.cr0.eq) goto loc_8240FA58;
	// rlwinm r9,r8,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFC;
	// rlwinm r10,r8,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r6,r8,27
	ctx.r6.u64 = ctx.r8.u32 & 0x1F;
	// li r5,15
	ctx.r5.s64 = 15;
	// clrlwi r8,r8,27
	ctx.r8.u64 = ctx.r8.u32 & 0x1F;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// lwzx r4,r10,r18
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r18.u32);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplw cr6,r29,r22
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r22.u32, ctx.xer);
	// slw r6,r5,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r6.u8 & 0x3F));
	// lwzx r5,r9,r7
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// slw r8,r3,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r3.u32 << (ctx.r8.u8 & 0x3F));
	// or r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 | ctx.r5.u64;
	// or r8,r8,r4
	ctx.r8.u64 = ctx.r8.u64 | ctx.r4.u64;
	// stwx r6,r9,r7
	REX_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r6.u32);
	// stwx r8,r10,r18
	REX_STORE_U32(ctx.r10.u32 + ctx.r18.u32, ctx.r8.u32);
	// blt cr6,0x8240f988
	if (ctx.cr6.lt) goto loc_8240F988;
loc_8240FB04:
	// cntlzw r11,r28
	ctx.r11.u64 = ctx.r28.u32 == 0 ? 32 : __builtin_clz(ctx.r28.u32);
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// subfic r11,r11,32
	ctx.xer.ca = ctx.r11.u32 <= 32;
	ctx.r11.u64 = static_cast<u64>(32) - ctx.r11.u64;
	// cmplw cr6,r16,r11
	ctx.cr6.Compare<u32>(ctx.r16.u32, ctx.r11.u32, ctx.xer);
	// bgt cr6,0x8240fb1c
	if (ctx.cr6.gt) goto loc_8240FB1C;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_8240FB1C:
	// lwz r11,192(r20)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + 192);
	// rlwinm. r11,r11,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8240fb9c
	if (ctx.cr0.eq) goto loc_8240FB9C;
	// lwz r11,192(r17)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r17.u32 + 192);
	// rlwinm. r11,r11,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8240fb9c
	if (ctx.cr0.eq) goto loc_8240FB9C;
	// addi r11,r1,104
	ctx.r11.s64 = ctx.r1.s64 + 104;
	// stw r15,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r15.u32);
	// lwz r10,712(r15)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r15.u32 + 712);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// std r21,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r21.u64);
	// std r21,8(r11)
	REX_STORE_U64(ctx.r11.u32 + 8, ctx.r21.u64);
	// std r21,16(r11)
	REX_STORE_U64(ctx.r11.u32 + 16, ctx.r21.u64);
	// std r21,24(r11)
	REX_STORE_U64(ctx.r11.u32 + 24, ctx.r21.u64);
	// bne 0x8240fb5c
	if (!ctx.cr0.eq) goto loc_8240FB5C;
	// li r10,32
	ctx.r10.s64 = 32;
loc_8240FB5C:
	// cmplwi cr6,r10,64
	ctx.cr6.Compare<u32>(ctx.r10.u32, 64, ctx.xer);
	// bge cr6,0x8240fb74
	if (!ctx.cr6.lt) goto loc_8240FB74;
	// subfic r5,r10,64
	ctx.xer.ca = ctx.r10.u32 <= 64;
	ctx.r5.u64 = static_cast<u64>(64) - ctx.r10.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82415058
	ctx.lr = 0x8240FB74;
	sub_82415058(ctx, base);
loc_8240FB74:
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// lwz r6,0(r18)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r18.u32 + 0);
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x8240ef38
	ctx.lr = 0x8240FB94;
	sub_8240EF38(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x8240fbac
	if (ctx.cr6.eq) goto loc_8240FBAC;
loc_8240FB9C:
	// lwz r11,0(r18)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r18.u32 + 0);
	// rlwinm r10,r31,16,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 16) & 0xFFFF0000;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stw r11,0(r18)
	REX_STORE_U32(ctx.r18.u32 + 0, ctx.r11.u32);
loc_8240FBAC:
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824541E0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r4,3604
	ctx.r4.s64 = 3604;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// rlwinm r11,r11,0,13,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFF7FFFF;
	// stw r11,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// bl 0x823e7730
	ctx.lr = 0x82454210;
	sub_823E7730(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82453f28
	ctx.lr = 0x8245421C;
	sub_82453F28(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8245AC48) {
	REX_FUNC_PROLOGUE();
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r10,r4,1
	ctx.r10.s64 = ctx.r4.s64 + 1;
	// li r3,-1
	ctx.r3.s64 = -1;
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// not r8,r11
	ctx.r8.u64 = ~ctx.r11.u64;
	// slw r7,r3,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r3.u32 << (ctx.r9.u8 & 0x3F));
	// clrlwi. r8,r8,31
	ctx.r8.u64 = ctx.r8.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8245ac84
	if (!ctx.cr0.eq) goto loc_8245AC84;
	// and. r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 & ctx.r7.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beqlr 
	if (ctx.cr0.eq) return;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subfic r3,r11,30
	ctx.xer.ca = ctx.r11.u32 <= 30;
	ctx.r3.u64 = static_cast<u64>(30) - ctx.r11.u64;
	// blr 
	return;
loc_8245AC84:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// rlwinm r10,r10,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// b 0x8245acb4
	goto loc_8245ACB4;
loc_8245ACA0:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// and. r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 & ctx.r7.u64;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8245acf0
	if (!ctx.cr0.eq) goto loc_8245ACF0;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
loc_8245ACB4:
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8245aca0
	if (ctx.cr6.lt) goto loc_8245ACA0;
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// and. r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 & ctx.r7.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beqlr 
	if (ctx.cr0.eq) return;
	// subf r11,r11,r9
	ctx.r11.u64 = ctx.r9.u64 - ctx.r11.u64;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// andc r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ~ctx.r9.u64;
loc_8245ACD4:
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// addi r3,r11,30
	ctx.r3.s64 = ctx.r11.s64 + 30;
	// blr 
	return;
loc_8245ACF0:
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// addi r10,r8,-1
	ctx.r10.s64 = ctx.r8.s64 + -1;
	// andc r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ~ctx.r10.u64;
	// b 0x8245acd4
	goto loc_8245ACD4;
}

DEFINE_REX_FUNC(sub_8245D488) {
	REX_FUNC_PROLOGUE();
	// rlwinm r11,r4,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// or r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 | ctx.r4.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// or r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 | ctx.r4.u64;
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// or r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 | ctx.r4.u64;
	// and r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 & ctx.r11.u64;
	// clrlwi r8,r8,20
	ctx.r8.u64 = ctx.r8.u32 & 0xFFF;
	// cmplw cr6,r8,r11
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8245d4c0
	if (!ctx.cr6.eq) goto loc_8245D4C0;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8245D4C0:
	// clrlwi r11,r11,20
	ctx.r11.u64 = ctx.r11.u32 & 0xFFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,16(r10)
	REX_STORE_U32(ctx.r10.u32 + 16, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8245DD98) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8245ddbc
	if (!ctx.cr6.eq) goto loc_8245DDBC;
	// li r4,3608
	ctx.r4.s64 = 3608;
	// bl 0x823e7828
	ctx.lr = 0x8245DDBC;
	sub_823E7828(ctx, base);
loc_8245DDBC:
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x8245de14
	if (!ctx.cr6.eq) goto loc_8245DE14;
	// lwz r11,12(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8245dddc
	if (ctx.cr6.eq) goto loc_8245DDDC;
	// li r4,3608
	ctx.r4.s64 = 3608;
	// bl 0x823e7828
	ctx.lr = 0x8245DDDC;
	sub_823E7828(ctx, base);
loc_8245DDDC:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,8(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// bl 0x8245dbc8
	ctx.lr = 0x8245DDE8;
	sub_8245DBC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8245ddfc
	if (!ctx.cr0.eq) goto loc_8245DDFC;
	// li r4,3608
	ctx.r4.s64 = 3608;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823e7828
	ctx.lr = 0x8245DDFC;
	sub_823E7828(ctx, base);
loc_8245DDFC:
	// lbz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8245DE14:
	// li r4,4801
	ctx.r4.s64 = 4801;
	// bl 0x823e7828
	ctx.lr = 0x8245DE1C;
	sub_823E7828(ctx, base);
}

DEFINE_REX_FUNC(sub_8245EEA8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lis r10,512
	ctx.r10.s64 = 33554432;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// rlwinm r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8245eed8
	if (!ctx.cr6.eq) goto loc_8245EED8;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x8245ef40
	if (ctx.cr6.eq) goto loc_8245EF40;
loc_8245EED8:
	// lwz r5,12(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// bl 0x82406ca8
	ctx.lr = 0x8245EEE0;
	sub_82406CA8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// ori r11,r31,228
	ctx.r11.u64 = ctx.r31.u64 | 228;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// rlwinm r6,r11,29,29,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x6;
	// rlwinm r8,r11,27,29,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x6;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r5,r11,31,29,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x6;
	// rlwinm r11,r11,1,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x6;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// rlwinm r10,r10,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0xFF;
	// rlwinm r7,r7,0,27,18
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// rlwinm r7,r7,0,6,3
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFF3FFFFFF;
	// srw r6,r10,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
	// srw r8,r10,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r8.u8 & 0x3F));
	// srw r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r11.u8 & 0x3F));
	// rlwimi r9,r8,2,28,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xC) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF3);
	// clrlwi r8,r6,30
	ctx.r8.u64 = ctx.r6.u32 & 0x3;
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// srw r6,r10,r5
	ctx.r6.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// rlwimi r6,r9,2,0,29
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r6.u64 & 0xFFFFFFFF00000003);
	// rlwimi r11,r6,2,0,29
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r11.u64 & 0xFFFFFFFF00000003);
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 | ctx.r7.u64;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
loc_8245EF40:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82460E00) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x82460E08;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r4,544(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 544);
	// bl 0x82496ed0
	ctx.lr = 0x82460E30;
	sub_82496ED0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8240d658
	ctx.lr = 0x82460E40;
	sub_8240D658(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x82460E4C;
	sub_82418E20(ctx, base);
	// stw r3,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r3.u32);
	// lwz r11,16(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82460e80
	if (ctx.cr0.eq) goto loc_82460E80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,12(r29)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// bl 0x82406ca8
	ctx.lr = 0x82460E7C;
	sub_82406CA8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82460E80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x82460E88;
	sub_82418E20(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r8,40(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// rlwinm r11,r31,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFE;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r10,r11,32
	ctx.r10.s64 = ctx.r11.s64 + 32;
	// stw r9,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r9.u32);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// addi r7,r10,-32
	ctx.r7.s64 = ctx.r10.s64 + -32;
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r11,7,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// rlwimi r8,r11,14,15,17
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x1C000) | (ctx.r8.u64 & 0xFFFFFFFFFFFE3FFF);
	// stw r8,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r8.u32);
	// lwz r11,544(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 544);
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// addi r6,r11,-32
	ctx.r6.s64 = ctx.r11.s64 + -32;
	// ori r6,r6,1
	ctx.r6.u64 = ctx.r6.u64 | 1;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r7,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// stw r6,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r6.u32);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824638E8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x824638F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// std r4,136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 136, ctx.r4.u64);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,544(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 544);
	// bl 0x82496ed0
	ctx.lr = 0x82463918;
	sub_82496ED0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82463190
	ctx.lr = 0x82463928;
	sub_82463190(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x82463934;
	sub_82418E20(ctx, base);
	// stw r3,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r3.u32);
	// lwz r11,16(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82463968
	if (ctx.cr0.eq) goto loc_82463968;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,12(r29)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// bl 0x82406ca8
	ctx.lr = 0x82463964;
	sub_82406CA8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82463968:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x82463970;
	sub_82418E20(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r8,40(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// rlwinm r11,r31,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFE;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r10,r11,32
	ctx.r10.s64 = ctx.r11.s64 + 32;
	// stw r9,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r9.u32);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// addi r7,r10,-32
	ctx.r7.s64 = ctx.r10.s64 + -32;
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r11,7,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// rlwimi r8,r11,14,15,17
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x1C000) | (ctx.r8.u64 & 0xFFFFFFFFFFFE3FFF);
	// stw r8,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r8.u32);
	// lwz r11,544(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 544);
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// addi r6,r11,-32
	ctx.r6.s64 = ctx.r11.s64 + -32;
	// ori r6,r6,1
	ctx.r6.u64 = ctx.r6.u64 | 1;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r7,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// stw r6,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r6.u32);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82467F60) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3354
	ctx.lr = 0x82467F68;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mulli r27,r29,40
	ctx.r27.s64 = static_cast<i64>(ctx.r29.u64 * static_cast<u64>(40));
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82467f9c
	if (!ctx.cr6.eq) goto loc_82467F9C;
	// li r4,4800
	ctx.r4.s64 = 4800;
	// bl 0x823e7828
	ctx.lr = 0x82467F9C;
	sub_823E7828(ctx, base);
loc_82467F9C:
	// clrlwi. r23,r9,24
	ctx.r23.u64 = ctx.r9.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// beq 0x82467fbc
	if (ctx.cr0.eq) goto loc_82467FBC;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82467fbc
	if (!ctx.cr0.eq) goto loc_82467FBC;
	// li r4,4800
	ctx.r4.s64 = 4800;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823e7828
	ctx.lr = 0x82467FBC;
	sub_823E7828(ctx, base);
loc_82467FBC:
	// add r26,r7,r8
	ctx.r26.u64 = ctx.r7.u64 + ctx.r8.u64;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// cmplw cr6,r7,r26
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r26.u32, ctx.xer);
	// bge cr6,0x82468074
	if (!ctx.cr6.lt) goto loc_82468074;
	// rlwinm r11,r7,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r24
	ctx.r30.u64 = ctx.r11.u64 + ctx.r24.u64;
loc_82467FD4:
	// cmplwi cr6,r24,0
	ctx.cr6.Compare<u32>(ctx.r24.u32, 0, ctx.xer);
	// beq cr6,0x82468034
	if (ctx.cr6.eq) goto loc_82468034;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82468034
	if (!ctx.cr0.eq) goto loc_82468034;
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x82468028
	if (ctx.cr6.eq) goto loc_82468028;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// rlwimi r10,r29,18,0,13
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 18) & 0xFFFC0000) | (ctx.r10.u64 & 0xFFFFFFFF0003FFFF);
	// stw r30,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// rlwinm r10,r10,0,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFE0000;
	// rlwimi r10,r31,2,16,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFC) | (ctx.r10.u64 & 0xFFFFFFFFFFFF0003);
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// b 0x82468058
	goto loc_82468058;
loc_82468028:
	// ld r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// b 0x82468058
	goto loc_82468058;
loc_82468034:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// rlwimi r11,r29,18,0,13
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 18) & 0xFFFC0000) | (ctx.r11.u64 & 0xFFFFFFFF0003FFFF);
	// rlwinm r11,r11,0,30,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFF0003;
	// rlwimi r11,r31,2,16,29
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFC) | (ctx.r11.u64 & 0xFFFFFFFFFFFF0003);
	// stw r10,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
loc_82468058:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// ld r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x82467098
	ctx.lr = 0x82468064;
	sub_82467098(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmplw cr6,r31,r26
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r26.u32, ctx.xer);
	// blt cr6,0x82467fd4
	if (ctx.cr6.lt) goto loc_82467FD4;
loc_82468074:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x822f33a4
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8247B4D0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3354
	ctx.lr = 0x8247B4D8;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r11,-30276
	ctx.r31.s64 = ctx.r11.s64 + -30276;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// li r23,0
	ctx.r23.s64 = 0;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// addi r30,r11,-1968
	ctx.r30.s64 = ctx.r11.s64 + -1968;
	// bne cr6,0x8247b52c
	if (!ctx.cr6.eq) goto loc_8247B52C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,882
	ctx.r7.s64 = 882;
	// addi r5,r11,-1976
	ctx.r5.s64 = ctx.r11.s64 + -1976;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x8247B52C;
	sub_823F2878(ctx, base);
loc_8247B52C:
	// cmplwi cr6,r24,0
	ctx.cr6.Compare<u32>(ctx.r24.u32, 0, ctx.xer);
	// bne cr6,0x8247b550
	if (!ctx.cr6.eq) goto loc_8247B550;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,883
	ctx.r7.s64 = 883;
	// addi r5,r11,-12192
	ctx.r5.s64 = ctx.r11.s64 + -12192;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x8247B550;
	sub_823F2878(ctx, base);
loc_8247B550:
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x8247b574
	if (!ctx.cr6.eq) goto loc_8247B574;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,884
	ctx.r7.s64 = 884;
	// addi r5,r11,-1676
	ctx.r5.s64 = ctx.r11.s64 + -1676;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x8247B574;
	sub_823F2878(ctx, base);
loc_8247B574:
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// bne cr6,0x8247b598
	if (!ctx.cr6.eq) goto loc_8247B598;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,885
	ctx.r7.s64 = 885;
	// addi r5,r11,-1688
	ctx.r5.s64 = ctx.r11.s64 + -1688;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x8247B598;
	sub_823F2878(ctx, base);
loc_8247B598:
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8247b368
	ctx.lr = 0x8247B5B4;
	sub_8247B368(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8247b5f8
	if (!ctx.cr0.eq) goto loc_8247B5F8;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8247add8
	ctx.lr = 0x8247B5D4;
	sub_8247ADD8(ctx, base);
	// mr. r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// beq 0x8247b5f8
	if (ctx.cr0.eq) goto loc_8247B5F8;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,893
	ctx.r7.s64 = 893;
	// addi r5,r11,-1512
	ctx.r5.s64 = ctx.r11.s64 + -1512;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x8247B5F8;
	sub_823F2878(ctx, base);
loc_8247B5F8:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a4
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82480E48) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x82480E50;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8247d8b8
	ctx.lr = 0x82480E64;
	sub_8247D8B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8247d8b8
	ctx.lr = 0x82480E70;
	sub_8247D8B8(ctx, base);
	// li r11,73
	ctx.r11.s64 = 73;
	// clrlwi r7,r28,16
	ctx.r7.u64 = ctx.r28.u32 & 0xFFFF;
	// li r8,1
	ctx.r8.s64 = 1;
	// sth r11,2(r30)
	REX_STORE_U16(ctx.r30.u32 + 2, ctx.r11.u16);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r11,r11,0,16,2
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFE000FFFF;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// addi r11,r30,4
	ctx.r11.s64 = ctx.r30.s64 + 4;
	// sth r7,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r10,r8,18,8,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 18) & 0xFF0000) | (ctx.r10.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r10,r10,0,9,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82480ec8
	if (ctx.cr0.eq) goto loc_82480EC8;
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82480EC8:
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r10,r10,0,8,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x800000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82480ee0
	if (ctx.cr0.eq) goto loc_82480EE0;
	// lwz r10,40(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82480EE0:
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// rlwinm. r10,r10,0,9,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82480f04
	if (ctx.cr0.eq) goto loc_82480F04;
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82480F04:
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// rlwinm. r10,r10,0,8,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x800000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82480f1c
	if (ctx.cr0.eq) goto loc_82480F1C;
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82480F1C:
	// li r10,3
	ctx.r10.s64 = 3;
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,65
	ctx.r5.s64 = 65;
	// li r12,-26215
	ctx.r12.s64 = -26215;
	// sth r10,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,0,16,2
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFE000FFFF;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r9,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r10,r8,18,8,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 18) & 0xFF0000) | (ctx.r10.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r6,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r6.u16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r10,r5,16,8,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 16) & 0xFF0000) | (ctx.r10.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stb r8,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// and r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 & ctx.r12.u64;
	// ori r10,r10,4369
	ctx.r10.u64 = ctx.r10.u64 | 4369;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// sth r10,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwimi r6,r10,0,16,9
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFC0FFFF) | (ctx.r6.u64 & 0x3F0000);
	// rotlwi r10,r6,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r6,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r6.u32);
	// lwz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwimi r6,r10,0,9,7
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF) | (ctx.r6.u64 & 0x800000);
	// oris r10,r6,64
	ctx.r10.u64 = ctx.r6.u64 | 4194304;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r10,r6,0,0,28
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFF8) | (ctx.r10.u64 & 0xFFFFFFFF00000007);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// rlwimi r10,r6,0,28,24
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFFFF8F) | (ctx.r10.u64 & 0x70);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// rlwimi r10,r6,0,24,20
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFFF8FF) | (ctx.r10.u64 & 0x700);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// rlwimi r10,r6,0,20,16
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFF8FFF) | (ctx.r10.u64 & 0x7000);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// not r10,r10
	ctx.r10.u64 = ~ctx.r10.u64;
	// rlwimi r10,r6,0,29,27
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7) | (ctx.r10.u64 & 0x8);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r6,28(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// not r6,r6
	ctx.r6.u64 = ~ctx.r6.u64;
	// rlwimi r6,r10,0,25,23
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFF7F) | (ctx.r6.u64 & 0x80);
	// stw r6,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r6.u32);
	// rotlwi r6,r6,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// not r10,r10
	ctx.r10.u64 = ~ctx.r10.u64;
	// rlwimi r10,r6,0,21,19
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF) | (ctx.r10.u64 & 0x800);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// not r10,r10
	ctx.r10.u64 = ~ctx.r10.u64;
	// rlwimi r10,r6,0,17,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF) | (ctx.r10.u64 & 0x8000);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r10,r10,0,8,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x800000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8248105c
	if (ctx.cr0.eq) goto loc_8248105C;
	// lwz r10,40(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_8248105C:
	// li r10,64
	ctx.r10.s64 = 64;
	// sth r10,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,0,16,2
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFE000FFFF;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// sth r10,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r6,4(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// rlwimi r6,r10,0,16,9
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFC0FFFF) | (ctx.r6.u64 & 0x3F0000);
	// rotlwi r10,r6,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r6,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r6.u32);
	// lwz r6,4(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// rlwimi r6,r10,0,9,7
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF) | (ctx.r6.u64 & 0x800000);
	// rotlwi r10,r6,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r6,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r6.u32);
	// lwz r6,4(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// rlwimi r6,r10,0,10,8
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFBFFFFF) | (ctx.r6.u64 & 0x400000);
	// stw r6,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r6.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm. r10,r10,0,9,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x824810c8
	if (ctx.cr0.eq) goto loc_824810C8;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_824810C8:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm. r10,r10,0,8,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x800000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x824810e0
	if (ctx.cr0.eq) goto loc_824810E0;
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_824810E0:
	// sth r9,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r10,r8,18,8,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 18) & 0xFF0000) | (ctx.r10.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// rlwinm. r10,r10,0,9,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82481118
	if (ctx.cr0.eq) goto loc_82481118;
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82481118:
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// rlwinm. r10,r10,0,8,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x800000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82481130
	if (ctx.cr0.eq) goto loc_82481130;
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82481130:
	// sth r7,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r10,r8,18,8,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 18) & 0xFF0000) | (ctx.r10.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82494800) {
	REX_FUNC_PROLOGUE();
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249480C:
	// srw r8,r3,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r3.u32 >> (ctx.r11.u8 & 0x3F));
	// li r7,3
	ctx.r7.s64 = 3;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// clrlwi r8,r8,30
	ctx.r8.u64 = ctx.r8.u32 & 0x3;
	// slw r7,r7,r11
	ctx.r7.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// andc r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 & ~ctx.r7.u64;
	// slw r8,r8,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r11.u8 & 0x3F));
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// or r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 | ctx.r9.u64;
	// cmplwi cr6,r11,8
	ctx.cr6.Compare<u32>(ctx.r11.u32, 8, ctx.xer);
	// blt cr6,0x8249480c
	if (ctx.cr6.lt) goto loc_8249480C;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824954C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x824954D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
loc_824954E4:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82495554
	if (ctx.cr6.eq) goto loc_82495554;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// addi r10,r10,0
	ctx.r10.s64 = ctx.r10.s64 + 0;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x82495544
	if (ctx.cr0.eq) goto loc_82495544;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r10,7,29,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r8,r8,1
	ctx.r8.u64 = ctx.r8.u64 ^ 1;
	// cmplwi r8,0
	ctx.cr0.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq 0x82495544
	if (ctx.cr0.eq) goto loc_82495544;
	// clrlwi r8,r10,27
	ctx.r8.u64 = ctx.r10.u32 & 0x1F;
	// cmplw cr6,r8,r30
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x82495544
	if (!ctx.cr6.eq) goto loc_82495544;
	// cmplw cr6,r9,r31
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82495544
	if (!ctx.cr6.eq) goto loc_82495544;
	// rlwinm r10,r10,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0xFF;
	// cmplw cr6,r10,r29
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x8249554c
	if (ctx.cr6.eq) goto loc_8249554C;
loc_82495544:
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x824954e4
	goto loc_824954E4;
loc_8249554C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82495584
	goto loc_82495584;
loc_82495554:
	// bl 0x8240d658
	ctx.lr = 0x82495558;
	sub_8240D658(ctx, base);
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// rlwinm r11,r31,20,9,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 20) & 0x700000;
	// clrlwi r9,r30,27
	ctx.r9.u64 = ctx.r30.u32 & 0x1F;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r10,r10,0,0,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFE000;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// rlwinm r10,r10,0,7,3
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFF1FFFFFF;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_82495584:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824987C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x824987D0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,58
	ctx.r6.s64 = 58;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x82496ed0
	ctx.lr = 0x824987F4;
	sub_82496ED0(ctx, base);
	// lwz r11,16(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82498828
	if (ctx.cr0.eq) goto loc_82498828;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r5,12(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x82406ca8
	ctx.lr = 0x82498824;
	sub_82406CA8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82498828:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x82498830;
	sub_82418E20(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r11,r28,24
	ctx.r11.s64 = ctx.r28.s64 + 24;
	// rlwinm r10,r31,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r7,r11,-32
	ctx.r7.s64 = ctx.r11.s64 + -32;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// stw r9,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r9.u32);
	// ori r7,r7,1
	ctx.r7.u64 = ctx.r7.u64 | 1;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r6,r10,-32
	ctx.r6.s64 = ctx.r10.s64 + -32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r6,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// stw r7,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8249CD38) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f335c
	ctx.lr = 0x8249CD40;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,24(r4)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// lwz r26,52(r30)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r30.u32 + 52);
	// b 0x8249d124
	goto loc_8249D124;
loc_8249CD5C:
	// lwz r8,8(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
loc_8249CD60:
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8249cdb8
	if (ctx.cr6.eq) goto loc_8249CDB8;
	// lwz r11,48(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 48);
	// lwz r29,4(r8)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// clrlwi r9,r11,13
	ctx.r9.u64 = ctx.r11.u32 & 0x7FFFF;
	// addi r11,r29,40
	ctx.r11.s64 = ctx.r29.s64 + 40;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// not r7,r10
	ctx.r7.u64 = ~ctx.r10.u64;
	// clrlwi. r7,r7,31
	ctx.r7.u64 = ctx.r7.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x8249cd8c
	if (ctx.cr0.eq) goto loc_8249CD8C;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
loc_8249CD8C:
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// rlwinm r9,r10,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// lwzx r11,r9,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8249cdb0
	if (!ctx.cr0.eq) goto loc_8249CDB0;
	// lwz r8,12(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// b 0x8249cd60
	goto loc_8249CD60;
loc_8249CDB0:
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x8249cdbc
	if (!ctx.cr6.eq) goto loc_8249CDBC;
loc_8249CDB8:
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_8249CDBC:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x8249cdd8
	if (ctx.cr6.eq) goto loc_8249CDD8;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82433ef0
	ctx.lr = 0x8249CDD0;
	sub_82433EF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8249d12c
	if (!ctx.cr0.eq) goto loc_8249D12C;
loc_8249CDD8:
	// lwz r11,72(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 72);
	// rlwinm. r11,r11,10,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8249ce58
	if (ctx.cr0.eq) goto loc_8249CE58;
	// lwz r11,108(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 108);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8249ce20
	if (ctx.cr0.eq) goto loc_8249CE20;
	// b 0x8249ce04
	goto loc_8249CE04;
loc_8249CDF8:
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// rlwinm. r10,r10,0,9,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8249ce10
	if (ctx.cr0.eq) goto loc_8249CE10;
loc_8249CE04:
	// lwz r11,76(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x8249cdf8
	if (!ctx.cr0.eq) goto loc_8249CDF8;
loc_8249CE10:
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8249ce04
	if (!ctx.cr0.eq) goto loc_8249CE04;
	// stw r11,108(r30)
	REX_STORE_U32(ctx.r30.u32 + 108, ctx.r11.u32);
loc_8249CE20:
	// lwz r31,108(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 108);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8243bb28
	ctx.lr = 0x8249CE30;
	sub_8243BB28(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq 0x8249ce78
	if (ctx.cr0.eq) goto loc_8249CE78;
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// rlwinm. r10,r11,15,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8249ce78
	if (ctx.cr0.eq) goto loc_8249CE78;
	// rlwinm. r11,r11,6,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8249ce58
	if (!ctx.cr0.eq) goto loc_8249CE58;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8249f198
	ctx.lr = 0x8249CE58;
	sub_8249F198(ctx, base);
loc_8249CE58:
	// lbz r11,72(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 72);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8249cf6c
	if (ctx.cr0.eq) goto loc_8249CF6C;
	// lwz r11,104(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 104);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8249cf44
	if (ctx.cr0.eq) goto loc_8249CF44;
	// b 0x8249cf28
	goto loc_8249CF28;
loc_8249CE78:
	// lwz r31,92(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi r31,0
	ctx.cr0.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq 0x8249ce58
	if (ctx.cr0.eq) goto loc_8249CE58;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm. r10,r11,6,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8249ce58
	if (!ctx.cr0.eq) goto loc_8249CE58;
	// oris r11,r11,1024
	ctx.r11.u64 = ctx.r11.u64 | 67108864;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// beq cr6,0x8249cef8
	if (ctx.cr6.eq) goto loc_8249CEF8;
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8249ced0
	if (!ctx.cr0.eq) goto loc_8249CED0;
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r3,r11,-4
	ctx.xer.ca = ctx.r11.u32 > 3;
	ctx.r3.s64 = ctx.r11.s64 + -4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8249ced0
	if (ctx.cr0.eq) goto loc_8249CED0;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x8249cedc
	if (!ctx.cr6.gt) goto loc_8249CEDC;
loc_8249CED0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82462d48
	ctx.lr = 0x8249CEDC;
	sub_82462D48(ctx, base);
loc_8249CEDC:
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// stwx r31,r11,r3
	REX_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r31.u32);
	// b 0x8249ce58
	goto loc_8249CE58;
loc_8249CEF8:
	// lwz r31,0(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
loc_8249CEFC:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8249ce58
	if (ctx.cr6.eq) goto loc_8249CE58;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8249e5c8
	ctx.lr = 0x8249CF14;
	sub_8249E5C8(ctx, base);
	// lwz r31,4(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x8249cefc
	goto loc_8249CEFC;
loc_8249CF1C:
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// rlwinm. r10,r10,0,9,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8249cf34
	if (ctx.cr0.eq) goto loc_8249CF34;
loc_8249CF28:
	// lwz r11,76(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x8249cf1c
	if (!ctx.cr0.eq) goto loc_8249CF1C;
loc_8249CF34:
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8249cf28
	if (!ctx.cr0.eq) goto loc_8249CF28;
	// stw r11,104(r30)
	REX_STORE_U32(ctx.r30.u32 + 104, ctx.r11.u32);
loc_8249CF44:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,104(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 104);
	// bl 0x8243bb28
	ctx.lr = 0x8249CF50;
	sub_8243BB28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// rlwinm. r11,r11,6,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8249cf6c
	if (!ctx.cr0.eq) goto loc_8249CF6C;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8249f198
	ctx.lr = 0x8249CF6C;
	sub_8249F198(ctx, base);
loc_8249CF6C:
	// lwz r11,12(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8249cf88
	if (ctx.cr0.eq) goto loc_8249CF88;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x8249cf8c
	if (!ctx.cr6.eq) goto loc_8249CF8C;
loc_8249CF88:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249CF8C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8249d11c
	if (ctx.cr0.eq) goto loc_8249D11C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8243bb28
	ctx.lr = 0x8249CFA0;
	sub_8243BB28(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r10,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,85
	ctx.cr6.Compare<u32>(ctx.r11.u32, 85, ctx.xer);
	// beq cr6,0x8249cfc0
	if (ctx.cr6.eq) goto loc_8249CFC0;
	// cmplwi cr6,r11,86
	ctx.cr6.Compare<u32>(ctx.r11.u32, 86, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249cfc4
	if (!ctx.cr6.eq) goto loc_8249CFC4;
loc_8249CFC0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249CFC4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8249d11c
	if (!ctx.cr0.eq) goto loc_8249D11C;
	// rlwinm. r11,r10,6,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8249d11c
	if (!ctx.cr0.eq) goto loc_8249D11C;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824a0d80
	ctx.lr = 0x8249CFF0;
	sub_824A0D80(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.Compare<i32>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x8249d0b0
	if (ctx.cr6.eq) goto loc_8249D0B0;
	// cmpwi cr6,r3,2
	ctx.cr6.Compare<i32>(ctx.r3.s32, 2, ctx.xer);
	// beq cr6,0x8249d018
	if (ctx.cr6.eq) goto loc_8249D018;
	// cmpwi cr6,r3,3
	ctx.cr6.Compare<i32>(ctx.r3.s32, 3, ctx.xer);
	// beq cr6,0x8249d06c
	if (ctx.cr6.eq) goto loc_8249D06C;
	// cmpwi cr6,r3,4
	ctx.cr6.Compare<i32>(ctx.r3.s32, 4, ctx.xer);
	// beq cr6,0x8249d020
	if (ctx.cr6.eq) goto loc_8249D020;
	// cmpwi cr6,r3,5
	ctx.cr6.Compare<i32>(ctx.r3.s32, 5, ctx.xer);
	// bne cr6,0x8249d10c
	if (!ctx.cr6.eq) goto loc_8249D10C;
loc_8249D018:
	// lwz r10,48(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// b 0x8249d0d4
	goto loc_8249D0D4;
loc_8249D020:
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// addi r11,r30,40
	ctx.r11.s64 = ctx.r30.s64 + 40;
	// lwz r10,48(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 48);
	// clrlwi r8,r10,13
	ctx.r8.u64 = ctx.r10.u32 & 0x7FFFF;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// not r9,r10
	ctx.r9.u64 = ~ctx.r10.u64;
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// bne 0x8249d048
	if (!ctx.cr0.eq) goto loc_8249D048;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_8249D048:
	// addi r10,r8,1
	ctx.r10.s64 = ctx.r8.s64 + 1;
	// rlwinm r8,r10,29,3,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// lwzx r9,r8,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// srw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8249d10c
	if (!ctx.cr0.eq) goto loc_8249D10C;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// b 0x8249d074
	goto loc_8249D074;
loc_8249D06C:
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// addi r11,r30,40
	ctx.r11.s64 = ctx.r30.s64 + 40;
loc_8249D074:
	// lwz r10,48(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 48);
	// clrlwi r9,r10,13
	ctx.r9.u64 = ctx.r10.u32 & 0x7FFFF;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// not r8,r10
	ctx.r8.u64 = ~ctx.r10.u64;
	// clrlwi. r8,r8,31
	ctx.r8.u64 = ctx.r8.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq 0x8249d090
	if (ctx.cr0.eq) goto loc_8249D090;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
loc_8249D090:
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// rlwinm r9,r10,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// lwzx r11,r9,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8249d11c
	if (ctx.cr0.eq) goto loc_8249D11C;
	// b 0x8249d10c
	goto loc_8249D10C;
loc_8249D0B0:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// bl 0x823ff2c0
	ctx.lr = 0x8249D0C8;
	sub_823FF2C0(ctx, base);
	// addi r10,r31,-12
	ctx.r10.s64 = ctx.r31.s64 + -12;
	// lwzx r10,r3,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	// lwz r10,48(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 48);
loc_8249D0D4:
	// addi r11,r30,40
	ctx.r11.s64 = ctx.r30.s64 + 40;
	// clrlwi r9,r10,13
	ctx.r9.u64 = ctx.r10.u32 & 0x7FFFF;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// not r8,r10
	ctx.r8.u64 = ~ctx.r10.u64;
	// clrlwi. r8,r8,31
	ctx.r8.u64 = ctx.r8.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq 0x8249d0f0
	if (ctx.cr0.eq) goto loc_8249D0F0;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
loc_8249D0F0:
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// rlwinm r9,r10,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// lwzx r11,r9,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8249d11c
	if (!ctx.cr0.eq) goto loc_8249D11C;
loc_8249D10C:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8249f198
	ctx.lr = 0x8249D11C;
	sub_8249F198(ctx, base);
loc_8249D11C:
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// lwz r26,52(r26)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r26.u32 + 52);
loc_8249D124:
	// cmplwi r26,0
	ctx.cr0.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// bne 0x8249cd5c
	if (!ctx.cr0.eq) goto loc_8249CD5C;
loc_8249D12C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33ac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824B4800) {
	REX_FUNC_PROLOGUE();
	// lwz r4,20(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi r4,0
	ctx.cr0.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beqlr 
	if (ctx.cr0.eq) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,424(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 424);
	// b 0x8248b078
	REX_MUSTTAIL return sub_8248B078(ctx, base);
}

DEFINE_REX_FUNC(sub_824B4C78) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x824B4C80;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,432(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 432);
	// bl 0x8248af48
	ctx.lr = 0x824B4CA0;
	sub_8248AF48(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// stb r29,4(r3)
	REX_STORE_U8(ctx.r3.u32 + 4, ctx.r29.u8);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// stw r3,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r3.u32);
	// stw r3,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824B6F10) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,228(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 228);
	// rlwinm. r11,r11,23,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824b6f5c
	if (!ctx.cr0.eq) goto loc_824B6F5C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,945
	ctx.r7.s64 = 945;
	// addi r6,r11,18208
	ctx.r6.s64 = ctx.r11.s64 + 18208;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r5,r11,16556
	ctx.r5.s64 = ctx.r11.s64 + 16556;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r11,-30276
	ctx.r4.s64 = ctx.r11.s64 + -30276;
	// bl 0x823f2878
	ctx.lr = 0x824B6F5C;
	sub_823F2878(ctx, base);
loc_824B6F5C:
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r10,952(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 952);
	// addi r11,r11,58
	ctx.r11.s64 = ctx.r11.s64 + 58;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,1712(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 1712);
	// lwzx r4,r11,r31
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x824e6fa0
	ctx.lr = 0x824B6F78;
	sub_824E6FA0(ctx, base);
	// subf r11,r30,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r30.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824BBF48) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f335c
	ctx.lr = 0x824BBF50;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r28,r11,-30276
	ctx.r28.s64 = ctx.r11.s64 + -30276;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lwz r26,148(r31)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r31.u32 + 148);
	// addi r27,r11,18208
	ctx.r27.s64 = ctx.r11.s64 + 18208;
	// cmplwi r26,0
	ctx.cr0.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// bne 0x824bbf94
	if (!ctx.cr0.eq) goto loc_824BBF94;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,1628
	ctx.r7.s64 = 1628;
	// addi r5,r11,20192
	ctx.r5.s64 = ctx.r11.s64 + 20192;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x824BBF94;
	sub_823F2878(ctx, base);
loc_824BBF94:
	// addi r3,r26,20
	ctx.r3.s64 = ctx.r26.s64 + 20;
	// bl 0x824d6418
	ctx.lr = 0x824BBF9C;
	sub_824D6418(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmpwi cr6,r3,2
	ctx.cr6.Compare<i32>(ctx.r3.s32, 2, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bgt cr6,0x824bbfb0
	if (ctx.cr6.gt) goto loc_824BBFB0;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824BBFB0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824bbff4
	if (!ctx.cr0.eq) goto loc_824BBFF4;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824dc0c0
	ctx.lr = 0x824BBFC0;
	sub_824DC0C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824bbff4
	if (ctx.cr0.eq) goto loc_824BBFF4;
	// lwz r11,56(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 56);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x824bbfe0
	if (!ctx.cr6.gt) goto loc_824BBFE0;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x824bbfe4
	goto loc_824BBFE4;
loc_824BBFE0:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824BBFE4:
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,152(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 152);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824bc174
	if (ctx.cr6.eq) goto loc_824BC174;
loc_824BBFF4:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824BC008;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824bc038
	if (ctx.cr0.eq) goto loc_824BC038;
	// lwz r11,56(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 56);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// bl 0x824b9cd8
	ctx.lr = 0x824BC020;
	sub_824B9CD8(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824b9e88
	ctx.lr = 0x824BC034;
	sub_824B9E88(ctx, base);
	// b 0x824bc174
	goto loc_824BC174;
loc_824BC038:
	// lbz r11,140(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 140);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x824bc094
	if (ctx.cr0.eq) goto loc_824BC094;
	// lwz r3,100(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 100);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// bne cr6,0x824bc094
	if (!ctx.cr6.eq) goto loc_824BC094;
	// bl 0x824b9368
	ctx.lr = 0x824BC058;
	sub_824B9368(ctx, base);
	// cmpwi cr6,r3,3
	ctx.cr6.Compare<i32>(ctx.r3.s32, 3, ctx.xer);
	// beq cr6,0x824bc07c
	if (ctx.cr6.eq) goto loc_824BC07C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,1648
	ctx.r7.s64 = 1648;
	// addi r5,r11,20080
	ctx.r5.s64 = ctx.r11.s64 + 20080;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x824BC07C;
	sub_823F2878(ctx, base);
loc_824BC07C:
	// lwz r3,100(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 100);
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x824d6680
	ctx.lr = 0x824BC088;
	sub_824D6680(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x824bc174
	goto loc_824BC174;
loc_824BC094:
	// lwz r11,100(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 100);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// addi r10,r9,-1
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x824bc0b8
	if (!ctx.cr6.lt) goto loc_824BC0B8;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// b 0x824bc0bc
	goto loc_824BC0BC;
loc_824BC0B8:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824BC0BC:
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x824bc0e4
	if (ctx.cr6.eq) goto loc_824BC0E4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,1653
	ctx.r7.s64 = 1653;
	// addi r5,r11,20080
	ctx.r5.s64 = ctx.r11.s64 + 20080;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x824BC0E4;
	sub_823F2878(ctx, base);
loc_824BC0E4:
	// lwz r11,140(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 140);
	// lbz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x824bc174
	if (!ctx.cr0.eq) goto loc_824BC174;
	// li r3,87
	ctx.r3.s64 = 87;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824d8aa0
	ctx.lr = 0x824BC100;
	sub_824D8AA0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824b6950
	ctx.lr = 0x824BC10C;
	sub_824B6950(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// bne 0x824bc130
	if (!ctx.cr0.eq) goto loc_824BC130;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,1658
	ctx.r7.s64 = 1658;
	// addi r5,r11,19928
	ctx.r5.s64 = ctx.r11.s64 + 19928;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x824BC130;
	sub_823F2878(ctx, base);
loc_824BC130:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lwz r10,56(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 56);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stw r25,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r25.u32);
	// addi r30,r11,17792
	ctx.r30.s64 = ctx.r11.s64 + 17792;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r10.u32);
	// lwz r11,-12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + -12);
	// stw r11,128(r31)
	REX_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// bl 0x824adbd8
	ctx.lr = 0x824BC15C;
	sub_824ADBD8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r11,132(r31)
	REX_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
	// stw r25,52(r31)
	REX_STORE_U32(ctx.r31.u32 + 52, ctx.r25.u32);
	// bl 0x824dbb10
	ctx.lr = 0x824BC174;
	sub_824DBB10(ctx, base);
loc_824BC174:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33ac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824C98D0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lbz r11,1872(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 1872);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x824c991c
	if (!ctx.cr0.eq) goto loc_824C991C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,107
	ctx.r7.s64 = 107;
	// addi r6,r11,24952
	ctx.r6.s64 = ctx.r11.s64 + 24952;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r5,r11,24924
	ctx.r5.s64 = ctx.r11.s64 + 24924;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r11,-30276
	ctx.r4.s64 = ctx.r11.s64 + -30276;
	// bl 0x823f2878
	ctx.lr = 0x824C991C;
	sub_823F2878(ctx, base);
loc_824C991C:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r11,r11,r31
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x824c9960
	if (!ctx.cr6.eq) goto loc_824C9960;
	// rlwinm r11,r30,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r10,132(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 132);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x824c9960
	if (!ctx.cr6.eq) goto loc_824C9960;
	// lwz r10,136(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 136);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x824c9960
	if (!ctx.cr6.eq) goto loc_824C9960;
	// lwz r11,140(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 140);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x824c9964
	if (ctx.cr6.eq) goto loc_824C9964;
loc_824C9960:
	// li r11,1
	ctx.r11.s64 = 1;
loc_824C9964:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824CBC78) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,4096
	ctx.r3.s64 = 4096;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x822f2330
	ctx.lr = 0x824CBC9C;
	sub_822F2330(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r3.u32);
	// bne cr6,0x824cbcb4
	if (!ctx.cr6.eq) goto loc_824CBCB4;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x824cbdd0
	goto loc_824CBDD0;
loc_824CBCB4:
	// lwz r11,80(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x824cbd8c
	if (ctx.cr6.eq) goto loc_824CBD8C;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f0,-1140(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -1140);
	ctx.f0.f64 = f64(temp.f32);
loc_824CBCD0:
	// lwz r9,80(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// lwz r8,56(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// lbzx r9,r9,r11
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// std r9,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfsx f13,r10,r8
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, temp.u32);
	// lwz r8,80(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// lwz r9,56(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lbz r8,1(r8)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r8.u32 + 1);
	// std r8,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,4(r9)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// lwz r8,80(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// lwz r9,56(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lbz r8,2(r8)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r8.u32 + 2);
	// std r8,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r8.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,8(r9)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// lwz r8,80(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// lwz r9,56(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// cmplwi cr6,r11,1024
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1024, ctx.xer);
	// lbz r8,3(r8)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r8.u32 + 3);
	// std r8,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r8.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,12(r9)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// blt cr6,0x824cbcd0
	if (ctx.cr6.lt) goto loc_824CBCD0;
	// b 0x824cbdcc
	goto loc_824CBDCC;
loc_824CBD8C:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f0,-26344(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -26344);
	ctx.f0.f64 = f64(temp.f32);
loc_824CBD94:
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stfs f0,12(r10)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stfs f0,8(r10)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stfs f0,4(r10)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// stfsx f0,r11,r10
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r10.u32, temp.u32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// cmplwi cr6,r11,4096
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4096, ctx.xer);
	// blt cr6,0x824cbd94
	if (ctx.cr6.lt) goto loc_824CBD94;
loc_824CBDCC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824CBDD0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824D32A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,96(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 96);
	// lwz r9,100(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 100);
	// mullw r11,r11,r4
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r4.s32);
	// lwz r10,32(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// mullw r9,r9,r5
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r5.s32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,104(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x824d337c
	if (!ctx.cr6.lt) goto loc_824D337C;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// li r4,-128
	ctx.r4.s64 = -128;
	// lfs f13,-26344(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -26344);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,-13916(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -13916);
	ctx.f0.f64 = f64(temp.f32);
loc_824D32FC:
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stfs f13,8(r6)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// rlwinm r9,r10,24,8,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFFFFFF;
	// stfs f13,12(r6)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r6.u32 + 12, temp.u32);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// subf r7,r4,r10
	ctx.r7.u64 = ctx.r10.u64 - ctx.r4.u64;
	// subf r5,r4,r9
	ctx.r5.u64 = ctx.r9.u64 - ctx.r4.u64;
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// cntlzw r31,r5
	ctx.r31.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r5,r7,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// rlwinm r7,r31,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 27) & 0x1;
	// add r10,r5,r10
	ctx.r10.u64 = ctx.r5.u64 + ctx.r10.u64;
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// std r10,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// std r9,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// lfd f11,88(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f12
	ctx.f12.f64 = f64(ctx.f12.s64);
	// fcfid f11,f11
	ctx.f11.f64 = f64(ctx.f11.s64);
	// frsp f12,f12
	ctx.f12.f64 = f64(f32(ctx.f12.f64));
	// frsp f11,f11
	ctx.f11.f64 = f64(f32(ctx.f11.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// stfs f12,0(r6)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// fmuls f12,f11,f0
	ctx.f12.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// stfs f12,4(r6)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// addi r6,r6,16
	ctx.r6.s64 = ctx.r6.s64 + 16;
	// blt cr6,0x824d32fc
	if (ctx.cr6.lt) goto loc_824D32FC;
loc_824D337C:
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x824d3398
	if (ctx.cr6.eq) goto loc_824D3398;
	// lwz r11,104(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r4,r11,r6
	ctx.r4.u64 = ctx.r6.u64 - ctx.r11.u64;
	// bl 0x8233bf18
	ctx.lr = 0x824D3398;
	sub_8233BF18(ctx, base);
loc_824D3398:
	// lwz r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x824d33b4
	if (ctx.cr6.eq) goto loc_824D33B4;
	// lwz r11,104(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r4,r11,r6
	ctx.r4.u64 = ctx.r6.u64 - ctx.r11.u64;
	// bl 0x824cc210
	ctx.lr = 0x824D33B4;
	sub_824CC210(ctx, base);
loc_824D33B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824D7098) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3354
	ctx.lr = 0x824D70A0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r11,44(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 44);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x824d70d0
	if (!ctx.cr0.eq) goto loc_824D70D0;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x824d7374
	goto loc_824D7374;
loc_824D70D0:
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824D70E4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r24,0
	ctx.r24.s64 = 0;
	// li r25,3
	ctx.r25.s64 = 3;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824d7208
	if (ctx.cr0.eq) goto loc_824D7208;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x824daeb8
	ctx.lr = 0x824D7100;
	sub_824DAEB8(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,1712(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 1712);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f4,-26344(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -26344);
	ctx.f4.f64 = f64(temp.f32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f3,-31160(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -31160);
	ctx.f3.f64 = f64(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// fmr f1,f3
	ctx.f1.f64 = ctx.f3.f64;
	// bl 0x824d9b30
	ctx.lr = 0x824D7128;
	sub_824D9B30(ctx, base);
	// lwz r11,224(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 224);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// stw r11,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// lwz r3,40(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x824d714c
	if (!ctx.cr6.gt) goto loc_824D714C;
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x824d7154
	goto loc_824D7154;
loc_824D714C:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824d6680
	ctx.lr = 0x824D7154;
	sub_824D6680(ctx, base);
loc_824D7154:
	// lwz r30,0(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x824adbd8
	ctx.lr = 0x824D7168;
	sub_824ADBD8(ctx, base);
	// lwz r27,28(r30)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r30.u32 + 28);
	// lwz r11,44(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 44);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824d7280
	if (ctx.cr0.eq) goto loc_824D7280;
	// lwz r29,432(r28)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r28.u32 + 432);
	// li r4,272
	ctx.r4.s64 = 272;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8248af48
	ctx.lr = 0x824D7190;
	sub_8248AF48(ctx, base);
	// addic. r11,r3,4
	ctx.xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r11.s64 = ctx.r3.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r29,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// beq 0x824d71c0
	if (ctx.cr0.eq) goto loc_824D71C0;
	// stw r30,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r30.u32);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stw r28,260(r11)
	REX_STORE_U32(ctx.r11.u32 + 260, ctx.r28.u32);
	// stb r24,264(r11)
	REX_STORE_U8(ctx.r11.u32 + 264, ctx.r24.u8);
	// stw r25,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r25.u32);
	// stw r25,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// stw r25,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r25.u32);
	// stw r25,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r25.u32);
	// b 0x824d71c4
	goto loc_824D71C4;
loc_824D71C0:
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_824D71C4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824c0920
	ctx.lr = 0x824D71CC;
	sub_824C0920(ctx, base);
	// lwz r3,44(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 44);
	// lwz r4,48(r23)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r23.u32 + 48);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824d71fc
	if (!ctx.cr0.eq) goto loc_824D71FC;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmpw cr6,r4,r10
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x824d71fc
	if (!ctx.cr6.eq) goto loc_824D71FC;
	// stw r30,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// b 0x824d7280
	goto loc_824D7280;
loc_824D71FC:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x824d6d98
	ctx.lr = 0x824D7204;
	sub_824D6D98(ctx, base);
	// b 0x824d7280
	goto loc_824D7280;
loc_824D7208:
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824D721C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824d7248
	if (!ctx.cr0.eq) goto loc_824D7248;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r7,236
	ctx.r7.s64 = 236;
	// addi r6,r11,-28304
	ctx.r6.s64 = ctx.r11.s64 + -28304;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r5,r11,-23032
	ctx.r5.s64 = ctx.r11.s64 + -23032;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r11,-30276
	ctx.r4.s64 = ctx.r11.s64 + -30276;
	// bl 0x823f2878
	ctx.lr = 0x824D7248;
	sub_823F2878(ctx, base);
loc_824D7248:
	// lwz r31,428(r28)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r28.u32 + 428);
	// li r4,964
	ctx.r4.s64 = 964;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248af48
	ctx.lr = 0x824D7258;
	sub_8248AF48(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addic. r3,r11,4
	ctx.xer.ca = ctx.r11.u32 > 4294967291;
	ctx.r3.s64 = ctx.r11.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// stw r31,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// beq 0x824d727c
	if (ctx.cr0.eq) goto loc_824D727C;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x824d9f88
	ctx.lr = 0x824D7274;
	sub_824D9F88(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x824d7280
	goto loc_824D7280;
loc_824D727C:
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
loc_824D7280:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r26,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r26.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824d6fc8
	ctx.lr = 0x824D7290;
	sub_824D6FC8(ctx, base);
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824D72A8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lbz r11,5(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 5);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x824d72d4
	if (ctx.cr0.eq) goto loc_824D72D4;
	// lwz r10,16(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 16);
	// lwz r11,32(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 32);
	// stw r10,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r10.u32);
	// lwz r10,228(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 228);
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// ori r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 64;
	// stw r10,228(r31)
	REX_STORE_U32(ctx.r31.u32 + 228, ctx.r10.u32);
	// b 0x824d72fc
	goto loc_824D72FC;
loc_824D72D4:
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824D72E8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824d72fc
	if (ctx.cr0.eq) goto loc_824D72FC;
	// lwz r11,224(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 224);
	// stw r24,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r24.u32);
	// stw r11,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
loc_824D72FC:
	// lbz r11,4(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x824d7314
	if (ctx.cr0.eq) goto loc_824D7314;
	// lwz r11,228(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 228);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// stw r11,228(r31)
	REX_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
loc_824D7314:
	// lwz r30,432(r28)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r28.u32 + 432);
	// li r4,272
	ctx.r4.s64 = 272;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248af48
	ctx.lr = 0x824D7324;
	sub_8248AF48(ctx, base);
	// addic. r11,r3,4
	ctx.xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r11.s64 = ctx.r3.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// beq 0x824d7354
	if (ctx.cr0.eq) goto loc_824D7354;
	// stw r31,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// stw r28,260(r11)
	REX_STORE_U32(ctx.r11.u32 + 260, ctx.r28.u32);
	// stb r24,264(r11)
	REX_STORE_U8(ctx.r11.u32 + 264, ctx.r24.u8);
	// stw r25,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r25.u32);
	// stw r25,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// stw r25,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r25.u32);
	// stw r25,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r25.u32);
	// b 0x824d7358
	goto loc_824D7358;
loc_824D7354:
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
loc_824D7358:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824c0920
	ctx.lr = 0x824D7360;
	sub_824C0920(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x824dc770
	ctx.lr = 0x824D7370;
	sub_824DC770(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_824D7374:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a4
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824EC4F8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8267090c
	ctx.lr = 0x824EC508;
	__imp__NtReleaseSemaphore(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824ec518
	if (ctx.cr0.lt) goto loc_824EC518;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824ec520
	goto loc_824EC520;
loc_824EC518:
	// bl 0x82195348
	ctx.lr = 0x824EC51C;
	sub_82195348(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_824EC520:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824ED018) {
	REX_FUNC_PROLOGUE();
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x826707ec
	REX_MUSTTAIL return __imp__XamEnumerate(ctx, base);
}

DEFINE_REX_FUNC(sub_824ED250) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x824ed650
	ctx.lr = 0x824ED284;
	sub_824ED650(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x824ed2c0
	if (!ctx.cr0.eq) goto loc_824ED2C0;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x824ed2b4
	if (ctx.cr6.eq) goto loc_824ED2B4;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x824ed2ac
	if (ctx.cr6.eq) goto loc_824ED2AC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822f8230
	ctx.lr = 0x824ED2A8;
	sub_822F8230(ctx, base);
	// b 0x824ed2c4
	goto loc_824ED2C4;
loc_824ED2AC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824ed2c4
	goto loc_824ED2C4;
loc_824ED2B4:
	// subfic r11,r31,0
	ctx.xer.ca = ctx.r31.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r31.u64;
	// subfe r3,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// b 0x824ed2c4
	goto loc_824ED2C4;
loc_824ED2C0:
	// addi r3,r3,-2
	ctx.r3.s64 = ctx.r3.s64 + -2;
loc_824ED2C4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824F0120) {
	REX_FUNC_PROLOGUE();
	// rlwinm r11,r4,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r10,r7,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x824f0174
	if (ctx.cr6.eq) goto loc_824F0174;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// rlwinm r9,r8,5,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0x1F;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x824f0164
	if (ctx.cr6.lt) goto loc_824F0164;
	// subf r10,r10,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r10.u64;
	// b 0x824f017c
	goto loc_824F017C;
loc_824F0164:
	// rlwinm r8,r8,10,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 10) & 0x1F;
	// subf r10,r10,r8
	ctx.r10.u64 = ctx.r8.u64 - ctx.r10.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x824f017c
	goto loc_824F017C;
loc_824F0174:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,10,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1F;
loc_824F017C:
	// lhz r9,82(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 82);
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r11,r7,3,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0x1;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// srw r3,r10,r11
	ctx.r3.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r11.u8 & 0x3F));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824F2560) {
	REX_FUNC_PROLOGUE();
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// b 0x821939c8
	REX_MUSTTAIL return sub_821939C8(ctx, base);
}

DEFINE_REX_FUNC(sub_824F2670) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,1(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 1);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,81(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,80(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,48000
	ctx.r11.u64 = ctx.r11.u64 | 48000;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x824f3d18
	ctx.lr = 0x824F26AC;
	sub_824F3D18(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x824f26c8
	if (ctx.cr6.lt) goto loc_824F26C8;
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// addi r4,r31,52
	ctx.r4.s64 = ctx.r31.s64 + 52;
	// bl 0x824f2fc8
	ctx.lr = 0x824F26C8;
	sub_824F2FC8(ctx, base);
loc_824F26C8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824F40F0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x824F40F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-6376
	ctx.r11.s64 = ctx.r11.s64 + -6376;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x824f4ef0
	ctx.lr = 0x824F4114;
	sub_824F4EF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824f3ff8
	ctx.lr = 0x824F411C;
	sub_824F3FF8(ctx, base);
	// lbz r11,68(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 68);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// beq cr6,0x824f417c
	if (ctx.cr6.eq) goto loc_824F417C;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_824F4134:
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x824f4168
	if (ctx.cr6.eq) goto loc_824F4168;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F415C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r28,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
loc_824F4168:
	// lbz r11,68(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 68);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x824f4134
	if (ctx.cr6.lt) goto loc_824F4134;
loc_824F417C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824f47e0
	ctx.lr = 0x824F4184;
	sub_824F47E0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824F9138) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x824f9194
	if (!ctx.cr6.eq) goto loc_824F9194;
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r10,3
	ctx.cr6.Compare<u32>(ctx.r10.u32, 3, ctx.xer);
	// bne cr6,0x824f9194
	if (!ctx.cr6.eq) goto loc_824F9194;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r6,r31,4
	ctx.r6.s64 = ctx.r31.s64 + 4;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F9180;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_824F9194:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824f91e0
	if (!ctx.cr6.eq) goto loc_824F91E0;
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r10,2
	ctx.cr6.Compare<u32>(ctx.r10.u32, 2, ctx.xer);
	// bne cr6,0x824f91e0
	if (!ctx.cr6.eq) goto loc_824F91E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F91BC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824f9224
	if (ctx.cr6.lt) goto loc_824F9224;
	// lbz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_824F91E0:
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// bne cr6,0x824f921c
	if (!ctx.cr6.eq) goto loc_824F921C;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bne cr6,0x824f921c
	if (!ctx.cr6.eq) goto loc_824F921C;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F9208;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_824F921C:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,87
	ctx.r3.u64 = ctx.r3.u64 | 87;
loc_824F9224:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825008D0) {
	REX_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lhz r10,108(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 108);
	// lwz r11,120(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 120);
	// mullw r11,r10,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82500DD8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x82500888
	REX_MUSTTAIL return sub_82500888(ctx, base);
}

DEFINE_REX_FUNC(sub_825011E0) {
	REX_FUNC_PROLOGUE();
	// lbz r11,68(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 68);
	// li r3,0
	ctx.r3.s64 = 0;
	// mulli r11,r11,120
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(120));
	// addi r11,r11,276
	ctx.r11.s64 = ctx.r11.s64 + 276;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82502A50) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r30,8(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82502a80
	if (ctx.cr6.lt) goto loc_82502A80;
loc_82502A78:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82502bf4
	goto loc_82502BF4;
loc_82502A80:
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82502a78
	if (!ctx.cr6.lt) goto loc_82502A78;
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82502bdc
	if (ctx.cr6.eq) goto loc_82502BDC;
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82502bd4
	if (ctx.cr6.eq) goto loc_82502BD4;
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// std r9,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// std r8,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// frsp f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 / ctx.f13.f64));
	// stfs f0,44(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// beq cr6,0x82502b40
	if (ctx.cr6.eq) goto loc_82502B40;
	// lwz r8,16(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplw cr6,r8,r10
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82502b10
	if (!ctx.cr6.eq) goto loc_82502B10;
	// rlwinm r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// subfic r11,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// b 0x82502b54
	goto loc_82502B54;
loc_82502B10:
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82502b40
	if (ctx.cr6.eq) goto loc_82502B40;
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82502b40
	if (!ctx.cr6.eq) goto loc_82502B40;
	// rlwinm r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// subfic r11,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// addi r9,r11,5
	ctx.r9.s64 = ctx.r11.s64 + 5;
	// b 0x82502b54
	goto loc_82502B54;
loc_82502B40:
	// rlwinm r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// subfic r11,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// addi r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 + 3;
loc_82502B54:
	// lbz r11,13(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 13);
	// lbz r7,12(r31)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r31.u32 + 12);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r10,5
	ctx.cr6.Compare<u32>(ctx.r10.u32, 5, ctx.xer);
	// bgt cr6,0x82502ba4
	if (ctx.cr6.gt) goto loc_82502BA4;
	// lis r12,-32176
	ctx.r12.s64 = -2108686336;
	// addi r12,r12,11136
	ctx.r12.s64 = ctx.r12.s64 + 11136;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82502B98;
	case 1:
		goto loc_82502B98;
	case 2:
		goto loc_82502BA4;
	case 3:
		goto loc_82502B98;
	case 4:
		goto loc_82502BA4;
	case 5:
		goto loc_82502B98;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82502B98:
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// b 0x82502ba8
	goto loc_82502BA8;
loc_82502BA4:
	// li r8,0
	ctx.r8.s64 = 0;
loc_82502BA8:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r10,r11,3192
	ctx.r10.s64 = ctx.r11.s64 + 3192;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r11,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
loc_82502BD4:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
loc_82502BDC:
	// lwz r11,76(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82502BEC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// subf r3,r30,r11
	ctx.r3.u64 = ctx.r11.u64 - ctx.r30.u64;
loc_82502BF4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8250F2A0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// std r31,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r11,28(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// lfs f0,36(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r8,24(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// addi r10,r3,52
	ctx.r10.s64 = ctx.r3.s64 + 52;
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r8,r11,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r11.u64;
	// lwz r7,4(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r4,13(r3)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// srawi r8,r8,1
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 1;
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// subf r7,r9,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r9.u64;
	// lwz r6,20(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mullw r9,r4,r9
	ctx.r9.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r9.s32);
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// add r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 + ctx.r5.u64;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// cmpw cr6,r7,r8
	ctx.cr6.Compare<i32>(ctx.r7.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8250f2f4
	if (ctx.cr6.lt) goto loc_8250F2F4;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
loc_8250F2F4:
	// extsw r6,r8
	ctx.r6.s64 = ctx.r8.s32;
	// lfs f13,40(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// std r6,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.r6.u64);
	// rlwinm r6,r7,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r7,r6
	ctx.r6.u64 = ctx.r7.u64 + ctx.r6.u64;
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r6,127
	ctx.r6.s64 = ctx.r6.s64 + 127;
	// rlwinm r6,r6,25,7,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0x1FFFFFF;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// lfd f12,-64(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -64);
	// fcfid f12,f12
	ctx.f12.f64 = f64(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = f64(f32(ctx.f12.f64));
	// fdivs f7,f13,f12
	ctx.f7.f64 = f64(f32(ctx.f13.f64 / ctx.f12.f64));
	// lfs f13,29756(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 29756);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f6,f7,f13
	ctx.f6.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// beq cr6,0x8250f358
	if (ctx.cr6.eq) goto loc_8250F358;
loc_8250F344:
	// rlwinm r5,r8,7,0,24
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0xFFFFFF80;
	// dcbt r5,r9
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplw cr6,r8,r6
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x8250f344
	if (ctx.cr6.lt) goto loc_8250F344;
loc_8250F358:
	// lis r4,-32247
	ctx.r4.s64 = -2113339392;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// lfs f11,3796(r4)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 3796);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f12,96(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 96);
	ctx.f12.f64 = f64(temp.f32);
loc_8250F370:
	// lbz r5,0(r8)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// addi r6,r6,-1
	ctx.r6.s64 = ctx.r6.s64 + -1;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// std r5,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.r5.u64);
	// lfd f13,-64(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -64);
	// fcfid f13,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fsubs f13,f13,f12
	ctx.f13.f64 = f64(f32(ctx.f13.f64 - ctx.f12.f64));
	// fmuls f13,f13,f11
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f11.f64));
	// stfs f13,0(r8)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bne cr6,0x8250f370
	if (!ctx.cr6.eq) goto loc_8250F370;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lfs f10,-20000(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -20000);
	ctx.f10.f64 = f64(temp.f32);
loc_8250F3A8:
	// lbz r8,5(r9)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + 5);
	// lfs f8,20(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f8.f64 = f64(temp.f32);
	// fadds f13,f7,f0
	ctx.f13.f64 = f64(f32(ctx.f7.f64 + ctx.f0.f64));
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// std r8,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.r8.u64);
	// lfd f9,-64(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -64);
	// fcfid f9,f9
	ctx.f9.f64 = f64(ctx.f9.s64);
	// frsp f9,f9
	ctx.f9.f64 = f64(f32(ctx.f9.f64));
	// fsubs f9,f9,f12
	ctx.f9.f64 = f64(f32(ctx.f9.f64 - ctx.f12.f64));
	// fmuls f9,f9,f11
	ctx.f9.f64 = f64(f32(ctx.f9.f64 * ctx.f11.f64));
	// stfs f9,20(r10)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// fadds f8,f9,f8
	ctx.f8.f64 = f64(f32(ctx.f9.f64 + ctx.f8.f64));
	// fmuls f9,f13,f9
	ctx.f9.f64 = f64(f32(ctx.f13.f64 * ctx.f9.f64));
	// fmuls f8,f8,f0
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f8,f8,f10
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f10.f64));
	// stfs f8,5120(r11)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r11.u32 + 5120, temp.u32);
	// stfs f9,5124(r11)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r11.u32 + 5124, temp.u32);
	// lbz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + 4);
	// lfs f8,16(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f8.f64 = f64(temp.f32);
	// std r8,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.r8.u64);
	// lfd f9,-56(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// fcfid f9,f9
	ctx.f9.f64 = f64(ctx.f9.s64);
	// frsp f9,f9
	ctx.f9.f64 = f64(f32(ctx.f9.f64));
	// fsubs f9,f9,f12
	ctx.f9.f64 = f64(f32(ctx.f9.f64 - ctx.f12.f64));
	// fmuls f9,f9,f11
	ctx.f9.f64 = f64(f32(ctx.f9.f64 * ctx.f11.f64));
	// stfs f9,16(r10)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// fadds f8,f9,f8
	ctx.f8.f64 = f64(f32(ctx.f9.f64 + ctx.f8.f64));
	// fmuls f9,f13,f9
	ctx.f9.f64 = f64(f32(ctx.f13.f64 * ctx.f9.f64));
	// fmuls f8,f8,f0
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f8,f8,f10
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f10.f64));
	// stfs f8,4096(r11)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r11.u32 + 4096, temp.u32);
	// stfs f9,4100(r11)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r11.u32 + 4100, temp.u32);
	// lbz r8,3(r9)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + 3);
	// lfs f8,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f8.f64 = f64(temp.f32);
	// std r8,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.r8.u64);
	// lfd f9,-48(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// fcfid f9,f9
	ctx.f9.f64 = f64(ctx.f9.s64);
	// frsp f9,f9
	ctx.f9.f64 = f64(f32(ctx.f9.f64));
	// fsubs f9,f9,f12
	ctx.f9.f64 = f64(f32(ctx.f9.f64 - ctx.f12.f64));
	// fmuls f9,f9,f11
	ctx.f9.f64 = f64(f32(ctx.f9.f64 * ctx.f11.f64));
	// stfs f9,12(r10)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// fadds f8,f9,f8
	ctx.f8.f64 = f64(f32(ctx.f9.f64 + ctx.f8.f64));
	// fmuls f9,f13,f9
	ctx.f9.f64 = f64(f32(ctx.f13.f64 * ctx.f9.f64));
	// fmuls f8,f8,f0
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f8,f8,f10
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f10.f64));
	// stfs f8,3072(r11)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r11.u32 + 3072, temp.u32);
	// stfs f9,3076(r11)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r11.u32 + 3076, temp.u32);
	// lbz r8,2(r9)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + 2);
	// lfs f8,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f8.f64 = f64(temp.f32);
	// std r8,-40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -40, ctx.r8.u64);
	// lfd f9,-40(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -40);
	// fcfid f9,f9
	ctx.f9.f64 = f64(ctx.f9.s64);
	// frsp f9,f9
	ctx.f9.f64 = f64(f32(ctx.f9.f64));
	// fsubs f9,f9,f12
	ctx.f9.f64 = f64(f32(ctx.f9.f64 - ctx.f12.f64));
	// fmuls f9,f9,f11
	ctx.f9.f64 = f64(f32(ctx.f9.f64 * ctx.f11.f64));
	// stfs f9,8(r10)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// fadds f8,f9,f8
	ctx.f8.f64 = f64(f32(ctx.f9.f64 + ctx.f8.f64));
	// fmuls f9,f13,f9
	ctx.f9.f64 = f64(f32(ctx.f13.f64 * ctx.f9.f64));
	// fmuls f8,f8,f0
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f8,f8,f10
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f10.f64));
	// stfs f8,2048(r11)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r11.u32 + 2048, temp.u32);
	// stfs f9,2052(r11)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r11.u32 + 2052, temp.u32);
	// lbz r8,1(r9)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + 1);
	// lfs f8,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = f64(temp.f32);
	// std r8,-32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -32, ctx.r8.u64);
	// lfd f9,-32(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f9,f9
	ctx.f9.f64 = f64(ctx.f9.s64);
	// frsp f9,f9
	ctx.f9.f64 = f64(f32(ctx.f9.f64));
	// fsubs f9,f9,f12
	ctx.f9.f64 = f64(f32(ctx.f9.f64 - ctx.f12.f64));
	// fmuls f9,f9,f11
	ctx.f9.f64 = f64(f32(ctx.f9.f64 * ctx.f11.f64));
	// stfs f9,4(r10)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fadds f8,f9,f8
	ctx.f8.f64 = f64(f32(ctx.f9.f64 + ctx.f8.f64));
	// fmuls f9,f13,f9
	ctx.f9.f64 = f64(f32(ctx.f13.f64 * ctx.f9.f64));
	// fmuls f8,f8,f0
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f8,f8,f10
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f10.f64));
	// stfs f8,1024(r11)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r11.u32 + 1024, temp.u32);
	// stfs f9,1028(r11)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r11.u32 + 1028, temp.u32);
	// lbz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// lfs f8,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f8.f64 = f64(temp.f32);
	// addi r9,r9,6
	ctx.r9.s64 = ctx.r9.s64 + 6;
	// std r8,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r8.u64);
	// lfd f9,-24(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// fcfid f9,f9
	ctx.f9.f64 = f64(ctx.f9.s64);
	// frsp f9,f9
	ctx.f9.f64 = f64(f32(ctx.f9.f64));
	// fsubs f9,f9,f12
	ctx.f9.f64 = f64(f32(ctx.f9.f64 - ctx.f12.f64));
	// fmuls f9,f9,f11
	ctx.f9.f64 = f64(f32(ctx.f9.f64 * ctx.f11.f64));
	// stfs f9,0(r10)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fadds f8,f9,f8
	ctx.f8.f64 = f64(f32(ctx.f9.f64 + ctx.f8.f64));
	// fmuls f13,f13,f9
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f9.f64));
	// fmuls f9,f8,f0
	ctx.f9.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fadds f0,f6,f0
	ctx.f0.f64 = f64(f32(ctx.f6.f64 + ctx.f0.f64));
	// fmuls f9,f9,f10
	ctx.f9.f64 = f64(f32(ctx.f9.f64 * ctx.f10.f64));
	// stfs f9,0(r11)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f13,4(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bne cr6,0x8250f3a8
	if (!ctx.cr6.eq) goto loc_8250F3A8;
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r7,13(r3)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// twllei r7,0
	if (ctx.r7.s32 == 0 || ctx.r7.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r8,r8,r7
	ctx.r8.u64 = static_cast<u32>(ctx.r7.u32 ? ctx.r8.u32 / ctx.r7.u32 : 0);
	// cmplw cr6,r8,r9
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8250f550
	if (ctx.cr6.lt) goto loc_8250F550;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
loc_8250F550:
	// lwz r7,20(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r9,24(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// subf r11,r7,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r7.u64;
	// stw r8,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8250f570
	if (ctx.cr6.lt) goto loc_8250F570;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8250F570:
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// stfs f0,36(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// li r8,255
	ctx.r8.s64 = 255;
	// lfs f0,-6740(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -6740);
	ctx.f0.f64 = f64(temp.f32);
loc_8250F588:
	// lfs f13,0(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// addi r11,r1,-64
	ctx.r11.s64 = ctx.r1.s64 + -64;
	// fmuls f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfiwx f13,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f13.u32);
	// lwz r11,-64(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -64);
	// subfic r11,r11,128
	ctx.xer.ca = ctx.r11.u32 <= 128;
	ctx.r11.u64 = static_cast<u64>(128) - ctx.r11.u64;
	// cmpwi cr6,r11,255
	ctx.cr6.Compare<i32>(ctx.r11.s32, 255, ctx.xer);
	// blt cr6,0x8250f5b4
	if (ctx.cr6.lt) goto loc_8250F5B4;
	// stb r8,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// b 0x8250f5c8
	goto loc_8250F5C8;
loc_8250F5B4:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x8250f5c4
	if (ctx.cr6.gt) goto loc_8250F5C4;
	// stb r31,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r31.u8);
	// b 0x8250f5c8
	goto loc_8250F5C8;
loc_8250F5C4:
	// stb r11,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
loc_8250F5C8:
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8250f588
	if (!ctx.cr6.eq) goto loc_8250F588;
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8251D110) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f334c
	ctx.lr = 0x8251D118;
	__savegprlr_21(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// cmplwi cr6,r22,4095
	ctx.cr6.Compare<u32>(ctx.r22.u32, 4095, ctx.xer);
	// bgt cr6,0x8251d764
	if (ctx.cr6.gt) goto loc_8251D764;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8251c548
	ctx.lr = 0x8251D13C;
	sub_8251C548(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// stw r28,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r28.u32);
	// bl 0x82522eb8
	ctx.lr = 0x8251D150;
	sub_82522EB8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,896(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 896);
	// bl 0x82518ea0
	ctx.lr = 0x8251D15C;
	sub_82518EA0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
	// lwz r11,892(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 892);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,152(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 152);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8251d1e4
	if (ctx.cr6.eq) goto loc_8251D1E4;
	// lis r10,-32174
	ctx.r10.s64 = -2108555264;
	// addi r10,r10,13976
	ctx.r10.s64 = ctx.r10.s64 + 13976;
	// stw r10,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r10.u32);
	// lwz r11,892(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 892);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bne cr6,0x8251d198
	if (!ctx.cr6.eq) goto loc_8251D198;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8251D198:
	// lwz r9,928(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 928);
	// addi r8,r31,900
	ctx.r8.s64 = ctx.r31.s64 + 900;
	// lwz r10,932(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 932);
	// addi r6,r31,904
	ctx.r6.s64 = ctx.r31.s64 + 904;
	// lwz r7,912(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 912);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r4,916(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 916);
	// divwu r10,r10,r9
	ctx.r10.u64 = static_cast<u32>(ctx.r9.u32 ? ctx.r10.u32 / ctx.r9.u32 : 0);
	// lwz r11,152(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 152);
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// stw r27,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// stw r30,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// stw r30,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8251D1D4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8251d24c
	if (ctx.cr6.eq) goto loc_8251D24C;
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x822f339c
	__restgprlr_21(ctx, base);
	return;
loc_8251D1E4:
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 104);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8251d24c
	if (ctx.cr6.eq) goto loc_8251D24C;
	// lis r10,-32174
	ctx.r10.s64 = -2108555264;
	// addi r10,r10,13976
	ctx.r10.s64 = ctx.r10.s64 + 13976;
	// stw r10,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r10.u32);
	// lwz r11,892(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 892);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bne cr6,0x8251d210
	if (!ctx.cr6.eq) goto loc_8251D210;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8251D210:
	// lwz r9,928(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 928);
	// addi r8,r31,900
	ctx.r8.s64 = ctx.r31.s64 + 900;
	// lwz r10,932(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 932);
	// addi r6,r31,904
	ctx.r6.s64 = ctx.r31.s64 + 904;
	// lwz r7,912(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 912);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r4,916(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 916);
	// divwu r10,r10,r9
	ctx.r10.u64 = static_cast<u32>(ctx.r9.u32 ? ctx.r10.u32 / ctx.r9.u32 : 0);
	// lwz r11,104(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 104);
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// stw r27,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8251D244;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
loc_8251D24C:
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// li r21,1
	ctx.r21.s64 = 1;
	// lis r23,-32144
	ctx.r23.s64 = -2106589184;
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r24,r11,4464
	ctx.r24.s64 = ctx.r11.s64 + 4464;
	// bne cr6,0x8251d4f4
	if (!ctx.cr6.eq) goto loc_8251D4F4;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r3,-28312(r23)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r23.u32 + -28312);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// stw r30,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// li r6,4611
	ctx.r6.s64 = 4611;
	// addi r11,r11,15808
	ctx.r11.s64 = ctx.r11.s64 + 15808;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// stw r10,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// li r4,212
	ctx.r4.s64 = 212;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// stw r10,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// stw r10,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// bl 0x82520338
	ctx.lr = 0x8251D2A8;
	sub_82520338(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8251d2bc
	if (ctx.cr6.eq) goto loc_8251D2BC;
	// bl 0x82523ab0
	ctx.lr = 0x8251D2B4;
	sub_82523AB0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x8251d2c0
	goto loc_8251D2C0;
loc_8251D2BC:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8251D2C0:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r11,3724(r31)
	REX_STORE_U32(ctx.r31.u32 + 3724, ctx.r11.u32);
	// bne cr6,0x8251d2e4
	if (!ctx.cr6.eq) goto loc_8251D2E4;
loc_8251D2CC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8251c548
	ctx.lr = 0x8251D2D8;
	sub_8251C548(ctx, base);
loc_8251D2D8:
	// li r3,37
	ctx.r3.s64 = 37;
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x822f339c
	__restgprlr_21(ctx, base);
	return;
loc_8251D2E4:
	// addi r3,r31,2076
	ctx.r3.s64 = ctx.r31.s64 + 2076;
	// stw r31,44(r11)
	REX_STORE_U32(ctx.r11.u32 + 44, ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8251d308
	if (!ctx.cr6.eq) goto loc_8251D308;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82523128
	ctx.lr = 0x8251D300;
	sub_82523128(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
loc_8251D308:
	// lwz r29,900(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 900);
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// lwz r25,912(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 912);
	// addi r28,r31,936
	ctx.r28.s64 = ctx.r31.s64 + 936;
loc_8251D318:
	// lwz r11,2156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2156);
	// cmpw cr6,r25,r11
	ctx.cr6.Compare<i32>(ctx.r25.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8251d328
	if (ctx.cr6.lt) goto loc_8251D328;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_8251D328:
	// lwz r10,928(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 928);
	// li r6,4640
	ctx.r6.s64 = 4640;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// lwz r3,-28312(r23)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r23.u32 + -28312);
	// mullw r11,r10,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82520570
	ctx.lr = 0x8251D348;
	sub_82520570(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,8(r28)
	REX_STORE_U32(ctx.r28.u32 + 8, ctx.r3.u32);
	// beq cr6,0x8251d2d8
	if (ctx.cr6.eq) goto loc_8251D2D8;
	// addi r11,r3,15
	ctx.r11.s64 = ctx.r3.s64 + 15;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// rlwinm r11,r11,0,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF0;
	// cmpwi cr6,r27,2
	ctx.cr6.Compare<i32>(ctx.r27.s32, 2, ctx.xer);
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// blt cr6,0x8251d318
	if (ctx.cr6.lt) goto loc_8251D318;
	// cmpwi cr6,r25,2
	ctx.cr6.Compare<i32>(ctx.r25.s32, 2, ctx.xer);
	// li r5,2
	ctx.r5.s64 = 2;
	// blt cr6,0x8251d380
	if (ctx.cr6.lt) goto loc_8251D380;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
loc_8251D380:
	// lwz r11,2976(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2976);
	// addi r3,r31,1464
	ctx.r3.s64 = ctx.r31.s64 + 1464;
	// lwz r6,2156(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 2156);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// bl 0x82559708
	ctx.lr = 0x8251D398;
	sub_82559708(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// li r10,17
	ctx.r10.s64 = 17;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_8251D3B0:
	// std r9,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r9.u64);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bdnz 0x8251d3b0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8251D3B0;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r3,r1,148
	ctx.r3.s64 = ctx.r1.s64 + 148;
	// addi r4,r10,4848
	ctx.r4.s64 = ctx.r10.s64 + 4848;
	// bl 0x82523b68
	ctx.lr = 0x8251D3D0;
	sub_82523B68(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// addi r26,r31,2084
	ctx.r26.s64 = ctx.r31.s64 + 2084;
	// stw r25,184(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 184, ctx.r25.u32);
	// ori r27,r11,256
	ctx.r27.u64 = ctx.r11.u64 | 256;
	// stw r30,188(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 188, ctx.r30.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,192(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 192, ctx.r30.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r30,200(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 200, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,204(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 204, ctx.r30.u32);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// stw r29,240(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 240, ctx.r29.u32);
	// stw r27,180(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 180, ctx.r27.u32);
	// stw r11,252(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 252, ctx.r11.u32);
	// bl 0x8251a638
	ctx.lr = 0x8251D410;
	sub_8251A638(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
	// lwz r8,0(r26)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// li r9,11
	ctx.r9.s64 = 11;
	// stb r21,97(r8)
	REX_STORE_U8(ctx.r8.u32 + 97, ctx.r21.u8);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_8251D430:
	// std r10,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bdnz 0x8251d430
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8251D430;
	// lis r9,-32247
	ctx.r9.s64 = -2113339392;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r9,4816
	ctx.r4.s64 = ctx.r9.s64 + 4816;
	// bl 0x82523b68
	ctx.lr = 0x8251D450;
	sub_82523B68(ctx, base);
	// addi r28,r31,2092
	ctx.r28.s64 = ctx.r31.s64 + 2092;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// stw r27,304(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 304, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,308(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 308, ctx.r30.u32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// stw r30,312(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 312, ctx.r30.u32);
	// stw r30,316(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 316, ctx.r30.u32);
	// stw r30,324(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 324, ctx.r30.u32);
	// stw r30,328(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 328, ctx.r30.u32);
	// bl 0x8251a4e8
	ctx.lr = 0x8251D47C;
	sub_8251A4E8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lwz r10,904(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 904);
	// lwz r3,0(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// li r7,-1
	ctx.r7.s64 = -1;
	// lfs f3,3200(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 3200);
	ctx.f3.f64 = f64(temp.f32);
	// extsw r11,r10
	ctx.r11.s64 = ctx.r10.s32;
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// std r11,112(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 112, ctx.r11.u64);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,96(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// lfd f0,112(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f0,f0
	ctx.f0.f64 = f64(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = f64(f32(ctx.f0.f64));
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8251D4C0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stb r21,97(r11)
	REX_STORE_U8(ctx.r11.u32 + 97, ctx.r21.u8);
	// lwz r3,0(r26)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r4,0(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8251D4E0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r11,r11,15808
	ctx.r11.s64 = ctx.r11.s64 + 15808;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
loc_8251D4F4:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r27,r31,2996
	ctx.r27.s64 = ctx.r31.s64 + 2996;
	// addi r4,r11,4796
	ctx.r4.s64 = ctx.r11.s64 + 4796;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// bl 0x8251a8b8
	ctx.lr = 0x8251D50C;
	sub_8251A8B8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8251d5a8
	if (!ctx.cr6.eq) goto loc_8251D5A8;
	// lwz r3,3724(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3724);
	// lwz r4,2976(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 2976);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8251D53C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
	// lwz r3,892(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 892);
	// lwz r11,156(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 156);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8251d590
	if (ctx.cr6.eq) goto loc_8251D590;
	// lis r11,-32174
	ctx.r11.s64 = -2108555264;
	// addi r11,r11,13976
	ctx.r11.s64 = ctx.r11.s64 + 13976;
	// stw r11,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// lwz r11,892(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 892);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bne cr6,0x8251d574
	if (!ctx.cr6.eq) goto loc_8251D574;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8251D574:
	// lwz r11,156(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8251D580;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8251d5a8
	if (ctx.cr6.eq) goto loc_8251D5A8;
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x822f339c
	__restgprlr_21(ctx, base);
	return;
loc_8251D590:
	// lwz r11,88(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 88);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8251d5a8
	if (ctx.cr6.eq) goto loc_8251D5A8;
	// bl 0x825598f0
	ctx.lr = 0x8251D5A0;
	sub_825598F0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
loc_8251D5A8:
	// cmpwi cr6,r22,0
	ctx.cr6.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// ble cr6,0x8251d5fc
	if (!ctx.cr6.gt) goto loc_8251D5FC;
	// li r6,4756
	ctx.r6.s64 = 4756;
	// lwz r3,-28312(r23)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r23.u32 + -28312);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// li r4,212
	ctx.r4.s64 = 212;
	// bl 0x82520338
	ctx.lr = 0x8251D5C4;
	sub_82520338(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8251d5d4
	if (ctx.cr6.eq) goto loc_8251D5D4;
	// bl 0x82557c28
	ctx.lr = 0x8251D5D0;
	sub_82557C28(ctx, base);
	// b 0x8251d5d8
	goto loc_8251D5D8;
loc_8251D5D4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8251D5D8:
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,920(r31)
	REX_STORE_U32(ctx.r31.u32 + 920, ctx.r3.u32);
	// beq cr6,0x8251d2cc
	if (ctx.cr6.eq) goto loc_8251D2CC;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// stw r31,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r31.u32);
	// lwz r3,920(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 920);
	// bl 0x82557a98
	ctx.lr = 0x8251D5F4;
	sub_82557A98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
loc_8251D5FC:
	// cmpwi cr6,r22,0
	ctx.cr6.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// stw r22,232(r31)
	REX_STORE_U32(ctx.r31.u32 + 232, ctx.r22.u32);
	// beq cr6,0x8251d6a0
	if (ctx.cr6.eq) goto loc_8251D6A0;
	// li r6,4780
	ctx.r6.s64 = 4780;
	// lwz r3,-28312(r23)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r23.u32 + -28312);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mulli r4,r22,316
	ctx.r4.s64 = static_cast<i64>(ctx.r22.u64 * static_cast<u64>(316));
	// bl 0x82520570
	ctx.lr = 0x8251D61C;
	sub_82520570(ctx, base);
	// stw r3,236(r31)
	REX_STORE_U32(ctx.r31.u32 + 236, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8251d2d8
	if (ctx.cr6.eq) goto loc_8251D2D8;
	// lwz r11,232(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 232);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8251d6a0
	if (!ctx.cr6.gt) goto loc_8251D6A0;
	// addi r28,r31,556
	ctx.r28.s64 = ctx.r31.s64 + 556;
loc_8251D63C:
	// lwz r11,236(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 236);
	// add r3,r30,r11
	ctx.r3.u64 = ctx.r30.u64 + ctx.r11.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8251d658
	if (ctx.cr6.eq) goto loc_8251D658;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82516678
	ctx.lr = 0x8251D658;
	sub_82516678(ctx, base);
loc_8251D658:
	// lwz r11,236(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 236);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r28,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r28.u32);
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// lwz r11,236(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 236);
	// lwz r4,0(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// add r3,r30,r11
	ctx.r3.u64 = ctx.r30.u64 + ctx.r11.u64;
	// bl 0x82516fa0
	ctx.lr = 0x8251D68C;
	sub_82516FA0(ctx, base);
	// lwz r11,232(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 232);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,316
	ctx.r30.s64 = ctx.r30.s64 + 316;
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8251d63c
	if (ctx.cr6.lt) goto loc_8251D63C;
loc_8251D6A0:
	// lis r30,-32127
	ctx.r30.s64 = -2105475072;
	// lbz r11,18848(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 18848);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8251d754
	if (!ctx.cr6.eq) goto loc_8251D754;
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8251d754
	if (!ctx.cr6.eq) goto loc_8251D754;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,18852
	ctx.r3.s64 = ctx.r11.s64 + 18852;
	// bl 0x82523128
	ctx.lr = 0x8251D6D0;
	sub_82523128(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,18856
	ctx.r3.s64 = ctx.r11.s64 + 18856;
	// bl 0x82523128
	ctx.lr = 0x8251D6E8;
	sub_82523128(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,18860
	ctx.r3.s64 = ctx.r11.s64 + 18860;
	// bl 0x82523128
	ctx.lr = 0x8251D700;
	sub_82523128(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r8,10
	ctx.r8.s64 = 10;
	// addi r4,r10,4776
	ctx.r4.s64 = ctx.r10.s64 + 4776;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lis r11,-32174
	ctx.r11.s64 = -2108555264;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r3,r10,18864
	ctx.r3.s64 = ctx.r10.s64 + 18864;
	// stw r8,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r9,r9,32768
	ctx.r9.u64 = ctx.r9.u64 | 32768;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-26688
	ctx.r5.s64 = ctx.r11.s64 + -26688;
	// bl 0x82520b00
	ctx.lr = 0x8251D744;
	sub_82520B00(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8251d768
	if (!ctx.cr6.eq) goto loc_8251D768;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stb r11,18848(r30)
	REX_STORE_U8(ctx.r30.u32 + 18848, ctx.r11.u8);
loc_8251D754:
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r21,20(r31)
	REX_STORE_U8(ctx.r31.u32 + 20, ctx.r21.u8);
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x822f339c
	__restgprlr_21(ctx, base);
	return;
loc_8251D764:
	// li r3,34
	ctx.r3.s64 = 34;
loc_8251D768:
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x822f339c
	__restgprlr_21(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825498D8) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// bne cr6,0x825498e8
	if (!ctx.cr6.eq) goto loc_825498E8;
	// li r3,0
	ctx.r3.s64 = 0;
loc_825498E8:
	// b 0x82548648
	REX_MUSTTAIL return sub_82548648(ctx, base);
}

DEFINE_REX_FUNC(sub_82549C68) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x82549C70;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x822f3f08
	ctx.lr = 0x82549C78;
	__savefpr_28(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r23,0
	ctx.r23.s64 = 0;
	// mr r16,r23
	ctx.r16.u64 = ctx.r23.u64;
	// lwz r9,2284(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 2284);
	// lwz r7,472(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 472);
	// add r8,r9,r30
	ctx.r8.u64 = ctx.r9.u64 + ctx.r30.u64;
	// lwz r10,2280(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 2280);
	// lwz r11,740(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 740);
	// mullw r11,r11,r10
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// lbz r8,484(r8)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r8.u32 + 484);
	// rotlwi r8,r8,3
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 3);
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lwz r8,4(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// add r24,r8,r11
	ctx.r24.u64 = ctx.r8.u64 + ctx.r11.u64;
	// cmplwi cr6,r24,0
	ctx.cr6.Compare<u32>(ctx.r24.u32, 0, ctx.xer);
	// beq cr6,0x8254a504
	if (ctx.cr6.eq) goto loc_8254A504;
	// lwz r11,480(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 480);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82549d08
	if (ctx.cr6.eq) goto loc_82549D08;
	// rlwinm r9,r9,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82549d00
	if (ctx.cr6.eq) goto loc_82549D00;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,2265(r30)
	REX_STORE_U8(ctx.r30.u32 + 2265, ctx.r11.u8);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x822f3f54
	ctx.lr = 0x82549CFC;
	__restfpr_28(ctx, base);
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
loc_82549D00:
	// li r9,1
	ctx.r9.s64 = 1;
	// stbx r9,r11,r10
	REX_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u8);
loc_82549D08:
	// lwz r11,740(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 740);
	// mr r22,r23
	ctx.r22.u64 = ctx.r23.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8254a504
	if (!ctx.cr6.gt) goto loc_8254A504;
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// lis r7,-32247
	ctx.r7.s64 = -2113339392;
	// addi r20,r11,-3656
	ctx.r20.s64 = ctx.r11.s64 + -3656;
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r19,r11,-2544
	ctx.r19.s64 = ctx.r11.s64 + -2544;
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// lfs f28,3796(r7)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3796);
	ctx.f28.f64 = f64(temp.f32);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r21,r11,-2496
	ctx.r21.s64 = ctx.r11.s64 + -2496;
	// lfs f29,96(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 96);
	ctx.f29.f64 = f64(temp.f32);
	// lis r11,218
	ctx.r11.s64 = 14286848;
	// clrlwi r14,r4,24
	ctx.r14.u64 = ctx.r4.u32 & 0xFF;
	// lfs f30,-20000(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -20000);
	ctx.f30.f64 = f64(temp.f32);
	// li r15,8
	ctx.r15.s64 = 8;
	// lfs f31,10032(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 10032);
	ctx.f31.f64 = f64(temp.f32);
	// li r17,64
	ctx.r17.s64 = 64;
	// ori r18,r11,30208
	ctx.r18.u64 = ctx.r11.u64 | 30208;
loc_82549D64:
	// addi r11,r22,186
	ctx.r11.s64 = ctx.r22.s64 + 186;
	// stw r23,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r30
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// lbz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 4);
	// rlwinm r26,r11,28,4,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFFFFFF;
	// clrlwi r29,r11,28
	ctx.r29.u64 = ctx.r11.u32 & 0xF;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82549d9c
	if (!ctx.cr6.eq) goto loc_82549D9C;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r10,r31
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r31.u32, ctx.xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82549da0
	if (ctx.cr6.eq) goto loc_82549DA0;
loc_82549D9C:
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
loc_82549DA0:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82549db8
	if (ctx.cr6.eq) goto loc_82549DB8;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r19,344(r21)
	REX_STORE_U32(ctx.r21.u32 + 344, ctx.r19.u32);
	// b 0x82549dbc
	goto loc_82549DBC;
loc_82549DB8:
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_82549DBC:
	// lbz r11,1(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 1);
	// stw r9,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82549dd8
	if (ctx.cr6.eq) goto loc_82549DD8;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r11,488(r31)
	REX_STORE_U8(ctx.r31.u32 + 488, ctx.r11.u8);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_82549DD8:
	// lbz r11,488(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 488);
	// lwz r10,1524(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 1524);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x82549e00
	if (!ctx.cr6.lt) goto loc_82549E00;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r25,r11,r30
	ctx.r25.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x82549e04
	goto loc_82549E04;
loc_82549E00:
	// mr r25,r19
	ctx.r25.u64 = ctx.r19.u64;
loc_82549E04:
	// lbz r11,496(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 496);
	// lwz r28,360(r9)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r9.u32 + 360);
	// lwz r27,364(r9)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r9.u32 + 364);
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// bne cr6,0x82549e34
	if (!ctx.cr6.eq) goto loc_82549E34;
	// lbz r11,3(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 3);
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// beq cr6,0x82549e34
	if (ctx.cr6.eq) goto loc_82549E34;
	// lwz r11,372(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 372);
	// rotlwi r10,r27,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r27.u32, 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,364(r9)
	REX_STORE_U32(ctx.r9.u32 + 364, ctx.r11.u32);
loc_82549E34:
	// lbz r11,3(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 3);
	// stb r11,496(r31)
	REX_STORE_U8(ctx.r31.u32 + 496, ctx.r11.u8);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r23,372(r11)
	REX_STORE_U32(ctx.r11.u32 + 372, ctx.r23.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stb r23,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r23.u8);
	// lbz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82549f1c
	if (ctx.cr6.eq) goto loc_82549F1C;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// stb r10,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r10.u8);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r21
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r21.u32, ctx.xer);
	// bne cr6,0x82549e98
	if (!ctx.cr6.eq) goto loc_82549E98;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8256a598
	ctx.lr = 0x82549E88;
	sub_8256A598(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82549e98
	if (ctx.cr6.eq) goto loc_82549E98;
	// stw r21,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r21.u32);
	// stw r19,344(r21)
	REX_STORE_U32(ctx.r21.u32 + 344, ctx.r19.u32);
loc_82549E98:
	// lbz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 0);
	// add r9,r22,r30
	ctx.r9.u64 = ctx.r22.u64 + ctx.r30.u64;
	// rotlwi r10,r11,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// add r10,r10,r20
	ctx.r10.u64 = ctx.r10.u64 + ctx.r20.u64;
	// stb r11,489(r31)
	REX_STORE_U8(ctx.r31.u32 + 489, ctx.r11.u8);
	// lwz r11,-4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -4);
	// lwz r10,4(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// mulli r11,r11,8363
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(8363));
	// divwu r11,r11,r10
	ctx.r11.u64 = static_cast<u32>(ctx.r10.u32 ? ctx.r11.u32 / ctx.r10.u32 : 0);
	// twllei r10,0
	if (ctx.r10.s32 == 0 || ctx.r10.u32 < 0u) ppc_trap(ctx, base, 0);
	// stw r11,492(r31)
	REX_STORE_U32(ctx.r31.u32 + 492, ctx.r11.u32);
	// lbz r11,1376(r9)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r9.u32 + 1376);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,368(r10)
	REX_STORE_U32(ctx.r10.u32 + 368, ctx.r11.u32);
	// lbz r11,570(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 570);
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r10,4
	ctx.cr6.Compare<u32>(ctx.r10.u32, 4, ctx.xer);
	// bge cr6,0x82549ee4
	if (!ctx.cr6.lt) goto loc_82549EE4;
	// stb r23,538(r31)
	REX_STORE_U8(ctx.r31.u32 + 538, ctx.r23.u8);
loc_82549EE4:
	// rlwinm r11,r11,0,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF0;
	// cmplwi cr6,r11,64
	ctx.cr6.Compare<u32>(ctx.r11.u32, 64, ctx.xer);
	// bge cr6,0x82549ef4
	if (!ctx.cr6.lt) goto loc_82549EF4;
	// stb r23,542(r31)
	REX_STORE_U8(ctx.r31.u32 + 542, ctx.r23.u8);
loc_82549EF4:
	// lbz r11,3(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 3);
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// beq cr6,0x82549f14
	if (ctx.cr6.eq) goto loc_82549F14;
	// cmplwi cr6,r11,5
	ctx.cr6.Compare<u32>(ctx.r11.u32, 5, ctx.xer);
	// beq cr6,0x82549f14
	if (ctx.cr6.eq) goto loc_82549F14;
	// lwz r11,492(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 492);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,360(r10)
	REX_STORE_U32(ctx.r10.u32 + 360, ctx.r11.u32);
loc_82549F14:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stb r15,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r15.u8);
loc_82549F1C:
	// lbz r11,1(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 1);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82549f34
	if (ctx.cr6.eq) goto loc_82549F34;
	// lbz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r25.u32 + 8);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,364(r10)
	REX_STORE_U32(ctx.r10.u32 + 364, ctx.r11.u32);
loc_82549F34:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r23,376(r11)
	REX_STORE_U32(ctx.r11.u32 + 376, ctx.r23.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// ori r10,r10,7
	ctx.r10.u64 = ctx.r10.u64 | 7;
	// stb r10,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r10.u8);
	// lbz r11,3(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 3);
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// cmplwi cr6,r11,12
	ctx.cr6.Compare<u32>(ctx.r11.u32, 12, ctx.xer);
	// bgt cr6,0x8254a380
	if (ctx.cr6.gt) goto loc_8254A380;
	// lis r12,-32171
	ctx.r12.s64 = -2108358656;
	// addi r12,r12,-24716
	ctx.r12.s64 = ctx.r12.s64 + -24716;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82549FB8;
	case 1:
		goto loc_82549FF4;
	case 2:
		goto loc_82549FC8;
	case 3:
		goto loc_8254A380;
	case 4:
		goto loc_8254A018;
	case 5:
		goto loc_8254A04C;
	case 6:
		goto loc_8254A070;
	case 7:
		goto loc_8254A380;
	case 8:
		goto loc_8254A0AC;
	case 9:
		goto loc_82549FA8;
	case 10:
		goto loc_8254A0D4;
	case 11:
		goto loc_8254A154;
	case 12:
		goto loc_8254A12C;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82549FA8:
	// lbz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 4);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,364(r10)
	REX_STORE_U32(ctx.r10.u32 + 364, ctx.r11.u32);
	// b 0x8254a380
	goto loc_8254A380;
loc_82549FB8:
	// lbz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82549fc8
	if (ctx.cr6.eq) goto loc_82549FC8;
	// stb r11,536(r31)
	REX_STORE_U8(ctx.r31.u32 + 536, ctx.r11.u8);
loc_82549FC8:
	// lwz r11,492(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 492);
	// stw r11,532(r31)
	REX_STORE_U32(ctx.r31.u32 + 532, ctx.r11.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// andi. r10,r10,247
	ctx.r10.u64 = ctx.r10.u64 & 247;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stb r10,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r10.u8);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stb r10,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r10.u8);
	// b 0x8254a380
	goto loc_8254A380;
loc_82549FF4:
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8254a004
	if (ctx.cr6.eq) goto loc_8254A004;
	// stb r26,539(r31)
	REX_STORE_U8(ctx.r31.u32 + 539, ctx.r26.u8);
loc_8254A004:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8254a380
	if (ctx.cr6.eq) goto loc_8254A380;
	// stb r29,540(r31)
	REX_STORE_U8(ctx.r31.u32 + 540, ctx.r29.u8);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A018:
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8254a028
	if (ctx.cr6.eq) goto loc_8254A028;
	// stb r26,543(r31)
	REX_STORE_U8(ctx.r31.u32 + 543, ctx.r26.u8);
loc_8254A028:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8254a038
	if (ctx.cr6.eq) goto loc_8254A038;
	// stb r29,544(r31)
	REX_STORE_U8(ctx.r31.u32 + 544, ctx.r29.u8);
loc_8254A038:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// andi. r10,r10,253
	ctx.r10.u64 = ctx.r10.u64 & 253;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stb r10,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r10.u8);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A04C:
	// lbz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 4);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// stw r11,368(r10)
	REX_STORE_U32(ctx.r10.u32 + 368, ctx.r11.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// stb r10,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r10.u8);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A070:
	// lbz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8254a080
	if (ctx.cr6.eq) goto loc_8254A080;
	// stw r11,512(r31)
	REX_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
loc_8254A080:
	// lwz r11,512(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 512);
	// lwz r10,16(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 16);
	// lwz r9,12(r25)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r25.u32 + 12);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8254a0a0
	if (ctx.cr6.lt) goto loc_8254A0A0;
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
loc_8254A0A0:
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,384(r10)
	REX_STORE_U32(ctx.r10.u32 + 384, ctx.r11.u32);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A0AC:
	// lbz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r24.u32 + 4);
	// lwz r10,1508(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 1508);
	// stw r23,2296(r30)
	REX_STORE_U32(ctx.r30.u32 + 2296, ctx.r23.u32);
	// stw r11,2300(r30)
	REX_STORE_U32(ctx.r30.u32 + 2300, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8254a0cc
	if (ctx.cr6.lt) goto loc_8254A0CC;
	// stw r23,2300(r30)
	REX_STORE_U32(ctx.r30.u32 + 2300, ctx.r23.u32);
loc_8254A0CC:
	// li r16,1
	ctx.r16.s64 = 1;
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A0D4:
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpwi cr6,r11,63
	ctx.cr6.Compare<i32>(ctx.r11.s32, 63, ctx.xer);
	// stw r11,2296(r30)
	REX_STORE_U32(ctx.r30.u32 + 2296, ctx.r11.u32);
	// ble cr6,0x8254a0fc
	if (!ctx.cr6.gt) goto loc_8254A0FC;
	// stw r23,2296(r30)
	REX_STORE_U32(ctx.r30.u32 + 2296, ctx.r23.u32);
loc_8254A0FC:
	// clrlwi r11,r16,24
	ctx.r11.u64 = ctx.r16.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8254a114
	if (!ctx.cr6.eq) goto loc_8254A114;
	// lwz r11,2284(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 2284);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,2300(r30)
	REX_STORE_U32(ctx.r30.u32 + 2300, ctx.r11.u32);
loc_8254A114:
	// lwz r11,1508(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 1508);
	// lwz r10,2300(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 2300);
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8254a380
	if (ctx.cr6.lt) goto loc_8254A380;
	// stw r23,2300(r30)
	REX_STORE_U32(ctx.r30.u32 + 2300, ctx.r23.u32);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A12C:
	// lbz r4,4(r24)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r24.u32 + 4);
	// cmplwi cr6,r4,32
	ctx.cr6.Compare<u32>(ctx.r4.u32, 32, ctx.xer);
	// bge cr6,0x8254a148
	if (!ctx.cr6.lt) goto loc_8254A148;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8254a380
	if (ctx.cr6.eq) goto loc_8254A380;
	// stw r4,2272(r30)
	REX_STORE_U32(ctx.r30.u32 + 2272, ctx.r4.u32);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A148:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8256a740
	ctx.lr = 0x8254A150;
	sub_8256A740(ctx, base);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A154:
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,13
	ctx.cr6.Compare<u32>(ctx.r11.u32, 13, ctx.xer);
	// bgt cr6,0x8254a380
	if (ctx.cr6.gt) goto loc_8254A380;
	// lis r12,-32171
	ctx.r12.s64 = -2108358656;
	// addi r12,r12,-24196
	ctx.r12.s64 = ctx.r12.s64 + -24196;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8254A1B4;
	case 1:
		goto loc_8254A1CC;
	case 2:
		goto loc_8254A380;
	case 3:
		goto loc_8254A1E4;
	case 4:
		goto loc_8254A1FC;
	case 5:
		goto loc_8254A210;
	case 6:
		goto loc_8254A29C;
	case 7:
		goto loc_8254A2AC;
	case 8:
		goto loc_8254A380;
	case 9:
		goto loc_8254A2CC;
	case 10:
		goto loc_8254A2F8;
	case 11:
		goto loc_8254A380;
	case 12:
		goto loc_8254A324;
	case 13:
		goto loc_8254A370;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8254A1B4:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r10,r29,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0x3FC;
	// lwz r9,360(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 360);
	// subf r10,r10,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r10.u64;
	// stw r10,360(r11)
	REX_STORE_U32(ctx.r11.u32 + 360, ctx.r10.u32);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A1CC:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r10,r29,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0x3FC;
	// lwz r9,360(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 360);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,360(r11)
	REX_STORE_U32(ctx.r11.u32 + 360, ctx.r10.u32);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A1E4:
	// lbz r10,570(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + 570);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// rlwinm r10,r10,0,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stb r11,570(r31)
	REX_STORE_U8(ctx.r31.u32 + 570, ctx.r11.u8);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A1FC:
	// addi r5,r25,4
	ctx.r5.s64 = ctx.r25.s64 + 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8256aa40
	ctx.lr = 0x8254A20C;
	sub_8256AA40(ctx, base);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A210:
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8254a228
	if (!ctx.cr6.eq) goto loc_8254A228;
	// lwz r11,2280(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 2280);
	// stw r11,560(r31)
	REX_STORE_U32(ctx.r31.u32 + 560, ctx.r11.u32);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A228:
	// lwz r11,564(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 564);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8254a23c
	if (!ctx.cr6.eq) goto loc_8254A23C;
	// stw r10,564(r31)
	REX_STORE_U32(ctx.r31.u32 + 564, ctx.r10.u32);
	// b 0x8254a244
	goto loc_8254A244;
loc_8254A23C:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,564(r31)
	REX_STORE_U32(ctx.r31.u32 + 564, ctx.r11.u32);
loc_8254A244:
	// lwz r11,564(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 564);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8254a380
	if (ctx.cr6.eq) goto loc_8254A380;
	// lwz r11,480(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 480);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// lwz r11,560(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 560);
	// stw r11,2296(r30)
	REX_STORE_U32(ctx.r30.u32 + 2296, ctx.r11.u32);
	// beq cr6,0x8254a380
	if (ctx.cr6.eq) goto loc_8254A380;
	// lwz r11,560(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 560);
	// lwz r10,2280(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 2280);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bgt cr6,0x8254a380
	if (ctx.cr6.gt) goto loc_8254A380;
loc_8254A274:
	// lwz r10,2284(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 2284);
	// lwz r9,480(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 480);
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stbx r23,r10,r11
	REX_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r23.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r10,2280(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 2280);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x8254a274
	if (!ctx.cr6.gt) goto loc_8254A274;
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A29C:
	// lbz r11,570(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 570);
	// rlwimi r11,r29,4,20,27
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 4) & 0xFF0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF00F);
	// stb r11,570(r31)
	REX_STORE_U8(ctx.r31.u32 + 570, ctx.r11.u8);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A2AC:
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r29,4,20,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 4) & 0xFF0;
	// stw r11,368(r10)
	REX_STORE_U32(ctx.r10.u32 + 368, ctx.r11.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// stb r10,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r10.u8);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A2CC:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// lwz r9,364(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 364);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,364(r11)
	REX_STORE_U32(ctx.r11.u32 + 364, ctx.r10.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,364(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 364);
	// cmpwi cr6,r10,64
	ctx.cr6.Compare<i32>(ctx.r10.s32, 64, ctx.xer);
	// ble cr6,0x8254a380
	if (!ctx.cr6.gt) goto loc_8254A380;
	// stw r17,364(r11)
	REX_STORE_U32(ctx.r11.u32 + 364, ctx.r17.u32);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A2F8:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// lwz r9,364(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 364);
	// subf r10,r10,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r10.u64;
	// stw r10,364(r11)
	REX_STORE_U32(ctx.r11.u32 + 364, ctx.r10.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,364(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 364);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bge cr6,0x8254a380
	if (!ctx.cr6.lt) goto loc_8254A380;
	// stw r23,364(r11)
	REX_STORE_U32(ctx.r11.u32 + 364, ctx.r23.u32);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A324:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r27,364(r11)
	REX_STORE_U32(ctx.r11.u32 + 364, ctx.r27.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r28,360(r11)
	REX_STORE_U32(ctx.r11.u32 + 360, ctx.r28.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stb r10,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r10.u8);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stb r23,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r23.u8);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// andi. r10,r10,253
	ctx.r10.u64 = ctx.r10.u64 & 253;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stb r10,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r10.u8);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// andi. r10,r10,247
	ctx.r10.u64 = ctx.r10.u64 & 247;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stb r10,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r10.u8);
	// b 0x8254a380
	goto loc_8254A380;
loc_8254A370:
	// lwz r11,2272(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 2272);
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// mullw r11,r11,r10
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// stw r11,2288(r30)
	REX_STORE_U32(ctx.r30.u32 + 2288, ctx.r11.u32);
loc_8254A380:
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// beq cr6,0x8254a4f0
	if (ctx.cr6.eq) goto loc_8254A4F0;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 376);
	// lwz r9,360(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 360);
	// add. r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8254a3b0
	if (!ctx.cr0.eq) goto loc_8254A3B0;
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stb r10,356(r11)
	REX_STORE_U8(ctx.r11.u32 + 356, ctx.r10.u8);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_8254A3B0:
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// rlwinm r10,r10,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8254a3dc
	if (ctx.cr6.eq) goto loc_8254A3DC;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8256a8b8
	ctx.lr = 0x8254A3D8;
	sub_8256A8B8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_8254A3DC:
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// rlwinm r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8254a420
	if (ctx.cr6.eq) goto loc_8254A420;
	// lwz r10,372(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 372);
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// lwz r9,364(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 364);
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64));
	// fmuls f0,f0,f31
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f31.f64));
	// fmuls f1,f0,f30
	ctx.f1.f64 = f64(f32(ctx.f0.f64 * ctx.f30.f64));
	// bl 0x82516a30
	ctx.lr = 0x8254A41C;
	sub_82516A30(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_8254A420:
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// rlwinm r10,r10,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8254a468
	if (ctx.cr6.eq) goto loc_8254A468;
	// lwz r10,368(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 368);
	// lfs f0,2248(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 2248);
	ctx.f0.f64 = f64(temp.f32);
	// li r5,1
	ctx.r5.s64 = 1;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// std r10,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fsubs f13,f13,f29
	ctx.f13.f64 = f64(f32(ctx.f13.f64 - ctx.f29.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f1,f0,f28
	ctx.f1.f64 = f64(f32(ctx.f0.f64 * ctx.f28.f64));
	// bl 0x82515308
	ctx.lr = 0x8254A464;
	sub_82515308(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_8254A468:
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8254a4b8
	if (ctx.cr6.eq) goto loc_8254A4B8;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 376);
	// lwz r9,360(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 360);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpwi cr6,r10,1
	ctx.cr6.Compare<i32>(ctx.r10.s32, 1, ctx.xer);
	// bge cr6,0x8254a490
	if (!ctx.cr6.lt) goto loc_8254A490;
	// li r10,1
	ctx.r10.s64 = 1;
loc_8254A490:
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// divw r11,r18,r10
	ctx.r11.u64 = static_cast<u32>((ctx.r10.s32 && !(ctx.r18.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r18.s32 / ctx.r10.s32 : 0);
	// twllei r10,0
	if (ctx.r10.s32 == 0 || ctx.r10.u32 < 0u) ppc_trap(ctx, base, 0);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f0,104(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = f64(f32(ctx.f0.f64));
	// bl 0x82515228
	ctx.lr = 0x8254A4B4;
	sub_82515228(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_8254A4B8:
	// lbz r10,356(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 356);
	// rlwinm r10,r10,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8254a4f0
	if (ctx.cr6.eq) goto loc_8254A4F0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// bl 0x82517978
	ctx.lr = 0x8254A4E8;
	sub_82517978(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r23,384(r11)
	REX_STORE_U32(ctx.r11.u32 + 384, ctx.r23.u32);
loc_8254A4F0:
	// lwz r11,740(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 740);
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// addi r24,r24,5
	ctx.r24.s64 = ctx.r24.s64 + 5;
	// cmpw cr6,r22,r11
	ctx.cr6.Compare<i32>(ctx.r22.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82549d64
	if (ctx.cr6.lt) goto loc_82549D64;
loc_8254A504:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x822f3f54
	ctx.lr = 0x8254A514;
	__restfpr_28(ctx, base);
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82582830) {
	REX_FUNC_PROLOGUE();
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r11,5(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 5);
	// rlwinm r3,r11,0,29,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82582C60) {
	REX_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// add r10,r4,r10
	ctx.r10.u64 = ctx.r4.u64 + ctx.r10.u64;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x82582c80
	if (!ctx.cr6.gt) goto loc_82582C80;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_82582C80:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82583478) {
	REX_FUNC_PROLOGUE();
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82583340
	REX_MUSTTAIL return sub_82583340(ctx, base);
}

DEFINE_REX_FUNC(sub_82583938) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x82583940;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r4,7
	ctx.r11.s64 = ctx.r4.s64 + 7;
	// rlwinm r29,r11,0,0,28
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// lwz r10,76(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x825839cc
	if (!ctx.cr6.gt) goto loc_825839CC;
	// lwz r11,68(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r30,r11,21128
	ctx.r30.s64 = ctx.r11.s64 + 21128;
	// beq cr6,0x825839ac
	if (ctx.cr6.eq) goto loc_825839AC;
	// li r5,102
	ctx.r5.s64 = 102;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82520808
	ctx.lr = 0x82583988;
	sub_82520808(ctx, base);
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// lwz r10,72(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// lwz r9,84(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// lwz r11,68(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r3,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r3.u32);
loc_825839AC:
	// li r5,110
	ctx.r5.s64 = 110;
	// stw r29,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r29.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82520808
	ctx.lr = 0x825839C0;
	sub_82520808(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r3.u32);
	// stw r11,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
loc_825839CC:
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// lwz r10,68(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r11,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82587440) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3358
	ctx.lr = 0x82587448;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x82587484
	if (!ctx.cr6.eq) goto loc_82587484;
	// stw r25,0(r24)
	REX_STORE_U32(ctx.r24.u32 + 0, ctx.r25.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
loc_82587484:
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x825874c4
	if (!ctx.cr6.gt) goto loc_825874C4;
loc_82587498:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825871b0
	ctx.lr = 0x825874A8;
	sub_825871B0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825875cc
	if (ctx.cr6.eq) goto loc_825875CC;
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x82587498
	if (ctx.cr6.gt) goto loc_82587498;
loc_825874C4:
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lis r10,-32144
	ctx.r10.s64 = -2106589184;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// addi r7,r10,24160
	ctx.r7.s64 = ctx.r10.s64 + 24160;
	// beq cr6,0x8258752c
	if (ctx.cr6.eq) goto loc_8258752C;
	// subfic r10,r11,8
	ctx.xer.ca = ctx.r11.u32 <= 8;
	ctx.r10.u64 = static_cast<u64>(8) - ctx.r11.u64;
	// cmplw cr6,r10,r28
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r28.u32, ctx.xer);
	// bgt cr6,0x825875d8
	if (ctx.cr6.gt) goto loc_825875D8;
	// li r8,255
	ctx.r8.s64 = 255;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// subf r30,r10,r28
	ctx.r30.u64 = ctx.r28.u64 - ctx.r10.u64;
	// lhz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 32);
	// rlwinm r6,r10,24,8,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFFFFFF;
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// sraw r8,r8,r11
	temp.u32 = ctx.r11.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r8.s32 < 0) & (((ctx.r8.s32 >> temp.u32) << temp.u32) != ctx.r8.s32);
	if (ctx.r11.u8 & 0x20) ctx.xer.ca = ctx.r8.s32 < 0;
	ctx.r8.s64 = ctx.r8.s32 >> temp.u32;
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lbzx r9,r9,r11
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// xor r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 ^ ctx.r9.u64;
	// and r29,r8,r9
	ctx.r29.u64 = ctx.r8.u64 & ctx.r9.u64;
	// rlwinm r9,r6,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r9,r7
	ctx.r9.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r7.u32);
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// xor r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// stw r25,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r25.u32);
	// sth r11,32(r31)
	REX_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_8258752C:
	// cmplwi cr6,r30,8
	ctx.cr6.Compare<u32>(ctx.r30.u32, 8, ctx.xer);
	// blt cr6,0x82587584
	if (ctx.cr6.lt) goto loc_82587584;
	// lwz r6,0(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r30,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 29) & 0x1FFFFFFF;
loc_8258753C:
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// rlwinm r5,r29,8,0,23
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFFFFFF00;
	// lhz r9,32(r31)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r31.u32 + 32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// rlwinm r4,r9,24,8,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFFFFFF;
	// rotlwi r9,r9,8
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// lbzx r8,r6,r10
	ctx.r8.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r10.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// xor r4,r4,r8
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r8.u64;
	// or r29,r5,r8
	ctx.r29.u64 = ctx.r5.u64 | ctx.r8.u64;
	// rlwinm r8,r4,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r8,r8,r7
	ctx.r8.u64 = REX_LOAD_U16(ctx.r8.u32 + ctx.r7.u32);
	// stw r10,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// xor r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// sth r10,32(r31)
	REX_STORE_U16(ctx.r31.u32 + 32, ctx.r10.u16);
	// bne cr6,0x8258753c
	if (!ctx.cr6.eq) goto loc_8258753C;
loc_82587584:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x825875b0
	if (ctx.cr6.eq) goto loc_825875B0;
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// subfic r9,r30,8
	ctx.xer.ca = ctx.r30.u32 <= 8;
	ctx.r9.u64 = static_cast<u64>(8) - ctx.r30.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// slw r8,r29,r30
	ctx.r8.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r29.u32 << (ctx.r30.u8 & 0x3F));
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// lbzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// stw r30,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// srw r11,r11,r9
	ctx.r11.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r9.u8 & 0x3F));
	// or r29,r11,r8
	ctx.r29.u64 = ctx.r11.u64 | ctx.r8.u64;
loc_825875B0:
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// li r3,1
	ctx.r3.s64 = 1;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// stw r11,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r29,0(r24)
	REX_STORE_U32(ctx.r24.u32 + 0, ctx.r29.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
loc_825875CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
loc_825875D8:
	// li r9,255
	ctx.r9.s64 = 255;
	// lwz r8,20(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r7,0(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// subf r10,r28,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r28.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// lbzx r8,r8,r7
	ctx.r8.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// sraw r11,r9,r11
	temp.u32 = ctx.r11.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r9.s32 < 0) & (((ctx.r9.s32 >> temp.u32) << temp.u32) != ctx.r9.s32);
	if (ctx.r11.u8 & 0x20) ctx.xer.ca = ctx.r9.s32 < 0;
	ctx.r11.s64 = ctx.r9.s32 >> temp.u32;
	// and r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ctx.r11.u64;
	// sraw r11,r11,r10
	temp.u32 = ctx.r10.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r11.s32 < 0) & (((ctx.r11.s32 >> temp.u32) << temp.u32) != ctx.r11.s32);
	if (ctx.r10.u8 & 0x20) ctx.xer.ca = ctx.r11.s32 < 0;
	ctx.r11.s64 = ctx.r11.s32 >> temp.u32;
	// stw r11,0(r24)
	REX_STORE_U32(ctx.r24.u32 + 0, ctx.r11.u32);
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// stw r10,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// stw r11,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8258E808) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3350
	ctx.lr = 0x8258E810;
	__savegprlr_22(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r25,r11,23372
	ctx.r25.s64 = ctx.r11.s64 + 23372;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r23,r27,27944
	ctx.r23.s64 = ctx.r27.s64 + 27944;
	// li r22,32
	ctx.r22.s64 = 32;
	// addi r24,r11,24012
	ctx.r24.s64 = ctx.r11.s64 + 24012;
	// li r26,0
	ctx.r26.s64 = 0;
loc_8258E834:
	// lbz r11,2(r23)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r23.u32 + 2);
	// addi r31,r23,-20
	ctx.r31.s64 = ctx.r23.s64 + -20;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8258ea28
	if (ctx.cr0.eq) goto loc_8258EA28;
	// lbz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r23.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8258ea28
	if (ctx.cr0.eq) goto loc_8258EA28;
	// lbz r11,1(r23)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r23.u32 + 1);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8258ea28
	if (ctx.cr0.eq) goto loc_8258EA28;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// addi r11,r27,18990
	ctx.r11.s64 = ctx.r27.s64 + 18990;
loc_8258E864:
	// lbz r9,1(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// addi r28,r11,-430
	ctx.r28.s64 = ctx.r11.s64 + -430;
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x8258e884
	if (ctx.cr0.eq) goto loc_8258E884;
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lwz r8,12(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8258e898
	if (ctx.cr6.eq) goto loc_8258E898;
loc_8258E884:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,440
	ctx.r11.s64 = ctx.r11.s64 + 440;
	// cmplwi cr6,r10,8
	ctx.cr6.Compare<u32>(ctx.r10.u32, 8, ctx.xer);
	// blt cr6,0x8258e864
	if (ctx.cr6.lt) goto loc_8258E864;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
loc_8258E898:
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x8258e8a8
	if (!ctx.cr6.eq) goto loc_8258E8A8;
	// stb r26,22(r31)
	REX_STORE_U8(ctx.r31.u32 + 22, ctx.r26.u8);
	// b 0x8258ea28
	goto loc_8258EA28;
loc_8258E8A8:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8258e940
	if (ctx.cr6.lt) goto loc_8258E940;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r26,22(r31)
	REX_STORE_U8(ctx.r31.u32 + 22, ctx.r26.u8);
	// bl 0x825986f0
	ctx.lr = 0x8258E8C4;
	sub_825986F0(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// addi r30,r27,27848
	ctx.r30.s64 = ctx.r27.s64 + 27848;
	// stw r24,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r24.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r26,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r26.u32);
	// addi r4,r28,392
	ctx.r4.s64 = ctx.r28.s64 + 392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// bl 0x825958e8
	ctx.lr = 0x8258E8E8;
	sub_825958E8(ctx, base);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge 0x8258e8f8
	if (!ctx.cr0.lt) goto loc_8258E8F8;
	// li r4,-1
	ctx.r4.s64 = -1;
loc_8258E8F8:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82595530
	ctx.lr = 0x8258E90C;
	sub_82595530(ctx, base);
	// lwz r11,44(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 44);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8258e938
	if (ctx.cr6.eq) goto loc_8258E938;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r5,16(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8258E938;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8258E938:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// b 0x8258ea24
	goto loc_8258EA24;
loc_8258E940:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8258d540
	ctx.lr = 0x8258E94C;
	sub_8258D540(ctx, base);
	// addi r11,r27,22080
	ctx.r11.s64 = ctx.r27.s64 + 22080;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,20(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8258E968;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r3,16
	ctx.cr6.Compare<u32>(ctx.r3.u32, 16, ctx.xer);
	// bge cr6,0x8258ea28
	if (!ctx.cr6.lt) goto loc_8258EA28;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// subf r29,r10,r11
	ctx.r29.u64 = ctx.r11.u64 - ctx.r10.u64;
	// cmplwi cr6,r29,1000
	ctx.cr6.Compare<u32>(ctx.r29.u32, 1000, ctx.xer);
	// ble cr6,0x8258e988
	if (!ctx.cr6.gt) goto loc_8258E988;
	// li r29,1000
	ctx.r29.s64 = 1000;
loc_8258E988:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x825986f0
	ctx.lr = 0x8258E990;
	sub_825986F0(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r25,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r25.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r26,160(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, ctx.r26.u32);
	// stw r26,164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, ctx.r26.u32);
	// stw r9,152(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, ctx.r9.u32);
	// stw r11,156(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// bl 0x82596170
	ctx.lr = 0x8258E9C0;
	sub_82596170(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8258ea14
	if (ctx.cr0.lt) goto loc_8258EA14;
	// addi r30,r27,27848
	ctx.r30.s64 = ctx.r27.s64 + 27848;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r28,392
	ctx.r4.s64 = ctx.r28.s64 + 392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825958e8
	ctx.lr = 0x8258E9DC;
	sub_825958E8(ctx, base);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge 0x8258e9ec
	if (!ctx.cr0.lt) goto loc_8258E9EC;
	// li r4,-1
	ctx.r4.s64 = -1;
loc_8258E9EC:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82595530
	ctx.lr = 0x8258EA00;
	sub_82595530(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8258ea14
	if (ctx.cr0.lt) goto loc_8258EA14;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_8258EA14:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r25,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r25.u32);
	// bl 0x82596128
	ctx.lr = 0x8258EA20;
	sub_82596128(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
loc_8258EA24:
	// bl 0x82598670
	ctx.lr = 0x8258EA28;
	sub_82598670(ctx, base);
loc_8258EA28:
	// addic. r22,r22,-1
	ctx.xer.ca = ctx.r22.u32 > 0;
	ctx.r22.s64 = ctx.r22.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// addi r23,r23,24
	ctx.r23.s64 = ctx.r23.s64 + 24;
	// bne 0x8258e834
	if (!ctx.cr0.eq) goto loc_8258E834;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825977E0) {
	REX_FUNC_PROLOGUE();
	// lis r10,-32122
	ctx.r10.s64 = -2105147392;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r9,r10,-3560
	ctx.r9.s64 = ctx.r10.s64 + -3560;
	// addi r11,r11,23404
	ctx.r11.s64 = ctx.r11.s64 + 23404;
	// lis r10,-32122
	ctx.r10.s64 = -2105147392;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r11,-2536(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -2536);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// stw r8,-2536(r10)
	REX_STORE_U32(ctx.r10.u32 + -2536, ctx.r8.u32);
	// lis r10,-32122
	ctx.r10.s64 = -2105147392;
	// lwz r8,-2532(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + -2532);
	// cmplw cr6,r4,r8
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r8.u32, ctx.xer);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r8,r9
	REX_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r3.u32);
	// ble cr6,0x82597820
	if (!ctx.cr6.gt) goto loc_82597820;
	// stw r4,-2532(r10)
	REX_STORE_U32(ctx.r10.u32 + -2532, ctx.r4.u32);
loc_82597820:
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// addi r10,r10,24824
	ctx.r10.s64 = ctx.r10.s64 + 24824;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lis r10,-32122
	ctx.r10.s64 = -2105147392;
	// stw r11,-4892(r10)
	REX_STORE_U32(ctx.r10.u32 + -4892, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825986D0) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32122
	ctx.r11.s64 = -2105147392;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,-4620
	ctx.r3.s64 = ctx.r11.s64 + -4620;
	// b 0x8259de40
	REX_MUSTTAIL return sub_8259DE40(ctx, base);
}

DEFINE_REX_FUNC(sub_8259882C) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82598900) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x82598908;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x82598928
	if (!ctx.cr6.eq) goto loc_82598928;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16387
	ctx.r3.u64 = ctx.r3.u64 | 16387;
	// b 0x825989f0
	goto loc_825989F0;
loc_82598928:
	// lhz r7,0(r31)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r31.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi r7,0
	ctx.cr0.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq 0x8259896c
	if (ctx.cr0.eq) goto loc_8259896C;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,0(r28)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
loc_82598944:
	// rlwinm r6,r11,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r6,r6,r10
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// cmplw cr6,r6,r9
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82598990
	if (ctx.cr6.eq) goto loc_82598990;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lhz r6,0(r31)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r31.u32 + 0);
	// clrlwi r8,r11,16
	ctx.r8.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmplw cr6,r11,r6
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x82598944
	if (ctx.cr6.lt) goto loc_82598944;
loc_8259896C:
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// clrlwi r29,r11,16
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFF;
	// rlwinm r3,r29,3,13,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0x7FFF8;
	// bl 0x822f2330
	ctx.lr = 0x8259897C;
	sub_822F2330(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bne 0x825989a4
	if (!ctx.cr0.eq) goto loc_825989A4;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x825989f0
	goto loc_825989F0;
loc_82598990:
	// rlwinm r11,r8,3,13,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0x7FFF8;
	// lwz r9,4(r28)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// b 0x825989ec
	goto loc_825989EC;
loc_825989A4:
	// lhz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// rotlwi r5,r11,3
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// bl 0x822f4110
	ctx.lr = 0x825989B8;
	sub_822F4110(ctx, base);
	// lhz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 0);
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// stwx r10,r11,r30
	REX_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u32);
	// lhz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// bl 0x82598840
	ctx.lr = 0x825989E4;
	sub_82598840(ctx, base);
	// sth r29,0(r31)
	REX_STORE_U16(ctx.r31.u32 + 0, ctx.r29.u16);
	// stw r30,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
loc_825989EC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825989F0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8259E508) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82513dc8
	ctx.lr = 0x8259E51C;
	sub_82513DC8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8259e53c
	if (ctx.cr0.eq) goto loc_8259E53C;
	// bl 0x82513e70
	ctx.lr = 0x8259E528;
	sub_82513E70(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble 0x8259e540
	if (!ctx.cr0.gt) goto loc_8259E540;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// oris r3,r11,32775
	ctx.r3.u64 = ctx.r11.u64 | 2147942400;
	// b 0x8259e540
	goto loc_8259E540;
loc_8259E53C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8259E540:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8259F3C0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82513d98
	ctx.lr = 0x8259F3D4;
	sub_82513D98(ctx, base);
	// cntlzw r31,r3
	ctx.r31.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// bl 0x82198658
	ctx.lr = 0x8259F3DC;
	sub_82198658(ctx, base);
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r31,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 27) & 0x1;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// and. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8259f3f8
	if (ctx.cr0.eq) goto loc_8259F3F8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8259f400
	goto loc_8259F400;
loc_8259F3F8:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
loc_8259F400:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825A1538) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x825A1540;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,25180(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 25180);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x825a3678
	ctx.lr = 0x825A1558;
	sub_825A3678(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x825a1600
	if (ctx.cr0.lt) goto loc_825A1600;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x824ec6a0
	ctx.lr = 0x825A1570;
	sub_824EC6A0(ctx, base);
	// lis r12,-1057
	ctx.r12.s64 = -69271552;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// li r8,0
	ctx.r8.s64 = 0;
	// ori r12,r12,221
	ctx.r12.u64 = ctx.r12.u64 | 221;
	// lwz r3,44(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// li r7,0
	ctx.r7.s64 = 0;
	// rldicr r12,r12,32,31
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 32) & 0xFFFFFFFF00000000;
	// li r6,0
	ctx.r6.s64 = 0;
	// oris r12,r12,60123
	ctx.r12.u64 = ctx.r12.u64 | 3940220928;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r12,r12,61168
	ctx.r12.u64 = ctx.r12.u64 | 61168;
	// or r4,r11,r12
	ctx.r4.u64 = ctx.r11.u64 | ctx.r12.u64;
	// std r4,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r4.u64);
	// bl 0x825a5bb8
	ctx.lr = 0x825A15AC;
	sub_825A5BB8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x825a1600
	if (ctx.cr0.lt) goto loc_825A1600;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r29,0(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_825A15C0:
	// subf r11,r30,r29
	ctx.r11.u64 = ctx.r29.u64 - ctx.r30.u64;
	// lwz r3,44(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// bl 0x825a5d58
	ctx.lr = 0x825A15DC;
	sub_825A5D58(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x825a1600
	if (ctx.cr0.lt) goto loc_825A1600;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,4
	ctx.cr6.Compare<u32>(ctx.r30.u32, 4, ctx.xer);
	// blt cr6,0x825a15c0
	if (ctx.cr6.lt) goto loc_825A15C0;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,44(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x825a5ac8
	ctx.lr = 0x825A1600;
	sub_825A5AC8(ctx, base);
loc_825A1600:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825A5D58) {
	REX_FUNC_PROLOGUE();
	// addi r11,r4,9
	ctx.r11.s64 = ctx.r4.s64 + 9;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r3
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplw cr6,r5,r10
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x825a5d7c
	if (ctx.cr6.eq) goto loc_825A5D7C;
	// stwx r5,r11,r3
	REX_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r10,1308(r11)
	REX_STORE_U32(ctx.r11.u32 + 1308, ctx.r10.u32);
loc_825A5D7C:
	// b 0x825a57d8
	REX_MUSTTAIL return sub_825A57D8(ctx, base);
}

DEFINE_REX_FUNC(sub_825A6CD0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x825A6CD8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32761
	ctx.r31.s64 = -2147024896;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// ori r31,r31,87
	ctx.r31.u64 = ctx.r31.u64 | 87;
	// bl 0x825a6168
	ctx.lr = 0x825A6CF4;
	sub_825A6168(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825a6d1c
	if (ctx.cr0.eq) goto loc_825A6D1C;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825A6D18;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_825A6D1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825AA050) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,0(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi r31,0
	ctx.cr0.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq 0x825aa0c4
	if (ctx.cr0.eq) goto loc_825AA0C4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825af390
	ctx.lr = 0x825AA078;
	sub_825AF390(ctx, base);
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// bl 0x825ac6d0
	ctx.lr = 0x825AA080;
	sub_825AC6D0(ctx, base);
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// bl 0x825abe48
	ctx.lr = 0x825AA088;
	sub_825ABE48(ctx, base);
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// bl 0x825ac6d0
	ctx.lr = 0x825AA090;
	sub_825AC6D0(ctx, base);
	// lwz r3,72(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// lis r30,-32122
	ctx.r30.s64 = -2105147392;
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825aa0b4
	if (ctx.cr0.eq) goto loc_825AA0B4;
	// lwz r11,-2372(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + -2372);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825AA0AC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
loc_825AA0B4:
	// lwz r11,-2372(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + -2372);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825AA0C4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_825AA0C4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825AD118) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,0(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f11,f0,f1
	ctx.f11.f64 = f64(f32(ctx.f0.f64 * ctx.f1.f64));
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r9,r3,4
	ctx.r9.s64 = ctx.r3.s64 + 4;
	// lfs f6,-26344(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -26344);
	ctx.f6.f64 = f64(temp.f32);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lfs f3,32732(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 32732);
	ctx.f3.f64 = f64(temp.f32);
	// fmr f13,f6
	ctx.f13.f64 = ctx.f6.f64;
	// lfs f5,32736(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 32736);
	ctx.f5.f64 = f64(temp.f32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// fadds f0,f11,f5
	ctx.f0.f64 = f64(f32(ctx.f11.f64 + ctx.f5.f64));
	// lfs f12,-31408(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -31408);
	ctx.f12.f64 = f64(temp.f32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f4,3132(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 3132);
	ctx.f4.f64 = f64(temp.f32);
	// b 0x825ad160
	goto loc_825AD160;
loc_825AD158:
	// fmuls f0,f0,f4
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f4.f64));
	// fmuls f13,f13,f3
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f3.f64));
loc_825AD160:
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x825ad158
	if (ctx.cr6.lt) goto loc_825AD158;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addic. r11,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r11.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lfs f9,32728(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 32728);
	ctx.f9.f64 = f64(temp.f32);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lfs f8,32724(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 32724);
	ctx.f8.f64 = f64(temp.f32);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// fnmsubs f10,f0,f9,f8
	ctx.f10.f64 = f64(f32(-std::fma(ctx.f0.f64, ctx.f9.f64, -ctx.f8.f64)));
	// lfs f7,32720(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 32720);
	ctx.f7.f64 = f64(temp.f32);
	// addi r10,r6,4
	ctx.r10.s64 = ctx.r6.s64 + 4;
	// fmadds f0,f10,f0,f7
	ctx.f0.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f7.f64)));
	// fmuls f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,0(r6)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// blelr 
	if (!ctx.cr0.gt) return;
loc_825AD19C:
	// lfs f0,0(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// fmuls f10,f0,f1
	ctx.f10.f64 = f64(f32(ctx.f0.f64 * ctx.f1.f64));
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// fcmpu cr6,f10,f11
	ctx.cr6.Compare(ctx.f10.f64, ctx.f11.f64);
	// beq cr6,0x825ad1e0
	if (ctx.cr6.eq) goto loc_825AD1E0;
	// fadds f0,f10,f5
	ctx.f0.f64 = f64(f32(ctx.f10.f64 + ctx.f5.f64));
	// fmr f13,f6
	ctx.f13.f64 = ctx.f6.f64;
	// b 0x825ad1c8
	goto loc_825AD1C8;
loc_825AD1C0:
	// fmuls f0,f0,f4
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f4.f64));
	// fmuls f13,f13,f3
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f3.f64));
loc_825AD1C8:
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x825ad1c0
	if (ctx.cr6.lt) goto loc_825AD1C0;
	// fnmsubs f11,f0,f9,f8
	ctx.f11.f64 = f64(f32(-std::fma(ctx.f0.f64, ctx.f9.f64, -ctx.f8.f64)));
	// fmadds f0,f11,f0,f7
	ctx.f0.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f0.f64, ctx.f7.f64)));
	// fmuls f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// b 0x825ad1e4
	goto loc_825AD1E4;
loc_825AD1E0:
	// lfs f0,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f0.f64 = f64(temp.f32);
loc_825AD1E4:
	// stfs f0,0(r10)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fmr f11,f10
	ctx.f11.f64 = ctx.f10.f64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x825ad19c
	if (ctx.cr6.gt) goto loc_825AD19C;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825B1AB8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r31,68
	ctx.r3.s64 = ctx.r31.s64 + 68;
	// bl 0x825b48c8
	ctx.lr = 0x825B1ADC;
	sub_825B48C8(ctx, base);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lis r10,-16
	ctx.r10.s64 = -1048576;
	// divwu r5,r11,r30
	ctx.r5.u64 = static_cast<u32>(ctx.r30.u32 ? ctx.r11.u32 / ctx.r30.u32 : 0);
	// ori r10,r10,48576
	ctx.r10.u64 = ctx.r10.u64 | 48576;
	// li r11,100
	ctx.r11.s64 = 100;
	// mullw r10,r5,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r10.s32);
	// divw r11,r10,r11
	ctx.r11.u64 = static_cast<u32>((ctx.r11.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r11.s32 == -1)) ? ctx.r10.s32 / ctx.r11.s32 : 0);
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// ori r9,r9,35296
	ctx.r9.u64 = ctx.r9.u64 | 35296;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// twllei r30,0
	if (ctx.r30.s32 == 0 || ctx.r30.u32 < 0u) ppc_trap(ctx, base, 0);
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwzx r3,r31,r9
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// bl 0x825be010
	ctx.lr = 0x825B1B24;
	sub_825BE010(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825B3C50) {
	REX_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-31216
	ctx.r11.s64 = ctx.r11.s64 + -31216;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beqlr 
	if (ctx.cr0.eq) return;
	// addi r3,r10,-1132
	ctx.r3.s64 = ctx.r10.s64 + -1132;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825B4394) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825B4500) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x825B4508;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r29,r11,-21112
	ctx.r29.s64 = ctx.r11.s64 + -21112;
	// lfs f0,64(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 64);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,-16(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + -16);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x825b45a0
	if (ctx.cr6.lt) goto loc_825B45A0;
	// lfs f13,-12(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + -12);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x825b45a0
	if (ctx.cr6.gt) goto loc_825B45A0;
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r11,50
	ctx.cr6.Compare<u32>(ctx.r11.u32, 50, ctx.xer);
	// bge cr6,0x825b4548
	if (!ctx.cr6.lt) goto loc_825B4548;
	// addi r31,r11,2
	ctx.r31.s64 = ctx.r11.s64 + 2;
	// b 0x825b45ac
	goto loc_825B45AC;
loc_825B4548:
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825b455c
	if (ctx.cr6.lt) goto loc_825B455C;
	// lfs f0,-24(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + -24);
	ctx.f0.f64 = f64(temp.f32);
	// b 0x825b4560
	goto loc_825B4560;
loc_825B455C:
	// lfs f0,-20(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + -20);
	ctx.f0.f64 = f64(temp.f32);
loc_825B4560:
	// clrldi r9,r11,32
	ctx.r9.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// std r9,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(0x8000000000000000ULL) : (ctx.f0.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r8
	REX_STORE_U32(ctx.r8.u32, ctx.f0.u32);
	// lwz r31,80(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bge cr6,0x825b45ac
	if (!ctx.cr6.lt) goto loc_825B45AC;
	// cmplw cr6,r31,r10
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825b45ac
	if (ctx.cr6.lt) goto loc_825B45AC;
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// b 0x825b45ac
	goto loc_825B45AC;
loc_825B45A0:
	// lwz r31,8(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x82193308
	ctx.lr = 0x825B45A8;
	sub_82193308(ctx, base);
	// stw r3,40(r30)
	REX_STORE_U32(ctx.r30.u32 + 40, ctx.r3.u32);
loc_825B45AC:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x825b45bc
	if (ctx.cr6.lt) goto loc_825B45BC;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_825B45BC:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,24(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// bgt cr6,0x825b45d0
	if (ctx.cr6.gt) goto loc_825B45D0;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_825B45D0:
	// clrldi r11,r31,32
	ctx.r11.u64 = ctx.r31.u64 & 0xFFFFFFFF;
	// lfs f13,-8(r29)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + -8);
	ctx.f13.f64 = f64(temp.f32);
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = f64(ctx.f0.s64);
	// lwz r11,20(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// frsp f12,f0
	ctx.f12.f64 = f64(f32(ctx.f0.f64));
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = f64(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64));
	// fmuls f13,f0,f13
	ctx.f13.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f12,f13
	ctx.cr6.Compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x825b4640
	if (!ctx.cr6.gt) goto loc_825B4640;
	// cmplwi cr6,r31,200
	ctx.cr6.Compare<u32>(ctx.r31.u32, 200, ctx.xer);
	// ble cr6,0x825b4618
	if (!ctx.cr6.gt) goto loc_825B4618;
	// lfs f13,-4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + -4);
	ctx.f13.f64 = f64(temp.f32);
	// b 0x825b4624
	goto loc_825B4624;
loc_825B4618:
	// cmplwi cr6,r31,100
	ctx.cr6.Compare<u32>(ctx.r31.u32, 100, ctx.xer);
	// ble cr6,0x825b4634
	if (!ctx.cr6.gt) goto loc_825B4634;
	// lfs f13,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
loc_825B4624:
	// fmuls f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// fctidz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(0x8000000000000000ULL) : (ctx.f0.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// li r12,20
	ctx.r12.s64 = 20;
	// stfiwx f0,r30,r12
	REX_STORE_U32(ctx.r30.u32 + ctx.r12.u32, ctx.f0.u32);
loc_825B4634:
	// addi r3,r10,444
	ctx.r3.s64 = ctx.r10.s64 + 444;
	// lwz r4,20(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// bl 0x825b7128
	ctx.lr = 0x825B4640;
	sub_825B7128(ctx, base);
loc_825B4640:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825BEA40) {
	REX_FUNC_PROLOGUE();
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x825bea7c
	if (ctx.cr6.eq) goto loc_825BEA7C;
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x825bea7c
	if (ctx.cr6.eq) goto loc_825BEA7C;
	// lwz r10,208(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 208);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x825bea74
	if (ctx.cr6.eq) goto loc_825BEA74;
	// lwz r10,60(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 60);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_825BEA74:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_825BEA7C:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r4,r10,-18144
	ctx.r4.s64 = ctx.r10.s64 + -18144;
	// lis r10,-32144
	ctx.r10.s64 = -2106589184;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r3,30660(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 30660);
	// b 0x8258f430
	REX_MUSTTAIL return sub_8258F430(ctx, base);
}

DEFINE_REX_FUNC(sub_825C36D0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32122
	ctx.r11.s64 = -2105147392;
	// lwz r11,-372(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -372);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825c37bc
	if (!ctx.cr6.eq) goto loc_825C37BC;
	// lwz r11,7936(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 7936);
	// lfd f0,7896(r3)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r3.u32 + 7896);
	// lwz r10,800(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 800);
	// lwz r9,796(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 796);
	// mullw r10,r10,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r9.s32);
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// extsw r11,r10
	ctx.r11.s64 = ctx.r10.s32;
	// std r11,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f13.s64);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// fdiv f1,f0,f13
	ctx.f1.f64 = ctx.f0.f64 / ctx.f13.f64;
	// lfd f0,30784(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 30784);
	// fcmpu cr6,f1,f0
	ctx.cr6.Compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x825c37bc
	if (!ctx.cr6.lt) goto loc_825C37BC;
	// lwz r11,30408(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 30408);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825c37b4
	if (ctx.cr6.eq) goto loc_825C37B4;
	// lwz r11,31012(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 31012);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825c3764
	if (ctx.cr6.eq) goto loc_825C3764;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,30724(r3)
	REX_STORE_U32(ctx.r3.u32 + 30724, ctx.r11.u32);
	// stw r11,30720(r3)
	REX_STORE_U32(ctx.r3.u32 + 30720, ctx.r11.u32);
	// stw r11,30732(r3)
	REX_STORE_U32(ctx.r3.u32 + 30732, ctx.r11.u32);
	// b 0x825c3770
	goto loc_825C3770;
loc_825C3764:
	// stw r10,30724(r3)
	REX_STORE_U32(ctx.r3.u32 + 30724, ctx.r10.u32);
	// stw r10,30720(r3)
	REX_STORE_U32(ctx.r3.u32 + 30720, ctx.r10.u32);
	// stw r10,30732(r3)
	REX_STORE_U32(ctx.r3.u32 + 30732, ctx.r10.u32);
loc_825C3770:
	// lwz r11,31016(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 31016);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825c3790
	if (ctx.cr6.eq) goto loc_825C3790;
	// lwz r11,30624(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 30624);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r11,30628(r3)
	REX_STORE_U32(ctx.r3.u32 + 30628, ctx.r11.u32);
	// b 0x825c3794
	goto loc_825C3794;
loc_825C3790:
	// stw r10,30628(r3)
	REX_STORE_U32(ctx.r3.u32 + 30628, ctx.r10.u32);
loc_825C3794:
	// lwz r11,8104(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8104);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x825c37bc
	if (!ctx.cr6.gt) goto loc_825C37BC;
	// bl 0x825d5128
	ctx.lr = 0x825C37A4;
	sub_825D5128(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_825C37B4:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,2812(r3)
	REX_STORE_U32(ctx.r3.u32 + 2812, ctx.r11.u32);
loc_825C37BC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825CE7C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3360
	ctx.lr = 0x825CE7D0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32122
	ctx.r11.s64 = -2105147392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r28,-32122
	ctx.r28.s64 = -2105147392;
	// lwz r11,-372(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -372);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825ce7f8
	if (!ctx.cr6.eq) goto loc_825CE7F8;
	// lwz r11,-368(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + -368);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825ce9e4
	if (ctx.cr6.eq) goto loc_825CE9E4;
loc_825CE7F8:
	// lwz r11,1612(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1612);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r6,19100(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 19100);
	// lwz r5,19096(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 19096);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r4,19092(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 19092);
	// beq cr6,0x825ce8e0
	if (ctx.cr6.eq) goto loc_825CE8E0;
	// lwz r30,16(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x825ce8e0
	if (ctx.cr6.eq) goto loc_825CE8E0;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,1716(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1716);
	// lwz r10,1712(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1712);
	// lwz r8,1704(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1704);
	// lwz r26,1724(r31)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r31.u32 + 1724);
	// lwz r7,20216(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 20216);
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// lwz r11,1720(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1720);
	// stw r9,1372(r31)
	REX_STORE_U32(ctx.r31.u32 + 1372, ctx.r9.u32);
	// srawi r9,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// stw r10,1360(r31)
	REX_STORE_U32(ctx.r31.u32 + 1360, ctx.r10.u32);
	// mullw r10,r11,r26
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r26.s32);
	// lwz r27,1708(r31)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r31.u32 + 1708);
	// stw r8,1352(r31)
	REX_STORE_U32(ctx.r31.u32 + 1352, ctx.r8.u32);
	// stw r11,1380(r31)
	REX_STORE_U32(ctx.r31.u32 + 1380, ctx.r11.u32);
	// lwz r29,1700(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 1700);
	// stw r9,1384(r31)
	REX_STORE_U32(ctx.r31.u32 + 1384, ctx.r9.u32);
	// stw r27,1364(r31)
	REX_STORE_U32(ctx.r31.u32 + 1364, ctx.r27.u32);
	// stw r30,1700(r31)
	REX_STORE_U32(ctx.r31.u32 + 1700, ctx.r30.u32);
	// add r8,r7,r10
	ctx.r8.u64 = ctx.r7.u64 + ctx.r10.u64;
	// srawi r11,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 2;
	// add r9,r11,r8
	ctx.r9.u64 = ctx.r11.u64 + ctx.r8.u64;
	// bl 0x82630f60
	ctx.lr = 0x825CE87C;
	sub_82630F60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,1724(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 1724);
	// lwz r6,1720(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 1720);
	// lwz r5,20216(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 20216);
	// lwz r4,19104(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 19104);
	// bl 0x82619d20
	ctx.lr = 0x825CE894;
	sub_82619D20(ctx, base);
	// mulli r11,r30,88
	ctx.r11.s64 = static_cast<i64>(ctx.r30.u64 * static_cast<u64>(88));
	// stw r30,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stw r29,1700(r31)
	REX_STORE_U32(ctx.r31.u32 + 1700, ctx.r29.u32);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r10,r30,20
	ctx.r10.s64 = ctx.r30.s64 + 20;
	// mulli r10,r10,88
	ctx.r10.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(88));
	// lwz r9,1712(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 1712);
	// stw r9,1360(r31)
	REX_STORE_U32(ctx.r31.u32 + 1360, ctx.r9.u32);
	// lwz r9,1716(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 1716);
	// stw r9,1372(r31)
	REX_STORE_U32(ctx.r31.u32 + 1372, ctx.r9.u32);
	// lwz r9,1704(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 1704);
	// stw r9,1352(r31)
	REX_STORE_U32(ctx.r31.u32 + 1352, ctx.r9.u32);
	// lwz r9,1708(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 1708);
	// stw r9,1364(r31)
	REX_STORE_U32(ctx.r31.u32 + 1364, ctx.r9.u32);
	// lwzx r10,r10,r31
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// stw r10,1380(r31)
	REX_STORE_U32(ctx.r31.u32 + 1380, ctx.r10.u32);
	// lwz r11,1764(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 1764);
	// stw r11,1384(r31)
	REX_STORE_U32(ctx.r31.u32 + 1384, ctx.r11.u32);
	// b 0x825ce90c
	goto loc_825CE90C;
loc_825CE8E0:
	// lwz r8,800(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 800);
	// lwz r7,796(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 796);
	// addi r10,r8,64
	ctx.r10.s64 = ctx.r8.s64 + 64;
	// addi r9,r7,64
	ctx.r9.s64 = ctx.r7.s64 + 64;
	// bl 0x82618f10
	ctx.lr = 0x825CE8F4;
	sub_82618F10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,800(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 800);
	// lwz r6,796(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 796);
	// lwz r5,20216(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 20216);
	// lwz r4,19104(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 19104);
	// bl 0x82619d20
	ctx.lr = 0x825CE90C;
	sub_82619D20(ctx, base);
loc_825CE90C:
	// lwz r11,-368(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + -368);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825ce938
	if (ctx.cr6.eq) goto loc_825CE938;
	// lwz r11,7868(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7868);
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// subfic r11,r9,39
	ctx.xer.ca = ctx.r9.u32 <= 39;
	ctx.r11.u64 = static_cast<u64>(39) - ctx.r9.u64;
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r11,7944(r31)
	REX_STORE_U32(ctx.r31.u32 + 7944, ctx.r11.u32);
loc_825CE938:
	// lwz r11,21084(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 21084);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825ce9e4
	if (ctx.cr6.eq) goto loc_825CE9E4;
	// lwz r11,7868(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7868);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lfd f0,29800(r10)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r10.u32 + 29800);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// subfic r11,r9,39
	ctx.xer.ca = ctx.r9.u32 <= 39;
	ctx.r11.u64 = static_cast<u64>(39) - ctx.r9.u64;
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r11,-32122
	ctx.r11.s64 = -2105147392;
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f13.s64);
	// lfd f13,-312(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + -312);
	// fmadd f0,f12,f0,f13
	ctx.f0.f64 = std::fma(ctx.f12.f64, ctx.f0.f64, ctx.f13.f64);
	// stfd f0,-312(r11)
	REX_STORE_U64(ctx.r11.u32 + -312, ctx.f0.u64);
	// lis r11,-32122
	ctx.r11.s64 = -2105147392;
	// lfd f13,20224(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 20224);
	// lfd f0,-344(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + -344);
	// fadd f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 + ctx.f0.f64;
	// stfd f0,-344(r11)
	REX_STORE_U64(ctx.r11.u32 + -344, ctx.f0.u64);
	// lis r11,-32122
	ctx.r11.s64 = -2105147392;
	// lfd f13,20248(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 20248);
	// lfd f0,-336(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + -336);
	// fadd f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 + ctx.f0.f64;
	// stfd f0,-336(r11)
	REX_STORE_U64(ctx.r11.u32 + -336, ctx.f0.u64);
	// lis r11,-32122
	ctx.r11.s64 = -2105147392;
	// lfd f13,20232(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 20232);
	// lfd f0,-328(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + -328);
	// fadd f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 + ctx.f0.f64;
	// stfd f0,-328(r11)
	REX_STORE_U64(ctx.r11.u32 + -328, ctx.f0.u64);
	// lis r11,-32122
	ctx.r11.s64 = -2105147392;
	// lfd f13,20240(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 20240);
	// lfd f0,-320(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + -320);
	// fadd f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 + ctx.f0.f64;
	// stfd f0,-320(r11)
	REX_STORE_U64(ctx.r11.u32 + -320, ctx.f0.u64);
	// lis r11,-32122
	ctx.r11.s64 = -2105147392;
	// lwz r10,-360(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + -360);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,-360(r11)
	REX_STORE_U32(ctx.r11.u32 + -360, ctx.r10.u32);
loc_825CE9E4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33b0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825E6160) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x825E6168;
	__savegprlr_14(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subfic r11,r9,0
	ctx.xer.ca = ctx.r9.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r9.u64;
	// lwz r9,388(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 388);
	// lwz r23,476(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 476);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// lwz r29,468(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 468);
	// subfic r9,r9,0
	ctx.xer.ca = ctx.r9.u32 <= 0;
	ctx.r9.u64 = static_cast<u64>(0) - ctx.r9.u64;
	// lwz r22,460(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 460);
	// rlwinm r27,r11,0,31,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// lwz r21,452(r1)
	ctx.r21.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// subfe r11,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r9.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// lwz r9,396(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 396);
	// subfic r10,r10,0
	ctx.xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r10.u64;
	// lwz r14,444(r1)
	ctx.r14.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 444);
	// rlwinm r26,r11,0,31,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// lwz r20,436(r1)
	ctx.r20.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 436);
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// lwz r30,412(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 412);
	// subfic r9,r9,0
	ctx.xer.ca = ctx.r9.u32 <= 0;
	ctx.r9.u64 = static_cast<u64>(0) - ctx.r9.u64;
	// clrlwi r10,r10,30
	ctx.r10.u64 = ctx.r10.u32 & 0x3;
	// subfe r11,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r9.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// stw r26,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r26.u32);
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// mr r15,r5
	ctx.r15.u64 = ctx.r5.u64;
	// mr r18,r8
	ctx.r18.u64 = ctx.r8.u64;
	// stw r10,148(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// li r17,0
	ctx.r17.s64 = 0;
	// li r16,0
	ctx.r16.s64 = 0;
	// stw r11,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// li r19,16
	ctx.r19.s64 = 16;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// bge cr6,0x825e63f0
	if (!ctx.cr6.lt) goto loc_825E63F0;
loc_825E61F0:
	// lwz r11,1380(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// subf r11,r11,r15
	ctx.r11.u64 = ctx.r15.u64 - ctx.r11.u64;
	// addi r25,r11,-1
	ctx.r25.s64 = ctx.r11.s64 + -1;
	// bge cr6,0x825e62e8
	if (!ctx.cr6.lt) goto loc_825E62E8;
	// add r26,r27,r14
	ctx.r26.u64 = ctx.r27.u64 + ctx.r14.u64;
loc_825E620C:
	// lwz r10,1560(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1560);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r9,2308(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 2308);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r4,1380(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// li r6,16
	ctx.r6.s64 = 16;
	// lwz r11,2488(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2488);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r19,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825E623C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// stw r22,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r22.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// stw r21,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r21.u32);
	// addi r11,r1,132
	ctx.r11.s64 = ctx.r1.s64 + 132;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r6,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// li r8,16
	ctx.r8.s64 = 16;
	// stw r5,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// li r7,16
	ctx.r7.s64 = 16;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825dcd18
	ctx.lr = 0x825E6280;
	sub_825DCD18(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// lwz r6,132(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// add r4,r28,r20
	ctx.r4.u64 = ctx.r28.u64 + ctx.r20.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825dd240
	ctx.lr = 0x825E6298;
	sub_825DD240(ctx, base);
	// lwz r11,128(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// beq cr6,0x825e62b4
	if (ctx.cr6.eq) goto loc_825E62B4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
loc_825E62B4:
	// lwz r10,108(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 108);
	// mullw r11,r10,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// lwz r10,136(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r11,r18
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r18.s32, ctx.xer);
	// bge cr6,0x825e62d8
	if (!ctx.cr6.lt) goto loc_825E62D8;
	// mr r18,r11
	ctx.r18.u64 = ctx.r11.u64;
	// mr r17,r28
	ctx.r17.u64 = ctx.r28.u64;
	// mr r16,r27
	ctx.r16.u64 = ctx.r27.u64;
loc_825E62D8:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// blt cr6,0x825e620c
	if (ctx.cr6.lt) goto loc_825E620C;
	// lwz r26,144(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
loc_825E62E8:
	// lwz r11,1380(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r10,140(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// subf r25,r11,r15
	ctx.r25.u64 = ctx.r15.u64 - ctx.r11.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x825e63e4
	if (ctx.cr6.lt) goto loc_825E63E4;
	// add r26,r27,r14
	ctx.r26.u64 = ctx.r27.u64 + ctx.r14.u64;
loc_825E6304:
	// lwz r10,1560(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1560);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r9,2308(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 2308);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r4,1380(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// li r6,16
	ctx.r6.s64 = 16;
	// lwz r11,2488(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2488);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r19,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825E6334;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// stw r22,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r22.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// stw r21,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r21.u32);
	// addi r11,r1,132
	ctx.r11.s64 = ctx.r1.s64 + 132;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r6,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// li r8,16
	ctx.r8.s64 = 16;
	// stw r5,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// li r7,16
	ctx.r7.s64 = 16;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825dcd18
	ctx.lr = 0x825E6378;
	sub_825DCD18(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// lwz r6,132(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// add r4,r28,r20
	ctx.r4.u64 = ctx.r28.u64 + ctx.r20.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825dd240
	ctx.lr = 0x825E6390;
	sub_825DD240(ctx, base);
	// lwz r11,128(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// beq cr6,0x825e63ac
	if (ctx.cr6.eq) goto loc_825E63AC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
loc_825E63AC:
	// lwz r10,108(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 108);
	// mullw r11,r10,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// lwz r10,136(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r11,r18
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r18.s32, ctx.xer);
	// bge cr6,0x825e63d0
	if (!ctx.cr6.lt) goto loc_825E63D0;
	// mr r18,r11
	ctx.r18.u64 = ctx.r11.u64;
	// mr r17,r28
	ctx.r17.u64 = ctx.r28.u64;
	// mr r16,r27
	ctx.r16.u64 = ctx.r27.u64;
loc_825E63D0:
	// lwz r11,140(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x825e6304
	if (!ctx.cr6.gt) goto loc_825E6304;
	// lwz r26,144(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
loc_825E63E4:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// blt cr6,0x825e61f0
	if (ctx.cr6.lt) goto loc_825E61F0;
loc_825E63F0:
	// addi r25,r15,-1
	ctx.r25.s64 = ctx.r15.s64 + -1;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// bge cr6,0x825e64d8
	if (!ctx.cr6.lt) goto loc_825E64D8;
loc_825E6400:
	// lwz r10,1560(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1560);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r9,2308(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 2308);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r4,1380(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// li r6,16
	ctx.r6.s64 = 16;
	// lwz r11,2488(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2488);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r19,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825E6430;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// stw r22,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r22.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// stw r21,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r21.u32);
	// addi r11,r1,132
	ctx.r11.s64 = ctx.r1.s64 + 132;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r6,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// li r8,16
	ctx.r8.s64 = 16;
	// stw r5,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// li r7,16
	ctx.r7.s64 = 16;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825dcd18
	ctx.lr = 0x825E6474;
	sub_825DCD18(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// lwz r6,132(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// add r4,r28,r20
	ctx.r4.u64 = ctx.r28.u64 + ctx.r20.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825dd240
	ctx.lr = 0x825E648C;
	sub_825DD240(ctx, base);
	// lwz r11,128(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// beq cr6,0x825e64a8
	if (ctx.cr6.eq) goto loc_825E64A8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
loc_825E64A8:
	// lwz r10,108(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 108);
	// mullw r11,r10,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// lwz r10,136(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r11,r18
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r18.s32, ctx.xer);
	// bge cr6,0x825e64cc
	if (!ctx.cr6.lt) goto loc_825E64CC;
	// mr r18,r11
	ctx.r18.u64 = ctx.r11.u64;
	// mr r17,r28
	ctx.r17.u64 = ctx.r28.u64;
	// li r16,0
	ctx.r16.s64 = 0;
loc_825E64CC:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// blt cr6,0x825e6400
	if (ctx.cr6.lt) goto loc_825E6400;
loc_825E64D8:
	// lwz r11,140(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// li r28,1
	ctx.r28.s64 = 1;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// blt cr6,0x825e65c4
	if (ctx.cr6.lt) goto loc_825E65C4;
loc_825E64E8:
	// lwz r10,1560(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1560);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r9,2308(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 2308);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r4,1380(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// li r6,16
	ctx.r6.s64 = 16;
	// lwz r11,2488(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2488);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r19,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825E6518;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// stw r22,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r22.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// stw r21,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r21.u32);
	// addi r11,r1,132
	ctx.r11.s64 = ctx.r1.s64 + 132;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r6,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// li r8,16
	ctx.r8.s64 = 16;
	// stw r5,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// li r7,16
	ctx.r7.s64 = 16;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825dcd18
	ctx.lr = 0x825E655C;
	sub_825DCD18(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// lwz r6,132(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// add r4,r28,r20
	ctx.r4.u64 = ctx.r28.u64 + ctx.r20.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825dd240
	ctx.lr = 0x825E6574;
	sub_825DD240(ctx, base);
	// lwz r11,128(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// beq cr6,0x825e6590
	if (ctx.cr6.eq) goto loc_825E6590;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
loc_825E6590:
	// lwz r10,108(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 108);
	// mullw r11,r10,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// lwz r10,136(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r11,r18
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r18.s32, ctx.xer);
	// bge cr6,0x825e65b4
	if (!ctx.cr6.lt) goto loc_825E65B4;
	// mr r18,r11
	ctx.r18.u64 = ctx.r11.u64;
	// mr r17,r28
	ctx.r17.u64 = ctx.r28.u64;
	// li r16,0
	ctx.r16.s64 = 0;
loc_825E65B4:
	// lwz r11,140(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x825e64e8
	if (!ctx.cr6.gt) goto loc_825E64E8;
loc_825E65C4:
	// lwz r11,148(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	// li r27,1
	ctx.r27.s64 = 1;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// blt cr6,0x825e67c4
	if (ctx.cr6.lt) goto loc_825E67C4;
loc_825E65D4:
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// bge cr6,0x825e66c0
	if (!ctx.cr6.lt) goto loc_825E66C0;
	// add r26,r27,r14
	ctx.r26.u64 = ctx.r27.u64 + ctx.r14.u64;
loc_825E65E4:
	// lwz r10,1560(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1560);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r9,2308(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 2308);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r4,1380(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// li r6,16
	ctx.r6.s64 = 16;
	// lwz r11,2488(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2488);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r19,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825E6614;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// stw r22,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r22.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// stw r21,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r21.u32);
	// addi r11,r1,132
	ctx.r11.s64 = ctx.r1.s64 + 132;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r6,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// li r8,16
	ctx.r8.s64 = 16;
	// stw r5,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// li r7,16
	ctx.r7.s64 = 16;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825dcd18
	ctx.lr = 0x825E6658;
	sub_825DCD18(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// lwz r6,132(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// add r4,r28,r20
	ctx.r4.u64 = ctx.r28.u64 + ctx.r20.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825dd240
	ctx.lr = 0x825E6670;
	sub_825DD240(ctx, base);
	// lwz r11,128(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// beq cr6,0x825e668c
	if (ctx.cr6.eq) goto loc_825E668C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
loc_825E668C:
	// lwz r10,108(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 108);
	// mullw r11,r10,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// lwz r10,136(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r11,r18
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r18.s32, ctx.xer);
	// bge cr6,0x825e66b0
	if (!ctx.cr6.lt) goto loc_825E66B0;
	// mr r18,r11
	ctx.r18.u64 = ctx.r11.u64;
	// mr r17,r28
	ctx.r17.u64 = ctx.r28.u64;
	// mr r16,r27
	ctx.r16.u64 = ctx.r27.u64;
loc_825E66B0:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// blt cr6,0x825e65e4
	if (ctx.cr6.lt) goto loc_825E65E4;
	// lwz r26,144(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
loc_825E66C0:
	// lwz r11,140(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x825e67b4
	if (ctx.cr6.lt) goto loc_825E67B4;
	// add r26,r27,r14
	ctx.r26.u64 = ctx.r27.u64 + ctx.r14.u64;
loc_825E66D4:
	// lwz r10,1560(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1560);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r9,2308(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 2308);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r4,1380(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// li r6,16
	ctx.r6.s64 = 16;
	// lwz r11,2488(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2488);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r19,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825E6704;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// stw r22,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r22.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// stw r21,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r21.u32);
	// addi r11,r1,132
	ctx.r11.s64 = ctx.r1.s64 + 132;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r6,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// li r8,16
	ctx.r8.s64 = 16;
	// stw r5,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// li r7,16
	ctx.r7.s64 = 16;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825dcd18
	ctx.lr = 0x825E6748;
	sub_825DCD18(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// lwz r6,132(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// add r4,r28,r20
	ctx.r4.u64 = ctx.r28.u64 + ctx.r20.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825dd240
	ctx.lr = 0x825E6760;
	sub_825DD240(ctx, base);
	// lwz r11,128(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// beq cr6,0x825e677c
	if (ctx.cr6.eq) goto loc_825E677C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
loc_825E677C:
	// lwz r10,108(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 108);
	// mullw r11,r10,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// lwz r10,136(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r11,r18
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r18.s32, ctx.xer);
	// bge cr6,0x825e67a0
	if (!ctx.cr6.lt) goto loc_825E67A0;
	// mr r18,r11
	ctx.r18.u64 = ctx.r11.u64;
	// mr r17,r28
	ctx.r17.u64 = ctx.r28.u64;
	// mr r16,r27
	ctx.r16.u64 = ctx.r27.u64;
loc_825E67A0:
	// lwz r11,140(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x825e66d4
	if (!ctx.cr6.gt) goto loc_825E66D4;
	// lwz r26,144(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
loc_825E67B4:
	// lwz r11,148(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpw cr6,r27,r11
	ctx.cr6.Compare<i32>(ctx.r27.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x825e65d4
	if (!ctx.cr6.gt) goto loc_825E65D4;
loc_825E67C4:
	// lwz r11,484(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 484);
	// stw r17,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r17.u32);
	// lwz r11,492(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 492);
	// stw r16,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r16.u32);
	// lwz r11,500(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 500);
	// stw r18,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r18.u32);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82620D10) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f334c
	ctx.lr = 0x82620D18;
	__savegprlr_21(ctx, base);
	// lwz r29,0(r3)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r4,14620(r3)
	REX_STORE_U32(ctx.r3.u32 + 14620, ctx.r4.u32);
	// lwz r11,16(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// ble cr6,0x82620d38
	if (!ctx.cr6.gt) goto loc_82620D38;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// bgt cr6,0x82620d38
	if (ctx.cr6.gt) goto loc_82620D38;
	// neg r5,r5
	ctx.r5.s64 = static_cast<i64>(-ctx.r5.u64);
loc_82620D38:
	// lwz r21,4(r3)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// stw r5,14624(r3)
	REX_STORE_U32(ctx.r3.u32 + 14624, ctx.r5.u32);
	// stw r6,14628(r3)
	REX_STORE_U32(ctx.r3.u32 + 14628, ctx.r6.u32);
	// lwz r11,16(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 16);
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// ble cr6,0x82620d60
	if (!ctx.cr6.gt) goto loc_82620D60;
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// bgt cr6,0x82620d60
	if (ctx.cr6.gt) goto loc_82620D60;
	// neg r24,r7
	ctx.r24.s64 = static_cast<i64>(-ctx.r7.u64);
loc_82620D60:
	// lwz r10,14668(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 14668);
	// li r22,1
	ctx.r22.s64 = 1;
	// stw r24,14632(r3)
	REX_STORE_U32(ctx.r3.u32 + 14632, ctx.r24.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82620d80
	if (ctx.cr6.eq) goto loc_82620D80;
	// stw r10,14524(r3)
	REX_STORE_U32(ctx.r3.u32 + 14524, ctx.r10.u32);
	// stw r22,14468(r3)
	REX_STORE_U32(ctx.r3.u32 + 14468, ctx.r22.u32);
	// b 0x82620da4
	goto loc_82620DA4;
loc_82620D80:
	// lhz r11,14(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 14);
	// lwz r9,14468(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 14468);
	// mullw r11,r11,r4
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r4.s32);
	// addi r11,r11,31
	ctx.r11.s64 = ctx.r11.s64 + 31;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// srawi r11,r11,3
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r11,r11,r9
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// stw r11,14524(r3)
	REX_STORE_U32(ctx.r3.u32 + 14524, ctx.r11.u32);
loc_82620DA4:
	// lwz r7,14524(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 14524);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r28,14468(r3)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 14468);
	// rlwinm r11,r7,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r28,1
	ctx.cr6.Compare<i32>(ctx.r28.s32, 1, ctx.xer);
	// stw r11,14528(r3)
	REX_STORE_U32(ctx.r3.u32 + 14528, ctx.r11.u32);
	// bne cr6,0x82620dc8
	if (!ctx.cr6.eq) goto loc_82620DC8;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// b 0x82620df0
	goto loc_82620DF0;
loc_82620DC8:
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// srawi r31,r11,31
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 31;
	// srawi r30,r9,31
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FFFFFFF) != 0);
	ctx.r30.s64 = ctx.r9.s32 >> 31;
	// xor r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r31.u64;
	// xor r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r30.u64;
	// subf r11,r31,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r31.u64;
	// subf r9,r30,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mullw r31,r11,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
loc_82620DF0:
	// stw r31,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, ctx.r31.u32);
	// lhz r31,14(r29)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r29.u32 + 14);
	// lwz r11,14636(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 14636);
	// lwz r30,14612(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 14612);
	// mullw r31,r31,r11
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r11.s32);
	// lwz r9,14640(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 14640);
	// srawi r31,r31,3
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x7) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 3;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// mullw r30,r9,r7
	ctx.r30.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r7.s32);
	// addze r31,r31
	temp.s64 = ctx.r31.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r31.s64 = temp.s64;
	// add r31,r31,r30
	ctx.r31.u64 = ctx.r31.u64 + ctx.r30.u64;
	// stw r31,14532(r3)
	REX_STORE_U32(ctx.r3.u32 + 14532, ctx.r31.u32);
	// beq cr6,0x82620e94
	if (ctx.cr6.eq) goto loc_82620E94;
	// cmpwi cr6,r28,1
	ctx.cr6.Compare<i32>(ctx.r28.s32, 1, ctx.xer);
	// bne cr6,0x82620e4c
	if (!ctx.cr6.eq) goto loc_82620E4C;
	// lwz r30,14596(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 14596);
	// lhz r31,14(r29)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r29.u32 + 14);
	// lwz r28,14600(r3)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 14600);
	// mullw r31,r30,r31
	ctx.r31.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r31.s32);
	// srawi r30,r31,3
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x7) != 0);
	ctx.r30.s64 = ctx.r31.s32 >> 3;
	// mullw r31,r28,r7
	ctx.r31.s64 = static_cast<i64>(ctx.r28.s32) * static_cast<i64>(ctx.r7.s32);
	// addze r7,r30
	temp.s64 = ctx.r30.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r30.u32;
	ctx.r7.s64 = temp.s64;
	// b 0x82620e8c
	goto loc_82620E8C;
loc_82620E4C:
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r30,14600(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 14600);
	// lhz r28,14(r29)
	ctx.r28.u64 = REX_LOAD_U16(ctx.r29.u32 + 14);
	// srawi r27,r31,31
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x7FFFFFFF) != 0);
	ctx.r27.s64 = ctx.r31.s32 >> 31;
	// lwz r26,14596(r3)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r3.u32 + 14596);
	// srawi r25,r7,31
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r25.s64 = ctx.r7.s32 >> 31;
	// xor r31,r31,r27
	ctx.r31.u64 = ctx.r31.u64 ^ ctx.r27.u64;
	// xor r23,r7,r25
	ctx.r23.u64 = ctx.r7.u64 ^ ctx.r25.u64;
	// subf r7,r27,r31
	ctx.r7.u64 = ctx.r31.u64 - ctx.r27.u64;
	// mullw r31,r26,r28
	ctx.r31.s64 = static_cast<i64>(ctx.r26.s32) * static_cast<i64>(ctx.r28.s32);
	// subf r7,r30,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r30.u64;
	// subf r30,r25,r23
	ctx.r30.u64 = ctx.r23.u64 - ctx.r25.u64;
	// srawi r31,r31,3
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x7) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 3;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// addze r31,r31
	temp.s64 = ctx.r31.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r31.s64 = temp.s64;
	// mullw r7,r7,r30
	ctx.r7.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r30.s32);
loc_82620E8C:
	// add r7,r7,r31
	ctx.r7.u64 = ctx.r7.u64 + ctx.r31.u64;
	// stw r7,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, ctx.r7.u32);
loc_82620E94:
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82620ea0
	if (!ctx.cr6.eq) goto loc_82620EA0;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
loc_82620EA0:
	// lis r31,12849
	ctx.r31.s64 = 842072064;
	// lwz r7,16(r29)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// ori r29,r31,22105
	ctx.r29.u64 = ctx.r31.u64 | 22105;
	// lis r31,12849
	ctx.r31.s64 = 842072064;
	// cmplw cr6,r7,r29
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r29.u32, ctx.xer);
	// ori r23,r31,22094
	ctx.r23.u64 = ctx.r31.u64 | 22094;
	// lis r31,20532
	ctx.r31.s64 = 1345585152;
	// ori r27,r31,12850
	ctx.r27.u64 = ctx.r31.u64 | 12850;
	// lis r31,22101
	ctx.r31.s64 = 1448411136;
	// ori r26,r31,22857
	ctx.r26.u64 = ctx.r31.u64 | 22857;
	// lis r31,12338
	ctx.r31.s64 = 808583168;
	// ori r25,r31,13385
	ctx.r25.u64 = ctx.r31.u64 | 13385;
	// lis r31,12593
	ctx.r31.s64 = 825294848;
	// ori r28,r31,22094
	ctx.r28.u64 = ctx.r31.u64 | 22094;
	// bgt cr6,0x8262102c
	if (ctx.cr6.gt) goto loc_8262102C;
	// beq cr6,0x82620fe8
	if (ctx.cr6.eq) goto loc_82620FE8;
	// cmplw cr6,r7,r28
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r28.u32, ctx.xer);
	// bgt cr6,0x82620fa0
	if (ctx.cr6.gt) goto loc_82620FA0;
	// beq cr6,0x82620f54
	if (ctx.cr6.eq) goto loc_82620F54;
	// cmplw cr6,r7,r25
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r25.u32, ctx.xer);
	// beq cr6,0x8262104c
	if (ctx.cr6.eq) goto loc_8262104C;
	// lis r31,12593
	ctx.r31.s64 = 825294848;
	// ori r31,r31,13392
	ctx.r31.u64 = ctx.r31.u64 | 13392;
	// cmplw cr6,r7,r31
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82621164
	if (!ctx.cr6.eq) goto loc_82621164;
	// lwz r7,14660(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 14660);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x82620f18
	if (!ctx.cr6.eq) goto loc_82620F18;
	// srawi r7,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 2;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
loc_82620F18:
	// mullw r31,r9,r7
	ctx.r31.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r7.s32);
	// stw r7,14676(r3)
	REX_STORE_U32(ctx.r3.u32 + 14676, ctx.r7.u32);
	// mullw r9,r9,r4
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r4.s32);
	// srawi r30,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r11.s32 >> 2;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mullw r10,r5,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r10.s32);
	// stw r11,14536(r3)
	REX_STORE_U32(ctx.r3.u32 + 14536, ctx.r11.u32);
	// addze r30,r30
	temp.s64 = ctx.r30.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r30.u32;
	ctx.r30.s64 = temp.s64;
	// mullw r5,r7,r5
	ctx.r5.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r5.s32);
	// add r31,r31,r30
	ctx.r31.u64 = ctx.r31.u64 + ctx.r30.u64;
	// add r11,r5,r10
	ctx.r11.u64 = ctx.r5.u64 + ctx.r10.u64;
	// stw r31,14540(r3)
	REX_STORE_U32(ctx.r3.u32 + 14540, ctx.r31.u32);
	// stw r11,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, ctx.r11.u32);
	// stw r31,14544(r3)
	REX_STORE_U32(ctx.r3.u32 + 14544, ctx.r31.u32);
	// b 0x8262115c
	goto loc_8262115C;
loc_82620F54:
	// lwz r7,14660(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 14660);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x82620f68
	if (!ctx.cr6.eq) goto loc_82620F68;
	// srawi r7,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 1;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
loc_82620F68:
	// mullw r10,r5,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r10.s32);
	// stw r7,14676(r3)
	REX_STORE_U32(ctx.r3.u32 + 14676, ctx.r7.u32);
	// srawi r30,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r30.s64 = ctx.r11.s32 >> 1;
	// stw r8,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, ctx.r8.u32);
	// stw r8,14544(r3)
	REX_STORE_U32(ctx.r3.u32 + 14544, ctx.r8.u32);
	// stw r10,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r10.u32);
	// mullw r31,r9,r4
	ctx.r31.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r4.s32);
	// mullw r9,r9,r7
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r7.s32);
	// addze r4,r30
	temp.s64 = ctx.r30.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r30.u32;
	ctx.r4.s64 = temp.s64;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// add r10,r9,r4
	ctx.r10.u64 = ctx.r9.u64 + ctx.r4.u64;
	// stw r11,14536(r3)
	REX_STORE_U32(ctx.r3.u32 + 14536, ctx.r11.u32);
	// stw r10,14540(r3)
	REX_STORE_U32(ctx.r3.u32 + 14540, ctx.r10.u32);
	// b 0x82621160
	goto loc_82621160;
loc_82620FA0:
	// cmplw cr6,r7,r23
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r23.u32, ctx.xer);
	// bne cr6,0x82621164
	if (!ctx.cr6.eq) goto loc_82621164;
	// srawi r7,r5,31
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r5.s32 >> 31;
	// stw r10,14676(r3)
	REX_STORE_U32(ctx.r3.u32 + 14676, ctx.r10.u32);
	// mullw r9,r9,r4
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r4.s32);
	// stw r8,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, ctx.r8.u32);
	// stw r8,14544(r3)
	REX_STORE_U32(ctx.r3.u32 + 14544, ctx.r8.u32);
	// xor r5,r5,r7
	ctx.r5.u64 = ctx.r5.u64 ^ ctx.r7.u64;
	// subf r7,r7,r5
	ctx.r7.u64 = ctx.r5.u64 - ctx.r7.u64;
	// mullw r7,r7,r10
	ctx.r7.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r10.s32);
	// stw r7,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r7.u32);
	// srawi r10,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 1;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r9,14536(r3)
	REX_STORE_U32(ctx.r3.u32 + 14536, ctx.r9.u32);
	// stw r11,14540(r3)
	REX_STORE_U32(ctx.r3.u32 + 14540, ctx.r11.u32);
	// b 0x82621160
	goto loc_82621160;
loc_82620FE8:
	// mullw r7,r9,r4
	ctx.r7.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r4.s32);
	// srawi r9,r5,31
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r5.s32 >> 31;
	// srawi r4,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r11.s32 >> 1;
	// xor r31,r5,r9
	ctx.r31.u64 = ctx.r5.u64 ^ ctx.r9.u64;
	// addze r5,r4
	temp.s64 = ctx.r4.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r4.u32;
	ctx.r5.s64 = temp.s64;
	// srawi r4,r7,2
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r4.s64 = ctx.r7.s32 >> 2;
	// subf r9,r9,r31
	ctx.r9.u64 = ctx.r31.u64 - ctx.r9.u64;
	// add r7,r11,r7
	ctx.r7.u64 = ctx.r11.u64 + ctx.r7.u64;
	// mullw r9,r9,r10
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r10.s32);
	// addze r11,r4
	temp.s64 = ctx.r4.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r4.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// stw r10,14676(r3)
	REX_STORE_U32(ctx.r3.u32 + 14676, ctx.r10.u32);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// b 0x82621148
	goto loc_82621148;
loc_8262102C:
	// lis r31,14677
	ctx.r31.s64 = 961871872;
	// ori r31,r31,22105
	ctx.r31.u64 = ctx.r31.u64 | 22105;
	// cmplw cr6,r7,r31
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r31.u32, ctx.xer);
	// beq cr6,0x82621108
	if (ctx.cr6.eq) goto loc_82621108;
	// cmplw cr6,r7,r27
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x826210ac
	if (ctx.cr6.eq) goto loc_826210AC;
	// cmplw cr6,r7,r26
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r26.u32, ctx.xer);
	// bne cr6,0x82621164
	if (!ctx.cr6.eq) goto loc_82621164;
loc_8262104C:
	// lwz r7,14660(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 14660);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x82621060
	if (!ctx.cr6.eq) goto loc_82621060;
	// srawi r7,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 1;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
loc_82621060:
	// mullw r31,r7,r5
	ctx.r31.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r5.s32);
	// stw r7,14676(r3)
	REX_STORE_U32(ctx.r3.u32 + 14676, ctx.r7.u32);
	// srawi r31,r31,1
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 1;
	// mullw r10,r5,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r10.s32);
	// addze r5,r31
	temp.s64 = ctx.r31.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r5.s64 = temp.s64;
	// srawi r31,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r31.s64 = ctx.r9.s32 >> 1;
	// mullw r4,r9,r4
	ctx.r4.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r4.s32);
	// addze r9,r31
	temp.s64 = ctx.r31.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r9.s64 = temp.s64;
	// srawi r31,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 1;
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// mullw r9,r9,r7
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r7.s32);
	// stw r11,14536(r3)
	REX_STORE_U32(ctx.r3.u32 + 14536, ctx.r11.u32);
	// addze r31,r31
	temp.s64 = ctx.r31.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r31.s64 = temp.s64;
	// add r11,r5,r10
	ctx.r11.u64 = ctx.r5.u64 + ctx.r10.u64;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// stw r11,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, ctx.r11.u32);
	// stw r9,14540(r3)
	REX_STORE_U32(ctx.r3.u32 + 14540, ctx.r9.u32);
	// stw r9,14544(r3)
	REX_STORE_U32(ctx.r3.u32 + 14544, ctx.r9.u32);
	// b 0x8262115c
	goto loc_8262115C;
loc_826210AC:
	// mullw r7,r9,r4
	ctx.r7.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r4.s32);
	// srawi r9,r5,31
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r5.s32 >> 31;
	// srawi r4,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r11.s32 >> 1;
	// xor r31,r5,r9
	ctx.r31.u64 = ctx.r5.u64 ^ ctx.r9.u64;
	// addze r5,r4
	temp.s64 = ctx.r4.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r4.u32;
	ctx.r5.s64 = temp.s64;
	// srawi r4,r7,2
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r4.s64 = ctx.r7.s32 >> 2;
	// subf r9,r9,r31
	ctx.r9.u64 = ctx.r31.u64 - ctx.r9.u64;
	// add r7,r11,r7
	ctx.r7.u64 = ctx.r11.u64 + ctx.r7.u64;
	// mullw r9,r9,r10
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r10.s32);
	// stw r7,14536(r3)
	REX_STORE_U32(ctx.r3.u32 + 14536, ctx.r7.u32);
	// stw r9,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r9.u32);
	// addze r11,r4
	temp.s64 = ctx.r4.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r4.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// add r11,r5,r11
	ctx.r11.u64 = ctx.r5.u64 + ctx.r11.u64;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// stw r11,14540(r3)
	REX_STORE_U32(ctx.r3.u32 + 14540, ctx.r11.u32);
	// stw r10,14676(r3)
	REX_STORE_U32(ctx.r3.u32 + 14676, ctx.r10.u32);
	// rlwinm r10,r9,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,14544(r3)
	REX_STORE_U32(ctx.r3.u32 + 14544, ctx.r11.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// stw r10,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, ctx.r10.u32);
	// b 0x82621160
	goto loc_82621160;
loc_82621108:
	// mullw r7,r9,r4
	ctx.r7.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r4.s32);
	// srawi r9,r5,31
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r5.s32 >> 31;
	// srawi r4,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r4.s64 = ctx.r11.s32 >> 2;
	// xor r31,r5,r9
	ctx.r31.u64 = ctx.r5.u64 ^ ctx.r9.u64;
	// addze r5,r4
	temp.s64 = ctx.r4.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r4.u32;
	ctx.r5.s64 = temp.s64;
	// srawi r4,r7,4
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xF) != 0);
	ctx.r4.s64 = ctx.r7.s32 >> 4;
	// subf r9,r9,r31
	ctx.r9.u64 = ctx.r31.u64 - ctx.r9.u64;
	// add r7,r11,r7
	ctx.r7.u64 = ctx.r11.u64 + ctx.r7.u64;
	// mullw r9,r9,r10
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r10.s32);
	// addze r11,r4
	temp.s64 = ctx.r4.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r4.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// stw r10,14676(r3)
	REX_STORE_U32(ctx.r3.u32 + 14676, ctx.r10.u32);
	// rlwinm r10,r9,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r10,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
loc_82621148:
	// add r11,r5,r11
	ctx.r11.u64 = ctx.r5.u64 + ctx.r11.u64;
	// stw r9,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, ctx.r9.u32);
	// stw r7,14536(r3)
	REX_STORE_U32(ctx.r3.u32 + 14536, ctx.r7.u32);
	// stw r11,14544(r3)
	REX_STORE_U32(ctx.r3.u32 + 14544, ctx.r11.u32);
	// stw r11,14540(r3)
	REX_STORE_U32(ctx.r3.u32 + 14540, ctx.r11.u32);
loc_8262115C:
	// stw r10,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r10.u32);
loc_82621160:
	// stw r8,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r8.u32);
loc_82621164:
	// lwz r11,14672(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 14672);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8262117c
	if (ctx.cr6.eq) goto loc_8262117C;
	// stw r11,14488(r3)
	REX_STORE_U32(ctx.r3.u32 + 14488, ctx.r11.u32);
	// stw r22,14472(r3)
	REX_STORE_U32(ctx.r3.u32 + 14472, ctx.r22.u32);
	// b 0x826211a0
	goto loc_826211A0;
loc_8262117C:
	// lhz r10,14(r21)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r21.u32 + 14);
	// lwz r9,14472(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 14472);
	// mullw r10,r10,r6
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r6.s32);
	// addi r10,r10,31
	ctx.r10.s64 = ctx.r10.s64 + 31;
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// srawi r10,r10,3
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r10,r10,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r9.s32);
	// stw r10,14488(r3)
	REX_STORE_U32(ctx.r3.u32 + 14488, ctx.r10.u32);
loc_826211A0:
	// lwz r10,14472(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 14472);
	// lwz r5,14488(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 14488);
	// cmpwi cr6,r10,1
	ctx.cr6.Compare<i32>(ctx.r10.s32, 1, ctx.xer);
	// rlwinm r10,r5,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r10,14492(r3)
	REX_STORE_U32(ctx.r3.u32 + 14492, ctx.r10.u32);
	// bne cr6,0x826211c0
	if (!ctx.cr6.eq) goto loc_826211C0;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// b 0x826211e8
	goto loc_826211E8;
loc_826211C0:
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// srawi r7,r10,31
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 31;
	// srawi r4,r9,31
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FFFFFFF) != 0);
	ctx.r4.s64 = ctx.r9.s32 >> 31;
	// xor r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r7.u64;
	// xor r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r4.u64;
	// subf r10,r7,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r7.u64;
	// subf r9,r4,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r4.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mullw r7,r10,r9
	ctx.r7.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r9.s32);
loc_826211E8:
	// stw r7,68(r3)
	REX_STORE_U32(ctx.r3.u32 + 68, ctx.r7.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lhz r7,14(r21)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r21.u32 + 14);
	// lwz r10,14644(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 14644);
	// lwz r9,14648(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 14648);
	// mullw r7,r7,r10
	ctx.r7.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r10.s32);
	// srawi r7,r7,3
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 3;
	// mullw r5,r9,r5
	ctx.r5.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r5.s32);
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// stw r7,14496(r3)
	REX_STORE_U32(ctx.r3.u32 + 14496, ctx.r7.u32);
	// bne cr6,0x8262121c
	if (!ctx.cr6.eq) goto loc_8262121C;
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
loc_8262121C:
	// lwz r7,16(r21)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r21.u32 + 16);
	// cmplw cr6,r7,r29
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r29.u32, ctx.xer);
	// bgt cr6,0x82621324
	if (ctx.cr6.gt) goto loc_82621324;
	// beq cr6,0x826212c8
	if (ctx.cr6.eq) goto loc_826212C8;
	// cmplw cr6,r7,r25
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r25.u32, ctx.xer);
	// beq cr6,0x82621334
	if (ctx.cr6.eq) goto loc_82621334;
	// cmplw cr6,r7,r28
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r28.u32, ctx.xer);
	// beq cr6,0x8262127c
	if (ctx.cr6.eq) goto loc_8262127C;
	// cmplw cr6,r7,r23
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r23.u32, ctx.xer);
	// bne cr6,0x826213dc
	if (!ctx.cr6.eq) goto loc_826213DC;
	// srawi r7,r24,31
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r24.s32 >> 31;
	// stw r11,14680(r3)
	REX_STORE_U32(ctx.r3.u32 + 14680, ctx.r11.u32);
	// mullw r9,r9,r6
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r6.s32);
	// stw r8,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r8.u32);
	// xor r6,r24,r7
	ctx.r6.u64 = ctx.r24.u64 ^ ctx.r7.u64;
	// subf r7,r7,r6
	ctx.r7.u64 = ctx.r6.u64 - ctx.r7.u64;
	// mullw r11,r7,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r11.s32);
	// stw r11,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, ctx.r11.u32);
	// srawi r11,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 1;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,14504(r3)
	REX_STORE_U32(ctx.r3.u32 + 14504, ctx.r11.u32);
	// b 0x826213d4
	goto loc_826213D4;
loc_8262127C:
	// mullw r9,r9,r6
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r6.s32);
	// stw r8,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r8.u32);
	// srawi r6,r24,31
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x7FFFFFFF) != 0);
	ctx.r6.s64 = ctx.r24.s32 >> 31;
	// stw r8,14508(r3)
	REX_STORE_U32(ctx.r3.u32 + 14508, ctx.r8.u32);
	// srawi r7,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 1;
	// xor r5,r24,r6
	ctx.r5.u64 = ctx.r24.u64 ^ ctx.r6.u64;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// subf r6,r6,r5
	ctx.r6.u64 = ctx.r5.u64 - ctx.r6.u64;
	// mullw r8,r6,r11
	ctx.r8.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r11.s32);
	// stw r8,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, ctx.r8.u32);
	// srawi r8,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 1;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addze r10,r8
	temp.s64 = ctx.r8.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r10.s64 = temp.s64;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stw r10,14504(r3)
	REX_STORE_U32(ctx.r3.u32 + 14504, ctx.r10.u32);
	// stw r11,14680(r3)
	REX_STORE_U32(ctx.r3.u32 + 14680, ctx.r11.u32);
	// b 0x826213d8
	goto loc_826213D8;
loc_826212C8:
	// mullw r8,r9,r6
	ctx.r8.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r6.s32);
	// srawi r9,r24,31
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r24.s32 >> 31;
	// srawi r7,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 1;
	// xor r6,r24,r9
	ctx.r6.u64 = ctx.r24.u64 ^ ctx.r9.u64;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// subf r9,r9,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r9.u64;
	// srawi r6,r8,2
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r8.s32 >> 2;
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addze r10,r6
	temp.s64 = ctx.r6.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r6.u32;
	ctx.r10.s64 = temp.s64;
	// srawi r6,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 1;
	// mullw r9,r9,r11
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r11.s32);
	// stw r8,14500(r3)
	REX_STORE_U32(ctx.r3.u32 + 14500, ctx.r8.u32);
	// stw r9,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r9.u32);
	// add r11,r7,r10
	ctx.r11.u64 = ctx.r7.u64 + ctx.r10.u64;
	// addze r10,r6
	temp.s64 = ctx.r6.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r6.u32;
	ctx.r10.s64 = temp.s64;
	// stw r11,14508(r3)
	REX_STORE_U32(ctx.r3.u32 + 14508, ctx.r11.u32);
	// stw r10,14680(r3)
	REX_STORE_U32(ctx.r3.u32 + 14680, ctx.r10.u32);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,14504(r3)
	REX_STORE_U32(ctx.r3.u32 + 14504, ctx.r11.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// stw r10,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, ctx.r10.u32);
	// b 0x826213dc
	goto loc_826213DC;
loc_82621324:
	// cmplw cr6,r7,r27
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x82621390
	if (ctx.cr6.eq) goto loc_82621390;
	// cmplw cr6,r7,r26
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r26.u32, ctx.xer);
	// bne cr6,0x826213dc
	if (!ctx.cr6.eq) goto loc_826213DC;
loc_82621334:
	// mullw r8,r9,r6
	ctx.r8.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r6.s32);
	// srawi r9,r24,31
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r24.s32 >> 31;
	// srawi r7,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 1;
	// xor r6,r24,r9
	ctx.r6.u64 = ctx.r24.u64 ^ ctx.r9.u64;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// subf r9,r9,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r9.u64;
	// srawi r6,r8,2
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r8.s32 >> 2;
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addze r10,r6
	temp.s64 = ctx.r6.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r6.u32;
	ctx.r10.s64 = temp.s64;
	// srawi r6,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 1;
	// mullw r9,r9,r11
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r11.s32);
	// stw r8,14500(r3)
	REX_STORE_U32(ctx.r3.u32 + 14500, ctx.r8.u32);
	// stw r9,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, ctx.r9.u32);
	// add r11,r7,r10
	ctx.r11.u64 = ctx.r7.u64 + ctx.r10.u64;
	// addze r10,r6
	temp.s64 = ctx.r6.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r6.u32;
	ctx.r10.s64 = temp.s64;
	// stw r11,14504(r3)
	REX_STORE_U32(ctx.r3.u32 + 14504, ctx.r11.u32);
	// stw r10,14680(r3)
	REX_STORE_U32(ctx.r3.u32 + 14680, ctx.r10.u32);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,14508(r3)
	REX_STORE_U32(ctx.r3.u32 + 14508, ctx.r11.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// stw r10,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r10.u32);
	// b 0x826213dc
	goto loc_826213DC;
loc_82621390:
	// mullw r9,r9,r6
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r6.s32);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// srawi r10,r24,31
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r24.s32 >> 31;
	// xor r8,r24,r10
	ctx.r8.u64 = ctx.r24.u64 ^ ctx.r10.u64;
	// subf r10,r10,r8
	ctx.r10.u64 = ctx.r8.u64 - ctx.r10.u64;
	// srawi r8,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 1;
	// mullw r10,r10,r11
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// stw r10,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, ctx.r10.u32);
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r7,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r7.s64 = temp.s64;
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r8,14504(r3)
	REX_STORE_U32(ctx.r3.u32 + 14504, ctx.r8.u32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// stw r7,14680(r3)
	REX_STORE_U32(ctx.r3.u32 + 14680, ctx.r7.u32);
	// stw r11,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r11.u32);
loc_826213D4:
	// stw r8,14508(r3)
	REX_STORE_U32(ctx.r3.u32 + 14508, ctx.r8.u32);
loc_826213D8:
	// stw r9,14500(r3)
	REX_STORE_U32(ctx.r3.u32 + 14500, ctx.r9.u32);
loc_826213DC:
	// lwz r9,14556(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 14556);
	// lwz r10,14480(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 14480);
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r10,r9
	ctx.r11.u64 = static_cast<u32>(ctx.r9.u32 ? ctx.r10.u32 / ctx.r9.u32 : 0);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// clrlwi r8,r11,30
	ctx.r8.u64 = ctx.r11.u32 & 0x3;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// stw r11,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r11.u32);
	// beq cr6,0x82621408
	if (ctx.cr6.eq) goto loc_82621408;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// stw r11,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r11.u32);
loc_82621408:
	// cmplwi cr6,r9,1
	ctx.cr6.Compare<u32>(ctx.r9.u32, 1, ctx.xer);
	// bne cr6,0x82621414
	if (!ctx.cr6.eq) goto loc_82621414;
	// stw r10,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r10.u32);
loc_82621414:
	// cmplwi cr6,r9,2
	ctx.cr6.Compare<u32>(ctx.r9.u32, 2, ctx.xer);
	// bne cr6,0x82621424
	if (!ctx.cr6.eq) goto loc_82621424;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// b 0x8262142c
	goto loc_8262142C;
loc_82621424:
	// lwz r11,80(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_8262142C:
	// cmplwi cr6,r9,4
	ctx.cr6.Compare<u32>(ctx.r9.u32, 4, ctx.xer);
	// stw r11,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// beq cr6,0x82621440
	if (ctx.cr6.eq) goto loc_82621440;
	// stw r10,88(r3)
	REX_STORE_U32(ctx.r3.u32 + 88, ctx.r10.u32);
	// b 0x822f339c
	__restgprlr_21(ctx, base);
	return;
loc_82621440:
	// lwz r11,80(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,88(r3)
	REX_STORE_U32(ctx.r3.u32 + 88, ctx.r11.u32);
	// b 0x822f339c
	__restgprlr_21(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_826512B0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3344
	ctx.lr = 0x826512B8;
	__savegprlr_19(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r19,r9
	ctx.r19.u64 = ctx.r9.u64;
	// lwz r11,2272(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2272);
	// lwz r23,1416(r31)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r31.u32 + 1416);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x826513e4
	if (ctx.cr6.eq) goto loc_826513E4;
	// lwz r11,284(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 284);
	// lwz r20,292(r1)
	ctx.r20.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 292);
	// addi r29,r11,-1
	ctx.r29.s64 = ctx.r11.s64 + -1;
	// cmpw cr6,r29,r20
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r20.s32, ctx.xer);
	// bge cr6,0x82651668
	if (!ctx.cr6.lt) goto loc_82651668;
	// lwz r24,276(r1)
	ctx.r24.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 276);
	// rlwinm r22,r29,2,0,29
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r21,r29,1
	ctx.r21.s64 = ctx.r29.s64 + 1;
loc_82651300:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8265131c
	if (ctx.cr6.eq) goto loc_8265131C;
	// lwz r11,2264(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2264);
	// li r28,0
	ctx.r28.s64 = 0;
	// lwzx r11,r11,r22
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r22.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82651320
	if (ctx.cr6.eq) goto loc_82651320;
loc_8265131C:
	// li r28,1
	ctx.r28.s64 = 1;
loc_82651320:
	// lwz r11,1624(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1624);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplw cr6,r19,r11
	ctx.cr6.Compare<u32>(ctx.r19.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82651338
	if (!ctx.cr6.eq) goto loc_82651338;
	// cmpw cr6,r21,r20
	ctx.cr6.Compare<i32>(ctx.r21.s32, ctx.r20.s32, ctx.xer);
	// beq cr6,0x82651350
	if (ctx.cr6.eq) goto loc_82651350;
loc_82651338:
	// lwz r11,2264(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2264);
	// li r30,0
	ctx.r30.s64 = 0;
	// add r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 + ctx.r22.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82651354
	if (ctx.cr6.eq) goto loc_82651354;
loc_82651350:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82651354:
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// lwz r5,1380(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8264e200
	ctx.lr = 0x82651374;
	sub_8264E200(ctx, base);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// lwz r5,1384(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8264e418
	ctx.lr = 0x82651394;
	sub_8264E418(ctx, base);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// lwz r5,1384(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8264e418
	ctx.lr = 0x826513B4;
	sub_8264E418(ctx, base);
	// lwz r11,1408(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1408);
	// lwz r10,1404(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1404);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// add r27,r10,r27
	ctx.r27.u64 = ctx.r10.u64 + ctx.r27.u64;
	// addi r22,r22,4
	ctx.r22.s64 = ctx.r22.s64 + 4;
	// add r26,r11,r26
	ctx.r26.u64 = ctx.r11.u64 + ctx.r26.u64;
	// add r25,r11,r25
	ctx.r25.u64 = ctx.r11.u64 + ctx.r25.u64;
	// cmpw cr6,r29,r20
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r20.s32, ctx.xer);
	// blt cr6,0x82651300
	if (ctx.cr6.lt) goto loc_82651300;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x822f3394
	__restgprlr_19(ctx, base);
	return;
loc_826513E4:
	// lwz r11,1624(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1624);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplw cr6,r19,r11
	ctx.cr6.Compare<u32>(ctx.r19.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82651400
	if (!ctx.cr6.eq) goto loc_82651400;
	// lwz r11,292(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 292);
	// addi r21,r11,-1
	ctx.r21.s64 = ctx.r11.s64 + -1;
	// b 0x82651404
	goto loc_82651404;
loc_82651400:
	// lwz r21,292(r1)
	ctx.r21.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 292);
loc_82651404:
	// cntlzw r11,r21
	ctx.r11.u64 = ctx.r21.u32 == 0 ? 32 : __builtin_clz(ctx.r21.u32);
	// lwz r24,276(r1)
	ctx.r24.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 276);
	// cmplwi cr6,r19,0
	ctx.cr6.Compare<u32>(ctx.r19.u32, 0, ctx.xer);
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bne cr6,0x82651438
	if (!ctx.cr6.eq) goto loc_82651438;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// lwz r5,1380(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8264e200
	ctx.lr = 0x82651438;
	sub_8264E200(ctx, base);
loc_82651438:
	// lwz r22,284(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 284);
	// lwz r11,1404(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1404);
	// cmpw cr6,r22,r21
	ctx.cr6.Compare<i32>(ctx.r22.s32, ctx.r21.s32, ctx.xer);
	// mullw r11,r11,r22
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r22.s32);
	// add r29,r11,r27
	ctx.r29.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bge cr6,0x82651488
	if (!ctx.cr6.lt) goto loc_82651488;
	// subf r30,r22,r21
	ctx.r30.u64 = ctx.r21.u64 - ctx.r22.u64;
loc_82651454:
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r5,1380(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8264e200
	ctx.lr = 0x82651474;
	sub_8264E200(ctx, base);
	// lwz r11,1404(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1404);
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x82651454
	if (!ctx.cr6.eq) goto loc_82651454;
loc_82651488:
	// lwz r11,1624(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1624);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplw cr6,r19,r11
	ctx.cr6.Compare<u32>(ctx.r19.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x826514c0
	if (!ctx.cr6.eq) goto loc_826514C0;
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// bne cr6,0x826514c0
	if (!ctx.cr6.eq) goto loc_826514C0;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r5,1380(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8264e200
	ctx.lr = 0x826514C0;
	sub_8264E200(ctx, base);
loc_826514C0:
	// cmplwi cr6,r19,0
	ctx.cr6.Compare<u32>(ctx.r19.u32, 0, ctx.xer);
	// bne cr6,0x826514e8
	if (!ctx.cr6.eq) goto loc_826514E8;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// lwz r5,1384(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8264e418
	ctx.lr = 0x826514E8;
	sub_8264E418(ctx, base);
loc_826514E8:
	// lwz r11,1408(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1408);
	// cmpw cr6,r22,r21
	ctx.cr6.Compare<i32>(ctx.r22.s32, ctx.r21.s32, ctx.xer);
	// mullw r11,r11,r22
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r22.s32);
	// add r30,r11,r26
	ctx.r30.u64 = ctx.r11.u64 + ctx.r26.u64;
	// bge cr6,0x82651534
	if (!ctx.cr6.lt) goto loc_82651534;
	// subf r29,r22,r21
	ctx.r29.u64 = ctx.r21.u64 - ctx.r22.u64;
loc_82651500:
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r5,1384(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8264e418
	ctx.lr = 0x82651520;
	sub_8264E418(ctx, base);
	// lwz r11,1408(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1408);
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x82651500
	if (!ctx.cr6.eq) goto loc_82651500;
loc_82651534:
	// lwz r11,1624(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1624);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplw cr6,r19,r11
	ctx.cr6.Compare<u32>(ctx.r19.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82651594
	if (!ctx.cr6.eq) goto loc_82651594;
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// bne cr6,0x82651594
	if (!ctx.cr6.eq) goto loc_82651594;
	// lwz r28,1384(r31)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// addi r29,r24,-1
	ctx.r29.s64 = ctx.r24.s64 + -1;
	// rlwinm r11,r28,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r30,r11,3
	ctx.r30.s64 = ctx.r11.s64 + 3;
	// ble cr6,0x82651594
	if (!ctx.cr6.gt) goto loc_82651594;
loc_82651568:
	// lwz r11,2160(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2160);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82651584;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x82651568
	if (!ctx.cr6.eq) goto loc_82651568;
loc_82651594:
	// cmplwi cr6,r19,0
	ctx.cr6.Compare<u32>(ctx.r19.u32, 0, ctx.xer);
	// bne cr6,0x826515bc
	if (!ctx.cr6.eq) goto loc_826515BC;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// lwz r5,1384(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8264e418
	ctx.lr = 0x826515BC;
	sub_8264E418(ctx, base);
loc_826515BC:
	// lwz r11,1408(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1408);
	// cmpw cr6,r22,r21
	ctx.cr6.Compare<i32>(ctx.r22.s32, ctx.r21.s32, ctx.xer);
	// mullw r11,r11,r22
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r22.s32);
	// add r30,r11,r25
	ctx.r30.u64 = ctx.r11.u64 + ctx.r25.u64;
	// bge cr6,0x82651608
	if (!ctx.cr6.lt) goto loc_82651608;
	// subf r29,r22,r21
	ctx.r29.u64 = ctx.r21.u64 - ctx.r22.u64;
loc_826515D4:
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r5,1384(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8264e418
	ctx.lr = 0x826515F4;
	sub_8264E418(ctx, base);
	// lwz r11,1408(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1408);
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x826515d4
	if (!ctx.cr6.eq) goto loc_826515D4;
loc_82651608:
	// lwz r11,1624(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1624);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplw cr6,r19,r11
	ctx.cr6.Compare<u32>(ctx.r19.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82651668
	if (!ctx.cr6.eq) goto loc_82651668;
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// bne cr6,0x82651668
	if (!ctx.cr6.eq) goto loc_82651668;
	// lwz r28,1384(r31)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// addi r29,r24,-1
	ctx.r29.s64 = ctx.r24.s64 + -1;
	// rlwinm r11,r28,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r30,r11,3
	ctx.r30.s64 = ctx.r11.s64 + 3;
	// ble cr6,0x82651668
	if (!ctx.cr6.gt) goto loc_82651668;
loc_8265163C:
	// lwz r11,2160(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2160);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82651658;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x8265163c
	if (!ctx.cr6.eq) goto loc_8265163C;
loc_82651668:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x822f3394
	__restgprlr_19(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_826615A0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3350
	ctx.lr = 0x826615A8;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r24,0
	ctx.r24.s64 = 0;
	// subf r10,r30,r5
	ctx.r10.u64 = ctx.r5.u64 - ctx.r30.u64;
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
	// lwz r11,720(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 720);
	// rlwinm r22,r10,4,0,27
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// addi r23,r11,16
	ctx.r23.s64 = ctx.r11.s64 + 16;
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// bne cr6,0x826615e8
	if (!ctx.cr6.eq) goto loc_826615E8;
	// addi r22,r22,16
	ctx.r22.s64 = ctx.r22.s64 + 16;
loc_826615E8:
	// lwz r10,724(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 724);
	// cmplw cr6,r5,r10
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8266160c
	if (!ctx.cr6.eq) goto loc_8266160C;
	// lwz r10,800(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 800);
	// rlwinm r9,r5,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r22,r22,16
	ctx.r22.s64 = ctx.r22.s64 + 16;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// rlwinm r8,r10,0,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
loc_8266160C:
	// lwz r10,21096(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 21096);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82661680
	if (ctx.cr6.eq) goto loc_82661680;
	// lwz r10,28132(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28132);
	// lwz r4,796(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 796);
	// lwz r9,6844(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 6844);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82661648
	if (!ctx.cr6.eq) goto loc_82661648;
	// mullw r10,r11,r30
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r30.s32);
	// lwz r7,6800(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 6800);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r6,r10,r7
	ctx.r6.u64 = ctx.r10.u64 + ctx.r7.u64;
	// mullw r10,r4,r30
	ctx.r10.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r30.s32);
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// b 0x82661668
	goto loc_82661668;
loc_82661648:
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r7,r30,5,0,26
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r5,r7,1
	ctx.r5.s64 = ctx.r7.s64 + 1;
	// lwz r7,6800(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 6800);
	// mullw r10,r10,r11
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// add r6,r10,r7
	ctx.r6.u64 = ctx.r10.u64 + ctx.r7.u64;
	// mullw r10,r5,r4
	ctx.r10.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r4.s32);
loc_82661668:
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r10,7084(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 7084);
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r5,r4,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82661680;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82661680:
	// lwz r11,28136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28136);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82661804
	if (!ctx.cr6.eq) goto loc_82661804;
	// lwz r10,20272(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20272);
	// cmpwi cr6,r10,1
	ctx.cr6.Compare<i32>(ctx.r10.s32, 1, ctx.xer);
	// beq cr6,0x82661804
	if (ctx.cr6.eq) goto loc_82661804;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x82661704
	if (ctx.cr6.eq) goto loc_82661704;
	// lwz r8,1380(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lwz r7,20(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// mullw r11,r10,r23
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r23.s32);
	// lwz r9,6808(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 6808);
	// lwz r6,28044(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 28044);
	// mullw r8,r8,r10
	ctx.r8.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r10.s32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r8,r8,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// add r28,r9,r11
	ctx.r28.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r29,r8,r7
	ctx.r29.u64 = ctx.r8.u64 + ctx.r7.u64;
	// beq cr6,0x82661728
	if (ctx.cr6.eq) goto loc_82661728;
	// lwz r9,1384(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// lwz r8,24(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// mullw r10,r9,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r10.s32);
	// lwz r6,6836(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 6836);
	// lwz r9,28(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r7,6840(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 6840);
	// add r27,r6,r11
	ctx.r27.u64 = ctx.r6.u64 + ctx.r11.u64;
	// add r26,r7,r11
	ctx.r26.u64 = ctx.r7.u64 + ctx.r11.u64;
	// add r25,r8,r10
	ctx.r25.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r24,r9,r10
	ctx.r24.u64 = ctx.r9.u64 + ctx.r10.u64;
	// b 0x82661728
	goto loc_82661728;
loc_82661704:
	// lwz r11,28044(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28044);
	// lwz r29,20(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r28,6808(r31)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r31.u32 + 6808);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82661728
	if (ctx.cr6.eq) goto loc_82661728;
	// lwz r25,24(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r24,28(r31)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r27,6836(r31)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r31.u32 + 6836);
	// lwz r26,6840(r31)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r31.u32 + 6840);
loc_82661728:
	// lwz r5,1380(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// rlwinm r30,r23,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,7084(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7084);
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// srawi r4,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 1;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82661750;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r5,1380(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// lwz r11,7084(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7084);
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// srawi r4,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 1;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// add r6,r28,r23
	ctx.r6.u64 = ctx.r28.u64 + ctx.r23.u64;
	// add r3,r4,r29
	ctx.r3.u64 = ctx.r4.u64 + ctx.r29.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82661774;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,28044(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28044);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82661bf0
	if (ctx.cr6.eq) goto loc_82661BF0;
	// lwz r5,1384(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// srawi r29,r22,1
	ctx.xer.ca = (ctx.r22.s32 < 0) & ((ctx.r22.u32 & 0x1) != 0);
	ctx.r29.s64 = ctx.r22.s32 >> 1;
	// lwz r11,7088(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7088);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// srawi r4,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 1;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x826617A8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r5,1384(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// lwz r11,7088(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7088);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// srawi r4,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 1;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// add r6,r27,r23
	ctx.r6.u64 = ctx.r27.u64 + ctx.r23.u64;
	// add r3,r4,r25
	ctx.r3.u64 = ctx.r4.u64 + ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x826617CC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r5,1384(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// lwz r11,7088(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7088);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// srawi r4,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 1;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x826617F0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r5,1384(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// add r6,r26,r23
	ctx.r6.u64 = ctx.r26.u64 + ctx.r23.u64;
	// srawi r4,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 1;
	// add r3,r4,r24
	ctx.r3.u64 = ctx.r4.u64 + ctx.r24.u64;
	// b 0x82661bdc
	goto loc_82661BDC;
loc_82661804:
	// lwz r10,2800(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 2800);
	// cmpwi cr6,r10,2
	ctx.cr6.Compare<i32>(ctx.r10.s32, 2, ctx.xer);
	// bne cr6,0x8266198c
	if (!ctx.cr6.eq) goto loc_8266198C;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x826618f4
	if (!ctx.cr6.eq) goto loc_826618F4;
	// lwz r11,6888(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 6888);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82661bf0
	if (ctx.cr6.eq) goto loc_82661BF0;
	// lwz r5,1380(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// lwz r11,28132(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28132);
	// mullw r9,r5,r30
	ctx.r9.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r30.s32);
	// lwz r8,7804(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 7804);
	// lwz r7,6808(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 6808);
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r24,6888(r31)
	REX_STORE_U32(ctx.r31.u32 + 6888, ctx.r24.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x826618a8
	if (!ctx.cr6.eq) goto loc_826618A8;
	// rlwinm r11,r30,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mullw r10,r11,r23
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r23.s32);
	// lwz r11,28044(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28044);
	// add r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 + ctx.r10.u64;
	// srawi r7,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r5.s32 >> 1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r3,r9,r8
	ctx.r3.u64 = ctx.r9.u64 + ctx.r8.u64;
	// beq cr6,0x82661b34
	if (ctx.cr6.eq) goto loc_82661B34;
	// lwz r29,6836(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 6836);
	// lwz r4,6840(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 6840);
	// lwz r9,1384(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// add r27,r29,r10
	ctx.r27.u64 = ctx.r29.u64 + ctx.r10.u64;
	// add r26,r4,r10
	ctx.r26.u64 = ctx.r4.u64 + ctx.r10.u64;
	// lwz r7,7808(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 7808);
	// mullw r10,r9,r30
	ctx.r10.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r30.s32);
	// lwz r8,7812(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 7812);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// srawi r9,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r25,r7,r10
	ctx.r25.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r24,r8,r10
	ctx.r24.u64 = ctx.r8.u64 + ctx.r10.u64;
	// b 0x82661b34
	goto loc_82661B34;
loc_826618A8:
	// mullw r11,r23,r30
	ctx.r11.s64 = static_cast<i64>(ctx.r23.s32) * static_cast<i64>(ctx.r30.s32);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,28044(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28044);
	// add r3,r9,r8
	ctx.r3.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 + ctx.r10.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82661b34
	if (ctx.cr6.eq) goto loc_82661B34;
	// lwz r9,1384(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// lwz r7,7808(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 7808);
	// mullw r9,r9,r30
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r30.s32);
	// lwz r8,7812(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 7812);
	// lwz r29,6836(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 6836);
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,6840(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 6840);
	// add r27,r29,r10
	ctx.r27.u64 = ctx.r29.u64 + ctx.r10.u64;
	// add r26,r4,r10
	ctx.r26.u64 = ctx.r4.u64 + ctx.r10.u64;
	// add r25,r7,r9
	ctx.r25.u64 = ctx.r7.u64 + ctx.r9.u64;
	// add r24,r8,r9
	ctx.r24.u64 = ctx.r8.u64 + ctx.r9.u64;
	// b 0x82661b34
	goto loc_82661B34;
loc_826618F4:
	// lwz r11,28132(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28132);
	// lwz r5,1380(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// lwz r7,19092(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 19092);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r8,6812(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 6812);
	// srawi r6,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r6.s64 = ctx.r5.s32 >> 1;
	// bne cr6,0x82661954
	if (!ctx.cr6.eq) goto loc_82661954;
	// rlwinm r11,r30,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r11,-31
	ctx.r9.s64 = ctx.r11.s64 + -31;
	// lwz r11,28044(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28044);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mullw r9,r9,r6
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r6.s32);
	// mullw r10,r10,r23
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r23.s32);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r6,r8,r10
	ctx.r6.u64 = ctx.r8.u64 + ctx.r10.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r3,r9,-32
	ctx.r3.s64 = ctx.r9.s64 + -32;
	// beq cr6,0x82661b34
	if (ctx.cr6.eq) goto loc_82661B34;
	// rlwinm r9,r30,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r29,6828(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 6828);
	// lwz r4,6832(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 6832);
	// addi r9,r9,-15
	ctx.r9.s64 = ctx.r9.s64 + -15;
	// b 0x82661b08
	goto loc_82661B08;
loc_82661954:
	// mullw r11,r23,r30
	ctx.r11.s64 = static_cast<i64>(ctx.r23.s32) * static_cast<i64>(ctx.r30.s32);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r11,r30,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r9,r11,-32
	ctx.r9.s64 = ctx.r11.s64 + -32;
	// lwz r11,28044(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28044);
	// mullw r9,r9,r6
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r6.s32);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r6,r8,r10
	ctx.r6.u64 = ctx.r8.u64 + ctx.r10.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r3,r9,-32
	ctx.r3.s64 = ctx.r9.s64 + -32;
	// beq cr6,0x82661b34
	if (ctx.cr6.eq) goto loc_82661B34;
	// lwz r29,6828(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 6828);
	// lwz r4,6832(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 6832);
	// b 0x82661b00
	goto loc_82661B00;
loc_8266198C:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82661a6c
	if (!ctx.cr6.eq) goto loc_82661A6C;
	// lwz r11,6888(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 6888);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82661bf0
	if (ctx.cr6.eq) goto loc_82661BF0;
	// lwz r5,1380(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// lwz r11,28132(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28132);
	// mullw r9,r5,r30
	ctx.r9.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r30.s32);
	// lwz r8,20(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r7,6808(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 6808);
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82661a20
	if (!ctx.cr6.eq) goto loc_82661A20;
	// rlwinm r11,r30,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mullw r10,r11,r23
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r23.s32);
	// lwz r11,28044(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28044);
	// add r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 + ctx.r10.u64;
	// srawi r7,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r5.s32 >> 1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r3,r9,r8
	ctx.r3.u64 = ctx.r9.u64 + ctx.r8.u64;
	// beq cr6,0x82661b34
	if (ctx.cr6.eq) goto loc_82661B34;
	// lwz r29,6836(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 6836);
	// lwz r4,6840(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 6840);
	// lwz r9,1384(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// add r27,r29,r10
	ctx.r27.u64 = ctx.r29.u64 + ctx.r10.u64;
	// add r26,r4,r10
	ctx.r26.u64 = ctx.r4.u64 + ctx.r10.u64;
	// lwz r7,24(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// mullw r10,r9,r30
	ctx.r10.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r30.s32);
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// srawi r9,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r25,r7,r10
	ctx.r25.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r24,r8,r10
	ctx.r24.u64 = ctx.r8.u64 + ctx.r10.u64;
	// b 0x82661b34
	goto loc_82661B34;
loc_82661A20:
	// mullw r11,r23,r30
	ctx.r11.s64 = static_cast<i64>(ctx.r23.s32) * static_cast<i64>(ctx.r30.s32);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,28044(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28044);
	// add r3,r9,r8
	ctx.r3.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 + ctx.r10.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82661b34
	if (ctx.cr6.eq) goto loc_82661B34;
	// lwz r9,1384(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// lwz r7,24(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// mullw r9,r9,r30
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r30.s32);
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r29,6836(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 6836);
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,6840(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 6840);
	// add r27,r29,r10
	ctx.r27.u64 = ctx.r29.u64 + ctx.r10.u64;
	// add r26,r4,r10
	ctx.r26.u64 = ctx.r4.u64 + ctx.r10.u64;
	// add r25,r7,r9
	ctx.r25.u64 = ctx.r7.u64 + ctx.r9.u64;
	// add r24,r8,r9
	ctx.r24.u64 = ctx.r8.u64 + ctx.r9.u64;
	// b 0x82661b34
	goto loc_82661B34;
loc_82661A6C:
	// lwz r11,28132(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28132);
	// lwz r5,1380(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// lwz r7,19092(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 19092);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r8,6808(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 6808);
	// srawi r6,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r6.s64 = ctx.r5.s32 >> 1;
	// bne cr6,0x82661acc
	if (!ctx.cr6.eq) goto loc_82661ACC;
	// rlwinm r11,r30,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r11,-31
	ctx.r9.s64 = ctx.r11.s64 + -31;
	// lwz r11,28044(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28044);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mullw r9,r9,r6
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r6.s32);
	// mullw r10,r10,r23
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r23.s32);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r6,r8,r10
	ctx.r6.u64 = ctx.r8.u64 + ctx.r10.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r3,r9,-32
	ctx.r3.s64 = ctx.r9.s64 + -32;
	// beq cr6,0x82661b34
	if (ctx.cr6.eq) goto loc_82661B34;
	// rlwinm r9,r30,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r29,6836(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 6836);
	// lwz r4,6840(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 6840);
	// addi r9,r9,-15
	ctx.r9.s64 = ctx.r9.s64 + -15;
	// b 0x82661b08
	goto loc_82661B08;
loc_82661ACC:
	// mullw r11,r23,r30
	ctx.r11.s64 = static_cast<i64>(ctx.r23.s32) * static_cast<i64>(ctx.r30.s32);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r11,r30,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r9,r11,-32
	ctx.r9.s64 = ctx.r11.s64 + -32;
	// lwz r11,28044(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28044);
	// mullw r9,r9,r6
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r6.s32);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r6,r8,r10
	ctx.r6.u64 = ctx.r8.u64 + ctx.r10.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r3,r9,-32
	ctx.r3.s64 = ctx.r9.s64 + -32;
	// beq cr6,0x82661b34
	if (ctx.cr6.eq) goto loc_82661B34;
	// lwz r29,6836(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 6836);
	// lwz r4,6840(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 6840);
loc_82661B00:
	// rlwinm r9,r30,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r9,-16
	ctx.r9.s64 = ctx.r9.s64 + -16;
loc_82661B08:
	// lwz r8,1384(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// add r27,r29,r10
	ctx.r27.u64 = ctx.r29.u64 + ctx.r10.u64;
	// lwz r7,19096(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 19096);
	// add r26,r4,r10
	ctx.r26.u64 = ctx.r4.u64 + ctx.r10.u64;
	// srawi r28,r8,1
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r28.s64 = ctx.r8.s32 >> 1;
	// lwz r8,19100(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 19100);
	// mullw r9,r28,r9
	ctx.r9.s64 = static_cast<i64>(ctx.r28.s32) * static_cast<i64>(ctx.r9.s32);
	// add r10,r7,r9
	ctx.r10.u64 = ctx.r7.u64 + ctx.r9.u64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r25,r10,-16
	ctx.r25.s64 = ctx.r10.s64 + -16;
	// addi r24,r9,-16
	ctx.r24.s64 = ctx.r9.s64 + -16;
loc_82661B34:
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x82661bf0
	if (ctx.cr6.eq) goto loc_82661BF0;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x82661b7c
	if (ctx.cr6.eq) goto loc_82661B7C;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// srawi r11,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r5.s32 >> 1;
	// rlwinm r10,r23,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r6,r10,r6
	ctx.r6.u64 = ctx.r10.u64 + ctx.r6.u64;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// beq cr6,0x82661b7c
	if (ctx.cr6.eq) goto loc_82661B7C;
	// lwz r11,1384(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// add r27,r10,r27
	ctx.r27.u64 = ctx.r10.u64 + ctx.r27.u64;
	// add r26,r10,r26
	ctx.r26.u64 = ctx.r10.u64 + ctx.r26.u64;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r25,r11,r25
	ctx.r25.u64 = ctx.r11.u64 + ctx.r25.u64;
	// add r24,r11,r24
	ctx.r24.u64 = ctx.r11.u64 + ctx.r24.u64;
loc_82661B7C:
	// rlwinm r30,r23,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,7084(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7084);
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// srawi r4,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 1;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82661B98;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,28044(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28044);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82661bf0
	if (ctx.cr6.eq) goto loc_82661BF0;
	// lwz r5,1384(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// srawi r29,r22,1
	ctx.xer.ca = (ctx.r22.s32 < 0) & ((ctx.r22.u32 & 0x1) != 0);
	ctx.r29.s64 = ctx.r22.s32 >> 1;
	// lwz r11,7088(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7088);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// srawi r4,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 1;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82661BCC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r5,1384(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// srawi r4,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 1;
loc_82661BDC:
	// lwz r11,7088(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7088);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82661BF0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82661BF0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8268D7B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x8268D7C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// vspltish v19,7
	simde_mm_store_si128((simde__m128i*)ctx.v19.s16, simde_mm_set1_epi16(short(0x7)));
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// vspltisb v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_set1_epi8(char(0x0)));
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// vspltish v0,2
	simde_mm_store_si128((simde__m128i*)ctx.v0.s16, simde_mm_set1_epi16(short(0x2)));
	// clrlwi r10,r7,31
	ctx.r10.u64 = ctx.r7.u32 & 0x1;
	// vspltish v29,3
	simde_mm_store_si128((simde__m128i*)ctx.v29.s16, simde_mm_set1_epi16(short(0x3)));
	// addi r8,r6,1056
	ctx.r8.s64 = ctx.r6.s64 + 1056;
	// vspltish v12,4
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_set1_epi16(short(0x4)));
	// li r6,1
	ctx.r6.s64 = 1;
	// vspltish v30,5
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_set1_epi16(short(0x5)));
	// vspltish v31,1
	simde_mm_store_si128((simde__m128i*)ctx.v31.s16, simde_mm_set1_epi16(short(0x1)));
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// stvx v19,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r10,3
	ctx.r5.s64 = ctx.r10.s64 + 3;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// vrlh v10,v12,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i sh = simde_mm_and_si128(
			simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_set1_epi16(0xF));
		simde__m128i rsh = simde_mm_sub_epi16(simde_mm_set1_epi16(16), sh);
		simde__m128i result = simde_mm_or_si128(
			rex::ppc::simd::ShiftLeftLanes<u16>(a, sh),
			rex::ppc::simd::ShiftRightLanes<u16>(a, rsh));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, result);
	}
	// lvx128 v11,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r1,272
	ctx.r8.s64 = ctx.r1.s64 + 272;
	// vaddshs v28,v29,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// stw r3,372(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 372, ctx.r3.u32);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// stw r7,388(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 388, ctx.r7.u32);
	// vsubshs v18,v10,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v18.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// subf r11,r9,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r9.u64;
	// stvx v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rlwinm r10,r7,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// stvx v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r1,176
	ctx.r8.s64 = ctx.r1.s64 + 176;
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// stw r9,364(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 364, ctx.r9.u32);
	// stvx v31,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmpwi cr6,r10,3
	ctx.cr6.Compare<i32>(ctx.r10.s32, 3, ctx.xer);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// stvx v30,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v29,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,208
	ctx.r10.s64 = ctx.r1.s64 + 208;
	// stvx v12,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// slw r8,r6,r5
	ctx.r8.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r5.u8 & 0x3F));
	// stvx v28,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stw r8,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r8.u32);
	// stvx v18,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bne cr6,0x8268d9f8
	if (!ctx.cr6.eq) goto loc_8268D9F8;
	// addi r5,r11,16
	ctx.r5.s64 = ctx.r11.s64 + 16;
	// lvx128 v11,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r6,r11,r9
	ctx.r6.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lvsl v7,r0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// lvx128 v10,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r6,16
	ctx.r5.s64 = ctx.r6.s64 + 16;
	// lvx128 v9,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v11,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm v11,v11,v10,v7
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// add r11,r6,r9
	ctx.r11.u64 = ctx.r6.u64 + ctx.r9.u64;
	// lvsl v6,r0,r6
	temp.u32 = ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// lvx128 v8,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// vmrghb v5,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrglb v4,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvx v10,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stvx v7,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lvsl v7,r0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// stvx v11,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r11,16
	ctx.r6.s64 = ctx.r11.s64 + 16;
	// lvx128 v11,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v10,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm v11,v11,v10,v7
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vperm v10,v9,v8,v6
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	// vmrghb v9,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrglb v8,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrghb v11,v13,v10
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrglb v10,v13,v10
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// ble cr6,0x8268dc38
	if (!ctx.cr6.gt) goto loc_8268DC38;
	// li r6,0
	ctx.r6.s64 = 0;
loc_8268D90C:
	// vslh v3,v11,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// vslh v6,v11,v30
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// vslh v2,v9,v31
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// addi r5,r11,16
	ctx.r5.s64 = ctx.r11.s64 + 16;
	// vslh v7,v11,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// vslh v5,v5,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v6,v3,v6
	simde_mm_store_si128((simde__m128i*)ctx.v6.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.u16), simde_mm_load_si128((simde__m128i*)ctx.v6.u16)));
	// lvsl v1,r0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vslh v3,v9,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// cmpw cr6,r6,r8
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r8.s32, ctx.xer);
	// vadduhm v7,v7,v11
	simde_mm_store_si128((simde__m128i*)ctx.v7.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.u16), simde_mm_load_si128((simde__m128i*)ctx.v11.u16)));
	// lvx128 v27,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubshs v5,v13,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v5.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// addi r5,r10,16
	ctx.r5.s64 = ctx.r10.s64 + 16;
	// vadduhm v3,v2,v3
	simde_mm_store_si128((simde__m128i*)ctx.v3.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v3.u16)));
	// vslh v2,v10,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v7,v7,v6
	simde_mm_store_si128((simde__m128i*)ctx.v7.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.u16), simde_mm_load_si128((simde__m128i*)ctx.v6.u16)));
	// vadduhm v26,v2,v10
	simde_mm_store_si128((simde__m128i*)ctx.v26.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v10.u16)));
	// lvx128 v2,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm v6,v2,v27,v1
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	// vadduhm v3,v7,v3
	simde_mm_store_si128((simde__m128i*)ctx.v3.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.u16), simde_mm_load_si128((simde__m128i*)ctx.v3.u16)));
	// vslh v1,v8,v31
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v27,v4,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vmrghb v7,v13,v6
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vadduhm v3,v3,v28
	simde_mm_store_si128((simde__m128i*)ctx.v3.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.u16), simde_mm_load_si128((simde__m128i*)ctx.v28.u16)));
	// vmrglb v6,v13,v6
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vsubshs v27,v13,v27
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v27.s16)));
	// vslh v2,v7,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsubshs v2,v7,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// vadduhm v5,v2,v5
	simde_mm_store_si128((simde__m128i*)ctx.v5.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v5.u16)));
	// vslh v2,v10,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v3,v3,v5
	simde_mm_store_si128((simde__m128i*)ctx.v3.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.u16), simde_mm_load_si128((simde__m128i*)ctx.v5.u16)));
	// vslh v5,v10,v30
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsrah v3,v3,v29
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vadduhm v2,v2,v5
	simde_mm_store_si128((simde__m128i*)ctx.v2.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v5.u16)));
	// vslh v5,v8,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// stvx v3,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// vadduhm v1,v1,v5
	simde_mm_store_si128((simde__m128i*)ctx.v1.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v1.u16), simde_mm_load_si128((simde__m128i*)ctx.v5.u16)));
	// vslh v5,v6,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsubshs v4,v6,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// vor v5,v11,v11
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_load_si128((simde__m128i*)ctx.v11.u8));
	// vor v11,v9,v9
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)ctx.v9.u8));
	// vor v9,v7,v7
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v7.u8));
	// vadduhm v7,v26,v2
	simde_mm_store_si128((simde__m128i*)ctx.v7.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.u16), simde_mm_load_si128((simde__m128i*)ctx.v2.u16)));
	// vadduhm v27,v4,v27
	simde_mm_store_si128((simde__m128i*)ctx.v27.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.u16), simde_mm_load_si128((simde__m128i*)ctx.v27.u16)));
	// vor v4,v10,v10
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_load_si128((simde__m128i*)ctx.v10.u8));
	// vor v10,v8,v8
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v8.u8));
	// vor v8,v6,v6
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)ctx.v6.u8));
	// vadduhm v6,v7,v1
	simde_mm_store_si128((simde__m128i*)ctx.v6.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.u16), simde_mm_load_si128((simde__m128i*)ctx.v1.u16)));
	// vadduhm v6,v6,v28
	simde_mm_store_si128((simde__m128i*)ctx.v6.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.u16), simde_mm_load_si128((simde__m128i*)ctx.v28.u16)));
	// vadduhm v7,v6,v27
	simde_mm_store_si128((simde__m128i*)ctx.v7.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.u16), simde_mm_load_si128((simde__m128i*)ctx.v27.u16)));
	// vsrah v7,v7,v29
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvx v7,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blt cr6,0x8268d90c
	if (ctx.cr6.lt) goto loc_8268D90C;
	// b 0x8268dc38
	goto loc_8268DC38;
loc_8268D9F8:
	// li r10,16
	ctx.r10.s64 = 16;
	// stw r11,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// li r6,32
	ctx.r6.s64 = 32;
	// lvlx v8,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r31,r1,192
	ctx.r31.s64 = ctx.r1.s64 + 192;
	// addi r29,r1,224
	ctx.r29.s64 = ctx.r1.s64 + 224;
	// li r4,16
	ctx.r4.s64 = 16;
	// lvlx v10,r11,r10
	temp.u32 = ctx.r11.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// li r5,32
	ctx.r5.s64 = 32;
	// lvrx v9,r11,r6
	temp.u32 = ctx.r11.u32 + ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// li r6,16
	ctx.r6.s64 = 16;
	// lvrx v11,r11,r10
	temp.u32 = ctx.r11.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// vor v11,v8,v11
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// li r30,16
	ctx.r30.s64 = 16;
	// vor v10,v10,v9
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// stvx v11,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r11,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stvx v10,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmrghb v6,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrglb v2,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// lvlx v9,r11,r6
	temp.u32 = ctx.r11.u32 + ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvlx v7,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r6,r1,256
	ctx.r6.s64 = ctx.r1.s64 + 256;
	// lvrx v11,r11,r4
	temp.u32 = ctx.r11.u32 + ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// li r31,32
	ctx.r31.s64 = 32;
	// vor v11,v7,v11
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// lvrx v8,r11,r5
	temp.u32 = ctx.r11.u32 + ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// vor v7,v9,v8
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	// vmrghb v10,v13,v10
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvx v11,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// vmrghb v1,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stw r11,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// vmrglb v27,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvx v7,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor v8,v1,v1
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)ctx.v1.u8));
	// lvrx v11,r11,r30
	temp.u32 = ctx.r11.u32 + ctx.r30.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vmrghb v7,v13,v7
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// lvlx v9,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvlx v5,r11,r10
	temp.u32 = ctx.r11.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor v4,v9,v11
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// lvrx v3,r11,r31
	temp.u32 = ctx.r11.u32 + ctx.r31.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor v11,v6,v6
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)ctx.v6.u8));
	// vor v3,v5,v3
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	// vor v9,v2,v2
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v2.u8));
	// vmrghb v5,v13,v4
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vor v6,v27,v27
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_load_si128((simde__m128i*)ctx.v27.u8));
	// vmrglb v4,v13,v4
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrghb v3,v13,v3
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// ble cr6,0x8268dc38
	if (!ctx.cr6.gt) goto loc_8268DC38;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r10,r3,32
	ctx.r10.s64 = ctx.r3.s64 + 32;
loc_8268DAD4:
	// vor v26,v11,v11
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_load_si128((simde__m128i*)ctx.v11.u8));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// vor v11,v8,v8
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)ctx.v8.u8));
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// vor v22,v10,v10
	simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_load_si128((simde__m128i*)ctx.v10.u8));
	// addi r5,r11,16
	ctx.r5.s64 = ctx.r11.s64 + 16;
	// vor v10,v7,v7
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v7.u8));
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// vor v7,v3,v3
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)ctx.v3.u8));
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// vslh v8,v11,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v8.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// lvx128 v27,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor v21,v9,v9
	simde_mm_store_si128((simde__m128i*)ctx.v21.u8, simde_mm_load_si128((simde__m128i*)ctx.v9.u8));
	// lvsl v2,r0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vor v9,v6,v6
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v6.u8));
	// cmpw cr6,r6,r8
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r8.s32, ctx.xer);
	// vor v6,v4,v4
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_load_si128((simde__m128i*)ctx.v4.u8));
	// lvx128 v25,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vadduhm v24,v8,v11
	simde_mm_store_si128((simde__m128i*)ctx.v24.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.u16), simde_mm_load_si128((simde__m128i*)ctx.v11.u16)));
	// addi r4,r10,-16
	ctx.r4.s64 = ctx.r10.s64 + -16;
	// vor v8,v5,v5
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)ctx.v5.u8));
	// vslh v1,v11,v30
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v23,v11,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v5,v8,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v3,v8,v31
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v23,v23,v1
	simde_mm_store_si128((simde__m128i*)ctx.v23.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.u16), simde_mm_load_si128((simde__m128i*)ctx.v1.u16)));
	// vslh v1,v9,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v20,v3,v5
	simde_mm_store_si128((simde__m128i*)ctx.v20.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.u16), simde_mm_load_si128((simde__m128i*)ctx.v5.u16)));
	// lvx128 v5,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm v4,v27,v5,v2
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	// lvsl v3,r0,r5
	temp.u32 = ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vperm v5,v5,v25,v3
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	// vadduhm v27,v1,v9
	simde_mm_store_si128((simde__m128i*)ctx.v27.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v1.u16), simde_mm_load_si128((simde__m128i*)ctx.v9.u16)));
	// vslh v1,v26,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v26.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// addi r5,r10,-32
	ctx.r5.s64 = ctx.r10.s64 + -32;
	// vadduhm v24,v24,v23
	simde_mm_store_si128((simde__m128i*)ctx.v24.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.u16), simde_mm_load_si128((simde__m128i*)ctx.v23.u16)));
	// vmrghb v3,v13,v4
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vslh v23,v9,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vmrghb v2,v13,v5
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vslh v25,v9,v30
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v25.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsubshs v26,v13,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vmrglb v4,v13,v4
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vslh v1,v6,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vor v5,v3,v3
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_load_si128((simde__m128i*)ctx.v3.u8));
	// vor v3,v2,v2
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_load_si128((simde__m128i*)ctx.v2.u8));
	// vadduhm v25,v23,v25
	simde_mm_store_si128((simde__m128i*)ctx.v25.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.u16), simde_mm_load_si128((simde__m128i*)ctx.v25.u16)));
	// vadduhm v24,v24,v20
	simde_mm_store_si128((simde__m128i*)ctx.v24.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.u16), simde_mm_load_si128((simde__m128i*)ctx.v20.u16)));
	// vslh v2,v5,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v23,v4,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v27,v27,v25
	simde_mm_store_si128((simde__m128i*)ctx.v27.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.u16), simde_mm_load_si128((simde__m128i*)ctx.v25.u16)));
	// vslh v25,v7,v31
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v25.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsubshs v2,v5,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// vsubshs v23,v4,v23
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v23.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v23.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v23.s16)));
	// vadduhm v2,v2,v26
	simde_mm_store_si128((simde__m128i*)ctx.v2.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v26.u16)));
	// vslh v26,v6,v31
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v26.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v26,v26,v1
	simde_mm_store_si128((simde__m128i*)ctx.v26.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.u16), simde_mm_load_si128((simde__m128i*)ctx.v1.u16)));
	// vslh v1,v21,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v21.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsubshs v20,v13,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v20.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vslh v1,v10,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v21,v1,v10
	simde_mm_store_si128((simde__m128i*)ctx.v21.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v1.u16), simde_mm_load_si128((simde__m128i*)ctx.v10.u16)));
	// vor v1,v2,v2
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_load_si128((simde__m128i*)ctx.v2.u8));
	// vadduhm v2,v27,v26
	simde_mm_store_si128((simde__m128i*)ctx.v2.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.u16), simde_mm_load_si128((simde__m128i*)ctx.v26.u16)));
	// vadduhm v27,v23,v20
	simde_mm_store_si128((simde__m128i*)ctx.v27.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.u16), simde_mm_load_si128((simde__m128i*)ctx.v20.u16)));
	// vadduhm v26,v24,v28
	simde_mm_store_si128((simde__m128i*)ctx.v26.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.u16), simde_mm_load_si128((simde__m128i*)ctx.v28.u16)));
	// vslh v23,v22,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v22.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v2,v2,v28
	simde_mm_store_si128((simde__m128i*)ctx.v2.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v28.u16)));
	// vadduhm v26,v26,v1
	simde_mm_store_si128((simde__m128i*)ctx.v26.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.u16), simde_mm_load_si128((simde__m128i*)ctx.v1.u16)));
	// vslh v1,v10,v30
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v2,v2,v27
	simde_mm_store_si128((simde__m128i*)ctx.v2.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v27.u16)));
	// vslh v27,v10,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsubshs v23,v13,v23
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v23.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v23.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v23.s16)));
	// vsrah v26,v26,v29
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v26.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v26.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v2,v2,v29
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vadduhm v27,v27,v1
	simde_mm_store_si128((simde__m128i*)ctx.v27.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.u16), simde_mm_load_si128((simde__m128i*)ctx.v1.u16)));
	// vslh v1,v7,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// stvx v26,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v2,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vadduhm v25,v25,v1
	simde_mm_store_si128((simde__m128i*)ctx.v25.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.u16), simde_mm_load_si128((simde__m128i*)ctx.v1.u16)));
	// vslh v1,v3,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsubshs v24,v3,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vadduhm v1,v24,v23
	simde_mm_store_si128((simde__m128i*)ctx.v1.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.u16), simde_mm_load_si128((simde__m128i*)ctx.v23.u16)));
	// vadduhm v2,v21,v27
	simde_mm_store_si128((simde__m128i*)ctx.v2.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v21.u16), simde_mm_load_si128((simde__m128i*)ctx.v27.u16)));
	// vadduhm v27,v2,v25
	simde_mm_store_si128((simde__m128i*)ctx.v27.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v25.u16)));
	// vadduhm v27,v27,v28
	simde_mm_store_si128((simde__m128i*)ctx.v27.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.u16), simde_mm_load_si128((simde__m128i*)ctx.v28.u16)));
	// vadduhm v2,v27,v1
	simde_mm_store_si128((simde__m128i*)ctx.v2.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.u16), simde_mm_load_si128((simde__m128i*)ctx.v1.u16)));
	// vsrah v2,v2,v29
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvx v2,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// blt cr6,0x8268dad4
	if (ctx.cr6.lt) goto loc_8268DAD4;
loc_8268DC38:
	// vor v2,v18,v18
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_load_si128((simde__m128i*)ctx.v18.u8));
	// li r5,0
	ctx.r5.s64 = 0;
	// vor v1,v19,v19
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_load_si128((simde__m128i*)ctx.v19.u8));
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// bl 0x8268c7d0
	ctx.lr = 0x8268DC4C;
	sub_8268C7D0(ctx, base);
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

