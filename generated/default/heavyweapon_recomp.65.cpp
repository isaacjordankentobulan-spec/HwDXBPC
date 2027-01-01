#include "heavyweapon_funcs.65.h"

DEFINE_REX_FUNC(sub_820C31E0) {
	REX_FUNC_PROLOGUE();
	// lwz r3,200(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 200);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820C6F90) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-1008
	ctx.r31.s64 = ctx.r12.s64 + -1008;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,108(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// bl 0x820c22d0
	ctx.lr = 0x820C6FA8;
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

DEFINE_REX_FUNC(sub_820C81F0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-2240
	ctx.r31.s64 = ctx.r12.s64 + -2240;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,1920
	ctx.r3.s64 = ctx.r31.s64 + 1920;
	// bl 0x820c22d0
	ctx.lr = 0x820C8208;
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

DEFINE_REX_FUNC(sub_820C8880) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-2240
	ctx.r31.s64 = ctx.r12.s64 + -2240;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,768
	ctx.r3.s64 = ctx.r31.s64 + 768;
	// bl 0x820c22d0
	ctx.lr = 0x820C8898;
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

DEFINE_REX_FUNC(sub_820CA2E4) {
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
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// bl 0x820c22d0
	ctx.lr = 0x820CA2FC;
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

DEFINE_REX_FUNC(sub_820CC264) {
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
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x820c0090
	ctx.lr = 0x820CC27C;
	sub_820C0090(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820CD090) {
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
	// bl 0x8228e6d8
	ctx.lr = 0x820CD0B0;
	sub_8228E6D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,320(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228df38
	ctx.lr = 0x820CD0C0;
	sub_8228DF38(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,320(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8228d960
	ctx.lr = 0x820CD0CC;
	sub_8228D960(ctx, base);
	// lwz r11,320(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// stw r11,300(r31)
	REX_STORE_U32(ctx.r31.u32 + 300, ctx.r11.u32);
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

DEFINE_REX_FUNC(sub_820D0760) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-608
	ctx.r31.s64 = ctx.r12.s64 + -608;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,496
	ctx.r3.s64 = ctx.r31.s64 + 496;
	// bl 0x820c22d0
	ctx.lr = 0x820D0778;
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

DEFINE_REX_FUNC(sub_820D2C24) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-656
	ctx.r31.s64 = ctx.r12.s64 + -656;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,180(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 180);
	// bl 0x822f3440
	ctx.lr = 0x820D2C3C;
	sub_822F3440(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820D5320) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3358
	ctx.lr = 0x820D5328;
	__savegprlr_24(ctx, base);
	// addi r31,r1,-448
	ctx.r31.s64 = ctx.r1.s64 + -448;
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// lwz r24,28(r30)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r30.u32 + 28);
	// lwz r11,2384(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 2384);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x820d56e4
	if (!ctx.cr6.eq) goto loc_820D56E4;
	// li r6,255
	ctx.r6.s64 = 255;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r4,255
	ctx.r4.s64 = 255;
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bl 0x82287030
	ctx.lr = 0x820D535C;
	sub_82287030(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822870e8
	ctx.lr = 0x820D5368;
	sub_822870E8(ctx, base);
	// lwz r11,24(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,2644(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 2644);
	// bl 0x822870e0
	ctx.lr = 0x820D5378;
	sub_822870E0(ctx, base);
	// lis r29,-32134
	ctx.r29.s64 = -2105933824;
	// lwz r3,12(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r11,22080(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 22080);
	// lwz r11,1580(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 1580);
	// lwz r4,2856(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 2856);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,200(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 200);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820D53A0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x820d53c4
	if (ctx.cr0.eq) goto loc_820D53C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820D53B8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820d53c4
	if (ctx.cr0.eq) goto loc_820D53C4;
	// li r27,1
	ctx.r27.s64 = 1;
loc_820D53C4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// addi r25,r11,6287
	ctx.r25.s64 = ctx.r11.s64 + 6287;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x820c2588
	ctx.lr = 0x820D53D8;
	sub_820C2588(ctx, base);
	// lwz r11,1920(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 1920);
	// lbz r11,32(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 32);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x820d5658
	if (ctx.cr0.eq) goto loc_820D5658;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x820c2070
	ctx.lr = 0x820D53F8;
	sub_820C2070(ctx, base);
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,148(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820D540C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r28,-1
	ctx.r28.s64 = -1;
	// cmpwi cr6,r3,2
	ctx.cr6.Compare<i32>(ctx.r3.s32, 2, ctx.xer);
	// bge cr6,0x820d5480
	if (!ctx.cr6.lt) goto loc_820D5480;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// addi r4,r11,17580
	ctx.r4.s64 = ctx.r11.s64 + 17580;
	// bl 0x820c2588
	ctx.lr = 0x820D5428;
	sub_820C2588(ctx, base);
	// addi r5,r31,176
	ctx.r5.s64 = ctx.r31.s64 + 176;
	// addi r3,r31,272
	ctx.r3.s64 = ctx.r31.s64 + 272;
	// lwz r4,22080(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 22080);
	// bl 0x82280c08
	ctx.lr = 0x820D5438;
	sub_82280C08(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x820c2398
	ctx.lr = 0x820D544C;
	sub_820C2398(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,272
	ctx.r3.s64 = ctx.r31.s64 + 272;
	// bl 0x820c2070
	ctx.lr = 0x820D545C;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// bl 0x820c2070
	ctx.lr = 0x820D546C;
	sub_820C2070(ctx, base);
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,88(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// b 0x820d55b8
	goto loc_820D55B8;
loc_820D5480:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,160(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820D5494;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820d5528
	if (ctx.cr0.eq) goto loc_820D5528;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r31,208
	ctx.r3.s64 = ctx.r31.s64 + 208;
	// addi r4,r11,17564
	ctx.r4.s64 = ctx.r11.s64 + 17564;
	// bl 0x820c2588
	ctx.lr = 0x820D54AC;
	sub_820C2588(ctx, base);
	// addi r5,r31,208
	ctx.r5.s64 = ctx.r31.s64 + 208;
	// addi r3,r31,304
	ctx.r3.s64 = ctx.r31.s64 + 304;
	// lwz r4,22080(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 22080);
	// bl 0x82280c08
	ctx.lr = 0x820D54BC;
	sub_82280C08(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x820c2398
	ctx.lr = 0x820D54D0;
	sub_820C2398(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,304
	ctx.r3.s64 = ctx.r31.s64 + 304;
	// bl 0x820c2070
	ctx.lr = 0x820D54E0;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,208
	ctx.r3.s64 = ctx.r31.s64 + 208;
	// bl 0x820c2070
	ctx.lr = 0x820D54F0;
	sub_820C2070(ctx, base);
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,88(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820D5504;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820d55e4
	if (ctx.cr0.eq) goto loc_820D55E4;
	// li r7,255
	ctx.r7.s64 = 255;
	// li r6,64
	ctx.r6.s64 = 64;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bl 0x8228fe58
	ctx.lr = 0x820D5524;
	sub_8228FE58(ctx, base);
	// b 0x820d55d8
	goto loc_820D55D8;
loc_820D5528:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820d5598
	if (ctx.cr0.eq) goto loc_820D5598;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// addi r4,r11,17548
	ctx.r4.s64 = ctx.r11.s64 + 17548;
	// bl 0x820c2588
	ctx.lr = 0x820D5540;
	sub_820C2588(ctx, base);
	// addi r5,r31,240
	ctx.r5.s64 = ctx.r31.s64 + 240;
	// addi r3,r31,336
	ctx.r3.s64 = ctx.r31.s64 + 336;
	// lwz r4,22080(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 22080);
	// bl 0x82280c08
	ctx.lr = 0x820D5550;
	sub_82280C08(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x820c2398
	ctx.lr = 0x820D5564;
	sub_820C2398(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,336
	ctx.r3.s64 = ctx.r31.s64 + 336;
	// bl 0x820c2070
	ctx.lr = 0x820D5574;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x820c2070
	ctx.lr = 0x820D5584;
	sub_820C2070(ctx, base);
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,88(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// b 0x820d55b8
	goto loc_820D55B8;
loc_820D5598:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x820c2480
	ctx.lr = 0x820D55A8;
	sub_820C2480(ctx, base);
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,88(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_820D55B8:
	// bctrl 
	ctx.lr = 0x820D55BC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820d55e4
	if (ctx.cr0.eq) goto loc_820D55E4;
	// li r6,128
	ctx.r6.s64 = 128;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,128
	ctx.r4.s64 = 128;
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bl 0x82287030
	ctx.lr = 0x820D55D8;
	sub_82287030(ctx, base);
loc_820D55D8:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,1920(r24)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r24.u32 + 1920);
	// bl 0x82134b78
	ctx.lr = 0x820D55E4;
	sub_82134B78(ctx, base);
loc_820D55E4:
	// li r6,255
	ctx.r6.s64 = 255;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r4,255
	ctx.r4.s64 = 255;
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bl 0x82287030
	ctx.lr = 0x820D55F8;
	sub_82287030(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822870e8
	ctx.lr = 0x820D5604;
	sub_822870E8(ctx, base);
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x820c5ae0
	ctx.lr = 0x820D5610;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820d5634
	if (ctx.cr0.eq) goto loc_820D5634;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,17544
	ctx.r4.s64 = ctx.r11.s64 + 17544;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x820c9140
	ctx.lr = 0x820D5634;
	sub_820C9140(ctx, base);
loc_820D5634:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,112
	ctx.r4.s64 = ctx.r31.s64 + 112;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x820c9040
	ctx.lr = 0x820D5648;
	sub_820C9040(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x820c2070
	ctx.lr = 0x820D5658;
	sub_820C2070(ctx, base);
loc_820D5658:
	// li r11,123
	ctx.r11.s64 = 123;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,20
	ctx.r7.s64 = 20;
	// addi r6,r31,144
	ctx.r6.s64 = ctx.r31.s64 + 144;
	// stw r11,96(r31)
	REX_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// li r11,347
	ctx.r11.s64 = 347;
	// addi r5,r31,96
	ctx.r5.s64 = ctx.r31.s64 + 96;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// stw r11,100(r31)
	REX_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// li r11,380
	ctx.r11.s64 = 380;
	// stw r11,104(r31)
	REX_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,108(r31)
	REX_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r11,96(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820D56A4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,24(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,2644(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 2644);
	// bl 0x822870e0
	ctx.lr = 0x820D56B4;
	sub_822870E0(ctx, base);
	// li r6,255
	ctx.r6.s64 = 255;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r4,255
	ctx.r4.s64 = 255;
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bl 0x82287030
	ctx.lr = 0x820D56C8;
	sub_82287030(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822870e8
	ctx.lr = 0x820D56D4;
	sub_822870E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x820c2070
	ctx.lr = 0x820D56E4;
	sub_820C2070(ctx, base);
loc_820D56E4:
	// addi r1,r31,448
	ctx.r1.s64 = ctx.r31.s64 + 448;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_820EED30) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,180(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 180);
	// bl 0x820e1418
	ctx.lr = 0x820EED48;
	sub_820E1418(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820EFE0C) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-224
	ctx.r31.s64 = ctx.r12.s64 + -224;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,244(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 244);
	// bl 0x820e1418
	ctx.lr = 0x820EFE24;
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

DEFINE_REX_FUNC(sub_820F117C) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-368
	ctx.r31.s64 = ctx.r12.s64 + -368;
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
	ctx.lr = 0x820F1194;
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

DEFINE_REX_FUNC(sub_820F19B0) {
	REX_FUNC_PROLOGUE();
	// lwz r10,-12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + -12);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addic. r9,r3,-12
	ctx.xer.ca = ctx.r3.u32 > 11;
	ctx.r9.s64 = ctx.r3.s64 + -12;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// addi r11,r11,-29352
	ctx.r11.s64 = ctx.r11.s64 + -29352;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// stw r11,-12(r10)
	REX_STORE_U32(ctx.r10.u32 + -12, ctx.r11.u32);
	// addi r11,r3,-4
	ctx.r11.s64 = ctx.r3.s64 + -4;
	// bne 0x820f19d8
	if (!ctx.cr0.eq) goto loc_820F19D8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_820F19D8:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// addi r9,r9,-29360
	ctx.r9.s64 = ctx.r9.s64 + -29360;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lwz r7,-4(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
	// addi r8,r8,-29356
	ctx.r8.s64 = ctx.r8.s64 + -29356;
	// lwz r7,4(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// stw r9,-4(r11)
	REX_STORE_U32(ctx.r11.u32 + -4, ctx.r9.u32);
	// lwz r11,-8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r8,-8(r11)
	REX_STORE_U32(ctx.r11.u32 + -8, ctx.r8.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820F3050) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-192
	ctx.r31.s64 = ctx.r12.s64 + -192;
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
	ctx.lr = 0x820F3068;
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

DEFINE_REX_FUNC(sub_820F3D08) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-544
	ctx.r31.s64 = ctx.r12.s64 + -544;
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
	ctx.lr = 0x820F3D20;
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

DEFINE_REX_FUNC(sub_820F5400) {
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
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x820c22d0
	ctx.lr = 0x820F5418;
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

DEFINE_REX_FUNC(sub_820F66FC) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-768
	ctx.r31.s64 = ctx.r12.s64 + -768;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x820c22d0
	ctx.lr = 0x820F6714;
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

DEFINE_REX_FUNC(sub_820F7B04) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x822f3440
	ctx.lr = 0x820F7B1C;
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

DEFINE_REX_FUNC(sub_820F9460) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3360
	ctx.lr = 0x820F9468;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x822f3f00
	ctx.lr = 0x820F9470;
	__savefpr_26(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// li r3,56
	ctx.r3.s64 = 56;
	// fmr f28,f2
	ctx.f28.f64 = ctx.f2.f64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// fmr f27,f4
	ctx.f27.f64 = ctx.f4.f64;
	// fmr f30,f5
	ctx.f30.f64 = ctx.f5.f64;
	// bl 0x822f2330
	ctx.lr = 0x820F949C;
	sub_822F2330(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r29,292
	ctx.r3.s64 = ctx.r29.s64 + 292;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82105810
	ctx.lr = 0x820F94AC;
	sub_82105810(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stfd f31,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.f31.u64);
	// stw r30,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stfd f28,8(r31)
	REX_STORE_U64(ctx.r31.u32 + 8, ctx.f28.u64);
	// stw r28,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r28.u32);
	// stfd f29,16(r31)
	REX_STORE_U64(ctx.r31.u32 + 16, ctx.f29.u64);
	// stfd f27,24(r31)
	REX_STORE_U64(ctx.r31.u32 + 24, ctx.f27.u64);
	// lfd f0,10456(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 10456);
	// stfd f0,40(r31)
	REX_STORE_U64(ctx.r31.u32 + 40, ctx.f0.u64);
	// fcmpu cr6,f30,f0
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f30.f64, ctx.f0.f64);
	// beq cr6,0x820f94e0
	if (ctx.cr6.eq) goto loc_820F94E0;
	// stfd f30,48(r31)
	REX_STORE_U64(ctx.r31.u32 + 48, ctx.f30.u64);
	// b 0x820f9514
	goto loc_820F9514;
loc_820F94E0:
	// srawi r11,r30,3
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 3;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r28,3
	ctx.xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r28.s32 >> 3;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 128, ctx.r11.u64);
	// lfd f13,128(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f12,f13
	ctx.f12.f64 = f64(ctx.f13.s64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f13,15392(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 15392);
	// fdiv f13,f13,f12
	ctx.f13.f64 = ctx.f13.f64 / ctx.f12.f64;
	// stfd f13,48(r31)
	REX_STORE_U64(ctx.r31.u32 + 48, ctx.f13.u64);
loc_820F9514:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// add r26,r30,r28
	ctx.r26.u64 = ctx.r30.u64 + ctx.r28.u64;
	// lfd f13,28176(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 28176);
	// li r11,6
	ctx.r11.s64 = 6;
	// stfd f13,48(r31)
	REX_STORE_U64(ctx.r31.u32 + 48, ctx.f13.u64);
	// divw r31,r26,r11
	ctx.r31.u64 = static_cast<u32>((ctx.r11.s32 && !(ctx.r26.s32 == INT32_MIN && ctx.r11.s32 == -1)) ? ctx.r26.s32 / ctx.r11.s32 : 0);
	// cmpwi cr6,r31,100
	ctx.cr6.Compare<i32>(ctx.r31.s32, 100, ctx.xer);
	// ble cr6,0x820f9538
	if (!ctx.cr6.gt) goto loc_820F9538;
	// li r31,100
	ctx.r31.s64 = 100;
loc_820F9538:
	// lwz r11,76(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 76);
	// lfd f13,3088(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 3088);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// lfd f26,15416(r11)
	ctx.f26.u64 = REX_LOAD_U64(ctx.r11.u32 + 15416);
	// beq cr6,0x820f966c
	if (ctx.cr6.eq) goto loc_820F966C;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x820f966c
	if (ctx.cr6.eq) goto loc_820F966C;
	// extsw r9,r31
	ctx.r9.s64 = ctx.r31.s32;
	// lwz r11,76(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 76);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// fmr f7,f26
	ctx.f7.f64 = ctx.f26.f64;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f5,f26
	ctx.f5.f64 = ctx.f26.f64;
	// li r27,-1
	ctx.r27.s64 = -1;
	// fmr f4,f27
	ctx.f4.f64 = ctx.f27.f64;
	// li r28,1
	ctx.r28.s64 = 1;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// std r9,128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 128, ctx.r9.u64);
	// lfd f13,128(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f13,f13
	ctx.f13.f64 = f64(ctx.f13.s64);
	// lfd f0,3088(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 3088);
	// lfd f30,15424(r10)
	ctx.f30.u64 = REX_LOAD_U64(ctx.r10.u32 + 15424);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmul f29,f29,f30
	ctx.f29.f64 = ctx.f29.f64 * ctx.f30.f64;
	// addi r30,r29,520
	ctx.r30.s64 = ctx.r29.s64 + 520;
	// lwz r4,1688(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 1688);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r27,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stb r28,111(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 111, ctx.r28.u8);
	// lfd f6,15408(r10)
	ctx.f6.u64 = REX_LOAD_U64(ctx.r10.u32 + 15408);
	// li r10,100
	ctx.r10.s64 = 100;
	// fmul f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 * ctx.f13.f64;
	// stw r10,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r8
	REX_STORE_U32(ctx.r8.u32, ctx.f0.u32);
	// lwz r9,128(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// bl 0x82107b80
	ctx.lr = 0x820F95D8;
	sub_82107B80(ctx, base);
	// lwz r11,76(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 76);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// lfd f0,3088(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 3088);
	// fctiwz f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r10
	REX_STORE_U32(ctx.r10.u32, ctx.f0.u32);
	// lwz r9,128(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// extsw r10,r9
	ctx.r10.s64 = ctx.r9.s32;
	// std r10,128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 128, ctx.r10.u64);
	// lfd f0,128(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f0,f0
	ctx.f0.f64 = f64(ctx.f0.s64);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// frsp f13,f0
	ctx.f13.f64 = f64(f32(ctx.f0.f64));
	// lfs f0,-26344(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -26344);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x820f9618
	if (!ctx.cr6.gt) goto loc_820F9618;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
loc_820F9618:
	// cmpwi cr6,r31,2
	ctx.cr6.Compare<i32>(ctx.r31.s32, 2, ctx.xer);
	// blt cr6,0x820f966c
	if (ctx.cr6.lt) goto loc_820F966C;
	// lwz r4,1736(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 1736);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// srawi r10,r31,1
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r31.s32 >> 1;
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// li r8,200
	ctx.r8.s64 = 200;
	// fmr f4,f27
	ctx.f4.f64 = ctx.f27.f64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r27,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stb r28,111(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 111, ctx.r28.u8);
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// lfd f7,29928(r11)
	ctx.f7.u64 = REX_LOAD_U64(ctx.r11.u32 + 29928);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// stw r8,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lfd f6,-25064(r11)
	ctx.f6.u64 = REX_LOAD_U64(ctx.r11.u32 + -25064);
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r9,r11,r9
	ctx.r9.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// bl 0x82107b80
	ctx.lr = 0x820F966C;
	sub_82107B80(ctx, base);
loc_820F966C:
	// fmul f0,f31,f26
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f31.f64 * ctx.f26.f64;
	// lwz r3,76(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 76);
	// cmpwi cr6,r26,140
	ctx.cr6.Compare<i32>(ctx.r26.s32, 140, ctx.xer);
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// ble cr6,0x820f9694
	if (!ctx.cr6.gt) goto loc_820F9694;
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// li r4,6
	ctx.r4.s64 = 6;
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r5,128(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// b 0x820f96a4
	goto loc_820F96A4;
loc_820F9694:
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// li r4,7
	ctx.r4.s64 = 7;
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r5,128(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
loc_820F96A4:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820F96B4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x822f3f4c
	ctx.lr = 0x820F96C0;
	__restfpr_26(ctx, base);
	// b 0x822f33b0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8210E4E0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x8210E4E8;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 352);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x8210e76c
	if (!ctx.cr0.eq) goto loc_8210E76C;
	// lwz r11,296(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 296);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8210e76c
	if (!ctx.cr6.gt) goto loc_8210E76C;
	// lwz r11,308(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 308);
	// cmpwi r11,0
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bgt 0x8210e76c
	if (ctx.cr0.gt) goto loc_8210E76C;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8210e76c
	if (!ctx.cr6.eq) goto loc_8210E76C;
	// lwz r11,432(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 432);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// stw r11,308(r31)
	REX_STORE_U32(ctx.r31.u32 + 308, ctx.r11.u32);
	// lwz r10,5556(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 5556);
	// cmplwi cr6,r10,2
	ctx.cr6.Compare<u32>(ctx.r10.u32, 2, ctx.xer);
	// beq cr6,0x8210e544
	if (ctx.cr6.eq) goto loc_8210E544;
	// cmplwi cr6,r10,5
	ctx.cr6.Compare<u32>(ctx.r10.u32, 5, ctx.xer);
	// bne cr6,0x8210e54c
	if (!ctx.cr6.eq) goto loc_8210E54C;
loc_8210E544:
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// stw r11,432(r31)
	REX_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
loc_8210E54C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r10,r31,244
	ctx.r10.s64 = ctx.r31.s64 + 244;
	// lfd f1,24(r31)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r31.u32 + 24);
	// fctiwz f0,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.s64 = std::isnan(ctx.f1.f64) ? i64(INT_MIN) : (ctx.f1.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f1.f64));
	// li r7,200
	ctx.r7.s64 = 200;
	// li r6,300
	ctx.r6.s64 = 300;
	// lfd f31,10456(r11)
	ctx.f31.u64 = REX_LOAD_U64(ctx.r11.u32 + 10456);
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// stfiwx f0,0,r10
	REX_STORE_U32(ctx.r10.u32, ctx.f0.u32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// addi r9,r11,-5
	ctx.r9.s64 = ctx.r11.s64 + -5;
	// lwz r11,240(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 240);
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// std r9,128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 128, ctx.r9.u64);
	// stw r11,240(r31)
	REX_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,256(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 256);
	// lfd f0,128(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f2,f0
	ctx.f2.f64 = f64(ctx.f0.s64);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8210E5B0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// li r7,-1
	ctx.r7.s64 = -1;
	// lwz r8,12(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r3,r11,520
	ctx.r3.s64 = ctx.r11.s64 + 520;
	// lfd f1,24(r31)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r31.u32 + 24);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f3,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lfd f30,15416(r10)
	ctx.f30.u64 = REX_LOAD_U64(ctx.r10.u32 + 15416);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r28,200
	ctx.r28.s64 = 200;
	// fmr f7,f30
	ctx.f7.f64 = ctx.f30.f64;
	// li r9,60
	ctx.r9.s64 = 60;
	// lwz r4,1712(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 1712);
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// stw r7,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r7.u32);
	// lfd f4,30776(r11)
	ctx.f4.u64 = REX_LOAD_U64(ctx.r11.u32 + 30776);
	// stb r29,111(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 111, ctx.r29.u8);
	// lfd f6,30648(r10)
	ctx.f6.u64 = REX_LOAD_U64(ctx.r10.u32 + 30648);
	// stw r28,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r28.u32);
	// lwa r6,32(r31)
	ctx.r6.s64 = i32(REX_LOAD_U32(ctx.r31.u32 + 32));
	// std r6,128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 128, ctx.r6.u64);
	// lfd f0,128(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f2,f0
	ctx.f2.f64 = f64(ctx.f0.s64);
	// bl 0x82107b80
	ctx.lr = 0x8210E618;
	sub_82107B80(ctx, base);
	// lfd f0,24(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 24);
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// fmul f0,f0,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f0.f64 * ctx.f30.f64;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r4,10
	ctx.r4.s64 = 10;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 132);
	// lwz r5,128(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8210E648;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// lfd f0,24(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 24);
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// fctiwz f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// li r5,1
	ctx.r5.s64 = 1;
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 260);
	// lwz r4,128(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8210E674;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r11,443
	ctx.r11.s64 = 443;
	// lfd f0,424(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 424);
	// li r30,0
	ctx.r30.s64 = 0;
	// stfd f0,24(r31)
	REX_STORE_U64(ctx.r31.u32 + 24, ctx.f0.u64);
	// stfd f31,144(r31)
	REX_STORE_U64(ctx.r31.u32 + 144, ctx.f31.u64);
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// addi r11,r31,40
	ctx.r11.s64 = ctx.r31.s64 + 40;
	// stfd f31,152(r31)
	REX_STORE_U64(ctx.r31.u32 + 152, ctx.f31.u64);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r30,160(r31)
	REX_STORE_U8(ctx.r31.u32 + 160, ctx.r30.u8);
	// stw r30,164(r31)
	REX_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_8210E6A8:
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8210e6a8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8210E6A8;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// stw r30,248(r31)
	REX_STORE_U32(ctx.r31.u32 + 248, ctx.r30.u32);
	// lbz r11,583(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 583);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x8210e704
	if (!ctx.cr0.eq) goto loc_8210E704;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,336(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 336);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8210E6D8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8210e6fc
	if (!ctx.cr0.eq) goto loc_8210E6FC;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,336(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 336);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8210E6F4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8210e704
	if (ctx.cr0.eq) goto loc_8210E704;
loc_8210E6FC:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// stw r30,3076(r11)
	REX_STORE_U32(ctx.r11.u32 + 3076, ctx.r30.u32);
loc_8210E704:
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// stw r29,252(r31)
	REX_STORE_U32(ctx.r31.u32 + 252, ctx.r29.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,336(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 336);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8210E71C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8210e730
	if (ctx.cr0.eq) goto loc_8210E730;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// stw r30,300(r31)
	REX_STORE_U32(ctx.r31.u32 + 300, ctx.r30.u32);
	// stw r30,208(r11)
	REX_STORE_U32(ctx.r11.u32 + 208, ctx.r30.u32);
loc_8210E730:
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,336(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 336);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8210E744;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8210e76c
	if (ctx.cr0.eq) goto loc_8210E76C;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// stw r28,240(r11)
	REX_STORE_U32(ctx.r11.u32 + 240, ctx.r28.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r3,r11,404
	ctx.r3.s64 = ctx.r11.s64 + 404;
	// bl 0x820fb1d8
	ctx.lr = 0x8210E760;
	sub_820FB1D8(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r3,r11,468
	ctx.r3.s64 = ctx.r11.s64 + 468;
	// bl 0x820fc200
	ctx.lr = 0x8210E76C;
	sub_820FC200(ctx, base);
loc_8210E76C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-56(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8211BA00) {
	REX_FUNC_PROLOGUE();
	// lwz r11,192(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 192);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8211ba20
	if (ctx.cr0.eq) goto loc_8211BA20;
	// lwz r10,196(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 196);
	// li r9,12
	ctx.r9.s64 = 12;
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// divw. r11,r11,r9
	ctx.r11.u64 = static_cast<u32>((ctx.r9.s32 && !(ctx.r11.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r11.s32 / ctx.r9.s32 : 0);
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bnelr 
	if (!ctx.cr0.eq) return;
loc_8211BA20:
	// lwz r11,76(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// lwz r10,228(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 228);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,228(r11)
	REX_STORE_U32(ctx.r11.u32 + 228, ctx.r10.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_8211CA40) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x8211CA48;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// addi r31,r1,-144
	ctx.r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,164(r31)
	REX_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
	// bl 0x821120b0
	ctx.lr = 0x8211CA64;
	sub_821120B0(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r11,r11,-10744
	ctx.r11.s64 = ctx.r11.s64 + -10744;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r28,192(r30)
	REX_STORE_U32(ctx.r30.u32 + 192, ctx.r28.u32);
	// stw r28,196(r30)
	REX_STORE_U32(ctx.r30.u32 + 196, ctx.r28.u32);
	// stw r28,200(r30)
	REX_STORE_U32(ctx.r30.u32 + 200, ctx.r28.u32);
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// stw r28,152(r30)
	REX_STORE_U32(ctx.r30.u32 + 152, ctx.r28.u32);
	// stb r28,156(r30)
	REX_STORE_U8(ctx.r30.u32 + 156, ctx.r28.u8);
	// lbz r10,583(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 583);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne 0x8211caa4
	if (!ctx.cr0.eq) goto loc_8211CAA4;
	// lwz r10,76(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 76);
	// lwz r10,3072(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 3072);
	// b 0x8211cab0
	goto loc_8211CAB0;
loc_8211CAA4:
	// lwz r10,164(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 164);
	// li r9,12000
	ctx.r9.s64 = 12000;
	// divw r10,r10,r9
	ctx.r10.u64 = static_cast<u32>((ctx.r9.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r10.s32 / ctx.r9.s32 : 0);
loc_8211CAB0:
	// cmpwi cr6,r10,14
	ctx.cr6.Compare<i32>(ctx.r10.s32, 14, ctx.xer);
	// ble cr6,0x8211cabc
	if (!ctx.cr6.gt) goto loc_8211CABC;
	// li r10,14
	ctx.r10.s64 = 14;
loc_8211CABC:
	// addi r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 + 10;
	// mulli r10,r10,10
	ctx.r10.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(10));
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,80(r31)
	REX_STORE_U64(ctx.r31.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 80);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// stfd f0,88(r30)
	REX_STORE_U64(ctx.r30.u32 + 88, ctx.f0.u64);
	// lbz r10,583(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 583);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfd f31,15400(r10)
	ctx.f31.u64 = REX_LOAD_U64(ctx.r10.u32 + 15400);
	// beq 0x8211caf8
	if (ctx.cr0.eq) goto loc_8211CAF8;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfd f0,31440(r10)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r10.u32 + 31440);
	// b 0x8211cafc
	goto loc_8211CAFC;
loc_8211CAF8:
	// fmul f0,f0,f31
	ctx.f0.f64 = ctx.f0.f64 * ctx.f31.f64;
loc_8211CAFC:
	// stfd f0,88(r30)
	REX_STORE_U64(ctx.r30.u32 + 88, ctx.f0.u64);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stfd f0,64(r30)
	REX_STORE_U64(ctx.r30.u32 + 64, ctx.f0.u64);
	// lwz r10,76(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 76);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f30,10456(r11)
	ctx.f30.u64 = REX_LOAD_U64(ctx.r11.u32 + 10456);
	// lwz r11,1828(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1828);
	// stfd f30,160(r30)
	REX_STORE_U64(ctx.r30.u32 + 160, ctx.f30.u64);
	// stw r11,96(r30)
	REX_STORE_U32(ctx.r30.u32 + 96, ctx.r11.u32);
	// bl 0x82111f28
	ctx.lr = 0x8211CB24;
	sub_82111F28(ctx, base);
	// subfic r29,r3,180
	ctx.xer.ca = ctx.r3.u32 <= 180;
	ctx.r29.u64 = static_cast<u64>(180) - ctx.r3.u64;
	// bl 0x8228b018
	ctx.lr = 0x8211CB2C;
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
	ctx.lr = 0x8211CB58;
	sub_82111F28(ctx, base);
	// srawi r11,r3,1
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// stfd f30,32(r30)
	REX_STORE_U64(ctx.r30.u32 + 32, ctx.f30.u64);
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
	// bl 0x8228b018
	ctx.lr = 0x8211CB84;
	sub_8228B018(ctx, base);
	// srawi r10,r3,1
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 1;
	// li r11,-1500
	ctx.r11.s64 = -1500;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,100(r30)
	REX_STORE_U32(ctx.r30.u32 + 100, ctx.r11.u32);
	// subf r11,r10,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r10.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// stb r11,48(r30)
	REX_STORE_U8(ctx.r30.u32 + 48, ctx.r11.u8);
	// bl 0x8228b018
	ctx.lr = 0x8211CBB0;
	sub_8228B018(ctx, base);
	// li r10,200
	ctx.r10.s64 = 200;
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r28,172(r30)
	REX_STORE_U32(ctx.r30.u32 + 172, ctx.r28.u32);
	// divw r10,r3,r10
	ctx.r10.u64 = static_cast<u32>((ctx.r10.s32 && !(ctx.r3.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r3.s32 / ctx.r10.s32 : 0);
	// stw r28,176(r30)
	REX_STORE_U32(ctx.r30.u32 + 176, ctx.r28.u32);
	// mulli r10,r10,200
	ctx.r10.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(200));
	// stb r9,56(r30)
	REX_STORE_U8(ctx.r30.u32 + 56, ctx.r9.u8);
	// subf r10,r10,r3
	ctx.r10.u64 = ctx.r3.u64 - ctx.r10.u64;
	// addi r10,r10,-100
	ctx.r10.s64 = ctx.r10.s64 + -100;
	// stw r10,168(r30)
	REX_STORE_U32(ctx.r30.u32 + 168, ctx.r10.u32);
	// lwz r10,228(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 228);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,228(r11)
	REX_STORE_U32(ctx.r11.u32 + 228, ctx.r10.u32);
	// lwz r11,80(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// lwz r10,3080(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 3080);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,3080(r11)
	REX_STORE_U32(ctx.r11.u32 + 3080, ctx.r10.u32);
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// lwz r10,588(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 588);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,588(r11)
	REX_STORE_U32(ctx.r11.u32 + 588, ctx.r10.u32);
	// lbz r11,48(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 48);
	// stb r28,184(r30)
	REX_STORE_U8(ctx.r30.u32 + 184, ctx.r28.u8);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// lis r11,-32134
	ctx.r11.s64 = -2105933824;
	// lwz r3,22080(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 22080);
	// bne 0x8211cc74
	if (!ctx.cr0.eq) goto loc_8211CC74;
	// bl 0x82166478
	ctx.lr = 0x8211CC24;
	sub_82166478(ctx, base);
	// subfic r11,r3,60
	ctx.xer.ca = ctx.r3.u32 <= 60;
	ctx.r11.u64 = static_cast<u64>(60) - ctx.r3.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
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
	ctx.lr = 0x8211CC44;
	sub_8228B018(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r10,50
	ctx.r10.s64 = 50;
	// lfd f0,27832(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 27832);
	// divw r11,r3,r10
	ctx.r11.u64 = static_cast<u32>((ctx.r10.s32 && !(ctx.r3.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r3.s32 / ctx.r10.s32 : 0);
	// mulli r11,r11,50
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(50));
	// subf r11,r11,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r11.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r31)
	REX_STORE_U64(ctx.r31.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 80);
	// fcfid f13,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f13.s64);
	// fmadd f0,f13,f0,f31
	ctx.f0.f64 = std::fma(ctx.f13.f64, ctx.f0.f64, ctx.f31.f64);
	// b 0x8211ccc4
	goto loc_8211CCC4;
loc_8211CC74:
	// bl 0x82166478
	ctx.lr = 0x8211CC78;
	sub_82166478(ctx, base);
	// addi r11,r3,-60
	ctx.r11.s64 = ctx.r3.s64 + -60;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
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
	ctx.lr = 0x8211CC98;
	sub_8228B018(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r10,50
	ctx.r10.s64 = 50;
	// lfd f0,27832(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 27832);
	// divw r11,r3,r10
	ctx.r11.u64 = static_cast<u32>((ctx.r10.s32 && !(ctx.r3.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r3.s32 / ctx.r10.s32 : 0);
	// mulli r11,r11,50
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(50));
	// subf r11,r11,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r11.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r31)
	REX_STORE_U64(ctx.r31.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 80);
	// fcfid f13,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f13.s64);
	// fnmadd f0,f13,f0,f31
	ctx.f0.f64 = -std::fma(ctx.f13.f64, ctx.f0.f64, ctx.f31.f64);
loc_8211CCC4:
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// stfd f0,24(r30)
	REX_STORE_U64(ctx.r30.u32 + 24, ctx.f0.u64);
	// lwz r10,80(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// li r4,24
	ctx.r4.s64 = 24;
	// lwz r9,108(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 108);
	// lwz r10,3200(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 3200);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,108(r11)
	REX_STORE_U32(ctx.r11.u32 + 108, ctx.r10.u32);
	// lwz r11,80(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// lwz r3,1232(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 1232);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8211CCFC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,180(r30)
	REX_STORE_U32(ctx.r30.u32 + 180, ctx.r3.u32);
	// beq 0x8211cd80
	if (ctx.cr0.eq) goto loc_8211CD80;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8211CD18;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,180(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 180);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8211CD34;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f13,8(r30)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r30.u32 + 8);
	// lwz r3,180(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 180);
	// lfd f0,15416(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 15416);
	// addi r11,r31,80
	ctx.r11.s64 = ctx.r31.s64 + 80;
	// fmul f0,f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r4,80(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8211CD68;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,180(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 180);
	// fmr f1,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8211CD80;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8211CD80:
	// stw r28,204(r30)
	REX_STORE_U32(ctx.r30.u32 + 204, ctx.r28.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r31,144
	ctx.r1.s64 = ctx.r31.s64 + 144;
	// lfd f30,-56(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82135A20) {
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
	// bl 0x82135700
	ctx.lr = 0x82135A40;
	sub_82135700(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82135a50
	if (ctx.cr0.eq) goto loc_82135A50;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f3440
	ctx.lr = 0x82135A50;
	sub_822F3440(ctx, base);
loc_82135A50:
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

DEFINE_REX_FUNC(sub_82136F08) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// li r0,0
	ctx.r0.s64 = 0;
	// stw r0,4(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 4, ctx.r0.u32);
	// bl 0x822f3368
	ctx.lr = 0x82136F18;
	__savegprlr_28(ctx, base);
	// addi r31,r1,-128
	ctx.r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stw r30,148(r31)
	REX_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// stw r30,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
loc_82136F34:
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82136f5c
	if (ctx.cr6.eq) goto loc_82136F5C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821365b0
	ctx.lr = 0x82136F48;
	sub_821365B0(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r30,r30,32
	ctx.r30.s64 = ctx.r30.s64 + 32;
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// stw r30,148(r31)
	REX_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// b 0x82136f34
	goto loc_82136F34;
loc_82136F5C:
	// addi r1,r31,128
	ctx.r1.s64 = ctx.r31.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82137E80) {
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
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,6216
	ctx.r11.s64 = ctx.r11.s64 + 6216;
	// addi r10,r10,6172
	ctx.r10.s64 = ctx.r10.s64 + 6172;
	// addi r9,r9,6160
	ctx.r9.s64 = ctx.r9.s64 + 6160;
	// stw r30,132(r31)
	REX_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r10,72(r30)
	REX_STORE_U32(ctx.r30.u32 + 72, ctx.r10.u32);
	// stw r9,768(r30)
	REX_STORE_U32(ctx.r30.u32 + 768, ctx.r9.u32);
	// lwz r3,772(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 772);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82137ee4
	if (ctx.cr0.eq) goto loc_82137EE4;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82137EE4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82137EE4:
	// lwz r3,776(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 776);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82137f04
	if (ctx.cr0.eq) goto loc_82137F04;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82137F04;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82137F04:
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// lwz r10,2700(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 2700);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82137f1c
	if (ctx.cr6.eq) goto loc_82137F1C;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,2700(r11)
	REX_STORE_U32(ctx.r11.u32 + 2700, ctx.r10.u32);
loc_82137F1C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x820fc450
	ctx.lr = 0x82137F24;
	sub_820FC450(ctx, base);
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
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

DEFINE_REX_FUNC(sub_8213D464) {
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
	// addi r3,r31,832
	ctx.r3.s64 = ctx.r31.s64 + 832;
	// bl 0x820c22d0
	ctx.lr = 0x8213D47C;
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

DEFINE_REX_FUNC(sub_8213E1E8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-224
	ctx.r31.s64 = ctx.r12.s64 + -224;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x820c22d0
	ctx.lr = 0x8213E200;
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

DEFINE_REX_FUNC(sub_8213F658) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r3,84
	ctx.r10.s64 = ctx.r3.s64 + 84;
	// li r8,5
	ctx.r8.s64 = 5;
	// stw r11,108(r3)
	REX_STORE_U32(ctx.r3.u32 + 108, ctx.r11.u32);
	// lis r11,-32136
	ctx.r11.s64 = -2106064896;
	// lwz r11,11100(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 11100);
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r9,r9,255
	ctx.r9.s64 = ctx.r9.s64 + 255;
	// stw r9,112(r3)
	REX_STORE_U32(ctx.r3.u32 + 112, ctx.r9.u32);
loc_8213F684:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8213f6a8
	if (ctx.cr6.eq) goto loc_8213F6A8;
	// lwz r7,108(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 108);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r7,292(r9)
	REX_STORE_U32(ctx.r9.u32 + 292, ctx.r7.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r7,112(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 112);
	// stw r7,296(r9)
	REX_STORE_U32(ctx.r9.u32 + 296, ctx.r7.u32);
loc_8213F6A8:
	// addic. r8,r8,-1
	ctx.xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x8213f684
	if (!ctx.cr0.eq) goto loc_8213F684;
	// lis r11,-32147
	ctx.r11.s64 = -2106785792;
	// addi r9,r11,1840
	ctx.r9.s64 = ctx.r11.s64 + 1840;
	// addi r11,r9,4
	ctx.r11.s64 = ctx.r9.s64 + 4;
loc_8213F6C0:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r6,r9,84
	ctx.r6.s64 = ctx.r9.s64 + 84;
	// lwz r7,-4(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
	// stw r7,260(r8)
	REX_STORE_U32(ctx.r8.u32 + 260, ctx.r7.u32);
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r7,268(r8)
	REX_STORE_U32(ctx.r8.u32 + 268, ctx.r7.u32);
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r7,276(r8)
	REX_STORE_U32(ctx.r8.u32 + 276, ctx.r7.u32);
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// stw r8,284(r7)
	REX_STORE_U32(ctx.r7.u32 + 284, ctx.r8.u32);
	// blt cr6,0x8213f6c0
	if (ctx.cr6.lt) goto loc_8213F6C0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821442F0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-560
	ctx.r31.s64 = ctx.r12.s64 + -560;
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
	ctx.lr = 0x82144308;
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

DEFINE_REX_FUNC(sub_82145500) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-480
	ctx.r31.s64 = ctx.r12.s64 + -480;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// rlwinm. r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82145530
	if (ctx.cr0.eq) goto loc_82145530;
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// rlwinm r11,r11,0,24,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// bl 0x820c22d0
	ctx.lr = 0x82145530;
	sub_820C22D0(ctx, base);
loc_82145530:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82147978) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-1088
	ctx.r31.s64 = ctx.r12.s64 + -1088;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,352
	ctx.r3.s64 = ctx.r31.s64 + 352;
	// bl 0x820c22d0
	ctx.lr = 0x82147990;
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

DEFINE_REX_FUNC(sub_82147D70) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-1088
	ctx.r31.s64 = ctx.r12.s64 + -1088;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// bl 0x820c22d0
	ctx.lr = 0x82147D88;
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

DEFINE_REX_FUNC(sub_821492A8) {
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
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,18480
	ctx.r11.s64 = ctx.r11.s64 + 18480;
	// addi r10,r10,18440
	ctx.r10.s64 = ctx.r10.s64 + 18440;
	// stw r30,132(r31)
	REX_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r10,72(r30)
	REX_STORE_U32(ctx.r30.u32 + 72, ctx.r10.u32);
	// lwz r3,112(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 112);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82149300
	if (ctx.cr0.eq) goto loc_82149300;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82149300;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82149300:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,108(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 108);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,55
	ctx.r4.s64 = 55;
	// stw r11,112(r30)
	REX_STORE_U32(ctx.r30.u32 + 112, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82149324;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82289738
	ctx.lr = 0x8214932C;
	sub_82289738(ctx, base);
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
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

DEFINE_REX_FUNC(sub_8214E3C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-400
	ctx.r31.s64 = ctx.r12.s64 + -400;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,272
	ctx.r3.s64 = ctx.r31.s64 + 272;
	// bl 0x820c22d0
	ctx.lr = 0x8214E3E0;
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

DEFINE_REX_FUNC(sub_82150C08) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3350
	ctx.lr = 0x82150C10;
	__savegprlr_22(ctx, base);
	// stfd f30,-104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -104, ctx.f30.u64);
	// stfd f31,-96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -96, ctx.f31.u64);
	// addi r31,r1,-320
	ctx.r31.s64 = ctx.r1.s64 + -320;
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287128
	ctx.lr = 0x82150C34;
	sub_82287128(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r10,1
	ctx.r10.s64 = 1;
	// lfd f0,80(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 80);
	// lfd f31,10456(r11)
	ctx.f31.u64 = REX_LOAD_U64(ctx.r11.u32 + 10456);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fcmpu cr6,f0,f31
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// lfd f30,-31176(r11)
	ctx.f30.u64 = REX_LOAD_U64(ctx.r11.u32 + -31176);
	// lwz r11,88(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 88);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stb r10,72(r11)
	REX_STORE_U8(ctx.r11.u32 + 72, ctx.r10.u8);
	// ble cr6,0x82150c94
	if (!ctx.cr6.gt) goto loc_82150C94;
	// lfd f1,80(r30)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r30.u32 + 80);
	// bl 0x822f3f68
	ctx.lr = 0x82150C68;
	sub_822F3F68(ctx, base);
	// fmul f0,f1,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f1.f64 * ctx.f30.f64;
	// addi r11,r31,80
	ctx.r11.s64 = ctx.r31.s64 + 80;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r7,80(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x8228fe58
	ctx.lr = 0x82150C90;
	sub_8228FE58(ctx, base);
	// b 0x82150ca8
	goto loc_82150CA8;
loc_82150C94:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x82287030
	ctx.lr = 0x82150CA8;
	sub_82287030(ctx, base);
loc_82150CA8:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x82150CB4;
	sub_822870E8(ctx, base);
	// li r7,480
	ctx.r7.s64 = 480;
	// li r6,640
	ctx.r6.s64 = 640;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287490
	ctx.lr = 0x82150CCC;
	sub_82287490(ctx, base);
	// lwz r11,88(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 88);
	// li r26,0
	ctx.r26.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stb r26,72(r11)
	REX_STORE_U8(ctx.r11.u32 + 72, ctx.r26.u8);
	// bl 0x82287128
	ctx.lr = 0x82150CE8;
	sub_82287128(ctx, base);
	// lwz r11,92(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 92);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82150f04
	if (ctx.cr6.eq) goto loc_82150F04;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82150D0C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,92(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 92);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82150D20;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82150f04
	if (!ctx.cr0.eq) goto loc_82150F04;
	// lwz r3,92(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 92);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82150D3C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,88(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 88);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,2644(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 2644);
	// bl 0x822870e0
	ctx.lr = 0x82150D50;
	sub_822870E0(ctx, base);
	// li r6,255
	ctx.r6.s64 = 255;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r4,255
	ctx.r4.s64 = 255;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x82287030
	ctx.lr = 0x82150D64;
	sub_82287030(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x82150D70;
	sub_822870E8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287128
	ctx.lr = 0x82150D7C;
	sub_82287128(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
	// addi r22,r11,23112
	ctx.r22.s64 = ctx.r11.s64 + 23112;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r23,-32134
	ctx.r23.s64 = -2105933824;
	// addi r25,r11,6287
	ctx.r25.s64 = ctx.r11.s64 + 6287;
loc_82150D94:
	// lwz r11,104(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 104);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82150ef8
	if (ctx.cr0.eq) goto loc_82150EF8;
	// lwz r10,108(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 108);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r27,r11
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82150ef8
	if (!ctx.cr6.lt) goto loc_82150EF8;
	// lwz r11,104(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 104);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82150dd4
	if (ctx.cr0.eq) goto loc_82150DD4;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r10,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r27,r10
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82150dd8
	if (ctx.cr6.lt) goto loc_82150DD8;
loc_82150DD4:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_82150DD8:
	// lwzx r28,r26,r11
	ctx.r28.u64 = REX_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82150eec
	if (ctx.cr6.lt) goto loc_82150EEC;
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// bgt cr6,0x82150eec
	if (ctx.cr6.gt) goto loc_82150EEC;
	// lwz r11,60(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 60);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r10,88(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 88);
	// addi r11,r11,658
	ctx.r11.s64 = ctx.r11.s64 + 658;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x822870e0
	ctx.lr = 0x82150E10;
	sub_822870E0(ctx, base);
	// addi r4,r28,64
	ctx.r4.s64 = ctx.r28.s64 + 64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x82150E1C;
	sub_822870E8(ctx, base);
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x820c2588
	ctx.lr = 0x82150E28;
	sub_820C2588(ctx, base);
	// lbz r11,80(r28)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r28.u32 + 80);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82150e44
	if (ctx.cr0.eq) goto loc_82150E44;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x820c2480
	ctx.lr = 0x82150E44;
	sub_820C2480(ctx, base);
loc_82150E44:
	// addi r4,r28,28
	ctx.r4.s64 = ctx.r28.s64 + 28;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x820c2588
	ctx.lr = 0x82150E50;
	sub_820C2588(ctx, base);
	// addi r5,r31,144
	ctx.r5.s64 = ctx.r31.s64 + 144;
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// lwz r4,22080(r23)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r23.u32 + 22080);
	// bl 0x82280c08
	ctx.lr = 0x82150E60;
	sub_82280C08(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x820c9040
	ctx.lr = 0x82150E74;
	sub_820C9040(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// bl 0x820c2070
	ctx.lr = 0x82150E84;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x820c2070
	ctx.lr = 0x82150E94;
	sub_820C2070(ctx, base);
	// lbz r11,81(r28)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r28.u32 + 81);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82150eb0
	if (ctx.cr0.eq) goto loc_82150EB0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x820c9140
	ctx.lr = 0x82150EB0;
	sub_820C9140(ctx, base);
loc_82150EB0:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,24(r28)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r28.u32 + 24);
	// li r7,18
	ctx.r7.s64 = 18;
	// addi r6,r31,112
	ctx.r6.s64 = ctx.r31.s64 + 112;
	// addi r5,r28,8
	ctx.r5.s64 = ctx.r28.s64 + 8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,96(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82150EDC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x820c2070
	ctx.lr = 0x82150EEC;
	sub_820C2070(ctx, base);
loc_82150EEC:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// b 0x82150d94
	goto loc_82150D94;
loc_82150EF8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287128
	ctx.lr = 0x82150F04;
	sub_82287128(ctx, base);
loc_82150F04:
	// lfd f0,80(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 80);
	// fcmpu cr6,f0,f31
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x82150f78
	if (!ctx.cr6.gt) goto loc_82150F78;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287128
	ctx.lr = 0x82150F1C;
	sub_82287128(ctx, base);
	// lfd f1,80(r30)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r30.u32 + 80);
	// bl 0x822f3f68
	ctx.lr = 0x82150F24;
	sub_822F3F68(ctx, base);
	// fmul f0,f1,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f1.f64 * ctx.f30.f64;
	// addi r11,r31,80
	ctx.r11.s64 = ctx.r31.s64 + 80;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r7,80(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x8228fe58
	ctx.lr = 0x82150F4C;
	sub_8228FE58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822870e8
	ctx.lr = 0x82150F58;
	sub_822870E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82150868
	ctx.lr = 0x82150F68;
	sub_82150868(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287128
	ctx.lr = 0x82150F74;
	sub_82287128(ctx, base);
	// b 0x82150f88
	goto loc_82150F88;
loc_82150F78:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82150868
	ctx.lr = 0x82150F88;
	sub_82150868(ctx, base);
loc_82150F88:
	// addi r1,r31,320
	ctx.r1.s64 = ctx.r31.s64 + 320;
	// lfd f30,-104(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8216B368) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x8216B370;
	__savegprlr_27(ctx, base);
	// addi r31,r1,-592
	ctx.r31.s64 = ctx.r1.s64 + -592;
	// stwu r1,-592(r1)
	ea = -592 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x820c2070
	ctx.lr = 0x8216B398;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x820c2070
	ctx.lr = 0x8216B3A8;
	sub_820C2070(ctx, base);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8216b51c
	if (ctx.cr0.eq) goto loc_8216B51C;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8216b464
	if (ctx.cr0.eq) goto loc_8216B464;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r31,288
	ctx.r3.s64 = ctx.r31.s64 + 288;
	// addi r4,r11,-11116
	ctx.r4.s64 = ctx.r11.s64 + -11116;
	// bl 0x820c2588
	ctx.lr = 0x8216B3C8;
	sub_820C2588(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r5,r30,1
	ctx.r5.s64 = ctx.r30.s64 + 1;
	// addi r4,r11,-11160
	ctx.r4.s64 = ctx.r11.s64 + -11160;
	// addi r3,r31,416
	ctx.r3.s64 = ctx.r31.s64 + 416;
	// bl 0x8228cce0
	ctx.lr = 0x8216B3DC;
	sub_8228CCE0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r11,-32134
	ctx.r11.s64 = -2105933824;
	// addi r5,r31,288
	ctx.r5.s64 = ctx.r31.s64 + 288;
	// addi r29,r11,22080
	ctx.r29.s64 = ctx.r11.s64 + 22080;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// lwz r4,0(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82280c08
	ctx.lr = 0x8216B3F8;
	sub_82280C08(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r31,480
	ctx.r3.s64 = ctx.r31.s64 + 480;
	// bl 0x820c9510
	ctx.lr = 0x8216B408;
	sub_820C9510(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r30,-1
	ctx.r30.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x820c2398
	ctx.lr = 0x8216B420;
	sub_820C2398(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,480
	ctx.r3.s64 = ctx.r31.s64 + 480;
	// bl 0x820c2070
	ctx.lr = 0x8216B430;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// bl 0x820c2070
	ctx.lr = 0x8216B440;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,416
	ctx.r3.s64 = ctx.r31.s64 + 416;
	// bl 0x820c2070
	ctx.lr = 0x8216B450;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,288
	ctx.r3.s64 = ctx.r31.s64 + 288;
	// bl 0x820c2070
	ctx.lr = 0x8216B460;
	sub_820C2070(ctx, base);
	// b 0x8216b4c4
	goto loc_8216B4C4;
loc_8216B464:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r31,256
	ctx.r3.s64 = ctx.r31.s64 + 256;
	// addi r4,r11,-11116
	ctx.r4.s64 = ctx.r11.s64 + -11116;
	// bl 0x820c2588
	ctx.lr = 0x8216B474;
	sub_820C2588(ctx, base);
	// lis r11,-32134
	ctx.r11.s64 = -2105933824;
	// addi r5,r31,256
	ctx.r5.s64 = ctx.r31.s64 + 256;
	// addi r29,r11,22080
	ctx.r29.s64 = ctx.r11.s64 + 22080;
	// addi r3,r31,352
	ctx.r3.s64 = ctx.r31.s64 + 352;
	// lwz r4,0(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82280c08
	ctx.lr = 0x8216B48C;
	sub_82280C08(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r30,-1
	ctx.r30.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x820c2398
	ctx.lr = 0x8216B4A4;
	sub_820C2398(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,352
	ctx.r3.s64 = ctx.r31.s64 + 352;
	// bl 0x820c2070
	ctx.lr = 0x8216B4B4;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,256
	ctx.r3.s64 = ctx.r31.s64 + 256;
	// bl 0x820c2070
	ctx.lr = 0x8216B4C4;
	sub_820C2070(ctx, base);
loc_8216B4C4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// addi r4,r11,-11176
	ctx.r4.s64 = ctx.r11.s64 + -11176;
	// bl 0x820c2588
	ctx.lr = 0x8216B4D4;
	sub_820C2588(ctx, base);
	// addi r5,r31,192
	ctx.r5.s64 = ctx.r31.s64 + 192;
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// lwz r4,0(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82280c08
	ctx.lr = 0x8216B4E4;
	sub_82280C08(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x820c2398
	ctx.lr = 0x8216B4F8;
	sub_820C2398(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// bl 0x820c2070
	ctx.lr = 0x8216B508;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// bl 0x820c2070
	ctx.lr = 0x8216B518;
	sub_820C2070(ctx, base);
	// b 0x8216b5cc
	goto loc_8216B5CC;
loc_8216B51C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// addi r4,r11,-11192
	ctx.r4.s64 = ctx.r11.s64 + -11192;
	// bl 0x820c2588
	ctx.lr = 0x8216B52C;
	sub_820C2588(ctx, base);
	// lis r29,-32134
	ctx.r29.s64 = -2105933824;
	// addi r5,r31,224
	ctx.r5.s64 = ctx.r31.s64 + 224;
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// lwz r4,22080(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 22080);
	// bl 0x82280c08
	ctx.lr = 0x8216B540;
	sub_82280C08(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r30,-1
	ctx.r30.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x820c2398
	ctx.lr = 0x8216B558;
	sub_820C2398(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// bl 0x820c2070
	ctx.lr = 0x8216B568;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// bl 0x820c2070
	ctx.lr = 0x8216B578;
	sub_820C2070(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// addi r4,r11,-11208
	ctx.r4.s64 = ctx.r11.s64 + -11208;
	// bl 0x820c2588
	ctx.lr = 0x8216B588;
	sub_820C2588(ctx, base);
	// addi r5,r31,160
	ctx.r5.s64 = ctx.r31.s64 + 160;
	// addi r3,r31,512
	ctx.r3.s64 = ctx.r31.s64 + 512;
	// lwz r4,22080(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 22080);
	// bl 0x82280c08
	ctx.lr = 0x8216B598;
	sub_82280C08(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x820c2398
	ctx.lr = 0x8216B5AC;
	sub_820C2398(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,512
	ctx.r3.s64 = ctx.r31.s64 + 512;
	// bl 0x820c2070
	ctx.lr = 0x8216B5BC;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// bl 0x820c2070
	ctx.lr = 0x8216B5CC;
	sub_820C2070(ctx, base);
loc_8216B5CC:
	// li r3,324
	ctx.r3.s64 = 324;
	// bl 0x822f2330
	ctx.lr = 0x8216B5D4;
	sub_822F2330(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8216b600
	if (ctx.cr0.eq) goto loc_8216B600;
	// addi r8,r31,96
	ctx.r8.s64 = ctx.r31.s64 + 96;
	// addi r7,r31,128
	ctx.r7.s64 = ctx.r31.s64 + 128;
	// li r6,260
	ctx.r6.s64 = 260;
	// li r5,430
	ctx.r5.s64 = 430;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82145918
	ctx.lr = 0x8216B5F8;
	sub_82145918(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x8216b604
	goto loc_8216B604;
loc_8216B600:
	// li r5,0
	ctx.r5.s64 = 0;
loc_8216B604:
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// li r4,29
	ctx.r4.s64 = 29;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,188(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 188);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8216B61C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x820c2070
	ctx.lr = 0x8216B62C;
	sub_820C2070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x820c2070
	ctx.lr = 0x8216B63C;
	sub_820C2070(ctx, base);
	// addi r1,r31,592
	ctx.r1.s64 = ctx.r31.s64 + 592;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82178A58) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x82178A60;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// stw r31,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
loc_82178A7C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// add r4,r31,r27
	ctx.r4.u64 = ctx.r31.u64 + ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82177f80
	ctx.lr = 0x82178A8C;
	sub_82177F80(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82178aa8
	if (ctx.cr0.eq) goto loc_82178AA8;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// slw r11,r11,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r31.u8 & 0x3F));
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_82178AA8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// cmplwi cr6,r31,4
	ctx.cr6.Compare<u32>(ctx.r31.u32, 4, ctx.xer);
	// blt cr6,0x82178a7c
	if (ctx.cr6.lt) goto loc_82178A7C;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8217B7B8) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r11,r11,9872
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(9872));
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,19764(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 19764);
	// rlwinm. r10,r10,30,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8217b804
	if (!ctx.cr0.eq) goto loc_8217B804;
	// rlwimi r4,r5,1,27,30
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0x1E) | (ctx.r4.u64 & 0xFFFFFFFFFFFFFFE1);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// clrlwi r10,r4,27
	ctx.r10.u64 = ctx.r4.u32 & 0x1F;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rlwimi r6,r10,8,0,23
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r6.u64 & 0xFFFFFFFF000000FF);
	// addi r3,r11,204
	ctx.r3.s64 = ctx.r11.s64 + 204;
	// stw r6,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
	// bl 0x8217b040
	ctx.lr = 0x8217B804;
	sub_8217B040(ctx, base);
loc_8217B804:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8217C6A8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,11572(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 11572);
	// lwz r10,11568(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 11568);
	// rlwimi r10,r4,5,24,26
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 5) & 0xE0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF1F);
	// stw r10,11568(r3)
	REX_STORE_U32(ctx.r3.u32 + 11568, ctx.r10.u32);
	// rlwinm. r9,r11,0,0,0
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beqlr 
	if (ctx.cr0.eq) return;
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// lwz r11,11568(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 11568);
	// bne 0x8217c6ec
	if (!ctx.cr0.eq) goto loc_8217C6EC;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// andi. r10,r11,4112
	ctx.r10.u64 = ctx.r11.u64 & 4112;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// rlwinm r10,r10,12,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 12) & 0xFFFF0000;
	// rlwinm r10,r10,0,12,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
	// rlwinm r10,r10,0,4,2
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFEFFFFFFF;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
loc_8217C6EC:
	// stw r11,10424(r3)
	REX_STORE_U32(ctx.r3.u32 + 10424, ctx.r11.u32);
	// stw r11,10456(r3)
	REX_STORE_U32(ctx.r3.u32 + 10456, ctx.r11.u32);
	// stw r11,10460(r3)
	REX_STORE_U32(ctx.r3.u32 + 10460, ctx.r11.u32);
	// stw r11,10464(r3)
	REX_STORE_U32(ctx.r3.u32 + 10464, ctx.r11.u32);
	// ld r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 16);
	// ori r11,r11,1024
	ctx.r11.u64 = ctx.r11.u64 | 1024;
	// std r11,16(r3)
	REX_STORE_U64(ctx.r3.u32 + 16, ctx.r11.u64);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// std r11,16(r3)
	REX_STORE_U64(ctx.r3.u32 + 16, ctx.r11.u64);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// std r11,16(r3)
	REX_STORE_U64(ctx.r3.u32 + 16, ctx.r11.u64);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// std r11,16(r3)
	REX_STORE_U64(ctx.r3.u32 + 16, ctx.r11.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8217DFB0) {
	REX_FUNC_PROLOGUE();
	// add r11,r3,r4
	ctx.r11.u64 = ctx.r3.u64 + ctx.r4.u64;
	// lbz r11,11722(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 11722);
	// rlwinm r3,r11,31,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8217E6B0) {
	REX_FUNC_PROLOGUE();
	// addi r10,r4,32
	ctx.r10.s64 = ctx.r4.s64 + 32;
	// li r9,1
	ctx.r9.s64 = 1;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// rldicr r9,r9,63,63
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// mulli r11,r4,24
	ctx.r11.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(24));
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,1024
	ctx.r11.s64 = ctx.r11.s64 + 1024;
	// srd r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r9.u64 >> (ctx.r10.u8 & 0x7F));
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// rlwimi r9,r5,22,5,9
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 22) & 0x7C00000) | (ctx.r9.u64 & 0xFFFFFFFFF83FFFFF);
	// stw r9,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
	// ld r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 24);
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// std r11,24(r3)
	REX_STORE_U64(ctx.r3.u32 + 24, ctx.r11.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82181738) {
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
	// lwz r11,28(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// rlwinm r4,r11,4,28,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xF;
	// bl 0x821804b8
	ctx.lr = 0x82181760;
	sub_821804B8(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r11,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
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

DEFINE_REX_FUNC(sub_82182E48) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x82182E50;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82182f04
	if (ctx.cr6.eq) goto loc_82182F04;
	// lwz r10,10768(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 10768);
	// lwz r11,10780(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 10780);
	// subf r9,r30,r11
	ctx.r9.u64 = ctx.r11.u64 - ctx.r30.u64;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82182f04
	if (!ctx.cr6.lt) goto loc_82182F04;
	// lwz r11,10780(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 10780);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82182ea0
	if (!ctx.cr6.eq) goto loc_82182EA0;
	// lwz r11,12944(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12944);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82182f04
	if (!ctx.cr6.eq) goto loc_82182F04;
	// bl 0x82183478
	ctx.lr = 0x82182EA0;
	sub_82183478(ctx, base);
loc_82182EA0:
	// lwz r10,10768(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 10768);
	// lwz r11,10780(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 10780);
	// subf r9,r30,r11
	ctx.r9.u64 = ctx.r11.u64 - ctx.r30.u64;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82182f04
	if (!ctx.cr6.lt) goto loc_82182F04;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82186ac0
	ctx.lr = 0x82182ECC;
	sub_82186AC0(ctx, base);
	// b 0x82182ee0
	goto loc_82182EE0;
loc_82182ED0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82186c70
	ctx.lr = 0x82182ED8;
	sub_82186C70(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82182efc
	if (ctx.cr0.eq) goto loc_82182EFC;
loc_82182EE0:
	// lwz r10,10768(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 10768);
	// lwz r11,10780(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 10780);
	// subf r9,r30,r11
	ctx.r9.u64 = ctx.r11.u64 - ctx.r30.u64;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82182ed0
	if (ctx.cr6.lt) goto loc_82182ED0;
loc_82182EFC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82186af0
	ctx.lr = 0x82182F04;
	sub_82186AF0(ctx, base);
loc_82182F04:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82188F10) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f335c
	ctx.lr = 0x82188F18;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r30,r6,-4
	ctx.r30.s64 = ctx.r6.s64 + -4;
	// lis r25,-32768
	ctx.r25.s64 = -2147483648;
	// lwz r4,48(r26)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r26.u32 + 48);
loc_82188F30:
	// cntlzd r11,r31
	ctx.r11.u64 = ctx.r31.u64 == 0 ? 64 : __builtin_clzll(ctx.r31.u64);
	// lwz r9,52(r26)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r26.u32 + 52);
	// clrldi r8,r11,32
	ctx.r8.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// rlwinm r10,r11,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r30,r10,r30
	ctx.r30.u64 = ctx.r10.u64 + ctx.r30.u64;
	// add r27,r11,r5
	ctx.r27.u64 = ctx.r11.u64 + ctx.r5.u64;
	// sld r31,r31,r8
	ctx.r31.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r31.u64 << (ctx.r8.u8 & 0x7F));
	// not r11,r31
	ctx.r11.u64 = ~ctx.r31.u64;
	// cntlzd r28,r11
	ctx.r28.u64 = ctx.r11.u64 == 0 ? 64 : __builtin_clzll(ctx.r11.u64);
	// rlwinm r29,r28,4,0,27
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r29,3
	ctx.r11.s64 = ctx.r29.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82188fa4
	if (ctx.cr6.lt) goto loc_82188FA4;
	// li r8,16
	ctx.r8.s64 = 16;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82188538
	ctx.lr = 0x82188F88;
	sub_82188538(ctx, base);
	// clrldi r10,r28,32
	ctx.r10.u64 = ctx.r28.u64 & 0xFFFFFFFF;
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r5,r29,r27
	ctx.r5.u64 = ctx.r29.u64 + ctx.r27.u64;
	// sld r31,r31,r10
	ctx.r31.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r31.u64 << (ctx.r10.u8 & 0x7F));
	// b 0x82189068
	goto loc_82189068;
loc_82188FA4:
	// clrlwi r11,r4,28
	ctx.r11.u64 = ctx.r4.u32 & 0xF;
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// bne cr6,0x82188fbc
	if (!ctx.cr6.eq) goto loc_82188FBC;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stwu r11,4(r4)
	ea = 4 + ctx.r4.u32;
	REX_STORE_U32(ea, ctx.r11.u32);
	ctx.r4.u32 = ea;
	// b 0x82189000
	goto loc_82189000;
loc_82188FBC:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82188fd8
	if (!ctx.cr6.eq) goto loc_82188FD8;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stwu r11,4(r4)
	ea = 4 + ctx.r4.u32;
	REX_STORE_U32(ea, ctx.r11.u32);
	ctx.r4.u32 = ea;
	// stwu r10,4(r4)
	ea = 4 + ctx.r4.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r4.u32 = ea;
	// b 0x82189000
	goto loc_82189000;
loc_82188FD8:
	// cmplwi cr6,r11,12
	ctx.cr6.Compare<u32>(ctx.r11.u32, 12, ctx.xer);
	// bne cr6,0x82189000
	if (!ctx.cr6.eq) goto loc_82189000;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stwu r11,4(r4)
	ea = 4 + ctx.r4.u32;
	REX_STORE_U32(ea, ctx.r11.u32);
	ctx.r4.u32 = ea;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_82189000:
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// add r5,r29,r27
	ctx.r5.u64 = ctx.r29.u64 + ctx.r27.u64;
	// rlwinm r11,r11,16,0,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF0000;
	// or r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 | ctx.r27.u64;
	// stwu r11,4(r4)
	ea = 4 + ctx.r4.u32;
	REX_STORE_U32(ea, ctx.r11.u32);
	ctx.r4.u32 = ea;
loc_82189014:
	// addi r11,r30,4
	ctx.r11.s64 = ctx.r30.s64 + 4;
	// addi r10,r30,20
	ctx.r10.s64 = ctx.r30.s64 + 20;
	// addi r9,r30,36
	ctx.r9.s64 = ctx.r30.s64 + 36;
	// addi r8,r30,52
	ctx.r8.s64 = ctx.r30.s64 + 52;
	// addic. r28,r28,-1
	ctx.xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r4,4
	ctx.r11.s64 = ctx.r4.s64 + 4;
	// lvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r4,20
	ctx.r10.s64 = ctx.r4.s64 + 20;
	// lvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r4,36
	ctx.r9.s64 = ctx.r4.s64 + 36;
	// lvx128 v11,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r4,52
	ctx.r8.s64 = ctx.r4.s64 + 52;
	// addi r30,r30,64
	ctx.r30.s64 = ctx.r30.s64 + 64;
	// addi r4,r4,64
	ctx.r4.s64 = ctx.r4.s64 + 64;
	// stvx v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rldicr r31,r31,1,62
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// stvx v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v11,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bne 0x82189014
	if (!ctx.cr0.eq) goto loc_82189014;
loc_82189068:
	// cmpldi cr6,r31,0
	ctx.cr6.Compare<u64>(ctx.r31.u64, 0, ctx.xer);
	// bne cr6,0x82188f30
	if (!ctx.cr6.eq) goto loc_82188F30;
	// stw r4,48(r26)
	REX_STORE_U32(ctx.r26.u32 + 48, ctx.r4.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33ac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821943A8) {
	REX_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x821951f8
	REX_MUSTTAIL return sub_821951F8(ctx, base);
}

DEFINE_REX_FUNC(sub_82194580) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8267037c
	ctx.lr = 0x8219459C;
	__imp__RtlInitAnsiString(ctx, base);
	// li r11,-3
	ctx.r11.s64 = -3;
	// li r8,16448
	ctx.r8.s64 = 16448;
	// li r7,7
	ctx.r7.s64 = 7;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// stw r11,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// li r11,64
	ctx.r11.s64 = 64;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// stw r11,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// stw r11,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// bl 0x8267046c
	ctx.lr = 0x821945D0;
	__imp__NtOpenFile(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x82194618
	if (ctx.cr0.lt) goto loc_82194618;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// li r7,13
	ctx.r7.s64 = 13;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r11,80(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x8267047c
	ctx.lr = 0x821945F8;
	__imp__NtSetInformationFile(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x8267041c
	ctx.lr = 0x82194604;
	__imp__NtClose(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x82194614
	if (ctx.cr6.lt) goto loc_82194614;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82194620
	goto loc_82194620;
loc_82194614:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82194618:
	// bl 0x821951a0
	ctx.lr = 0x8219461C;
	sub_821951A0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82194620:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82198738) {
	REX_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8267065c
	REX_MUSTTAIL return __imp__NetDll_XNetQosRelease(ctx, base);
}

DEFINE_REX_FUNC(sub_821995B0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,9
	ctx.r10.s64 = 9;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_821995D4:
	// std r9,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r9.u64);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bdnz 0x821995d4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_821995D4;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r8,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// stw r7,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r7.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82198ee8
	ctx.lr = 0x821995FC;
	sub_82198EE8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8219A9C0) {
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
	// lwz r3,56(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// bl 0x824ed908
	ctx.lr = 0x8219A9E4;
	sub_824ED908(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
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

DEFINE_REX_FUNC(sub_8219BA68) {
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
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,132(r31)
	REX_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// addi r3,r30,520
	ctx.r3.s64 = ctx.r30.s64 + 520;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8219bac0
	if (ctx.cr6.eq) goto loc_8219BAC0;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// bl 0x821a1830
	ctx.lr = 0x8219BAA4;
	sub_821A1830(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// b 0x8219bab8
	goto loc_8219BAB8;
loc_8219BAB8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,520(r30)
	REX_STORE_U32(ctx.r30.u32 + 520, ctx.r11.u32);
loc_8219BAC0:
	// lwz r3,52(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 52);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8219bae4
	if (ctx.cr6.eq) goto loc_8219BAE4;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8219BADC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,52(r30)
	REX_STORE_U32(ctx.r30.u32 + 52, ctx.r11.u32);
loc_8219BAE4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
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

DEFINE_REX_FUNC(sub_8219E638) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// std r11,48(r3)
	REX_STORE_U64(ctx.r3.u32 + 48, ctx.r11.u64);
	// stw r10,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r10.u32);
	// stw r11,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r11.u32);
	// stw r11,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8219E888) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x8219E890;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8219E8B0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x8219e8c0
	if (ctx.cr6.lt) goto loc_8219E8C0;
	// stw r30,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
	// stw r29,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r29.u32);
loc_8219E8C0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821A0240) {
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
	// bl 0x82195180
	ctx.lr = 0x821A0250;
	sub_82195180(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x821a0260
	if (!ctx.cr6.gt) goto loc_821A0260;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// oris r3,r11,32775
	ctx.r3.u64 = ctx.r11.u64 | 2147942400;
loc_821A0260:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821A2288) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x821a229c
	if (!ctx.cr6.eq) goto loc_821A229C;
loc_821A2290:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,87
	ctx.r3.u64 = ctx.r3.u64 | 87;
	// blr 
	return;
loc_821A229C:
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x821a2290
	if (ctx.cr6.eq) goto loc_821A2290;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x821a2290
	if (ctx.cr6.eq) goto loc_821A2290;
	// lwz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// b 0x821ab4d8
	REX_MUSTTAIL return sub_821AB4D8(ctx, base);
}

DEFINE_REX_FUNC(sub_821A3C70) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r11,124
	ctx.r3.s64 = ctx.r11.s64 + 124;
	// addi r11,r11,208
	ctx.r11.s64 = ctx.r11.s64 + 208;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821A3C9C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821a3cb8
	if (ctx.cr6.eq) goto loc_821A3CB8;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_821A3CB8:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,10
	ctx.r3.u64 = ctx.r3.u64 | 10;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821A5ED0) {
	REX_FUNC_PROLOGUE();
	// lwz r11,64(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 64);
	// lwz r10,48(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// mulli r11,r11,60
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(60));
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_821A6290) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3358
	ctx.lr = 0x821A6298;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821A62BC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// blt cr6,0x821a6398
	if (ctx.cr6.lt) goto loc_821A6398;
	// add r11,r31,r27
	ctx.r11.u64 = ctx.r31.u64 + ctx.r27.u64;
	// addi r10,r27,-1
	ctx.r10.s64 = ctx.r27.s64 + -1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r4,8332
	ctx.r4.s64 = 546045952;
	// andc r25,r11,r10
	ctx.r25.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// ori r4,r4,32782
	ctx.r4.u64 = ctx.r4.u64 | 32782;
	// mullw r11,r25,r29
	ctx.r11.s64 = static_cast<i64>(ctx.r25.s32) * static_cast<i64>(ctx.r29.s32);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r3,r11,-1
	ctx.r3.s64 = ctx.r11.s64 + -1;
	// bl 0x821939c8
	ctx.lr = 0x821A62F0;
	sub_821939C8(ctx, base);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// stw r3,44(r28)
	REX_STORE_U32(ctx.r28.u32 + 44, ctx.r3.u32);
	// bne cr6,0x821a6308
	if (!ctx.cr6.eq) goto loc_821A6308;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822f2330
	ctx.lr = 0x821A6304;
	sub_822F2330(ctx, base);
	// b 0x821a6334
	goto loc_821A6334;
loc_821A6308:
	// lis r11,1092
	ctx.r11.s64 = 71565312;
	// ori r11,r11,17476
	ctx.r11.u64 = ctx.r11.u64 | 17476;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// bgt cr6,0x821a632c
	if (ctx.cr6.gt) goto loc_821A632C;
	// mulli r11,r29,60
	ctx.r11.s64 = static_cast<i64>(ctx.r29.u64 * static_cast<u64>(60));
	// li r10,-5
	ctx.r10.s64 = -5;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x821a6330
	if (!ctx.cr6.gt) goto loc_821A6330;
loc_821A632C:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_821A6330:
	// bl 0x8219e868
	ctx.lr = 0x821A6334;
	sub_8219E868(ctx, base);
loc_821A6334:
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821a6374
	if (ctx.cr6.eq) goto loc_821A6374;
	// addi r26,r3,4
	ctx.r26.s64 = ctx.r3.s64 + 4;
	// stw r29,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// addi r31,r29,-1
	ctx.r31.s64 = ctx.r29.s64 + -1;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x821a636c
	if (ctx.cr6.lt) goto loc_821A636C;
loc_821A6354:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8219eae0
	ctx.lr = 0x821A635C;
	sub_8219EAE0(ctx, base);
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// addi r30,r30,60
	ctx.r30.s64 = ctx.r30.s64 + 60;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bge cr6,0x821a6354
	if (!ctx.cr6.lt) goto loc_821A6354;
loc_821A636C:
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// b 0x821a6378
	goto loc_821A6378;
loc_821A6374:
	// li r10,0
	ctx.r10.s64 = 0;
loc_821A6378:
	// lwz r11,44(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 44);
	// stw r10,48(r28)
	REX_STORE_U32(ctx.r28.u32 + 48, ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821a6390
	if (ctx.cr6.eq) goto loc_821A6390;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821a63b8
	if (!ctx.cr6.eq) goto loc_821A63B8;
loc_821A6390:
	// lis r24,-32761
	ctx.r24.s64 = -2147024896;
	// ori r24,r24,14
	ctx.r24.u64 = ctx.r24.u64 | 14;
loc_821A6398:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821A63AC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_821A63AC:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
loc_821A63B8:
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stw r29,52(r28)
	REX_STORE_U32(ctx.r28.u32 + 52, ctx.r29.u32);
	// addi r10,r27,-1
	ctx.r10.s64 = ctx.r27.s64 + -1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r31,0
	ctx.r31.s64 = 0;
	// andc r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x821a63ac
	if (ctx.cr6.eq) goto loc_821A63AC;
	// li r29,0
	ctx.r29.s64 = 0;
loc_821A63DC:
	// lwz r11,48(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 48);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// add r3,r29,r11
	ctx.r3.u64 = ctx.r29.u64 + ctx.r11.u64;
	// bl 0x8219e888
	ctx.lr = 0x821A63F0;
	sub_8219E888(ctx, base);
	// lwz r11,52(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 52);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// add r30,r30,r25
	ctx.r30.u64 = ctx.r30.u64 + ctx.r25.u64;
	// addi r29,r29,60
	ctx.r29.s64 = ctx.r29.s64 + 60;
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x821a63dc
	if (ctx.cr6.lt) goto loc_821A63DC;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821B1078) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x821B1080;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821b1264
	if (ctx.cr6.eq) goto loc_821B1264;
	// lwz r27,0(r31)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x821b10a8
	if (ctx.cr6.eq) goto loc_821B10A8;
	// addi r3,r31,120
	ctx.r3.s64 = ctx.r31.s64 + 120;
	// lhz r4,34(r27)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r27.u32 + 34);
	// bl 0x821cb248
	ctx.lr = 0x821B10A8;
	sub_821CB248(ctx, base);
loc_821B10A8:
	// lwz r11,372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 372);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b1100
	if (ctx.cr6.eq) goto loc_821B1100;
	// lwz r11,360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x821b1100
	if (!ctx.cr6.gt) goto loc_821B1100;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_821B10CC:
	// lwz r11,372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 372);
	// lwzx r10,r30,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b10ec
	if (ctx.cr6.eq) goto loc_821B10EC;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x821c6970
	ctx.lr = 0x821B10E4;
	sub_821C6970(ctx, base);
	// lwz r11,372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 372);
	// stwx r28,r30,r11
	REX_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r28.u32);
loc_821B10EC:
	// lwz r11,360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821b10cc
	if (ctx.cr6.lt) goto loc_821B10CC;
loc_821B1100:
	// lwz r3,372(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 372);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b1114
	if (ctx.cr6.eq) goto loc_821B1114;
	// bl 0x821c6970
	ctx.lr = 0x821B1110;
	sub_821C6970(ctx, base);
	// stw r28,372(r31)
	REX_STORE_U32(ctx.r31.u32 + 372, ctx.r28.u32);
loc_821B1114:
	// lwz r11,376(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b1168
	if (ctx.cr6.eq) goto loc_821B1168;
	// lwz r11,360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x821b1168
	if (!ctx.cr6.gt) goto loc_821B1168;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_821B1134:
	// lwz r11,376(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 376);
	// lwzx r10,r30,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b1154
	if (ctx.cr6.eq) goto loc_821B1154;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x821c6970
	ctx.lr = 0x821B114C;
	sub_821C6970(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 376);
	// stwx r28,r30,r11
	REX_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r28.u32);
loc_821B1154:
	// lwz r11,360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821b1134
	if (ctx.cr6.lt) goto loc_821B1134;
loc_821B1168:
	// lwz r3,376(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b117c
	if (ctx.cr6.eq) goto loc_821B117C;
	// bl 0x821c6970
	ctx.lr = 0x821B1178;
	sub_821C6970(ctx, base);
	// stw r28,376(r31)
	REX_STORE_U32(ctx.r31.u32 + 376, ctx.r28.u32);
loc_821B117C:
	// lwz r3,192(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 192);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b1190
	if (ctx.cr6.eq) goto loc_821B1190;
	// bl 0x821c6970
	ctx.lr = 0x821B118C;
	sub_821C6970(ctx, base);
	// stw r28,192(r31)
	REX_STORE_U32(ctx.r31.u32 + 192, ctx.r28.u32);
loc_821B1190:
	// lwz r3,380(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 380);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b11a4
	if (ctx.cr6.eq) goto loc_821B11A4;
	// bl 0x821c6970
	ctx.lr = 0x821B11A0;
	sub_821C6970(ctx, base);
	// stw r28,380(r31)
	REX_STORE_U32(ctx.r31.u32 + 380, ctx.r28.u32);
loc_821B11A4:
	// lwz r3,388(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b11b8
	if (ctx.cr6.eq) goto loc_821B11B8;
	// bl 0x821c6970
	ctx.lr = 0x821B11B4;
	sub_821C6970(ctx, base);
	// stw r28,388(r31)
	REX_STORE_U32(ctx.r31.u32 + 388, ctx.r28.u32);
loc_821B11B8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x821b0fc0
	ctx.lr = 0x821B11C4;
	sub_821B0FC0(ctx, base);
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x821b11dc
	if (ctx.cr6.eq) goto loc_821B11DC;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x821c6c88
	ctx.lr = 0x821B11D8;
	sub_821C6C88(ctx, base);
	// stw r28,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
loc_821B11DC:
	// lwz r3,428(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 428);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b11f4
	if (ctx.cr6.eq) goto loc_821B11F4;
	// bl 0x821c98b0
	ctx.lr = 0x821B11EC;
	sub_821C98B0(ctx, base);
	// lwz r3,428(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 428);
	// bl 0x821c6970
	ctx.lr = 0x821B11F4;
	sub_821C6970(ctx, base);
loc_821B11F4:
	// lwz r3,348(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b1204
	if (ctx.cr6.eq) goto loc_821B1204;
	// bl 0x821c6970
	ctx.lr = 0x821B1204;
	sub_821C6970(ctx, base);
loc_821B1204:
	// lwz r3,344(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b1214
	if (ctx.cr6.eq) goto loc_821B1214;
	// bl 0x821c6970
	ctx.lr = 0x821B1214;
	sub_821C6970(ctx, base);
loc_821B1214:
	// lwz r3,448(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 448);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b1228
	if (ctx.cr6.eq) goto loc_821B1228;
	// bl 0x821c6970
	ctx.lr = 0x821B1224;
	sub_821C6970(ctx, base);
	// stw r28,448(r31)
	REX_STORE_U32(ctx.r31.u32 + 448, ctx.r28.u32);
loc_821B1228:
	// lwz r3,464(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 464);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b123c
	if (ctx.cr6.eq) goto loc_821B123C;
	// bl 0x821c6970
	ctx.lr = 0x821B1238;
	sub_821C6970(ctx, base);
	// stw r28,464(r31)
	REX_STORE_U32(ctx.r31.u32 + 464, ctx.r28.u32);
loc_821B123C:
	// lwz r3,468(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b1250
	if (ctx.cr6.eq) goto loc_821B1250;
	// bl 0x821c6970
	ctx.lr = 0x821B124C;
	sub_821C6970(ctx, base);
	// stw r28,468(r31)
	REX_STORE_U32(ctx.r31.u32 + 468, ctx.r28.u32);
loc_821B1250:
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x821b1264
	if (ctx.cr6.eq) goto loc_821B1264;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821c6a58
	ctx.lr = 0x821B1260;
	sub_821C6A58(ctx, base);
	// stw r28,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_821B1264:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821C2DA8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x821C2DB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,44(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// stw r29,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821c2ddc
	if (!ctx.cr6.eq) goto loc_821C2DDC;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
loc_821C2DDC:
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c2e34
	if (ctx.cr6.eq) goto loc_821C2E34;
loc_821C2DEC:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r29,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r29.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r3,72(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// bl 0x821aae90
	ctx.lr = 0x821C2E18;
	sub_821AAE90(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x821c2e60
	if (ctx.cr6.lt) goto loc_821C2E60;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821c2dec
	if (!ctx.cr6.eq) goto loc_821C2DEC;
loc_821C2E34:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,72(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// li r4,29
	ctx.r4.s64 = 29;
	// bl 0x821aae90
	ctx.lr = 0x821C2E44;
	sub_821AAE90(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x821c2e60
	if (ctx.cr6.lt) goto loc_821C2E60;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// stw r29,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r29,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_821C2E60:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821C4C80) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// lwz r11,44(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c4ce8
	if (ctx.cr6.eq) goto loc_821C4CE8;
loc_821C4CA0:
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// ld r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r10.u32 + 8);
	// cmpld cr6,r11,r4
	ctx.cr6.Compare<u64>(ctx.r11.u64, ctx.r4.u64, ctx.xer);
	// bgt cr6,0x821c4cc8
	if (ctx.cr6.gt) goto loc_821C4CC8;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpld cr6,r4,r10
	ctx.cr6.Compare<u64>(ctx.r4.u64, ctx.r10.u64, ctx.xer);
	// blt cr6,0x821c4cdc
	if (ctx.cr6.lt) goto loc_821C4CDC;
	// cmpld cr6,r11,r4
	ctx.cr6.Compare<u64>(ctx.r11.u64, ctx.r4.u64, ctx.xer);
	// blt cr6,0x821c4ce8
	if (ctx.cr6.lt) goto loc_821C4CE8;
loc_821C4CC8:
	// lwz r9,8(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x821c4ca0
	if (!ctx.cr6.eq) goto loc_821C4CA0;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_821C4CDC:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// stw r9,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
loc_821C4CE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821C5928) {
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
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r31,44(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// stw r9,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c5978
	if (ctx.cr6.eq) goto loc_821C5978;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x821c5978
	if (ctx.cr6.eq) goto loc_821C5978;
loc_821C5960:
	// cmplw cr6,r11,r4
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x821c5994
	if (ctx.cr6.eq) goto loc_821C5994;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bne cr6,0x821c5960
	if (!ctx.cr6.eq) goto loc_821C5960;
loc_821C5978:
	// lis r3,-32688
	ctx.r3.s64 = -2142240768;
	// ori r3,r3,9
	ctx.r3.u64 = ctx.r3.u64 | 9;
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
loc_821C5994:
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x821c59ac
	if (!ctx.cr6.eq) goto loc_821C59AC;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_821C59AC:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x821c59d0
	if (!ctx.cr6.eq) goto loc_821C59D0;
	// lwz r11,36(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r11,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// beq cr6,0x821c5a04
	if (ctx.cr6.eq) goto loc_821C5A04;
	// stw r9,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r9.u32);
	// b 0x821c5a04
	goto loc_821C5A04;
loc_821C59D0:
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c59ec
	if (ctx.cr6.eq) goto loc_821C59EC;
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r11,36(r10)
	REX_STORE_U32(ctx.r10.u32 + 36, ctx.r11.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_821C59EC:
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c5a04
	if (ctx.cr6.eq) goto loc_821C5A04;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r11,40(r10)
	REX_STORE_U32(ctx.r10.u32 + 40, ctx.r11.u32);
loc_821C5A04:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// bne 0x821c5a1c
	if (!ctx.cr0.eq) goto loc_821C5A1C;
	// stw r9,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r9,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
loc_821C5A1C:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,31
	ctx.r4.s64 = 31;
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// addi r5,r11,44
	ctx.r5.s64 = ctx.r11.s64 + 44;
	// bl 0x821aae90
	ctx.lr = 0x821C5A30;
	sub_821AAE90(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x821c5a48
	if (ctx.cr6.lt) goto loc_821C5A48;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// li r4,31
	ctx.r4.s64 = 31;
	// bl 0x821aae90
	ctx.lr = 0x821C5A48;
	sub_821AAE90(ctx, base);
loc_821C5A48:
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

DEFINE_REX_FUNC(sub_821CBB90) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f335c
	ctx.lr = 0x821CBB98;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// ble cr6,0x821cbd28
	if (!ctx.cr6.gt) goto loc_821CBD28;
	// extsh r28,r9
	ctx.r28.s64 = ctx.r9.s16;
loc_821CBBB8:
	// li r4,0
	ctx.r4.s64 = 0;
	// cmpw cr6,r31,r28
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r28.s32, ctx.xer);
	// bge cr6,0x821cbca8
	if (!ctx.cr6.lt) goto loc_821CBCA8;
	// lwz r11,192(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 192);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x821cbc34
	if (!ctx.cr6.eq) goto loc_821CBC34;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x821cbbe4
	if (!ctx.cr6.eq) goto loc_821CBBE4;
	// lwz r11,0(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x821cbd1c
	goto loc_821CBD1C;
loc_821CBBE4:
	// cmpwi cr6,r31,1
	ctx.cr6.Compare<i32>(ctx.r31.s32, 1, ctx.xer);
	// bne cr6,0x821cbc00
	if (!ctx.cr6.eq) goto loc_821CBC00;
	// lwz r11,4(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,4(r29)
	REX_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
	// b 0x821cbd1c
	goto loc_821CBD1C;
loc_821CBC00:
	// ble cr6,0x821cbd1c
	if (!ctx.cr6.gt) goto loc_821CBD1C;
	// addi r10,r31,-2
	ctx.r10.s64 = ctx.r31.s64 + -2;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r29
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// add r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// subf r11,r9,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r9.u64;
	// lwz r9,-4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + -4);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// b 0x821cbd1c
	goto loc_821CBD1C;
loc_821CBC34:
	// lhz r11,168(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 168);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x821cbc98
	if (!ctx.cr6.gt) goto loc_821CBC98;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// add r5,r10,r29
	ctx.r5.u64 = ctx.r10.u64 + ctx.r29.u64;
	// subf r9,r10,r27
	ctx.r9.u64 = ctx.r27.u64 - ctx.r10.u64;
	// addi r10,r5,-4
	ctx.r10.s64 = ctx.r5.s64 + -4;
loc_821CBC60:
	// lwz r25,0(r11)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r31,r4
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r4.s32, ctx.xer);
	// ble cr6,0x821cbc74
	if (!ctx.cr6.gt) goto loc_821CBC74;
	// lwz r5,0(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x821cbc78
	goto loc_821CBC78;
loc_821CBC74:
	// lwz r5,0(r9)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
loc_821CBC78:
	// mullw r5,r5,r25
	ctx.r5.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r25.s32);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// add r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 + ctx.r8.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpw cr6,r4,r30
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r30.s32, ctx.xer);
	// blt cr6,0x821cbc60
	if (ctx.cr6.lt) goto loc_821CBC60;
loc_821CBC98:
	// lhz r10,170(r3)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r3.u32 + 170);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// sraw r10,r8,r10
	temp.u32 = ctx.r10.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r8.s32 < 0) & (((ctx.r8.s32 >> temp.u32) << temp.u32) != ctx.r8.s32);
	if (ctx.r10.u8 & 0x20) ctx.xer.ca = ctx.r8.s32 < 0;
	ctx.r10.s64 = ctx.r8.s32 >> temp.u32;
	// b 0x821cbd0c
	goto loc_821CBD0C;
loc_821CBCA8:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// ble cr6,0x821cbd00
	if (!ctx.cr6.gt) goto loc_821CBD00;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r8,r31,-1
	ctx.r8.s64 = ctx.r31.s64 + -1;
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_821CBCC8:
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// blt cr6,0x821cbcd8
	if (ctx.cr6.lt) goto loc_821CBCD8;
	// lwz r5,0(r9)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x821cbcdc
	goto loc_821CBCDC;
loc_821CBCD8:
	// li r5,0
	ctx.r5.s64 = 0;
loc_821CBCDC:
	// lwz r30,0(r10)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// mullw r5,r5,r30
	ctx.r5.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r30.s32);
	// add r4,r5,r4
	ctx.r4.u64 = ctx.r5.u64 + ctx.r4.u64;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821cbcc8
	if (!ctx.cr6.eq) goto loc_821CBCC8;
loc_821CBD00:
	// lhz r10,170(r3)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r3.u32 + 170);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// sraw r10,r4,r10
	temp.u32 = ctx.r10.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r4.s32 < 0) & (((ctx.r4.s32 >> temp.u32) << temp.u32) != ctx.r4.s32);
	if (ctx.r10.u8 & 0x20) ctx.xer.ca = ctx.r4.s32 < 0;
	ctx.r10.s64 = ctx.r4.s32 >> temp.u32;
loc_821CBD0C:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r6
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// subf r10,r10,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r10.u64;
	// stwx r10,r11,r29
	REX_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r10.u32);
loc_821CBD1C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r26
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r26.s32, ctx.xer);
	// blt cr6,0x821cbbb8
	if (ctx.cr6.lt) goto loc_821CBBB8;
loc_821CBD28:
	// li r5,160
	ctx.r5.s64 = 160;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822f3dc0
	ctx.lr = 0x821CBD38;
	sub_822F3DC0(ctx, base);
	// addi r11,r26,-1
	ctx.r11.s64 = ctx.r26.s64 + -1;
	// addi r9,r26,-40
	ctx.r9.s64 = ctx.r26.s64 + -40;
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x821cbd78
	if (ctx.cr6.lt) goto loc_821CBD78;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r9,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r9.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_821CBD5C:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne cr6,0x821cbd5c
	if (!ctx.cr6.eq) goto loc_821CBD5C;
loc_821CBD78:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33ac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821DC768) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// std r7,48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// std r8,56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r6
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// lwz r9,52(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 52);
	// slw r11,r3,r9
	ctx.r11.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r3.u32 << (ctx.r9.u8 & 0x3F));
	// srawi r11,r11,6
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821dc7b8
	if (ctx.cr6.lt) goto loc_821DC7B8;
loc_821DC794:
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r6
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x821dc794
	if (!ctx.cr6.lt) goto loc_821DC794;
loc_821DC7B8:
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r3,56(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 56);
	// cmpw cr6,r11,r3
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r3.s32, ctx.xer);
	// bgelr cr6
	if (!ctx.cr6.lt) return;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r9,6
	ctx.cr6.Compare<i32>(ctx.r9.s32, 6, ctx.xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// ble cr6,0x821dc7f8
	if (!ctx.cr6.gt) goto loc_821DC7F8;
	// addi r10,r9,-7
	ctx.r10.s64 = ctx.r9.s64 + -7;
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r9,r9,-6
	ctx.r9.s64 = ctx.r9.s64 + -6;
	// slw r10,r8,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sraw r3,r11,r9
	temp.u32 = ctx.r9.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r11.s32 < 0) & (((ctx.r11.s32 >> temp.u32) << temp.u32) != ctx.r11.s32);
	if (ctx.r9.u8 & 0x20) ctx.xer.ca = ctx.r11.s32 < 0;
	ctx.r3.s64 = ctx.r11.s32 >> temp.u32;
	// b 0x821dc800
	goto loc_821DC800;
loc_821DC7F8:
	// subfic r10,r9,6
	ctx.xer.ca = ctx.r9.u32 <= 6;
	ctx.r10.u64 = static_cast<u64>(6) - ctx.r9.u64;
	// slw r3,r11,r10
	ctx.r3.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r10.u8 & 0x3F));
loc_821DC800:
	// cmpw cr6,r3,r5
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r5.s32, ctx.xer);
	// blelr cr6
	if (!ctx.cr6.gt) return;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821E3878) {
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
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821e38d8
	if (ctx.cr6.eq) goto loc_821E38D8;
	// lwz r11,19772(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 19772);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821e38d8
	if (ctx.cr6.eq) goto loc_821E38D8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824ec0d8
	ctx.lr = 0x821E38A8;
	sub_824EC0D8(ctx, base);
	// ld r10,19744(r31)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r31.u32 + 19744);
	// ld r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// li r7,0
	ctx.r7.s64 = 0;
	// ld r8,19752(r31)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r31.u32 + 19752);
	// ld r9,19760(r31)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r31.u32 + 19760);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r7,19772(r31)
	REX_STORE_U32(ctx.r31.u32 + 19772, ctx.r7.u32);
	// std r7,19760(r31)
	REX_STORE_U64(ctx.r31.u32 + 19760, ctx.r7.u64);
	// std r11,19752(r31)
	REX_STORE_U64(ctx.r31.u32 + 19752, ctx.r11.u64);
	// std r10,19744(r31)
	REX_STORE_U64(ctx.r31.u32 + 19744, ctx.r10.u64);
loc_821E38D8:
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

DEFINE_REX_FUNC(sub_821E7988) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x821e7998
	if (!ctx.cr6.eq) goto loc_821E7998;
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_821E7998:
	// b 0x821e59d0
	REX_MUSTTAIL return sub_821E59D0(ctx, base);
}

DEFINE_REX_FUNC(sub_821E9950) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3350
	ctx.lr = 0x821E9958;
	__savegprlr_22(ctx, base);
	// stfd f30,-104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -104, ctx.f30.u64);
	// stfd f31,-96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -96, ctx.f31.u64);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r23,1
	ctx.r23.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r22,r6
	ctx.r22.u64 = ctx.r6.u64;
	// stw r27,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r27.u32);
	// stw r27,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r27.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// stw r23,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r23.u32);
	// bne cr6,0x821e99a4
	if (!ctx.cr6.eq) goto loc_821E99A4;
	// li r3,7
	ctx.r3.s64 = 7;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f30,-104(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
loc_821E99A4:
	// lwz r11,15300(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15300);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821e99d0
	if (!ctx.cr6.eq) goto loc_821E99D0;
	// lwz r11,15368(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15368);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821e99d0
	if (!ctx.cr6.eq) goto loc_821E99D0;
loc_821E99BC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f30,-104(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
loc_821E99D0:
	// lwz r11,15552(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15552);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// ble cr6,0x821e99e8
	if (!ctx.cr6.gt) goto loc_821E99E8;
	// lwz r11,3420(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3420);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,3420(r31)
	REX_STORE_U32(ctx.r31.u32 + 3420, ctx.r11.u32);
loc_821E99E8:
	// lhz r11,3684(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 3684);
	// stw r27,15552(r31)
	REX_STORE_U32(ctx.r31.u32 + 15552, ctx.r27.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821e9a18
	if (ctx.cr6.eq) goto loc_821E9A18;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r7,15504(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 15504);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r6,15496(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 15496);
	// lhz r5,15492(r31)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r31.u32 + 15492);
	// lwz r4,15488(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 15488);
	// bl 0x821e8aa0
	ctx.lr = 0x821E9A14;
	sub_821E8AA0(ctx, base);
	// sth r27,3684(r31)
	REX_STORE_U16(ctx.r31.u32 + 3684, ctx.r27.u16);
loc_821E9A18:
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// lwz r3,3340(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3340);
	// addi r7,r1,132
	ctx.r7.s64 = ctx.r1.s64 + 132;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,136
	ctx.r5.s64 = ctx.r1.s64 + 136;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823dd1c8
	ctx.lr = 0x821E9A34;
	sub_823DD1C8(ctx, base);
	// lwz r6,128(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,136(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x821e9a6c
	if (ctx.cr6.eq) goto loc_821E9A6C;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x821e9a58
	if (ctx.cr6.eq) goto loc_821E9A58;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x821e9a6c
	if (!ctx.cr6.eq) goto loc_821E9A6C;
loc_821E9A58:
	// li r3,11
	ctx.r3.s64 = 11;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f30,-104(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
loc_821E9A6C:
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x821e9a88
	if (!ctx.cr6.eq) goto loc_821E9A88;
loc_821E9A74:
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f30,-104(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
loc_821E9A88:
	// lwz r11,15472(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15472);
	// cmpwi cr6,r11,7
	ctx.cr6.Compare<i32>(ctx.r11.s32, 7, ctx.xer);
	// bne cr6,0x821e9adc
	if (!ctx.cr6.eq) goto loc_821E9ADC;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// addi r7,r1,132
	ctx.r7.s64 = ctx.r1.s64 + 132;
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fefc8
	ctx.lr = 0x821E9AA8;
	sub_821FEFC8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821ea1a4
	if (!ctx.cr6.eq) goto loc_821EA1A4;
	// lwz r11,3672(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3672);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821e9ad0
	if (!ctx.cr6.eq) goto loc_821E9AD0;
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f30,-104(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
loc_821E9AD0:
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,136(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r6,128(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
loc_821E9ADC:
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x821e9aec
	if (!ctx.cr6.eq) goto loc_821E9AEC;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x821e9a74
	if (ctx.cr6.eq) goto loc_821E9A74;
loc_821E9AEC:
	// lwz r11,15472(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15472);
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r7,r11,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821ec158
	ctx.lr = 0x821E9B04;
	sub_821EC158(ctx, base);
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// lwz r10,128(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// stw r10,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// ld r10,3576(r31)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r31.u32 + 3576);
	// ld r11,3584(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 3584);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r30,84(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r27,3424(r31)
	REX_STORE_U32(ctx.r31.u32 + 3424, ctx.r27.u32);
	// stw r23,15564(r31)
	REX_STORE_U32(ctx.r31.u32 + 15564, ctx.r23.u32);
	// std r10,3576(r31)
	REX_STORE_U64(ctx.r31.u32 + 3576, ctx.r10.u64);
	// std r11,3584(r31)
	REX_STORE_U64(ctx.r31.u32 + 3584, ctx.r11.u64);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// addi r11,r10,16
	ctx.r11.s64 = ctx.r10.s64 + 16;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bge cr6,0x821e9ba4
	if (!ctx.cr6.lt) goto loc_821E9BA4;
loc_821E9B4C:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821e9ba4
	if (ctx.cr6.eq) goto loc_821E9BA4;
	// subfic r8,r11,64
	ctx.xer.ca = ctx.r11.u32 <= 64;
	ctx.r8.u64 = static_cast<u64>(64) - ctx.r11.u64;
	// ld r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// subf. r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// clrldi r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// subf r29,r11,r29
	ctx.r29.u64 = ctx.r29.u64 - ctx.r11.u64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// srd r8,r9,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r9.u64 >> (ctx.r8.u8 & 0x7F));
	// sld r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r9.u64 << (ctx.r11.u8 & 0x7F));
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// std r11,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
	// slw r11,r9,r29
	ctx.r11.u64 = ctx.r29.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r29.u8 & 0x3F));
	// add r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 + ctx.r28.u64;
	// bge 0x821e9b94
	if (!ctx.cr0.lt) goto loc_821E9B94;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x821E9B94;
	sub_821EC3F0(ctx, base);
loc_821E9B94:
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// addi r11,r10,16
	ctx.r11.s64 = ctx.r10.s64 + 16;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// bgt cr6,0x821e9b4c
	if (ctx.cr6.gt) goto loc_821E9B4C;
loc_821E9BA4:
	// subfic r9,r29,64
	ctx.xer.ca = ctx.r29.u32 <= 64;
	ctx.r9.u64 = static_cast<u64>(64) - ctx.r29.u64;
	// ld r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// clrldi r8,r29,32
	ctx.r8.u64 = ctx.r29.u64 & 0xFFFFFFFF;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// clrldi r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// subf. r10,r29,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r29.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// sld r8,r11,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// srd r9,r11,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r9.u8 & 0x7F));
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// add r26,r11,r28
	ctx.r26.u64 = ctx.r11.u64 + ctx.r28.u64;
	// std r8,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r8.u64);
	// bge 0x821e9be0
	if (!ctx.cr0.lt) goto loc_821E9BE0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x821E9BE0;
	sub_821EC3F0(ctx, base);
loc_821E9BE0:
	// lwz r30,84(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
	// stw r26,288(r31)
	REX_STORE_U32(ctx.r31.u32 + 288, ctx.r26.u32);
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// lwz r26,15304(r31)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r31.u32 + 15304);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// addi r11,r10,16
	ctx.r11.s64 = ctx.r10.s64 + 16;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bge cr6,0x821e9c5c
	if (!ctx.cr6.lt) goto loc_821E9C5C;
loc_821E9C04:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821e9c5c
	if (ctx.cr6.eq) goto loc_821E9C5C;
	// subfic r8,r11,64
	ctx.xer.ca = ctx.r11.u32 <= 64;
	ctx.r8.u64 = static_cast<u64>(64) - ctx.r11.u64;
	// ld r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// subf. r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// clrldi r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// subf r29,r11,r29
	ctx.r29.u64 = ctx.r29.u64 - ctx.r11.u64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// srd r8,r9,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r9.u64 >> (ctx.r8.u8 & 0x7F));
	// sld r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r9.u64 << (ctx.r11.u8 & 0x7F));
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// std r11,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
	// slw r11,r9,r29
	ctx.r11.u64 = ctx.r29.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r29.u8 & 0x3F));
	// add r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 + ctx.r28.u64;
	// bge 0x821e9c4c
	if (!ctx.cr0.lt) goto loc_821E9C4C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x821E9C4C;
	sub_821EC3F0(ctx, base);
loc_821E9C4C:
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// addi r11,r10,16
	ctx.r11.s64 = ctx.r10.s64 + 16;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// bgt cr6,0x821e9c04
	if (ctx.cr6.gt) goto loc_821E9C04;
loc_821E9C5C:
	// subfic r9,r29,64
	ctx.xer.ca = ctx.r29.u32 <= 64;
	ctx.r9.u64 = static_cast<u64>(64) - ctx.r29.u64;
	// ld r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// clrldi r8,r29,32
	ctx.r8.u64 = ctx.r29.u64 & 0xFFFFFFFF;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// clrldi r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// subf. r10,r29,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r29.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// sld r8,r11,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// srd r9,r11,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r9.u8 & 0x7F));
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// add r29,r11,r28
	ctx.r29.u64 = ctx.r11.u64 + ctx.r28.u64;
	// std r8,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r8.u64);
	// bge 0x821e9c98
	if (!ctx.cr0.lt) goto loc_821E9C98;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec3f0
	ctx.lr = 0x821E9C98;
	sub_821EC3F0(ctx, base);
loc_821E9C98:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// lwz r10,288(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 288);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r11,15304(r31)
	REX_STORE_U32(ctx.r31.u32 + 15304, ctx.r11.u32);
	// bne cr6,0x821e9f98
	if (!ctx.cr6.eq) goto loc_821E9F98;
	// lwz r4,180(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 180);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// lwz r11,188(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 188);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// lwz r9,200(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 200);
	// srawi r8,r4,4
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0xF) != 0);
	ctx.r8.s64 = ctx.r4.s32 >> 4;
	// srawi r30,r11,4
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r30.s64 = ctx.r11.s32 >> 4;
	// lwz r10,192(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 192);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,160(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 160);
	// stw r23,1944(r31)
	REX_STORE_U32(ctx.r31.u32 + 1944, ctx.r23.u32);
	// stw r27,220(r31)
	REX_STORE_U32(ctx.r31.u32 + 220, ctx.r27.u32);
	// stw r9,216(r31)
	REX_STORE_U32(ctx.r31.u32 + 216, ctx.r9.u32);
	// rlwinm r9,r4,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r8,136(r31)
	REX_STORE_U32(ctx.r31.u32 + 136, ctx.r8.u32);
	// rlwinm r8,r4,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r30,140(r31)
	REX_STORE_U32(ctx.r31.u32 + 140, ctx.r30.u32);
	// addi r9,r9,-8
	ctx.r9.s64 = ctx.r9.s64 + -8;
	// rlwinm r30,r10,3,0,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r27,224(r31)
	REX_STORE_U32(ctx.r31.u32 + 224, ctx.r27.u32);
	// stw r4,204(r31)
	REX_STORE_U32(ctx.r31.u32 + 204, ctx.r4.u32);
	// stw r11,212(r31)
	REX_STORE_U32(ctx.r31.u32 + 212, ctx.r11.u32);
	// stw r10,208(r31)
	REX_STORE_U32(ctx.r31.u32 + 208, ctx.r10.u32);
	// stw r9,236(r31)
	REX_STORE_U32(ctx.r31.u32 + 236, ctx.r9.u32);
	// stw r8,228(r31)
	REX_STORE_U32(ctx.r31.u32 + 228, ctx.r8.u32);
	// stw r30,232(r31)
	REX_STORE_U32(ctx.r31.u32 + 232, ctx.r30.u32);
	// bl 0x82242898
	ctx.lr = 0x821E9D18;
	sub_82242898(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821ea1a4
	if (!ctx.cr6.eq) goto loc_821EA1A4;
	// addi r11,r25,15
	ctx.r11.s64 = ctx.r25.s64 + 15;
	// stw r25,15308(r31)
	REX_STORE_U32(ctx.r31.u32 + 15308, ctx.r25.u32);
	// addi r10,r24,15
	ctx.r10.s64 = ctx.r24.s64 + 15;
	// stw r24,15312(r31)
	REX_STORE_U32(ctx.r31.u32 + 15312, ctx.r24.u32);
	// srawi r11,r11,4
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 4;
	// stw r23,3356(r31)
	REX_STORE_U32(ctx.r31.u32 + 3356, ctx.r23.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r10,4
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 4;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r11,15316(r31)
	REX_STORE_U32(ctx.r31.u32 + 15316, ctx.r11.u32);
	// stw r10,15320(r31)
	REX_STORE_U32(ctx.r31.u32 + 15320, ctx.r10.u32);
	// bl 0x82248ed8
	ctx.lr = 0x821E9D5C;
	sub_82248ED8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821ea1a4
	if (!ctx.cr6.eq) goto loc_821EA1A4;
	// lwz r11,15472(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15472);
	// cmpwi cr6,r11,6
	ctx.cr6.Compare<i32>(ctx.r11.s32, 6, ctx.xer);
	// blt cr6,0x821e9d9c
	if (ctx.cr6.lt) goto loc_821E9D9C;
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r27,15564(r31)
	REX_STORE_U32(ctx.r31.u32 + 15564, ctx.r27.u32);
	// addi r10,r31,2640
	ctx.r10.s64 = ctx.r31.s64 + 2640;
	// addi r9,r31,2680
	ctx.r9.s64 = ctx.r31.s64 + 2680;
	// stw r11,344(r31)
	REX_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// stw r10,2904(r31)
	REX_STORE_U32(ctx.r31.u32 + 2904, ctx.r10.u32);
	// stw r9,2916(r31)
	REX_STORE_U32(ctx.r31.u32 + 2916, ctx.r9.u32);
	// stw r11,348(r31)
	REX_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// stw r11,20004(r31)
	REX_STORE_U32(ctx.r31.u32 + 20004, ctx.r11.u32);
	// stw r11,14804(r31)
	REX_STORE_U32(ctx.r31.u32 + 14804, ctx.r11.u32);
	// stw r11,20940(r31)
	REX_STORE_U32(ctx.r31.u32 + 20940, ctx.r11.u32);
loc_821E9D9C:
	// lwz r11,15396(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15396);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821e9dbc
	if (!ctx.cr6.eq) goto loc_821E9DBC;
	// lwz r11,14772(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 14772);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821f5bd0
	ctx.lr = 0x821E9DBC;
	sub_821F5BD0(ctx, base);
loc_821E9DBC:
	// lwz r11,15472(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15472);
	// cmpwi cr6,r11,7
	ctx.cr6.Compare<i32>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x821e9de8
	if (ctx.cr6.eq) goto loc_821E9DE8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f8898
	ctx.lr = 0x821E9DD0;
	sub_821F8898(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821e9e90
	if (ctx.cr6.eq) goto loc_821E9E90;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f30,-104(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
loc_821E9DE8:
	// lwz r11,21160(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 21160);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821e9a74
	if (!ctx.cr6.eq) goto loc_821E9A74;
	// lis r11,-32147
	ctx.r11.s64 = -2106785792;
	// stw r27,19980(r31)
	REX_STORE_U32(ctx.r31.u32 + 19980, ctx.r27.u32);
	// lis r10,-32147
	ctx.r10.s64 = -2106785792;
	// stw r27,19976(r31)
	REX_STORE_U32(ctx.r31.u32 + 19976, ctx.r27.u32);
	// lis r9,-32147
	ctx.r9.s64 = -2106785792;
	// lis r8,-32147
	ctx.r8.s64 = -2106785792;
	// lis r7,-32147
	ctx.r7.s64 = -2106785792;
	// lis r6,-32147
	ctx.r6.s64 = -2106785792;
	// lis r5,-32147
	ctx.r5.s64 = -2106785792;
	// lis r4,-32147
	ctx.r4.s64 = -2106785792;
	// addi r11,r11,13104
	ctx.r11.s64 = ctx.r11.s64 + 13104;
	// addi r10,r10,13032
	ctx.r10.s64 = ctx.r10.s64 + 13032;
	// addi r9,r9,12460
	ctx.r9.s64 = ctx.r9.s64 + 12460;
	// addi r8,r8,13204
	ctx.r8.s64 = ctx.r8.s64 + 13204;
	// addi r7,r7,13168
	ctx.r7.s64 = ctx.r7.s64 + 13168;
	// addi r6,r6,13240
	ctx.r6.s64 = ctx.r6.s64 + 13240;
	// stw r11,1824(r31)
	REX_STORE_U32(ctx.r31.u32 + 1824, ctx.r11.u32);
	// addi r5,r5,13276
	ctx.r5.s64 = ctx.r5.s64 + 13276;
	// stw r10,1828(r31)
	REX_STORE_U32(ctx.r31.u32 + 1828, ctx.r10.u32);
	// addi r4,r4,13296
	ctx.r4.s64 = ctx.r4.s64 + 13296;
	// stw r9,1836(r31)
	REX_STORE_U32(ctx.r31.u32 + 1836, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r8,1840(r31)
	REX_STORE_U32(ctx.r31.u32 + 1840, ctx.r8.u32);
	// stw r7,1844(r31)
	REX_STORE_U32(ctx.r31.u32 + 1844, ctx.r7.u32);
	// stw r6,1848(r31)
	REX_STORE_U32(ctx.r31.u32 + 1848, ctx.r6.u32);
	// stw r5,1864(r31)
	REX_STORE_U32(ctx.r31.u32 + 1864, ctx.r5.u32);
	// stw r4,1868(r31)
	REX_STORE_U32(ctx.r31.u32 + 1868, ctx.r4.u32);
	// bl 0x821f3bd8
	ctx.lr = 0x821E9E64;
	sub_821F3BD8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r27,19976(r31)
	REX_STORE_U32(ctx.r31.u32 + 19976, ctx.r27.u32);
	// stw r27,19984(r31)
	REX_STORE_U32(ctx.r31.u32 + 19984, ctx.r27.u32);
	// bl 0x82204248
	ctx.lr = 0x821E9E74;
	sub_82204248(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f6ba0
	ctx.lr = 0x821E9E7C;
	sub_821F6BA0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821ea1a4
	if (!ctx.cr6.eq) goto loc_821EA1A4;
	// lwz r11,284(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 284);
	// cmpwi cr6,r11,5
	ctx.cr6.Compare<i32>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x821e9a74
	if (ctx.cr6.eq) goto loc_821E9A74;
loc_821E9E90:
	// clrlwi r11,r22,28
	ctx.r11.u64 = ctx.r22.u32 & 0xF;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821e9ec0
	if (ctx.cr6.eq) goto loc_821E9EC0;
	// rlwinm r11,r22,16,0,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 16) & 0xFFFF0000;
	// srawi r11,r11,28
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x821e9ec0
	if (ctx.cr6.eq) goto loc_821E9EC0;
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x821e9ec0
	if (ctx.cr6.eq) goto loc_821E9EC0;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,15548(r31)
	REX_STORE_U32(ctx.r31.u32 + 15548, ctx.r11.u32);
	// b 0x821e9ec4
	goto loc_821E9EC4;
loc_821E9EC0:
	// stw r27,15548(r31)
	REX_STORE_U32(ctx.r31.u32 + 15548, ctx.r27.u32);
loc_821E9EC4:
	// lwz r11,15472(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15472);
	// cmpwi cr6,r11,6
	ctx.cr6.Compare<i32>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x821e9ee4
	if (ctx.cr6.eq) goto loc_821E9EE4;
	// cmpwi cr6,r11,7
	ctx.cr6.Compare<i32>(ctx.r11.s32, 7, ctx.xer);
	// bne cr6,0x821e9f34
	if (!ctx.cr6.eq) goto loc_821E9F34;
	// lwz r11,19976(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 19976);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821e9f34
	if (!ctx.cr6.eq) goto loc_821E9F34;
loc_821E9EE4:
	// lwz r11,3372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3372);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821e9f28
	if (ctx.cr6.eq) goto loc_821E9F28;
	// lis r11,-32221
	ctx.r11.s64 = -2111635456;
	// lwz r10,3164(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 3164);
	// addi r11,r11,7376
	ctx.r11.s64 = ctx.r11.s64 + 7376;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x821e9f28
	if (ctx.cr6.eq) goto loc_821E9F28;
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// beq cr6,0x821e9f28
	if (ctx.cr6.eq) goto loc_821E9F28;
	// lwz r11,3364(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x821e9f28
	if (ctx.cr6.gt) goto loc_821E9F28;
	// lis r11,-32150
	ctx.r11.s64 = -2106982400;
	// addi r11,r11,24144
	ctx.r11.s64 = ctx.r11.s64 + 24144;
	// b 0x821e9f30
	goto loc_821E9F30;
loc_821E9F28:
	// lis r11,-32225
	ctx.r11.s64 = -2111897600;
	// addi r11,r11,18304
	ctx.r11.s64 = ctx.r11.s64 + 18304;
loc_821E9F30:
	// stw r11,15772(r31)
	REX_STORE_U32(ctx.r31.u32 + 15772, ctx.r11.u32);
loc_821E9F34:
	// lwz r11,15772(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15772);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821E9F44;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,21552(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 21552);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lwz r10,3688(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 3688);
	// stw r11,608(r10)
	REX_STORE_U32(ctx.r10.u32 + 608, ctx.r11.u32);
	// bne cr6,0x821ea1a4
	if (!ctx.cr6.eq) goto loc_821EA1A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8220d758
	ctx.lr = 0x821E9F60;
	sub_8220D758(ctx, base);
	// lwz r11,15508(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15508);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821e9f90
	if (ctx.cr6.eq) goto loc_821E9F90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e3818
	ctx.lr = 0x821E9F74;
	sub_821E3818(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,3812(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3812);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8220d328
	ctx.lr = 0x821E9F88;
	sub_8220D328(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e3878
	ctx.lr = 0x821E9F90;
	sub_821E3878(ctx, base);
loc_821E9F90:
	// stw r23,3668(r31)
	REX_STORE_U32(ctx.r31.u32 + 3668, ctx.r23.u32);
	// b 0x821e9fd0
	goto loc_821E9FD0;
loc_821E9F98:
	// lwz r11,3668(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3668);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821e99bc
	if (ctx.cr6.eq) goto loc_821E99BC;
	// li r9,2
	ctx.r9.s64 = 2;
	// lwz r10,21552(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 21552);
	// rlwinm r11,r22,16,0,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 16) & 0xFFFF0000;
	// srawi r11,r11,28
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// stw r9,284(r31)
	REX_STORE_U32(ctx.r31.u32 + 284, ctx.r9.u32);
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// lwz r9,3688(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 3688);
	// stw r10,608(r9)
	REX_STORE_U32(ctx.r9.u32 + 608, ctx.r10.u32);
	// beq cr6,0x821ea198
	if (ctx.cr6.eq) goto loc_821EA198;
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x821ea198
	if (ctx.cr6.eq) goto loc_821EA198;
loc_821E9FD0:
	// lwz r11,15304(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15304);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x821e9fe4
	if (ctx.cr6.eq) goto loc_821E9FE4;
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x821e99bc
	if (!ctx.cr6.eq) goto loc_821E99BC;
loc_821E9FE4:
	// lwz r11,15368(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15368);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821ea024
	if (ctx.cr6.eq) goto loc_821EA024;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82248380
	ctx.lr = 0x821E9FFC;
	sub_82248380(ctx, base);
	// lwz r11,3688(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3688);
	// lwz r10,3704(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 3704);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lwz r11,608(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 608);
	// stw r11,608(r10)
	REX_STORE_U32(ctx.r10.u32 + 608, ctx.r11.u32);
	// beq cr6,0x821ea184
	if (ctx.cr6.eq) goto loc_821EA184;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f30,-104(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
loc_821EA024:
	// addi r10,r1,140
	ctx.r10.s64 = ctx.r1.s64 + 140;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// addi r8,r1,156
	ctx.r8.s64 = ctx.r1.s64 + 156;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,148
	ctx.r6.s64 = ctx.r1.s64 + 148;
	// addi r5,r1,164
	ctx.r5.s64 = ctx.r1.s64 + 164;
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// bl 0x821e39b8
	ctx.lr = 0x821EA044;
	sub_821E39B8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821ea1a4
	if (!ctx.cr6.eq) goto loc_821EA1A4;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r11,15364(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15364);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lfd f31,10456(r9)
	ctx.f31.u64 = REX_LOAD_U64(ctx.r9.u32 + 10456);
	// lfd f30,10448(r10)
	ctx.f30.u64 = REX_LOAD_U64(ctx.r10.u32 + 10448);
	// bne cr6,0x821ea07c
	if (!ctx.cr6.eq) goto loc_821EA07C;
	// fmr f5,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// b 0x821ea0a8
	goto loc_821EA0A8;
loc_821EA07C:
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x821ea098
	if (!ctx.cr6.eq) goto loc_821EA098;
	// lfs f5,152(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f5.f64 = f64(temp.f32);
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f5
	ctx.f1.f64 = ctx.f5.f64;
	// b 0x821ea0a8
	goto loc_821EA0A8;
loc_821EA098:
	// lfs f5,156(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f5.f64 = f64(temp.f32);
	// lfs f4,160(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f2,164(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,152(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f1.f64 = f64(temp.f32);
loc_821EA0A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f7,140(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,144(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f6.f64 = f64(temp.f32);
	// lwz r9,3784(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 3784);
	// lfs f3,148(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f3.f64 = f64(temp.f32);
	// lwz r8,3780(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 3780);
	// lwz r7,3776(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 3776);
	// lwz r6,3728(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 3728);
	// lwz r5,3724(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3724);
	// lwz r4,3720(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 3720);
	// bl 0x82242d78
	ctx.lr = 0x821EA0D4;
	sub_82242D78(ctx, base);
	// lwz r11,15304(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15304);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x821ea184
	if (!ctx.cr6.eq) goto loc_821EA184;
	// addi r10,r1,148
	ctx.r10.s64 = ctx.r1.s64 + 148;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// addi r8,r1,164
	ctx.r8.s64 = ctx.r1.s64 + 164;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,140
	ctx.r6.s64 = ctx.r1.s64 + 140;
	// addi r5,r1,156
	ctx.r5.s64 = ctx.r1.s64 + 156;
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e39b8
	ctx.lr = 0x821EA104;
	sub_821E39B8(ctx, base);
	// lwz r11,15364(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15364);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821ea124
	if (!ctx.cr6.eq) goto loc_821EA124;
	// fmr f5,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// b 0x821ea150
	goto loc_821EA150;
loc_821EA124:
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x821ea140
	if (!ctx.cr6.eq) goto loc_821EA140;
	// lfs f5,152(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f5.f64 = f64(temp.f32);
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f5
	ctx.f1.f64 = ctx.f5.f64;
	// b 0x821ea150
	goto loc_821EA150;
loc_821EA140:
	// lfs f5,164(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f5.f64 = f64(temp.f32);
	// lfs f4,160(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f2,156(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,152(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f1.f64 = f64(temp.f32);
loc_821EA150:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f7,148(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,144(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f6.f64 = f64(temp.f32);
	// lwz r9,3796(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 3796);
	// lfs f3,140(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f3.f64 = f64(temp.f32);
	// lwz r8,3792(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 3792);
	// lwz r7,3788(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 3788);
	// lwz r6,3740(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 3740);
	// lwz r5,3736(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3736);
	// lwz r4,3732(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 3732);
	// bl 0x82242d78
	ctx.lr = 0x821EA17C;
	sub_82242D78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82241fa0
	ctx.lr = 0x821EA184;
	sub_82241FA0(ctx, base);
loc_821EA184:
	// lwz r11,3704(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3704);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,3716(r31)
	REX_STORE_U32(ctx.r31.u32 + 3716, ctx.r11.u32);
	// stw r10,15552(r31)
	REX_STORE_U32(ctx.r31.u32 + 15552, ctx.r10.u32);
	// b 0x821ea19c
	goto loc_821EA19C;
loc_821EA198:
	// stw r23,15552(r31)
	REX_STORE_U32(ctx.r31.u32 + 15552, ctx.r23.u32);
loc_821EA19C:
	// sth r23,3684(r31)
	REX_STORE_U16(ctx.r31.u32 + 3684, ctx.r23.u16);
	// li r3,0
	ctx.r3.s64 = 0;
loc_821EA1A4:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f30,-104(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8222B728) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x8222B730;
	__savegprlr_14(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// stw r6,380(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 380, ctx.r6.u32);
	// addi r9,r4,12
	ctx.r9.s64 = ctx.r4.s64 + 12;
	// stw r7,388(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 388, ctx.r7.u32);
	// mr r21,r5
	ctx.r21.u64 = ctx.r5.u64;
	// stw r4,364(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 364, ctx.r4.u32);
	// rotlwi r6,r11,2
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// lwz r7,6548(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 6548);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r14,336(r31)
	ctx.r14.u64 = REX_LOAD_U32(ctx.r31.u32 + 336);
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// stw r9,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// lwz r9,328(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 328);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r3,404(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 404, ctx.r3.u32);
	// stw r5,396(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 396, ctx.r5.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// stw r8,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r8.u32);
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lwz r8,0(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cntlzw r4,r9
	ctx.r4.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r6,r4,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// rlwinm r15,r8,12,30,31
	ctx.r15.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 12) & 0x3;
	// xori r23,r6,1
	ctx.r23.u64 = ctx.r6.u64 ^ 1;
	// stw r11,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// beq cr6,0x8222b7ac
	if (ctx.cr6.eq) goto loc_8222B7AC;
	// rlwinm r14,r8,8,29,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0x7;
loc_8222B7AC:
	// lwz r11,392(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 392);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222b7dc
	if (ctx.cr6.eq) goto loc_8222B7DC;
	// rlwinm r11,r8,10,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 10) & 0x3;
	// addi r9,r11,726
	ctx.r9.s64 = ctx.r11.s64 + 726;
	// addi r11,r11,729
	ctx.r11.s64 = ctx.r11.s64 + 729;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// add r17,r11,r31
	ctx.r17.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stw r9,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// b 0x8222b7e8
	goto loc_8222B7E8;
loc_8222B7DC:
	// addi r11,r31,2880
	ctx.r11.s64 = ctx.r31.s64 + 2880;
	// addi r17,r31,2892
	ctx.r17.s64 = ctx.r31.s64 + 2892;
	// stw r11,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
loc_8222B7E8:
	// lwz r9,420(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 420);
	// li r22,0
	ctx.r22.s64 = 0;
	// lwz r11,19696(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 19696);
	// rlwinm r19,r5,1,0,30
	ctx.r19.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r7,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r9.s32 >> 1;
	// lwz r6,204(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 204);
	// srawi r9,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// lwz r8,3732(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 3732);
	// add r10,r7,r11
	ctx.r10.u64 = ctx.r7.u64 + ctx.r11.u64;
	// lwz r25,1768(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// rlwinm r18,r3,1,0,30
	ctx.r18.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// mullw r10,r10,r6
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r6.s32);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// li r16,8
	ctx.r16.s64 = 8;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r24,r10,r11
	ctx.r24.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r11,-32147
	ctx.r11.s64 = -2106785792;
	// addi r11,r11,21744
	ctx.r11.s64 = ctx.r11.s64 + 21744;
	// stw r11,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
loc_8222B834:
	// lwz r10,352(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// rlwinm r9,r22,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 2) & 0xFFFFFFFC;
	// srawi r11,r22,1
	ctx.xer.ca = (ctx.r22.s32 < 0) & ((ctx.r22.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r22.s32 >> 1;
	// lwz r30,120(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// clrlwi r20,r22,31
	ctx.r20.u64 = ctx.r22.u32 & 0x1;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// add r27,r19,r20
	ctx.r27.u64 = ctx.r19.u64 + ctx.r20.u64;
	// lwzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r26,r11,r18
	ctx.r26.u64 = ctx.r11.u64 + ctx.r18.u64;
	// lbzx r28,r22,r30
	ctx.r28.u64 = REX_LOAD_U8(ctx.r22.u32 + ctx.r30.u32);
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// rlwinm r11,r10,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	// bne cr6,0x8222b880
	if (!ctx.cr6.eq) goto loc_8222B880;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// bne cr6,0x8222b880
	if (!ctx.cr6.eq) goto loc_8222B880;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8222b880
	if (!ctx.cr6.eq) goto loc_8222B880;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x8222bb3c
	if (ctx.cr6.eq) goto loc_8222BB3C;
loc_8222B880:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r10,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// beq cr6,0x8222bb3c
	if (ctx.cr6.eq) goto loc_8222BB3C;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// lwz r5,460(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 460);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// lwz r25,1768(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// addi r9,r1,124
	ctx.r9.s64 = ctx.r1.s64 + 124;
	// lwz r4,364(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// mullw r11,r11,r26
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r26.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r30,r11,r5
	ctx.r30.u64 = ctx.r11.u64 + ctx.r5.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x8222a6b8
	ctx.lr = 0x8222B8E0;
	sub_8222A6B8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8222b8ec
	if (ctx.cr6.eq) goto loc_8222B8EC;
	// addi r29,r1,144
	ctx.r29.s64 = ctx.r1.s64 + 144;
loc_8222B8EC:
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lwz r8,128(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// stw r25,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// stw r16,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r16.u32);
	// stw r11,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8224c1d0
	ctx.lr = 0x8222B928;
	sub_8224C1D0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82229a30
	ctx.lr = 0x8222B94C;
	sub_82229A30(ctx, base);
	// lwz r11,364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// li r10,0
	ctx.r10.s64 = 0;
	// add r11,r22,r11
	ctx.r11.u64 = ctx.r22.u64 + ctx.r11.u64;
	// stb r10,6(r11)
	REX_STORE_U8(ctx.r11.u32 + 6, ctx.r10.u8);
	// lwz r11,2968(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2968);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222c468
	if (ctx.cr6.eq) goto loc_8222C468;
	// rlwinm r11,r22,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 0) & 0x2;
	// lwz r9,136(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r8,r11,745
	ctx.r8.s64 = ctx.r11.s64 + 745;
	// rlwinm r11,r9,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r10,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r8,r16
	ctx.r8.u64 = ctx.r16.u64;
	// lwzx r6,r9,r31
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8222B99C:
	// lhz r8,0(r5)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r5.u32 + 0);
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// sth r8,0(r7)
	REX_STORE_U16(ctx.r7.u32 + 0, ctx.r8.u16);
	// addi r7,r7,2
	ctx.r7.s64 = ctx.r7.s64 + 2;
	// bdnz 0x8222b99c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222B99C;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwzx r6,r9,r31
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// addi r5,r25,16
	ctx.r5.s64 = ctx.r25.s64 + 16;
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// mr r6,r16
	ctx.r6.u64 = ctx.r16.u64;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
loc_8222B9D0:
	// lhz r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r8.u32 + 0);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// sth r6,0(r7)
	REX_STORE_U16(ctx.r7.u32 + 0, ctx.r6.u16);
	// addi r7,r7,2
	ctx.r7.s64 = ctx.r7.s64 + 2;
	// bdnz 0x8222b9d0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222B9D0;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r5,r9,r31
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// addi r7,r25,32
	ctx.r7.s64 = ctx.r25.s64 + 32;
	// add r6,r8,r10
	ctx.r6.u64 = ctx.r8.u64 + ctx.r10.u64;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// rlwinm r7,r6,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r6,r16
	ctx.r6.u64 = ctx.r16.u64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
loc_8222BA08:
	// lhz r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r8.u32 + 0);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// sth r6,0(r7)
	REX_STORE_U16(ctx.r7.u32 + 0, ctx.r6.u16);
	// addi r7,r7,2
	ctx.r7.s64 = ctx.r7.s64 + 2;
	// bdnz 0x8222ba08
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222BA08;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r6,r9,r31
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// addi r5,r25,48
	ctx.r5.s64 = ctx.r25.s64 + 48;
	// add r7,r11,r7
	ctx.r7.u64 = ctx.r11.u64 + ctx.r7.u64;
	// mr r8,r16
	ctx.r8.u64 = ctx.r16.u64;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8222BA40:
	// lhz r8,0(r5)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r5.u32 + 0);
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// sth r8,0(r7)
	REX_STORE_U16(ctx.r7.u32 + 0, ctx.r8.u16);
	// addi r7,r7,2
	ctx.r7.s64 = ctx.r7.s64 + 2;
	// bdnz 0x8222ba40
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222BA40;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r9,r31
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// addi r7,r25,64
	ctx.r7.s64 = ctx.r25.s64 + 64;
	// add r6,r8,r10
	ctx.r6.u64 = ctx.r8.u64 + ctx.r10.u64;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// rlwinm r7,r6,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r6,r16
	ctx.r6.u64 = ctx.r16.u64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
loc_8222BA78:
	// lhz r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r8.u32 + 0);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// sth r6,0(r7)
	REX_STORE_U16(ctx.r7.u32 + 0, ctx.r6.u16);
	// addi r7,r7,2
	ctx.r7.s64 = ctx.r7.s64 + 2;
	// bdnz 0x8222ba78
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222BA78;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r9,r31
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// addi r5,r25,80
	ctx.r5.s64 = ctx.r25.s64 + 80;
	// add r7,r11,r7
	ctx.r7.u64 = ctx.r11.u64 + ctx.r7.u64;
	// mr r8,r16
	ctx.r8.u64 = ctx.r16.u64;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8222BAB0:
	// lhz r8,0(r5)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r5.u32 + 0);
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// sth r8,0(r7)
	REX_STORE_U16(ctx.r7.u32 + 0, ctx.r8.u16);
	// addi r7,r7,2
	ctx.r7.s64 = ctx.r7.s64 + 2;
	// bdnz 0x8222bab0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222BAB0;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r6,r9,r31
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// addi r5,r25,96
	ctx.r5.s64 = ctx.r25.s64 + 96;
	// add r7,r11,r7
	ctx.r7.u64 = ctx.r11.u64 + ctx.r7.u64;
	// mr r8,r16
	ctx.r8.u64 = ctx.r16.u64;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8222BAEC:
	// lhz r8,0(r5)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r5.u32 + 0);
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// sth r8,0(r7)
	REX_STORE_U16(ctx.r7.u32 + 0, ctx.r8.u16);
	// addi r7,r7,2
	ctx.r7.s64 = ctx.r7.s64 + 2;
	// bdnz 0x8222baec
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222BAEC;
	// rlwinm r6,r11,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r7,r9,r31
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// addi r9,r25,112
	ctx.r9.s64 = ctx.r25.s64 + 112;
	// subf r11,r11,r6
	ctx.r11.u64 = ctx.r6.u64 - ctx.r11.u64;
	// mr r8,r16
	ctx.r8.u64 = ctx.r16.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8222BB24:
	// lhz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r10,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x8222bb24
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222BB24;
	// b 0x8222c468
	goto loc_8222C468;
loc_8222BB3C:
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8222c43c
	if (ctx.cr6.eq) goto loc_8222C43C;
	// lwz r11,364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,0,3,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000000;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222bcc0
	if (ctx.cr6.eq) goto loc_8222BCC0;
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// bne cr6,0x8222bcc0
	if (!ctx.cr6.eq) goto loc_8222BCC0;
	// lwz r11,2556(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2556);
	// lwz r30,84(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lbz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + 8);
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// subfic r11,r4,64
	ctx.xer.ca = ctx.r4.u32 <= 64;
	ctx.r11.u64 = static_cast<u64>(64) - ctx.r4.u64;
	// ld r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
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
	// blt cr6,0x8222bc54
	if (ctx.cr6.lt) goto loc_8222BC54;
	// clrlwi r11,r29,28
	ctx.r11.u64 = ctx.r29.u32 & 0xF;
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// cmpw cr6,r9,r11
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// sld r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 << (ctx.r11.u8 & 0x7F));
	// std r10,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r10.u64);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r11.u64;
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// bge cr6,0x8222bc4c
	if (!ctx.cr6.lt) goto loc_8222BC4C;
loc_8222BBB4:
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8222bbe0
	if (ctx.cr6.lt) goto loc_8222BBE0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec330
	ctx.lr = 0x8222BBD0;
	sub_821EC330(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8222bbb4
	if (ctx.cr6.eq) goto loc_8222BBB4;
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// b 0x8222bc98
	goto loc_8222BC98;
loc_8222BBE0:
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
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// ld r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r4,12(r30)
	REX_STORE_U32(ctx.r30.u32 + 12, ctx.r4.u32);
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
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// sld r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// std r11,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
loc_8222BC4C:
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// b 0x8222bc98
	goto loc_8222BC98;
loc_8222BC54:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8222BC5C;
	sub_821EC4C0(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r15,r11,32768
	ctx.r15.u64 = ctx.r11.u64 | 32768;
loc_8222BC64:
	// ld r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8222BC80;
	sub_821EC4C0(ctx, base);
	// add r11,r29,r15
	ctx.r11.u64 = ctx.r29.u64 + ctx.r15.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r28
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r28.u32);
	// extsh r29,r11
	ctx.r29.s64 = ctx.r11.s16;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x8222bc64
	if (ctx.cr6.lt) goto loc_8222BC64;
loc_8222BC98:
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8222c7a0
	if (!ctx.cr6.eq) goto loc_8222C7A0;
	// lwz r10,136(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r30,120(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// addi r9,r10,32
	ctx.r9.s64 = ctx.r10.s64 + 32;
	// lwzx r14,r11,r10
	ctx.r14.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r15,r11,r9
	ctx.r15.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_8222BCC0:
	// lwz r10,364(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// cmpwi cr6,r14,0
	ctx.cr6.Compare<i32>(ctx.r14.s32, 0, ctx.xer);
	// add r10,r22,r10
	ctx.r10.u64 = ctx.r22.u64 + ctx.r10.u64;
	// stb r14,6(r10)
	REX_STORE_U8(ctx.r10.u32 + 6, ctx.r14.u8);
	// bne cr6,0x8222bd14
	if (!ctx.cr6.eq) goto loc_8222BD14;
	// lwz r25,1768(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,1832(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1832);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222BCF8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r6,1940(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 1940);
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r11,3164(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3164);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// b 0x8222c3d0
	goto loc_8222C3D0;
loc_8222BD14:
	// cmpwi cr6,r14,1
	ctx.cr6.Compare<i32>(ctx.r14.s32, 1, ctx.xer);
	// bne cr6,0x8222bf1c
	if (!ctx.cr6.eq) goto loc_8222BF1C;
	// lwz r25,1764(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1764);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r28,1
	ctx.r28.s64 = 1;
	// bl 0x822f3dc0
	ctx.lr = 0x8222BD38;
	sub_822F3DC0(ctx, base);
	// lwz r11,3372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3372);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222bde8
	if (ctx.cr6.eq) goto loc_8222BDE8;
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// bne cr6,0x8222bdd0
	if (!ctx.cr6.eq) goto loc_8222BDD0;
	// lwz r11,364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,0,3,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000000;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222bdd0
	if (!ctx.cr6.eq) goto loc_8222BDD0;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222bd8c
	if (!ctx.cr0.lt) goto loc_8222BD8C;
	// bl 0x821ec3f0
	ctx.lr = 0x8222BD8C;
	sub_821EC3F0(ctx, base);
loc_8222BD8C:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222be84
	if (!ctx.cr6.eq) goto loc_8222BE84;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222bdc0
	if (!ctx.cr0.lt) goto loc_8222BDC0;
	// bl 0x821ec3f0
	ctx.lr = 0x8222BDC0;
	sub_821EC3F0(ctx, base);
loc_8222BDC0:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222be80
	if (!ctx.cr6.eq) goto loc_8222BE80;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x8222be84
	goto loc_8222BE84;
loc_8222BDD0:
	// clrlwi r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r29,r10,0,30,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// stbx r11,r22,r30
	REX_STORE_U8(ctx.r22.u32 + ctx.r30.u32, ctx.r11.u8);
	// clrlwi r28,r10,31
	ctx.r28.u64 = ctx.r10.u32 & 0x1;
	// b 0x8222be94
	goto loc_8222BE94;
loc_8222BDE8:
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x8222be10
	if (ctx.cr6.eq) goto loc_8222BE10;
	// lwz r11,364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,12,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x3;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r29,r10,0,30,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// stbx r11,r22,r30
	REX_STORE_U8(ctx.r22.u32 + ctx.r30.u32, ctx.r11.u8);
	// clrlwi r28,r10,31
	ctx.r28.u64 = ctx.r10.u32 & 0x1;
	// b 0x8222be94
	goto loc_8222BE94;
loc_8222BE10:
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222be3c
	if (!ctx.cr0.lt) goto loc_8222BE3C;
	// bl 0x821ec3f0
	ctx.lr = 0x8222BE3C;
	sub_821EC3F0(ctx, base);
loc_8222BE3C:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222be84
	if (!ctx.cr6.eq) goto loc_8222BE84;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222be70
	if (!ctx.cr0.lt) goto loc_8222BE70;
	// bl 0x821ec3f0
	ctx.lr = 0x8222BE70;
	sub_821EC3F0(ctx, base);
loc_8222BE70:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222be80
	if (!ctx.cr6.eq) goto loc_8222BE80;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x8222be84
	goto loc_8222BE84;
loc_8222BE80:
	// li r29,0
	ctx.r29.s64 = 0;
loc_8222BE84:
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,120(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// or r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 | ctx.r28.u64;
	// stbx r11,r22,r10
	REX_STORE_U8(ctx.r22.u32 + ctx.r10.u32, ctx.r11.u8);
loc_8222BE94:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8222bee0
	if (ctx.cr6.eq) goto loc_8222BEE0;
	// lwz r5,1852(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1852);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222BEBC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,3168(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3168);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222BEE0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222BEE0:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x8222c3dc
	if (ctx.cr6.eq) goto loc_8222C3DC;
	// lwz r5,1852(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1852);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222BF08;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r11,3168(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3168);
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x8222c3c8
	goto loc_8222C3C8;
loc_8222BF1C:
	// cmpwi cr6,r14,2
	ctx.cr6.Compare<i32>(ctx.r14.s32, 2, ctx.xer);
	// bne cr6,0x8222c124
	if (!ctx.cr6.eq) goto loc_8222C124;
	// lwz r25,1764(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1764);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r28,1
	ctx.r28.s64 = 1;
	// bl 0x822f3dc0
	ctx.lr = 0x8222BF40;
	sub_822F3DC0(ctx, base);
	// lwz r11,3372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3372);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222bff0
	if (ctx.cr6.eq) goto loc_8222BFF0;
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// bne cr6,0x8222bfd8
	if (!ctx.cr6.eq) goto loc_8222BFD8;
	// lwz r11,364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,0,3,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000000;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222bfd8
	if (!ctx.cr6.eq) goto loc_8222BFD8;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222bf94
	if (!ctx.cr0.lt) goto loc_8222BF94;
	// bl 0x821ec3f0
	ctx.lr = 0x8222BF94;
	sub_821EC3F0(ctx, base);
loc_8222BF94:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222c08c
	if (!ctx.cr6.eq) goto loc_8222C08C;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222bfc8
	if (!ctx.cr0.lt) goto loc_8222BFC8;
	// bl 0x821ec3f0
	ctx.lr = 0x8222BFC8;
	sub_821EC3F0(ctx, base);
loc_8222BFC8:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222c088
	if (!ctx.cr6.eq) goto loc_8222C088;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x8222c08c
	goto loc_8222C08C;
loc_8222BFD8:
	// clrlwi r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r29,r10,0,30,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// stbx r11,r22,r30
	REX_STORE_U8(ctx.r22.u32 + ctx.r30.u32, ctx.r11.u8);
	// clrlwi r28,r10,31
	ctx.r28.u64 = ctx.r10.u32 & 0x1;
	// b 0x8222c09c
	goto loc_8222C09C;
loc_8222BFF0:
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x8222c018
	if (ctx.cr6.eq) goto loc_8222C018;
	// lwz r11,364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,12,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x3;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r29,r10,0,30,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// stbx r11,r22,r30
	REX_STORE_U8(ctx.r22.u32 + ctx.r30.u32, ctx.r11.u8);
	// clrlwi r28,r10,31
	ctx.r28.u64 = ctx.r10.u32 & 0x1;
	// b 0x8222c09c
	goto loc_8222C09C;
loc_8222C018:
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222c044
	if (!ctx.cr0.lt) goto loc_8222C044;
	// bl 0x821ec3f0
	ctx.lr = 0x8222C044;
	sub_821EC3F0(ctx, base);
loc_8222C044:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222c08c
	if (!ctx.cr6.eq) goto loc_8222C08C;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222c078
	if (!ctx.cr0.lt) goto loc_8222C078;
	// bl 0x821ec3f0
	ctx.lr = 0x8222C078;
	sub_821EC3F0(ctx, base);
loc_8222C078:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222c088
	if (!ctx.cr6.eq) goto loc_8222C088;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x8222c08c
	goto loc_8222C08C;
loc_8222C088:
	// li r29,0
	ctx.r29.s64 = 0;
loc_8222C08C:
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,120(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// or r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 | ctx.r28.u64;
	// stbx r11,r22,r10
	REX_STORE_U8(ctx.r22.u32 + ctx.r10.u32, ctx.r11.u8);
loc_8222C09C:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8222c0e8
	if (ctx.cr6.eq) goto loc_8222C0E8;
	// lwz r5,1856(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1856);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222C0C4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,3172(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3172);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222C0E8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222C0E8:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x8222c3dc
	if (ctx.cr6.eq) goto loc_8222C3DC;
	// lwz r5,1856(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1856);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222C110;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r11,3172(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3172);
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x8222c3c8
	goto loc_8222C3C8;
loc_8222C124:
	// cmpwi cr6,r14,4
	ctx.cr6.Compare<i32>(ctx.r14.s32, 4, ctx.xer);
	// bne cr6,0x8222c3dc
	if (!ctx.cr6.eq) goto loc_8222C3DC;
	// lwz r25,1764(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1764);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822f3dc0
	ctx.lr = 0x8222C140;
	sub_822F3DC0(ctx, base);
	// lwz r11,2476(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2476);
	// lwz r30,84(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lbz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + 8);
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// subfic r10,r4,64
	ctx.xer.ca = ctx.r4.u32 <= 64;
	ctx.r10.u64 = static_cast<u64>(64) - ctx.r4.u64;
	// ld r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// srd r10,r11,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r10.u8 & 0x7F));
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r10,r28
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r28.u32);
	// extsh r29,r10
	ctx.r29.s64 = ctx.r10.s16;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x8222c234
	if (ctx.cr6.lt) goto loc_8222C234;
	// clrlwi r10,r29,28
	ctx.r10.u64 = ctx.r29.u32 & 0xF;
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// cmpw cr6,r9,r10
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// sld r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r10.u8 & 0x7F));
	// std r11,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
	// subf r11,r10,r9
	ctx.r11.u64 = ctx.r9.u64 - ctx.r10.u64;
	// stw r11,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// bge cr6,0x8222c22c
	if (!ctx.cr6.lt) goto loc_8222C22C;
loc_8222C194:
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8222c1c0
	if (ctx.cr6.lt) goto loc_8222C1C0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec330
	ctx.lr = 0x8222C1B0;
	sub_821EC330(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8222c194
	if (ctx.cr6.eq) goto loc_8222C194;
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// b 0x8222c278
	goto loc_8222C278;
loc_8222C1C0:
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
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// ld r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r4,12(r30)
	REX_STORE_U32(ctx.r30.u32 + 12, ctx.r4.u32);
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
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// sld r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// std r11,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
loc_8222C22C:
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// b 0x8222c278
	goto loc_8222C278;
loc_8222C234:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8222C23C;
	sub_821EC4C0(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r23,r11,32768
	ctx.r23.u64 = ctx.r11.u64 | 32768;
loc_8222C244:
	// ld r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8222C260;
	sub_821EC4C0(ctx, base);
	// add r11,r29,r23
	ctx.r11.u64 = ctx.r29.u64 + ctx.r23.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r28
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r28.u32);
	// extsh r29,r11
	ctx.r29.s64 = ctx.r11.s16;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x8222c244
	if (ctx.cr6.lt) goto loc_8222C244;
loc_8222C278:
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// addi r30,r29,1
	ctx.r30.s64 = ctx.r29.s64 + 1;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8222c7a0
	if (!ctx.cr6.eq) goto loc_8222C7A0;
	// rlwinm r10,r30,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x8;
	// lwz r28,116(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r29,112(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// lwz r10,120(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// stbx r30,r22,r10
	REX_STORE_U8(ctx.r22.u32 + ctx.r10.u32, ctx.r30.u8);
	// beq cr6,0x8222c2ec
	if (ctx.cr6.eq) goto loc_8222C2EC;
	// lwz r5,1860(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1860);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222C2C8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,3176(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3176);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222C2EC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222C2EC:
	// rlwinm r11,r30,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222c33c
	if (ctx.cr6.eq) goto loc_8222C33C;
	// lwz r5,1860(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1860);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222C318;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,3176(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3176);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222C33C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222C33C:
	// rlwinm r11,r30,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222c38c
	if (ctx.cr6.eq) goto loc_8222C38C;
	// lwz r5,1860(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1860);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222C368;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,3176(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3176);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222C38C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222C38C:
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222c3dc
	if (ctx.cr6.eq) goto loc_8222C3DC;
	// lwz r5,1860(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1860);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222C3B8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r11,3176(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3176);
	// li r6,3
	ctx.r6.s64 = 3;
loc_8222C3C8:
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r4,8
	ctx.r4.s64 = 8;
loc_8222C3D0:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222C3DC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222C3DC:
	// lis r11,-32221
	ctx.r11.s64 = -2111635456;
	// lwz r10,3164(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 3164);
	// addi r11,r11,7376
	ctx.r11.s64 = ctx.r11.s64 + 7376;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8222c418
	if (!ctx.cr6.eq) goto loc_8222C418;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// li r11,64
	ctx.r11.s64 = 64;
loc_8222C3FC:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// sth r8,0(r9)
	REX_STORE_U16(ctx.r9.u32 + 0, ctx.r8.u16);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// bne cr6,0x8222c3fc
	if (!ctx.cr6.eq) goto loc_8222C3FC;
loc_8222C418:
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82229a30
	ctx.lr = 0x8222C434;
	sub_82229A30(ctx, base);
	// li r23,0
	ctx.r23.s64 = 0;
	// b 0x8222c468
	goto loc_8222C468;
loc_8222C43C:
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82229a30
	ctx.lr = 0x8222C458;
	sub_82229A30(ctx, base);
	// lwz r11,364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// li r10,0
	ctx.r10.s64 = 0;
	// add r11,r22,r11
	ctx.r11.u64 = ctx.r22.u64 + ctx.r11.u64;
	// stb r10,6(r11)
	REX_STORE_U8(ctx.r11.u32 + 6, ctx.r10.u8);
loc_8222C468:
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// beq cr6,0x8222c478
	if (ctx.cr6.eq) goto loc_8222C478;
	// lwz r11,236(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 236);
	// b 0x8222c47c
	goto loc_8222C47C;
loc_8222C478:
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
loc_8222C47C:
	// add r21,r11,r21
	ctx.r21.u64 = ctx.r11.u64 + ctx.r21.u64;
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// beq cr6,0x8222c490
	if (ctx.cr6.eq) goto loc_8222C490;
	// lwz r11,236(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 236);
	// b 0x8222c494
	goto loc_8222C494;
loc_8222C490:
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
loc_8222C494:
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// add r24,r11,r24
	ctx.r24.u64 = ctx.r11.u64 + ctx.r24.u64;
	// cmpwi cr6,r22,4
	ctx.cr6.Compare<i32>(ctx.r22.s32, 4, ctx.xer);
	// blt cr6,0x8222b834
	if (ctx.cr6.lt) goto loc_8222B834;
	// lwz r10,436(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 436);
	// lwz r11,19700(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 19700);
	// srawi r10,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// lwz r9,428(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 428);
	// lwz r7,208(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 208);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r4,136(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r21,404(r1)
	ctx.r21.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 404);
	// srawi r6,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r6.s64 = ctx.r9.s32 >> 1;
	// mullw r7,r3,r7
	ctx.r7.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r7.s32);
	// lwz r28,396(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 396);
	// lwz r5,1780(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1780);
	// lwz r8,3736(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 3736);
	// lwz r9,3740(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 3740);
	// mullw r10,r4,r21
	ctx.r10.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r21.s32);
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// rlwinm r7,r10,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r27,r8,r11
	ctx.r27.u64 = ctx.r8.u64 + ctx.r11.u64;
	// add r24,r9,r11
	ctx.r24.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lhzx r7,r7,r5
	ctx.r7.u64 = REX_LOAD_U16(ctx.r7.u32 + ctx.r5.u32);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// addi r7,r7,-16384
	ctx.r7.s64 = ctx.r7.s64 + -16384;
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r26,r7,27,31,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x8222c7ac
	if (ctx.cr6.eq) goto loc_8222C7AC;
	// lwz r9,464(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 464);
	// rlwinm r11,r10,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r20,364(r1)
	ctx.r20.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// li r19,0
	ctx.r19.s64 = 0;
	// add r30,r11,r9
	ctx.r30.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r8,r1,124
	ctx.r8.s64 = ctx.r1.s64 + 124;
	// mr r7,r21
	ctx.r7.u64 = ctx.r21.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r29,r19
	ctx.r29.u64 = ctx.r19.u64;
	// bl 0x8222aa98
	ctx.lr = 0x8222C550;
	sub_8222AA98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8222c55c
	if (ctx.cr6.eq) goto loc_8222C55C;
	// addi r29,r1,144
	ctx.r29.s64 = ctx.r1.s64 + 144;
loc_8222C55C:
	// lwz r11,120(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// lwz r25,1768(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r8,128(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// lbz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// stw r16,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r16.u32);
	// stw r19,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r19.u32);
	// stw r25,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stw r11,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// bl 0x8224c1d0
	ctx.lr = 0x8222C5A0;
	sub_8224C1D0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r4,380(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 380);
	// mr r7,r21
	ctx.r7.u64 = ctx.r21.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82229f88
	ctx.lr = 0x8222C5C4;
	sub_82229F88(ctx, base);
	// stb r19,10(r20)
	REX_STORE_U8(ctx.r20.u32 + 10, ctx.r19.u8);
	// lwz r11,2968(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2968);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222d0ec
	if (ctx.cr6.eq) goto loc_8222D0EC;
	// lwz r11,396(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 396);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r6,2992(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 2992);
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222C600:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222c600
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222C600;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r7,2992(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 2992);
	// addi r6,r25,16
	ctx.r6.s64 = ctx.r25.s64 + 16;
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222C634:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222c634
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222C634;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r6,2992(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 2992);
	// addi r8,r25,32
	ctx.r8.s64 = ctx.r25.s64 + 32;
	// add r7,r9,r10
	ctx.r7.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// rlwinm r8,r7,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222C66C:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222c66c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222C66C;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r6,2992(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 2992);
	// addi r9,r25,48
	ctx.r9.s64 = ctx.r25.s64 + 48;
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222C6A4:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222c6a4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222C6A4;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,2992(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 2992);
	// addi r8,r25,64
	ctx.r8.s64 = ctx.r25.s64 + 64;
	// add r7,r9,r10
	ctx.r7.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// rlwinm r8,r7,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222C6DC:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222c6dc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222C6DC;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,2992(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 2992);
	// addi r9,r25,80
	ctx.r9.s64 = ctx.r25.s64 + 80;
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222C714:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222c714
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222C714;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r6,2992(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 2992);
	// addi r9,r25,96
	ctx.r9.s64 = ctx.r25.s64 + 96;
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222C750:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222c750
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222C750;
	// rlwinm r6,r11,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r7,2992(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 2992);
	// addi r9,r25,112
	ctx.r9.s64 = ctx.r25.s64 + 112;
	// subf r11,r11,r6
	ctx.r11.u64 = ctx.r6.u64 - ctx.r11.u64;
	// mr r8,r16
	ctx.r8.u64 = ctx.r16.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8222C788:
	// lhz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r10,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x8222c788
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222C788;
	// b 0x8222d0ec
	goto loc_8222D0EC;
loc_8222C7A0:
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
loc_8222C7AC:
	// lwz r11,120(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// lbz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222d0c4
	if (ctx.cr6.eq) goto loc_8222D0C4;
	// lwz r11,364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// rlwinm r11,r11,0,3,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000000;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222c93c
	if (ctx.cr6.eq) goto loc_8222C93C;
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// bne cr6,0x8222c93c
	if (!ctx.cr6.eq) goto loc_8222C93C;
	// lwz r11,2556(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2556);
	// lwz r30,84(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lbz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + 8);
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// subfic r11,r4,64
	ctx.xer.ca = ctx.r4.u32 <= 64;
	ctx.r11.u64 = static_cast<u64>(64) - ctx.r4.u64;
	// ld r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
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
	// blt cr6,0x8222c8d4
	if (ctx.cr6.lt) goto loc_8222C8D4;
	// clrlwi r11,r29,28
	ctx.r11.u64 = ctx.r29.u32 & 0xF;
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// cmpw cr6,r9,r11
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// sld r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 << (ctx.r11.u8 & 0x7F));
	// std r10,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r10.u64);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r11.u64;
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// bge cr6,0x8222c8cc
	if (!ctx.cr6.lt) goto loc_8222C8CC;
loc_8222C834:
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8222c860
	if (ctx.cr6.lt) goto loc_8222C860;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec330
	ctx.lr = 0x8222C850;
	sub_821EC330(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8222c834
	if (ctx.cr6.eq) goto loc_8222C834;
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// b 0x8222c918
	goto loc_8222C918;
loc_8222C860:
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
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// ld r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r4,12(r30)
	REX_STORE_U32(ctx.r30.u32 + 12, ctx.r4.u32);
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
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// sld r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// std r11,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
loc_8222C8CC:
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// b 0x8222c918
	goto loc_8222C918;
loc_8222C8D4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8222C8DC;
	sub_821EC4C0(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r21,r11,32768
	ctx.r21.u64 = ctx.r11.u64 | 32768;
loc_8222C8E4:
	// ld r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8222C900;
	sub_821EC4C0(ctx, base);
	// add r11,r29,r21
	ctx.r11.u64 = ctx.r29.u64 + ctx.r21.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r28
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r28.u32);
	// extsh r29,r11
	ctx.r29.s64 = ctx.r11.s16;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x8222c8e4
	if (ctx.cr6.lt) goto loc_8222C8E4;
loc_8222C918:
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8222c7a0
	if (!ctx.cr6.eq) goto loc_8222C7A0;
	// lwz r10,136(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r10,32
	ctx.r9.s64 = ctx.r10.s64 + 32;
	// lwzx r14,r11,r10
	ctx.r14.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r15,r11,r9
	ctx.r15.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_8222C93C:
	// lwz r10,364(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// cmpwi cr6,r14,0
	ctx.cr6.Compare<i32>(ctx.r14.s32, 0, ctx.xer);
	// stb r14,10(r10)
	REX_STORE_U8(ctx.r10.u32 + 10, ctx.r14.u8);
	// bne cr6,0x8222c98c
	if (!ctx.cr6.eq) goto loc_8222C98C;
	// lwz r25,1768(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,1832(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1832);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222C970;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r6,1940(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 1940);
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r11,3164(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3164);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// b 0x8222d058
	goto loc_8222D058;
loc_8222C98C:
	// cmpwi cr6,r14,1
	ctx.cr6.Compare<i32>(ctx.r14.s32, 1, ctx.xer);
	// bne cr6,0x8222cb9c
	if (!ctx.cr6.eq) goto loc_8222CB9C;
	// lwz r25,1764(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1764);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r28,1
	ctx.r28.s64 = 1;
	// bl 0x822f3dc0
	ctx.lr = 0x8222C9B0;
	sub_822F3DC0(ctx, base);
	// lwz r11,3372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3372);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222ca64
	if (ctx.cr6.eq) goto loc_8222CA64;
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// bne cr6,0x8222ca48
	if (!ctx.cr6.eq) goto loc_8222CA48;
	// lwz r11,364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,0,3,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000000;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222ca48
	if (!ctx.cr6.eq) goto loc_8222CA48;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222ca04
	if (!ctx.cr0.lt) goto loc_8222CA04;
	// bl 0x821ec3f0
	ctx.lr = 0x8222CA04;
	sub_821EC3F0(ctx, base);
loc_8222CA04:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222cb04
	if (!ctx.cr6.eq) goto loc_8222CB04;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222ca38
	if (!ctx.cr0.lt) goto loc_8222CA38;
	// bl 0x821ec3f0
	ctx.lr = 0x8222CA38;
	sub_821EC3F0(ctx, base);
loc_8222CA38:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222cb00
	if (!ctx.cr6.eq) goto loc_8222CB00;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x8222cb04
	goto loc_8222CB04;
loc_8222CA48:
	// lwz r9,120(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// clrlwi r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r29,r10,0,30,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// stb r11,4(r9)
	REX_STORE_U8(ctx.r9.u32 + 4, ctx.r11.u8);
	// clrlwi r28,r10,31
	ctx.r28.u64 = ctx.r10.u32 & 0x1;
	// b 0x8222cb14
	goto loc_8222CB14;
loc_8222CA64:
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x8222ca90
	if (ctx.cr6.eq) goto loc_8222CA90;
	// lwz r11,364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// lwz r9,120(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,12,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x3;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r29,r10,0,30,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// stbx r11,r22,r9
	REX_STORE_U8(ctx.r22.u32 + ctx.r9.u32, ctx.r11.u8);
	// clrlwi r28,r10,31
	ctx.r28.u64 = ctx.r10.u32 & 0x1;
	// b 0x8222cb14
	goto loc_8222CB14;
loc_8222CA90:
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222cabc
	if (!ctx.cr0.lt) goto loc_8222CABC;
	// bl 0x821ec3f0
	ctx.lr = 0x8222CABC;
	sub_821EC3F0(ctx, base);
loc_8222CABC:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222cb04
	if (!ctx.cr6.eq) goto loc_8222CB04;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222caf0
	if (!ctx.cr0.lt) goto loc_8222CAF0;
	// bl 0x821ec3f0
	ctx.lr = 0x8222CAF0;
	sub_821EC3F0(ctx, base);
loc_8222CAF0:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222cb00
	if (!ctx.cr6.eq) goto loc_8222CB00;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x8222cb04
	goto loc_8222CB04;
loc_8222CB00:
	// li r29,0
	ctx.r29.s64 = 0;
loc_8222CB04:
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,120(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// or r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 | ctx.r28.u64;
	// stb r11,4(r10)
	REX_STORE_U8(ctx.r10.u32 + 4, ctx.r11.u8);
loc_8222CB14:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8222cb60
	if (ctx.cr6.eq) goto loc_8222CB60;
	// lwz r5,1852(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1852);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222CB3C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,3168(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3168);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222CB60;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222CB60:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x8222d064
	if (ctx.cr6.eq) goto loc_8222D064;
	// lwz r5,1852(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1852);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222CB88;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r11,3168(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3168);
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x8222d050
	goto loc_8222D050;
loc_8222CB9C:
	// cmpwi cr6,r14,2
	ctx.cr6.Compare<i32>(ctx.r14.s32, 2, ctx.xer);
	// bne cr6,0x8222cdac
	if (!ctx.cr6.eq) goto loc_8222CDAC;
	// lwz r25,1764(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1764);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r28,1
	ctx.r28.s64 = 1;
	// bl 0x822f3dc0
	ctx.lr = 0x8222CBC0;
	sub_822F3DC0(ctx, base);
	// lwz r11,3372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3372);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222cc74
	if (ctx.cr6.eq) goto loc_8222CC74;
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// bne cr6,0x8222cc58
	if (!ctx.cr6.eq) goto loc_8222CC58;
	// lwz r11,364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,0,3,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000000;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222cc58
	if (!ctx.cr6.eq) goto loc_8222CC58;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222cc14
	if (!ctx.cr0.lt) goto loc_8222CC14;
	// bl 0x821ec3f0
	ctx.lr = 0x8222CC14;
	sub_821EC3F0(ctx, base);
loc_8222CC14:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222cd14
	if (!ctx.cr6.eq) goto loc_8222CD14;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222cc48
	if (!ctx.cr0.lt) goto loc_8222CC48;
	// bl 0x821ec3f0
	ctx.lr = 0x8222CC48;
	sub_821EC3F0(ctx, base);
loc_8222CC48:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222cd10
	if (!ctx.cr6.eq) goto loc_8222CD10;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x8222cd14
	goto loc_8222CD14;
loc_8222CC58:
	// lwz r9,120(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// clrlwi r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r29,r10,0,30,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// stb r11,4(r9)
	REX_STORE_U8(ctx.r9.u32 + 4, ctx.r11.u8);
	// clrlwi r28,r10,31
	ctx.r28.u64 = ctx.r10.u32 & 0x1;
	// b 0x8222cd24
	goto loc_8222CD24;
loc_8222CC74:
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x8222cca0
	if (ctx.cr6.eq) goto loc_8222CCA0;
	// lwz r11,364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// lwz r9,120(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,12,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x3;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r29,r10,0,30,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// stbx r11,r22,r9
	REX_STORE_U8(ctx.r22.u32 + ctx.r9.u32, ctx.r11.u8);
	// clrlwi r28,r10,31
	ctx.r28.u64 = ctx.r10.u32 & 0x1;
	// b 0x8222cd24
	goto loc_8222CD24;
loc_8222CCA0:
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222cccc
	if (!ctx.cr0.lt) goto loc_8222CCCC;
	// bl 0x821ec3f0
	ctx.lr = 0x8222CCCC;
	sub_821EC3F0(ctx, base);
loc_8222CCCC:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222cd14
	if (!ctx.cr6.eq) goto loc_8222CD14;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222cd00
	if (!ctx.cr0.lt) goto loc_8222CD00;
	// bl 0x821ec3f0
	ctx.lr = 0x8222CD00;
	sub_821EC3F0(ctx, base);
loc_8222CD00:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222cd10
	if (!ctx.cr6.eq) goto loc_8222CD10;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x8222cd14
	goto loc_8222CD14;
loc_8222CD10:
	// li r29,0
	ctx.r29.s64 = 0;
loc_8222CD14:
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,120(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// or r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 | ctx.r28.u64;
	// stb r11,4(r10)
	REX_STORE_U8(ctx.r10.u32 + 4, ctx.r11.u8);
loc_8222CD24:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8222cd70
	if (ctx.cr6.eq) goto loc_8222CD70;
	// lwz r5,1856(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1856);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222CD4C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,3172(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3172);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222CD70;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222CD70:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x8222d064
	if (ctx.cr6.eq) goto loc_8222D064;
	// lwz r5,1856(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1856);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222CD98;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r11,3172(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3172);
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x8222d050
	goto loc_8222D050;
loc_8222CDAC:
	// cmpwi cr6,r14,4
	ctx.cr6.Compare<i32>(ctx.r14.s32, 4, ctx.xer);
	// bne cr6,0x8222d064
	if (!ctx.cr6.eq) goto loc_8222D064;
	// lwz r25,1764(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1764);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822f3dc0
	ctx.lr = 0x8222CDC8;
	sub_822F3DC0(ctx, base);
	// lwz r11,2476(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2476);
	// lwz r30,84(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lbz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + 8);
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// subfic r10,r4,64
	ctx.xer.ca = ctx.r4.u32 <= 64;
	ctx.r10.u64 = static_cast<u64>(64) - ctx.r4.u64;
	// ld r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// srd r10,r11,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r10.u8 & 0x7F));
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r10,r28
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r28.u32);
	// extsh r29,r10
	ctx.r29.s64 = ctx.r10.s16;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x8222cebc
	if (ctx.cr6.lt) goto loc_8222CEBC;
	// clrlwi r10,r29,28
	ctx.r10.u64 = ctx.r29.u32 & 0xF;
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// cmpw cr6,r9,r10
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// sld r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r10.u8 & 0x7F));
	// std r11,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
	// subf r11,r10,r9
	ctx.r11.u64 = ctx.r9.u64 - ctx.r10.u64;
	// stw r11,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// bge cr6,0x8222ceb4
	if (!ctx.cr6.lt) goto loc_8222CEB4;
loc_8222CE1C:
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8222ce48
	if (ctx.cr6.lt) goto loc_8222CE48;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec330
	ctx.lr = 0x8222CE38;
	sub_821EC330(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8222ce1c
	if (ctx.cr6.eq) goto loc_8222CE1C;
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// b 0x8222cf00
	goto loc_8222CF00;
loc_8222CE48:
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
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// ld r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r4,12(r30)
	REX_STORE_U32(ctx.r30.u32 + 12, ctx.r4.u32);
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
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// sld r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// std r11,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
loc_8222CEB4:
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// b 0x8222cf00
	goto loc_8222CF00;
loc_8222CEBC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8222CEC4;
	sub_821EC4C0(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r23,r11,32768
	ctx.r23.u64 = ctx.r11.u64 | 32768;
loc_8222CECC:
	// ld r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8222CEE8;
	sub_821EC4C0(ctx, base);
	// add r11,r29,r23
	ctx.r11.u64 = ctx.r29.u64 + ctx.r23.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r28
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r28.u32);
	// extsh r29,r11
	ctx.r29.s64 = ctx.r11.s16;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x8222cecc
	if (ctx.cr6.lt) goto loc_8222CECC;
loc_8222CF00:
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// addi r30,r29,1
	ctx.r30.s64 = ctx.r29.s64 + 1;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8222c7a0
	if (!ctx.cr6.eq) goto loc_8222C7A0;
	// rlwinm r10,r30,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x8;
	// lwz r28,116(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r29,112(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// lwz r10,120(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// stb r30,4(r10)
	REX_STORE_U8(ctx.r10.u32 + 4, ctx.r30.u8);
	// beq cr6,0x8222cf74
	if (ctx.cr6.eq) goto loc_8222CF74;
	// lwz r5,1860(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1860);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222CF50;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,3176(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3176);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222CF74;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222CF74:
	// rlwinm r11,r30,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222cfc4
	if (ctx.cr6.eq) goto loc_8222CFC4;
	// lwz r5,1860(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1860);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222CFA0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,3176(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3176);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222CFC4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222CFC4:
	// rlwinm r11,r30,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222d014
	if (ctx.cr6.eq) goto loc_8222D014;
	// lwz r5,1860(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1860);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222CFF0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,3176(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3176);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222D014;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222D014:
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222d064
	if (ctx.cr6.eq) goto loc_8222D064;
	// lwz r5,1860(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1860);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222D040;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r11,3176(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3176);
	// li r6,3
	ctx.r6.s64 = 3;
loc_8222D050:
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r4,8
	ctx.r4.s64 = 8;
loc_8222D058:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222D064;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222D064:
	// lis r11,-32221
	ctx.r11.s64 = -2111635456;
	// lwz r10,3164(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 3164);
	// addi r11,r11,7376
	ctx.r11.s64 = ctx.r11.s64 + 7376;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8222d0a0
	if (!ctx.cr6.eq) goto loc_8222D0A0;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// li r11,64
	ctx.r11.s64 = 64;
loc_8222D084:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// sth r8,0(r9)
	REX_STORE_U16(ctx.r9.u32 + 0, ctx.r8.u16);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// bne cr6,0x8222d084
	if (!ctx.cr6.eq) goto loc_8222D084;
loc_8222D0A0:
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r7,404(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 404);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r6,396(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 396);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,380(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 380);
	// bl 0x82229f88
	ctx.lr = 0x8222D0BC;
	sub_82229F88(ctx, base);
	// li r23,0
	ctx.r23.s64 = 0;
	// b 0x8222d0ec
	goto loc_8222D0EC;
loc_8222D0C4:
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r4,380(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 380);
	// mr r7,r21
	ctx.r7.u64 = ctx.r21.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82229f88
	ctx.lr = 0x8222D0E0;
	sub_82229F88(ctx, base);
	// lwz r10,364(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,10(r10)
	REX_STORE_U8(ctx.r10.u32 + 10, ctx.r11.u8);
loc_8222D0EC:
	// addi r27,r22,1
	ctx.r27.s64 = ctx.r22.s64 + 1;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x8222d390
	if (ctx.cr6.eq) goto loc_8222D390;
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// li r20,0
	ctx.r20.s64 = 0;
	// lwz r25,404(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 404);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// lwz r26,396(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 396);
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// mullw r11,r11,r25
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r25.s32);
	// lwz r6,468(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 468);
	// lwz r21,364(r1)
	ctx.r21.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r8,r1,124
	ctx.r8.s64 = ctx.r1.s64 + 124;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// add r29,r11,r6
	ctx.r29.u64 = ctx.r11.u64 + ctx.r6.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r28,r20
	ctx.r28.u64 = ctx.r20.u64;
	// bl 0x8222aa98
	ctx.lr = 0x8222D148;
	sub_8222AA98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8222d154
	if (ctx.cr6.eq) goto loc_8222D154;
	// addi r28,r1,144
	ctx.r28.s64 = ctx.r1.s64 + 144;
loc_8222D154:
	// lwz r11,120(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// lwz r30,1768(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r8,128(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// lbz r6,5(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 5);
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// stw r21,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r21.u32);
	// stw r16,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r16.u32);
	// stw r30,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// stw r11,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// bl 0x8224c1d0
	ctx.lr = 0x8222D194;
	sub_8224C1D0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// lwz r4,388(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 388);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82229f88
	ctx.lr = 0x8222D1B8;
	sub_82229F88(ctx, base);
	// stb r20,11(r21)
	REX_STORE_U8(ctx.r21.u32 + 11, ctx.r20.u8);
	// lwz r11,2968(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2968);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222dca8
	if (ctx.cr6.eq) goto loc_8222DCA8;
	// rlwinm r10,r26,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r6,3000(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 3000);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222D1F0:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222d1f0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222D1F0;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r7,3000(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 3000);
	// addi r6,r30,16
	ctx.r6.s64 = ctx.r30.s64 + 16;
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222D224:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222d224
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222D224;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r6,3000(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 3000);
	// addi r8,r30,32
	ctx.r8.s64 = ctx.r30.s64 + 32;
	// add r7,r9,r10
	ctx.r7.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// rlwinm r8,r7,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222D25C:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222d25c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222D25C;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r6,3000(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 3000);
	// addi r9,r30,48
	ctx.r9.s64 = ctx.r30.s64 + 48;
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222D294:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222d294
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222D294;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,3000(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 3000);
	// addi r8,r30,64
	ctx.r8.s64 = ctx.r30.s64 + 64;
	// add r7,r9,r10
	ctx.r7.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// rlwinm r8,r7,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222D2CC:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222d2cc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222D2CC;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,3000(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 3000);
	// addi r9,r30,80
	ctx.r9.s64 = ctx.r30.s64 + 80;
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222D304:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222d304
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222D304;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r6,3000(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 3000);
	// addi r9,r30,96
	ctx.r9.s64 = ctx.r30.s64 + 96;
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_8222D340:
	// lhz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r7,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x8222d340
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222D340;
	// rlwinm r6,r11,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r7,3000(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 3000);
	// addi r9,r30,112
	ctx.r9.s64 = ctx.r30.s64 + 112;
	// subf r11,r11,r6
	ctx.r11.u64 = ctx.r6.u64 - ctx.r11.u64;
	// mr r8,r16
	ctx.r8.u64 = ctx.r16.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8222D378:
	// lhz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// sth r10,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x8222d378
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8222D378;
	// b 0x8222dca8
	goto loc_8222DCA8;
loc_8222D390:
	// lwz r22,120(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// lbz r11,5(r22)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r22.u32 + 5);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222dc7c
	if (ctx.cr6.eq) goto loc_8222DC7C;
	// lwz r21,364(r1)
	ctx.r21.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// li r20,0
	ctx.r20.s64 = 0;
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// rlwinm r11,r11,0,3,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000000;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222d530
	if (ctx.cr6.eq) goto loc_8222D530;
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// bne cr6,0x8222d530
	if (!ctx.cr6.eq) goto loc_8222D530;
	// lwz r11,2556(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2556);
	// lwz r30,84(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lbz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + 8);
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// subfic r11,r4,64
	ctx.xer.ca = ctx.r4.u32 <= 64;
	ctx.r11.u64 = static_cast<u64>(64) - ctx.r4.u64;
	// ld r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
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
	// blt cr6,0x8222d4c4
	if (ctx.cr6.lt) goto loc_8222D4C4;
	// clrlwi r11,r29,28
	ctx.r11.u64 = ctx.r29.u32 & 0xF;
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// cmpw cr6,r9,r11
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// sld r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r10.u64 << (ctx.r11.u8 & 0x7F));
	// std r10,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r10.u64);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r11.u64;
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// bge cr6,0x8222d4b4
	if (!ctx.cr6.lt) goto loc_8222D4B4;
loc_8222D414:
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8222d448
	if (ctx.cr6.lt) goto loc_8222D448;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec330
	ctx.lr = 0x8222D430;
	sub_821EC330(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8222d414
	if (ctx.cr6.eq) goto loc_8222D414;
	// lis r11,0
	ctx.r11.s64 = 0;
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// ori r26,r11,32768
	ctx.r26.u64 = ctx.r11.u64 | 32768;
	// b 0x8222d508
	goto loc_8222D508;
loc_8222D448:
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
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// ld r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r4,12(r30)
	REX_STORE_U32(ctx.r30.u32 + 12, ctx.r4.u32);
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
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// sld r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// std r11,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
loc_8222D4B4:
	// lis r11,0
	ctx.r11.s64 = 0;
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// ori r26,r11,32768
	ctx.r26.u64 = ctx.r11.u64 | 32768;
	// b 0x8222d508
	goto loc_8222D508;
loc_8222D4C4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8222D4CC;
	sub_821EC4C0(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r26,r11,32768
	ctx.r26.u64 = ctx.r11.u64 | 32768;
loc_8222D4D4:
	// ld r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8222D4F0;
	sub_821EC4C0(ctx, base);
	// add r11,r29,r26
	ctx.r11.u64 = ctx.r29.u64 + ctx.r26.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r28
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r28.u32);
	// extsh r29,r11
	ctx.r29.s64 = ctx.r11.s16;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x8222d4d4
	if (ctx.cr6.lt) goto loc_8222D4D4;
loc_8222D508:
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8222c7a0
	if (!ctx.cr6.eq) goto loc_8222C7A0;
	// lwz r10,136(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r10,32
	ctx.r9.s64 = ctx.r10.s64 + 32;
	// lwzx r14,r11,r10
	ctx.r14.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r15,r11,r9
	ctx.r15.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8222d538
	goto loc_8222D538;
loc_8222D530:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r26,r11,32768
	ctx.r26.u64 = ctx.r11.u64 | 32768;
loc_8222D538:
	// cmpwi cr6,r14,0
	ctx.cr6.Compare<i32>(ctx.r14.s32, 0, ctx.xer);
	// stb r14,11(r21)
	REX_STORE_U8(ctx.r21.u32 + 11, ctx.r14.u8);
	// bne cr6,0x8222d584
	if (!ctx.cr6.eq) goto loc_8222D584;
	// lwz r25,1768(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,1832(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1832);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222D568;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r6,1940(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 1940);
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r11,3164(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3164);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// b 0x8222dc14
	goto loc_8222DC14;
loc_8222D584:
	// cmpwi cr6,r14,1
	ctx.cr6.Compare<i32>(ctx.r14.s32, 1, ctx.xer);
	// bne cr6,0x8222d77c
	if (!ctx.cr6.eq) goto loc_8222D77C;
	// lwz r25,1764(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1764);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r28,1
	ctx.r28.s64 = 1;
	// bl 0x822f3dc0
	ctx.lr = 0x8222D5A8;
	sub_822F3DC0(ctx, base);
	// lwz r11,3372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3372);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222d650
	if (ctx.cr6.eq) goto loc_8222D650;
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// bne cr6,0x8222d63c
	if (!ctx.cr6.eq) goto loc_8222D63C;
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// rlwinm r11,r11,0,3,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000000;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222d63c
	if (!ctx.cr6.eq) goto loc_8222D63C;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222d5f8
	if (!ctx.cr0.lt) goto loc_8222D5F8;
	// bl 0x821ec3f0
	ctx.lr = 0x8222D5F8;
	sub_821EC3F0(ctx, base);
loc_8222D5F8:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222d6e8
	if (!ctx.cr6.eq) goto loc_8222D6E8;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222d62c
	if (!ctx.cr0.lt) goto loc_8222D62C;
	// bl 0x821ec3f0
	ctx.lr = 0x8222D62C;
	sub_821EC3F0(ctx, base);
loc_8222D62C:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222d6e4
	if (!ctx.cr6.eq) goto loc_8222D6E4;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x8222d6e8
	goto loc_8222D6E8;
loc_8222D63C:
	// clrlwi r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r29,r10,0,30,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// clrlwi r28,r10,31
	ctx.r28.u64 = ctx.r10.u32 & 0x1;
	// b 0x8222d6f0
	goto loc_8222D6F0;
loc_8222D650:
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x8222d674
	if (ctx.cr6.eq) goto loc_8222D674;
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// rlwinm r11,r11,12,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x3;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r29,r10,0,30,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// stbx r11,r27,r22
	REX_STORE_U8(ctx.r27.u32 + ctx.r22.u32, ctx.r11.u8);
	// clrlwi r28,r10,31
	ctx.r28.u64 = ctx.r10.u32 & 0x1;
	// b 0x8222d6f4
	goto loc_8222D6F4;
loc_8222D674:
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222d6a0
	if (!ctx.cr0.lt) goto loc_8222D6A0;
	// bl 0x821ec3f0
	ctx.lr = 0x8222D6A0;
	sub_821EC3F0(ctx, base);
loc_8222D6A0:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222d6e8
	if (!ctx.cr6.eq) goto loc_8222D6E8;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222d6d4
	if (!ctx.cr0.lt) goto loc_8222D6D4;
	// bl 0x821ec3f0
	ctx.lr = 0x8222D6D4;
	sub_821EC3F0(ctx, base);
loc_8222D6D4:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222d6e4
	if (!ctx.cr6.eq) goto loc_8222D6E4;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x8222d6e8
	goto loc_8222D6E8;
loc_8222D6E4:
	// li r29,0
	ctx.r29.s64 = 0;
loc_8222D6E8:
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// or r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 | ctx.r28.u64;
loc_8222D6F0:
	// stb r11,5(r22)
	REX_STORE_U8(ctx.r22.u32 + 5, ctx.r11.u8);
loc_8222D6F4:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8222d740
	if (ctx.cr6.eq) goto loc_8222D740;
	// lwz r5,1852(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1852);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222D71C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,3168(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3168);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222D740;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222D740:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x8222dc20
	if (ctx.cr6.eq) goto loc_8222DC20;
	// lwz r5,1852(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1852);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222D768;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r11,3168(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3168);
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x8222dc0c
	goto loc_8222DC0C;
loc_8222D77C:
	// cmpwi cr6,r14,2
	ctx.cr6.Compare<i32>(ctx.r14.s32, 2, ctx.xer);
	// bne cr6,0x8222d974
	if (!ctx.cr6.eq) goto loc_8222D974;
	// lwz r25,1764(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1764);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r28,1
	ctx.r28.s64 = 1;
	// bl 0x822f3dc0
	ctx.lr = 0x8222D7A0;
	sub_822F3DC0(ctx, base);
	// lwz r11,3372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3372);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222d848
	if (ctx.cr6.eq) goto loc_8222D848;
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// bne cr6,0x8222d834
	if (!ctx.cr6.eq) goto loc_8222D834;
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// rlwinm r11,r11,0,3,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000000;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222d834
	if (!ctx.cr6.eq) goto loc_8222D834;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222d7f0
	if (!ctx.cr0.lt) goto loc_8222D7F0;
	// bl 0x821ec3f0
	ctx.lr = 0x8222D7F0;
	sub_821EC3F0(ctx, base);
loc_8222D7F0:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222d8e0
	if (!ctx.cr6.eq) goto loc_8222D8E0;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222d824
	if (!ctx.cr0.lt) goto loc_8222D824;
	// bl 0x821ec3f0
	ctx.lr = 0x8222D824;
	sub_821EC3F0(ctx, base);
loc_8222D824:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222d8dc
	if (!ctx.cr6.eq) goto loc_8222D8DC;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x8222d8e0
	goto loc_8222D8E0;
loc_8222D834:
	// clrlwi r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r29,r10,0,30,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// clrlwi r28,r10,31
	ctx.r28.u64 = ctx.r10.u32 & 0x1;
	// b 0x8222d8e8
	goto loc_8222D8E8;
loc_8222D848:
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x8222d86c
	if (ctx.cr6.eq) goto loc_8222D86C;
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// rlwinm r11,r11,12,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x3;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r29,r10,0,30,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// stbx r11,r27,r22
	REX_STORE_U8(ctx.r27.u32 + ctx.r22.u32, ctx.r11.u8);
	// clrlwi r28,r10,31
	ctx.r28.u64 = ctx.r10.u32 & 0x1;
	// b 0x8222d8ec
	goto loc_8222D8EC;
loc_8222D86C:
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222d898
	if (!ctx.cr0.lt) goto loc_8222D898;
	// bl 0x821ec3f0
	ctx.lr = 0x8222D898;
	sub_821EC3F0(ctx, base);
loc_8222D898:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222d8e0
	if (!ctx.cr6.eq) goto loc_8222D8E0;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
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
	// bge 0x8222d8cc
	if (!ctx.cr0.lt) goto loc_8222D8CC;
	// bl 0x821ec3f0
	ctx.lr = 0x8222D8CC;
	sub_821EC3F0(ctx, base);
loc_8222D8CC:
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// bne cr6,0x8222d8dc
	if (!ctx.cr6.eq) goto loc_8222D8DC;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x8222d8e0
	goto loc_8222D8E0;
loc_8222D8DC:
	// li r29,0
	ctx.r29.s64 = 0;
loc_8222D8E0:
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// or r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 | ctx.r28.u64;
loc_8222D8E8:
	// stb r11,5(r22)
	REX_STORE_U8(ctx.r22.u32 + 5, ctx.r11.u8);
loc_8222D8EC:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8222d938
	if (ctx.cr6.eq) goto loc_8222D938;
	// lwz r5,1856(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1856);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222D914;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,3172(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3172);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222D938;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222D938:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x8222dc20
	if (ctx.cr6.eq) goto loc_8222DC20;
	// lwz r5,1856(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1856);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222D960;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r11,3172(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3172);
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x8222dc0c
	goto loc_8222DC0C;
loc_8222D974:
	// cmpwi cr6,r14,4
	ctx.cr6.Compare<i32>(ctx.r14.s32, 4, ctx.xer);
	// bne cr6,0x8222dc20
	if (!ctx.cr6.eq) goto loc_8222DC20;
	// lwz r25,1764(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 1764);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822f3dc0
	ctx.lr = 0x8222D990;
	sub_822F3DC0(ctx, base);
	// lwz r11,2476(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2476);
	// lwz r30,84(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lbz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + 8);
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// subfic r10,r4,64
	ctx.xer.ca = ctx.r4.u32 <= 64;
	ctx.r10.u64 = static_cast<u64>(64) - ctx.r4.u64;
	// ld r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// srd r10,r11,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r10.u8 & 0x7F));
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r10,r28
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r28.u32);
	// extsh r29,r10
	ctx.r29.s64 = ctx.r10.s16;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x8222da84
	if (ctx.cr6.lt) goto loc_8222DA84;
	// clrlwi r10,r29,28
	ctx.r10.u64 = ctx.r29.u32 & 0xF;
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// cmpw cr6,r9,r10
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// sld r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r10.u8 & 0x7F));
	// std r11,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
	// subf r11,r10,r9
	ctx.r11.u64 = ctx.r9.u64 - ctx.r10.u64;
	// stw r11,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// bge cr6,0x8222da7c
	if (!ctx.cr6.lt) goto loc_8222DA7C;
loc_8222D9E4:
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8222da10
	if (ctx.cr6.lt) goto loc_8222DA10;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec330
	ctx.lr = 0x8222DA00;
	sub_821EC330(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8222d9e4
	if (ctx.cr6.eq) goto loc_8222D9E4;
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// b 0x8222dac0
	goto loc_8222DAC0;
loc_8222DA10:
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
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// ld r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r4,12(r30)
	REX_STORE_U32(ctx.r30.u32 + 12, ctx.r4.u32);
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
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// sld r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// std r11,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
loc_8222DA7C:
	// srawi r29,r29,4
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 4;
	// b 0x8222dac0
	goto loc_8222DAC0;
loc_8222DA84:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8222DA8C;
	sub_821EC4C0(ctx, base);
loc_8222DA8C:
	// ld r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rldicl r11,r11,1,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x821ec4c0
	ctx.lr = 0x8222DAA8;
	sub_821EC4C0(ctx, base);
	// add r11,r29,r26
	ctx.r11.u64 = ctx.r29.u64 + ctx.r26.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r28
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r28.u32);
	// extsh r29,r11
	ctx.r29.s64 = ctx.r11.s16;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x8222da8c
	if (ctx.cr6.lt) goto loc_8222DA8C;
loc_8222DAC0:
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// addi r30,r29,1
	ctx.r30.s64 = ctx.r29.s64 + 1;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8222c7a0
	if (!ctx.cr6.eq) goto loc_8222C7A0;
	// rlwinm r10,r30,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x8;
	// lwz r28,116(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r29,112(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stb r30,5(r22)
	REX_STORE_U8(ctx.r22.u32 + 5, ctx.r30.u8);
	// beq cr6,0x8222db30
	if (ctx.cr6.eq) goto loc_8222DB30;
	// lwz r5,1860(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1860);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222DB0C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,3176(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3176);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222DB30;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222DB30:
	// rlwinm r11,r30,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222db80
	if (ctx.cr6.eq) goto loc_8222DB80;
	// lwz r5,1860(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1860);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222DB5C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,3176(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3176);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222DB80;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222DB80:
	// rlwinm r11,r30,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222dbd0
	if (ctx.cr6.eq) goto loc_8222DBD0;
	// lwz r5,1860(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1860);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222DBAC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,3176(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3176);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222DBD0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222DBD0:
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222dc20
	if (ctx.cr6.eq) goto loc_8222DC20;
	// lwz r5,1860(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1860);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r11,3156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3156);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222DBFC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dcb8
	if (!ctx.cr6.eq) goto loc_8222DCB8;
	// lwz r11,3176(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3176);
	// li r6,3
	ctx.r6.s64 = 3;
loc_8222DC0C:
	// lwz r5,1768(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1768);
	// li r4,8
	ctx.r4.s64 = 8;
loc_8222DC14:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222DC20;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222DC20:
	// lis r11,-32221
	ctx.r11.s64 = -2111635456;
	// lwz r10,3164(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 3164);
	// addi r11,r11,7376
	ctx.r11.s64 = ctx.r11.s64 + 7376;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8222dc5c
	if (!ctx.cr6.eq) goto loc_8222DC5C;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// li r11,64
	ctx.r11.s64 = 64;
loc_8222DC40:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// sth r8,0(r9)
	REX_STORE_U16(ctx.r9.u32 + 0, ctx.r8.u16);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// bne cr6,0x8222dc40
	if (!ctx.cr6.eq) goto loc_8222DC40;
loc_8222DC5C:
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// lwz r7,404(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 404);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r6,396(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 396);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,388(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 388);
	// bl 0x82229f88
	ctx.lr = 0x8222DC78;
	sub_82229F88(ctx, base);
	// b 0x8222dca8
	goto loc_8222DCA8;
loc_8222DC7C:
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// lwz r7,404(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 404);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r6,396(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 396);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,388(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 388);
	// bl 0x82229f88
	ctx.lr = 0x8222DC98;
	sub_82229F88(ctx, base);
	// lwz r21,364(r1)
	ctx.r21.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 364);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r20,132(r1)
	ctx.r20.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// stb r11,11(r21)
	REX_STORE_U8(ctx.r21.u32 + 11, ctx.r11.u8);
loc_8222DCA8:
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwimi r11,r20,31,0,0
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 31) & 0x80000000) | (ctx.r11.u64 & 0xFFFFFFFF7FFFFFFF);
	// stw r11,0(r21)
	REX_STORE_U32(ctx.r21.u32 + 0, ctx.r11.u32);
loc_8222DCB8:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(__savevmx_89) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r11,-624
	ctx.r11.s64 = -624;
	// stvx128 v89,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v89.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-608
	ctx.r11.s64 = -608;
	// stvx128 v90,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v90.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-592
	ctx.r11.s64 = -592;
	// stvx128 v91,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v91.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-576
	ctx.r11.s64 = -576;
	// stvx128 v92,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v92.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-560
	ctx.r11.s64 = -560;
	// stvx128 v93,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v93.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-544
	ctx.r11.s64 = -544;
	// stvx128 v94,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v94.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-528
	ctx.r11.s64 = -528;
	// stvx128 v95,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v95.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-512
	ctx.r11.s64 = -512;
	// stvx128 v96,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v96.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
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

DEFINE_REX_FUNC(__restvmx_122) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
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

DEFINE_REX_FUNC(sub_822F77E8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// fabs f13,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f13.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lis r11,-32146
	ctx.r11.s64 = -2106720256;
	// addi r11,r11,-6080
	ctx.r11.s64 = ctx.r11.s64 + -6080;
	// lfs f0,12(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x822f7824
	if (!ctx.cr6.gt) goto loc_822F7824;
	// lfs f12,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// subfic r10,r4,1
	ctx.xer.ca = ctx.r4.u32 <= 1;
	ctx.r10.u64 = static_cast<u64>(1) - ctx.r4.u64;
	// fsub f13,f12,f13
	ctx.f13.f64 = ctx.f12.f64 - ctx.f13.f64;
	// lfs f11,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f11.f64 = f64(temp.f32);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// fsqrt f13,f0
	ctx.f13.f64 = sqrt(ctx.f0.f64);
	// fmul f13,f13,f11
	ctx.f13.f64 = ctx.f13.f64 * ctx.f11.f64;
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// b 0x822f7840
	goto loc_822F7840;
loc_822F7824:
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// fmul f0,f13,f13
	ctx.f0.f64 = ctx.f13.f64 * ctx.f13.f64;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x822f7840
	if (!ctx.cr6.eq) goto loc_822F7840;
	// lfs f12,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// fcmpu cr6,f1,f12
	ctx.cr6.Compare(ctx.f1.f64, ctx.f12.f64);
	// beqlr cr6
	if (ctx.cr6.eq) return;
loc_822F7840:
	// lfd f11,120(r11)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r11.u32 + 120);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// fadd f10,f11,f0
	ctx.f10.f64 = ctx.f11.f64 + ctx.f0.f64;
	// lfd f12,80(r11)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r11.u32 + 80);
	// lfd f11,72(r11)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r11.u32 + 72);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// fmadd f11,f12,f0,f11
	ctx.f11.f64 = std::fma(ctx.f12.f64, ctx.f0.f64, ctx.f11.f64);
	// lfd f12,112(r11)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r11.u32 + 112);
	// fmadd f10,f10,f0,f12
	ctx.f10.f64 = std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f12.f64);
	// lfd f12,64(r11)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r11.u32 + 64);
	// fmadd f11,f11,f0,f12
	ctx.f11.f64 = std::fma(ctx.f11.f64, ctx.f0.f64, ctx.f12.f64);
	// lfd f12,104(r11)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r11.u32 + 104);
	// fmadd f10,f10,f0,f12
	ctx.f10.f64 = std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f12.f64);
	// lfd f12,56(r11)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r11.u32 + 56);
	// fmadd f11,f11,f0,f12
	ctx.f11.f64 = std::fma(ctx.f11.f64, ctx.f0.f64, ctx.f12.f64);
	// lfd f12,96(r11)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r11.u32 + 96);
	// fmadd f10,f10,f0,f12
	ctx.f10.f64 = std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f12.f64);
	// lfd f12,48(r11)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r11.u32 + 48);
	// fmadd f11,f11,f0,f12
	ctx.f11.f64 = std::fma(ctx.f11.f64, ctx.f0.f64, ctx.f12.f64);
	// lfd f12,88(r11)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r11.u32 + 88);
	// fmadd f12,f10,f0,f12
	ctx.f12.f64 = std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f12.f64);
	// fmul f0,f11,f0
	ctx.f0.f64 = ctx.f11.f64 * ctx.f0.f64;
	// fmul f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 * ctx.f13.f64;
	// fdiv f0,f0,f12
	ctx.f0.f64 = ctx.f0.f64 / ctx.f12.f64;
	// fadd f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 + ctx.f13.f64;
	// bne cr6,0x822f78bc
	if (!ctx.cr6.eq) goto loc_822F78BC;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// lfdx f13,r10,r11
	ctx.f13.u64 = REX_LOAD_U64(ctx.r10.u32 + ctx.r11.u32);
	// fadd f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 + ctx.f0.f64;
	// fneg f13,f0
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// b 0x822f78d4
	goto loc_822F78D4;
loc_822F78BC:
	// addi r9,r11,32
	ctx.r9.s64 = ctx.r11.s64 + 32;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// lfdx f13,r10,r9
	ctx.f13.u64 = REX_LOAD_U64(ctx.r10.u32 + ctx.r9.u32);
	// lfdx f12,r10,r11
	ctx.f12.u64 = REX_LOAD_U64(ctx.r10.u32 + ctx.r11.u32);
	// fadd f13,f13,f0
	ctx.f13.f64 = ctx.f13.f64 + ctx.f0.f64;
	// fsub f0,f12,f0
	ctx.f0.f64 = ctx.f12.f64 - ctx.f0.f64;
loc_822F78D4:
	// fsel f1,f1,f0,f13
	ctx.f1.f64 = ctx.f1.f64 >= 0.0 ? ctx.f0.f64 : ctx.f13.f64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822FE2D4) {
	REX_FUNC_PROLOGUE();
	// mffs f0
	ctx.f0.u64 = ctx.fpscr.LoadFromHost();
	// stfd f0,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.f0.u64);
	// lwz r5,-4(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -4);
	// or r5,r3,r5
	ctx.r5.u64 = ctx.r3.u64 | ctx.r5.u64;
	// stw r5,-4(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -4, ctx.r5.u32);
	// lfd f1,-8(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// mtfsf 255,f1
	ctx.fpscr.StoreToHost(ctx.f1.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822FEA00) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x822FEA08;
	__savegprlr_27(ctx, base);
	// addi r31,r1,-144
	ctx.r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,164(r31)
	REX_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
	// cmpwi cr6,r30,-2
	ctx.cr6.Compare<i32>(ctx.r30.s32, -2, ctx.xer);
	// bne cr6,0x822fea44
	if (!ctx.cr6.eq) goto loc_822FEA44;
	// bl 0x822f9198
	ctx.lr = 0x822FEA24;
	sub_822F9198(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x822f9160
	ctx.lr = 0x822FEA30;
	sub_822F9160(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,9
	ctx.r10.s64 = 9;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// b 0x822feb18
	goto loc_822FEB18;
loc_822FEA44:
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x822fea5c
	if (ctx.cr6.lt) goto loc_822FEA5C;
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// lwz r11,-19036(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -19036);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x822fea98
	if (ctx.cr6.lt) goto loc_822FEA98;
loc_822FEA5C:
	// bl 0x822f9198
	ctx.lr = 0x822FEA60;
	sub_822F9198(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x822f9160
	ctx.lr = 0x822FEA6C;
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
	ctx.lr = 0x822FEA90;
	sub_822FA338(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x822feb18
	goto loc_822FEB18;
loc_822FEA98:
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// addi r29,r11,-19008
	ctx.r29.s64 = ctx.r11.s64 + -19008;
	// srawi r11,r30,5
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 5;
	// rlwinm r27,r11,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r11,r30,27
	ctx.r11.u64 = ctx.r30.u32 & 0x1F;
	// mulli r28,r11,44
	ctx.r28.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(44));
	// lwzx r11,r27,r29
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r29.u32);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lbz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822fea5c
	if (ctx.cr0.eq) goto loc_822FEA5C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82304710
	ctx.lr = 0x822FEACC;
	sub_82304710(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwzx r11,r27,r29
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r29.u32);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lbz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822feaf4
	if (ctx.cr0.eq) goto loc_822FEAF4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822fe918
	ctx.lr = 0x822FEAEC;
	sub_822FE918(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// b 0x822feb08
	goto loc_822FEB08;
loc_822FEAF4:
	// bl 0x822f9160
	ctx.lr = 0x822FEAF8;
	sub_822F9160(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
loc_822FEB08:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,144
	ctx.r12.s64 = ctx.r31.s64 + 144;
	// bl 0x822feb40
	ctx.lr = 0x822FEB14;
	sub_822FEB40(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
loc_822FEB18:
	// addi r1,r31,144
	ctx.r1.s64 = ctx.r31.s64 + 144;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8230B2B8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3350
	ctx.lr = 0x8230B2C0;
	__savegprlr_22(ctx, base);
	// stwu r1,-704(r1)
	ea = -704 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r9
	ctx.r30.u64 = ctx.r9.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// mr r23,r7
	ctx.r23.u64 = ctx.r7.u64;
	// mr r22,r8
	ctx.r22.u64 = ctx.r8.u64;
	// mr r25,r10
	ctx.r25.u64 = ctx.r10.u64;
	// stw r30,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x8230b318
	if (ctx.cr6.eq) goto loc_8230B318;
	// lis r3,0
	ctx.r3.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,260
	ctx.r8.s64 = 260;
	// addi r7,r1,352
	ctx.r7.s64 = ctx.r1.s64 + 352;
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r3,r3,65001
	ctx.r3.u64 = ctx.r3.u64 | 65001;
	// bl 0x82193318
	ctx.lr = 0x8230B314;
	sub_82193318(ctx, base);
	// addi r26,r1,352
	ctx.r26.s64 = ctx.r1.s64 + 352;
loc_8230B318:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// beq cr6,0x8230b450
	if (ctx.cr6.eq) goto loc_8230B450;
loc_8230B328:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8230b328
	if (!ctx.cr6.eq) goto loc_8230B328;
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82346ed8
	ctx.lr = 0x8230B358;
	sub_82346ED8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r3.u32);
	// bne 0x8230b370
	if (!ctx.cr0.eq) goto loc_8230B370;
loc_8230B364:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x8230b554
	goto loc_8230B554;
loc_8230B370:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x822f4110
	ctx.lr = 0x8230B37C;
	sub_822F4110(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r3,72(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// addi r27,r31,88
	ctx.r27.s64 = ctx.r31.s64 + 88;
	// addi r28,r31,84
	ctx.r28.s64 = ctx.r31.s64 + 84;
	// lwz r5,76(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r6,788(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 788);
	// li r10,260
	ctx.r10.s64 = 260;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// stb r29,80(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 80, ctx.r29.u8);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8230B3BC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bge 0x8230b3e8
	if (!ctx.cr0.lt) goto loc_8230B3E8;
loc_8230B3C4:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// addi r6,r11,28024
	ctx.r6.s64 = ctx.r11.s64 + 28024;
	// li r5,1507
	ctx.r5.s64 = 1507;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82316330
	ctx.lr = 0x8230B3E0;
	sub_82316330(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x8230b554
	goto loc_8230B554;
loc_8230B3E8:
	// lbz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8230b528
	if (ctx.cr0.eq) goto loc_8230B528;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stb r29,339(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 339, ctx.r29.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_8230B400:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8230b400
	if (!ctx.cr6.eq) goto loc_8230B400;
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r29,r11,1
	ctx.r29.s64 = ctx.r11.s64 + 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82346ed8
	ctx.lr = 0x8230B430;
	sub_82346ED8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq 0x8230b364
	if (ctx.cr0.eq) goto loc_8230B364;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822f4110
	ctx.lr = 0x8230B448;
	sub_822F4110(ctx, base);
	// stw r30,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// b 0x8230b528
	goto loc_8230B528;
loc_8230B450:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8230b450
	if (!ctx.cr6.eq) goto loc_8230B450;
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// rotlwi r27,r11,0
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r30,r27,1
	ctx.r30.s64 = ctx.r27.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82346ed8
	ctx.lr = 0x8230B480;
	sub_82346ED8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// beq 0x8230b364
	if (ctx.cr0.eq) goto loc_8230B364;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82346ed8
	ctx.lr = 0x8230B49C;
	sub_82346ED8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r3.u32);
	// beq 0x8230b364
	if (ctx.cr0.eq) goto loc_8230B364;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x822f5dc8
	ctx.lr = 0x8230B4B8;
	sub_822F5DC8(ctx, base);
	// li r4,92
	ctx.r4.s64 = 92;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x82301a30
	ctx.lr = 0x8230B4C4;
	sub_82301A30(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq 0x8230b4d0
	if (ctx.cr0.eq) goto loc_8230B4D0;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_8230B4D0:
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stbx r29,r11,r27
	REX_STORE_U8(ctx.r11.u32 + ctx.r27.u32, ctx.r29.u8);
	// lwz r4,80(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// lwz r3,76(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// bl 0x822f4110
	ctx.lr = 0x8230B4EC;
	sub_822F4110(ctx, base);
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8230b4f8
	if (ctx.cr6.eq) goto loc_8230B4F8;
	// stb r29,0(r28)
	REX_STORE_U8(ctx.r28.u32 + 0, ctx.r29.u8);
loc_8230B4F8:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,76(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// addi r3,r31,60
	ctx.r3.s64 = ctx.r31.s64 + 60;
	// bl 0x82337880
	ctx.lr = 0x8230B508;
	sub_82337880(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt 0x8230b3c4
	if (ctx.cr0.lt) goto loc_8230B3C4;
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// addi r28,r31,84
	ctx.r28.s64 = ctx.r31.s64 + 84;
	// lwz r10,68(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// addi r27,r31,88
	ctx.r27.s64 = ctx.r31.s64 + 88;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// stw r10,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r10.u32);
loc_8230B528:
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// lwz r6,76(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// lwz r5,0(r27)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r4,0(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82315870
	ctx.lr = 0x8230B548;
	sub_82315870(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8230b554
	if (ctx.cr0.lt) goto loc_8230B554;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8230B554:
	// addi r1,r1,704
	ctx.r1.s64 = ctx.r1.s64 + 704;
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8231ED90) {
	REX_FUNC_PROLOGUE();
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x8231ede8
	if (ctx.cr6.eq) goto loc_8231EDE8;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_8231EDA4:
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x8231edc0
	if (!ctx.cr6.lt) goto loc_8231EDC0;
	// lwz r7,20(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// b 0x8231edc4
	goto loc_8231EDC4;
loc_8231EDC0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8231EDC4:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8231edf0
	if (ctx.cr6.eq) goto loc_8231EDF0;
	// lwz r11,104(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 104);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8231edf0
	if (ctx.cr6.eq) goto loc_8231EDF0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// cmplw cr6,r9,r5
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r5.u32, ctx.xer);
	// blt cr6,0x8231eda4
	if (ctx.cr6.lt) goto loc_8231EDA4;
loc_8231EDE8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8231EDF0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8231FB28) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3358
	ctx.lr = 0x8231FB30;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// li r25,0
	ctx.r25.s64 = 0;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r29,r10
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x8231fba4
	if (!ctx.cr6.lt) goto loc_8231FBA4;
	// rlwinm r30,r29,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
loc_8231FB60:
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// lwzx r27,r11,r30
	ctx.r27.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi r27,0
	ctx.cr0.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq 0x8231fb80
	if (ctx.cr0.eq) goto loc_8231FB80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82348180
	ctx.lr = 0x8231FB78;
	sub_82348180(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8237a2a8
	ctx.lr = 0x8231FB80;
	sub_8237A2A8(ctx, base);
loc_8231FB80:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// stwx r25,r11,r30
	REX_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r25.u32);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8231fb60
	if (ctx.cr6.lt) goto loc_8231FB60;
loc_8231FBA4:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// stw r29,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r29.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r26,r10
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x8231fc08
	if (!ctx.cr6.lt) goto loc_8231FC08;
	// rlwinm r30,r26,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
loc_8231FBC4:
	// lwz r11,24(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// lwzx r29,r11,r30
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi r29,0
	ctx.cr0.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq 0x8231fbe4
	if (ctx.cr0.eq) goto loc_8231FBE4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82348180
	ctx.lr = 0x8231FBDC;
	sub_82348180(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82379b18
	ctx.lr = 0x8231FBE4;
	sub_82379B18(ctx, base);
loc_8231FBE4:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// lwz r11,24(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// stwx r25,r11,r30
	REX_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r25.u32);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8231fbc4
	if (ctx.cr6.lt) goto loc_8231FBC4;
loc_8231FC08:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// stw r26,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r26.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r11,24(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x822f4110
	ctx.lr = 0x8231FC28;
	sub_822F4110(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82335C08) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x82335C10;
	__savegprlr_14(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r14,0
	ctx.r14.s64 = 0;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r28,r14
	ctx.r28.u64 = ctx.r14.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r31,18
	ctx.cr6.Compare<u32>(ctx.r31.u32, 18, ctx.xer);
	// stw r28,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// blt cr6,0x82335d50
	if (ctx.cr6.lt) goto loc_82335D50;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,18
	ctx.r5.s64 = 18;
	// bl 0x822f4110
	ctx.lr = 0x82335C40;
	sub_822F4110(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82335b70
	ctx.lr = 0x82335C4C;
	sub_82335B70(ctx, base);
	// lbz r10,97(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 97);
	// rlwinm. r11,r10,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82335d50
	if (!ctx.cr0.eq) goto loc_82335D50;
	// lbz r7,98(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 98);
	// rlwinm r11,r7,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFC;
	// rlwinm. r11,r11,0,29,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82335d50
	if (!ctx.cr0.eq) goto loc_82335D50;
	// lhz r16,108(r1)
	ctx.r16.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 108);
	// cmplwi r16,0
	ctx.cr0.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// stw r16,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r16.u32);
	// beq 0x82335d50
	if (ctx.cr0.eq) goto loc_82335D50;
	// lhz r15,110(r1)
	ctx.r15.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 110);
	// cmplwi r15,0
	ctx.cr0.Compare<u32>(ctx.r15.u32, 0, ctx.xer);
	// stw r15,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r15.u32);
	// beq 0x82335d50
	if (ctx.cr0.eq) goto loc_82335D50;
	// lbz r11,103(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 103);
	// lis r6,10280
	ctx.r6.s64 = 673710080;
	// li r25,-1
	ctx.r25.s64 = -1;
	// addi r9,r11,7
	ctx.r9.s64 = ctx.r11.s64 + 7;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// rlwinm r8,r9,29,3,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFF;
	// lis r9,6184
	ctx.r9.s64 = 405274624;
	// ori r24,r6,67
	ctx.r24.u64 = ctx.r6.u64 | 67;
	// ori r9,r9,134
	ctx.r9.u64 = ctx.r9.u64 | 134;
	// beq cr6,0x82335cf4
	if (ctx.cr6.eq) goto loc_82335CF4;
	// cmpwi cr6,r11,15
	ctx.cr6.Compare<i32>(ctx.r11.s32, 15, ctx.xer);
	// beq cr6,0x82335cf0
	if (ctx.cr6.eq) goto loc_82335CF0;
	// cmpwi cr6,r11,16
	ctx.cr6.Compare<i32>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x82335ce4
	if (ctx.cr6.eq) goto loc_82335CE4;
	// cmpwi cr6,r11,24
	ctx.cr6.Compare<i32>(ctx.r11.s32, 24, ctx.xer);
	// beq cr6,0x82335cd8
	if (ctx.cr6.eq) goto loc_82335CD8;
	// cmpwi cr6,r11,32
	ctx.cr6.Compare<i32>(ctx.r11.s32, 32, ctx.xer);
	// bne cr6,0x82335d50
	if (!ctx.cr6.eq) goto loc_82335D50;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// b 0x82335cf4
	goto loc_82335CF4;
loc_82335CD8:
	// lis r25,10280
	ctx.r25.s64 = 673710080;
	// ori r25,r25,134
	ctx.r25.u64 = ctx.r25.u64 | 134;
	// b 0x82335cf4
	goto loc_82335CF4;
loc_82335CE4:
	// lis r25,6184
	ctx.r25.s64 = 405274624;
	// ori r25,r25,67
	ctx.r25.u64 = ctx.r25.u64 | 67;
	// b 0x82335cf4
	goto loc_82335CF4;
loc_82335CF0:
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
loc_82335CF4:
	// clrlwi r11,r7,30
	ctx.r11.u64 = ctx.r7.u32 & 0x3;
	// li r23,1
	ctx.r23.s64 = 1;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x82335d78
	if (ctx.cr6.eq) goto loc_82335D78;
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x82335d2c
	if (ctx.cr6.eq) goto loc_82335D2C;
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x82335d50
	if (!ctx.cr6.eq) goto loc_82335D50;
	// lbz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 112);
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// bne cr6,0x82335d50
	if (!ctx.cr6.eq) goto loc_82335D50;
	// lis r24,10240
	ctx.r24.s64 = 671088640;
	// ori r24,r24,2
	ctx.r24.u64 = ctx.r24.u64 | 2;
	// b 0x82335d98
	goto loc_82335D98;
loc_82335D2C:
	// lbz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 112);
	// cmpwi cr6,r11,15
	ctx.cr6.Compare<i32>(ctx.r11.s32, 15, ctx.xer);
	// beq cr6,0x82335d98
	if (ctx.cr6.eq) goto loc_82335D98;
	// cmpwi cr6,r11,16
	ctx.cr6.Compare<i32>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x82335d6c
	if (ctx.cr6.eq) goto loc_82335D6C;
	// cmpwi cr6,r11,24
	ctx.cr6.Compare<i32>(ctx.r11.s32, 24, ctx.xer);
	// beq cr6,0x82335d60
	if (ctx.cr6.eq) goto loc_82335D60;
	// cmpwi cr6,r11,32
	ctx.cr6.Compare<i32>(ctx.r11.s32, 32, ctx.xer);
	// beq cr6,0x82335d94
	if (ctx.cr6.eq) goto loc_82335D94;
loc_82335D50:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
loc_82335D58:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
loc_82335D60:
	// lis r24,10280
	ctx.r24.s64 = 673710080;
	// ori r24,r24,134
	ctx.r24.u64 = ctx.r24.u64 | 134;
	// b 0x82335d98
	goto loc_82335D98;
loc_82335D6C:
	// lis r24,6184
	ctx.r24.s64 = 405274624;
	// ori r24,r24,67
	ctx.r24.u64 = ctx.r24.u64 | 67;
	// b 0x82335d98
	goto loc_82335D98;
loc_82335D78:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82335d50
	if (ctx.cr6.eq) goto loc_82335D50;
	// lbz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 112);
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// bne cr6,0x82335d50
	if (!ctx.cr6.eq) goto loc_82335D50;
	// mr r28,r23
	ctx.r28.u64 = ctx.r23.u64;
	// stw r28,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
loc_82335D94:
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
loc_82335D98:
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// rlwinm r20,r11,29,3,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// bne cr6,0x82335db4
	if (!ctx.cr6.eq) goto loc_82335DB4;
	// cmplwi cr6,r20,3
	ctx.cr6.Compare<u32>(ctx.r20.u32, 3, ctx.xer);
	// mr r22,r20
	ctx.r22.u64 = ctx.r20.u64;
	// bne cr6,0x82335db8
	if (!ctx.cr6.eq) goto loc_82335DB8;
loc_82335DB4:
	// li r22,4
	ctx.r22.s64 = 4;
loc_82335DB8:
	// lbz r9,113(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 113);
	// rlwinm r7,r7,0,28,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x8;
	// lbz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 96);
	// addi r10,r31,-18
	ctx.r10.s64 = ctx.r31.s64 + -18;
	// rlwinm r18,r9,27,31,31
	ctx.r18.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// not r9,r9
	ctx.r9.u64 = ~ctx.r9.u64;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// stw r7,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// rlwinm r17,r9,28,31,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0x1;
	// blt cr6,0x82335d50
	if (ctx.cr6.lt) goto loc_82335D50;
	// lbz r9,101(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 101);
	// subf r26,r11,r10
	ctx.r26.u64 = ctx.r10.u64 - ctx.r11.u64;
	// lbz r7,102(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 102);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// rotlwi r9,r9,8
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// addi r28,r11,18
	ctx.r28.s64 = ctx.r11.s64 + 18;
	// or r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 | ctx.r9.u64;
	// clrlwi r31,r9,16
	ctx.r31.u64 = ctx.r9.u32 & 0xFFFF;
	// mullw r27,r31,r8
	ctx.r27.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r8.s32);
	// cmplw cr6,r26,r27
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r27.u32, ctx.xer);
	// blt cr6,0x82335d50
	if (ctx.cr6.lt) goto loc_82335D50;
	// lwz r11,64(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 64);
	// lis r10,6184
	ctx.r10.s64 = 405274624;
	// li r21,255
	ctx.r21.s64 = 255;
	// ori r19,r10,3
	ctx.r19.u64 = ctx.r10.u64 | 3;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82335fec
	if (ctx.cr6.eq) goto loc_82335FEC;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82335fec
	if (ctx.cr6.eq) goto loc_82335FEC;
	// lbz r11,99(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 99);
	// lbz r10,100(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 100);
	// rotlwi r11,r11,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// clrlwi r30,r11,16
	ctx.r30.u64 = ctx.r11.u32 & 0xFFFF;
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// cmpwi cr6,r11,256
	ctx.cr6.Compare<i32>(ctx.r11.s32, 256, ctx.xer);
	// bgt cr6,0x82335d50
	if (ctx.cr6.gt) goto loc_82335D50;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// li r3,1024
	ctx.r3.s64 = 1024;
	// bl 0x821939c8
	ctx.lr = 0x82335E5C;
	sub_821939C8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,8(r29)
	REX_STORE_U32(ctx.r29.u32 + 8, ctx.r3.u32);
	// bne 0x82335e74
	if (!ctx.cr0.eq) goto loc_82335E74;
loc_82335E68:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82335d58
	goto loc_82335D58;
loc_82335E74:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// stw r23,60(r29)
	REX_STORE_U32(ctx.r29.u32 + 60, ctx.r23.u32);
	// li r4,255
	ctx.r4.s64 = 255;
	// bl 0x822f3dc0
	ctx.lr = 0x82335E84;
	sub_822F3DC0(ctx, base);
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// rlwinm r30,r30,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r31,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// cmplw cr6,r10,r4
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x82335fd0
	if (!ctx.cr6.lt) goto loc_82335FD0;
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// rlwinm r31,r25,0,26,22
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0xFFFFFFFFFFFFFE3F;
	// lwz r9,92(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r7,92(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r6,92(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
loc_82335EBC:
	// subf. r5,r19,r31
	ctx.r5.u64 = ctx.r31.u64 - ctx.r19.u64;
	ctx.cr0.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// beq 0x82335f50
	if (ctx.cr0.eq) goto loc_82335F50;
	// cmplwi cr6,r5,3
	ctx.cr6.Compare<u32>(ctx.r5.u32, 3, ctx.xer);
	// beq cr6,0x82335f34
	if (ctx.cr6.eq) goto loc_82335F34;
	// addis r5,r5,-4096
	ctx.r5.s64 = ctx.r5.s64 + -268435456;
	// cmplwi r5,0
	ctx.cr0.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq 0x82335ef8
	if (ctx.cr0.eq) goto loc_82335EF8;
	// cmplwi cr6,r5,3
	ctx.cr6.Compare<u32>(ctx.r5.u32, 3, ctx.xer);
	// bne cr6,0x82335f90
	if (!ctx.cr6.eq) goto loc_82335F90;
	// lbz r9,2(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// lbz r7,1(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// b 0x82335f90
	goto loc_82335F90;
loc_82335EF8:
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// rlwinm r7,r9,22,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 22) & 0x1F;
	// rlwinm r6,r9,27,27,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1F;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// rlwinm r5,r7,30,2,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r25,r6,30,2,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r7,r7,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r6,r6,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r16,r9,30,2,31
	ctx.r16.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r15,r9,3,0,28
	ctx.r15.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// or r9,r5,r7
	ctx.r9.u64 = ctx.r5.u64 | ctx.r7.u64;
	// or r7,r25,r6
	ctx.r7.u64 = ctx.r25.u64 | ctx.r6.u64;
	// or r6,r16,r15
	ctx.r6.u64 = ctx.r16.u64 | ctx.r15.u64;
	// b 0x82335f8c
	goto loc_82335F8C;
loc_82335F34:
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// rlwinm r8,r6,8,24,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFF;
	// rlwinm r9,r6,16,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFF;
	// rlwinm r7,r6,24,24,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 24) & 0xFF;
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// b 0x82335f90
	goto loc_82335F90;
loc_82335F50:
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// rlwinm r6,r9,27,27,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1F;
	// clrlwi r5,r9,27
	ctx.r5.u64 = ctx.r9.u32 & 0x1F;
	// rlwinm r7,r9,22,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 22) & 0x1F;
	// rlwinm r9,r9,17,15,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0x1FFFF;
	// rlwinm r25,r6,30,2,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0x3FFFFFFF;
	// mulli r8,r9,255
	ctx.r8.s64 = static_cast<i64>(ctx.r9.u64 * static_cast<u64>(255));
	// rlwinm r9,r7,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r7,r7,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r6,r6,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r16,r5,30,2,31
	ctx.r16.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r5,r5,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// or r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 | ctx.r7.u64;
	// or r7,r25,r6
	ctx.r7.u64 = ctx.r25.u64 | ctx.r6.u64;
	// or r6,r16,r5
	ctx.r6.u64 = ctx.r16.u64 | ctx.r5.u64;
loc_82335F8C:
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
loc_82335F90:
	// cntlzw r14,r8
	ctx.r14.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// stb r9,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// stb r7,1(r10)
	REX_STORE_U8(ctx.r10.u32 + 1, ctx.r7.u8);
	// rlwinm r5,r14,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r14.u32 | (ctx.r14.u64 << 32), 27) & 0x1;
	// stb r6,2(r10)
	REX_STORE_U8(ctx.r10.u32 + 2, ctx.r6.u8);
	// stb r8,3(r10)
	REX_STORE_U8(ctx.r10.u32 + 3, ctx.r8.u8);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// xori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 ^ 1;
	// cmplw cr6,r10,r4
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// or r3,r5,r3
	ctx.r3.u64 = ctx.r5.u64 | ctx.r3.u64;
	// blt cr6,0x82335ebc
	if (ctx.cr6.lt) goto loc_82335EBC;
	// lwz r15,84(r1)
	ctx.r15.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lwz r16,88(r1)
	ctx.r16.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// li r14,0
	ctx.r14.s64 = 0;
	// bne cr6,0x82335fec
	if (!ctx.cr6.eq) goto loc_82335FEC;
loc_82335FD0:
	// lwz r11,8(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x82335fe4
	goto loc_82335FE4;
loc_82335FDC:
	// stb r21,3(r11)
	REX_STORE_U8(ctx.r11.u32 + 3, ctx.r21.u8);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82335FE4:
	// cmplw cr6,r11,r4
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r4.u32, ctx.xer);
	// blt cr6,0x82335fdc
	if (ctx.cr6.lt) goto loc_82335FDC;
loc_82335FEC:
	// add r30,r27,r28
	ctx.r30.u64 = ctx.r27.u64 + ctx.r28.u64;
	// lwz r11,64(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 64);
	// mullw r10,r16,r22
	ctx.r10.s64 = static_cast<i64>(ctx.r16.s32) * static_cast<i64>(ctx.r22.s32);
	// stw r24,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r24.u32);
	// stw r14,52(r29)
	REX_STORE_U32(ctx.r29.u32 + 52, ctx.r14.u32);
	// stw r23,20(r29)
	REX_STORE_U32(ctx.r29.u32 + 20, ctx.r23.u32);
	// stw r16,12(r29)
	REX_STORE_U32(ctx.r29.u32 + 12, ctx.r16.u32);
	// stw r15,16(r29)
	REX_STORE_U32(ctx.r29.u32 + 16, ctx.r15.u32);
	// stw r10,48(r29)
	REX_STORE_U32(ctx.r29.u32 + 48, ctx.r10.u32);
	// stw r30,4(r29)
	REX_STORE_U32(ctx.r29.u32 + 4, ctx.r30.u32);
	// mullw r9,r15,r16
	ctx.r9.s64 = static_cast<i64>(ctx.r15.s32) * static_cast<i64>(ctx.r16.s32);
	// subf r26,r27,r26
	ctx.r26.u64 = ctx.r26.u64 - ctx.r27.u64;
	// mullw r3,r9,r22
	ctx.r3.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r22.s32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823362e8
	if (ctx.cr6.eq) goto loc_823362E8;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8233606c
	if (!ctx.cr6.eq) goto loc_8233606C;
	// lwz r11,92(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8233606c
	if (!ctx.cr6.eq) goto loc_8233606C;
	// cmpwi cr6,r18,0
	ctx.cr6.Compare<i32>(ctx.r18.s32, 0, ctx.xer);
	// beq cr6,0x8233606c
	if (ctx.cr6.eq) goto loc_8233606C;
	// cmpwi cr6,r17,0
	ctx.cr6.Compare<i32>(ctx.r17.s32, 0, ctx.xer);
	// beq cr6,0x8233606c
	if (ctx.cr6.eq) goto loc_8233606C;
	// cmplwi cr6,r20,3
	ctx.cr6.Compare<u32>(ctx.r20.u32, 3, ctx.xer);
	// beq cr6,0x8233606c
	if (ctx.cr6.eq) goto loc_8233606C;
	// cmplw cr6,r26,r3
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x82335d50
	if (ctx.cr6.lt) goto loc_82335D50;
	// stw r30,4(r29)
	REX_STORE_U32(ctx.r29.u32 + 4, ctx.r30.u32);
	// stw r14,56(r29)
	REX_STORE_U32(ctx.r29.u32 + 56, ctx.r14.u32);
	// b 0x823361e8
	goto loc_823361E8;
loc_8233606C:
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// bl 0x821939c8
	ctx.lr = 0x82336074;
	sub_821939C8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,4(r29)
	REX_STORE_U32(ctx.r29.u32 + 4, ctx.r3.u32);
	// beq 0x82335e68
	if (ctx.cr0.eq) goto loc_82335E68;
	// cmpwi cr6,r18,0
	ctx.cr6.Compare<i32>(ctx.r18.s32, 0, ctx.xer);
	// stw r23,56(r29)
	REX_STORE_U32(ctx.r29.u32 + 56, ctx.r23.u32);
	// beq cr6,0x82336094
	if (ctx.cr6.eq) goto loc_82336094;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// b 0x823360a4
	goto loc_823360A4;
loc_82336094:
	// lwz r11,48(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// addi r10,r15,-1
	ctx.r10.s64 = ctx.r15.s64 + -1;
	// mullw r11,r10,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// add r25,r11,r3
	ctx.r25.u64 = ctx.r11.u64 + ctx.r3.u64;
loc_823360A4:
	// mr r23,r14
	ctx.r23.u64 = ctx.r14.u64;
	// cmplwi cr6,r15,0
	ctx.cr6.Compare<u32>(ctx.r15.u32, 0, ctx.xer);
	// beq cr6,0x823361e8
	if (ctx.cr6.eq) goto loc_823361E8;
loc_823360B0:
	// cmpwi cr6,r17,0
	ctx.cr6.Compare<i32>(ctx.r17.s32, 0, ctx.xer);
	// beq cr6,0x823360c0
	if (ctx.cr6.eq) goto loc_823360C0;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// b 0x823360cc
	goto loc_823360CC;
loc_823360C0:
	// lwz r11,48(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// subf r11,r22,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r22.u64;
	// add r31,r11,r25
	ctx.r31.u64 = ctx.r11.u64 + ctx.r25.u64;
loc_823360CC:
	// mr r24,r14
	ctx.r24.u64 = ctx.r14.u64;
	// cmplwi cr6,r16,0
	ctx.cr6.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// beq cr6,0x823361c4
	if (ctx.cr6.eq) goto loc_823361C4;
loc_823360D8:
	// lwz r11,92(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82336108
	if (ctx.cr6.eq) goto loc_82336108;
	// cmplwi cr6,r26,1
	ctx.cr6.Compare<u32>(ctx.r26.u32, 1, ctx.xer);
	// blt cr6,0x82335d50
	if (ctx.cr6.lt) goto loc_82335D50;
	// lbz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 0);
	// addi r26,r26,-1
	ctx.r26.s64 = ctx.r26.s64 + -1;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// clrlwi r10,r11,25
	ctx.r10.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r27,r11,0,0,24
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	// addi r28,r10,1
	ctx.r28.s64 = ctx.r10.s64 + 1;
	// b 0x82336110
	goto loc_82336110;
loc_82336108:
	// mr r27,r14
	ctx.r27.u64 = ctx.r14.u64;
	// mr r28,r16
	ctx.r28.u64 = ctx.r16.u64;
loc_82336110:
	// add r24,r28,r24
	ctx.r24.u64 = ctx.r28.u64 + ctx.r24.u64;
	// b 0x823361a4
	goto loc_823361A4;
loc_82336118:
	// addi r28,r28,-1
	ctx.r28.s64 = ctx.r28.s64 + -1;
	// cmplw cr6,r26,r20
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r20.u32, ctx.xer);
	// blt cr6,0x82335d50
	if (ctx.cr6.lt) goto loc_82335D50;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82336164
	if (ctx.cr6.eq) goto loc_82336164;
	// lbz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 0);
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// stb r10,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
	// lbz r10,1(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// stb r10,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r10.u8);
	// lbz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// stb r10,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r10.u8);
	// lbz r11,3(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// stb r11,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r11.u8);
	// b 0x82336180
	goto loc_82336180;
loc_82336164:
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f4110
	ctx.lr = 0x82336174;
	sub_822F4110(ctx, base);
	// cmplwi cr6,r20,3
	ctx.cr6.Compare<u32>(ctx.r20.u32, 3, ctx.xer);
	// bne cr6,0x82336180
	if (!ctx.cr6.eq) goto loc_82336180;
	// stb r21,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r21.u8);
loc_82336180:
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x82336190
	if (!ctx.cr6.eq) goto loc_82336190;
	// add r30,r20,r30
	ctx.r30.u64 = ctx.r20.u64 + ctx.r30.u64;
	// subf r26,r20,r26
	ctx.r26.u64 = ctx.r26.u64 - ctx.r20.u64;
loc_82336190:
	// cmpwi cr6,r17,0
	ctx.cr6.Compare<i32>(ctx.r17.s32, 0, ctx.xer);
	// beq cr6,0x823361a0
	if (ctx.cr6.eq) goto loc_823361A0;
	// add r31,r31,r22
	ctx.r31.u64 = ctx.r31.u64 + ctx.r22.u64;
	// b 0x823361a4
	goto loc_823361A4;
loc_823361A0:
	// subf r31,r22,r31
	ctx.r31.u64 = ctx.r31.u64 - ctx.r22.u64;
loc_823361A4:
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x82336118
	if (!ctx.cr6.eq) goto loc_82336118;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x823361bc
	if (ctx.cr6.eq) goto loc_823361BC;
	// add r30,r20,r30
	ctx.r30.u64 = ctx.r20.u64 + ctx.r30.u64;
	// subf r26,r20,r26
	ctx.r26.u64 = ctx.r26.u64 - ctx.r20.u64;
loc_823361BC:
	// cmplw cr6,r24,r16
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r16.u32, ctx.xer);
	// blt cr6,0x823360d8
	if (ctx.cr6.lt) goto loc_823360D8;
loc_823361C4:
	// lwz r11,48(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// cmpwi cr6,r18,0
	ctx.cr6.Compare<i32>(ctx.r18.s32, 0, ctx.xer);
	// beq cr6,0x823361d8
	if (ctx.cr6.eq) goto loc_823361D8;
	// add r25,r11,r25
	ctx.r25.u64 = ctx.r11.u64 + ctx.r25.u64;
	// b 0x823361dc
	goto loc_823361DC;
loc_823361D8:
	// subf r25,r11,r25
	ctx.r25.u64 = ctx.r25.u64 - ctx.r11.u64;
loc_823361DC:
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// cmplw cr6,r23,r15
	ctx.cr6.Compare<u32>(ctx.r23.u32, ctx.r15.u32, ctx.xer);
	// blt cr6,0x823360b0
	if (ctx.cr6.lt) goto loc_823360B0;
loc_823361E8:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r11,r11,0,26,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFE3F;
	// subf. r11,r19,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r19.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82336274
	if (ctx.cr0.eq) goto loc_82336274;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bne cr6,0x823362e8
	if (!ctx.cr6.eq) goto loc_823362E8;
	// lwz r7,48(r29)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// lwz r10,16(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// mullw r10,r7,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r10.s32);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x82336264
	if (!ctx.cr6.lt) goto loc_82336264;
	// lwz r10,12(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
loc_82336224:
	// add r9,r6,r11
	ctx.r9.u64 = ctx.r6.u64 + ctx.r11.u64;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x82336254
	if (!ctx.cr6.lt) goto loc_82336254;
loc_82336234:
	// lbz r5,3(r10)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r10.u32 + 3);
	// cmplwi r5,0
	ctx.cr0.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne 0x8233624c
	if (!ctx.cr0.eq) goto loc_8233624C;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82336234
	if (ctx.cr6.lt) goto loc_82336234;
loc_8233624C:
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82336260
	if (ctx.cr6.lt) goto loc_82336260;
loc_82336254:
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x82336224
	if (ctx.cr6.lt) goto loc_82336224;
loc_82336260:
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
loc_82336264:
	// bne cr6,0x823362e8
	if (!ctx.cr6.eq) goto loc_823362E8;
	// lis r11,10280
	ctx.r11.s64 = 673710080;
	// ori r11,r11,134
	ctx.r11.u64 = ctx.r11.u64 | 134;
	// b 0x823362e4
	goto loc_823362E4;
loc_82336274:
	// lwz r7,48(r29)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// lwz r10,16(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// mullw r10,r7,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r10.s32);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x823362d8
	if (!ctx.cr6.lt) goto loc_823362D8;
	// lwz r10,12(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// rlwinm r6,r10,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
loc_82336298:
	// add r9,r6,r11
	ctx.r9.u64 = ctx.r6.u64 + ctx.r11.u64;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x823362c8
	if (!ctx.cr6.lt) goto loc_823362C8;
loc_823362A8:
	// lhz r5,0(r10)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// rlwinm. r5,r5,0,24,24
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x80;
	ctx.cr0.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// bne 0x823362c0
	if (!ctx.cr0.eq) goto loc_823362C0;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x823362a8
	if (ctx.cr6.lt) goto loc_823362A8;
loc_823362C0:
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x823362d4
	if (ctx.cr6.lt) goto loc_823362D4;
loc_823362C8:
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x82336298
	if (ctx.cr6.lt) goto loc_82336298;
loc_823362D4:
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
loc_823362D8:
	// bne cr6,0x823362e8
	if (!ctx.cr6.eq) goto loc_823362E8;
	// lis r11,10280
	ctx.r11.s64 = 673710080;
	// ori r11,r11,67
	ctx.r11.u64 = ctx.r11.u64 | 67;
loc_823362E4:
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_823362E8:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82336310
	if (ctx.cr6.eq) goto loc_82336310;
	// lwz r3,8(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8233630c
	if (ctx.cr0.eq) goto loc_8233630C;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// bl 0x82193a60
	ctx.lr = 0x82336308;
	sub_82193A60(ctx, base);
	// stw r14,8(r29)
	REX_STORE_U32(ctx.r29.u32 + 8, ctx.r14.u32);
loc_8233630C:
	// stw r14,60(r29)
	REX_STORE_U32(ctx.r29.u32 + 60, ctx.r14.u32);
loc_82336310:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82335d58
	goto loc_82335D58;
}

DEFINE_REX_FUNC(sub_8235A1B0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// addi r4,r10,10784
	ctx.r4.s64 = ctx.r10.s64 + 10784;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// bl 0x823573a8
	ctx.lr = 0x8235A1D4;
	sub_823573A8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8235A6B8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// neg r10,r5
	ctx.r10.s64 = static_cast<i64>(-ctx.r5.u64);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// rlwinm r7,r10,2,28,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xC;
	// addi r4,r11,11452
	ctx.r4.s64 = ctx.r11.s64 + 11452;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// bl 0x823573a8
	ctx.lr = 0x8235A6E0;
	sub_823573A8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8235C0F0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// addi r4,r10,12428
	ctx.r4.s64 = ctx.r10.s64 + 12428;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// bl 0x823573a8
	ctx.lr = 0x8235C114;
	sub_823573A8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8235CC10) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3358
	ctx.lr = 0x8235CC18;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,-1
	ctx.r11.s64 = -1;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8235cd58
	if (ctx.cr6.eq) goto loc_8235CD58;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lis r24,-32768
	ctx.r24.s64 = -2147483648;
loc_8235CC44:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8235cd48
	if (ctx.cr0.eq) goto loc_8235CD48;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,108(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 108);
	// lwz r11,112(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 112);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8235CC68;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,116(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r4,108(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 108);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8235CC88;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r30,18
	ctx.cr6.Compare<u32>(ctx.r30.u32, 18, ctx.xer);
	// bgt cr6,0x8235ce68
	if (ctx.cr6.gt) goto loc_8235CE68;
	// lis r12,-32250
	ctx.r12.s64 = -2113536000;
	// addi r12,r12,9064
	ctx.r12.s64 = ctx.r12.s64 + 9064;
	// lbzx r0,r12,r30
	ctx.r0.u64 = REX_LOAD_U8(ctx.r12.u32 + ctx.r30.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32202
	ctx.r12.s64 = -2110390272;
	// addi r12,r12,-13128
	ctx.r12.s64 = ctx.r12.s64 + -13128;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctx.ctr.u64 = ctx.r12.u64;
	// nop 
	// bctr 
	switch (ctx.r30.u32) {
	case 0:
		goto loc_8235CE60;
	case 1:
		goto loc_8235CCB8;
	case 2:
		goto loc_8235CCC0;
	case 3:
		goto loc_8235CCC8;
	case 4:
		goto loc_8235CCD0;
	case 5:
		goto loc_8235CCD8;
	case 6:
		goto loc_8235CCE0;
	case 7:
		goto loc_8235CCE8;
	case 8:
		goto loc_8235CCF0;
	case 9:
		goto loc_8235CCF8;
	case 10:
		goto loc_8235CD00;
	case 11:
		goto loc_8235CD08;
	case 12:
		goto loc_8235CD10;
	case 13:
		goto loc_8235CD18;
	case 14:
		goto loc_8235CD20;
	case 15:
		goto loc_8235CE68;
	case 16:
		goto loc_8235CE68;
	case 17:
		goto loc_8235CD28;
	case 18:
		goto loc_8235CD28;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8235CCB8:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CCC0:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CCC8:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CCD0:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CCD8:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CCE0:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CCE8:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CCF0:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CCF8:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CD00:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CD08:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CD10:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CD18:
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CD20:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x8235cd2c
	goto loc_8235CD2C;
loc_8235CD28:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_8235CD2C:
	// cmplw cr6,r11,r28
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r28.u32, ctx.xer);
	// blt cr6,0x8235cd40
	if (ctx.cr6.lt) goto loc_8235CD40;
	// bne cr6,0x8235cd48
	if (!ctx.cr6.eq) goto loc_8235CD48;
	// cmplw cr6,r3,r25
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r25.u32, ctx.xer);
	// bge cr6,0x8235cd48
	if (!ctx.cr6.lt) goto loc_8235CD48;
loc_8235CD40:
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
loc_8235CD48:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplw cr6,r26,r27
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r27.u32, ctx.xer);
	// blt cr6,0x8235cc44
	if (ctx.cr6.lt) goto loc_8235CC44;
loc_8235CD58:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82357478
	ctx.lr = 0x8235CD60;
	sub_82357478(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8235ce58
	if (ctx.cr0.lt) goto loc_8235CE58;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r5,r11,13756
	ctx.r5.s64 = ctx.r11.s64 + 13756;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r4,r11,13692
	ctx.r4.s64 = ctx.r11.s64 + 13692;
	// bl 0x823573a8
	ctx.lr = 0x8235CD80;
	sub_823573A8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8235ce58
	if (ctx.cr0.lt) goto loc_8235CE58;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82357478
	ctx.lr = 0x8235CD90;
	sub_82357478(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8235ce58
	if (ctx.cr0.lt) goto loc_8235CE58;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,10488
	ctx.r4.s64 = ctx.r11.s64 + 10488;
	// bl 0x823573a8
	ctx.lr = 0x8235CDA8;
	sub_823573A8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8235ce58
	if (ctx.cr0.lt) goto loc_8235CE58;
	// lwz r11,1540(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1540);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,1540(r31)
	REX_STORE_U32(ctx.r31.u32 + 1540, ctx.r11.u32);
	// bl 0x82357478
	ctx.lr = 0x8235CDC4;
	sub_82357478(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8235ce58
	if (ctx.cr0.lt) goto loc_8235CE58;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,13616
	ctx.r4.s64 = ctx.r11.s64 + 13616;
	// bl 0x823573a8
	ctx.lr = 0x8235CDDC;
	sub_823573A8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8235ce58
	if (ctx.cr0.lt) goto loc_8235CE58;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82357478
	ctx.lr = 0x8235CDEC;
	sub_82357478(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8235ce58
	if (ctx.cr0.lt) goto loc_8235CE58;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lwz r5,1812(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 1812);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,13496
	ctx.r4.s64 = ctx.r11.s64 + 13496;
	// bl 0x823573a8
	ctx.lr = 0x8235CE08;
	sub_823573A8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8235ce58
	if (ctx.cr0.lt) goto loc_8235CE58;
	// lwz r11,1540(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1540);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,1540(r31)
	REX_STORE_U32(ctx.r31.u32 + 1540, ctx.r11.u32);
	// bl 0x82357478
	ctx.lr = 0x8235CE24;
	sub_82357478(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8235ce58
	if (ctx.cr0.lt) goto loc_8235CE58;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,10528
	ctx.r4.s64 = ctx.r11.s64 + 10528;
	// bl 0x823573a8
	ctx.lr = 0x8235CE3C;
	sub_823573A8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8235ce58
	if (ctx.cr0.lt) goto loc_8235CE58;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,376(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 376);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8235CE58;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8235CE58:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
loc_8235CE60:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8235ce58
	goto loc_8235CE58;
loc_8235CE68:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x8235ce58
	goto loc_8235CE58;
}

DEFINE_REX_FUNC(sub_8236AF48) {
	REX_FUNC_PROLOGUE();
	// b 0x8236af58
	goto loc_8236AF58;
loc_8236AF4C:
	// cmplw cr6,r11,r5
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r5.u32, ctx.xer);
	// beq cr6,0x8236af64
	if (ctx.cr6.eq) goto loc_8236AF64;
	// addi r4,r4,36
	ctx.r4.s64 = ctx.r4.s64 + 36;
loc_8236AF58:
	// lwz r11,16(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x8236af4c
	if (!ctx.cr6.eq) goto loc_8236AF4C;
loc_8236AF64:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8236C6A0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f333c
	ctx.lr = 0x8236C6A8;
	__savegprlr_17(ctx, base);
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r31,r11,15952
	ctx.r31.s64 = ctx.r11.s64 + 15952;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r20,0
	ctx.r20.s64 = 0;
	// li r19,1
	ctx.r19.s64 = 1;
	// lwz r4,256(r25)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r25.u32 + 256);
	// addi r5,r31,448
	ctx.r5.s64 = ctx.r31.s64 + 448;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// stw r11,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r8,r1,208
	ctx.r8.s64 = ctx.r1.s64 + 208;
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// stw r20,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r20.u32);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// stw r20,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r20.u32);
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
	// stw r19,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// stw r11,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// mr r21,r20
	ctx.r21.u64 = ctx.r20.u64;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r24,r20
	ctx.r24.u64 = ctx.r20.u64;
	// mr r18,r20
	ctx.r18.u64 = ctx.r20.u64;
	// clrlwi r23,r11,12
	ctx.r23.u64 = ctx.r11.u32 & 0xFFFFF;
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// bl 0x82361020
	ctx.lr = 0x8236C718;
	sub_82361020(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.Compare<i32>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8236c74c
	if (!ctx.cr6.eq) goto loc_8236C74C;
	// addi r5,r31,352
	ctx.r5.s64 = ctx.r31.s64 + 352;
	// lwz r4,256(r25)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r25.u32 + 256);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,208
	ctx.r8.s64 = ctx.r1.s64 + 208;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82361020
	ctx.lr = 0x8236C748;
	sub_82361020(ctx, base);
	// mr r30,r19
	ctx.r30.u64 = ctx.r19.u64;
loc_8236C74C:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8236c9d8
	if (!ctx.cr6.eq) goto loc_8236C9D8;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r6,r1,224
	ctx.r6.s64 = ctx.r1.s64 + 224;
	// lfs f12,-31160(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -31160);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f13,-26344(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -26344);
	ctx.f13.f64 = f64(temp.f32);
loc_8236C770:
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8236c808
	if (ctx.cr6.eq) goto loc_8236C808;
	// lwz r8,20(r25)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// lwz r7,16(r25)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r25.u32 + 16);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
loc_8236C78C:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r8
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwz r31,4(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r31,r7
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	// lwz r31,4(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm. r31,r31,0,23,23
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq 0x8236c7dc
	if (ctx.cr0.eq) goto loc_8236C7DC;
	// lwz r31,8(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// bne cr6,0x8236c7dc
	if (!ctx.cr6.eq) goto loc_8236C7DC;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x8236c7cc
	if (ctx.cr6.eq) goto loc_8236C7CC;
	// fmr f0,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f13.f64;
	// b 0x8236c7d0
	goto loc_8236C7D0;
loc_8236C7CC:
	// fmr f0,f12
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f12.f64;
loc_8236C7D0:
	// lfd f11,32(r10)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r10.u32 + 32);
	// fcmpu cr6,f11,f0
	ctx.cr6.Compare(ctx.f11.f64, ctx.f0.f64);
	// beq cr6,0x8236c7e0
	if (ctx.cr6.eq) goto loc_8236C7E0;
loc_8236C7DC:
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
loc_8236C7E0:
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x8236c78c
	if (!ctx.cr0.eq) goto loc_8236C78C;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x8236c808
	if (ctx.cr6.eq) goto loc_8236C808;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r6,r6,16
	ctx.r6.s64 = ctx.r6.s64 + 16;
	// cmplwi cr6,r4,2
	ctx.cr6.Compare<u32>(ctx.r4.u32, 2, ctx.xer);
	// blt cr6,0x8236c770
	if (ctx.cr6.lt) goto loc_8236C770;
	// b 0x8236c814
	goto loc_8236C814;
loc_8236C808:
	// rlwinm r11,r4,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// subf r3,r11,r10
	ctx.r3.u64 = ctx.r10.u64 - ctx.r11.u64;
loc_8236C814:
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8236c89c
	if (ctx.cr6.eq) goto loc_8236C89C;
	// lwz r8,20(r25)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// addi r11,r1,208
	ctx.r11.s64 = ctx.r1.s64 + 208;
	// lwz r7,16(r25)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r25.u32 + 16);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
loc_8236C830:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r8
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwz r5,4(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r5,r7
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// lwz r5,4(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm. r5,r5,0,23,23
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// beq 0x8236c880
	if (ctx.cr0.eq) goto loc_8236C880;
	// lwz r5,8(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmpwi cr6,r5,-1
	ctx.cr6.Compare<i32>(ctx.r5.s32, -1, ctx.xer);
	// bne cr6,0x8236c880
	if (!ctx.cr6.eq) goto loc_8236C880;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x8236c870
	if (ctx.cr6.eq) goto loc_8236C870;
	// fmr f0,f12
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f12.f64;
	// b 0x8236c874
	goto loc_8236C874;
loc_8236C870:
	// fmr f0,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f13.f64;
loc_8236C874:
	// lfd f11,32(r10)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r10.u32 + 32);
	// fcmpu cr6,f11,f0
	ctx.cr6.Compare(ctx.f11.f64, ctx.f0.f64);
	// beq cr6,0x8236c884
	if (ctx.cr6.eq) goto loc_8236C884;
loc_8236C880:
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
loc_8236C884:
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x8236c830
	if (!ctx.cr0.eq) goto loc_8236C830;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x8236c89c
	if (ctx.cr6.eq) goto loc_8236C89C;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_8236C89C:
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8236c8ac
	if (!ctx.cr6.eq) goto loc_8236C8AC;
loc_8236C8A4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8236d4d4
	goto loc_8236D4D4;
loc_8236C8AC:
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8236c924
	if (ctx.cr6.eq) goto loc_8236C924;
	// lwz r5,20(r25)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
loc_8236C8C4:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r5
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// beq cr6,0x8236c900
	if (ctx.cr6.eq) goto loc_8236C900;
	// lwz r7,72(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 72);
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
loc_8236C8E4:
	// lwz r31,0(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r7,r31
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r31.u32, ctx.xer);
	// beq cr6,0x8236c900
	if (ctx.cr6.eq) goto loc_8236C900;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r21
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r21.u32, ctx.xer);
	// blt cr6,0x8236c8e4
	if (ctx.cr6.lt) goto loc_8236C8E4;
loc_8236C900:
	// cmplw cr6,r11,r21
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r21.u32, ctx.xer);
	// bne cr6,0x8236c918
	if (!ctx.cr6.eq) goto loc_8236C918;
	// lwz r11,72(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 72);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
loc_8236C918:
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bne 0x8236c8c4
	if (!ctx.cr0.eq) goto loc_8236C8C4;
loc_8236C924:
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
loc_8236C928:
	// lwz r22,96(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
loc_8236C92C:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x8236d138
	if (ctx.cr6.eq) goto loc_8236D138;
	// addi r31,r1,112
	ctx.r31.s64 = ctx.r1.s64 + 112;
loc_8236C93C:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x8236d264
	if (ctx.cr6.eq) goto loc_8236D264;
	// lwz r10,24(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 24);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r9,24576
	ctx.r9.s64 = 1610612736;
	// lwzx r7,r11,r10
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r11,r11,0,0,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xF0000000;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x8236d264
	if (ctx.cr6.eq) goto loc_8236D264;
	// lwz r6,12(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8236c9bc
	if (ctx.cr6.eq) goto loc_8236C9BC;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
loc_8236C980:
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8236c9b0
	if (ctx.cr6.eq) goto loc_8236C9B0;
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// lwz r11,16(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 16);
loc_8236C994:
	// lwz r30,0(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r30,r8
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x8236c9a4
	if (!ctx.cr6.eq) goto loc_8236C9A4;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
loc_8236C9A4:
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x8236c994
	if (!ctx.cr0.eq) goto loc_8236C994;
loc_8236C9B0:
	// addic. r5,r5,-1
	ctx.xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x8236c980
	if (!ctx.cr0.eq) goto loc_8236C980;
loc_8236C9BC:
	// cmplw cr6,r4,r6
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r6.u32, ctx.xer);
	// bne cr6,0x8236d134
	if (!ctx.cr6.eq) goto loc_8236D134;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r3,r21
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r21.u32, ctx.xer);
	// blt cr6,0x8236c93c
	if (ctx.cr6.lt) goto loc_8236C93C;
	// b 0x8236d138
	goto loc_8236D138;
loc_8236C9D8:
	// lwz r4,256(r25)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r25.u32 + 256);
	// addi r5,r31,-160
	ctx.r5.s64 = ctx.r31.s64 + -160;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// addi r8,r1,208
	ctx.r8.s64 = ctx.r1.s64 + 208;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r29,r19
	ctx.r29.u64 = ctx.r19.u64;
	// clrlwi r23,r11,12
	ctx.r23.u64 = ctx.r11.u32 & 0xFFFFF;
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// bl 0x82361020
	ctx.lr = 0x8236CA0C;
	sub_82361020(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,1
	ctx.cr6.Compare<i32>(ctx.r30.s32, 1, ctx.xer);
	// bne cr6,0x8236ca48
	if (!ctx.cr6.eq) goto loc_8236CA48;
	// addi r5,r31,192
	ctx.r5.s64 = ctx.r31.s64 + 192;
	// lwz r4,256(r25)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r25.u32 + 256);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,208
	ctx.r8.s64 = ctx.r1.s64 + 208;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82361020
	ctx.lr = 0x8236CA40;
	sub_82361020(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
loc_8236CA48:
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x8236cbe8
	if (!ctx.cr6.eq) goto loc_8236CBE8;
	// mr r31,r20
	ctx.r31.u64 = ctx.r20.u64;
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8236cbe0
	if (ctx.cr6.eq) goto loc_8236CBE0;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r4,20(r25)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,224
	ctx.r6.s64 = ctx.r1.s64 + 224;
	// lfd f13,10456(r10)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r10.u32 + 10456);
	// lfd f0,10448(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 10448);
loc_8236CA78:
	// lwz r11,-16(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + -16);
	// lwz r10,0(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,16(r6)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + 16);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,64(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 64);
	// cmplw cr6,r7,r9
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r9.u32, ctx.xer);
	// lwzx r8,r11,r4
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r4.u32);
	// lwzx r5,r10,r4
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	// bne cr6,0x8236c8a4
	if (!ctx.cr6.eq) goto loc_8236C8A4;
	// lwz r11,32(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 32);
	// lwz r10,80(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 80);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8236c8a4
	if (!ctx.cr6.eq) goto loc_8236C8A4;
	// lwz r10,48(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 48);
	// lwz r9,96(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 96);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x8236c8a4
	if (!ctx.cr6.eq) goto loc_8236C8A4;
	// cmplw cr6,r7,r11
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8236c8a4
	if (!ctx.cr6.eq) goto loc_8236C8A4;
	// lwz r30,4(r8)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,16(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 16);
	// rlwinm r30,r30,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,20(r25)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// lwzx r30,r30,r11
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r30,4(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm. r30,r30,0,23,23
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq 0x8236c8a4
	if (ctx.cr0.eq) goto loc_8236C8A4;
	// lwz r30,4(r5)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm r30,r30,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r30,r11
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// lwz r30,4(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm. r30,r30,0,23,23
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq 0x8236c8a4
	if (ctx.cr0.eq) goto loc_8236C8A4;
	// lwz r30,4(r10)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r30,r30,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r30,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm. r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8236c8a4
	if (ctx.cr0.eq) goto loc_8236C8A4;
	// lfd f12,32(r8)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r8.u32 + 32);
	// fcmpu cr6,f12,f0
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f12.f64, ctx.f0.f64);
	// bne cr6,0x8236c8a4
	if (!ctx.cr6.eq) goto loc_8236C8A4;
	// subfic r11,r29,0
	ctx.xer.ca = ctx.r29.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r29.u64;
	// lfd f12,32(r5)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r5.u32 + 32);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 128, ctx.r11.u64);
	// lfd f11,128(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f11,f11
	ctx.f11.f64 = f64(ctx.f11.s64);
	// fcmpu cr6,f12,f11
	ctx.cr6.Compare(ctx.f12.f64, ctx.f11.f64);
	// bne cr6,0x8236c8a4
	if (!ctx.cr6.eq) goto loc_8236C8A4;
	// lfd f12,32(r10)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r10.u32 + 32);
	// fcmpu cr6,f12,f13
	ctx.cr6.Compare(ctx.f12.f64, ctx.f13.f64);
	// bne cr6,0x8236c8a4
	if (!ctx.cr6.eq) goto loc_8236C8A4;
	// rlwinm r11,r7,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,136(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 136);
	// lwzx r8,r11,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r11,4(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8236cb80
	if (ctx.cr6.eq) goto loc_8236CB80;
	// mr r18,r19
	ctx.r18.u64 = ctx.r19.u64;
loc_8236CB80:
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x8236cbb0
	if (ctx.cr6.eq) goto loc_8236CBB0;
	// lwz r9,72(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 72);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
loc_8236CB94:
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r7
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x8236cbb0
	if (ctx.cr6.eq) goto loc_8236CBB0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r10,r21
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r21.u32, ctx.xer);
	// blt cr6,0x8236cb94
	if (ctx.cr6.lt) goto loc_8236CB94;
loc_8236CBB0:
	// cmplw cr6,r10,r21
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r21.u32, ctx.xer);
	// bne cr6,0x8236cbd0
	if (!ctx.cr6.eq) goto loc_8236CBD0;
	// cmpwi cr6,r18,0
	ctx.cr6.Compare<i32>(ctx.r18.s32, 0, ctx.xer);
	// bne cr6,0x8236cbd0
	if (!ctx.cr6.eq) goto loc_8236CBD0;
	// lwz r11,72(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 72);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8236CBD0:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// cmplw cr6,r31,r23
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r23.u32, ctx.xer);
	// blt cr6,0x8236ca78
	if (ctx.cr6.lt) goto loc_8236CA78;
loc_8236CBE0:
	// addi r24,r1,240
	ctx.r24.s64 = ctx.r1.s64 + 240;
	// b 0x8236c928
	goto loc_8236C928;
loc_8236CBE8:
	// cmpwi cr6,r30,1
	ctx.cr6.Compare<i32>(ctx.r30.s32, 1, ctx.xer);
	// bne cr6,0x8236d120
	if (!ctx.cr6.eq) goto loc_8236D120;
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// lwz r4,256(r25)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r25.u32 + 256);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// addi r8,r1,208
	ctx.r8.s64 = ctx.r1.s64 + 208;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82361020
	ctx.lr = 0x8236CC18;
	sub_82361020(ctx, base);
	// mr r26,r20
	ctx.r26.u64 = ctx.r20.u64;
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bne 0x8236cecc
	if (!ctx.cr0.eq) goto loc_8236CECC;
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8236c928
	if (ctx.cr6.eq) goto loc_8236C928;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r28,r20
	ctx.r28.u64 = ctx.r20.u64;
	// addi r27,r1,112
	ctx.r27.s64 = ctx.r1.s64 + 112;
	// lfd f13,29600(r9)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r9.u32 + 29600);
	// lfd f12,10456(r10)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r10.u32 + 10456);
	// lfd f0,10448(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 10448);
loc_8236CC4C:
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// add r31,r28,r11
	ctx.r31.u64 = ctx.r28.u64 + ctx.r11.u64;
	// lwz r29,-48(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + -48);
	// lwz r11,-16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + -16);
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8236c8a4
	if (!ctx.cr6.eq) goto loc_8236C8A4;
	// lwz r30,-32(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + -32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8236c8a4
	if (!ctx.cr6.eq) goto loc_8236C8A4;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8236c8a4
	if (!ctx.cr6.eq) goto loc_8236C8A4;
	// lwz r9,32(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r10,64(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8236c8a4
	if (!ctx.cr6.eq) goto loc_8236C8A4;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,16(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 16);
	// cmplw cr6,r11,r30
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r30.u32, ctx.xer);
	// lwz r11,20(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// lwzx r8,r8,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// lwzx r7,r7,r11
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// lwz r11,4(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r5,4(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r5,r5,r10
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r10.u32);
	// bne cr6,0x8236ccec
	if (!ctx.cr6.eq) goto loc_8236CCEC;
	// lwz r11,4(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm. r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8236ccec
	if (ctx.cr0.eq) goto loc_8236CCEC;
	// lfd f11,32(r7)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r7.u32 + 32);
	// fcmpu cr6,f11,f13
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f11.f64, ctx.f13.f64);
	// beq cr6,0x8236cd0c
	if (ctx.cr6.eq) goto loc_8236CD0C;
loc_8236CCEC:
	// cmplw cr6,r9,r30
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x8236cd10
	if (!ctx.cr6.eq) goto loc_8236CD10;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm. r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8236cd10
	if (ctx.cr0.eq) goto loc_8236CD10;
	// lfd f11,32(r8)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r8.u32 + 32);
	// fcmpu cr6,f11,f13
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f11.f64, ctx.f13.f64);
	// bne cr6,0x8236cd10
	if (!ctx.cr6.eq) goto loc_8236CD10;
loc_8236CD0C:
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
loc_8236CD10:
	// addi r24,r1,240
	ctx.r24.s64 = ctx.r1.s64 + 240;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// bne cr6,0x8236cdd8
	if (!ctx.cr6.eq) goto loc_8236CDD8;
	// lwz r10,20(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// rlwinm r9,r29,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,56(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 56);
	// cmplw cr6,r11,r29
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// lwzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// beq cr6,0x8236cd48
	if (ctx.cr6.eq) goto loc_8236CD48;
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x8236cd78
	if (ctx.cr6.eq) goto loc_8236CD78;
	// lwz r9,56(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8236cd78
	if (!ctx.cr6.eq) goto loc_8236CD78;
loc_8236CD48:
	// lwz r11,60(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// lwz r9,60(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 60);
	// xoris r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 ^ 524288;
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8236cd78
	if (!ctx.cr6.eq) goto loc_8236CD78;
	// lwz r11,4(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm. r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8236cd78
	if (ctx.cr0.eq) goto loc_8236CD78;
	// lfd f11,32(r7)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r7.u32 + 32);
	// fcmpu cr6,f11,f0
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f11.f64, ctx.f0.f64);
	// bne cr6,0x8236cd78
	if (!ctx.cr6.eq) goto loc_8236CD78;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
loc_8236CD78:
	// lwz r11,56(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 56);
	// cmplw cr6,r11,r29
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x8236cd98
	if (ctx.cr6.eq) goto loc_8236CD98;
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x8236cdc8
	if (ctx.cr6.eq) goto loc_8236CDC8;
	// lwz r9,56(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8236cdc8
	if (!ctx.cr6.eq) goto loc_8236CDC8;
loc_8236CD98:
	// lwz r11,60(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// lwz r10,60(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 60);
	// xoris r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 ^ 524288;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8236cdc8
	if (!ctx.cr6.eq) goto loc_8236CDC8;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm. r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8236cdc8
	if (ctx.cr0.eq) goto loc_8236CDC8;
	// lfd f11,32(r8)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r8.u32 + 32);
	// fcmpu cr6,f11,f0
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f11.f64, ctx.f0.f64);
	// bne cr6,0x8236cdc8
	if (!ctx.cr6.eq) goto loc_8236CDC8;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
loc_8236CDC8:
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x8236c8a4
	if (ctx.cr6.eq) goto loc_8236C8A4;
	// addi r24,r1,224
	ctx.r24.s64 = ctx.r1.s64 + 224;
loc_8236CDD8:
	// lwz r10,-64(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + -64);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// lwz r11,20(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// bne cr6,0x8236cdf8
	if (!ctx.cr6.eq) goto loc_8236CDF8;
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
loc_8236CDF8:
	// lwz r7,4(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r10,16(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 16);
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r7,r10
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// lwz r7,4(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm. r7,r7,0,23,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x8236c8a4
	if (ctx.cr0.eq) goto loc_8236C8A4;
	// lfd f11,32(r8)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r8.u32 + 32);
	// fcmpu cr6,f11,f12
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f11.f64, ctx.f12.f64);
	// bne cr6,0x8236c8a4
	if (!ctx.cr6.eq) goto loc_8236C8A4;
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r8,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm. r10,r10,0,23,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8236c8a4
	if (ctx.cr0.eq) goto loc_8236C8A4;
	// lfd f11,32(r9)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r9.u32 + 32);
	// fcmpu cr6,f11,f0
	ctx.cr6.Compare(ctx.f11.f64, ctx.f0.f64);
	// bne cr6,0x8236c8a4
	if (!ctx.cr6.eq) goto loc_8236C8A4;
	// lwzx r10,r28,r24
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r24.u32);
	// lwz r8,136(r25)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r25.u32 + 136);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r11,4(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8236ce68
	if (ctx.cr6.eq) goto loc_8236CE68;
	// mr r18,r19
	ctx.r18.u64 = ctx.r19.u64;
loc_8236CE68:
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x8236ce98
	if (ctx.cr6.eq) goto loc_8236CE98;
	// lwz r8,72(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 72);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
loc_8236CE7C:
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r7
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x8236ce98
	if (ctx.cr6.eq) goto loc_8236CE98;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r10,r21
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r21.u32, ctx.xer);
	// blt cr6,0x8236ce7c
	if (ctx.cr6.lt) goto loc_8236CE7C;
loc_8236CE98:
	// cmplw cr6,r10,r21
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r21.u32, ctx.xer);
	// bne cr6,0x8236ceb8
	if (!ctx.cr6.eq) goto loc_8236CEB8;
	// cmpwi cr6,r18,0
	ctx.cr6.Compare<i32>(ctx.r18.s32, 0, ctx.xer);
	// bne cr6,0x8236ceb8
	if (!ctx.cr6.eq) goto loc_8236CEB8;
	// lwz r11,72(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 72);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// stw r11,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
loc_8236CEB8:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmplw cr6,r26,r23
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r23.u32, ctx.xer);
	// blt cr6,0x8236cc4c
	if (ctx.cr6.lt) goto loc_8236CC4C;
	// b 0x8236c928
	goto loc_8236C928;
loc_8236CECC:
	// lwz r11,108(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 108);
	// stw r20,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r20.u32);
	// rlwinm. r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8236cf24
	if (ctx.cr0.eq) goto loc_8236CF24;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82362c10
	ctx.lr = 0x8236CEF0;
	sub_82362C10(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8236cf14
	if (ctx.cr0.eq) goto loc_8236CF14;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82363290
	ctx.lr = 0x8236CF0C;
	sub_82363290(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8236cf24
	if (!ctx.cr0.eq) goto loc_8236CF24;
loc_8236CF14:
	// lwz r31,128(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r22,96(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// b 0x8236cf34
	goto loc_8236CF34;
loc_8236CF24:
	// lwz r11,256(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 256);
	// mr r22,r19
	ctx.r22.u64 = ctx.r19.u64;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// stw r11,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
loc_8236CF34:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8236d104
	if (ctx.cr6.eq) goto loc_8236D104;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lis r10,28848
	ctx.r10.s64 = 1890582528;
	// rlwinm r9,r11,0,0,11
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8236d104
	if (!ctx.cr6.eq) goto loc_8236D104;
	// clrlwi r23,r11,12
	ctx.r23.u64 = ctx.r11.u32 & 0xFFFFF;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// rlwinm r29,r23,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r27,r20
	ctx.r27.u64 = ctx.r20.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mulli r28,r23,-4
	ctx.r28.s64 = static_cast<i64>(ctx.r23.u64 * static_cast<u64>(-4));
	// lfd f0,10448(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 10448);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_8236CF70:
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8236d034
	if (ctx.cr6.eq) goto loc_8236D034;
	// lwz r6,8(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// lwz r5,20(r25)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// add r9,r6,r3
	ctx.r9.u64 = ctx.r6.u64 + ctx.r3.u64;
loc_8236CF90:
	// lwzx r10,r6,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
	// lwz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r5
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// lwzx r7,r7,r5
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r5.u32);
	// lwz r24,60(r10)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// rlwinm. r24,r24,0,12,12
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 0) & 0x80000;
	ctx.cr0.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// lwz r24,0(r10)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// beq 0x8236cfc0
	if (ctx.cr0.eq) goto loc_8236CFC0;
	// rlwinm. r24,r24,0,28,28
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// b 0x8236cfc4
	goto loc_8236CFC4;
loc_8236CFC0:
	// rlwinm. r24,r24,0,29,29
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
loc_8236CFC4:
	// beq 0x8236d034
	if (ctx.cr0.eq) goto loc_8236D034;
	// lwz r24,4(r7)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r17,16(r25)
	ctx.r17.u64 = REX_LOAD_U32(ctx.r25.u32 + 16);
	// rlwinm r24,r24,2,0,29
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r24,r24,r17
	ctx.r24.u64 = REX_LOAD_U32(ctx.r24.u32 + ctx.r17.u32);
	// lwz r24,4(r24)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
	// rlwinm. r24,r24,0,23,23
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 0) & 0x100;
	ctx.cr0.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// beq 0x8236d034
	if (ctx.cr0.eq) goto loc_8236D034;
	// lfd f13,32(r7)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r7.u32 + 32);
	// fcmpu cr6,f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x8236d034
	if (!ctx.cr6.eq) goto loc_8236D034;
	// lwz r7,8(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// cmpwi cr6,r7,-1
	ctx.cr6.Compare<i32>(ctx.r7.s32, -1, ctx.xer);
	// bne cr6,0x8236d034
	if (!ctx.cr6.eq) goto loc_8236D034;
	// lwz r7,8(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r24,136(r25)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r25.u32 + 136);
	// cmplw cr6,r10,r24
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r24.u32, ctx.xer);
	// lwzx r10,r7,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// stw r10,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r10.u32);
	// beq cr6,0x8236d01c
	if (ctx.cr6.eq) goto loc_8236D01C;
	// mr r18,r19
	ctx.r18.u64 = ctx.r19.u64;
loc_8236D01C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplw cr6,r30,r23
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r23.u32, ctx.xer);
	// blt cr6,0x8236cf90
	if (ctx.cr6.lt) goto loc_8236CF90;
loc_8236D034:
	// cmplw cr6,r30,r23
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r23.u32, ctx.xer);
	// beq cr6,0x8236d054
	if (ctx.cr6.eq) goto loc_8236D054;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// add r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 + ctx.r29.u64;
	// add r3,r28,r3
	ctx.r3.u64 = ctx.r28.u64 + ctx.r3.u64;
	// cmplwi cr6,r27,2
	ctx.cr6.Compare<u32>(ctx.r27.u32, 2, ctx.xer);
	// blt cr6,0x8236cf70
	if (ctx.cr6.lt) goto loc_8236CF70;
	// b 0x8236d0f4
	goto loc_8236D0F4;
loc_8236D054:
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8236d0f4
	if (ctx.cr6.eq) goto loc_8236D0F4;
	// mullw r11,r27,r23
	ctx.r11.s64 = static_cast<i64>(ctx.r27.s32) * static_cast<i64>(ctx.r23.s32);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,20(r25)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_8236D078:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r11,r4
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r4.u32);
	// lwz r11,56(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 56);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x8236d0e4
	if (!ctx.cr6.eq) goto loc_8236D0E4;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x8236d0c0
	if (ctx.cr6.eq) goto loc_8236D0C0;
	// lwz r9,72(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 72);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
loc_8236D0A4:
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r3
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x8236d0c0
	if (ctx.cr6.eq) goto loc_8236D0C0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r10,r21
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r21.u32, ctx.xer);
	// blt cr6,0x8236d0a4
	if (ctx.cr6.lt) goto loc_8236D0A4;
loc_8236D0C0:
	// cmplw cr6,r10,r21
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r21.u32, ctx.xer);
	// bne cr6,0x8236d0e8
	if (!ctx.cr6.eq) goto loc_8236D0E8;
	// cmpwi cr6,r18,0
	ctx.cr6.Compare<i32>(ctx.r18.s32, 0, ctx.xer);
	// bne cr6,0x8236d0e8
	if (!ctx.cr6.eq) goto loc_8236D0E8;
	// lwz r11,72(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 72);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x8236d0e8
	goto loc_8236D0E8;
loc_8236D0E4:
	// mr r18,r19
	ctx.r18.u64 = ctx.r19.u64;
loc_8236D0E8:
	// addic. r5,r5,-1
	ctx.xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// bne 0x8236d078
	if (!ctx.cr0.eq) goto loc_8236D078;
loc_8236D0F4:
	// cmplwi cr6,r27,2
	ctx.cr6.Compare<u32>(ctx.r27.u32, 2, ctx.xer);
	// beq cr6,0x8236c8a4
	if (ctx.cr6.eq) goto loc_8236C8A4;
	// addi r24,r1,128
	ctx.r24.s64 = ctx.r1.s64 + 128;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
loc_8236D104:
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x8236d124
	if (ctx.cr6.eq) goto loc_8236D124;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82348180
	ctx.lr = 0x8236D114;
	sub_82348180(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82379b18
	ctx.lr = 0x8236D11C;
	sub_82379B18(ctx, base);
	// b 0x8236d124
	goto loc_8236D124;
loc_8236D120:
	// lwz r22,96(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
loc_8236D124:
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x8236c92c
	if (ctx.cr6.eq) goto loc_8236C92C;
loc_8236D12C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x8236d4d4
	goto loc_8236D4D4;
loc_8236D134:
	// mr r18,r19
	ctx.r18.u64 = ctx.r19.u64;
loc_8236D138:
	// cmpwi cr6,r18,0
	ctx.cr6.Compare<i32>(ctx.r18.s32, 0, ctx.xer);
	// bne cr6,0x8236d264
	if (!ctx.cr6.eq) goto loc_8236D264;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// li r5,-1
	ctx.r5.s64 = -1;
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8236d194
	if (ctx.cr6.eq) goto loc_8236D194;
	// lwz r8,20(r25)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// mr r7,r23
	ctx.r7.u64 = ctx.r23.u64;
loc_8236D15C:
	// lwz r11,0(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r8
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lwz r11,88(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 88);
	// cmplw cr6,r6,r11
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8236d178
	if (!ctx.cr6.lt) goto loc_8236D178;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
loc_8236D178:
	// lwz r11,84(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 84);
	// cmplw cr6,r5,r11
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x8236d188
	if (!ctx.cr6.gt) goto loc_8236D188;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
loc_8236D188:
	// addic. r7,r7,-1
	ctx.xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x8236d15c
	if (!ctx.cr0.eq) goto loc_8236D15C;
loc_8236D194:
	// lwz r11,12(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 12);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8236d3a0
	if (ctx.cr0.eq) goto loc_8236D3A0;
	// lwz r3,24(r25)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r25.u32 + 24);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_8236D1A8:
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236d250
	if (ctx.cr6.eq) goto loc_8236D250;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// cmplwi cr6,r22,0
	ctx.cr6.Compare<u32>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x8236d1e4
	if (ctx.cr6.eq) goto loc_8236D1E4;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
loc_8236D1C8:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8236d1e4
	if (ctx.cr6.eq) goto loc_8236D1E4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r22
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r22.u32, ctx.xer);
	// blt cr6,0x8236d1c8
	if (ctx.cr6.lt) goto loc_8236D1C8;
loc_8236D1E4:
	// cmplw cr6,r11,r22
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r22.u32, ctx.xer);
	// bne cr6,0x8236d250
	if (!ctx.cr6.eq) goto loc_8236D250;
	// lwz r11,4(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8236d250
	if (ctx.cr0.eq) goto loc_8236D250;
	// lwz r4,20(r25)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// lwz r6,8(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
loc_8236D200:
	// lwz r7,0(r6)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r10,r4
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	// beq cr6,0x8236d244
	if (ctx.cr6.eq) goto loc_8236D244;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
loc_8236D21C:
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r10,r7
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x8236d234
	if (ctx.cr6.eq) goto loc_8236D234;
	// lwz r30,56(r5)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r5.u32 + 56);
	// cmplw cr6,r30,r10
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8236d238
	if (!ctx.cr6.eq) goto loc_8236D238;
loc_8236D234:
	// mr r18,r19
	ctx.r18.u64 = ctx.r19.u64;
loc_8236D238:
	// addic. r8,r8,-1
	ctx.xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x8236d21c
	if (!ctx.cr0.eq) goto loc_8236D21C;
loc_8236D244:
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// bne 0x8236d200
	if (!ctx.cr0.eq) goto loc_8236D200;
loc_8236D250:
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bne 0x8236d1a8
	if (!ctx.cr0.eq) goto loc_8236D1A8;
	// cmpwi cr6,r18,0
	ctx.cr6.Compare<i32>(ctx.r18.s32, 0, ctx.xer);
	// beq cr6,0x8236d3a0
	if (ctx.cr6.eq) goto loc_8236D3A0;
loc_8236D264:
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x82379ac0
	ctx.lr = 0x8236D26C;
	sub_82379AC0(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8236d280
	if (ctx.cr0.eq) goto loc_8236D280;
	// bl 0x823793c8
	ctx.lr = 0x8236D278;
	sub_823793C8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8236d284
	goto loc_8236D284;
loc_8236D280:
	// mr r31,r20
	ctx.r31.u64 = ctx.r20.u64;
loc_8236D284:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8236c8a4
	if (ctx.cr6.eq) goto loc_8236C8A4;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwimi r4,r19,28,0,11
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 28) & 0xFFF00000) | (ctx.r4.u64 & 0xFFFFFFFF000FFFFF);
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82379b58
	ctx.lr = 0x8236D2A8;
	sub_82379B58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bge 0x8236d2c4
	if (!ctx.cr0.lt) goto loc_8236D2C4;
loc_8236D2B4:
	// bl 0x82348180
	ctx.lr = 0x8236D2B8;
	sub_82348180(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82379b18
	ctx.lr = 0x8236D2C0;
	sub_82379B18(ctx, base);
	// b 0x8236d12c
	goto loc_8236D12C;
loc_8236D2C4:
	// lwz r4,256(r25)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r25.u32 + 256);
	// bl 0x82379418
	ctx.lr = 0x8236D2CC;
	sub_82379418(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bge 0x8236d2dc
	if (!ctx.cr0.lt) goto loc_8236D2DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x8236d2b4
	goto loc_8236D2B4;
loc_8236D2DC:
	// rlwinm r30,r23,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x822f4110
	ctx.lr = 0x8236D2F0;
	sub_822F4110(ctx, base);
	// lwz r11,256(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 256);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x822f4110
	ctx.lr = 0x8236D304;
	sub_822F4110(ctx, base);
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8236d340
	if (ctx.cr6.eq) goto loc_8236D340;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_8236D314:
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r8,20(r25)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// lwzx r9,r10,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r8
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// lwz r8,60(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 60);
	// ori r8,r8,512
	ctx.r8.u64 = ctx.r8.u64 | 512;
	// stw r8,60(r9)
	REX_STORE_U32(ctx.r9.u32 + 60, ctx.r8.u32);
	// bne 0x8236d314
	if (!ctx.cr0.eq) goto loc_8236D314;
loc_8236D340:
	// cmplwi cr6,r22,0
	ctx.cr6.Compare<u32>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x8236d364
	if (ctx.cr6.eq) goto loc_8236D364;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_8236D350:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r20,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r20.u32);
	// bne 0x8236d350
	if (!ctx.cr0.eq) goto loc_8236D350;
loc_8236D364:
	// lwz r11,252(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 252);
	// lwz r10,24(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 24);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r30,0
	ctx.cr0.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq 0x8236d38c
	if (ctx.cr0.eq) goto loc_8236D38C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82348180
	ctx.lr = 0x8236D384;
	sub_82348180(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82379b18
	ctx.lr = 0x8236D38C;
	sub_82379B18(ctx, base);
loc_8236D38C:
	// lwz r11,252(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 252);
	// lwz r10,24(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 24);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r31,r11,r10
	REX_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r31.u32);
	// b 0x8236d4d0
	goto loc_8236D4D0;
loc_8236D3A0:
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x8236d4a4
	if (ctx.cr6.eq) goto loc_8236D4A4;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r31,r21
	ctx.r31.u64 = ctx.r21.u64;
loc_8236D3B0:
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,256(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 256);
	// lwz r10,24(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 24);
	// rlwinm r9,r5,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwzx r9,r9,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8236d46c
	if (ctx.cr0.eq) goto loc_8236D46C;
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_8236D3D8:
	// lwz r11,12(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x8236d460
	if (!ctx.cr6.gt) goto loc_8236D460;
	// lwzx r7,r8,r24
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r24.u32);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_8236D3F0:
	// lwz r10,16(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// lwzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplw cr6,r10,r7
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x8236d44c
	if (!ctx.cr6.eq) goto loc_8236D44C;
	// lwz r10,256(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 256);
	// lwz r30,16(r9)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// lwz r10,16(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwzx r10,r10,r8
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// stwx r10,r11,r30
	REX_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u32);
	// lwz r10,16(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// lwz r30,20(r25)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// lwzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r30
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// lwz r30,60(r10)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// ori r30,r30,512
	ctx.r30.u64 = ctx.r30.u64 | 512;
	// stw r30,60(r10)
	REX_STORE_U32(ctx.r10.u32 + 60, ctx.r30.u32);
	// lwz r10,16(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// lwz r30,20(r25)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r25.u32 + 20);
	// lwzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r30
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// stw r5,72(r10)
	REX_STORE_U32(ctx.r10.u32 + 72, ctx.r5.u32);
loc_8236D44C:
	// lwz r10,12(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r6,r10
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8236d3f0
	if (ctx.cr6.lt) goto loc_8236D3F0;
loc_8236D460:
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bne 0x8236d3d8
	if (!ctx.cr0.eq) goto loc_8236D3D8;
loc_8236D46C:
	// cmplwi cr6,r22,0
	ctx.cr6.Compare<u32>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x8236d498
	if (ctx.cr6.eq) goto loc_8236D498;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
loc_8236D47C:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x8236d48c
	if (!ctx.cr6.eq) goto loc_8236D48C;
	// stw r20,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r20.u32);
loc_8236D48C:
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x8236d47c
	if (!ctx.cr0.eq) goto loc_8236D47C;
loc_8236D498:
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bne 0x8236d3b0
	if (!ctx.cr0.eq) goto loc_8236D3B0;
loc_8236D4A4:
	// cmplwi cr6,r22,0
	ctx.cr6.Compare<u32>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x8236d4d0
	if (ctx.cr6.eq) goto loc_8236D4D0;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
loc_8236D4B4:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x8236d4c4
	if (ctx.cr0.eq) goto loc_8236D4C4;
	// stw r20,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r20.u32);
loc_8236D4C4:
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x8236d4b4
	if (!ctx.cr0.eq) goto loc_8236D4B4;
loc_8236D4D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8236D4D4:
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x822f338c
	__restgprlr_17(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823D0DD8) {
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
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823D0E08;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r10,-32195
	ctx.r10.s64 = -2109931520;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,2792
	ctx.r10.s64 = ctx.r10.s64 + 2792;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,448(r31)
	REX_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r30,44(r11)
	REX_STORE_U32(ctx.r11.u32 + 44, ctx.r30.u32);
	// stw r30,48(r11)
	REX_STORE_U32(ctx.r11.u32 + 48, ctx.r30.u32);
	// stw r30,52(r11)
	REX_STORE_U32(ctx.r11.u32 + 52, ctx.r30.u32);
	// stw r30,56(r11)
	REX_STORE_U32(ctx.r11.u32 + 56, ctx.r30.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// rlwinm r5,r10,8,0,23
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823D0E50;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r11,36(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r9,164(r31)
	REX_STORE_U32(ctx.r31.u32 + 164, ctx.r9.u32);
	// ble cr6,0x823d0e94
	if (!ctx.cr6.gt) goto loc_823D0E94;
	// li r8,-1
	ctx.r8.s64 = -1;
loc_823D0E68:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// li r10,64
	ctx.r10.s64 = 64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_823D0E74:
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x823d0e74
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823D0E74;
	// lwz r11,36(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r9,r9,256
	ctx.r9.s64 = ctx.r9.s64 + 256;
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x823d0e68
	if (ctx.cr6.lt) goto loc_823D0E68;
loc_823D0E94:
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

DEFINE_REX_FUNC(sub_823D34A0) {
	REX_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3344
	ctx.lr = 0x823D34A8;
	__savegprlr_19(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// rlwinm r9,r3,16,16,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFFFF;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x823d34c0
	if (!ctx.cr6.eq) goto loc_823D34C0;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823d360c
	goto loc_823D360C;
loc_823D34C0:
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x823d3604
	if (ctx.cr6.eq) goto loc_823D3604;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r19,r10,65521
	ctx.r19.u64 = ctx.r10.u64 | 65521;
loc_823D34D0:
	// cmplwi cr6,r5,5552
	ctx.cr6.Compare<u32>(ctx.r5.u32, 5552, ctx.xer);
	// mr r20,r5
	ctx.r20.u64 = ctx.r5.u64;
	// blt cr6,0x823d34e0
	if (ctx.cr6.lt) goto loc_823D34E0;
	// li r20,5552
	ctx.r20.s64 = 5552;
loc_823D34E0:
	// subf r5,r20,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r20.u64;
	// cmpwi cr6,r20,16
	ctx.cr6.Compare<i32>(ctx.r20.s32, 16, ctx.xer);
	// blt cr6,0x823d35c4
	if (ctx.cr6.lt) goto loc_823D35C4;
	// rlwinm r10,r20,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 28) & 0xFFFFFFF;
	// rlwinm r8,r10,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r20,r8,r20
	ctx.r20.u64 = ctx.r20.u64 - ctx.r8.u64;
loc_823D34F8:
	// lbz r8,0(r4)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// lbz r21,1(r4)
	ctx.r21.u64 = REX_LOAD_U8(ctx.r4.u32 + 1);
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lbz r22,2(r4)
	ctx.r22.u64 = REX_LOAD_U8(ctx.r4.u32 + 2);
	// lbz r23,3(r4)
	ctx.r23.u64 = REX_LOAD_U8(ctx.r4.u32 + 3);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r24,4(r4)
	ctx.r24.u64 = REX_LOAD_U8(ctx.r4.u32 + 4);
	// add r11,r21,r11
	ctx.r11.u64 = ctx.r21.u64 + ctx.r11.u64;
	// lbz r25,5(r4)
	ctx.r25.u64 = REX_LOAD_U8(ctx.r4.u32 + 5);
	// lbz r26,6(r4)
	ctx.r26.u64 = REX_LOAD_U8(ctx.r4.u32 + 6);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r27,7(r4)
	ctx.r27.u64 = REX_LOAD_U8(ctx.r4.u32 + 7);
	// add r11,r22,r11
	ctx.r11.u64 = ctx.r22.u64 + ctx.r11.u64;
	// lbz r28,8(r4)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r4.u32 + 8);
	// lbz r29,9(r4)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r4.u32 + 9);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r30,10(r4)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r4.u32 + 10);
	// add r11,r23,r11
	ctx.r11.u64 = ctx.r23.u64 + ctx.r11.u64;
	// lbz r31,11(r4)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r4.u32 + 11);
	// lbz r3,12(r4)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + 12);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r6,13(r4)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r4.u32 + 13);
	// add r11,r24,r11
	ctx.r11.u64 = ctx.r24.u64 + ctx.r11.u64;
	// lbz r7,14(r4)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r4.u32 + 14);
	// lbz r8,15(r4)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r4.u32 + 15);
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r25,r11
	ctx.r11.u64 = ctx.r25.u64 + ctx.r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r27,r11
	ctx.r11.u64 = ctx.r27.u64 + ctx.r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r28,r11
	ctx.r11.u64 = ctx.r28.u64 + ctx.r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 + ctx.r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// bne 0x823d34f8
	if (!ctx.cr0.eq) goto loc_823D34F8;
loc_823D35C4:
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// beq cr6,0x823d35e4
	if (ctx.cr6.eq) goto loc_823D35E4;
loc_823D35CC:
	// lbz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// addic. r20,r20,-1
	ctx.xer.ca = ctx.r20.u32 > 0;
	ctx.r20.s64 = ctx.r20.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// bne 0x823d35cc
	if (!ctx.cr0.eq) goto loc_823D35CC;
loc_823D35E4:
	// divwu r10,r11,r19
	ctx.r10.u64 = static_cast<u32>(ctx.r19.u32 ? ctx.r11.u32 / ctx.r19.u32 : 0);
	// divwu r8,r9,r19
	ctx.r8.u64 = static_cast<u32>(ctx.r19.u32 ? ctx.r9.u32 / ctx.r19.u32 : 0);
	// mullw r10,r10,r19
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r19.s32);
	// mullw r8,r8,r19
	ctx.r8.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r19.s32);
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x823d34d0
	if (!ctx.cr6.eq) goto loc_823D34D0;
loc_823D3604:
	// rlwinm r10,r9,16,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0xFFFF0000;
	// or r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 | ctx.r11.u64;
loc_823D360C:
	// b 0x822f3394
	__restgprlr_19(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823DB4A8) {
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
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r4,r10
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x823db4dc
	if (!ctx.cr6.gt) goto loc_823DB4DC;
	// bl 0x823d9598
	ctx.lr = 0x823DB4DC;
	sub_823D9598(ctx, base);
loc_823DB4DC:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// li r5,40
	ctx.r5.s64 = 40;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mulli r11,r11,40
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(40));
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x822f4110
	ctx.lr = 0x823DB4F8;
	sub_822F4110(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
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

DEFINE_REX_FUNC(sub_823DC6C0) {
	REX_FUNC_PROLOGUE();
	// b 0x823dbf48
	REX_MUSTTAIL return sub_823DBF48(ctx, base);
}

DEFINE_REX_FUNC(sub_823DCCD0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3354
	ctx.lr = 0x823DCCD8;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r29,r30,128
	ctx.r29.s64 = ctx.r30.s64 + 128;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r24,r8
	ctx.r24.u64 = ctx.r8.u64;
	// mr r23,r9
	ctx.r23.u64 = ctx.r9.u64;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x823dcd9c
	if (ctx.cr6.lt) goto loc_823DCD9C;
	// lwz r28,72(r30)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r30.u32 + 72);
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bgt cr6,0x823dcd44
	if (ctx.cr6.gt) goto loc_823DCD44;
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// addi r27,r31,1
	ctx.r27.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r27,r11
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x823dcd34
	if (!ctx.cr6.gt) goto loc_823DCD34;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823d9090
	ctx.lr = 0x823DCD34;
	sub_823D9090(ctx, base);
loc_823DCD34:
	// stw r27,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r27.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x823dcd9c
	if (ctx.cr6.lt) goto loc_823DCD9C;
loc_823DCD44:
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x823dcd9c
	if (ctx.cr6.eq) goto loc_823DCD9C;
	// lwz r10,72(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 72);
	// rlwinm r11,r31,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// add r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r24,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r24.u32);
	// stw r23,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r23.u32);
	// lwz r11,20(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 20);
	// lwz r4,24(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// bl 0x823dc5a0
	ctx.lr = 0x823DCD74;
	sub_823DC5A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r7,r31,4
	ctx.r7.s64 = ctx.r31.s64 + 4;
	// li r6,0
	ctx.r6.s64 = 0;
	// rlwimi r3,r11,0,0,0
	ctx.r3.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000) | (ctx.r3.u64 & 0xFFFFFFFF7FFFFFFF);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// stw r3,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// lwz r3,96(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 96);
	// bl 0x8236e9d8
	ctx.lr = 0x823DCD98;
	sub_8236E9D8(ctx, base);
	// stw r3,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
loc_823DCD9C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a4
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823E1FA0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x823E1FA8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// cmplwi cr6,r6,36
	ctx.cr6.Compare<u32>(ctx.r6.u32, 36, ctx.xer);
	// bge cr6,0x823e1fcc
	if (!ctx.cr6.lt) goto loc_823E1FCC;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,87
	ctx.r3.u64 = ctx.r3.u64 | 87;
	// b 0x823e207c
	goto loc_823E207C;
loc_823E1FCC:
	// lis r11,-32146
	ctx.r11.s64 = -2106720256;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,7960
	ctx.r11.s64 = ctx.r11.s64 + 7960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r10,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x823e1bf0
	ctx.lr = 0x823E1FE4;
	sub_823E1BF0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r11,-29428
	ctx.r30.s64 = ctx.r11.s64 + -29428;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823dfe48
	ctx.lr = 0x823E1FF8;
	sub_823DFE48(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r29,r11,17544
	ctx.r29.s64 = ctx.r11.s64 + 17544;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823df380
	ctx.lr = 0x823E200C;
	sub_823DF380(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// rlwinm. r10,r28,25,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 25) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rlwinm r28,r11,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bne 0x823e2024
	if (!ctx.cr0.eq) goto loc_823E2024;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823e2078
	if (ctx.cr0.eq) goto loc_823E2078;
loc_823E2024:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-11320
	ctx.r4.s64 = ctx.r11.s64 + -11320;
	// bl 0x823e1bf0
	ctx.lr = 0x823E2034;
	sub_823E1BF0(ctx, base);
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823e2048
	if (ctx.cr0.eq) goto loc_823E2048;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r5,r11,-23024
	ctx.r5.s64 = ctx.r11.s64 + -23024;
	// b 0x823e2050
	goto loc_823E2050;
loc_823E2048:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r5,r11,-23032
	ctx.r5.s64 = ctx.r11.s64 + -23032;
loc_823E2050:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-27280
	ctx.r4.s64 = ctx.r11.s64 + -27280;
	// bl 0x823df380
	ctx.lr = 0x823E2060;
	sub_823DF380(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823dfe48
	ctx.lr = 0x823E206C;
	sub_823DFE48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823df380
	ctx.lr = 0x823E2078;
	sub_823DF380(ctx, base);
loc_823E2078:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823E207C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823E6710) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,51
	ctx.cr6.Compare<u32>(ctx.r3.u32, 51, ctx.xer);
	// bgt cr6,0x823e67a4
	if (ctx.cr6.gt) goto loc_823E67A4;
	// beq cr6,0x823e6798
	if (ctx.cr6.eq) goto loc_823E6798;
	// cmplwi cr6,r3,11
	ctx.cr6.Compare<u32>(ctx.r3.u32, 11, ctx.xer);
	// beq cr6,0x823e6778
	if (ctx.cr6.eq) goto loc_823E6778;
	// cmplwi cr6,r3,12
	ctx.cr6.Compare<u32>(ctx.r3.u32, 12, ctx.xer);
	// beq cr6,0x823e6758
	if (ctx.cr6.eq) goto loc_823E6758;
	// cmplwi cr6,r3,18
	ctx.cr6.Compare<u32>(ctx.r3.u32, 18, ctx.xer);
	// beq cr6,0x823e6798
	if (ctx.cr6.eq) goto loc_823E6798;
	// cmplwi cr6,r3,19
	ctx.cr6.Compare<u32>(ctx.r3.u32, 19, ctx.xer);
	// beq cr6,0x823e6830
	if (ctx.cr6.eq) goto loc_823E6830;
	// cmplwi cr6,r3,20
	ctx.cr6.Compare<u32>(ctx.r3.u32, 20, ctx.xer);
	// beq cr6,0x823e6810
	if (ctx.cr6.eq) goto loc_823E6810;
	// cmplwi cr6,r3,49
	ctx.cr6.Compare<u32>(ctx.r3.u32, 49, ctx.xer);
	// bne cr6,0x823e67d4
	if (!ctx.cr6.eq) goto loc_823E67D4;
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,26280
	ctx.r3.s64 = ctx.r11.s64 + 26280;
	// blr 
	return;
loc_823E6758:
	// rlwinm. r11,r4,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823e676c
	if (ctx.cr0.eq) goto loc_823E676C;
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,23416
	ctx.r3.s64 = ctx.r11.s64 + 23416;
	// blr 
	return;
loc_823E676C:
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,23568
	ctx.r3.s64 = ctx.r11.s64 + 23568;
	// blr 
	return;
loc_823E6778:
	// rlwinm. r11,r4,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823e678c
	if (ctx.cr0.eq) goto loc_823E678C;
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,23432
	ctx.r3.s64 = ctx.r11.s64 + 23432;
	// blr 
	return;
loc_823E678C:
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,23448
	ctx.r3.s64 = ctx.r11.s64 + 23448;
	// blr 
	return;
loc_823E6798:
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,23168
	ctx.r3.s64 = ctx.r11.s64 + 23168;
	// blr 
	return;
loc_823E67A4:
	// cmplwi cr6,r3,52
	ctx.cr6.Compare<u32>(ctx.r3.u32, 52, ctx.xer);
	// beq cr6,0x823e6830
	if (ctx.cr6.eq) goto loc_823E6830;
	// cmplwi cr6,r3,53
	ctx.cr6.Compare<u32>(ctx.r3.u32, 53, ctx.xer);
	// beq cr6,0x823e6810
	if (ctx.cr6.eq) goto loc_823E6810;
	// cmplwi cr6,r3,58
	ctx.cr6.Compare<u32>(ctx.r3.u32, 58, ctx.xer);
	// beq cr6,0x823e6804
	if (ctx.cr6.eq) goto loc_823E6804;
	// cmplwi cr6,r3,59
	ctx.cr6.Compare<u32>(ctx.r3.u32, 59, ctx.xer);
	// beq cr6,0x823e67f8
	if (ctx.cr6.eq) goto loc_823E67F8;
	// cmplwi cr6,r3,60
	ctx.cr6.Compare<u32>(ctx.r3.u32, 60, ctx.xer);
	// beq cr6,0x823e67ec
	if (ctx.cr6.eq) goto loc_823E67EC;
	// cmplwi cr6,r3,61
	ctx.cr6.Compare<u32>(ctx.r3.u32, 61, ctx.xer);
	// beq cr6,0x823e67e0
	if (ctx.cr6.eq) goto loc_823E67E0;
loc_823E67D4:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_823E67E0:
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,20040
	ctx.r3.s64 = ctx.r11.s64 + 20040;
	// blr 
	return;
loc_823E67EC:
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,23408
	ctx.r3.s64 = ctx.r11.s64 + 23408;
	// blr 
	return;
loc_823E67F8:
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,26200
	ctx.r3.s64 = ctx.r11.s64 + 26200;
	// blr 
	return;
loc_823E6804:
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,23328
	ctx.r3.s64 = ctx.r11.s64 + 23328;
	// blr 
	return;
loc_823E6810:
	// rlwinm. r11,r4,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823e6824
	if (ctx.cr0.eq) goto loc_823E6824;
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,26032
	ctx.r3.s64 = ctx.r11.s64 + 26032;
	// blr 
	return;
loc_823E6824:
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,26120
	ctx.r3.s64 = ctx.r11.s64 + 26120;
	// blr 
	return;
loc_823E6830:
	// rlwinm. r11,r4,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823e6844
	if (ctx.cr0.eq) goto loc_823E6844;
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,23176
	ctx.r3.s64 = ctx.r11.s64 + 23176;
	// blr 
	return;
loc_823E6844:
	// lis r11,-32194
	ctx.r11.s64 = -2109865984;
	// addi r3,r11,23256
	ctx.r3.s64 = ctx.r11.s64 + 23256;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823ED968) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x823ED970;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823eda50
	if (ctx.cr6.eq) goto loc_823EDA50;
	// cmplwi cr6,r3,3
	ctx.cr6.Compare<u32>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x823eda14
	if (ctx.cr6.eq) goto loc_823EDA14;
	// cmplwi cr6,r3,8
	ctx.cr6.Compare<u32>(ctx.r3.u32, 8, ctx.xer);
	// beq cr6,0x823ed9b8
	if (ctx.cr6.eq) goto loc_823ED9B8;
	// cmplwi cr6,r3,9
	ctx.cr6.Compare<u32>(ctx.r3.u32, 9, ctx.xer);
	// bne cr6,0x823eda48
	if (!ctx.cr6.eq) goto loc_823EDA48;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r31,34
	ctx.r31.s64 = 34;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// stw r10,156(r30)
	REX_STORE_U32(ctx.r30.u32 + 156, ctx.r10.u32);
	// b 0x823eda58
	goto loc_823EDA58;
loc_823ED9B8:
	// lis r10,-1
	ctx.r10.s64 = -65536;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// ori r29,r10,512
	ctx.r29.u64 = ctx.r10.u64 | 512;
	// cmplw cr6,r11,r29
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// bge cr6,0x823ed9d0
	if (!ctx.cr6.lt) goto loc_823ED9D0;
	// bl 0x824ed360
	ctx.lr = 0x823ED9D0;
	sub_824ED360(ctx, base);
loc_823ED9D0:
	// cmplwi cr6,r31,4
	ctx.cr6.Compare<u32>(ctx.r31.u32, 4, ctx.xer);
	// blt cr6,0x823ed9dc
	if (ctx.cr6.lt) goto loc_823ED9DC;
	// bl 0x824ed360
	ctx.lr = 0x823ED9DC;
	sub_824ED360(ctx, base);
loc_823ED9DC:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r29
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x823eda0c
	if (!ctx.cr6.eq) goto loc_823EDA0C;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r9,160(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 160);
	// li r10,4
	ctx.r10.s64 = 4;
	// slw r11,r11,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r31.u8 & 0x3F));
	// addi r31,r31,35
	ctx.r31.s64 = ctx.r31.s64 + 35;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,160(r30)
	REX_STORE_U32(ctx.r30.u32 + 160, ctx.r11.u32);
	// stw r10,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// b 0x823eda58
	goto loc_823EDA58;
loc_823EDA0C:
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x823eda54
	goto loc_823EDA54;
loc_823EDA14:
	// lis r10,-1
	ctx.r10.s64 = -65536;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// ori r10,r10,260
	ctx.r10.u64 = ctx.r10.u64 | 260;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x823eda2c
	if (ctx.cr6.lt) goto loc_823EDA2C;
	// bl 0x824ed360
	ctx.lr = 0x823EDA2C;
	sub_824ED360(ctx, base);
loc_823EDA2C:
	// addi r11,r31,41
	ctx.r11.s64 = ctx.r31.s64 + 41;
	// li r10,4
	ctx.r10.s64 = 4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r30
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// stw r10,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// cmplwi r31,0
	ctx.cr0.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne 0x823eda58
	if (!ctx.cr0.eq) goto loc_823EDA58;
loc_823EDA48:
	// bl 0x824ed360
	ctx.lr = 0x823EDA4C;
	sub_824ED360(ctx, base);
	// b 0x823eda58
	goto loc_823EDA58;
loc_823EDA50:
	// li r11,4
	ctx.r11.s64 = 4;
loc_823EDA54:
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_823EDA58:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823F2378) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3340
	ctx.lr = 0x823F2380;
	__savegprlr_18(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// addi r11,r24,12
	ctx.r11.s64 = ctx.r24.s64 + 12;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r18,r9
	ctx.r18.u64 = ctx.r9.u64;
	// lis r10,-1
	ctx.r10.s64 = -65536;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r11,16(r26)
	REX_STORE_U32(ctx.r26.u32 + 16, ctx.r11.u32);
	// mr r19,r8
	ctx.r19.u64 = ctx.r8.u64;
	// stw r21,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r21.u32);
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r27,0(r11)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// rlwinm r9,r27,0,0,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xFFFF0000;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r11,16(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 16);
	// stw r27,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r27.u32);
	// beq cr6,0x823f23d8
	if (ctx.cr6.eq) goto loc_823F23D8;
	// bl 0x824ed360
	ctx.lr = 0x823F23D8;
	sub_824ED360(ctx, base);
loc_823F23D8:
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// rlwinm r20,r31,30,2,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bne 0x823f23f4
	if (!ctx.cr0.eq) goto loc_823F23F4;
	// bl 0x824ed360
	ctx.lr = 0x823F23F0;
	sub_824ED360(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_823F23F4:
	// lis r10,-1
	ctx.r10.s64 = -65536;
	// ori r23,r10,512
	ctx.r23.u64 = ctx.r10.u64 | 512;
	// li r10,2
	ctx.r10.s64 = 2;
	// cmplw cr6,r27,r23
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r23.u32, ctx.xer);
	// blt cr6,0x823f240c
	if (ctx.cr6.lt) goto loc_823F240C;
	// li r10,0
	ctx.r10.s64 = 0;
loc_823F240C:
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r27,r23
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r23.u32, ctx.xer);
	// ori r10,r10,256
	ctx.r10.u64 = ctx.r10.u64 | 256;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bge cr6,0x823f2478
	if (!ctx.cr6.lt) goto loc_823F2478;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x823f2040
	ctx.lr = 0x823F244C;
	sub_823F2040(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823f21c8
	ctx.lr = 0x823F2458;
	sub_823F21C8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x823f2468
	if (ctx.cr0.eq) goto loc_823F2468;
loc_823F2460:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823f276c
	goto loc_823F276C;
loc_823F2468:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823f1c08
	ctx.lr = 0x823F2478;
	sub_823F1C08(ctx, base);
loc_823F2478:
	// addi r11,r21,4
	ctx.r11.s64 = ctx.r21.s64 + 4;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,65535
	ctx.cr6.Compare<u32>(ctx.r10.u32, 65535, ctx.xer);
	// beq cr6,0x823f26d8
	if (ctx.cr6.eq) goto loc_823F26D8;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r25,r11,16520
	ctx.r25.s64 = ctx.r11.s64 + 16520;
loc_823F2494:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823f21c8
	ctx.lr = 0x823F24A0;
	sub_823F21C8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823f2460
	if (!ctx.cr0.eq) goto loc_823F2460;
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r22,80(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// rlwinm. r8,r10,0,0,0
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80000000;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq 0x823f24c8
	if (ctx.cr0.eq) goto loc_823F24C8;
loc_823F24C0:
	// bl 0x824ed360
	ctx.lr = 0x823F24C4;
	sub_824ED360(ctx, base);
	// b 0x823f269c
	goto loc_823F269C;
loc_823F24C8:
	// cmplwi cr6,r11,65534
	ctx.cr6.Compare<u32>(ctx.r11.u32, 65534, ctx.xer);
	// bne cr6,0x823f24e4
	if (!ctx.cr6.eq) goto loc_823F24E4;
	// rlwinm r11,r10,16,17,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x7FFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// b 0x823f2698
	goto loc_823F2698;
loc_823F24E4:
	// cmplwi cr6,r11,65533
	ctx.cr6.Compare<u32>(ctx.r11.u32, 65533, ctx.xer);
	// beq cr6,0x823f2694
	if (ctx.cr6.eq) goto loc_823F2694;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823f2694
	if (ctx.cr6.eq) goto loc_823F2694;
	// cmplwi cr6,r11,81
	ctx.cr6.Compare<u32>(ctx.r11.u32, 81, ctx.xer);
	// bne cr6,0x823f2524
	if (!ctx.cr6.eq) goto loc_823F2524;
	// cmplw cr6,r27,r23
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r23.u32, ctx.xer);
	// blt cr6,0x823f251c
	if (ctx.cr6.lt) goto loc_823F251C;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x823f1420
	ctx.lr = 0x823F2518;
	sub_823F1420(ctx, base);
	// b 0x823f269c
	goto loc_823F269C;
loc_823F251C:
	// addi r11,r9,24
	ctx.r11.s64 = ctx.r9.s64 + 24;
	// b 0x823f2698
	goto loc_823F2698;
loc_823F2524:
	// cmplwi cr6,r11,48
	ctx.cr6.Compare<u32>(ctx.r11.u32, 48, ctx.xer);
	// bne cr6,0x823f2544
	if (!ctx.cr6.eq) goto loc_823F2544;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x823f14f8
	ctx.lr = 0x823F2540;
	sub_823F14F8(ctx, base);
	// b 0x823f269c
	goto loc_823F269C;
loc_823F2544:
	// cmplwi cr6,r11,47
	ctx.cr6.Compare<u32>(ctx.r11.u32, 47, ctx.xer);
	// bne cr6,0x823f25d8
	if (!ctx.cr6.eq) goto loc_823F25D8;
	// cmplw cr6,r27,r23
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r23.u32, ctx.xer);
	// bge cr6,0x823f255c
	if (!ctx.cr6.lt) goto loc_823F255C;
	// bl 0x824ed360
	ctx.lr = 0x823F2558;
	sub_824ED360(ctx, base);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_823F255C:
	// addi r11,r9,4
	ctx.r11.s64 = ctx.r9.s64 + 4;
	// lwz r30,80(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r29,r11,4
	ctx.r29.s64 = ctx.r11.s64 + 4;
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r31,r28,21
	ctx.r31.u64 = ctx.r28.u32 & 0x7FF;
	// cmplwi cr6,r31,16
	ctx.cr6.Compare<u32>(ctx.r31.u32, 16, ctx.xer);
	// blt cr6,0x823f2580
	if (ctx.cr6.lt) goto loc_823F2580;
	// bl 0x824ed360
	ctx.lr = 0x823F257C;
	sub_824ED360(ctx, base);
	// li r31,15
	ctx.r31.s64 = 15;
loc_823F2580:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// rlwimi r11,r28,12,21,23
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 12) & 0x700) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF8FF);
	// rlwinm r11,r11,0,19,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1F00;
	// cmplwi cr6,r11,3584
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3584, ctx.xer);
	// beq cr6,0x823f2598
	if (ctx.cr6.eq) goto loc_823F2598;
	// bl 0x824ed360
	ctx.lr = 0x823F2598;
	sub_824ED360(ctx, base);
loc_823F2598:
	// li r11,29
	ctx.r11.s64 = 29;
	// clrlwi r10,r31,16
	ctx.r10.u64 = ctx.r31.u32 & 0xFFFF;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// addi r11,r30,4
	ctx.r11.s64 = ctx.r30.s64 + 4;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r10,r29,4
	ctx.r10.s64 = ctx.r29.s64 + 4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x823f269c
	goto loc_823F269C;
loc_823F25D8:
	// cmplwi cr6,r11,31
	ctx.cr6.Compare<u32>(ctx.r11.u32, 31, ctx.xer);
	// bne cr6,0x823f2614
	if (!ctx.cr6.eq) goto loc_823F2614;
	// cmplw cr6,r27,r23
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r23.u32, ctx.xer);
	// bge cr6,0x823f25ec
	if (!ctx.cr6.lt) goto loc_823F25EC;
	// bl 0x824ed360
	ctx.lr = 0x823F25EC;
	sub_824ED360(ctx, base);
loc_823F25EC:
	// mr r8,r18
	ctx.r8.u64 = ctx.r18.u64;
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x823f19c8
	ctx.lr = 0x823F2608;
	sub_823F19C8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x823f276c
	if (!ctx.cr0.eq) goto loc_823F276C;
	// b 0x823f269c
	goto loc_823F269C;
loc_823F2614:
	// cmplwi cr6,r11,28
	ctx.cr6.Compare<u32>(ctx.r11.u32, 28, ctx.xer);
	// bne cr6,0x823f2660
	if (!ctx.cr6.eq) goto loc_823F2660;
	// lwz r10,16(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 16);
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x823f2668
	if (!ctx.cr6.eq) goto loc_823F2668;
	// cmplw cr6,r27,r23
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r23.u32, ctx.xer);
	// bge cr6,0x823f2638
	if (!ctx.cr6.lt) goto loc_823F2638;
	// bl 0x824ed360
	ctx.lr = 0x823F2638;
	sub_824ED360(ctx, base);
loc_823F2638:
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823f2258
	ctx.lr = 0x823F264C;
	sub_823F2258(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x823f276c
	if (!ctx.cr0.eq) goto loc_823F276C;
	// lwz r5,224(r25)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r25.u32 + 224);
	// lwz r11,228(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 228);
	// b 0x823f2678
	goto loc_823F2678;
loc_823F2660:
	// cmplwi cr6,r11,97
	ctx.cr6.Compare<u32>(ctx.r11.u32, 97, ctx.xer);
	// bge cr6,0x823f24c0
	if (!ctx.cr6.lt) goto loc_823F24C0;
loc_823F2668:
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r25,4
	ctx.r10.s64 = ctx.r25.s64 + 4;
	// lwzx r5,r11,r25
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// lwzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_823F2678:
	// lwz r6,16(r26)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r26.u32 + 16);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823F2690;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x823f269c
	goto loc_823F269C;
loc_823F2694:
	// addi r11,r9,4
	ctx.r11.s64 = ctx.r9.s64 + 4;
loc_823F2698:
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
loc_823F269C:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// subf r11,r21,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r21.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r11,r20
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r20.s32, ctx.xer);
	// bgt cr6,0x823f2774
	if (ctx.cr6.gt) goto loc_823F2774;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r22,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r22.u64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,1024
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1024, ctx.xer);
	// blt cr6,0x823f26c8
	if (ctx.cr6.lt) goto loc_823F26C8;
	// bl 0x824ed360
	ctx.lr = 0x823F26C8;
	sub_824ED360(ctx, base);
loc_823F26C8:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,65535
	ctx.cr6.Compare<u32>(ctx.r10.u32, 65535, ctx.xer);
	// bne cr6,0x823f2494
	if (!ctx.cr6.eq) goto loc_823F2494;
loc_823F26D8:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// subf r11,r21,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r21.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r11,r20
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r20.s32, ctx.xer);
	// bne cr6,0x823f2778
	if (!ctx.cr6.eq) goto loc_823F2778;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823f21c8
	ctx.lr = 0x823F26FC;
	sub_823F21C8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823f2460
	if (!ctx.cr0.eq) goto loc_823F2460;
	// lwz r11,16(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 16);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x823f2730
	if (!ctx.cr6.eq) goto loc_823F2730;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823f2258
	ctx.lr = 0x823F2728;
	sub_823F2258(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x823f276c
	if (!ctx.cr0.eq) goto loc_823F276C;
loc_823F2730:
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r11,40
	ctx.r11.s64 = 40;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,0(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r9,4(r24)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r10,r11
	ctx.r10.u64 = ctx.r11.u64 - ctx.r10.u64;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// srawi r11,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 2;
	// stw r11,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r11.u32);
	// ble cr6,0x823f2768
	if (!ctx.cr6.gt) goto loc_823F2768;
	// bl 0x824ed360
	ctx.lr = 0x823F2768;
	sub_824ED360(ctx, base);
loc_823F2768:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823F276C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x822f3390
	__restgprlr_18(ctx, base);
	return;
loc_823F2774:
	// bl 0x824ed360
	ctx.lr = 0x823F2778;
	sub_824ED360(ctx, base);
loc_823F2778:
	// bl 0x824ed360
	ctx.lr = 0x823F277C;
	sub_824ED360(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x823f276c
	goto loc_823F276C;
}

DEFINE_REX_FUNC(sub_8240DE18) {
	REX_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// clrldi r8,r5,58
	ctx.r8.u64 = ctx.r5.u64 & 0x3F;
	// clrldi r7,r4,58
	ctx.r7.u64 = ctx.r4.u64 & 0x3F;
	// rlwinm r9,r5,29,3,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 29) & 0x1FFFFFF8;
	// rlwinm r10,r4,29,3,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 29) & 0x1FFFFFF8;
	// sld r6,r11,r8
	ctx.r6.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r8.u8 & 0x7F));
	// lwz r8,616(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 616);
	// sld r7,r11,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x40 ? 0 : (ctx.r11.u64 << (ctx.r7.u8 & 0x7F));
	// lwz r11,604(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 604);
	// mullw r11,r4,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r11.s32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// ldx r8,r9,r11
	ctx.r8.u64 = REX_LOAD_U64(ctx.r9.u32 + ctx.r11.u32);
	// or r8,r6,r8
	ctx.r8.u64 = ctx.r6.u64 | ctx.r8.u64;
	// stdx r8,r9,r11
	REX_STORE_U64(ctx.r9.u32 + ctx.r11.u32, ctx.r8.u64);
	// lwz r11,604(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 604);
	// lwz r9,616(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 616);
	// mullw r11,r5,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r11.s32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// ldx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U64(ctx.r10.u32 + ctx.r11.u32);
	// or r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 | ctx.r9.u64;
	// stdx r9,r10,r11
	REX_STORE_U64(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82415230) {
	REX_FUNC_PROLOGUE();
	// rlwinm r5,r4,28,4,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 28) & 0xFFFFFFF;
	// li r8,2
	ctx.r8.s64 = 2;
	// clrldi r11,r5,58
	ctx.r11.u64 = ctx.r5.u64 & 0x3F;
	// li r7,-1
	ctx.r7.s64 = -1;
	// rlwinm r10,r5,26,6,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 26) & 0x3FFFFFF;
	// clrldi r9,r4,60
	ctx.r9.u64 = ctx.r4.u64 & 0xF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// sld r8,r8,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r8.u64 << (ctx.r11.u8 & 0x7F));
	// sld r7,r7,r11
	ctx.r7.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r7.u64 << (ctx.r11.u8 & 0x7F));
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// and r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 & ctx.r7.u64;
	// ldx r7,r10,r3
	ctx.r7.u64 = REX_LOAD_U64(ctx.r10.u32 + ctx.r3.u32);
	// and r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 & ctx.r7.u64;
	// srd r8,r8,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r8.u64 >> (ctx.r11.u8 & 0x7F));
	// and r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 & ctx.r9.u64;
	// cmpldi cr6,r8,0
	ctx.cr6.Compare<u64>(ctx.r8.u64, 0, ctx.xer);
	// beq cr6,0x82415284
	if (ctx.cr6.eq) goto loc_82415284;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,3525
	ctx.r4.s64 = 3525;
	// b 0x823e7828
	REX_MUSTTAIL return sub_823E7828(ctx, base);
loc_82415284:
	// ldx r8,r10,r3
	ctx.r8.u64 = REX_LOAD_U64(ctx.r10.u32 + ctx.r3.u32);
	// sld r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r9.u64 << (ctx.r11.u8 & 0x7F));
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// stdx r11,r10,r3
	REX_STORE_U64(ctx.r10.u32 + ctx.r3.u32, ctx.r11.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82418F78) {
	REX_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r8,0
	ctx.r8.s64 = 0;
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,95
	ctx.cr6.Compare<u32>(ctx.r11.u32, 95, ctx.xer);
	// blt cr6,0x82418f98
	if (ctx.cr6.lt) goto loc_82418F98;
	// cmplwi cr6,r11,101
	ctx.cr6.Compare<u32>(ctx.r11.u32, 101, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82418f9c
	if (!ctx.cr6.gt) goto loc_82418F9C;
loc_82418F98:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82418F9C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82418fb8
	if (ctx.cr0.eq) goto loc_82418FB8;
	// li r8,1
	ctx.r8.s64 = 1;
loc_82418FA8:
	// lwz r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r8,13,6,18
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 13) & 0x3FFE000) | (ctx.r11.u64 & 0xFFFFFFFFFC001FFF);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// blr 
	return;
loc_82418FB8:
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
loc_82418FBC:
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82418fa8
	if (ctx.cr6.eq) goto loc_82418FA8;
	// lwz r10,12(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// lwz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,95
	ctx.cr6.Compare<u32>(ctx.r11.u32, 95, ctx.xer);
	// blt cr6,0x82418fe4
	if (ctx.cr6.lt) goto loc_82418FE4;
	// cmplwi cr6,r11,101
	ctx.cr6.Compare<u32>(ctx.r11.u32, 101, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82418fe8
	if (!ctx.cr6.gt) goto loc_82418FE8;
loc_82418FE4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82418FE8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82418ff8
	if (ctx.cr0.eq) goto loc_82418FF8;
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82419020
	goto loc_82419020;
loc_82418FF8:
	// lwz r10,16(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwz r11,0(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r10,r10,19,19,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 19) & 0x1FFF;
	// rlwinm r11,r11,4,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0x3;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// beq cr6,0x8241901c
	if (ctx.cr6.eq) goto loc_8241901C;
	// cmplwi cr6,r10,8191
	ctx.cr6.Compare<u32>(ctx.r10.u32, 8191, ctx.xer);
	// ble cr6,0x82419020
	if (!ctx.cr6.gt) goto loc_82419020;
loc_8241901C:
	// li r10,8191
	ctx.r10.s64 = 8191;
loc_82419020:
	// cmplw cr6,r10,r8
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// ble cr6,0x8241902c
	if (!ctx.cr6.gt) goto loc_8241902C;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
loc_8241902C:
	// lwz r9,4(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x82418fbc
	goto loc_82418FBC;
}

DEFINE_REX_FUNC(sub_82423120) {
	REX_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x82423128;
	__savegprlr_27(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x824231b0
	if (ctx.cr6.eq) goto loc_824231B0;
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// addi r30,r4,40
	ctx.r30.s64 = ctx.r4.s64 + 40;
	// li r29,0
	ctx.r29.s64 = 0;
	// rlwinm r28,r11,13,29,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82423148:
	// cmplw cr6,r29,r28
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r28.u32, ctx.xer);
	// bge cr6,0x824231b8
	if (!ctx.cr6.lt) goto loc_824231B8;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// lwz r5,12(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
loc_82423160:
	// cmplw cr6,r8,r28
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r28.u32, ctx.xer);
	// bge cr6,0x8242318c
	if (!ctx.cr6.lt) goto loc_8242318C;
	// lwz r11,0(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82423198
	if (ctx.cr6.eq) goto loc_82423198;
	// lwz r27,12(r11)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r27,r5
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r5.u32, ctx.xer);
	// beq cr6,0x82423190
	if (ctx.cr6.eq) goto loc_82423190;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// b 0x82423160
	goto loc_82423160;
loc_8242318C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82423190:
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824231a4
	if (!ctx.cr6.eq) goto loc_824231A4;
loc_82423198:
	// lwz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// rlwinm r11,r11,18,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
loc_824231A4:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// b 0x82423148
	goto loc_82423148;
loc_824231B0:
	// lwz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// rlwinm r3,r11,18,29,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
loc_824231B8:
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x82423278
	if (ctx.cr6.eq) goto loc_82423278;
	// lwz r11,8(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// addi r5,r6,40
	ctx.r5.s64 = ctx.r6.s64 + 40;
	// li r31,0
	ctx.r31.s64 = 0;
	// rlwinm r30,r11,13,29,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
loc_824231D4:
	// cmplw cr6,r31,r30
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r30.u32, ctx.xer);
	// bge cr6,0x82423284
	if (!ctx.cr6.lt) goto loc_82423284;
	// lwz r10,0(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// lwz r7,12(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
loc_824231EC:
	// cmplw cr6,r8,r30
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r30.u32, ctx.xer);
	// bge cr6,0x82423218
	if (!ctx.cr6.lt) goto loc_82423218;
	// lwz r11,0(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82423224
	if (ctx.cr6.eq) goto loc_82423224;
	// lwz r29,12(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r29,r7
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x8242321c
	if (ctx.cr6.eq) goto loc_8242321C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// b 0x824231ec
	goto loc_824231EC;
loc_82423218:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8242321C:
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8242326c
	if (!ctx.cr6.eq) goto loc_8242326C;
loc_82423224:
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82423260
	if (ctx.cr6.eq) goto loc_82423260;
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r8,r11,13,29,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// addi r11,r4,40
	ctx.r11.s64 = ctx.r4.s64 + 40;
loc_8242323C:
	// cmplw cr6,r10,r8
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x82423260
	if (!ctx.cr6.lt) goto loc_82423260;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// cmplw cr6,r9,r7
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x8242326c
	if (ctx.cr6.eq) goto loc_8242326C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x8242323c
	goto loc_8242323C;
loc_82423260:
	// lwz r11,8(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// rlwinm r11,r11,18,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
loc_8242326C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x824231d4
	goto loc_824231D4;
loc_82423278:
	// lwz r11,8(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// rlwinm r11,r11,18,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
loc_82423284:
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824343B8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3354
	ctx.lr = 0x824343C0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// li r25,1
	ctx.r25.s64 = 1;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82434460
	if (ctx.cr6.eq) goto loc_82434460;
	// addi r30,r29,40
	ctx.r30.s64 = ctx.r29.s64 + 40;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
loc_824343EC:
	// and. r11,r25,r23
	ctx.r11.u64 = ctx.r25.u64 & ctx.r23.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82434450
	if (ctx.cr0.eq) goto loc_82434450;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8240d658
	ctx.lr = 0x82434400;
	sub_8240D658(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r28,5,22,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 5) & 0x3E0;
	// lis r12,-3073
	ctx.r12.s64 = -201392128;
	// rlwinm r11,r11,0,25,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFF7F;
	// ori r12,r12,64671
	ctx.r12.u64 = ctx.r12.u64 | 64671;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// oris r11,r11,512
	ctx.r11.u64 = ctx.r11.u64 | 33554432;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// ori r11,r11,7296
	ctx.r11.u64 = ctx.r11.u64 | 7296;
	// and r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 & ctx.r12.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824197e0
	ctx.lr = 0x8243443C;
	sub_824197E0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82418e20
	ctx.lr = 0x82434448;
	sub_82418E20(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// stw r3,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
loc_82434450:
	// addic. r26,r26,-1
	ctx.xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// rlwinm r25,r25,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 1) & 0xFFFFFFFE;
	// bne 0x824343ec
	if (!ctx.cr0.eq) goto loc_824343EC;
loc_82434460:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a4
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8243A608) {
	REX_FUNC_PROLOGUE();
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// clrlwi r11,r3,30
	ctx.r11.u64 = ctx.r3.u32 & 0x3;
	// beq 0x8243a61c
	if (ctx.cr0.eq) goto loc_8243A61C;
	// clrlwi r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
loc_8243A61C:
	// rlwinm. r10,r4,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8243a628
	if (ctx.cr0.eq) goto loc_8243A628;
	// li r11,2
	ctx.r11.s64 = 2;
loc_8243A628:
	// rlwinm. r10,r4,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8243a64c
	if (ctx.cr0.eq) goto loc_8243A64C;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// beq cr6,0x8243a64c
	if (ctx.cr6.eq) goto loc_8243A64C;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8243a648
	if (ctx.cr0.eq) goto loc_8243A648;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8243a64c
	goto loc_8243A64C;
loc_8243A648:
	// rlwinm r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
loc_8243A64C:
	// rlwinm r10,r3,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFC;
	// or r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 | ctx.r11.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8243AFB8) {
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
	// lwz r30,4(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi r30,0
	ctx.cr0.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq 0x8243afe8
	if (ctx.cr0.eq) goto loc_8243AFE8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8243af28
	ctx.lr = 0x8243AFE4;
	sub_8243AF28(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
loc_8243AFE8:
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

DEFINE_REX_FUNC(sub_8243C900) {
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
	// stb r5,151(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 151, ctx.r5.u8);
	// lwz r11,36(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 36);
	// rlwinm. r11,r11,0,21,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8243c970
	if (ctx.cr0.eq) goto loc_8243C970;
	// lwz r31,4(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// clrlwi. r11,r31,31
	ctx.r11.u64 = ctx.r31.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8243c970
	if (!ctx.cr0.eq) goto loc_8243C970;
	// cmplwi r31,0
	ctx.cr0.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq 0x8243c970
	if (ctx.cr0.eq) goto loc_8243C970;
loc_8243C93C:
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// rlwinm. r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8243c958
	if (ctx.cr0.eq) goto loc_8243C958;
	// addi r5,r1,151
	ctx.r5.s64 = ctx.r1.s64 + 151;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8243bd60
	ctx.lr = 0x8243C958;
	sub_8243BD60(ctx, base);
loc_8243C958:
	// rlwinm r11,r31,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r31,4(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// clrlwi. r11,r31,31
	ctx.r11.u64 = ctx.r31.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8243c970
	if (!ctx.cr0.eq) goto loc_8243C970;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8243c93c
	if (!ctx.cr6.eq) goto loc_8243C93C;
loc_8243C970:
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

DEFINE_REX_FUNC(sub_8243E240) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3360
	ctx.lr = 0x8243E248;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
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
	// lwz r4,24(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 24);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82496ed0
	ctx.lr = 0x8243E278;
	sub_82496ED0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8240d658
	ctx.lr = 0x8243E288;
	sub_8240D658(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x8243E294;
	sub_82418E20(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// bl 0x8240d658
	ctx.lr = 0x8243E2A8;
	sub_8240D658(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x8243E2B4;
	sub_82418E20(ctx, base);
	// lwz r11,40(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// stw r3,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r3.u32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,7,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// rlwimi r10,r11,14,15,17
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x1C000) | (ctx.r10.u64 & 0xFFFFFFFFFFFE3FFF);
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// bl 0x8241ef68
	ctx.lr = 0x8243E2E4;
	sub_8241EF68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33b0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82443FA0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x82443FA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r4,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// clrlwi. r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82443fc4
	if (ctx.cr0.eq) goto loc_82443FC4;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_82443FC4:
	// lwz r11,4(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r29,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// stw r5,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r5.u32);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x82443fe0
	if (ctx.cr0.eq) goto loc_82443FE0;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82443FE0:
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// stw r29,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// b 0x82443ff8
	goto loc_82443FF8;
loc_82443FF0:
	// lwz r11,100(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_82443FF8:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82444014
	if (ctx.cr6.eq) goto loc_82444014;
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// cmplw cr6,r8,r9
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// bne cr6,0x82444018
	if (!ctx.cr6.eq) goto loc_82444018;
loc_82444014:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82444018:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x82444118
	if (!ctx.cr0.eq) goto loc_82444118;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8244403c
	if (ctx.cr6.eq) goto loc_8244403C;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,104(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// cmplw cr6,r8,r9
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// bne cr6,0x82444040
	if (!ctx.cr6.eq) goto loc_82444040;
loc_8244403C:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82444040:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x82444118
	if (!ctx.cr0.eq) goto loc_82444118;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8243cfa8
	ctx.lr = 0x82444050;
	sub_8243CFA8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8243cfa8
	ctx.lr = 0x8244405C;
	sub_8243CFA8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82444110
	if (!ctx.cr6.eq) goto loc_82444110;
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x82444110
	if (!ctx.cr6.eq) goto loc_82444110;
	// lwz r8,8(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r8,r11
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82443ff0
	if (ctx.cr6.eq) goto loc_82443FF0;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82444110
	if (!ctx.cr6.eq) goto loc_82444110;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// li r9,4
	ctx.r9.s64 = 4;
	// rlwinm. r7,r10,0,29,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x824440ac
	if (ctx.cr0.eq) goto loc_824440AC;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
loc_824440AC:
	// clrlwi. r7,r10,31
	ctx.r7.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x824440c0
	if (ctx.cr0.eq) goto loc_824440C0;
	// rlwinm. r7,r9,0,30,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x824440c0
	if (ctx.cr0.eq) goto loc_824440C0;
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
loc_824440C0:
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824440d4
	if (!ctx.cr6.eq) goto loc_824440D4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82443ff0
	goto loc_82443FF0;
loc_824440D4:
	// li r10,4
	ctx.r10.s64 = 4;
	// rlwinm. r9,r11,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x824440e8
	if (ctx.cr0.eq) goto loc_824440E8;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_824440E8:
	// clrlwi. r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x824440fc
	if (ctx.cr0.eq) goto loc_824440FC;
	// rlwinm. r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x824440fc
	if (ctx.cr0.eq) goto loc_824440FC;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
loc_824440FC:
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x82444110
	if (!ctx.cr6.eq) goto loc_82444110;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// b 0x82443ff0
	goto loc_82443FF0;
loc_82444110:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8244417c
	goto loc_8244417C;
loc_82444118:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82444174
	if (ctx.cr6.eq) goto loc_82444174;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8244413c
	if (ctx.cr6.eq) goto loc_8244413C;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r9,88(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// bne cr6,0x82444140
	if (!ctx.cr6.eq) goto loc_82444140;
loc_8244413C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82444140:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82444174
	if (ctx.cr0.eq) goto loc_82444174;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82444164
	if (ctx.cr6.eq) goto loc_82444164;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,104(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// bne cr6,0x82444168
	if (!ctx.cr6.eq) goto loc_82444168;
loc_82444164:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82444168:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82444178
	if (!ctx.cr0.eq) goto loc_82444178;
loc_82444174:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82444178:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
loc_8244417C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8245D378) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stfd f31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822fb920
	ctx.lr = 0x8245D390;
	sub_822FB920(ctx, base);
	// cmpwi cr6,r3,32
	ctx.cr6.Compare<i32>(ctx.r3.s32, 32, ctx.xer);
	// bgt cr6,0x8245d3e8
	if (ctx.cr6.gt) goto loc_8245D3E8;
	// beq cr6,0x8245d3bc
	if (ctx.cr6.eq) goto loc_8245D3BC;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8245d400
	if (!ctx.cr6.gt) goto loc_8245D400;
	// cmpwi cr6,r3,2
	ctx.cr6.Compare<i32>(ctx.r3.s32, 2, ctx.xer);
	// ble cr6,0x8245d3d8
	if (!ctx.cr6.gt) goto loc_8245D3D8;
	// cmpwi cr6,r3,4
	ctx.cr6.Compare<i32>(ctx.r3.s32, 4, ctx.xer);
	// beq cr6,0x8245d3bc
	if (ctx.cr6.eq) goto loc_8245D3BC;
	// cmpwi cr6,r3,16
	ctx.cr6.Compare<i32>(ctx.r3.s32, 16, ctx.xer);
	// bne cr6,0x8245d400
	if (!ctx.cr6.eq) goto loc_8245D400;
loc_8245D3BC:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f1,-31160(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -31160);
	ctx.f1.f64 = f64(temp.f32);
loc_8245D3C4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-16(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8245D3D8:
	// lis r11,-64
	ctx.r11.s64 = -4194304;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lfs f1,80(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = f64(temp.f32);
	// b 0x8245d3c4
	goto loc_8245D3C4;
loc_8245D3E8:
	// cmpwi cr6,r3,64
	ctx.cr6.Compare<i32>(ctx.r3.s32, 64, ctx.xer);
	// beq cr6,0x8245d3bc
	if (ctx.cr6.eq) goto loc_8245D3BC;
	// cmpwi cr6,r3,128
	ctx.cr6.Compare<i32>(ctx.r3.s32, 128, ctx.xer);
	// beq cr6,0x8245d3bc
	if (ctx.cr6.eq) goto loc_8245D3BC;
	// cmpwi cr6,r3,512
	ctx.cr6.Compare<i32>(ctx.r3.s32, 512, ctx.xer);
	// beq cr6,0x8245d42c
	if (ctx.cr6.eq) goto loc_8245D42C;
loc_8245D400:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,-31160(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -31160);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.Compare(ctx.f31.f64, ctx.f0.f64);
	// blt cr6,0x8245d420
	if (ctx.cr6.lt) goto loc_8245D420;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,-26344(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -26344);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.Compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x8245d424
	if (!ctx.cr6.gt) goto loc_8245D424;
loc_8245D420:
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
loc_8245D424:
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// b 0x8245d3c4
	goto loc_8245D3C4;
loc_8245D42C:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f1,-26344(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -26344);
	ctx.f1.f64 = f64(temp.f32);
	// b 0x8245d3c4
	goto loc_8245D3C4;
}

DEFINE_REX_FUNC(sub_8245ED88) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x8245ED90;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// addi r28,r29,16
	ctx.r28.s64 = ctx.r29.s64 + 16;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,111
	ctx.r6.s64 = 111;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82496ed0
	ctx.lr = 0x8245EDB8;
	sub_82496ED0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,111
	ctx.r6.s64 = 111;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82496ed0
	ctx.lr = 0x8245EDD8;
	sub_82496ED0(ctx, base);
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// oris r11,r11,512
	ctx.r11.u64 = ctx.r11.u64 | 33554432;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r11,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// oris r11,r11,512
	ctx.r11.u64 = ctx.r11.u64 | 33554432;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bl 0x82418e90
	ctx.lr = 0x8245EDFC;
	sub_82418E90(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,111
	ctx.r4.s64 = 111;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ff2c0
	ctx.lr = 0x8245EE10;
	sub_823FF2C0(ctx, base);
	// addi r11,r30,-4
	ctx.r11.s64 = ctx.r30.s64 + -4;
	// stwx r27,r3,r11
	REX_STORE_U32(ctx.r3.u32 + ctx.r11.u32, ctx.r27.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824601F0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x824601F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,19
	ctx.r6.s64 = 19;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r4,544(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 544);
	// bl 0x82496ed0
	ctx.lr = 0x82460220;
	sub_82496ED0(ctx, base);
	// lwz r11,16(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// subf r11,r27,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82460258
	if (ctx.cr0.eq) goto loc_82460258;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,12(r29)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// bl 0x82406ca8
	ctx.lr = 0x82460254;
	sub_82406CA8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82460258:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x82460260;
	sub_82418E20(ctx, base);
	// stw r3,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r3.u32);
	// lwz r11,16(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 16);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// subf r11,r27,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r27.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82460294
	if (ctx.cr0.eq) goto loc_82460294;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,12(r28)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// bl 0x82406ca8
	ctx.lr = 0x82460290;
	sub_82406CA8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82460294:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x8246029C;
	sub_82418E20(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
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
	// lwz r11,544(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 544);
	// addi r8,r10,-32
	ctx.r8.s64 = ctx.r10.s64 + -32;
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// addi r6,r11,-32
	ctx.r6.s64 = ctx.r11.s64 + -32;
	// ori r6,r6,1
	ctx.r6.u64 = ctx.r6.u64 | 1;
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r7,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// stw r6,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r6.u32);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82462BC8) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
loc_82462BD0:
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82462c0c
	if (!ctx.cr6.eq) goto loc_82462C0C;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82462bf8
	if (ctx.cr0.eq) goto loc_82462BF8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82462c00
	goto loc_82462C00;
loc_82462BF8:
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
loc_82462C00:
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_82462C0C:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r10
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82462c20
	if (ctx.cr6.lt) goto loc_82462C20;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82462C20:
	// subf. r4,r11,r4
	ctx.r4.u64 = ctx.r4.u64 - ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bne 0x82462bd0
	if (!ctx.cr0.eq) goto loc_82462BD0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82464068) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x82464070;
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
	ctx.lr = 0x82464098;
	sub_82496ED0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82463190
	ctx.lr = 0x824640A8;
	sub_82463190(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x824640B4;
	sub_82418E20(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// bl 0x8240d658
	ctx.lr = 0x824640C8;
	sub_8240D658(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x824640D4;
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

DEFINE_REX_FUNC(sub_824677D8) {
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
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ori r31,r4,1
	ctx.r31.u64 = ctx.r4.u64 | 1;
	// beq 0x824677f8
	if (ctx.cr0.eq) goto loc_824677F8;
	// ori r31,r31,2
	ctx.r31.u64 = ctx.r31.u64 | 2;
loc_824677F8:
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82467828
	if (!ctx.cr0.eq) goto loc_82467828;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r11,r11,-4
	ctx.xer.ca = ctx.r11.u32 > 3;
	ctx.r11.s64 = ctx.r11.s64 + -4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82467828
	if (ctx.cr0.eq) goto loc_82467828;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x82467834
	if (!ctx.cr6.gt) goto loc_82467834;
loc_82467828:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82462d48
	ctx.lr = 0x82467830;
	sub_82462D48(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82467834:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r8,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// stwx r31,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r31.u32);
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

DEFINE_REX_FUNC(sub_82478780) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x82478788;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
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
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// addi r30,r11,-4080
	ctx.r30.s64 = ctx.r11.s64 + -4080;
	// bne cr6,0x824787c8
	if (!ctx.cr6.eq) goto loc_824787C8;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,182
	ctx.r7.s64 = 182;
	// addi r5,r11,-3992
	ctx.r5.s64 = ctx.r11.s64 + -3992;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x824787C8;
	sub_823F2878(ctx, base);
loc_824787C8:
	// cmpwi cr6,r28,12
	ctx.cr6.Compare<i32>(ctx.r28.s32, 12, ctx.xer);
	// blt cr6,0x824787ec
	if (ctx.cr6.lt) goto loc_824787EC;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,183
	ctx.r7.s64 = 183;
	// addi r5,r11,-3988
	ctx.r5.s64 = ctx.r11.s64 + -3988;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x824787EC;
	sub_823F2878(ctx, base);
loc_824787EC:
	// addi r11,r28,2
	ctx.r11.s64 = ctx.r28.s64 + 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82479F68) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x82479F70;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r29,r11,-30276
	ctx.r29.s64 = ctx.r11.s64 + -30276;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r11,-11736
	ctx.r28.s64 = ctx.r11.s64 + -11736;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// addi r27,r11,-2496
	ctx.r27.s64 = ctx.r11.s64 + -2496;
	// bne cr6,0x82479fbc
	if (!ctx.cr6.eq) goto loc_82479FBC;
	// li r7,178
	ctx.r7.s64 = 178;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x82479FB4;
	sub_823F2878(ctx, base);
loc_82479FB4:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8247a044
	if (ctx.cr6.eq) goto loc_8247A044;
loc_82479FBC:
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82479fdc
	if (ctx.cr6.eq) goto loc_82479FDC;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r30,0(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// b 0x8247a024
	goto loc_8247A024;
loc_82479FDC:
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82479ff8
	if (ctx.cr0.eq) goto loc_82479FF8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82479fdc
	if (ctx.cr6.eq) goto loc_82479FDC;
loc_82479FF8:
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82479fb4
	if (!ctx.cr6.eq) goto loc_82479FB4;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r7,8(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r6,4(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x82479e38
	ctx.lr = 0x8247A01C;
	sub_82479E38(ctx, base);
	// stw r3,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_8247A024:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82479fb4
	if (ctx.cr6.eq) goto loc_82479FB4;
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
loc_8247A03C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
loc_8247A044:
	// li r7,186
	ctx.r7.s64 = 186;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x8247A05C;
	sub_823F2878(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8247a03c
	goto loc_8247A03C;
}

DEFINE_REX_FUNC(sub_8247D948) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x8247D950;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x8247d988
	goto loc_8247D988;
loc_8247D96C:
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r28
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r28.u32, ctx.xer);
	// bne cr6,0x8247d984
	if (!ctx.cr6.eq) goto loc_8247D984;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r27
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x8247d9d0
	if (ctx.cr6.eq) goto loc_8247D9D0;
loc_8247D984:
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
loc_8247D988:
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x8247d96c
	if (!ctx.cr0.eq) goto loc_8247D96C;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247D9A4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8247d8b8
	ctx.lr = 0x8247D9B0;
	sub_8247D8B8(ctx, base);
	// stw r28,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// stw r27,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// stw r3,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8247d9d8
	if (!ctx.cr6.eq) goto loc_8247D9D8;
	// stw r31,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// b 0x8247d9e0
	goto loc_8247D9E0;
loc_8247D9D0:
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8247d9f0
	goto loc_8247D9F0;
loc_8247D9D8:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// stw r31,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
loc_8247D9E0:
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// stw r31,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
loc_8247D9F0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82485238) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x82485240;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// lwz r7,28(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// li r3,3
	ctx.r3.s64 = 3;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r4,16
	ctx.r10.s64 = ctx.r4.s64 + 16;
loc_82485258:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm. r9,r9,0,8,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x800000;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x82485278
	if (!ctx.cr0.eq) goto loc_82485278;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// blt cr6,0x82485258
	if (ctx.cr6.lt) goto loc_82485258;
	// b 0x82485288
	goto loc_82485288;
loc_82485278:
	// addi r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 + 10;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r4
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r4.u32);
	// rlwinm r3,r11,15,29,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7;
loc_82485288:
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// addi r11,r5,4
	ctx.r11.s64 = ctx.r5.s64 + 4;
	// stw r10,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// addi r10,r6,4
	ctx.r10.s64 = ctx.r6.s64 + 4;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// rlwinm. r8,r9,9,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// beq 0x824852e0
	if (ctx.cr0.eq) goto loc_824852E0;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_824852E0:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// beq cr6,0x82485318
	if (ctx.cr6.eq) goto loc_82485318;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_82485318:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r6,17
	ctx.r6.s64 = 17;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// addi r30,r8,4
	ctx.r30.s64 = ctx.r8.s64 + 4;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// oris r9,r9,64
	ctx.r9.u64 = ctx.r9.u64 | 4194304;
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r9,23352(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 23352);
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
	// rlwinm r29,r10,9,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0x1;
	// sth r9,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r8,r6,18,8,15
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 18) & 0xFF0000) | (ctx.r8.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// rlwinm. r9,r10,10,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x824854d0
	if (ctx.cr0.eq) goto loc_824854D0;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// blt cr6,0x82485488
	if (ctx.cr6.lt) goto loc_82485488;
	// beq cr6,0x82485448
	if (ctx.cr6.eq) goto loc_82485448;
	// cmplwi cr6,r3,3
	ctx.cr6.Compare<u32>(ctx.r3.u32, 3, ctx.xer);
	// blt cr6,0x82485404
	if (ctx.cr6.lt) goto loc_82485404;
	// beq cr6,0x824853c4
	if (ctx.cr6.eq) goto loc_824853C4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,11890
	ctx.r7.s64 = 11890;
	// addi r6,r11,552
	ctx.r6.s64 = ctx.r11.s64 + 552;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r5,r11,-26616
	ctx.r5.s64 = ctx.r11.s64 + -26616;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r11,-30276
	ctx.r4.s64 = ctx.r11.s64 + -30276;
	// bl 0x823f2878
	ctx.lr = 0x824853C0;
	sub_823F2878(ctx, base);
	// b 0x824854c8
	goto loc_824854C8;
loc_824853C4:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwimi r11,r10,0,20,16
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFF8FFF) | (ctx.r11.u64 & 0x7000);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r10,r11,20,29,31
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x7) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFF8);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwimi r10,r11,24,25,27
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x70) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF8F);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwimi r10,r11,28,21,23
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x700) | (ctx.r10.u64 & 0xFFFFFFFFFFFFF8FF);
	// b 0x824854c4
	goto loc_824854C4;
loc_82485404:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r10,r11,4,17,19
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0x7000) | (ctx.r10.u64 & 0xFFFFFFFFFFFF8FFF);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwimi r10,r11,24,29,31
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x7) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFF8);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwimi r10,r11,28,25,27
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x70) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF8F);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwimi r11,r10,0,24,20
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFF8FF) | (ctx.r11.u64 & 0x700);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x824854c8
	goto loc_824854C8;
loc_82485448:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r10,r11,8,17,19
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x7000) | (ctx.r10.u64 & 0xFFFFFFFFFFFF8FFF);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwimi r10,r11,28,29,31
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x7) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFF8);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwimi r11,r10,0,28,24
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFF8F) | (ctx.r11.u64 & 0x70);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r10,r11,4,21,23
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0x700) | (ctx.r10.u64 & 0xFFFFFFFFFFFFF8FF);
	// b 0x824854c4
	goto loc_824854C4;
loc_82485488:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r10,r11,12,17,19
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x7000) | (ctx.r10.u64 & 0xFFFFFFFFFFFF8FFF);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwimi r11,r10,0,0,28
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF8) | (ctx.r11.u64 & 0xFFFFFFFF00000007);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r10,r11,4,25,27
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0x70) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF8F);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwimi r10,r11,8,21,23
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x700) | (ctx.r10.u64 & 0xFFFFFFFFFFFFF8FF);
loc_824854C4:
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
loc_824854C8:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// b 0x824854dc
	goto loc_824854DC;
loc_824854D0:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r11,r3,12,17,19
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 12) & 0x7000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF8FFF);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_824854DC:
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x824854f4
	if (ctx.cr6.eq) goto loc_824854F4;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_824854F4:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82494360) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x82494368;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r10,r4,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r11,r11,27,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r4,r11,30
	ctx.r4.u64 = ctx.r11.u32 & 0x3;
	// bl 0x82494258
	ctx.lr = 0x82494394;
	sub_82494258(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82494190
	ctx.lr = 0x824943A8;
	sub_82494190(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82495B60) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x82495B68;
	__savegprlr_27(ctx, base);
	// stfd f30,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// bl 0x822fb8b8
	ctx.lr = 0x82495B8C;
	sub_822FB8B8(ctx, base);
	// lis r29,-128
	ctx.r29.s64 = -8388608;
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82495ba0
	if (!ctx.cr0.eq) goto loc_82495BA0;
	// stw r29,196(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 196, ctx.r29.u32);
	// lfs f31,196(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f31.f64 = f64(temp.f32);
loc_82495BA0:
	// fmr f1,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822fb8b8
	ctx.lr = 0x82495BA8;
	sub_822FB8B8(ctx, base);
	// lis r31,32640
	ctx.r31.s64 = 2139095040;
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82495bbc
	if (!ctx.cr0.eq) goto loc_82495BBC;
	// stw r31,204(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 204, ctx.r31.u32);
	// lfs f30,204(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f30.f64 = f64(temp.f32);
loc_82495BBC:
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// b 0x82495bd4
	goto loc_82495BD4;
loc_82495BC4:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,1
	ctx.cr6.Compare<i32>(ctx.r10.s32, 1, ctx.xer);
	// beq cr6,0x82495bdc
	if (ctx.cr6.eq) goto loc_82495BDC;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
loc_82495BD4:
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x82495bc4
	if (!ctx.cr0.eq) goto loc_82495BC4;
loc_82495BDC:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82495c60
	if (!ctx.cr6.eq) goto loc_82495C60;
	// stw r29,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// lfs f0,80(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// bne cr6,0x82495c0c
	if (!ctx.cr6.eq) goto loc_82495C0C;
	// stw r31,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// lfs f0,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f30
	ctx.cr6.Compare(ctx.f0.f64, ctx.f30.f64);
	// bne cr6,0x82495c0c
	if (!ctx.cr6.eq) goto loc_82495C0C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82495c9c
	goto loc_82495C9C;
loc_82495C0C:
	// li r5,23
	ctx.r5.s64 = 23;
	// li r4,40
	ctx.r4.s64 = 40;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824039b0
	ctx.lr = 0x82495C1C;
	sub_824039B0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r29,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// stw r31,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r10,r11,24
	ctx.r10.s64 = ctx.r11.s64 + 24;
loc_82495C38:
	// lfs f0,80(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// stfs f0,-16(r10)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + -16, temp.u32);
	// lfs f0,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r10)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bne 0x82495c38
	if (!ctx.cr0.eq) goto loc_82495C38;
	// lwz r10,12(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r11,12(r28)
	REX_STORE_U32(ctx.r28.u32 + 12, ctx.r11.u32);
loc_82495C60:
	// addi r10,r27,2
	ctx.r10.s64 = ctx.r27.s64 + 2;
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r10,r11
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x82495c80
	if (ctx.cr6.eq) goto loc_82495C80;
	// stfsx f31,r10,r11
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82495C80:
	// addi r10,r27,6
	ctx.r10.s64 = ctx.r27.s64 + 6;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r10,r11
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f30
	ctx.cr6.Compare(ctx.f0.f64, ctx.f30.f64);
	// beq cr6,0x82495c9c
	if (ctx.cr6.eq) goto loc_82495C9C;
	// stfsx f30,r10,r11
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82495C9C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-64(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8249C1D0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3344
	ctx.lr = 0x8249C1D8;
	__savegprlr_19(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r7
	ctx.r22.u64 = ctx.r7.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r21,r4
	ctx.r21.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// li r5,36
	ctx.r5.s64 = 36;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// mr r20,r6
	ctx.r20.u64 = ctx.r6.u64;
	// bl 0x823ff7d0
	ctx.lr = 0x8249C200;
	sub_823FF7D0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,36
	ctx.r5.s64 = 36;
	// addi r28,r30,4
	ctx.r28.s64 = ctx.r30.s64 + 4;
	// ori r11,r30,1
	ctx.r11.u64 = ctx.r30.u64 | 1;
	// ori r10,r28,1
	ctx.r10.u64 = ctx.r28.u64 | 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// bl 0x823ff7d0
	ctx.lr = 0x8249C228;
	sub_823FF7D0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// addi r25,r29,4
	ctx.r25.s64 = ctx.r29.s64 + 4;
	// ori r10,r29,1
	ctx.r10.u64 = ctx.r29.u64 | 1;
	// ori r9,r25,1
	ctx.r9.u64 = ctx.r25.u64 | 1;
	// li r19,0
	ctx.r19.s64 = 0;
	// li r23,0
	ctx.r23.s64 = 0;
	// stw r10,0(r25)
	REX_STORE_U32(ctx.r25.u32 + 0, ctx.r10.u32);
	// stw r9,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r9.u32);
loc_8249C24C:
	// lwz r27,0(r11)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8249C250:
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8249c39c
	if (ctx.cr6.eq) goto loc_8249C39C;
	// lwz r31,12(r27)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// cmplw cr6,r31,r21
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r21.u32, ctx.xer);
	// beq cr6,0x8249c444
	if (ctx.cr6.eq) goto loc_8249C444;
	// lwz r8,24(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r24,0
	ctx.cr6.Compare<u32>(ctx.r24.u32, 0, ctx.xer);
	// beq cr6,0x8249c2ac
	if (ctx.cr6.eq) goto loc_8249C2AC;
	// addi r11,r8,40
	ctx.r11.s64 = ctx.r8.s64 + 40;
	// lwz r10,48(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 48);
	// clrlwi r9,r10,13
	ctx.r9.u64 = ctx.r10.u32 & 0x7FFFF;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// not r7,r10
	ctx.r7.u64 = ~ctx.r10.u64;
	// clrlwi. r7,r7,31
	ctx.r7.u64 = ctx.r7.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x8249c290
	if (ctx.cr0.eq) goto loc_8249C290;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
loc_8249C290:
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
	// beq 0x8249c394
	if (ctx.cr0.eq) goto loc_8249C394;
loc_8249C2AC:
	// clrlwi. r11,r20,24
	ctx.r11.u64 = ctx.r20.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8249c2d8
	if (ctx.cr0.eq) goto loc_8249C2D8;
	// lwz r11,24(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 24);
	// cmplw cr6,r8,r11
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8249c394
	if (!ctx.cr6.eq) goto loc_8249C394;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// addi r11,r11,-13568
	ctx.r11.s64 = ctx.r11.s64 + -13568;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8249c394
	if (!ctx.cr0.eq) goto loc_8249C394;
loc_8249C2D8:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm. r10,r11,0,2,2
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8249c394
	if (!ctx.cr0.eq) goto loc_8249C394;
	// oris r11,r11,8192
	ctx.r11.u64 = ctx.r11.u64 | 536870912;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8249c31c
	if (!ctx.cr0.eq) goto loc_8249C31C;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r3,r11,-4
	ctx.xer.ca = ctx.r11.u32 > 3;
	ctx.r3.s64 = ctx.r11.s64 + -4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8249c31c
	if (ctx.cr0.eq) goto loc_8249C31C;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x8249c328
	if (!ctx.cr6.gt) goto loc_8249C328;
loc_8249C31C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82462d48
	ctx.lr = 0x8249C328;
	sub_82462D48(ctx, base);
loc_8249C328:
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
	// lwz r11,0(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8249c370
	if (!ctx.cr0.eq) goto loc_8249C370;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r3,r11,-4
	ctx.xer.ca = ctx.r11.u32 > 3;
	ctx.r3.s64 = ctx.r11.s64 + -4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8249c370
	if (ctx.cr0.eq) goto loc_8249C370;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x8249c37c
	if (!ctx.cr6.gt) goto loc_8249C37C;
loc_8249C370:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82462d48
	ctx.lr = 0x8249C37C;
	sub_82462D48(ctx, base);
loc_8249C37C:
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
loc_8249C394:
	// lwz r27,4(r27)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// b 0x8249c250
	goto loc_8249C250;
loc_8249C39C:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8249c3ac
	if (ctx.cr0.eq) goto loc_8249C3AC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249C3AC:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8249c450
	if (!ctx.cr0.eq) goto loc_8249C450;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8249c3c8
	if (ctx.cr6.eq) goto loc_8249C3C8;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8249c3d4
	goto loc_8249C3D4;
loc_8249C3C8:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r4,r11,-4
	ctx.r4.s64 = ctx.r11.s64 + -4;
loc_8249C3D4:
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// addic. r10,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r4
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r4.u32);
	// stw r10,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r10.u32);
	// bne 0x8249c428
	if (!ctx.cr0.eq) goto loc_8249C428;
	// rlwinm r11,r4,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFE;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,12(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x823e77c8
	ctx.lr = 0x8249C428;
	sub_823E77C8(ctx, base);
loc_8249C428:
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r23,40000
	ctx.cr6.Compare<u32>(ctx.r23.u32, 40000, ctx.xer);
	// ble cr6,0x8249c24c
	if (!ctx.cr6.gt) goto loc_8249C24C;
	// li r4,4800
	ctx.r4.s64 = 4800;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x823e7828
	ctx.lr = 0x8249C444;
	sub_823E7828(ctx, base);
loc_8249C444:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r19,1
	ctx.r19.s64 = 1;
	// bl 0x82407ad0
	ctx.lr = 0x8249C450;
	sub_82407AD0(ctx, base);
loc_8249C450:
	// lwz r11,0(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8249c460
	if (ctx.cr0.eq) goto loc_8249C460;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249C460:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8249c4ec
	if (!ctx.cr0.eq) goto loc_8249C4EC;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8249c47c
	if (ctx.cr6.eq) goto loc_8249C47C;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8249c488
	goto loc_8249C488;
loc_8249C47C:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r4,r11,-4
	ctx.r4.s64 = ctx.r11.s64 + -4;
loc_8249C488:
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// addic. r10,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r4
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r4.u32);
	// stw r10,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r10.u32);
	// bne 0x8249c4dc
	if (!ctx.cr0.eq) goto loc_8249C4DC;
	// rlwinm r11,r4,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFE;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,12(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x823e77c8
	ctx.lr = 0x8249C4DC;
	sub_823E77C8(ctx, base);
loc_8249C4DC:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r11,0,3,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFDFFFFFFF;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// b 0x8249c450
	goto loc_8249C450;
loc_8249C4EC:
	// addi r11,r22,892
	ctx.r11.s64 = ctx.r22.s64 + 892;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r29,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r29.u32, 0);
	// stw r29,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// stw r30,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x822f3394
	__restgprlr_19(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824ADA30) {
	REX_FUNC_PROLOGUE();
	// lwz r3,2076(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 2076);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824ADCB8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x824ADCC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,2068(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 2068);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x824add34
	if (!ctx.cr6.gt) goto loc_824ADD34;
	// li r30,0
	ctx.r30.s64 = 0;
loc_824ADCE4:
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x824adcfc
	if (!ctx.cr6.lt) goto loc_824ADCFC;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x824add04
	goto loc_824ADD04;
loc_824ADCFC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x824d6680
	ctx.lr = 0x824ADD04;
	sub_824D6680(ctx, base);
loc_824ADD04:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r28
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r28.u32, ctx.xer);
	// bne cr6,0x824add1c
	if (!ctx.cr6.eq) goto loc_824ADD1C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,2068(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 2068);
	// bl 0x824d65b8
	ctx.lr = 0x824ADD1C;
	sub_824D65B8(ctx, base);
loc_824ADD1C:
	// lwz r3,2068(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 2068);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x824adce4
	if (ctx.cr6.lt) goto loc_824ADCE4;
loc_824ADD34:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824B2AF0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3340
	ctx.lr = 0x824B2AF8;
	__savegprlr_18(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x824ae0b8
	ctx.lr = 0x824B2B04;
	sub_824AE0B8(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// lwz r10,484(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 484);
	// addi r5,r10,-1
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// stw r5,484(r11)
	REX_STORE_U32(ctx.r11.u32 + 484, ctx.r5.u32);
	// lwz r3,172(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 172);
	// bl 0x824bd570
	ctx.lr = 0x824B2B24;
	sub_824BD570(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// lwz r10,484(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 484);
	// addi r5,r10,-1
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// stw r5,484(r11)
	REX_STORE_U32(ctx.r11.u32 + 484, ctx.r5.u32);
	// lwz r3,172(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 172);
	// bl 0x824bd570
	ctx.lr = 0x824B2B44;
	sub_824BD570(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwz r3,168(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 168);
	// bl 0x824dc0b0
	ctx.lr = 0x824B2B50;
	sub_824DC0B0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// cmpwi cr6,r3,1
	ctx.cr6.Compare<i32>(ctx.r3.s32, 1, ctx.xer);
	// addi r22,r11,-30276
	ctx.r22.s64 = ctx.r11.s64 + -30276;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r21,r11,16408
	ctx.r21.s64 = ctx.r11.s64 + 16408;
	// beq cr6,0x824b2b84
	if (ctx.cr6.eq) goto loc_824B2B84;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,1765
	ctx.r7.s64 = 1765;
	// addi r5,r11,16876
	ctx.r5.s64 = ctx.r11.s64 + 16876;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x824B2B84;
	sub_823F2878(ctx, base);
loc_824B2B84:
	// lwz r18,168(r31)
	ctx.r18.u64 = REX_LOAD_U32(ctx.r31.u32 + 168);
	// li r25,1
	ctx.r25.s64 = 1;
	// lwz r19,80(r1)
	ctx.r19.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// lwz r10,60(r18)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r18.u32 + 60);
	// lwz r6,4(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
loc_824B2BA4:
	// cmplw cr6,r8,r6
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r6.u32, ctx.xer);
	// ble cr6,0x824b2bb4
	if (!ctx.cr6.gt) goto loc_824B2BB4;
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x824b2bc0
	goto loc_824B2BC0;
loc_824B2BB4:
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// lwzx r9,r9,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
loc_824B2BC0:
	// clrlwi. r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x824b2bd8
	if (ctx.cr0.eq) goto loc_824B2BD8;
	// mr r19,r9
	ctx.r19.u64 = ctx.r9.u64;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x824b2ba4
	goto loc_824B2BA4;
loc_824B2BD8:
	// li r3,64
	ctx.r3.s64 = 64;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x824d8aa0
	ctx.lr = 0x824B2BE4;
	sub_824D8AA0(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x824d8f28
	ctx.lr = 0x824B2BF4;
	sub_824D8F28(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// stb r25,164(r30)
	REX_STORE_U8(ctx.r30.u32 + 164, ctx.r25.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,16356(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16356);
	// stw r11,128(r30)
	REX_STORE_U32(ctx.r30.u32 + 128, ctx.r11.u32);
	// bl 0x824d8f28
	ctx.lr = 0x824B2C14;
	sub_824D8F28(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_824B2C18:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,2
	ctx.r6.s64 = 2;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,88(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B2C38;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,4
	ctx.cr6.Compare<i32>(ctx.r29.s32, 4, ctx.xer);
	// blt cr6,0x824b2c18
	if (ctx.cr6.lt) goto loc_824B2C18;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ae230
	ctx.lr = 0x824B2C50;
	sub_824AE230(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x824dbac8
	ctx.lr = 0x824B2C5C;
	sub_824DBAC8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824d8b48
	ctx.lr = 0x824B2C64;
	sub_824D8B48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r24,r11,17200
	ctx.r24.s64 = ctx.r11.s64 + 17200;
	// bne 0x824b2c8c
	if (!ctx.cr0.eq) goto loc_824B2C8C;
	// li r7,1783
	ctx.r7.s64 = 1783;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x824B2C8C;
	sub_823F2878(ctx, base);
loc_824B2C8C:
	// li r3,135
	ctx.r3.s64 = 135;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x824d8aa0
	ctx.lr = 0x824B2C98;
	sub_824D8AA0(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x824d8f28
	ctx.lr = 0x824B2CA8;
	sub_824D8F28(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,164
	ctx.r4.s64 = 164;
	// stw r11,168(r30)
	REX_STORE_U32(ctx.r30.u32 + 168, ctx.r11.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r29,428(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 428);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8248af48
	ctx.lr = 0x824B2CC4;
	sub_8248AF48(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addic. r3,r11,4
	ctx.xer.ca = ctx.r11.u32 > 4294967291;
	ctx.r3.s64 = ctx.r11.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// stw r29,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// beq 0x824b2cf0
	if (ctx.cr0.eq) goto loc_824B2CF0;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lwz r6,12(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x824dcbe8
	ctx.lr = 0x824B2CE8;
	sub_824DCBE8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x824b2cf4
	goto loc_824B2CF4;
loc_824B2CF0:
	// li r27,0
	ctx.r27.s64 = 0;
loc_824B2CF4:
	// li r29,0
	ctx.r29.s64 = 0;
loc_824B2CF8:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,88(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B2D18;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,4
	ctx.cr6.Compare<i32>(ctx.r29.s32, 4, ctx.xer);
	// blt cr6,0x824b2cf8
	if (ctx.cr6.lt) goto loc_824B2CF8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ae230
	ctx.lr = 0x824B2D30;
	sub_824AE230(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824d8b48
	ctx.lr = 0x824B2D38;
	sub_824D8B48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824b2d5c
	if (!ctx.cr0.eq) goto loc_824B2D5C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r7,1794
	ctx.r7.s64 = 1794;
	// addi r5,r11,17272
	ctx.r5.s64 = ctx.r11.s64 + 17272;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x824B2D5C;
	sub_823F2878(ctx, base);
loc_824B2D5C:
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r28,144(r27)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r27.u32 + 144);
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x824d8aa0
	ctx.lr = 0x824B2D6C;
	sub_824D8AA0(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x824d8f28
	ctx.lr = 0x824B2D7C;
	sub_824D8F28(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B2D9C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B2DBC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B2DDC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B2DFC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r25,159(r30)
	REX_STORE_U8(ctx.r30.u32 + 159, ctx.r25.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824d8f28
	ctx.lr = 0x824B2E10;
	sub_824D8F28(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,88(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B2E30;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,88(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B2E50;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ae230
	ctx.lr = 0x824B2E5C;
	sub_824AE230(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824dbac8
	ctx.lr = 0x824B2E68;
	sub_824DBAC8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824d8b48
	ctx.lr = 0x824B2E70;
	sub_824D8B48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824b2e90
	if (!ctx.cr0.eq) goto loc_824B2E90;
	// li r7,1810
	ctx.r7.s64 = 1810;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x824B2E90;
	sub_823F2878(ctx, base);
loc_824B2E90:
	// li r3,105
	ctx.r3.s64 = 105;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x824d8aa0
	ctx.lr = 0x824B2E9C;
	sub_824D8AA0(ctx, base);
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x824d8f28
	ctx.lr = 0x824B2EAC;
	sub_824D8F28(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B2ECC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B2EEC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B2F0C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B2F2C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824d8f28
	ctx.lr = 0x824B2F3C;
	sub_824D8F28(ctx, base);
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8248aee0
	ctx.lr = 0x824B2F44;
	sub_8248AEE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,172(r30)
	REX_STORE_U32(ctx.r30.u32 + 172, ctx.r11.u32);
	// bl 0x824ae230
	ctx.lr = 0x824B2F58;
	sub_824AE230(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824dbac8
	ctx.lr = 0x824B2F64;
	sub_824DBAC8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824d8b48
	ctx.lr = 0x824B2F6C;
	sub_824D8B48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824b2f8c
	if (!ctx.cr0.eq) goto loc_824B2F8C;
	// li r7,1825
	ctx.r7.s64 = 1825;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x824B2F8C;
	sub_823F2878(ctx, base);
loc_824B2F8C:
	// li r3,78
	ctx.r3.s64 = 78;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x824d8aa0
	ctx.lr = 0x824B2F98;
	sub_824D8AA0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,31
	ctx.r10.s64 = 31;
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,56(r30)
	REX_STORE_U32(ctx.r30.u32 + 56, ctx.r11.u32);
	// stw r10,80(r30)
	REX_STORE_U32(ctx.r30.u32 + 80, ctx.r10.u32);
	// bl 0x824d8f28
	ctx.lr = 0x824B2FB8;
	sub_824D8F28(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ae230
	ctx.lr = 0x824B2FC4;
	sub_824AE230(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824dbac8
	ctx.lr = 0x824B2FD0;
	sub_824DBAC8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824d8b48
	ctx.lr = 0x824B2FD8;
	sub_824D8B48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824b2ff8
	if (!ctx.cr0.eq) goto loc_824B2FF8;
	// li r7,1833
	ctx.r7.s64 = 1833;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x824B2FF8;
	sub_823F2878(ctx, base);
loc_824B2FF8:
	// lwz r11,108(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// li r3,19
	ctx.r3.s64 = 19;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r29,32(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// bl 0x824d8aa0
	ctx.lr = 0x824B300C;
	sub_824D8AA0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x824d8f28
	ctx.lr = 0x824B301C;
	sub_824D8F28(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B303C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B305C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B307C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B309C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824d8f28
	ctx.lr = 0x824B30AC;
	sub_824D8F28(ctx, base);
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824d8f28
	ctx.lr = 0x824B30BC;
	sub_824D8F28(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_824B30C0:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,3
	ctx.r6.s64 = 3;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,88(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B30E0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,3
	ctx.r6.s64 = 3;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,88(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824B3100;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,4
	ctx.cr6.Compare<i32>(ctx.r29.s32, 4, ctx.xer);
	// blt cr6,0x824b30c0
	if (ctx.cr6.lt) goto loc_824B30C0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ae230
	ctx.lr = 0x824B3118;
	sub_824AE230(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824dbac8
	ctx.lr = 0x824B3124;
	sub_824DBAC8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824d8b48
	ctx.lr = 0x824B312C;
	sub_824D8B48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824b314c
	if (!ctx.cr0.eq) goto loc_824B314C;
	// li r7,1856
	ctx.r7.s64 = 1856;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823f2878
	ctx.lr = 0x824B314C;
	sub_823F2878(ctx, base);
loc_824B314C:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r4,140
	ctx.r4.s64 = 140;
	// lwz r30,428(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 428);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248af48
	ctx.lr = 0x824B3160;
	sub_8248AF48(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addic. r3,r11,4
	ctx.xer.ca = ctx.r11.u32 > 4294967291;
	ctx.r3.s64 = ctx.r11.s64 + 4;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// stw r30,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// beq 0x824b3180
	if (ctx.cr0.eq) goto loc_824B3180;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x824dbce8
	ctx.lr = 0x824B3178;
	sub_824DBCE8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x824b3184
	goto loc_824B3184;
loc_824B3180:
	// li r30,0
	ctx.r30.s64 = 0;
loc_824B3184:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r30,148(r27)
	REX_STORE_U32(ctx.r27.u32 + 148, ctx.r30.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x824dc4e0
	ctx.lr = 0x824B3194;
	sub_824DC4E0(ctx, base);
	// lwz r29,152(r27)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r27.u32 + 152);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x824dc4e0
	ctx.lr = 0x824B31A4;
	sub_824DC4E0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824dc4e0
	ctx.lr = 0x824B31B0;
	sub_824DC4E0(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x824dca70
	ctx.lr = 0x824B31C4;
	sub_824DCA70(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ad8e0
	ctx.lr = 0x824B31D4;
	sub_824AD8E0(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ad8e0
	ctx.lr = 0x824B31E4;
	sub_824AD8E0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ad8e0
	ctx.lr = 0x824B31F4;
	sub_824AD8E0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ad8e0
	ctx.lr = 0x824B3204;
	sub_824AD8E0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x822f3390
	__restgprlr_18(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824D3E48) {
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
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r10,96(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r9,100(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// mullw r11,r10,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// lwz r8,104(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// mullw r9,r9,r5
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r5.s32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82346c88
	ctx.lr = 0x824D3E9C;
	sub_82346C88(ctx, base);
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x824d3eb4
	if (ctx.cr6.eq) goto loc_824D3EB4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8233bf18
	ctx.lr = 0x824D3EB4;
	sub_8233BF18(ctx, base);
loc_824D3EB4:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x824d3ecc
	if (ctx.cr6.eq) goto loc_824D3ECC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824cc210
	ctx.lr = 0x824D3ECC;
	sub_824CC210(ctx, base);
loc_824D3ECC:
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

DEFINE_REX_FUNC(sub_824D4DC8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f334c
	ctx.lr = 0x824D4DD0;
	__savegprlr_21(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// li r30,-1
	ctx.r30.s64 = -1;
	// lwz r11,76(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r10,248(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 248);
	// add r25,r11,r5
	ctx.r25.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// add r27,r4,r11
	ctx.r27.u64 = ctx.r4.u64 + ctx.r11.u64;
	// bne cr6,0x824d4e48
	if (!ctx.cr6.eq) goto loc_824D4E48;
	// lis r11,8191
	ctx.r11.s64 = 536805376;
	// lwz r9,224(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 224);
	// ori r10,r11,65535
	ctx.r10.u64 = ctx.r11.u64 | 65535;
	// lwz r11,228(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 228);
	// mullw r11,r9,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r11.s32);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// rlwinm r3,r11,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// ble cr6,0x824d4e20
	if (!ctx.cr6.gt) goto loc_824D4E20;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_824D4E20:
	// bl 0x822f2330
	ctx.lr = 0x824D4E24;
	sub_822F2330(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,248(r31)
	REX_STORE_U32(ctx.r31.u32 + 248, ctx.r3.u32);
	// beq 0x824d537c
	if (ctx.cr0.eq) goto loc_824D537C;
	// lwz r11,224(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 224);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,228(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 228);
	// mullw r11,r11,r10
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x822f3dc0
	ctx.lr = 0x824D4E48;
	sub_822F3DC0(ctx, base);
loc_824D4E48:
	// lwz r11,212(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 212);
	// li r21,0
	ctx.r21.s64 = 0;
	// lwz r9,200(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 200);
	// lwz r8,224(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 224);
	// subf r11,r11,r25
	ctx.r11.u64 = ctx.r25.u64 - ctx.r11.u64;
	// subf r9,r9,r27
	ctx.r9.u64 = ctx.r27.u64 - ctx.r9.u64;
	// lwz r10,248(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 248);
	// mullw r11,r11,r8
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r8.s32);
	// rlwinm r9,r9,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r26,r11,r10
	ctx.r26.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,4(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824d4ec4
	if (!ctx.cr6.eq) goto loc_824D4EC4;
	// lwz r11,220(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 220);
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// rlwinm r3,r11,4,0,27
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x824d4ea4
	if (!ctx.cr6.gt) goto loc_824D4EA4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_824D4EA4:
	// bl 0x822f2330
	ctx.lr = 0x824D4EA8;
	sub_822F2330(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,4(r26)
	REX_STORE_U32(ctx.r26.u32 + 4, ctx.r3.u32);
	// beq cr6,0x824d537c
	if (ctx.cr6.eq) goto loc_824D537C;
	// stw r21,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r21.u32);
	// lwz r11,244(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 244);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,244(r31)
	REX_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
loc_824D4EC4:
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// li r22,1
	ctx.r22.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824d507c
	if (!ctx.cr6.eq) goto loc_824D507C;
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// rlwinm r24,r27,0,0,29
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r10,r24,4
	ctx.r10.s64 = ctx.r24.s64 + 4;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x824d4ef4
	if (!ctx.cr6.lt) goto loc_824D4EF4;
	// lwz r9,152(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 152);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bgt cr6,0x824d4f0c
	if (ctx.cr6.gt) goto loc_824D4F0C;
loc_824D4EF4:
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x824d4f84
	if (!ctx.cr6.gt) goto loc_824D4F84;
	// lwz r10,160(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 160);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x824d4f84
	if (!ctx.cr6.lt) goto loc_824D4F84;
loc_824D4F0C:
	// lwz r11,96(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// rlwinm r9,r27,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 30) & 0x3FFFFFFF;
	// lwz r8,100(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r30,196(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 196);
	// mullw r11,r9,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r11.s32);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r6,204(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 204);
	// lwz r29,4(r26)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// mullw r9,r8,r25
	ctx.r9.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r25.s32);
	// lwz r8,136(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// rlwinm r7,r30,30,2,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r30,r6
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r6.u32, ctx.xer);
	// mullw r8,r7,r8
	ctx.r8.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r8.s32);
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r28,r11,r10
	ctx.r28.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bge cr6,0x824d5040
	if (!ctx.cr6.lt) goto loc_824D5040;
loc_824D4F50:
	// lwz r11,140(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824D4F64;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r10,204(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 204);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r29,r29,256
	ctx.r29.s64 = ctx.r29.s64 + 256;
	// add r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 + ctx.r28.u64;
	// cmplw cr6,r30,r10
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x824d4f50
	if (ctx.cr6.lt) goto loc_824D4F50;
	// b 0x824d5040
	goto loc_824D5040;
loc_824D4F84:
	// lwz r11,196(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 196);
	// lwz r10,60(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x824d4fe0
	if (!ctx.cr6.lt) goto loc_824D4FE0;
	// lwz r9,148(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 148);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x824d4fe0
	if (!ctx.cr6.gt) goto loc_824D4FE0;
	// lwz r10,136(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// lwz r9,96(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// rlwinm r8,r27,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 30) & 0x3FFFFFFF;
	// mullw r11,r11,r10
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// lwz r7,100(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r3,4(r26)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r6,140(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// mullw r9,r8,r9
	ctx.r9.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r9.s32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mullw r9,r7,r25
	ctx.r9.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r25.s32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x824D4FE0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_824D4FE0:
	// lwz r11,204(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 204);
	// lwz r10,68(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x824d5040
	if (!ctx.cr6.gt) goto loc_824D5040;
	// lwz r9,156(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 156);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x824d5040
	if (!ctx.cr6.lt) goto loc_824D5040;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// lwz r10,136(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r8,96(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// rlwinm r9,r27,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// lwz r7,100(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// mullw r9,r9,r8
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r8.s32);
	// lwz r3,4(r26)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r6,140(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// mullw r11,r11,r10
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mullw r9,r7,r25
	ctx.r9.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r25.s32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x824D5040;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_824D5040:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_824D5044:
	// lwz r9,64(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// add r10,r11,r24
	ctx.r10.u64 = ctx.r11.u64 + ctx.r24.u64;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x824d5060
	if (ctx.cr6.lt) goto loc_824D5060;
	// lwz r9,72(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x824d5070
	if (ctx.cr6.lt) goto loc_824D5070;
loc_824D5060:
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// slw r9,r22,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r11.u8 & 0x3F));
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stw r10,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r10.u32);
loc_824D5070:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// blt cr6,0x824d5044
	if (ctx.cr6.lt) goto loc_824D5044;
loc_824D507C:
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824d5098
	if (ctx.cr6.eq) goto loc_824D5098;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824cb1e0
	ctx.lr = 0x824D5094;
	sub_824CB1E0(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
loc_824D5098:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x824d50b4
	if (ctx.cr6.eq) goto loc_824D50B4;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824cbed0
	ctx.lr = 0x824D50B0;
	sub_824CBED0(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
loc_824D50B4:
	// lwz r9,200(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 200);
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// subf r9,r9,r27
	ctx.r9.u64 = ctx.r27.u64 - ctx.r9.u64;
	// lwz r10,104(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// clrlwi r6,r9,30
	ctx.r6.u64 = ctx.r9.u32 & 0x3;
	// lwz r9,196(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 196);
	// subf r11,r9,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r9.u64;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x824d512c
	if (!ctx.cr6.lt) goto loc_824D512C;
loc_824D50DC:
	// rlwinm r10,r11,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// lwz r7,4(r26)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// or r5,r10,r6
	ctx.r5.u64 = ctx.r10.u64 | ctx.r6.u64;
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// rlwimi r9,r5,2,0,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r9.u64 & 0xFFFFFFFF00000003);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r23,r23,16
	ctx.r23.s64 = ctx.r23.s64 + 16;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// stw r7,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// lwz r7,4(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r7,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r7.u32);
	// lwz r7,8(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r7,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r7.u32);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r10,12(r9)
	REX_STORE_U32(ctx.r9.u32 + 12, ctx.r10.u32);
	// blt cr6,0x824d50dc
	if (ctx.cr6.lt) goto loc_824D50DC;
loc_824D512C:
	// clrlwi r11,r27,30
	ctx.r11.u64 = ctx.r27.u32 & 0x3;
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// slw r11,r22,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r11.u8 & 0x3F));
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// cmplwi cr6,r11,15
	ctx.cr6.Compare<u32>(ctx.r11.u32, 15, ctx.xer);
	// stw r11,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
	// bne cr6,0x824d537c
	if (!ctx.cr6.eq) goto loc_824D537C;
	// lwz r11,196(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 196);
	// rlwinm r7,r27,30,2,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 30) & 0x3FFFFFFF;
	// lwz r8,96(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// lwz r9,100(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// mullw r8,r7,r8
	ctx.r8.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r8.s32);
	// lwz r7,136(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r6,204(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 204);
	// lwz r30,4(r26)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// mullw r9,r9,r25
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r25.s32);
	// mullw r11,r11,r7
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r7.s32);
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// cmplw cr6,r29,r6
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r6.u32, ctx.xer);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r28,r11,r10
	ctx.r28.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bge cr6,0x824d5318
	if (!ctx.cr6.lt) goto loc_824D5318;
	// stw r21,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r21.u32);
	// rlwinm r27,r27,0,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r21,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r21.u32);
	// stw r21,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r21.u32);
	// stw r22,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
loc_824D51A4:
	// lwz r11,156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r10,160(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 160);
	// subf r6,r29,r11
	ctx.r6.u64 = ctx.r11.u64 - ctx.r29.u64;
	// subf r4,r27,r10
	ctx.r4.u64 = ctx.r10.u64 - ctx.r27.u64;
	// cmplwi cr6,r6,4
	ctx.cr6.Compare<u32>(ctx.r6.u32, 4, ctx.xer);
	// bge cr6,0x824d5244
	if (!ctx.cr6.lt) goto loc_824D5244;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x824d5244
	if (ctx.cr6.eq) goto loc_824D5244;
loc_824D51C8:
	// cmplwi cr6,r5,4
	ctx.cr6.Compare<u32>(ctx.r5.u32, 4, ctx.xer);
	// bge cr6,0x824d5244
	if (!ctx.cr6.lt) goto loc_824D5244;
	// rlwinm r11,r6,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// rlwinm r7,r5,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_824D51E4:
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// or r10,r7,r9
	ctx.r10.u64 = ctx.r7.u64 | ctx.r9.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// or r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 | ctx.r11.u64;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplwi cr6,r9,4
	ctx.cr6.Compare<u32>(ctx.r9.u32, 4, ctx.xer);
	// lwz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r3,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r3.u32);
	// lwz r3,8(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r3,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r3.u32);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r10,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// blt cr6,0x824d51e4
	if (ctx.cr6.lt) goto loc_824D51E4;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmplw cr6,r5,r4
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r4.u32, ctx.xer);
	// blt cr6,0x824d51c8
	if (ctx.cr6.lt) goto loc_824D51C8;
loc_824D5244:
	// cmplwi cr6,r4,4
	ctx.cr6.Compare<u32>(ctx.r4.u32, 4, ctx.xer);
	// bge cr6,0x824d52c8
	if (!ctx.cr6.lt) goto loc_824D52C8;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_824D525C:
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// rlwinm r8,r6,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
loc_824D526C:
	// or r10,r11,r7
	ctx.r10.u64 = ctx.r11.u64 | ctx.r7.u64;
	// or r4,r8,r11
	ctx.r4.u64 = ctx.r8.u64 | ctx.r11.u64;
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r10,r4,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// add r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 + ctx.r30.u64;
	// add r4,r10,r30
	ctx.r4.u64 = ctx.r10.u64 + ctx.r30.u64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// lwz r4,0(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r4,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r4.u32);
	// lwz r4,4(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r4,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r4.u32);
	// lwz r4,8(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r4,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r4.u32);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r10,12(r9)
	REX_STORE_U32(ctx.r9.u32 + 12, ctx.r10.u32);
	// blt cr6,0x824d526c
	if (ctx.cr6.lt) goto loc_824D526C;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// cmplwi cr6,r6,4
	ctx.cr6.Compare<u32>(ctx.r6.u32, 4, ctx.xer);
	// blt cr6,0x824d525c
	if (ctx.cr6.lt) goto loc_824D525C;
loc_824D52C8:
	// lwz r11,252(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 252);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x824d52e4
	if (!ctx.cr6.eq) goto loc_824D52E4;
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824d52e8
	if (ctx.cr6.eq) goto loc_824D52E8;
loc_824D52E4:
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
loc_824D52E8:
	// lwz r11,144(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 144);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824D52FC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r10,204(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 204);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r30,r30,256
	ctx.r30.s64 = ctx.r30.s64 + 256;
	// add r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 + ctx.r28.u64;
	// cmplw cr6,r29,r10
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x824d51a4
	if (ctx.cr6.lt) goto loc_824D51A4;
loc_824D5318:
	// lwz r10,228(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 228);
	// addi r11,r26,8
	ctx.r11.s64 = ctx.r26.s64 + 8;
	// lwz r8,224(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 224);
	// lwz r9,248(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 248);
	// mullw r10,r10,r8
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r8.s32);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x824d5364
	if (!ctx.cr6.lt) goto loc_824D5364;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824d5364
	if (!ctx.cr6.eq) goto loc_824D5364;
	// lwz r11,12(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824d5364
	if (!ctx.cr6.eq) goto loc_824D5364;
	// lwz r11,4(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// stw r21,4(r26)
	REX_STORE_U32(ctx.r26.u32 + 4, ctx.r21.u32);
	// stw r11,12(r26)
	REX_STORE_U32(ctx.r26.u32 + 12, ctx.r11.u32);
	// b 0x824d5378
	goto loc_824D5378;
loc_824D5364:
	// lwz r3,4(r26)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// bl 0x822f3440
	ctx.lr = 0x824D536C;
	sub_822F3440(ctx, base);
	// lwz r11,244(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 244);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,244(r31)
	REX_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
loc_824D5378:
	// stw r21,4(r26)
	REX_STORE_U32(ctx.r26.u32 + 4, ctx.r21.u32);
loc_824D537C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x822f339c
	__restgprlr_21(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824FD5A0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lbz r11,156(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 156);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824fd61c
	if (!ctx.cr6.eq) goto loc_824FD61C;
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824fd5ec
	if (ctx.cr6.eq) goto loc_824FD5EC;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824fd61c
	if (!ctx.cr6.eq) goto loc_824FD61C;
loc_824FD5EC:
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x822f4110
	ctx.lr = 0x824FD5F8;
	sub_822F4110(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,157(r31)
	REX_STORE_U8(ctx.r31.u32 + 157, ctx.r30.u8);
	// lfs f1,-26344(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -26344);
	ctx.f1.f64 = f64(temp.f32);
	// lwz r11,80(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 80);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824FD618;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x824fd624
	goto loc_824FD624;
loc_824FD61C:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,65535
	ctx.r3.u64 = ctx.r3.u64 | 65535;
loc_824FD624:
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

DEFINE_REX_FUNC(sub_82501AB0) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// bgt cr6,0x82501ac0
	if (ctx.cr6.gt) goto loc_82501AC0;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82501AC0:
	// cmplwi cr6,r3,9973
	ctx.cr6.Compare<u32>(ctx.r3.u32, 9973, ctx.xer);
	// blt cr6,0x82501ad0
	if (ctx.cr6.lt) goto loc_82501AD0;
	// li r3,9973
	ctx.r3.s64 = 9973;
	// blr 
	return;
loc_82501AD0:
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1229
	ctx.r8.s64 = 1229;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r6,r10,-1728
	ctx.r6.s64 = ctx.r10.s64 + -1728;
loc_82501AE4:
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// rlwinm r11,r10,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r6
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// cmplw cr6,r10,r3
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82501b18
	if (ctx.cr6.eq) goto loc_82501B18;
	// ble cr6,0x82501b0c
	if (!ctx.cr6.gt) goto loc_82501B0C;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// b 0x82501b10
	goto loc_82501B10;
loc_82501B0C:
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
loc_82501B10:
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x82501ae4
	if (!ctx.cr6.eq) goto loc_82501AE4;
loc_82501B18:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r6
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82508B38) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3344
	ctx.lr = 0x82508B40;
	__savegprlr_19(ctx, base);
	// addi r20,r3,28
	ctx.r20.s64 = ctx.r3.s64 + 28;
	// lwz r6,0(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r22,r3,20
	ctx.r22.s64 = ctx.r3.s64 + 20;
	// lfs f13,44(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f13.f64 = f64(temp.f32);
	// addi r21,r3,24
	ctx.r21.s64 = ctx.r3.s64 + 24;
	// addi r23,r3,8
	ctx.r23.s64 = ctx.r3.s64 + 8;
	// addi r30,r3,13
	ctx.r30.s64 = ctx.r3.s64 + 13;
	// lwz r10,0(r20)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r20.u32 + 0);
	// addi r29,r3,4
	ctx.r29.s64 = ctx.r3.s64 + 4;
	// lwz r7,0(r22)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// addi r28,r3,48
	ctx.r28.s64 = ctx.r3.s64 + 48;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,0(r21)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// addi r31,r3,52
	ctx.r31.s64 = ctx.r3.s64 + 52;
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lbz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r30.u32 + 0);
	// subf r8,r10,r4
	ctx.r8.u64 = ctx.r4.u64 - ctx.r10.u64;
	// lwz r5,0(r29)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mullw r9,r9,r11
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r11.s32);
	// lfs f12,0(r28)
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// stw r8,-144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -144, ctx.r8.u32);
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// subf r25,r11,r5
	ctx.r25.u64 = ctx.r5.u64 - ctx.r11.u64;
	// dcbt r0,r9
	// addi r10,r1,-144
	ctx.r10.s64 = ctx.r1.s64 + -144;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r11,r3,40
	ctx.r11.s64 = ctx.r3.s64 + 40;
	// rldicr r6,r6,32,63
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// addi r27,r3,36
	ctx.r27.s64 = ctx.r3.s64 + 36;
	// addi r4,r1,-144
	ctx.r4.s64 = ctx.r1.s64 + -144;
	// lvlx v0,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r26,r1,-128
	ctx.r26.s64 = ctx.r1.s64 + -128;
	// vcfsx v0,v0,0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v0.u32)));
	// lvlx v12,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// std r6,-128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -128, ctx.r6.u64);
	// lfd f0,-128(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -128);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r24,r1,-144
	ctx.r24.s64 = ctx.r1.s64 + -144;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r6,r1,-128
	ctx.r6.s64 = ctx.r1.s64 + -128;
	// li r19,4
	ctx.r19.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// vrefp v11,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_load_ps(ctx.v0.f32)));
	// lvlx v0,0,r27
	temp.u32 = ctx.r27.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsubfp v12,v12,v0
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)));
	// fmul f12,f12,f0
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.f12.f64 = ctx.f12.f64 * ctx.f0.f64;
	// fmul f11,f13,f0
	ctx.f11.f64 = ctx.f13.f64 * ctx.f0.f64;
	// lfd f13,10448(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 10448);
	// fdiv f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 / ctx.f0.f64;
	// vspltw v0,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// fctidz f13,f12
	ctx.f13.s64 = std::isnan(ctx.f12.f64) ? i64(0x8000000000000000ULL) : (ctx.f12.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f13,0(r4)
	REX_STORE_U64(ctx.r4.u32 + 0, ctx.f13.u64);
	// fctidz f13,f11
	ctx.f13.s64 = std::isnan(ctx.f11.f64) ? i64(0x8000000000000000ULL) : (ctx.f11.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f11.f64));
	// ld r11,-144(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// vmulfp128 v12,v12,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v11.f32)));
	// stfd f13,0(r26)
	REX_STORE_U64(ctx.r26.u32 + 0, ctx.f13.u64);
	// lvlx v13,r24,r10
	temp.u32 = ctx.r24.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// ld r4,-128(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -128);
	// lvlx v10,r6,r19
	temp.u32 = ctx.r6.u32 + ctx.r19.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// cmpdi cr6,r11,0
	ctx.cr6.Compare<i64>(ctx.r11.s64, 0, ctx.xer);
	// vspltw v13,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vspltw v6,v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xFF));
	// vspltw v5,v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xFF));
	// bge cr6,0x82508ccc
	if (!ctx.cr6.lt) goto loc_82508CCC;
loc_82508C48:
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x82508ccc
	if (!ctx.cr6.gt) goto loc_82508CCC;
	// vspltisb v11,7
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_set1_epi8(char(0x7)));
	// vor v7,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
	// vspltisb v12,1
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_set1_epi8(char(0x1)));
	// vor v4,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vspltisw v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_set1_epi32(int(0x0)));
	// lvlx v9,0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvlx v8,0,r31
	temp.u32 = ctx.r31.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor v3,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vslb v11,v11,v11
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi8(0x7));
		simde_mm_store_si128((simde__m128i*)ctx.v11.u8, rex::ppc::simd::ShiftLeftLanes<u8>(a, shift));
	}
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// vsr v7,v7,v12
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::ShiftRightBits(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	// vspltw v12,v8,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), 0xFF));
	// vsubfp v10,v10,v4
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v10.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v4.f32)));
	// vor v2,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vaddfp v0,v0,v5
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v5.f32)));
	// vadduwm v13,v13,v6
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_add_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), simde_mm_load_si128((simde__m128i*)ctx.v6.u32)));
	// vaddubm v11,v9,v11
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_add_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// vcfux v8,v7,31
	simde_mm_store_ps(ctx.v8.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v7.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// cmpdi cr6,r11,0
	ctx.cr6.Compare<i64>(ctx.r11.s64, 0, ctx.xer);
	// vupkhsb v11,v11
	simde_mm_store_si128((simde__m128i*)ctx.v11.s16, simde_mm_cvtepi8_epi16(simde_mm_unpackhi_epi64(simde_mm_load_si128((simde__m128i*)ctx.v11.s8), simde_mm_load_si128((simde__m128i*)ctx.v11.s8))));
	// vupkhsh v11,v11
	simde_mm_store_si128((simde__m128i*)ctx.v11.s32, simde_mm_cvtepi16_epi32(simde_mm_unpackhi_epi64(simde_mm_load_si128((simde__m128i*)ctx.v11.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16))));
	// vsldoi v10,v3,v10,4
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8), 12));
	// vcfsx v11,v11,7
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v11.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3C000000)))));
	// vmulfp128 v10,v8,v10
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vrlimi128 v12,v11,8,0
	simde_mm_store_ps(ctx.v12.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v11.f32), 228), 8));
	// vsldoi v10,v10,v2,8
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8), 8));
	// vmsum3fp128 v12,v12,v10
	simde_mm_store_ps(ctx.v12.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v10.f32), 0xEF));
	// stvewx v12,r0,r7
	ea = (ctx.r7.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v12.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// blt cr6,0x82508c48
	if (ctx.cr6.lt) goto loc_82508C48;
loc_82508CCC:
	// sradi r10,r11,63
	ctx.xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x7FFFFFFFFFFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s64 >> 63;
	// addi r24,r25,-1
	ctx.r24.s64 = ctx.r25.s64 + -1;
	// sradi r6,r11,32
	ctx.xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0xFFFFFFFF) != 0);
	ctx.r6.s64 = ctx.r11.s64 >> 32;
	// extsw r26,r24
	ctx.r26.s64 = ctx.r24.s32;
	// subf r10,r10,r6
	ctx.r10.u64 = ctx.r6.u64 - ctx.r10.u64;
	// cmpd cr6,r10,r26
	ctx.cr6.Compare<i64>(ctx.r10.s64, ctx.r26.s64, ctx.xer);
	// bge cr6,0x82508da4
	if (!ctx.cr6.lt) goto loc_82508DA4;
loc_82508CE8:
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x82508e04
	if (ctx.cr6.eq) goto loc_82508E04;
	// vspltisb v11,1
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_set1_epi8(char(0x1)));
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// vspltisw v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_set1_epi32(int(0x0)));
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// vspltisb v12,7
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_set1_epi8(char(0x7)));
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// vsr v11,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, rex::ppc::simd::ShiftRightBits(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// vsubfp v10,v10,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v10.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v0.f32)));
	// lvlx v9,r10,r9
	temp.u32 = ctx.r10.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// vslb v7,v12,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi8(0x7));
		simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::ShiftLeftLanes<u8>(a, shift));
	}
	// vslb v12,v12,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi8(0x7));
		simde_mm_store_si128((simde__m128i*)ctx.v12.u8, rex::ppc::simd::ShiftLeftLanes<u8>(a, shift));
	}
	// vcfux v11,v11,31
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v11.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// vadduwm v13,v13,v6
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_add_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), simde_mm_load_si128((simde__m128i*)ctx.v6.u32)));
	// vaddubm v9,v9,v7
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_add_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// lvlx v8,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// sradi r10,r11,32
	ctx.xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0xFFFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s64 >> 32;
	// vaddubm v12,v8,v12
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_add_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	// extsw r6,r10
	ctx.r6.s64 = ctx.r10.s32;
	// vsldoi v10,v0,v10,4
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8), 12));
	// add r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 + ctx.r9.u64;
	// vupkhsb v12,v12
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_cvtepi8_epi16(simde_mm_unpackhi_epi64(simde_mm_load_si128((simde__m128i*)ctx.v12.s8), simde_mm_load_si128((simde__m128i*)ctx.v12.s8))));
	// xor r5,r6,r5
	ctx.r5.u64 = ctx.r6.u64 ^ ctx.r5.u64;
	// vmulfp128 v11,v11,v10
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vupkhsb v10,v9
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_cvtepi8_epi16(simde_mm_unpackhi_epi64(simde_mm_load_si128((simde__m128i*)ctx.v9.s8), simde_mm_load_si128((simde__m128i*)ctx.v9.s8))));
	// vupkhsh v12,v12
	simde_mm_store_si128((simde__m128i*)ctx.v12.s32, simde_mm_cvtepi16_epi32(simde_mm_unpackhi_epi64(simde_mm_load_si128((simde__m128i*)ctx.v12.s16), simde_mm_load_si128((simde__m128i*)ctx.v12.s16))));
	// rlwinm r5,r5,0,0,24
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFF80;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// vupkhsh v10,v10
	simde_mm_store_si128((simde__m128i*)ctx.v10.s32, simde_mm_cvtepi16_epi32(simde_mm_unpackhi_epi64(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16))));
	// vcfsx v9,v12,7
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v12.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3C000000)))));
	// vcfsx v10,v10,7
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v10.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3C000000)))));
	// vsldoi v11,v11,v0,8
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8), 8));
	// vaddfp v0,v0,v5
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v5.f32)));
	// vspltw v12,v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xFF));
	// vrlimi128 v12,v9,8,0
	simde_mm_store_ps(ctx.v12.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v9.f32), 228), 8));
	// vmsum3fp128 v12,v12,v11
	simde_mm_store_ps(ctx.v12.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v11.f32), 0xEF));
	// stvewx v12,r0,r7
	ea = (ctx.r7.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v12.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// beq cr6,0x82508d98
	if (ctx.cr6.eq) goto loc_82508D98;
	// li r5,128
	ctx.r5.s64 = 128;
	// dcbt r5,r6
loc_82508D98:
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// cmpd cr6,r10,r26
	ctx.cr6.Compare<i64>(ctx.r10.s64, ctx.r26.s64, ctx.xer);
	// blt cr6,0x82508ce8
	if (ctx.cr6.lt) goto loc_82508CE8;
loc_82508DA4:
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x82508e04
	if (ctx.cr6.eq) goto loc_82508E04;
	// cmpd cr6,r10,r26
	ctx.cr6.Compare<i64>(ctx.r10.s64, ctx.r26.s64, ctx.xer);
	// bne cr6,0x82508dec
	if (!ctx.cr6.eq) goto loc_82508DEC;
	// lbzx r8,r24,r9
	ctx.r8.u64 = REX_LOAD_U8(ctx.r24.u32 + ctx.r9.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// std r8,-128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -128, ctx.r8.u64);
	// lfd f13,-128(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -128);
	// fcfid f13,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f13.s64);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// lfs f13,96(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 96);
	ctx.f13.f64 = f64(temp.f32);
	// lis r8,-32247
	ctx.r8.s64 = -2113339392;
	// fsubs f12,f12,f13
	ctx.f12.f64 = f64(f32(ctx.f12.f64 - ctx.f13.f64));
	// lfs f13,3796(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3796);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f13,f12,f13
	ctx.f13.f64 = f64(f32(ctx.f12.f64 * ctx.f13.f64));
	// stfs f13,0(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// b 0x82508e04
	goto loc_82508E04;
loc_82508DEC:
	// extsw r8,r25
	ctx.r8.s64 = ctx.r25.s32;
	// cmpd cr6,r10,r8
	ctx.cr6.Compare<i64>(ctx.r10.s64, ctx.r8.s64, ctx.xer);
	// ble cr6,0x82508e04
	if (!ctx.cr6.gt) goto loc_82508E04;
	// subf r8,r8,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r8.u64;
	// rldicr r8,r8,32,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u64, 32) & 0xFFFFFFFF00000000;
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
loc_82508E04:
	// rldicr r6,r10,32,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFF00000000;
	// stvewx v0,r0,r27
	ea = (ctx.r27.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// subf r11,r6,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r6.u64;
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// lbz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r30.u32 + 0);
	// std r11,-128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -128, ctx.r11.u64);
	// lfd f13,-128(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -128);
	// fcfid f13,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f13.s64);
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// divwu r10,r10,r9
	ctx.r10.u64 = static_cast<u32>(ctx.r9.u32 ? ctx.r10.u32 / ctx.r9.u32 : 0);
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// frsp f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64));
	// stfs f0,0(r28)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// bge cr6,0x82508e54
	if (!ctx.cr6.lt) goto loc_82508E54;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82508E54:
	// lwz r8,0(r22)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// lwz r9,0(r21)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// subf r10,r8,r7
	ctx.r10.u64 = ctx.r7.u64 - ctx.r8.u64;
	// stw r11,0(r23)
	REX_STORE_U32(ctx.r23.u32 + 0, ctx.r11.u32);
	// rlwinm r8,r10,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r8,r9
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x82508e78
	if (!ctx.cr6.lt) goto loc_82508E78;
	// stw r8,0(r20)
	REX_STORE_U32(ctx.r20.u32 + 0, ctx.r8.u32);
	// b 0x822f3394
	__restgprlr_19(ctx, base);
	return;
loc_82508E78:
	// stw r9,0(r20)
	REX_STORE_U32(ctx.r20.u32 + 0, ctx.r9.u32);
	// b 0x822f3394
	__restgprlr_19(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8251DD98) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8251dda8
	if (ctx.cr6.eq) goto loc_8251DDA8;
	// lfs f0,72(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 72);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
loc_8251DDA8:
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x8251ddb8
	if (ctx.cr6.eq) goto loc_8251DDB8;
	// lfs f0,68(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 68);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
loc_8251DDB8:
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8251ddc8
	if (ctx.cr6.eq) goto loc_8251DDC8;
	// lfs f0,76(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 76);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r6)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
loc_8251DDC8:
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8251ddd8
	if (ctx.cr6.eq) goto loc_8251DDD8;
	// lwz r11,80(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// stw r11,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r11.u32);
loc_8251DDD8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8251EB00) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8251eb10
	if (!ctx.cr6.eq) goto loc_8251EB10;
	// li r3,34
	ctx.r3.s64 = 34;
	// blr 
	return;
loc_8251EB10:
	// lwz r11,56(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8251F8A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8251f8d4
	if (!ctx.cr6.eq) goto loc_8251F8D4;
loc_8251F8C0:
	// li r3,34
	ctx.r3.s64 = 34;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8251F8D4:
	// lis r10,8
	ctx.r10.s64 = 524288;
	// cmplw cr6,r5,r10
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8251f8fc
	if (!ctx.cr6.eq) goto loc_8251F8FC;
	// lwz r11,156(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 156);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8251F8FC:
	// cmplwi cr6,r5,2
	ctx.cr6.Compare<u32>(ctx.r5.u32, 2, ctx.xer);
	// bne cr6,0x8251f920
	if (!ctx.cr6.eq) goto loc_8251F920;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8251F920:
	// cmplwi cr6,r5,1
	ctx.cr6.Compare<u32>(ctx.r5.u32, 1, ctx.xer);
	// bne cr6,0x8251f97c
	if (!ctx.cr6.eq) goto loc_8251F97C;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f0,72(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 72);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,-31160(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -31160);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x8251f990
	if (ctx.cr6.eq) goto loc_8251F990;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x8251f990
	if (ctx.cr6.eq) goto loc_8251F990;
	// fctidz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(0x8000000000000000ULL) : (ctx.f0.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// li r3,0
	ctx.r3.s64 = 0;
	// mulli r11,r11,1000
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(1000));
	// ld r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// divdu r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 ? ctx.r11.u64 / ctx.r10.u64 : 0;
	// tdllei r10,0
	if (ctx.r10.s64 == 0ll || ctx.r10.u64 < 0ull) ppc_trap(ctx, base, 0);
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8251F97C:
	// cmplwi cr6,r5,4
	ctx.cr6.Compare<u32>(ctx.r5.u32, 4, ctx.xer);
	// bne cr6,0x8251f9cc
	if (!ctx.cr6.eq) goto loc_8251F9CC;
	// lwz r3,40(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x8251f9ac
	if (!ctx.cr6.eq) goto loc_8251F9AC;
loc_8251F990:
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8251F9AC:
	// lwz r6,24(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r5,64(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// bl 0x82516200
	ctx.lr = 0x8251F9B8;
	sub_82516200(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8251F9CC:
	// lwz r3,60(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8251f8c0
	if (ctx.cr6.eq) goto loc_8251F8C0;
	// bl 0x825584a0
	ctx.lr = 0x8251F9DC;
	sub_825584A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82523480) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r11,5440
	ctx.r5.s64 = ctx.r11.s64 + 5440;
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// li r6,66
	ctx.r6.s64 = 66;
	// lwz r3,-28312(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -28312);
	// bl 0x825204c8
	ctx.lr = 0x825234A8;
	sub_825204C8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82523FF8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x82524000;
	__savegprlr_29(ctx, base);
	// stfd f29,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f29.u64);
	// stfd f30,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// bl 0x8251dde0
	ctx.lr = 0x82524024;
	sub_8251DDE0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82524078
	if (!ctx.cr6.eq) goto loc_82524078;
	// lwz r11,200(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 200);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82524074
	if (!ctx.cr6.gt) goto loc_82524074;
	// addi r31,r29,204
	ctx.r31.s64 = ctx.r29.s64 + 204;
loc_82524040:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// fmr f3,f29
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82524060;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,200(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 200);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82524040
	if (ctx.cr6.lt) goto loc_82524040;
loc_82524074:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82524078:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f29,-56(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f30,-48(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82527E10) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// bne cr6,0x82527e20
	if (!ctx.cr6.eq) goto loc_82527E20;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82527E20:
	// b 0x825279b0
	REX_MUSTTAIL return sub_825279B0(ctx, base);
}

DEFINE_REX_FUNC(sub_825283E8) {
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
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// li r5,140
	ctx.r5.s64 = 140;
	// addi r31,r11,-26284
	ctx.r31.s64 = ctx.r11.s64 + -26284;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f3dc0
	ctx.lr = 0x82528410;
	sub_822F3DC0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// addi r4,r11,7452
	ctx.r4.s64 = ctx.r11.s64 + 7452;
	// bl 0x82523b68
	ctx.lr = 0x82528420;
	sub_82523B68(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r4,-32173
	ctx.r4.s64 = -2108489728;
	// ori r10,r10,256
	ctx.r10.u64 = ctx.r10.u64 | 256;
	// lis r5,-32170
	ctx.r5.s64 = -2108293120;
	// lis r6,-32170
	ctx.r6.s64 = -2108293120;
	// lis r7,-32173
	ctx.r7.s64 = -2108489728;
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// stw r10,52(r31)
	REX_STORE_U32(ctx.r31.u32 + 52, ctx.r10.u32);
	// addi r10,r4,-32000
	ctx.r10.s64 = ctx.r4.s64 + -32000;
	// addi r11,r11,-26576
	ctx.r11.s64 = ctx.r11.s64 + -26576;
	// lis r8,-32173
	ctx.r8.s64 = -2108489728;
	// lis r9,-32173
	ctx.r9.s64 = -2108489728;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r10.u32);
	// addi r10,r5,-11720
	ctx.r10.s64 = ctx.r5.s64 + -11720;
	// stw r10,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r10.u32);
	// addi r10,r6,-11720
	ctx.r10.s64 = ctx.r6.s64 + -11720;
	// stw r10,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r10.u32);
	// addi r10,r7,-31792
	ctx.r10.s64 = ctx.r7.s64 + -31792;
	// stw r10,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r10.u32);
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r10,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r10.u32);
	// stw r11,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// addi r11,r8,-31976
	ctx.r11.s64 = ctx.r8.s64 + -31976;
	// stw r11,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// addi r11,r9,-31952
	ctx.r11.s64 = ctx.r9.s64 + -31952;
	// stw r11,92(r31)
	REX_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// stw r11,116(r31)
	REX_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,124(r31)
	REX_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,37172
	ctx.r11.u64 = ctx.r11.u64 | 37172;
	// stw r11,120(r31)
	REX_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,128(r31)
	REX_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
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

DEFINE_REX_FUNC(sub_8252E5F0) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// bne cr6,0x8252e600
	if (!ctx.cr6.eq) goto loc_8252E600;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8252E600:
	// b 0x8252e368
	REX_MUSTTAIL return sub_8252E368(ctx, base);
}

DEFINE_REX_FUNC(sub_8252EF28) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r11,r3,-32
	ctx.r11.s64 = ctx.r3.s64 + -32;
	// bne cr6,0x8252ef38
	if (!ctx.cr6.eq) goto loc_8252EF38;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8252EF38:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r11,r11,296
	ctx.r11.s64 = ctx.r11.s64 + 296;
	// li r10,6
	ctx.r10.s64 = 6;
	// lfs f0,-31160(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -31160);
	ctx.f0.f64 = f64(temp.f32);
loc_8252EF48:
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stfs f0,4(r11)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f0,0(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8252ef48
	if (!ctx.cr6.eq) goto loc_8252EF48;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825301C0) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x825301d0
	if (!ctx.cr6.eq) goto loc_825301D0;
	// li r3,34
	ctx.r3.s64 = 34;
	// blr 
	return;
loc_825301D0:
	// addi r9,r3,256
	ctx.r9.s64 = ctx.r3.s64 + 256;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,4(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82530208
	if (ctx.cr6.eq) goto loc_82530208;
loc_825301E4:
	// cmpw cr6,r10,r4
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r4.s32, ctx.xer);
	// beq cr6,0x82530204
	if (ctx.cr6.eq) goto loc_82530204;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x825301e4
	if (!ctx.cr6.eq) goto loc_825301E4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82530204:
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
loc_82530208:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82531620) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r10,r3,-32
	ctx.r10.s64 = ctx.r3.s64 + -32;
	// bne cr6,0x82531630
	if (!ctx.cr6.eq) goto loc_82531630;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82531630:
	// cmplwi cr6,r6,8
	ctx.cr6.Compare<u32>(ctx.r6.u32, 8, ctx.xer);
	// bne cr6,0x82531640
	if (!ctx.cr6.eq) goto loc_82531640;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// b 0x82531660
	goto loc_82531660;
loc_82531640:
	// lwz r11,36(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// clrldi r9,r5,32
	ctx.r9.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// lwz r8,268(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 268);
	// lwz r11,272(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 272);
	// mulld r9,r8,r9
	ctx.r9.s64 = static_cast<i64>(ctx.r8.u64 * ctx.r9.u64);
	// tdllei r11,0
	if (ctx.r11.s64 == 0ll || ctx.r11.u64 < 0ull) ppc_trap(ctx, base, 0);
	// divdu r11,r9,r11
	ctx.r11.u64 = ctx.r11.u64 ? ctx.r9.u64 / ctx.r11.u64 : 0;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82531660:
	// lwz r9,152(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 152);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,212(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 212);
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
	// b 0x82522568
	REX_MUSTTAIL return sub_82522568(ctx, base);
}

DEFINE_REX_FUNC(sub_82534F78) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x82534F80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r28,-32144
	ctx.r28.s64 = -2106589184;
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// stw r30,192(r31)
	REX_STORE_U32(ctx.r31.u32 + 192, ctx.r30.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r29,r11,12244
	ctx.r29.s64 = ctx.r11.s64 + 12244;
	// beq cr6,0x82534fc8
	if (ctx.cr6.eq) goto loc_82534FC8;
	// lwz r4,220(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 220);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82534fc8
	if (ctx.cr6.eq) goto loc_82534FC8;
	// li r6,914
	ctx.r6.s64 = 914;
	// lwz r3,-28312(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + -28312);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x825204c8
	ctx.lr = 0x82534FC4;
	sub_825204C8(ctx, base);
	// stw r30,220(r31)
	REX_STORE_U32(ctx.r31.u32 + 220, ctx.r30.u32);
loc_82534FC8:
	// lwz r11,216(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 216);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82535008
	if (ctx.cr6.eq) goto loc_82535008;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82534ff0
	if (ctx.cr6.eq) goto loc_82534FF0;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x826709fc
	ctx.lr = 0x82534FE8;
	__imp__XMAReleaseContext(ctx, base);
	// lwz r11,216(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 216);
	// stw r30,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
loc_82534FF0:
	// li r6,938
	ctx.r6.s64 = 938;
	// lwz r4,216(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 216);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,-28312(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + -28312);
	// bl 0x825204c8
	ctx.lr = 0x82535004;
	sub_825204C8(ctx, base);
	// stw r30,216(r31)
	REX_STORE_U32(ctx.r31.u32 + 216, ctx.r30.u32);
loc_82535008:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8253B5C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x8253B5D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r6,225
	ctx.r6.s64 = 225;
	// addi r5,r10,13540
	ctx.r5.s64 = ctx.r10.s64 + 13540;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r9,r11,2
	ctx.r9.s64 = ctx.r11.s64 + 2;
	// lbz r10,1(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// extsb r8,r11
	ctx.r8.s64 = ctx.r11.s8;
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// rlwimi r8,r10,8,0,23
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r8.u64 & 0xFFFFFFFF000000FF);
	// clrlwi r29,r8,16
	ctx.r29.u64 = ctx.r8.u32 & 0xFFFF;
	// rlwinm r4,r29,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r3,-28312(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -28312);
	// bl 0x82520338
	ctx.lr = 0x8253B61C;
	sub_82520338(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,14600(r30)
	REX_STORE_U32(ctx.r30.u32 + 14600, ctx.r3.u32);
	// bne cr6,0x8253b634
	if (!ctx.cr6.eq) goto loc_8253B634;
	// li r3,37
	ctx.r3.s64 = 37;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
loc_8253B634:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822f4110
	ctx.lr = 0x8253B640;
	sub_822F4110(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,32
	ctx.r10.s64 = 32;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,14600(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 14600);
	// stb r10,14608(r30)
	REX_STORE_U8(ctx.r30.u32 + 14608, ctx.r10.u8);
	// stw r11,14604(r30)
	REX_STORE_U32(ctx.r30.u32 + 14604, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82543330) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-3656
	ctx.r9.s64 = ctx.r11.s64 + -3656;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// bge cr6,0x82543364
	if (!ctx.cr6.lt) goto loc_82543364;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x82543364
	if (ctx.cr6.eq) goto loc_82543364;
	// lwz r10,-4(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + -4);
	// subf r10,r10,r11
	ctx.r10.u64 = ctx.r11.u64 - ctx.r10.u64;
	// b 0x82543370
	goto loc_82543370;
loc_82543364:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
loc_82543370:
	// mullw r10,r10,r5
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r5.s32);
	// srawi r10,r10,7
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 7;
	// li r3,0
	ctx.r3.s64 = 0;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82548410) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// stw r11,272(r10)
	REX_STORE_U32(ctx.r10.u32 + 272, ctx.r11.u32);
	// bl 0x8256ac88
	ctx.lr = 0x82548434;
	sub_8256AC88(ctx, base);
	// lbz r11,2265(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 2265);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8254846c
	if (!ctx.cr6.eq) goto loc_8254846C;
loc_82548440:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82548018
	ctx.lr = 0x8254844C;
	sub_82548018(ctx, base);
	// lwz r11,36(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r10,1360(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1360);
	// lwz r9,272(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 272);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,272(r11)
	REX_STORE_U32(ctx.r11.u32 + 272, ctx.r10.u32);
	// lbz r11,2265(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 2265);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82548440
	if (ctx.cr6.eq) goto loc_82548440;
loc_8254846C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8256a7c0
	ctx.lr = 0x82548474;
	sub_8256A7C0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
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

DEFINE_REX_FUNC(sub_8254C2A0) {
	REX_FUNC_PROLOGUE();
	// std r30,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r9,228(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 228);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8254c3e0
	if (ctx.cr6.eq) goto loc_8254C3E0;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// li r30,8192
	ctx.r30.s64 = 8192;
	// cmplwi cr6,r11,8192
	ctx.cr6.Compare<u32>(ctx.r11.u32, 8192, ctx.xer);
	// bgt cr6,0x8254c2c8
	if (ctx.cr6.gt) goto loc_8254C2C8;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_8254C2C8:
	// lwz r11,16(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// cmplwi cr6,r11,8
	ctx.cr6.Compare<u32>(ctx.r11.u32, 8, ctx.xer);
	// bne cr6,0x8254c358
	if (!ctx.cr6.eq) goto loc_8254C358;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x8254c330
	if (!ctx.cr6.gt) goto loc_8254C330;
	// lwz r8,8(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// li r3,-128
	ctx.r3.s64 = -128;
loc_8254C2E8:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x8254c324
	if (!ctx.cr6.gt) goto loc_8254C324;
	// rlwinm r7,r31,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
loc_8254C2FC:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwzx r8,r7,r8
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// xor r8,r8,r3
	ctx.r8.u64 = ctx.r8.u64 ^ ctx.r3.u64;
	// stb r8,0(r9)
	REX_STORE_U8(ctx.r9.u32 + 0, ctx.r8.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lwz r8,8(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmpw cr6,r10,r8
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8254c2fc
	if (ctx.cr6.lt) goto loc_8254C2FC;
loc_8254C324:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r30
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r30.s32, ctx.xer);
	// blt cr6,0x8254c2e8
	if (ctx.cr6.lt) goto loc_8254C2E8;
loc_8254C330:
	// lwz r11,220(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 220);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8254c3e4
	if (ctx.cr6.eq) goto loc_8254C3E4;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mullw r10,r10,r30
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r30.s32);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_8254C358:
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne cr6,0x8254c3e4
	if (!ctx.cr6.eq) goto loc_8254C3E4;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x8254c3b4
	if (!ctx.cr6.gt) goto loc_8254C3B4;
	// lwz r8,8(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
loc_8254C370:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x8254c3a8
	if (!ctx.cr6.gt) goto loc_8254C3A8;
	// rlwinm r7,r3,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
loc_8254C384:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwzx r8,r8,r7
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// sth r8,0(r9)
	REX_STORE_U16(ctx.r9.u32 + 0, ctx.r8.u16);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// lwz r8,8(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmpw cr6,r10,r8
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8254c384
	if (ctx.cr6.lt) goto loc_8254C384;
loc_8254C3A8:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmpw cr6,r3,r30
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r30.s32, ctx.xer);
	// blt cr6,0x8254c370
	if (ctx.cr6.lt) goto loc_8254C370;
loc_8254C3B4:
	// lwz r11,220(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 220);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8254c3e4
	if (ctx.cr6.eq) goto loc_8254C3E4;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mullw r10,r10,r30
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r30.s32);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_8254C3E0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254C3E4:
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82553F40) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3340
	ctx.lr = 0x82553F48;
	__savegprlr_18(ctx, base);
	// li r19,1
	ctx.r19.s64 = 1;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// slw r11,r19,r4
	ctx.r11.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r19.u32 << (ctx.r4.u8 & 0x3F));
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r28,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r28.s64 = temp.s64;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// std r10,-136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -136, ctx.r10.u64);
	// lfd f0,-136(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = f64(f32(ctx.f0.f64));
	// lfs f0,-26344(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -26344);
	ctx.f0.f64 = f64(temp.f32);
	// fdivs f5,f0,f13
	ctx.f5.f64 = f64(f32(ctx.f0.f64 / ctx.f13.f64));
	// ble cr6,0x82554388
	if (!ctx.cr6.gt) goto loc_82554388;
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// ori r20,r8,32768
	ctx.r20.u64 = ctx.r8.u64 | 32768;
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// ori r21,r8,49151
	ctx.r21.u64 = ctx.r8.u64 | 49151;
	// lfs f6,10040(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 10040);
	ctx.f6.f64 = f64(temp.f32);
	// lis r8,0
	ctx.r8.s64 = 0;
	// mr r18,r4
	ctx.r18.u64 = ctx.r4.u64;
	// lfs f7,-31160(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -31160);
	ctx.f7.f64 = f64(temp.f32);
	// ori r22,r8,65535
	ctx.r22.u64 = ctx.r8.u64 | 65535;
	// lfs f8,3792(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 3792);
	ctx.f8.f64 = f64(temp.f32);
loc_82553FB4:
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r19,0
	ctx.cr6.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// ble cr6,0x82554374
	if (!ctx.cr6.gt) goto loc_82554374;
	// addi r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 1;
	// rlwinm r23,r28,1,0,30
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r24,r28,4,0,27
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 4) & 0xFFFFFFF0;
	// add r26,r11,r3
	ctx.r26.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r27,r3,8
	ctx.r27.s64 = ctx.r3.s64 + 8;
	// mr r25,r19
	ctx.r25.u64 = ctx.r19.u64;
loc_82553FDC:
	// rotlwi r10,r29,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r29.u32, 1);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// divw r10,r29,r28
	ctx.r10.u64 = static_cast<u32>((ctx.r28.s32 && !(ctx.r29.s32 == INT32_MIN && ctx.r28.s32 == -1)) ? ctx.r29.s32 / ctx.r28.s32 : 0);
	// andc r8,r28,r9
	ctx.r8.u64 = ctx.r28.u64 & ~ctx.r9.u64;
	// twllei r28,0
	if (ctx.r28.s32 == 0 || ctx.r28.u32 < 0u) ppc_trap(ctx, base, 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// twlgei r8,-1
	if (ctx.r8.s32 == -1 || ctx.r8.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x82554020
	if (ctx.cr6.eq) goto loc_82554020;
loc_82554004:
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r8,r9,1,0,30
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE) | (ctx.r8.u64 & 0xFFFFFFFF00000001);
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82554004
	if (!ctx.cr6.eq) goto loc_82554004;
loc_82554020:
	// extsw r11,r9
	ctx.r11.s64 = ctx.r9.s32;
	// addi r10,r1,-144
	ctx.r10.s64 = ctx.r1.s64 + -144;
	// std r11,-128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -128, ctx.r11.u64);
	// lfd f0,-128(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -128);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64));
	// fmuls f0,f0,f5
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f5.f64));
	// fmuls f13,f0,f8
	ctx.f13.f64 = f64(f32(ctx.f0.f64 * ctx.f8.f64));
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfiwx f13,0,r10
	REX_STORE_U32(ctx.r10.u32, ctx.f13.u32);
	// lwz r11,-144(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -144);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x82554058
	if (!ctx.cr6.lt) goto loc_82554058;
	// neg r11,r11
	ctx.r11.s64 = static_cast<i64>(-ctx.r11.u64);
loc_82554058:
	// clrlwi r11,r11,17
	ctx.r11.u64 = ctx.r11.u32 & 0x7FFF;
	// srawi r10,r11,13
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1FFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 13;
	// cmplwi cr6,r10,3
	ctx.cr6.Compare<u32>(ctx.r10.u32, 3, ctx.xer);
	// stw r11,-144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -144, ctx.r11.u32);
	// bgt cr6,0x825540dc
	if (ctx.cr6.gt) goto loc_825540DC;
	// lis r12,-32171
	ctx.r12.s64 = -2108358656;
	// addi r12,r12,16516
	ctx.r12.s64 = ctx.r12.s64 + 16516;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82554094;
	case 1:
		goto loc_825540A4;
	case 2:
		goto loc_825540B8;
	case 3:
		goto loc_825540CC;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82554094:
	// add r11,r11,r20
	ctx.r11.u64 = ctx.r11.u64 + ctx.r20.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r11,r3
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	ctx.f13.f64 = f64(temp.f32);
	// b 0x825540e0
	goto loc_825540E0;
loc_825540A4:
	// subf r11,r11,r21
	ctx.r11.u64 = ctx.r21.u64 - ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r11,r3
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	ctx.f13.f64 = f64(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// b 0x825540e0
	goto loc_825540E0;
loc_825540B8:
	// addi r11,r11,16384
	ctx.r11.s64 = ctx.r11.s64 + 16384;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r11,r3
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	ctx.f13.f64 = f64(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// b 0x825540e0
	goto loc_825540E0;
loc_825540CC:
	// subf r11,r11,r22
	ctx.r11.u64 = ctx.r22.u64 - ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r11,r3
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	ctx.f13.f64 = f64(temp.f32);
	// b 0x825540e0
	goto loc_825540E0;
loc_825540DC:
	// fmr f13,f7
	ctx.f13.f64 = ctx.f7.f64;
loc_825540E0:
	// fsubs f0,f0,f6
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f6.f64));
	// addi r11,r1,-136
	ctx.r11.s64 = ctx.r1.s64 + -136;
	// fmuls f0,f0,f8
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f8.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r11,-136(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -136);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x82554104
	if (!ctx.cr6.lt) goto loc_82554104;
	// neg r11,r11
	ctx.r11.s64 = static_cast<i64>(-ctx.r11.u64);
loc_82554104:
	// clrlwi r11,r11,17
	ctx.r11.u64 = ctx.r11.u32 & 0x7FFF;
	// srawi r10,r11,13
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1FFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 13;
	// cmplwi cr6,r10,3
	ctx.cr6.Compare<u32>(ctx.r10.u32, 3, ctx.xer);
	// stw r11,-136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -136, ctx.r11.u32);
	// bgt cr6,0x82554188
	if (ctx.cr6.gt) goto loc_82554188;
	// lis r12,-32171
	ctx.r12.s64 = -2108358656;
	// addi r12,r12,16688
	ctx.r12.s64 = ctx.r12.s64 + 16688;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82554140;
	case 1:
		goto loc_82554150;
	case 2:
		goto loc_82554164;
	case 3:
		goto loc_82554178;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82554140:
	// add r11,r11,r20
	ctx.r11.u64 = ctx.r11.u64 + ctx.r20.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r11,r3
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	ctx.f0.f64 = f64(temp.f32);
	// b 0x8255418c
	goto loc_8255418C;
loc_82554150:
	// subf r11,r11,r21
	ctx.r11.u64 = ctx.r21.u64 - ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r11,r3
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// b 0x8255418c
	goto loc_8255418C;
loc_82554164:
	// addi r11,r11,16384
	ctx.r11.s64 = ctx.r11.s64 + 16384;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r11,r3
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// b 0x8255418c
	goto loc_8255418C;
loc_82554178:
	// subf r11,r11,r22
	ctx.r11.u64 = ctx.r22.u64 - ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r11,r3
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	ctx.f0.f64 = f64(temp.f32);
	// b 0x8255418c
	goto loc_8255418C;
loc_82554188:
	// fmr f0,f7
	ctx.f0.f64 = ctx.f7.f64;
loc_8255418C:
	// add r30,r29,r28
	ctx.r30.u64 = ctx.r29.u64 + ctx.r28.u64;
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// subf r11,r29,r30
	ctx.r11.u64 = ctx.r30.u64 - ctx.r29.u64;
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// blt cr6,0x825542e8
	if (ctx.cr6.lt) goto loc_825542E8;
	// subf r10,r29,r30
	ctx.r10.u64 = ctx.r30.u64 - ctx.r29.u64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// addi r9,r10,-4
	ctx.r9.s64 = ctx.r10.s64 + -4;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// rlwinm r9,r9,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r8,r29
	ctx.r31.u64 = ctx.r8.u64 + ctx.r29.u64;
loc_825541C4:
	// lfs f11,-4(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f11.f64 = f64(temp.f32);
	// addi r7,r10,20
	ctx.r7.s64 = ctx.r10.s64 + 20;
	// fmuls f4,f11,f0
	ctx.f4.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// lfs f12,-8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -8);
	ctx.f12.f64 = f64(temp.f32);
	// fmuls f3,f11,f13
	ctx.f3.f64 = f64(f32(ctx.f11.f64 * ctx.f13.f64));
	// lfs f10,-8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -8);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,-4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f9.f64 = f64(temp.f32);
	// addi r8,r10,16
	ctx.r8.s64 = ctx.r10.s64 + 16;
	// addi r6,r11,16
	ctx.r6.s64 = ctx.r11.s64 + 16;
	// addi r5,r11,20
	ctx.r5.s64 = ctx.r11.s64 + 20;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// fmsubs f11,f12,f13,f4
	ctx.f11.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f13.f64, -ctx.f4.f64)));
	// fmadds f12,f12,f0,f3
	ctx.f12.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f0.f64, ctx.f3.f64)));
	// fadds f4,f11,f10
	ctx.f4.f64 = f64(f32(ctx.f11.f64 + ctx.f10.f64));
	// stfs f4,-8(r11)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// fsubs f10,f10,f11
	ctx.f10.f64 = f64(f32(ctx.f10.f64 - ctx.f11.f64));
	// fadds f11,f12,f9
	ctx.f11.f64 = f64(f32(ctx.f12.f64 + ctx.f9.f64));
	// stfs f11,-4(r11)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// fsubs f9,f9,f12
	ctx.f9.f64 = f64(f32(ctx.f9.f64 - ctx.f12.f64));
	// lfs f12,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = f64(temp.f32);
	// fmuls f4,f12,f0
	ctx.f4.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f3,f11,f0
	ctx.f3.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// stfs f10,-8(r10)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + -8, temp.u32);
	// stfs f9,-4(r10)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// lfs f10,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// fmsubs f11,f11,f13,f4
	ctx.f11.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f13.f64, -ctx.f4.f64)));
	// fmadds f12,f12,f13,f3
	ctx.f12.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f13.f64, ctx.f3.f64)));
	// fadds f4,f11,f10
	ctx.f4.f64 = f64(f32(ctx.f11.f64 + ctx.f10.f64));
	// stfs f4,0(r11)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fsubs f10,f10,f11
	ctx.f10.f64 = f64(f32(ctx.f10.f64 - ctx.f11.f64));
	// fadds f11,f12,f9
	ctx.f11.f64 = f64(f32(ctx.f12.f64 + ctx.f9.f64));
	// stfs f11,4(r11)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fsubs f9,f9,f12
	ctx.f9.f64 = f64(f32(ctx.f9.f64 - ctx.f12.f64));
	// lfs f12,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f12.f64 = f64(temp.f32);
	// fmuls f4,f12,f0
	ctx.f4.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// lfs f11,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f11.f64 = f64(temp.f32);
	// fmuls f3,f12,f13
	ctx.f3.f64 = f64(f32(ctx.f12.f64 * ctx.f13.f64));
	// stfs f10,0(r10)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f9,4(r10)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f10,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,12(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f9.f64 = f64(temp.f32);
	// fmsubs f12,f11,f13,f4
	ctx.f12.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f13.f64, -ctx.f4.f64)));
	// fmadds f11,f11,f0,f3
	ctx.f11.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f0.f64, ctx.f3.f64)));
	// fadds f4,f12,f10
	ctx.f4.f64 = f64(f32(ctx.f12.f64 + ctx.f10.f64));
	// stfs f4,8(r11)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// fsubs f10,f10,f12
	ctx.f10.f64 = f64(f32(ctx.f10.f64 - ctx.f12.f64));
	// fadds f12,f11,f9
	ctx.f12.f64 = f64(f32(ctx.f11.f64 + ctx.f9.f64));
	// stfs f12,12(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// fsubs f9,f9,f11
	ctx.f9.f64 = f64(f32(ctx.f9.f64 - ctx.f11.f64));
	// lfs f11,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f11.f64 = f64(temp.f32);
	// fmuls f4,f11,f0
	ctx.f4.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// lfs f12,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// fmuls f3,f11,f13
	ctx.f3.f64 = f64(f32(ctx.f11.f64 * ctx.f13.f64));
	// stfs f10,8(r10)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stfs f9,12(r10)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// lfs f10,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// lfs f9,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f9.f64 = f64(temp.f32);
	// fmsubs f11,f12,f13,f4
	ctx.f11.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f13.f64, -ctx.f4.f64)));
	// fmadds f12,f12,f0,f3
	ctx.f12.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f0.f64, ctx.f3.f64)));
	// fadds f4,f11,f10
	ctx.f4.f64 = f64(f32(ctx.f11.f64 + ctx.f10.f64));
	// stfs f4,0(r6)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// fsubs f11,f10,f11
	ctx.f11.f64 = f64(f32(ctx.f10.f64 - ctx.f11.f64));
	// fadds f10,f12,f9
	ctx.f10.f64 = f64(f32(ctx.f12.f64 + ctx.f9.f64));
	// stfs f10,0(r5)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// fsubs f12,f9,f12
	ctx.f12.f64 = f64(f32(ctx.f9.f64 - ctx.f12.f64));
	// stfs f11,0(r8)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// stfs f12,0(r7)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// bne cr6,0x825541c4
	if (!ctx.cr6.eq) goto loc_825541C4;
loc_825542E8:
	// cmpw cr6,r31,r30
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r30.s32, ctx.xer);
	// bge cr6,0x8255435c
	if (!ctx.cr6.lt) goto loc_8255435C;
	// add r10,r31,r28
	ctx.r10.u64 = ctx.r31.u64 + ctx.r28.u64;
	// rlwinm r11,r31,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// subf r9,r31,r30
	ctx.r9.u64 = ctx.r30.u64 - ctx.r31.u64;
loc_82554308:
	// lfs f10,4(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = f64(temp.f32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// lfs f12,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// fmuls f3,f10,f0
	ctx.f3.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fmuls f4,f12,f0
	ctx.f4.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f9,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// fmsubs f12,f12,f13,f3
	ctx.f12.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f13.f64, -ctx.f3.f64)));
	// fmadds f10,f10,f13,f4
	ctx.f10.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f13.f64, ctx.f4.f64)));
	// fadds f4,f12,f11
	ctx.f4.f64 = f64(f32(ctx.f12.f64 + ctx.f11.f64));
	// stfs f4,0(r11)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fadds f4,f10,f9
	ctx.f4.f64 = f64(f32(ctx.f10.f64 + ctx.f9.f64));
	// stfs f4,4(r11)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fsubs f12,f11,f12
	ctx.f12.f64 = f64(f32(ctx.f11.f64 - ctx.f12.f64));
	// stfs f12,0(r10)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fsubs f12,f9,f10
	ctx.f12.f64 = f64(f32(ctx.f9.f64 - ctx.f10.f64));
	// stfs f12,4(r10)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bne cr6,0x82554308
	if (!ctx.cr6.eq) goto loc_82554308;
loc_8255435C:
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// add r29,r23,r29
	ctx.r29.u64 = ctx.r23.u64 + ctx.r29.u64;
	// add r27,r24,r27
	ctx.r27.u64 = ctx.r24.u64 + ctx.r27.u64;
	// add r26,r24,r26
	ctx.r26.u64 = ctx.r24.u64 + ctx.r26.u64;
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// bne cr6,0x82553fdc
	if (!ctx.cr6.eq) goto loc_82553FDC;
loc_82554374:
	// addi r18,r18,-1
	ctx.r18.s64 = ctx.r18.s64 + -1;
	// rlwinm r28,r28,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r19,r19,1,0,30
	ctx.r19.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// bne cr6,0x82553fb4
	if (!ctx.cr6.eq) goto loc_82553FB4;
loc_82554388:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822f3390
	__restgprlr_18(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8256F8A0) {
	REX_FUNC_PROLOGUE();
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8256fcc0
	if (!ctx.cr6.eq) goto loc_8256FCC0;
	// cmpwi cr6,r4,512
	ctx.cr6.Compare<i32>(ctx.r4.s32, 512, ctx.xer);
	// bgt cr6,0x8256fca8
	if (ctx.cr6.gt) goto loc_8256FCA8;
	// beq cr6,0x8256fc98
	if (ctx.cr6.eq) goto loc_8256FC98;
	// addi r11,r4,-32
	ctx.r11.s64 = ctx.r4.s64 + -32;
	// cmplwi cr6,r11,224
	ctx.cr6.Compare<u32>(ctx.r11.u32, 224, ctx.xer);
	// bgt cr6,0x8256fcc0
	if (ctx.cr6.gt) goto loc_8256FCC0;
	// lis r12,-32169
	ctx.r12.s64 = -2108227584;
	// addi r12,r12,-1832
	ctx.r12.s64 = ctx.r12.s64 + -1832;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8256FC5C;
	case 1:
		goto loc_8256FCC0;
	case 2:
		goto loc_8256FCC0;
	case 3:
		goto loc_8256FCC0;
	case 4:
		goto loc_8256FCC0;
	case 5:
		goto loc_8256FCC0;
	case 6:
		goto loc_8256FCC0;
	case 7:
		goto loc_8256FCC0;
	case 8:
		goto loc_8256FCC0;
	case 9:
		goto loc_8256FCC0;
	case 10:
		goto loc_8256FCC0;
	case 11:
		goto loc_8256FCC0;
	case 12:
		goto loc_8256FCC0;
	case 13:
		goto loc_8256FCC0;
	case 14:
		goto loc_8256FCC0;
	case 15:
		goto loc_8256FCC0;
	case 16:
		goto loc_8256FCC0;
	case 17:
		goto loc_8256FCC0;
	case 18:
		goto loc_8256FCC0;
	case 19:
		goto loc_8256FCC0;
	case 20:
		goto loc_8256FCC0;
	case 21:
		goto loc_8256FCC0;
	case 22:
		goto loc_8256FCC0;
	case 23:
		goto loc_8256FCC0;
	case 24:
		goto loc_8256FCC0;
	case 25:
		goto loc_8256FCC0;
	case 26:
		goto loc_8256FCC0;
	case 27:
		goto loc_8256FCC0;
	case 28:
		goto loc_8256FCC0;
	case 29:
		goto loc_8256FCC0;
	case 30:
		goto loc_8256FCC0;
	case 31:
		goto loc_8256FCC0;
	case 32:
		goto loc_8256FC6C;
	case 33:
		goto loc_8256FCC0;
	case 34:
		goto loc_8256FCC0;
	case 35:
		goto loc_8256FCC0;
	case 36:
		goto loc_8256FCC0;
	case 37:
		goto loc_8256FCC0;
	case 38:
		goto loc_8256FCC0;
	case 39:
		goto loc_8256FCC0;
	case 40:
		goto loc_8256FCC0;
	case 41:
		goto loc_8256FCC0;
	case 42:
		goto loc_8256FCC0;
	case 43:
		goto loc_8256FCC0;
	case 44:
		goto loc_8256FCC0;
	case 45:
		goto loc_8256FCC0;
	case 46:
		goto loc_8256FCC0;
	case 47:
		goto loc_8256FCC0;
	case 48:
		goto loc_8256FCC0;
	case 49:
		goto loc_8256FCC0;
	case 50:
		goto loc_8256FCC0;
	case 51:
		goto loc_8256FCC0;
	case 52:
		goto loc_8256FCC0;
	case 53:
		goto loc_8256FCC0;
	case 54:
		goto loc_8256FCC0;
	case 55:
		goto loc_8256FCC0;
	case 56:
		goto loc_8256FCC0;
	case 57:
		goto loc_8256FCC0;
	case 58:
		goto loc_8256FCC0;
	case 59:
		goto loc_8256FCC0;
	case 60:
		goto loc_8256FCC0;
	case 61:
		goto loc_8256FCC0;
	case 62:
		goto loc_8256FCC0;
	case 63:
		goto loc_8256FCC0;
	case 64:
		goto loc_8256FCC0;
	case 65:
		goto loc_8256FCC0;
	case 66:
		goto loc_8256FCC0;
	case 67:
		goto loc_8256FCC0;
	case 68:
		goto loc_8256FCC0;
	case 69:
		goto loc_8256FCC0;
	case 70:
		goto loc_8256FCC0;
	case 71:
		goto loc_8256FCC0;
	case 72:
		goto loc_8256FCC0;
	case 73:
		goto loc_8256FCC0;
	case 74:
		goto loc_8256FCC0;
	case 75:
		goto loc_8256FCC0;
	case 76:
		goto loc_8256FCC0;
	case 77:
		goto loc_8256FCC0;
	case 78:
		goto loc_8256FCC0;
	case 79:
		goto loc_8256FCC0;
	case 80:
		goto loc_8256FCC0;
	case 81:
		goto loc_8256FCC0;
	case 82:
		goto loc_8256FCC0;
	case 83:
		goto loc_8256FCC0;
	case 84:
		goto loc_8256FCC0;
	case 85:
		goto loc_8256FCC0;
	case 86:
		goto loc_8256FCC0;
	case 87:
		goto loc_8256FCC0;
	case 88:
		goto loc_8256FCC0;
	case 89:
		goto loc_8256FCC0;
	case 90:
		goto loc_8256FCC0;
	case 91:
		goto loc_8256FCC0;
	case 92:
		goto loc_8256FCC0;
	case 93:
		goto loc_8256FCC0;
	case 94:
		goto loc_8256FCC0;
	case 95:
		goto loc_8256FCC0;
	case 96:
		goto loc_8256FC78;
	case 97:
		goto loc_8256FCC0;
	case 98:
		goto loc_8256FCC0;
	case 99:
		goto loc_8256FCC0;
	case 100:
		goto loc_8256FCC0;
	case 101:
		goto loc_8256FCC0;
	case 102:
		goto loc_8256FCC0;
	case 103:
		goto loc_8256FCC0;
	case 104:
		goto loc_8256FCC0;
	case 105:
		goto loc_8256FCC0;
	case 106:
		goto loc_8256FCC0;
	case 107:
		goto loc_8256FCC0;
	case 108:
		goto loc_8256FCC0;
	case 109:
		goto loc_8256FCC0;
	case 110:
		goto loc_8256FCC0;
	case 111:
		goto loc_8256FCC0;
	case 112:
		goto loc_8256FCC0;
	case 113:
		goto loc_8256FCC0;
	case 114:
		goto loc_8256FCC0;
	case 115:
		goto loc_8256FCC0;
	case 116:
		goto loc_8256FCC0;
	case 117:
		goto loc_8256FCC0;
	case 118:
		goto loc_8256FCC0;
	case 119:
		goto loc_8256FCC0;
	case 120:
		goto loc_8256FCC0;
	case 121:
		goto loc_8256FCC0;
	case 122:
		goto loc_8256FCC0;
	case 123:
		goto loc_8256FCC0;
	case 124:
		goto loc_8256FCC0;
	case 125:
		goto loc_8256FCC0;
	case 126:
		goto loc_8256FCC0;
	case 127:
		goto loc_8256FCC0;
	case 128:
		goto loc_8256FCC0;
	case 129:
		goto loc_8256FCC0;
	case 130:
		goto loc_8256FCC0;
	case 131:
		goto loc_8256FCC0;
	case 132:
		goto loc_8256FCC0;
	case 133:
		goto loc_8256FCC0;
	case 134:
		goto loc_8256FCC0;
	case 135:
		goto loc_8256FCC0;
	case 136:
		goto loc_8256FCC0;
	case 137:
		goto loc_8256FCC0;
	case 138:
		goto loc_8256FCC0;
	case 139:
		goto loc_8256FCC0;
	case 140:
		goto loc_8256FCC0;
	case 141:
		goto loc_8256FCC0;
	case 142:
		goto loc_8256FCC0;
	case 143:
		goto loc_8256FCC0;
	case 144:
		goto loc_8256FCC0;
	case 145:
		goto loc_8256FCC0;
	case 146:
		goto loc_8256FCC0;
	case 147:
		goto loc_8256FCC0;
	case 148:
		goto loc_8256FCC0;
	case 149:
		goto loc_8256FCC0;
	case 150:
		goto loc_8256FCC0;
	case 151:
		goto loc_8256FCC0;
	case 152:
		goto loc_8256FCC0;
	case 153:
		goto loc_8256FCC0;
	case 154:
		goto loc_8256FCC0;
	case 155:
		goto loc_8256FCC0;
	case 156:
		goto loc_8256FCC0;
	case 157:
		goto loc_8256FCC0;
	case 158:
		goto loc_8256FCC0;
	case 159:
		goto loc_8256FCC0;
	case 160:
		goto loc_8256FCC0;
	case 161:
		goto loc_8256FCC0;
	case 162:
		goto loc_8256FCC0;
	case 163:
		goto loc_8256FCC0;
	case 164:
		goto loc_8256FCC0;
	case 165:
		goto loc_8256FCC0;
	case 166:
		goto loc_8256FCC0;
	case 167:
		goto loc_8256FCC0;
	case 168:
		goto loc_8256FCC0;
	case 169:
		goto loc_8256FCC0;
	case 170:
		goto loc_8256FCC0;
	case 171:
		goto loc_8256FCC0;
	case 172:
		goto loc_8256FCC0;
	case 173:
		goto loc_8256FCC0;
	case 174:
		goto loc_8256FCC0;
	case 175:
		goto loc_8256FCC0;
	case 176:
		goto loc_8256FCC0;
	case 177:
		goto loc_8256FCC0;
	case 178:
		goto loc_8256FCC0;
	case 179:
		goto loc_8256FCC0;
	case 180:
		goto loc_8256FCC0;
	case 181:
		goto loc_8256FCC0;
	case 182:
		goto loc_8256FCC0;
	case 183:
		goto loc_8256FCC0;
	case 184:
		goto loc_8256FCC0;
	case 185:
		goto loc_8256FCC0;
	case 186:
		goto loc_8256FCC0;
	case 187:
		goto loc_8256FCC0;
	case 188:
		goto loc_8256FCC0;
	case 189:
		goto loc_8256FCC0;
	case 190:
		goto loc_8256FCC0;
	case 191:
		goto loc_8256FCC0;
	case 192:
		goto loc_8256FCC0;
	case 193:
		goto loc_8256FCC0;
	case 194:
		goto loc_8256FCC0;
	case 195:
		goto loc_8256FCC0;
	case 196:
		goto loc_8256FCC0;
	case 197:
		goto loc_8256FCC0;
	case 198:
		goto loc_8256FCC0;
	case 199:
		goto loc_8256FCC0;
	case 200:
		goto loc_8256FCC0;
	case 201:
		goto loc_8256FCC0;
	case 202:
		goto loc_8256FCC0;
	case 203:
		goto loc_8256FCC0;
	case 204:
		goto loc_8256FCC0;
	case 205:
		goto loc_8256FCC0;
	case 206:
		goto loc_8256FCC0;
	case 207:
		goto loc_8256FCC0;
	case 208:
		goto loc_8256FCC0;
	case 209:
		goto loc_8256FCC0;
	case 210:
		goto loc_8256FCC0;
	case 211:
		goto loc_8256FCC0;
	case 212:
		goto loc_8256FCC0;
	case 213:
		goto loc_8256FCC0;
	case 214:
		goto loc_8256FCC0;
	case 215:
		goto loc_8256FCC0;
	case 216:
		goto loc_8256FCC0;
	case 217:
		goto loc_8256FCC0;
	case 218:
		goto loc_8256FCC0;
	case 219:
		goto loc_8256FCC0;
	case 220:
		goto loc_8256FCC0;
	case 221:
		goto loc_8256FCC0;
	case 222:
		goto loc_8256FCC0;
	case 223:
		goto loc_8256FCC0;
	case 224:
		goto loc_8256FC88;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8256FC5C:
	// lis r11,-32123
	ctx.r11.s64 = -2105212928;
	// addi r11,r11,26904
	ctx.r11.s64 = ctx.r11.s64 + 26904;
	// addi r3,r11,10496
	ctx.r3.s64 = ctx.r11.s64 + 10496;
	// blr 
	return;
loc_8256FC6C:
	// lis r11,-32123
	ctx.r11.s64 = -2105212928;
	// addi r3,r11,26904
	ctx.r3.s64 = ctx.r11.s64 + 26904;
	// blr 
	return;
loc_8256FC78:
	// lis r11,-32123
	ctx.r11.s64 = -2105212928;
	// addi r11,r11,26904
	ctx.r11.s64 = ctx.r11.s64 + 26904;
	// addi r3,r11,27008
	ctx.r3.s64 = ctx.r11.s64 + 27008;
	// blr 
	return;
loc_8256FC88:
	// lis r11,-32123
	ctx.r11.s64 = -2105212928;
	// addi r11,r11,26904
	ctx.r11.s64 = ctx.r11.s64 + 26904;
	// addi r3,r11,31616
	ctx.r3.s64 = ctx.r11.s64 + 31616;
	// blr 
	return;
loc_8256FC98:
	// lis r11,-32123
	ctx.r11.s64 = -2105212928;
	// addi r11,r11,26904
	ctx.r11.s64 = ctx.r11.s64 + 26904;
	// addi r3,r11,256
	ctx.r3.s64 = ctx.r11.s64 + 256;
	// blr 
	return;
loc_8256FCA8:
	// cmpwi cr6,r4,1024
	ctx.cr6.Compare<i32>(ctx.r4.s32, 1024, ctx.xer);
	// beq cr6,0x8256fce8
	if (ctx.cr6.eq) goto loc_8256FCE8;
	// cmpwi cr6,r4,2048
	ctx.cr6.Compare<i32>(ctx.r4.s32, 2048, ctx.xer);
	// beq cr6,0x8256fcd8
	if (ctx.cr6.eq) goto loc_8256FCD8;
	// cmpwi cr6,r4,4096
	ctx.cr6.Compare<i32>(ctx.r4.s32, 4096, ctx.xer);
	// beq cr6,0x8256fcc8
	if (ctx.cr6.eq) goto loc_8256FCC8;
loc_8256FCC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8256FCC8:
	// lis r11,-32123
	ctx.r11.s64 = -2105212928;
	// addi r11,r11,26904
	ctx.r11.s64 = ctx.r11.s64 + 26904;
	// addi r3,r11,10624
	ctx.r3.s64 = ctx.r11.s64 + 10624;
	// blr 
	return;
loc_8256FCD8:
	// lis r11,-32123
	ctx.r11.s64 = -2105212928;
	// addi r11,r11,26904
	ctx.r11.s64 = ctx.r11.s64 + 26904;
	// addi r3,r11,2304
	ctx.r3.s64 = ctx.r11.s64 + 2304;
	// blr 
	return;
loc_8256FCE8:
	// lis r11,-32123
	ctx.r11.s64 = -2105212928;
	// addi r11,r11,26904
	ctx.r11.s64 = ctx.r11.s64 + 26904;
	// addi r3,r11,27520
	ctx.r3.s64 = ctx.r11.s64 + 27520;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82583818) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r5,4(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r31,28(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x82584d58
	ctx.lr = 0x82583840;
	sub_82584D58(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82584e80
	ctx.lr = 0x8258384C;
	sub_82584E80(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8258386c
	if (ctx.cr6.eq) goto loc_8258386C;
	// li r3,-135
	ctx.r3.s64 = -135;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8258386C:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// ble cr6,0x8258388c
	if (!ctx.cr6.gt) goto loc_8258388C;
loc_8258387C:
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bgt cr6,0x8258387c
	if (ctx.cr6.gt) goto loc_8258387C;
loc_8258388C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82584e80
	ctx.lr = 0x82583894;
	sub_82584E80(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x825838b4
	if (!ctx.cr6.eq) goto loc_825838B4;
	// li r3,-136
	ctx.r3.s64 = -136;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_825838B4:
	// addi r11,r3,8
	ctx.r11.s64 = ctx.r3.s64 + 8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82588208) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3358
	ctx.lr = 0x82588210;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// bl 0x82587440
	ctx.lr = 0x82588240;
	sub_82587440(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82588254
	if (!ctx.cr6.eq) goto loc_82588254;
loc_82588248:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
loc_82588254:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82588274
	if (ctx.cr6.eq) goto loc_82588274;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// stbx r11,r10,r28
	REX_STORE_U8(ctx.r10.u32 + ctx.r28.u32, ctx.r11.u8);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
loc_82588274:
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82588294
	if (!ctx.cr6.eq) goto loc_82588294;
	// clrldi r30,r11,32
	ctx.r30.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// std r30,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r30.u64);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
loc_82588294:
	// rlwinm r10,r11,0,24,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC0;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825882b8
	if (ctx.cr6.eq) goto loc_825882B8;
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825882b8
	if (!ctx.cr6.eq) goto loc_825882B8;
	// clrldi r30,r11,59
	ctx.r30.u64 = ctx.r11.u64 & 0x1F;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82588368
	goto loc_82588368;
loc_825882B8:
	// rlwinm r10,r11,0,24,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE0;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825882dc
	if (ctx.cr6.eq) goto loc_825882DC;
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825882dc
	if (!ctx.cr6.eq) goto loc_825882DC;
	// clrldi r30,r11,60
	ctx.r30.u64 = ctx.r11.u64 & 0xF;
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x82588368
	goto loc_82588368;
loc_825882DC:
	// rlwinm r10,r11,0,24,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xF0;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82588300
	if (ctx.cr6.eq) goto loc_82588300;
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82588300
	if (!ctx.cr6.eq) goto loc_82588300;
	// clrldi r30,r11,61
	ctx.r30.u64 = ctx.r11.u64 & 0x7;
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x82588368
	goto loc_82588368;
loc_82588300:
	// rlwinm r10,r11,0,24,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xF8;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82588324
	if (ctx.cr6.eq) goto loc_82588324;
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82588324
	if (!ctx.cr6.eq) goto loc_82588324;
	// clrldi r30,r11,62
	ctx.r30.u64 = ctx.r11.u64 & 0x3;
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x82588368
	goto loc_82588368;
loc_82588324:
	// rlwinm r10,r11,0,24,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFC;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82588348
	if (ctx.cr6.eq) goto loc_82588348;
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82588348
	if (!ctx.cr6.eq) goto loc_82588348;
	// clrldi r30,r11,63
	ctx.r30.u64 = ctx.r11.u64 & 0x1;
	// li r31,5
	ctx.r31.s64 = 5;
	// b 0x82588368
	goto loc_82588368;
loc_82588348:
	// rlwinm r10,r11,0,24,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825883e8
	if (ctx.cr6.eq) goto loc_825883E8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825883e8
	if (!ctx.cr6.eq) goto loc_825883E8;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r31,6
	ctx.r31.s64 = 6;
loc_82588368:
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82587440
	ctx.lr = 0x82588380;
	sub_82587440(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82588248
	if (ctx.cr6.eq) goto loc_82588248;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x825883a8
	if (ctx.cr6.eq) goto loc_825883A8;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// stbx r11,r10,r28
	REX_STORE_U8(ctx.r10.u32 + ctx.r28.u32, ctx.r11.u8);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
loc_825883A8:
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825883e8
	if (ctx.cr6.eq) goto loc_825883E8;
	// rlwinm r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825883e8
	if (!ctx.cr6.eq) goto loc_825883E8;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// clrldi r11,r11,58
	ctx.r11.u64 = ctx.r11.u64 & 0x3F;
	// rldicr r10,r30,6,57
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u64, 6) & 0xFFFFFFFFFFFFFFC0;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// or r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 | ctx.r10.u64;
	// bne cr6,0x82588368
	if (!ctx.cr6.eq) goto loc_82588368;
	// std r30,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r30.u64);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
loc_825883E8:
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// std r11,0(r24)
	REX_STORE_U64(ctx.r24.u32 + 0, ctx.r11.u64);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8258E440) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32122
	ctx.r11.s64 = -2105147392;
	// lwz r3,-4892(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -4892);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8258EA40) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f335c
	ctx.lr = 0x8258EA48;
	__savegprlr_25(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_8258EA60:
	// cmplwi cr6,r29,255
	ctx.cr6.Compare<u32>(ctx.r29.u32, 255, ctx.xer);
	// beq cr6,0x8258ea70
	if (ctx.cr6.eq) goto loc_8258EA70;
	// cmplw cr6,r29,r31
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x8258ea8c
	if (!ctx.cr6.eq) goto loc_8258EA8C;
loc_8258EA70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ecb58
	ctx.lr = 0x8258EA78;
	sub_824ECB58(ctx, base);
	// cmpwi cr6,r3,2
	ctx.cr6.Compare<i32>(ctx.r3.s32, 2, ctx.xer);
	// bne cr6,0x8258ea8c
	if (!ctx.cr6.eq) goto loc_8258EA8C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82598f90
	ctx.lr = 0x8258EA88;
	sub_82598F90(ctx, base);
	// or r28,r3,r28
	ctx.r28.u64 = ctx.r3.u64 | ctx.r28.u64;
loc_8258EA8C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,4
	ctx.cr6.Compare<u32>(ctx.r31.u32, 4, ctx.xer);
	// blt cr6,0x8258ea60
	if (ctx.cr6.lt) goto loc_8258EA60;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8258eccc
	if (ctx.cr6.eq) goto loc_8258ECCC;
	// cmplwi cr6,r29,255
	ctx.cr6.Compare<u32>(ctx.r29.u32, 255, ctx.xer);
	// bne cr6,0x8258ead4
	if (!ctx.cr6.eq) goto loc_8258EAD4;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_8258EAAC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82598f70
	ctx.lr = 0x8258EAB8;
	sub_82598F70(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8258ead0
	if (!ctx.cr0.eq) goto loc_8258EAD0;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,4
	ctx.cr6.Compare<u32>(ctx.r31.u32, 4, ctx.xer);
	// blt cr6,0x8258eaac
	if (ctx.cr6.lt) goto loc_8258EAAC;
	// b 0x8258ead4
	goto loc_8258EAD4;
loc_8258EAD0:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_8258EAD4:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// addi r10,r30,28696
	ctx.r10.s64 = ctx.r30.s64 + 28696;
loc_8258EADC:
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x8258eafc
	if (ctx.cr0.eq) goto loc_8258EAFC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// blt cr6,0x8258eadc
	if (ctx.cr6.lt) goto loc_8258EADC;
	// b 0x8258eb0c
	goto loc_8258EB0C;
loc_8258EAFC:
	// addi r11,r11,797
	ctx.r11.s64 = ctx.r11.s64 + 797;
	// mulli r11,r11,36
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(36));
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,28836(r30)
	REX_STORE_U32(ctx.r30.u32 + 28836, ctx.r11.u32);
loc_8258EB0C:
	// lwz r31,28836(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 28836);
	// cmplwi r31,0
	ctx.cr0.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq 0x8258eccc
	if (ctx.cr0.eq) goto loc_8258ECCC;
	// std r27,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r27.u64);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// li r9,7
	ctx.r9.s64 = 7;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_8258EB2C:
	// std r10,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bdnz 0x8258eb2c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8258EB2C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r26,r1,96
	ctx.r26.s64 = ctx.r1.s64 + 96;
	// addi r25,r1,88
	ctx.r25.s64 = ctx.r1.s64 + 88;
	// bl 0x82598f40
	ctx.lr = 0x8258EB4C;
	sub_82598F40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// bl 0x82512ec0
	ctx.lr = 0x8258EB70;
	sub_82512EC0(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8258eccc
	if (!ctx.cr0.eq) goto loc_8258ECCC;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r4,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
loc_8258EB80:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82598f70
	ctx.lr = 0x8258EB88;
	sub_82598F70(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8258ebb0
	if (ctx.cr0.eq) goto loc_8258EBB0;
	// lwz r11,28836(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 28836);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// stw r27,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x825131a0
	ctx.lr = 0x8258EBB0;
	sub_825131A0(ctx, base);
loc_8258EBB0:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r4,4
	ctx.cr6.Compare<u32>(ctx.r4.u32, 4, ctx.xer);
	// stw r4,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// blt cr6,0x8258eb80
	if (ctx.cr6.lt) goto loc_8258EB80;
	// lwz r11,28836(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 28836);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82513518
	ctx.lr = 0x8258EBD8;
	sub_82513518(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8258ec08
	if (ctx.cr0.eq) goto loc_8258EC08;
loc_8258EBE0:
	// lwz r11,28836(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 28836);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x825130f0
	ctx.lr = 0x8258EBF0;
	sub_825130F0(ctx, base);
	// lwz r11,28836(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 28836);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82194180
	ctx.lr = 0x8258EBFC;
	sub_82194180(ctx, base);
	// lwz r11,28836(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 28836);
	// stw r27,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r27.u32);
	// b 0x8258eccc
	goto loc_8258ECCC;
loc_8258EC08:
	// lwz r11,44(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 44);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8258ec88
	if (ctx.cr6.eq) goto loc_8258EC88;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_8258EC1C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82598f70
	ctx.lr = 0x8258EC28;
	sub_82598F70(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8258ec78
	if (ctx.cr0.eq) goto loc_8258EC78;
	// addi r11,r30,18560
	ctx.r11.s64 = ctx.r30.s64 + 18560;
	// lbz r10,431(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 431);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x8258ec54
	if (ctx.cr0.eq) goto loc_8258EC54;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lbz r10,86(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 86);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne 0x8258ec58
	if (!ctx.cr0.eq) goto loc_8258EC58;
loc_8258EC54:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_8258EC58:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8258ec78
	if (ctx.cr6.eq) goto loc_8258EC78;
	// lwz r3,44(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 44);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8258EC78;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8258EC78:
	// addi r31,r31,96
	ctx.r31.s64 = ctx.r31.s64 + 96;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r31,384
	ctx.cr6.Compare<u32>(ctx.r31.u32, 384, ctx.xer);
	// blt cr6,0x8258ec1c
	if (ctx.cr6.lt) goto loc_8258EC1C;
loc_8258EC88:
	// lwz r11,28836(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 28836);
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x822f3dc0
	ctx.lr = 0x8258EC9C;
	sub_822F3DC0(ctx, base);
	// lwz r11,28836(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 28836);
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x825135b0
	ctx.lr = 0x8258ECAC;
	sub_825135B0(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8258ecbc
	if (ctx.cr0.eq) goto loc_8258ECBC;
	// cmplwi cr6,r3,997
	ctx.cr6.Compare<u32>(ctx.r3.u32, 997, ctx.xer);
	// bne cr6,0x8258ebe0
	if (!ctx.cr6.eq) goto loc_8258EBE0;
loc_8258ECBC:
	// lwz r11,28836(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 28836);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,4(r11)
	REX_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// stw r27,28836(r30)
	REX_STORE_U32(ctx.r30.u32 + 28836, ctx.r27.u32);
loc_8258ECCC:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x822f33ac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82598680) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_82598890) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x82598898;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// bl 0x82598840
	ctx.lr = 0x825988B0;
	sub_82598840(ctx, base);
	// clrlwi. r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825988f4
	if (ctx.cr0.eq) goto loc_825988F4;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x825988f4
	if (ctx.cr6.eq) goto loc_825988F4;
	// rlwinm r30,r11,3,0,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822f2330
	ctx.lr = 0x825988CC;
	sub_822F2330(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// beq 0x825988ec
	if (ctx.cr0.eq) goto loc_825988EC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// sth r29,0(r31)
	REX_STORE_U16(ctx.r31.u32 + 0, ctx.r29.u16);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x822f4110
	ctx.lr = 0x825988E8;
	sub_822F4110(ctx, base);
	// b 0x825988f4
	goto loc_825988F4;
loc_825988EC:
	// lis r27,-32761
	ctx.r27.s64 = -2147024896;
	// ori r27,r27,14
	ctx.r27.u64 = ctx.r27.u64 | 14;
loc_825988F4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8259B360) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3350
	ctx.lr = 0x8259B368;
	__savegprlr_22(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// stb r31,96(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 96, ctx.r31.u8);
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// stw r31,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// stw r31,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// mr r26,r9
	ctx.r26.u64 = ctx.r9.u64;
	// stw r31,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// mr r25,r10
	ctx.r25.u64 = ctx.r10.u64;
	// stw r31,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stb r31,116(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 116, ctx.r31.u8);
	// bl 0x8259a9b8
	ctx.lr = 0x8259B3B0;
	sub_8259A9B8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259b5b8
	if (ctx.cr0.lt) goto loc_8259B5B8;
	// clrlwi r11,r26,30
	ctx.r11.u64 = ctx.r26.u32 & 0x3;
	// stb r31,96(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 96, ctx.r31.u8);
	// addi r22,r24,1560
	ctx.r22.s64 = ctx.r24.s64 + 1560;
	// stw r30,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r29,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// stw r28,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
	// stw r27,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r27.u32);
	// stb r11,116(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 116, ctx.r11.u8);
	// bl 0x8259f558
	ctx.lr = 0x8259B3E4;
	sub_8259F558(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259b5b8
	if (ctx.cr0.lt) goto loc_8259B5B8;
	// lwz r5,404(r23)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r23.u32 + 404);
	// cmplwi r5,0
	ctx.cr0.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq 0x8259b410
	if (ctx.cr0.eq) goto loc_8259B410;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r4,408(r23)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r23.u32 + 408);
	// bl 0x8259f8f0
	ctx.lr = 0x8259B404;
	sub_8259F8F0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8259b410
	if (!ctx.cr0.eq) goto loc_8259B410;
	// stw r31,404(r23)
	REX_STORE_U32(ctx.r23.u32 + 404, ctx.r31.u32);
loc_8259B410:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8259b56c
	if (ctx.cr0.eq) goto loc_8259B56C;
	// lwz r11,4164(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 4164);
	// lwz r27,348(r23)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r23.u32 + 348);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplw cr6,r27,r11
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x8259b430
	if (!ctx.cr6.gt) goto loc_8259B430;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
loc_8259B430:
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8259b56c
	if (ctx.cr6.eq) goto loc_8259B56C;
	// addi r25,r23,316
	ctx.r25.s64 = ctx.r23.s64 + 316;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x8259eb78
	ctx.lr = 0x8259B448;
	sub_8259EB78(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,255
	ctx.cr6.Compare<i32>(ctx.r11.s32, 255, ctx.xer);
	// ble cr6,0x8259b45c
	if (!ctx.cr6.gt) goto loc_8259B45C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_8259B45C:
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8259b56c
	if (ctx.cr6.eq) goto loc_8259B56C;
	// li r29,3
	ctx.r29.s64 = 3;
loc_8259B474:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8259b48c
	if (ctx.cr0.eq) goto loc_8259B48C;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi. r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bne 0x8259b48c
	if (!ctx.cr0.eq) goto loc_8259B48C;
	// li r30,255
	ctx.r30.s64 = 255;
loc_8259B48C:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259e8f8
	ctx.lr = 0x8259B4A4;
	sub_8259E8F8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259b5b8
	if (ctx.cr0.lt) goto loc_8259B5B8;
	// lwz r11,1312(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 1312);
	// lwz r10,1264(r22)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r22.u32 + 1264);
	// subf r11,r11,r22
	ctx.r11.u64 = ctx.r22.u64 - ctx.r11.u64;
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// addi r10,r11,1264
	ctx.r10.s64 = ctx.r11.s64 + 1264;
	// cmplw cr6,r10,r29
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r29.u32, ctx.xer);
	// blt cr6,0x8259b4d4
	if (ctx.cr6.lt) goto loc_8259B4D4;
	// subf r11,r29,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r29.u64;
	// addi r10,r11,1264
	ctx.r10.s64 = ctx.r11.s64 + 1264;
	// b 0x8259b4d8
	goto loc_8259B4D8;
loc_8259B4D4:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
loc_8259B4D8:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x8259b550
	if (ctx.cr6.gt) goto loc_8259B550;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// cmplw cr6,r26,r27
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r27.u32, ctx.xer);
	// blt cr6,0x8259b474
	if (ctx.cr6.lt) goto loc_8259B474;
	// b 0x8259b564
	goto loc_8259B564;
loc_8259B500:
	// addi r7,r1,148
	ctx.r7.s64 = ctx.r1.s64 + 148;
	// stw r31,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r31.u32);
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// stw r31,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// addi r5,r1,132
	ctx.r5.s64 = ctx.r1.s64 + 132;
	// stw r31,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r31,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r31.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stb r31,148(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 148, ctx.r31.u8);
	// stb r30,128(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 128, ctx.r30.u8);
	// bl 0x8259e8f8
	ctx.lr = 0x8259B530;
	sub_8259E8F8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259b5b8
	if (ctx.cr0.lt) goto loc_8259B5B8;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x8259f6e8
	ctx.lr = 0x8259B544;
	sub_8259F6E8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259b5b8
	if (ctx.cr0.lt) goto loc_8259B5B8;
	// addi r26,r26,-1
	ctx.r26.s64 = ctx.r26.s64 + -1;
loc_8259B550:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi. r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bne 0x8259b564
	if (!ctx.cr0.eq) goto loc_8259B564;
	// li r30,1
	ctx.r30.s64 = 1;
loc_8259B564:
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// bne cr6,0x8259b500
	if (!ctx.cr6.eq) goto loc_8259B500;
loc_8259B56C:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x8259f968
	ctx.lr = 0x8259B574;
	sub_8259F968(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259b5b8
	if (ctx.cr0.lt) goto loc_8259B5B8;
	// lwz r11,4168(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 4168);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x8259b5b4
	if (!ctx.cr6.gt) goto loc_8259B5B4;
loc_8259B58C:
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x8259aaf0
	ctx.lr = 0x8259B59C;
	sub_8259AAF0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259b5b8
	if (ctx.cr0.lt) goto loc_8259B5B8;
	// lwz r11,4168(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 4168);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8259b58c
	if (ctx.cr6.lt) goto loc_8259B58C;
loc_8259B5B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8259B5B8:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825A7A38) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-30624
	ctx.r11.s64 = ctx.r11.s64 + -30624;
	// std r10,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
	// std r10,8(r11)
	REX_STORE_U64(ctx.r11.u32 + 8, ctx.r10.u64);
	// std r10,16(r11)
	REX_STORE_U64(ctx.r11.u32 + 16, ctx.r10.u64);
	// std r10,24(r11)
	REX_STORE_U64(ctx.r11.u32 + 24, ctx.r10.u64);
	// std r10,32(r11)
	REX_STORE_U64(ctx.r11.u32 + 32, ctx.r10.u64);
	// lis r10,15258
	ctx.r10.s64 = 999948288;
	// ori r10,r10,51712
	ctx.r10.u64 = ctx.r10.u64 | 51712;
	// std r10,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
	// b 0x825a7920
	REX_MUSTTAIL return sub_825A7920(ctx, base);
}

DEFINE_REX_FUNC(sub_825AA0E0) {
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
	// stwu r1,-3344(r1)
	ea = -3344 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,291
	ctx.r5.s64 = 291;
	// li r4,145
	ctx.r4.s64 = 145;
	// bl 0x825ac8b0
	ctx.lr = 0x825AA10C;
	sub_825AC8B0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,25296
	ctx.r11.s64 = ctx.r11.s64 + 25296;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r7,145
	ctx.r7.s64 = 145;
	// addi r8,r1,1240
	ctx.r8.s64 = ctx.r1.s64 + 1240;
loc_825AA124:
	// lfs f13,0(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// addic. r7,r7,-1
	ctx.xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// lfs f0,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// fmuls f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,0(r9)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f13,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// fmuls f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,0(r8)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// addi r8,r8,-4
	ctx.r8.s64 = ctx.r8.s64 + -4;
	// bgt 0x825aa124
	if (ctx.cr0.gt) goto loc_825AA124;
	// lfs f0,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// li r5,291
	ctx.r5.s64 = 291;
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fmuls f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,0(r9)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// bl 0x825acb68
	ctx.lr = 0x825AA178;
	sub_825ACB68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r7,r1,2288
	ctx.r7.s64 = ctx.r1.s64 + 2288;
	// addi r6,r1,1248
	ctx.r6.s64 = ctx.r1.s64 + 1248;
	// li r5,9
	ctx.r5.s64 = 9;
	// li r4,291
	ctx.r4.s64 = 291;
	// lfs f0,25884(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 25884);
	ctx.f0.f64 = f64(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fmuls f0,f1,f0
	ctx.f0.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// stfs f0,0(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// bl 0x825aca10
	ctx.lr = 0x825AA1A0;
	sub_825ACA10(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,2288
	ctx.r4.s64 = ctx.r1.s64 + 2288;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x825ac428
	ctx.lr = 0x825AA1B0;
	sub_825AC428(ctx, base);
	// addi r1,r1,3344
	ctx.r1.s64 = ctx.r1.s64 + 3344;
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

DEFINE_REX_FUNC(sub_825AF618) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3360
	ctx.lr = 0x825AF620;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x822f3f08
	ctx.lr = 0x825AF628;
	__savefpr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// lis r8,-32247
	ctx.r8.s64 = -2113339392;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lfs f31,3200(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 3200);
	ctx.f31.f64 = f64(temp.f32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lfs f30,-24728(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -24728);
	ctx.f30.f64 = f64(temp.f32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lfs f28,17152(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 17152);
	ctx.f28.f64 = f64(temp.f32);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// lfs f29,-24732(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -24732);
	ctx.f29.f64 = f64(temp.f32);
	// li r27,0
	ctx.r27.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r11,73
	ctx.r11.s64 = 73;
	// addi r29,r10,32176
	ctx.r29.s64 = ctx.r10.s64 + 32176;
loc_825AF66C:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825acbf8
	ctx.lr = 0x825AF680;
	sub_825ACBF8(ctx, base);
	// fmuls f13,f31,f29
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(f32(ctx.f31.f64 * ctx.f29.f64));
	// lfs f0,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x825af724
	if (ctx.cr6.lt) goto loc_825AF724;
	// fmuls f13,f31,f28
	ctx.f13.f64 = f64(f32(ctx.f31.f64 * ctx.f28.f64));
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x825af6a8
	if (ctx.cr6.lt) goto loc_825AF6A8;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
loc_825AF6A8:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
	// lfs f12,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// lfs f13,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f0,f13,f30
	ctx.f0.f64 = f64(f32(ctx.f13.f64 * ctx.f30.f64));
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x825af724
	if (ctx.cr6.lt) goto loc_825AF724;
	// b 0x825af6e0
	goto loc_825AF6E0;
loc_825AF6D4:
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lfs f13,0(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
loc_825AF6E0:
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x825af6d4
	if (ctx.cr6.gt) goto loc_825AF6D4;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x825af724
	if (ctx.cr6.lt) goto loc_825AF724;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
loc_825AF6F8:
	// lfs f0,0(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x825af714
	if (!ctx.cr6.lt) goto loc_825AF714;
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// bge 0x825af6f8
	if (!ctx.cr0.lt) goto loc_825AF6F8;
loc_825AF714:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x825af724
	if (ctx.cr6.lt) goto loc_825AF724;
	// cmpwi cr6,r31,5
	ctx.cr6.Compare<i32>(ctx.r31.s32, 5, ctx.xer);
	// blt cr6,0x825af66c
	if (ctx.cr6.lt) goto loc_825AF66C;
loc_825AF724:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r27,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r27.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x822f3f54
	ctx.lr = 0x825AF738;
	__restfpr_28(ctx, base);
	// b 0x822f33b0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825B4080) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stb r10,28(r31)
	REX_STORE_U8(ctx.r31.u32 + 28, ctx.r10.u8);
	// bl 0x82193308
	ctx.lr = 0x825B40A8;
	sub_82193308(ctx, base);
	// stw r3,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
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

DEFINE_REX_FUNC(sub_825B4EB0) {
	REX_FUNC_PROLOGUE();
	// lwz r11,160(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 160);
	// addi r11,r11,17
	ctx.r11.s64 = ctx.r11.s64 + 17;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825B5DC8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f333c
	ctx.lr = 0x825B5DD0;
	__savegprlr_17(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// bl 0x825b4f48
	ctx.lr = 0x825B5DE0;
	sub_825B4F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.Compare<u32>(ctx.r3.u32, 3, ctx.xer);
	// bge cr6,0x825b623c
	if (!ctx.cr6.lt) goto loc_825B623C;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r9,r1,104
	ctx.r9.s64 = ctx.r1.s64 + 104;
	// addi r8,r1,108
	ctx.r8.s64 = ctx.r1.s64 + 108;
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// lfs f0,-31160(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -31160);
	ctx.f0.f64 = f64(temp.f32);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// stfs f0,108(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,108
	ctx.r5.s64 = ctx.r1.s64 + 108;
	// lfs f13,-19520(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -19520);
	ctx.f13.f64 = f64(temp.f32);
	// addi r11,r1,100
	ctx.r11.s64 = ctx.r1.s64 + 100;
	// stfs f13,104(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f13,96(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lvlx v0,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r10,r1,108
	ctx.r10.s64 = ctx.r1.s64 + 108;
	// lvlx v5,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lvlx v13,0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r9,r1,100
	ctx.r9.s64 = ctx.r1.s64 + 100;
	// lvlx v6,0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// stfs f0,108(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// vrlimi128 v0,v5,4,3
	simde_mm_store_ps(ctx.v0.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v5.f32), 57), 4));
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// vrlimi128 v13,v6,4,3
	simde_mm_store_ps(ctx.v13.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v6.f32), 57), 4));
	// lfs f13,-19524(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -19524);
	ctx.f13.f64 = f64(temp.f32);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// stfs f13,104(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// vrlimi128 v0,v13,3,2
	simde_mm_store_ps(ctx.v0.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v13.f32), 78), 3));
	// lfs f13,-19528(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -19528);
	ctx.f13.f64 = f64(temp.f32);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// stfs f13,100(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lvlx v4,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r10,r1,104
	ctx.r10.s64 = ctx.r1.s64 + 104;
	// lvlx v11,0,r6
	temp.u32 = ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor v30,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// lvlx v3,0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r9,r1,100
	ctx.r9.s64 = ctx.r1.s64 + 100;
	// lfs f13,-19532(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -19532);
	ctx.f13.f64 = f64(temp.f32);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lvlx v12,0,r7
	temp.u32 = ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vrlimi128 v11,v4,4,3
	simde_mm_store_ps(ctx.v11.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v4.f32), 57), 4));
	// stfs f13,100(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// vrlimi128 v12,v3,4,3
	simde_mm_store_ps(ctx.v12.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v3.f32), 57), 4));
	// stfs f0,104(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stfs f0,108(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lfs f13,-19536(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -19536);
	ctx.f13.f64 = f64(temp.f32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// stfs f13,96(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// vrlimi128 v12,v11,3,2
	simde_mm_store_ps(ctx.v12.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v11.f32), 78), 3));
	// lvlx v2,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r10,r1,108
	ctx.r10.s64 = ctx.r1.s64 + 108;
	// lvlx v10,0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r8,r1,100
	ctx.r8.s64 = ctx.r1.s64 + 100;
	// lvlx v9,0,r5
	temp.u32 = ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lfs f10,-26344(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -26344);
	ctx.f10.f64 = f64(temp.f32);
	// addi r11,r1,104
	ctx.r11.s64 = ctx.r1.s64 + 104;
	// lvlx v1,0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vrlimi128 v9,v2,4,3
	simde_mm_store_ps(ctx.v9.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v2.f32), 57), 4));
	// stfs f10,104(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// vrlimi128 v10,v1,4,3
	simde_mm_store_ps(ctx.v10.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v1.f32), 57), 4));
	// stfs f0,108(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// vor v29,v12,v12
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_load_si128((simde__m128i*)ctx.v12.u8));
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f0,100(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lvlx v7,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lvlx v0,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vrlimi128 v10,v9,3,2
	simde_mm_store_ps(ctx.v10.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v9.f32), 78), 3));
	// vrlimi128 v7,v0,4,3
	simde_mm_store_ps(ctx.v7.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v0.f32), 57), 4));
	// lvlx v8,0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lwz r11,120(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
	// lvlx v0,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor v28,v10,v10
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_load_si128((simde__m128i*)ctx.v10.u8));
	// vrlimi128 v8,v0,4,3
	simde_mm_store_ps(ctx.v8.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v0.f32), 57), 4));
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// vrlimi128 v8,v7,3,2
	simde_mm_store_ps(ctx.v8.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v7.f32), 78), 3));
	// vor v27,v8,v8
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_load_si128((simde__m128i*)ctx.v8.u8));
	// ble cr6,0x825b6234
	if (!ctx.cr6.gt) goto loc_825B6234;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r8,116(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 116);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// addi r11,r11,-19568
	ctx.r11.s64 = ctx.r11.s64 + -19568;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// li r4,16
	ctx.r4.s64 = 16;
	// lfs f0,11052(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 11052);
	ctx.f0.f64 = f64(temp.f32);
	// lvx128 v4,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f11,-1128(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -1128);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f12,-20000(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -20000);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f13,-1140(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -1140);
	ctx.f13.f64 = f64(temp.f32);
	// lvx128 v5,r4,r11
	ea = (ctx.r4.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_825B5F68:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x825b6224
	if (ctx.cr6.eq) goto loc_825B6224;
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// vmrghw v12,v30,v28
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v28.u32), simde_mm_load_si128((simde__m128i*)ctx.v30.u32)));
	// vmrghw v11,v29,v27
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v27.u32), simde_mm_load_si128((simde__m128i*)ctx.v29.u32)));
	// addi r8,r3,17
	ctx.r8.s64 = ctx.r3.s64 + 17;
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + ctx.r31.u64;
	// vmrglw v10,v30,v28
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v28.u32), simde_mm_load_si128((simde__m128i*)ctx.v30.u32)));
	// vmrglw v9,v29,v27
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v27.u32), simde_mm_load_si128((simde__m128i*)ctx.v29.u32)));
	// addi r10,r3,25
	ctx.r10.s64 = ctx.r3.s64 + 25;
	// addi r7,r3,28
	ctx.r7.s64 = ctx.r3.s64 + 28;
	// stfs f10,112(r1)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// rlwinm r24,r10,3,0,28
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// vmrghw v3,v12,v11
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), simde_mm_load_si128((simde__m128i*)ctx.v12.u32)));
	// rlwinm r23,r8,3,0,28
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// vmrglw v2,v12,v11
	simde_mm_store_si128((simde__m128i*)ctx.v2.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), simde_mm_load_si128((simde__m128i*)ctx.v12.u32)));
	// rlwinm r25,r7,3,0,28
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// vmrghw v1,v10,v9
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), simde_mm_load_si128((simde__m128i*)ctx.v10.u32)));
	// rlwinm r5,r6,31,1,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7FFFFFFF;
	// vmrglw v31,v10,v9
	simde_mm_store_si128((simde__m128i*)ctx.v31.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), simde_mm_load_si128((simde__m128i*)ctx.v10.u32)));
	// li r10,0
	ctx.r10.s64 = 0;
loc_825B5FC0:
	// lwzx r7,r23,r31
	ctx.r7.u64 = REX_LOAD_U32(ctx.r23.u32 + ctx.r31.u32);
	// rlwinm r8,r11,31,1,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// lwzx r29,r24,r31
	ctx.r29.u64 = REX_LOAD_U32(ctx.r24.u32 + ctx.r31.u32);
	// addi r20,r1,116
	ctx.r20.s64 = ctx.r1.s64 + 116;
	// lwz r4,140(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 140);
	// mullw r7,r6,r7
	ctx.r7.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r7.s32);
	// lwzx r27,r25,r31
	ctx.r27.u64 = REX_LOAD_U32(ctx.r25.u32 + ctx.r31.u32);
	// vmrghw v6,v12,v11
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), simde_mm_load_si128((simde__m128i*)ctx.v12.u32)));
	// lwz r28,204(r9)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r9.u32 + 204);
	// lwz r30,228(r9)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r9.u32 + 228);
	// lwz r21,0(r22)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// lwz r26,4(r22)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r22.u32 + 4);
	// mullw r29,r5,r29
	ctx.r29.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r29.s32);
	// add r7,r7,r4
	ctx.r7.u64 = ctx.r7.u64 + ctx.r4.u64;
	// mullw r27,r5,r27
	ctx.r27.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r27.s32);
	// add r29,r29,r8
	ctx.r29.u64 = ctx.r29.u64 + ctx.r8.u64;
	// add r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 + ctx.r11.u64;
	// add r8,r27,r8
	ctx.r8.u64 = ctx.r27.u64 + ctx.r8.u64;
	// mullw r4,r21,r6
	ctx.r4.s64 = static_cast<i64>(ctx.r21.s32) * static_cast<i64>(ctx.r6.s32);
	// lbzx r29,r29,r28
	ctx.r29.u64 = REX_LOAD_U8(ctx.r29.u32 + ctx.r28.u32);
	// lbz r21,0(r7)
	ctx.r21.u64 = REX_LOAD_U8(ctx.r7.u32 + 0);
	// lbzx r8,r8,r30
	ctx.r8.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r30.u32);
	// std r21,128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 128, ctx.r21.u64);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// addi r19,r1,120
	ctx.r19.s64 = ctx.r1.s64 + 120;
	// addi r18,r1,124
	ctx.r18.s64 = ctx.r1.s64 + 124;
	// addi r17,r1,112
	ctx.r17.s64 = ctx.r1.s64 + 112;
	// add r4,r4,r26
	ctx.r4.u64 = ctx.r4.u64 + ctx.r26.u64;
	// std r30,136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 136, ctx.r30.u64);
	// addi r30,r1,160
	ctx.r30.s64 = ctx.r1.s64 + 160;
	// std r29,144(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 144, ctx.r29.u64);
	// add r8,r4,r10
	ctx.r8.u64 = ctx.r4.u64 + ctx.r10.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lfd f9,128(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f9,f9
	ctx.fpscr.DisableFlushMode();
	ctx.f9.f64 = f64(ctx.f9.s64);
	// lfd f8,136(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 136);
	// lfd f7,144(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 144);
	// fcfid f8,f8
	ctx.f8.f64 = f64(ctx.f8.s64);
	// fcfid f7,f7
	ctx.f7.f64 = f64(ctx.f7.s64);
	// frsp f9,f9
	ctx.f9.f64 = f64(f32(ctx.f9.f64));
	// frsp f8,f8
	ctx.f8.f64 = f64(f32(ctx.f8.f64));
	// frsp f7,f7
	ctx.f7.f64 = f64(f32(ctx.f7.f64));
	// fmsubs f9,f9,f13,f11
	ctx.f9.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f13.f64, -ctx.f11.f64)));
	// stfs f9,116(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmsubs f9,f8,f13,f12
	ctx.f9.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f13.f64, -ctx.f12.f64)));
	// stfs f9,120(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmsubs f9,f7,f13,f12
	ctx.f9.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f13.f64, -ctx.f12.f64)));
	// stfs f9,124(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lvlx v8,0,r19
	temp.u32 = ctx.r19.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvlx v7,0,r17
	temp.u32 = ctx.r17.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvlx v0,0,r20
	temp.u32 = ctx.r20.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvlx v13,0,r18
	temp.u32 = ctx.r18.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vrlimi128 v0,v8,4,3
	simde_mm_store_ps(ctx.v0.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v8.f32), 57), 4));
	// vrlimi128 v13,v7,4,3
	simde_mm_store_ps(ctx.v13.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v7.f32), 57), 4));
	// vmrghw v8,v10,v9
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), simde_mm_load_si128((simde__m128i*)ctx.v10.u32)));
	// vmrglw v7,v10,v9
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), simde_mm_load_si128((simde__m128i*)ctx.v10.u32)));
	// vrlimi128 v0,v13,3,2
	simde_mm_store_ps(ctx.v0.f32, simde_mm_blend_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_permute_ps(simde_mm_load_ps(ctx.v13.f32), 78), 3));
	// vmrglw v13,v12,v11
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), simde_mm_load_si128((simde__m128i*)ctx.v12.u32)));
	// stvx v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum4fp128 v6,v0,v6
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v6.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v6.f32), 0xFF));
	// vmsum4fp128 v8,v0,v8
	simde_mm_store_ps(ctx.v8.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v8.f32), 0xFF));
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// vmsum4fp128 v13,v0,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32), 0xFF));
	// vmsum4fp128 v0,v0,v7
	simde_mm_store_ps(ctx.v0.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v7.f32), 0xFF));
	// vmrghw v8,v6,v8
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), simde_mm_load_si128((simde__m128i*)ctx.v6.u32)));
	// vmrghw v0,v13,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), simde_mm_load_si128((simde__m128i*)ctx.v13.u32)));
	// vmrghw v0,v8,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), simde_mm_load_si128((simde__m128i*)ctx.v8.u32)));
	// stvx v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaxfp v0,v4,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_max_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vminfp v0,v5,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_min_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v0.f32)));
	// addi r30,r1,160
	ctx.r30.s64 = ctx.r1.s64 + 160;
	// stvx v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f9,160(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,172(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f8.f64 = f64(temp.f32);
	// fmuls f9,f9,f0
	ctx.f9.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// lfs f7,164(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f7.f64 = f64(temp.f32);
	// fmuls f8,f8,f0
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// lfs f6,168(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f6.f64 = f64(temp.f32);
	// fmuls f7,f7,f0
	ctx.f7.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f6,f6,f0
	ctx.f6.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fctidz f9,f9
	ctx.f9.s64 = std::isnan(ctx.f9.f64) ? i64(0x8000000000000000ULL) : (ctx.f9.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f9.f64));
	// stfiwx f9,0,r4
	REX_STORE_U32(ctx.r4.u32, ctx.f9.u32);
	// fctidz f9,f8
	ctx.f9.s64 = std::isnan(ctx.f8.f64) ? i64(0x8000000000000000ULL) : (ctx.f8.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f8.f64));
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// fctidz f8,f7
	ctx.f8.s64 = std::isnan(ctx.f7.f64) ? i64(0x8000000000000000ULL) : (ctx.f7.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f7.f64));
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// fctidz f7,f6
	ctx.f7.s64 = std::isnan(ctx.f6.f64) ? i64(0x8000000000000000ULL) : (ctx.f6.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f6.f64));
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r30,r1,84
	ctx.r30.s64 = ctx.r1.s64 + 84;
	// stfiwx f9,0,r30
	REX_STORE_U32(ctx.r30.u32, ctx.f9.u32);
	// lwz r30,84(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// addi r29,r1,88
	ctx.r29.s64 = ctx.r1.s64 + 88;
	// rlwimi r4,r30,8,0,23
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r4.u64 & 0xFFFFFFFF000000FF);
	// stfiwx f8,0,r29
	REX_STORE_U32(ctx.r29.u32, ctx.f8.u32);
	// lwz r30,88(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// addi r29,r1,92
	ctx.r29.s64 = ctx.r1.s64 + 92;
	// rlwimi r30,r4,8,0,23
	ctx.r30.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r30.u64 & 0xFFFFFFFF000000FF);
	// stfiwx f7,0,r29
	REX_STORE_U32(ctx.r29.u32, ctx.f7.u32);
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// rlwimi r4,r30,8,0,23
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r4.u64 & 0xFFFFFFFF000000FF);
	// stw r4,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r4.u32);
	// lbz r7,1(r7)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r7.u32 + 1);
	// std r7,152(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 152, ctx.r7.u64);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lfd f9,152(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 152);
	// fcfid f9,f9
	ctx.f9.f64 = f64(ctx.f9.s64);
	// frsp f9,f9
	ctx.f9.f64 = f64(f32(ctx.f9.f64));
	// fmsubs f9,f9,f13,f11
	ctx.f9.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f13.f64, -ctx.f11.f64)));
	// stfs f9,176(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lvx128 v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// vmsum4fp128 v13,v0,v3
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v13.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v3.f32), 0xFF));
	// vmsum4fp128 v7,v0,v1
	simde_mm_store_ps(ctx.v7.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v1.f32), 0xFF));
	// vmsum4fp128 v8,v0,v2
	simde_mm_store_ps(ctx.v8.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v2.f32), 0xFF));
	// vmsum4fp128 v0,v0,v31
	simde_mm_store_ps(ctx.v0.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v31.f32), 0xFF));
	// vmrghw v13,v13,v7
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v7.u32), simde_mm_load_si128((simde__m128i*)ctx.v13.u32)));
	// vmrghw v0,v8,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), simde_mm_load_si128((simde__m128i*)ctx.v8.u32)));
	// vmrghw v0,v13,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), simde_mm_load_si128((simde__m128i*)ctx.v13.u32)));
	// vmaxfp v0,v4,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_max_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vminfp v0,v5,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_min_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v0.f32)));
	// stvx v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f9,160(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f9,f9,f0
	ctx.f9.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// lfs f8,172(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f8.f64 = f64(temp.f32);
	// fmuls f8,f8,f0
	ctx.f8.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// lfs f7,164(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f7.f64 = f64(temp.f32);
	// fmuls f7,f7,f0
	ctx.f7.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// lfs f6,168(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f6.f64 = f64(temp.f32);
	// fmuls f6,f6,f0
	ctx.f6.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fctidz f9,f9
	ctx.f9.s64 = std::isnan(ctx.f9.f64) ? i64(0x8000000000000000ULL) : (ctx.f9.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f9.f64));
	// stfiwx f9,0,r7
	REX_STORE_U32(ctx.r7.u32, ctx.f9.u32);
	// lwz r7,96(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// fctidz f9,f8
	ctx.f9.s64 = std::isnan(ctx.f8.f64) ? i64(0x8000000000000000ULL) : (ctx.f8.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f8.f64));
	// fctidz f8,f7
	ctx.f8.s64 = std::isnan(ctx.f7.f64) ? i64(0x8000000000000000ULL) : (ctx.f7.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f7.f64));
	// fctidz f7,f6
	ctx.f7.s64 = std::isnan(ctx.f6.f64) ? i64(0x8000000000000000ULL) : (ctx.f6.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f6.f64));
	// stfiwx f9,0,r4
	REX_STORE_U32(ctx.r4.u32, ctx.f9.u32);
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// addi r30,r1,104
	ctx.r30.s64 = ctx.r1.s64 + 104;
	// rlwimi r7,r4,8,0,23
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r7.u64 & 0xFFFFFFFF000000FF);
	// stfiwx f8,0,r30
	REX_STORE_U32(ctx.r30.u32, ctx.f8.u32);
	// lwz r4,104(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// addi r30,r1,108
	ctx.r30.s64 = ctx.r1.s64 + 108;
	// rlwimi r4,r7,8,0,23
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r4.u64 & 0xFFFFFFFF000000FF);
	// stfiwx f7,0,r30
	REX_STORE_U32(ctx.r30.u32, ctx.f7.u32);
	// lwz r7,108(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// rlwimi r7,r4,8,0,23
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r7.u64 & 0xFFFFFFFF000000FF);
	// stw r7,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r7.u32);
	// lwz r8,116(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 116);
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x825b5fc0
	if (ctx.cr6.lt) goto loc_825B5FC0;
loc_825B6224:
	// lwz r11,120(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmplw cr6,r6,r11
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x825b5f68
	if (ctx.cr6.lt) goto loc_825B5F68;
loc_825B6234:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825b6240
	goto loc_825B6240;
loc_825B623C:
	// li r3,997
	ctx.r3.s64 = 997;
loc_825B6240:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x822f338c
	__restgprlr_17(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82614CD0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3348
	ctx.lr = 0x82614CD8;
	__savegprlr_20(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82615080
	if (ctx.cr6.eq) goto loc_82615080;
	// lwz r11,352(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 352);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82615080
	if (ctx.cr6.eq) goto loc_82615080;
	// bl 0x82613f88
	ctx.lr = 0x82614CF8;
	sub_82613F88(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.Compare<i32>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x82614ee4
	if (!ctx.cr6.eq) goto loc_82614EE4;
	// lwz r11,4(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lis r10,22101
	ctx.r10.s64 = 1448411136;
	// li r24,0
	ctx.r24.s64 = 0;
	// ori r31,r10,22857
	ctx.r31.u64 = ctx.r10.u64 | 22857;
	// li r23,0
	ctx.r23.s64 = 0;
	// li r21,0
	ctx.r21.s64 = 0;
	// lwz r3,16(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r22,0
	ctx.r22.s64 = 0;
	// li r20,0
	ctx.r20.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpw cr6,r3,r31
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r31.s32, ctx.xer);
	// beq cr6,0x82614d64
	if (ctx.cr6.eq) goto loc_82614D64;
	// lis r31,12338
	ctx.r31.s64 = 808583168;
	// ori r31,r31,13385
	ctx.r31.u64 = ctx.r31.u64 | 13385;
	// cmpw cr6,r3,r31
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r31.s32, ctx.xer);
	// beq cr6,0x82614d64
	if (ctx.cr6.eq) goto loc_82614D64;
	// lis r31,12849
	ctx.r31.s64 = 842072064;
	// ori r31,r31,22105
	ctx.r31.u64 = ctx.r31.u64 | 22105;
	// cmpw cr6,r3,r31
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r31.s32, ctx.xer);
	// bne cr6,0x82614e34
	if (!ctx.cr6.eq) goto loc_82614E34;
loc_82614D64:
	// lwz r24,32(r9)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// lwz r8,36(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 36);
	// srawi r7,r24,1
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r24.s32 >> 1;
	// lwz r11,48(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 48);
	// lwz r10,52(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 52);
	// addze r23,r7
	temp.s64 = ctx.r7.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r23.s64 = temp.s64;
	// lwz r6,24(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// srawi r8,r8,1
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 1;
	// lwz r7,28(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// mr r21,r23
	ctx.r21.u64 = ctx.r23.u64;
	// addze r29,r8
	temp.s64 = ctx.r8.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r29.s64 = temp.s64;
	// mullw r10,r10,r11
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// srawi r8,r29,1
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r29.s32 >> 1;
	// addze r22,r8
	temp.s64 = ctx.r8.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r22.s64 = temp.s64;
	// srawi r8,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 1;
	// mr r20,r22
	ctx.r20.u64 = ctx.r22.u64;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// bne cr6,0x82614df0
	if (!ctx.cr6.eq) goto loc_82614DF0;
	// mullw r5,r7,r8
	ctx.r5.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r8.s32);
	// srawi r5,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r5.s64 = ctx.r5.s32 >> 1;
	// rlwinm r3,r10,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addze r5,r5
	temp.s64 = ctx.r5.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r5.u32;
	ctx.r5.s64 = temp.s64;
	// srawi r31,r6,1
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1) != 0);
	ctx.r31.s64 = ctx.r6.s32 >> 1;
	// add r30,r10,r3
	ctx.r30.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addze r3,r31
	temp.s64 = ctx.r31.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r3.s64 = temp.s64;
	// srawi r31,r30,2
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x3) != 0);
	ctx.r31.s64 = ctx.r30.s32 >> 2;
	// mullw r7,r7,r11
	ctx.r7.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r11.s32);
	// addze r31,r31
	temp.s64 = ctx.r31.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r31.s64 = temp.s64;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// add r6,r31,r3
	ctx.r6.u64 = ctx.r31.u64 + ctx.r3.u64;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 + ctx.r5.u64;
	// b 0x82614e34
	goto loc_82614E34;
loc_82614DF0:
	// srawi r5,r7,1
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1) != 0);
	ctx.r5.s64 = ctx.r7.s32 >> 1;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addze r5,r5
	temp.s64 = ctx.r5.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r5.u32;
	ctx.r5.s64 = temp.s64;
	// srawi r3,r6,1
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1) != 0);
	ctx.r3.s64 = ctx.r6.s32 >> 1;
	// addi r31,r5,1
	ctx.r31.s64 = ctx.r5.s64 + 1;
	// addze r5,r3
	temp.s64 = ctx.r3.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r3.u32;
	ctx.r5.s64 = temp.s64;
	// mullw r3,r31,r8
	ctx.r3.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r8.s32);
	// rlwinm r31,r10,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r7,r7,r11
	ctx.r7.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r11.s32);
	// add r31,r10,r31
	ctx.r31.u64 = ctx.r10.u64 + ctx.r31.u64;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// srawi r31,r31,2
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x3) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 2;
	// addze r6,r31
	temp.s64 = ctx.r31.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r6.s64 = temp.s64;
	// add r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 + ctx.r5.u64;
	// add r5,r5,r3
	ctx.r5.u64 = ctx.r5.u64 + ctx.r3.u64;
	// add r6,r6,r3
	ctx.r6.u64 = ctx.r6.u64 + ctx.r3.u64;
	// add r10,r5,r10
	ctx.r10.u64 = ctx.r5.u64 + ctx.r10.u64;
loc_82614E34:
	// lwz r31,356(r9)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r9.u32 + 356);
	// add r30,r7,r4
	ctx.r30.u64 = ctx.r7.u64 + ctx.r4.u64;
	// add r28,r10,r4
	ctx.r28.u64 = ctx.r10.u64 + ctx.r4.u64;
	// add r26,r6,r4
	ctx.r26.u64 = ctx.r6.u64 + ctx.r4.u64;
	// rlwinm r27,r11,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r25,r8,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x82614e78
	if (!ctx.cr6.gt) goto loc_82614E78;
loc_82614E54:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822f4110
	ctx.lr = 0x82614E64;
	sub_822F4110(ctx, base);
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// add r30,r27,r30
	ctx.r30.u64 = ctx.r27.u64 + ctx.r30.u64;
	// add r31,r24,r31
	ctx.r31.u64 = ctx.r24.u64 + ctx.r31.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x82614e54
	if (!ctx.cr6.eq) goto loc_82614E54;
loc_82614E78:
	// cmpwi cr6,r22,0
	ctx.cr6.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// ble cr6,0x82614ea8
	if (!ctx.cr6.gt) goto loc_82614EA8;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
loc_82614E84:
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822f4110
	ctx.lr = 0x82614E94;
	sub_822F4110(ctx, base);
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
	// add r28,r25,r28
	ctx.r28.u64 = ctx.r25.u64 + ctx.r28.u64;
	// add r31,r23,r31
	ctx.r31.u64 = ctx.r23.u64 + ctx.r31.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x82614e84
	if (!ctx.cr6.eq) goto loc_82614E84;
loc_82614EA8:
	// cmpwi cr6,r20,0
	ctx.cr6.Compare<i32>(ctx.r20.s32, 0, ctx.xer);
	// ble cr6,0x82615074
	if (!ctx.cr6.gt) goto loc_82615074;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
loc_82614EB4:
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822f4110
	ctx.lr = 0x82614EC4;
	sub_822F4110(ctx, base);
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
	// add r26,r25,r26
	ctx.r26.u64 = ctx.r25.u64 + ctx.r26.u64;
	// add r31,r21,r31
	ctx.r31.u64 = ctx.r21.u64 + ctx.r31.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x82614eb4
	if (!ctx.cr6.eq) goto loc_82614EB4;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x822f3398
	__restgprlr_20(ctx, base);
	return;
loc_82614EE4:
	// cmpwi cr6,r3,2
	ctx.cr6.Compare<i32>(ctx.r3.s32, 2, ctx.xer);
	// bne cr6,0x82615080
	if (!ctx.cr6.eq) goto loc_82615080;
	// lwz r31,4(r9)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r8,32(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// lwz r11,48(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 48);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lhz r10,14(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 14);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// mullw r8,r8,r10
	ctx.r8.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r10.s32);
	// addi r8,r8,31
	ctx.r8.s64 = ctx.r8.s64 + 31;
	// rlwinm r8,r8,0,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0;
	// srawi r8,r8,3
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 3;
	// addze r27,r8
	temp.s64 = ctx.r8.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r27.s64 = temp.s64;
	// bgt cr6,0x82614f24
	if (ctx.cr6.gt) goto loc_82614F24;
	// neg r3,r11
	ctx.r3.s64 = static_cast<i64>(-ctx.r11.u64);
	// ble cr6,0x82614f2c
	if (!ctx.cr6.gt) goto loc_82614F2C;
loc_82614F24:
	// li r7,1
	ctx.r7.s64 = 1;
	// b 0x82614f30
	goto loc_82614F30;
loc_82614F2C:
	// li r7,-1
	ctx.r7.s64 = -1;
loc_82614F30:
	// mullw r11,r3,r10
	ctx.r11.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r10.s32);
	// lwz r8,36(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 36);
	// addi r11,r11,31
	ctx.r11.s64 = ctx.r11.s64 + 31;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// srawi r11,r11,3
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r11,r11,r7
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r7.s32);
	// srawi r7,r8,1
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 1;
	// addze r30,r7
	temp.s64 = ctx.r7.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r30.s64 = temp.s64;
	// bne cr6,0x82614f7c
	if (!ctx.cr6.eq) goto loc_82614F7C;
	// lwz r7,16(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r7,3
	ctx.cr6.Compare<u32>(ctx.r7.u32, 3, ctx.xer);
	// bgt cr6,0x82614f7c
	if (ctx.cr6.gt) goto loc_82614F7C;
	// lwz r7,8(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// ble cr6,0x82614f7c
	if (!ctx.cr6.gt) goto loc_82614F7C;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82614F7C:
	// lwz r28,356(r9)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r9.u32 + 356);
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x82614fe0
	if (!ctx.cr6.eq) goto loc_82614FE0;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82614fac
	if (!ctx.cr6.eq) goto loc_82614FAC;
	// lwz r8,24(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// lwz r9,28(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// mullw r10,r8,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r10.s32);
	// srawi r10,r10,3
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// mullw r9,r9,r11
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r11.s32);
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// b 0x8261503c
	goto loc_8261503C;
loc_82614FAC:
	// lwz r7,52(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 52);
	// lwz r6,28(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// srawi r5,r7,31
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r5.s64 = ctx.r7.s32 >> 31;
	// lwz r9,24(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// xor r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 ^ ctx.r5.u64;
	// mullw r10,r9,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r10.s32);
	// subf r9,r5,r7
	ctx.r9.u64 = ctx.r7.u64 - ctx.r5.u64;
	// srawi r10,r10,3
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// subf r7,r6,r9
	ctx.r7.u64 = ctx.r9.u64 - ctx.r6.u64;
	// addze r9,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r9.s64 = temp.s64;
	// subf r10,r8,r7
	ctx.r10.u64 = ctx.r7.u64 - ctx.r8.u64;
	// mullw r10,r10,r11
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// b 0x8261503c
	goto loc_8261503C;
loc_82614FE0:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82615008
	if (!ctx.cr6.eq) goto loc_82615008;
	// lwz r8,24(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// lwz r9,28(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// mullw r10,r8,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r10.s32);
	// srawi r10,r10,3
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// addi r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 1;
	// addze r9,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r9.s64 = temp.s64;
	// mullw r10,r8,r11
	ctx.r10.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r11.s32);
	// b 0x8261503c
	goto loc_8261503C;
loc_82615008:
	// lwz r7,52(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 52);
	// lwz r6,28(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// srawi r5,r7,31
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r5.s64 = ctx.r7.s32 >> 31;
	// lwz r3,24(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// subfic r9,r6,1
	ctx.xer.ca = ctx.r6.u32 <= 1;
	ctx.r9.u64 = static_cast<u64>(1) - ctx.r6.u64;
	// xor r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 ^ ctx.r5.u64;
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// subf r9,r5,r7
	ctx.r9.u64 = ctx.r7.u64 - ctx.r5.u64;
	// mullw r10,r3,r10
	ctx.r10.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r10.s32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// srawi r8,r10,3
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 3;
	// mullw r10,r9,r11
	ctx.r10.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r11.s32);
	// addze r9,r8
	temp.s64 = ctx.r8.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r9.s64 = temp.s64;
loc_8261503C:
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r29,r11,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r31,r10,r4
	ctx.r31.u64 = ctx.r10.u64 + ctx.r4.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x82615074
	if (!ctx.cr6.gt) goto loc_82615074;
loc_82615050:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f4110
	ctx.lr = 0x82615060;
	sub_822F4110(ctx, base);
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
	// add r31,r29,r31
	ctx.r31.u64 = ctx.r29.u64 + ctx.r31.u64;
	// add r28,r28,r27
	ctx.r28.u64 = ctx.r28.u64 + ctx.r27.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x82615050
	if (!ctx.cr6.eq) goto loc_82615050;
loc_82615074:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x822f3398
	__restgprlr_20(ctx, base);
	return;
loc_82615080:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x822f3398
	__restgprlr_20(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82623318) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x82623320;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// stw r11,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82623360
	if (!ctx.cr6.gt) goto loc_82623360;
loc_82623344:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82623278
	ctx.lr = 0x82623350;
	sub_82623278(ctx, base);
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82623344
	if (ctx.cr6.lt) goto loc_82623344;
loc_82623360:
	// lwz r3,92(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82625810) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x82625818;
	__savegprlr_14(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r4,28(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// stw r6,44(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 44, ctx.r6.u32);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// stw r7,52(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 52, ctx.r7.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blt cr6,0x82625a74
	if (ctx.cr6.lt) goto loc_82625A74;
	// rlwinm r9,r6,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r6,r7,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r9,r5
	ctx.r8.u64 = ctx.r9.u64 + ctx.r5.u64;
	// add r6,r7,r6
	ctx.r6.u64 = ctx.r7.u64 + ctx.r6.u64;
	// addi r9,r5,6
	ctx.r9.s64 = ctx.r5.s64 + 6;
	// srawi r6,r6,4
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xF) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 4;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addze r6,r6
	temp.s64 = ctx.r6.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r6.u32;
	ctx.r6.s64 = temp.s64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r5,r6,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// li r31,4
	ctx.r31.s64 = 4;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// stw r6,-160(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -160, ctx.r6.u32);
	// add r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 + ctx.r5.u64;
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// addi r8,r8,6
	ctx.r8.s64 = ctx.r8.s64 + 6;
	// subf r29,r6,r7
	ctx.r29.u64 = ctx.r7.u64 - ctx.r6.u64;
loc_82625878:
	// lbz r6,-6(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + -6);
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// lbz r7,-6(r9)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r9.u32 + -6);
	// lbz r4,-5(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + -5);
	// lbz r5,-5(r9)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r9.u32 + -5);
	// subf r7,r7,r6
	ctx.r7.u64 = ctx.r6.u64 - ctx.r7.u64;
	// lbz r30,-4(r11)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r11.u32 + -4);
	// subf r5,r5,r4
	ctx.r5.u64 = ctx.r4.u64 - ctx.r5.u64;
	// lbz r6,-4(r9)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r9.u32 + -4);
	// srawi r4,r7,31
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r4.s64 = ctx.r7.s32 >> 31;
	// lbz r27,-3(r11)
	ctx.r27.u64 = REX_LOAD_U8(ctx.r11.u32 + -3);
	// srawi r26,r5,31
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7FFFFFFF) != 0);
	ctx.r26.s64 = ctx.r5.s32 >> 31;
	// lbz r28,-3(r9)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r9.u32 + -3);
	// subf r6,r6,r30
	ctx.r6.u64 = ctx.r30.u64 - ctx.r6.u64;
	// lbz r30,-2(r9)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r9.u32 + -2);
	// lbz r25,-2(r11)
	ctx.r25.u64 = REX_LOAD_U8(ctx.r11.u32 + -2);
	// xor r22,r5,r26
	ctx.r22.u64 = ctx.r5.u64 ^ ctx.r26.u64;
	// xor r7,r7,r4
	ctx.r7.u64 = ctx.r7.u64 ^ ctx.r4.u64;
	// lbz r23,-1(r11)
	ctx.r23.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// subf r28,r28,r27
	ctx.r28.u64 = ctx.r27.u64 - ctx.r28.u64;
	// lbz r24,-1(r9)
	ctx.r24.u64 = REX_LOAD_U8(ctx.r9.u32 + -1);
	// srawi r27,r6,31
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7FFFFFFF) != 0);
	ctx.r27.s64 = ctx.r6.s32 >> 31;
	// lbz r21,1(r9)
	ctx.r21.u64 = REX_LOAD_U8(ctx.r9.u32 + 1);
	// subf r25,r30,r25
	ctx.r25.u64 = ctx.r25.u64 - ctx.r30.u64;
	// lbz r19,1(r11)
	ctx.r19.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// subf r5,r4,r7
	ctx.r5.u64 = ctx.r7.u64 - ctx.r4.u64;
	// lbz r18,-6(r8)
	ctx.r18.u64 = REX_LOAD_U8(ctx.r8.u32 + -6);
	// subf r30,r26,r22
	ctx.r30.u64 = ctx.r22.u64 - ctx.r26.u64;
	// lbz r7,-6(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + -6);
	// xor r6,r6,r27
	ctx.r6.u64 = ctx.r6.u64 ^ ctx.r27.u64;
	// lbz r26,-5(r10)
	ctx.r26.u64 = REX_LOAD_U8(ctx.r10.u32 + -5);
	// srawi r20,r28,31
	ctx.xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x7FFFFFFF) != 0);
	ctx.r20.s64 = ctx.r28.s32 >> 31;
	// lbz r4,-5(r8)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r8.u32 + -5);
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// lbz r17,-4(r8)
	ctx.r17.u64 = REX_LOAD_U8(ctx.r8.u32 + -4);
	// subf r30,r27,r6
	ctx.r30.u64 = ctx.r6.u64 - ctx.r27.u64;
	// lbz r16,-3(r8)
	ctx.r16.u64 = REX_LOAD_U8(ctx.r8.u32 + -3);
	// xor r28,r28,r20
	ctx.r28.u64 = ctx.r28.u64 ^ ctx.r20.u64;
	// lbz r6,-3(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + -3);
	// srawi r22,r25,31
	ctx.xer.ca = (ctx.r25.s32 < 0) & ((ctx.r25.u32 & 0x7FFFFFFF) != 0);
	ctx.r22.s64 = ctx.r25.s32 >> 31;
	// lbz r27,-2(r8)
	ctx.r27.u64 = REX_LOAD_U8(ctx.r8.u32 + -2);
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// lbz r14,-2(r10)
	ctx.r14.u64 = REX_LOAD_U8(ctx.r10.u32 + -2);
	// subf r24,r24,r23
	ctx.r24.u64 = ctx.r23.u64 - ctx.r24.u64;
	// lbz r23,-4(r10)
	ctx.r23.u64 = REX_LOAD_U8(ctx.r10.u32 + -4);
	// subf r30,r20,r28
	ctx.r30.u64 = ctx.r28.u64 - ctx.r20.u64;
	// xor r28,r25,r22
	ctx.r28.u64 = ctx.r25.u64 ^ ctx.r22.u64;
	// srawi r15,r24,31
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x7FFFFFFF) != 0);
	ctx.r15.s64 = ctx.r24.s32 >> 31;
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// subf r21,r21,r19
	ctx.r21.u64 = ctx.r19.u64 - ctx.r21.u64;
	// subf r30,r22,r28
	ctx.r30.u64 = ctx.r28.u64 - ctx.r22.u64;
	// xor r28,r24,r15
	ctx.r28.u64 = ctx.r24.u64 ^ ctx.r15.u64;
	// srawi r25,r21,31
	ctx.xer.ca = (ctx.r21.s32 < 0) & ((ctx.r21.u32 & 0x7FFFFFFF) != 0);
	ctx.r25.s64 = ctx.r21.s32 >> 31;
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// subf r7,r18,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r18.u64;
	// subf r30,r15,r28
	ctx.r30.u64 = ctx.r28.u64 - ctx.r15.u64;
	// xor r28,r21,r25
	ctx.r28.u64 = ctx.r21.u64 ^ ctx.r25.u64;
	// srawi r24,r7,31
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r24.s64 = ctx.r7.s32 >> 31;
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// subf r4,r4,r26
	ctx.r4.u64 = ctx.r26.u64 - ctx.r4.u64;
	// subf r30,r25,r28
	ctx.r30.u64 = ctx.r28.u64 - ctx.r25.u64;
	// xor r7,r7,r24
	ctx.r7.u64 = ctx.r7.u64 ^ ctx.r24.u64;
	// srawi r26,r4,31
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7FFFFFFF) != 0);
	ctx.r26.s64 = ctx.r4.s32 >> 31;
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// subf r23,r17,r23
	ctx.r23.u64 = ctx.r23.u64 - ctx.r17.u64;
	// subf r30,r24,r7
	ctx.r30.u64 = ctx.r7.u64 - ctx.r24.u64;
	// xor r7,r4,r26
	ctx.r7.u64 = ctx.r4.u64 ^ ctx.r26.u64;
	// srawi r28,r23,31
	ctx.xer.ca = (ctx.r23.s32 < 0) & ((ctx.r23.u32 & 0x7FFFFFFF) != 0);
	ctx.r28.s64 = ctx.r23.s32 >> 31;
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// subf r6,r16,r6
	ctx.r6.u64 = ctx.r6.u64 - ctx.r16.u64;
	// subf r30,r26,r7
	ctx.r30.u64 = ctx.r7.u64 - ctx.r26.u64;
	// xor r7,r23,r28
	ctx.r7.u64 = ctx.r23.u64 ^ ctx.r28.u64;
	// srawi r4,r6,31
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7FFFFFFF) != 0);
	ctx.r4.s64 = ctx.r6.s32 >> 31;
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// subf r30,r28,r7
	ctx.r30.u64 = ctx.r7.u64 - ctx.r28.u64;
	// xor r7,r6,r4
	ctx.r7.u64 = ctx.r6.u64 ^ ctx.r4.u64;
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// subf r30,r4,r7
	ctx.r30.u64 = ctx.r7.u64 - ctx.r4.u64;
	// subf r7,r27,r14
	ctx.r7.u64 = ctx.r14.u64 - ctx.r27.u64;
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// srawi r6,r7,31
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 31;
	// xor r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 ^ ctx.r6.u64;
	// lbz r4,-1(r8)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r8.u32 + -1);
	// lbz r28,-1(r10)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r10.u32 + -1);
	// subf r30,r6,r7
	ctx.r30.u64 = ctx.r7.u64 - ctx.r6.u64;
	// lbz r27,1(r8)
	ctx.r27.u64 = REX_LOAD_U8(ctx.r8.u32 + 1);
	// subf r6,r4,r28
	ctx.r6.u64 = ctx.r28.u64 - ctx.r4.u64;
	// lbz r7,1(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// lbz r30,0(r10)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// srawi r28,r6,31
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7FFFFFFF) != 0);
	ctx.r28.s64 = ctx.r6.s32 >> 31;
	// lbz r4,0(r8)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// subf r7,r27,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r27.u64;
	// lbz r26,0(r11)
	ctx.r26.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// xor r6,r6,r28
	ctx.r6.u64 = ctx.r6.u64 ^ ctx.r28.u64;
	// lbz r27,0(r9)
	ctx.r27.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// srawi r25,r7,31
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r25.s64 = ctx.r7.s32 >> 31;
	// subf r4,r4,r30
	ctx.r4.u64 = ctx.r30.u64 - ctx.r4.u64;
	// subf r30,r28,r6
	ctx.r30.u64 = ctx.r6.u64 - ctx.r28.u64;
	// xor r7,r7,r25
	ctx.r7.u64 = ctx.r7.u64 ^ ctx.r25.u64;
	// srawi r24,r4,31
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7FFFFFFF) != 0);
	ctx.r24.s64 = ctx.r4.s32 >> 31;
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// subf r27,r27,r26
	ctx.r27.u64 = ctx.r26.u64 - ctx.r27.u64;
	// subf r30,r25,r7
	ctx.r30.u64 = ctx.r7.u64 - ctx.r25.u64;
	// xor r7,r4,r24
	ctx.r7.u64 = ctx.r4.u64 ^ ctx.r24.u64;
	// srawi r6,r27,31
	ctx.xer.ca = (ctx.r27.s32 < 0) & ((ctx.r27.u32 & 0x7FFFFFFF) != 0);
	ctx.r6.s64 = ctx.r27.s32 >> 31;
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// subf r30,r24,r7
	ctx.r30.u64 = ctx.r7.u64 - ctx.r24.u64;
	// xor r7,r27,r6
	ctx.r7.u64 = ctx.r27.u64 ^ ctx.r6.u64;
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// subf r30,r6,r7
	ctx.r30.u64 = ctx.r7.u64 - ctx.r6.u64;
	// add r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 + ctx.r30.u64;
	// add r3,r5,r3
	ctx.r3.u64 = ctx.r5.u64 + ctx.r3.u64;
	// cmpw cr6,r3,r29
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r29.s32, ctx.xer);
	// bge cr6,0x82625a70
	if (!ctx.cr6.lt) goto loc_82625A70;
	// lwz r7,-160(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -160);
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// add r29,r29,r7
	ctx.r29.u64 = ctx.r29.u64 + ctx.r7.u64;
	// lwz r7,28(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 28);
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lwz r7,44(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 44);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// bne cr6,0x82625878
	if (!ctx.cr6.eq) goto loc_82625878;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
loc_82625A70:
	// lwz r3,52(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 52);
loc_82625A74:
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82635448) {
	REX_FUNC_PROLOGUE();
	// lwz r11,27988(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 27988);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82635484
	if (ctx.cr6.eq) goto loc_82635484;
	// lwz r11,31544(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 31544);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82635484
	if (!ctx.cr6.eq) goto loc_82635484;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r10,1416(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1416);
	// addi r11,r11,-8968
	ctx.r11.s64 = ctx.r11.s64 + -8968;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r11,28436(r3)
	REX_STORE_U32(ctx.r3.u32 + 28436, ctx.r11.u32);
	// stw r11,28440(r3)
	REX_STORE_U32(ctx.r3.u32 + 28440, ctx.r11.u32);
	// blr 
	return;
loc_82635484:
	// lwz r10,1416(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1416);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r11,r11,-8968
	ctx.r11.s64 = ctx.r11.s64 + -8968;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// stw r11,28436(r3)
	REX_STORE_U32(ctx.r3.u32 + 28436, ctx.r11.u32);
	// stw r11,28440(r3)
	REX_STORE_U32(ctx.r3.u32 + 28440, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82636388) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f335c
	ctx.lr = 0x82636390;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r10,r27,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x2;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stw r11,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// addi r25,r11,-8744
	ctx.r25.s64 = ctx.r11.s64 + -8744;
	// beq cr6,0x826363ec
	if (ctx.cr6.eq) goto loc_826363EC;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lwz r3,31552(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 31552);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82617cb8
	ctx.lr = 0x826363DC;
	sub_82617CB8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x826363ec
	if (!ctx.cr6.eq) goto loc_826363EC;
	// addi r11,r25,12
	ctx.r11.s64 = ctx.r25.s64 + 12;
	// stw r11,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
loc_826363EC:
	// rlwinm r11,r27,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82636418
	if (ctx.cr6.eq) goto loc_82636418;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lwz r3,31552(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 31552);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82617cb8
	ctx.lr = 0x8263640C;
	sub_82617CB8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82636418
	if (ctx.cr6.eq) goto loc_82636418;
	// stw r25,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r25.u32);
loc_82636418:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33ac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82639A00) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x82639A08;
	__savegprlr_14(ctx, base);
	// stwu r1,-704(r1)
	ea = -704 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r7,r4,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r8,r4,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 + ctx.r7.u64;
	// add r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 + ctx.r8.u64;
	// add r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 + ctx.r9.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r1,40
	ctx.r10.s64 = ctx.r1.s64 + 40;
	// rlwinm r23,r4,1,0,30
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r22,r4,2,0,29
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r21,r4,3,0,28
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// mulli r20,r4,14
	ctx.r20.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(14));
	// li r31,8
	ctx.r31.s64 = 8;
	// rlwinm r19,r7,1,0,30
	ctx.r19.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r18,r8,1,0,30
	ctx.r18.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r17,r9,2,0,29
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
loc_82639A4C:
	// lhzx r9,r23,r11
	ctx.r9.u64 = REX_LOAD_U16(ctx.r23.u32 + ctx.r11.u32);
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// lhzx r7,r22,r11
	ctx.r7.u64 = REX_LOAD_U16(ctx.r22.u32 + ctx.r11.u32);
	// lhzx r6,r18,r11
	ctx.r6.u64 = REX_LOAD_U16(ctx.r18.u32 + ctx.r11.u32);
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// lhzx r4,r17,r11
	ctx.r4.u64 = REX_LOAD_U16(ctx.r17.u32 + ctx.r11.u32);
	// extsh r9,r7
	ctx.r9.s64 = ctx.r7.s16;
	// lhz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// extsh r7,r6
	ctx.r7.s64 = ctx.r6.s16;
	// lhzx r30,r20,r11
	ctx.r30.u64 = REX_LOAD_U16(ctx.r20.u32 + ctx.r11.u32);
	// extsh r6,r4
	ctx.r6.s64 = ctx.r4.s16;
	// lhzx r29,r19,r11
	ctx.r29.u64 = REX_LOAD_U16(ctx.r19.u32 + ctx.r11.u32);
	// extsh r4,r3
	ctx.r4.s64 = ctx.r3.s16;
	// lhzx r28,r21,r11
	ctx.r28.u64 = REX_LOAD_U16(ctx.r21.u32 + ctx.r11.u32);
	// extsh r3,r30
	ctx.r3.s64 = ctx.r30.s16;
	// extsh r30,r29
	ctx.r30.s64 = ctx.r29.s16;
	// extsh r29,r28
	ctx.r29.s64 = ctx.r28.s16;
	// subf r27,r8,r6
	ctx.r27.u64 = ctx.r6.u64 - ctx.r8.u64;
	// add r26,r7,r9
	ctx.r26.u64 = ctx.r7.u64 + ctx.r9.u64;
	// subf r28,r7,r9
	ctx.r28.u64 = ctx.r9.u64 - ctx.r7.u64;
	// subf r9,r3,r4
	ctx.r9.u64 = ctx.r4.u64 - ctx.r3.u64;
	// add r25,r6,r8
	ctx.r25.u64 = ctx.r6.u64 + ctx.r8.u64;
	// subf r7,r27,r28
	ctx.r7.u64 = ctx.r28.u64 - ctx.r27.u64;
	// add r6,r27,r28
	ctx.r6.u64 = ctx.r27.u64 + ctx.r28.u64;
	// subf r8,r30,r29
	ctx.r8.u64 = ctx.r29.u64 - ctx.r30.u64;
	// add r24,r29,r30
	ctx.r24.u64 = ctx.r29.u64 + ctx.r30.u64;
	// add r3,r3,r4
	ctx.r3.u64 = ctx.r3.u64 + ctx.r4.u64;
	// rlwinm r28,r9,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r4,r25,r26
	ctx.r4.u64 = ctx.r26.u64 - ctx.r25.u64;
	// add r30,r25,r26
	ctx.r30.u64 = ctx.r25.u64 + ctx.r26.u64;
	// rlwinm r25,r9,2,0,29
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r28
	ctx.r9.u64 = ctx.r9.u64 + ctx.r28.u64;
	// rlwinm r26,r7,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r27,r8,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r9,r26,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r26.u64;
	// rlwinm r26,r8,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r29,r24,r3
	ctx.r29.u64 = ctx.r24.u64 + ctx.r3.u64;
	// add r8,r8,r26
	ctx.r8.u64 = ctx.r8.u64 + ctx.r26.u64;
	// rlwinm r26,r7,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r16,r6,1,0,30
	ctx.r16.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r7,r26
	ctx.r7.u64 = ctx.r7.u64 + ctx.r26.u64;
	// rlwinm r26,r6,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r3,r3,r24
	ctx.r3.u64 = ctx.r24.u64 - ctx.r3.u64;
	// add r6,r6,r26
	ctx.r6.u64 = ctx.r6.u64 + ctx.r26.u64;
	// add r28,r30,r29
	ctx.r28.u64 = ctx.r30.u64 + ctx.r29.u64;
	// add r6,r6,r27
	ctx.r6.u64 = ctx.r6.u64 + ctx.r27.u64;
	// rlwinm r26,r4,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// neg r24,r3
	ctx.r24.s64 = static_cast<i64>(-ctx.r3.u64);
	// rlwinm r27,r28,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// add r26,r4,r26
	ctx.r26.u64 = ctx.r4.u64 + ctx.r26.u64;
	// rlwinm r24,r24,3,0,28
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 3) & 0xFFFFFFF8;
	// add r27,r28,r27
	ctx.r27.u64 = ctx.r28.u64 + ctx.r27.u64;
	// subf r28,r26,r24
	ctx.r28.u64 = ctx.r24.u64 - ctx.r26.u64;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r28,2
	ctx.r26.s64 = ctx.r28.s64 + 2;
	// srawi r28,r27,1
	ctx.xer.ca = (ctx.r27.s32 < 0) & ((ctx.r27.u32 & 0x1) != 0);
	ctx.r28.s64 = ctx.r27.s32 >> 1;
	// add r7,r7,r25
	ctx.r7.u64 = ctx.r7.u64 + ctx.r25.u64;
	// subf r8,r8,r16
	ctx.r8.u64 = ctx.r16.u64 - ctx.r8.u64;
	// subf r30,r30,r29
	ctx.r30.u64 = ctx.r29.u64 - ctx.r30.u64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r28,-8(r10)
	REX_STORE_U32(ctx.r10.u32 + -8, ctx.r28.u32);
	// addi r28,r7,1
	ctx.r28.s64 = ctx.r7.s64 + 1;
	// rlwinm r29,r8,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r28,r28,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r27,r6,r28
	ctx.r27.u64 = ctx.r28.u64 - ctx.r6.u64;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// srawi r27,r27,3
	ctx.xer.ca = (ctx.r27.s32 < 0) & ((ctx.r27.u32 & 0x7) != 0);
	ctx.r27.s64 = ctx.r27.s32 >> 3;
	// srawi r26,r26,2
	ctx.xer.ca = (ctx.r26.s32 < 0) & ((ctx.r26.u32 & 0x3) != 0);
	ctx.r26.s64 = ctx.r26.s32 >> 2;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r28,r9,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r27,-4(r10)
	REX_STORE_U32(ctx.r10.u32 + -4, ctx.r27.u32);
	// rlwinm r27,r4,3,0,28
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r26,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r26.u32);
	// add r26,r6,r7
	ctx.r26.u64 = ctx.r6.u64 + ctx.r7.u64;
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r6,r9,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r25,r8,r7
	ctx.r25.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r28,r9,r28
	ctx.r28.u64 = ctx.r9.u64 + ctx.r28.u64;
	// rlwinm r4,r3,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r7,r30,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r9,r6
	ctx.r6.u64 = ctx.r9.u64 + ctx.r6.u64;
	// add r8,r8,r29
	ctx.r8.u64 = ctx.r8.u64 + ctx.r29.u64;
	// subf r9,r25,r28
	ctx.r9.u64 = ctx.r28.u64 - ctx.r25.u64;
	// add r4,r3,r4
	ctx.r4.u64 = ctx.r3.u64 + ctx.r4.u64;
	// add r8,r6,r8
	ctx.r8.u64 = ctx.r6.u64 + ctx.r8.u64;
	// add r7,r30,r7
	ctx.r7.u64 = ctx.r30.u64 + ctx.r7.u64;
	// addi r6,r9,4
	ctx.r6.s64 = ctx.r9.s64 + 4;
	// subf r9,r4,r27
	ctx.r9.u64 = ctx.r27.u64 - ctx.r4.u64;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// srawi r6,r6,3
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 3;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// srawi r7,r7,1
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 1;
	// srawi r8,r8,3
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 3;
	// srawi r9,r9,2
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// srawi r4,r26,3
	ctx.xer.ca = (ctx.r26.s32 < 0) & ((ctx.r26.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r26.s32 >> 3;
	// stw r6,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r6.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// stw r7,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r7.u32);
	// stw r8,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r8.u32);
	// stw r9,16(r10)
	REX_STORE_U32(ctx.r10.u32 + 16, ctx.r9.u32);
	// stw r4,20(r10)
	REX_STORE_U32(ctx.r10.u32 + 20, ctx.r4.u32);
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// bne cr6,0x82639a4c
	if (!ctx.cr6.eq) goto loc_82639A4C;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r9,r5,32
	ctx.r9.s64 = ctx.r5.s64 + 32;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r14,r11,-7952
	ctx.r14.s64 = ctx.r11.s64 + -7952;
loc_82639C00:
	// rlwinm r11,r6,6,24,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 6) & 0xC0;
	// lwz r4,128(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 128);
	// lwz r8,-32(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + -32);
	// add r11,r11,r14
	ctx.r11.u64 = ctx.r11.u64 + ctx.r14.u64;
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// add r27,r4,r8
	ctx.r27.u64 = ctx.r4.u64 + ctx.r8.u64;
	// lwz r5,96(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 96);
	// subf r8,r8,r4
	ctx.r8.u64 = ctx.r4.u64 - ctx.r8.u64;
	// lwz r3,-64(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + -64);
	// add r28,r5,r7
	ctx.r28.u64 = ctx.r5.u64 + ctx.r7.u64;
	// lwz r31,32(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 32);
	// lwz r30,64(r10)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 64);
	// subf r26,r5,r7
	ctx.r26.u64 = ctx.r7.u64 - ctx.r5.u64;
	// lwz r4,60(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// lwz r29,160(r10)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r10.u32 + 160);
	// subf r7,r31,r30
	ctx.r7.u64 = ctx.r30.u64 - ctx.r31.u64;
	// lwz r17,24(r11)
	ctx.r17.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// add r25,r30,r31
	ctx.r25.u64 = ctx.r30.u64 + ctx.r31.u64;
	// add r24,r29,r3
	ctx.r24.u64 = ctx.r29.u64 + ctx.r3.u64;
	// lwz r19,28(r11)
	ctx.r19.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// add r30,r27,r28
	ctx.r30.u64 = ctx.r27.u64 + ctx.r28.u64;
	// lwz r15,32(r11)
	ctx.r15.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// stw r4,16(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 16, ctx.r4.u32);
	// subf r4,r27,r28
	ctx.r4.u64 = ctx.r28.u64 - ctx.r27.u64;
	// subf r31,r24,r25
	ctx.r31.u64 = ctx.r25.u64 - ctx.r24.u64;
	// lwz r18,36(r11)
	ctx.r18.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// add r28,r17,r4
	ctx.r28.u64 = ctx.r17.u64 + ctx.r4.u64;
	// lwz r20,44(r11)
	ctx.r20.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// subf r5,r29,r3
	ctx.r5.u64 = ctx.r3.u64 - ctx.r29.u64;
	// lwz r16,40(r11)
	ctx.r16.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// add r3,r8,r26
	ctx.r3.u64 = ctx.r8.u64 + ctx.r26.u64;
	// lwz r21,56(r11)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// srawi r17,r28,2
	ctx.xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x3) != 0);
	ctx.r17.s64 = ctx.r28.s32 >> 2;
	// lwz r22,48(r11)
	ctx.r22.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// subf r8,r8,r26
	ctx.r8.u64 = ctx.r26.u64 - ctx.r8.u64;
	// lwz r23,52(r11)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// add r28,r19,r31
	ctx.r28.u64 = ctx.r19.u64 + ctx.r31.u64;
	// add r29,r25,r24
	ctx.r29.u64 = ctx.r25.u64 + ctx.r24.u64;
	// add r26,r15,r7
	ctx.r26.u64 = ctx.r15.u64 + ctx.r7.u64;
	// add r25,r18,r3
	ctx.r25.u64 = ctx.r18.u64 + ctx.r3.u64;
	// add r16,r16,r5
	ctx.r16.u64 = ctx.r16.u64 + ctx.r5.u64;
	// add r24,r20,r8
	ctx.r24.u64 = ctx.r20.u64 + ctx.r8.u64;
	// srawi r28,r28,2
	ctx.xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x3) != 0);
	ctx.r28.s64 = ctx.r28.s32 >> 2;
	// srawi r20,r26,1
	ctx.xer.ca = (ctx.r26.s32 < 0) & ((ctx.r26.u32 & 0x1) != 0);
	ctx.r20.s64 = ctx.r26.s32 >> 1;
	// srawi r26,r25,2
	ctx.xer.ca = (ctx.r25.s32 < 0) & ((ctx.r25.u32 & 0x3) != 0);
	ctx.r26.s64 = ctx.r25.s32 >> 2;
	// srawi r25,r16,1
	ctx.xer.ca = (ctx.r16.s32 < 0) & ((ctx.r16.u32 & 0x1) != 0);
	ctx.r25.s64 = ctx.r16.s32 >> 1;
	// srawi r19,r24,2
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x3) != 0);
	ctx.r19.s64 = ctx.r24.s32 >> 2;
	// subf r24,r8,r25
	ctx.r24.u64 = ctx.r25.u64 - ctx.r8.u64;
	// subf r25,r26,r3
	ctx.r25.u64 = ctx.r3.u64 - ctx.r26.u64;
	// subf r26,r19,r8
	ctx.r26.u64 = ctx.r8.u64 - ctx.r19.u64;
	// rlwinm r27,r4,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r24,r5
	ctx.r8.u64 = ctx.r24.u64 + ctx.r5.u64;
	// add r5,r26,r5
	ctx.r5.u64 = ctx.r26.u64 + ctx.r5.u64;
	// subf r24,r20,r3
	ctx.r24.u64 = ctx.r3.u64 - ctx.r20.u64;
	// add r27,r28,r27
	ctx.r27.u64 = ctx.r28.u64 + ctx.r27.u64;
	// add r28,r30,r29
	ctx.r28.u64 = ctx.r30.u64 + ctx.r29.u64;
	// rlwinm r26,r31,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r25,r7
	ctx.r3.u64 = ctx.r25.u64 + ctx.r7.u64;
	// subf r30,r30,r29
	ctx.r30.u64 = ctx.r29.u64 - ctx.r30.u64;
	// subf r7,r7,r24
	ctx.r7.u64 = ctx.r24.u64 - ctx.r7.u64;
	// add r29,r21,r8
	ctx.r29.u64 = ctx.r21.u64 + ctx.r8.u64;
	// subf r26,r26,r17
	ctx.r26.u64 = ctx.r17.u64 - ctx.r26.u64;
	// add r25,r29,r7
	ctx.r25.u64 = ctx.r29.u64 + ctx.r7.u64;
	// subf r31,r31,r27
	ctx.r31.u64 = ctx.r27.u64 - ctx.r31.u64;
	// add r27,r22,r3
	ctx.r27.u64 = ctx.r22.u64 + ctx.r3.u64;
	// subf r4,r4,r26
	ctx.r4.u64 = ctx.r26.u64 - ctx.r4.u64;
	// add r26,r23,r5
	ctx.r26.u64 = ctx.r23.u64 + ctx.r5.u64;
	// srawi r24,r27,1
	ctx.xer.ca = (ctx.r27.s32 < 0) & ((ctx.r27.u32 & 0x1) != 0);
	ctx.r24.s64 = ctx.r27.s32 >> 1;
	// srawi r27,r26,1
	ctx.xer.ca = (ctx.r26.s32 < 0) & ((ctx.r26.u32 & 0x1) != 0);
	ctx.r27.s64 = ctx.r26.s32 >> 1;
	// srawi r26,r25,2
	ctx.xer.ca = (ctx.r25.s32 < 0) & ((ctx.r25.u32 & 0x3) != 0);
	ctx.r26.s64 = ctx.r25.s32 >> 2;
	// rlwinm r3,r3,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r27,r3
	ctx.r3.u64 = ctx.r27.u64 + ctx.r3.u64;
	// subf r5,r24,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r24.u64;
	// lwz r29,16(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 16);
	// subf r29,r7,r29
	ctx.r29.u64 = ctx.r29.u64 - ctx.r7.u64;
	// add r25,r29,r8
	ctx.r25.u64 = ctx.r29.u64 + ctx.r8.u64;
	// subf r29,r7,r26
	ctx.r29.u64 = ctx.r26.u64 - ctx.r7.u64;
	// srawi r26,r25,2
	ctx.xer.ca = (ctx.r25.s32 < 0) & ((ctx.r25.u32 & 0x3) != 0);
	ctx.r26.s64 = ctx.r25.s32 >> 2;
	// add r29,r29,r8
	ctx.r29.u64 = ctx.r29.u64 + ctx.r8.u64;
	// subf r27,r26,r8
	ctx.r27.u64 = ctx.r8.u64 - ctx.r26.u64;
	// add r7,r27,r7
	ctx.r7.u64 = ctx.r27.u64 + ctx.r7.u64;
	// lwz r26,12(r11)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r27,8(r11)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// lwz r25,0(r11)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mullw r22,r26,r29
	ctx.r22.s64 = static_cast<i64>(ctx.r26.s32) * static_cast<i64>(ctx.r29.s32);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r24,20(r11)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// add r20,r11,r28
	ctx.r20.u64 = ctx.r11.u64 + ctx.r28.u64;
	// add r24,r24,r30
	ctx.r24.u64 = ctx.r24.u64 + ctx.r30.u64;
	// mullw r11,r8,r5
	ctx.r11.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r5.s32);
	// mullw r23,r27,r4
	ctx.r23.s64 = static_cast<i64>(ctx.r27.s32) * static_cast<i64>(ctx.r4.s32);
	// srawi r11,r11,16
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 16;
	// mullw r24,r24,r25
	ctx.r24.s64 = static_cast<i64>(ctx.r24.s32) * static_cast<i64>(ctx.r25.s32);
	// srawi r21,r23,16
	ctx.xer.ca = (ctx.r23.s32 < 0) & ((ctx.r23.u32 & 0xFFFF) != 0);
	ctx.r21.s64 = ctx.r23.s32 >> 16;
	// mullw r8,r8,r7
	ctx.r8.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r7.s32);
	// srawi r22,r22,16
	ctx.xer.ca = (ctx.r22.s32 < 0) & ((ctx.r22.u32 & 0xFFFF) != 0);
	ctx.r22.s64 = ctx.r22.s32 >> 16;
	// srawi r23,r24,16
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0xFFFF) != 0);
	ctx.r23.s64 = ctx.r24.s32 >> 16;
	// srawi r24,r8,16
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFFFF) != 0);
	ctx.r24.s64 = ctx.r8.s32 >> 16;
	// mullw r27,r27,r31
	ctx.r27.s64 = static_cast<i64>(ctx.r27.s32) * static_cast<i64>(ctx.r31.s32);
	// add r8,r21,r4
	ctx.r8.u64 = ctx.r21.u64 + ctx.r4.u64;
	// add r4,r23,r30
	ctx.r4.u64 = ctx.r23.u64 + ctx.r30.u64;
	// mullw r19,r26,r3
	ctx.r19.s64 = static_cast<i64>(ctx.r26.s32) * static_cast<i64>(ctx.r3.s32);
	// sth r8,0(r9)
	REX_STORE_U16(ctx.r9.u32 + 0, ctx.r8.u16);
	// sth r4,32(r9)
	REX_STORE_U16(ctx.r9.u32 + 32, ctx.r4.u16);
	// mullw r30,r20,r25
	ctx.r30.s64 = static_cast<i64>(ctx.r20.s32) * static_cast<i64>(ctx.r25.s32);
	// srawi r26,r27,16
	ctx.xer.ca = (ctx.r27.s32 < 0) & ((ctx.r27.u32 & 0xFFFF) != 0);
	ctx.r26.s64 = ctx.r27.s32 >> 16;
	// srawi r27,r19,16
	ctx.xer.ca = (ctx.r19.s32 < 0) & ((ctx.r19.u32 & 0xFFFF) != 0);
	ctx.r27.s64 = ctx.r19.s32 >> 16;
	// srawi r30,r30,16
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xFFFF) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 16;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r5,r22,r29
	ctx.r5.u64 = ctx.r22.u64 + ctx.r29.u64;
	// add r7,r24,r7
	ctx.r7.u64 = ctx.r24.u64 + ctx.r7.u64;
	// add r31,r26,r31
	ctx.r31.u64 = ctx.r26.u64 + ctx.r31.u64;
	// add r3,r27,r3
	ctx.r3.u64 = ctx.r27.u64 + ctx.r3.u64;
	// add r30,r30,r28
	ctx.r30.u64 = ctx.r30.u64 + ctx.r28.u64;
	// sth r11,-16(r9)
	REX_STORE_U16(ctx.r9.u32 + -16, ctx.r11.u16);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// sth r5,16(r9)
	REX_STORE_U16(ctx.r9.u32 + 16, ctx.r5.u16);
	// cmpwi cr6,r6,8
	ctx.cr6.Compare<i32>(ctx.r6.s32, 8, ctx.xer);
	// sth r7,48(r9)
	REX_STORE_U16(ctx.r9.u32 + 48, ctx.r7.u16);
	// sth r31,64(r9)
	REX_STORE_U16(ctx.r9.u32 + 64, ctx.r31.u16);
	// sth r3,80(r9)
	REX_STORE_U16(ctx.r9.u32 + 80, ctx.r3.u16);
	// sth r30,-32(r9)
	REX_STORE_U16(ctx.r9.u32 + -32, ctx.r30.u16);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// blt cr6,0x82639c00
	if (ctx.cr6.lt) goto loc_82639C00;
	// addi r1,r1,704
	ctx.r1.s64 = ctx.r1.s64 + 704;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82652FC8) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32155
	ctx.r11.s64 = -2107310080;
	// lis r5,-32121
	ctx.r5.s64 = -2105081856;
	// addi r11,r11,11432
	ctx.r11.s64 = ctx.r11.s64 + 11432;
	// lis r6,-32155
	ctx.r6.s64 = -2107310080;
	// lis r7,-32155
	ctx.r7.s64 = -2107310080;
	// lis r8,-32155
	ctx.r8.s64 = -2107310080;
	// lis r9,-32155
	ctx.r9.s64 = -2107310080;
	// stw r11,26808(r5)
	REX_STORE_U32(ctx.r5.u32 + 26808, ctx.r11.u32);
	// addi r11,r6,10248
	ctx.r11.s64 = ctx.r6.s64 + 10248;
	// lis r5,-32121
	ctx.r5.s64 = -2105081856;
	// lis r6,-32121
	ctx.r6.s64 = -2105081856;
	// lis r10,-32155
	ctx.r10.s64 = -2107310080;
	// stw r11,26792(r5)
	REX_STORE_U32(ctx.r5.u32 + 26792, ctx.r11.u32);
	// addi r11,r7,6744
	ctx.r11.s64 = ctx.r7.s64 + 6744;
	// lis r7,-32121
	ctx.r7.s64 = -2105081856;
	// stw r11,26788(r6)
	REX_STORE_U32(ctx.r6.u32 + 26788, ctx.r11.u32);
	// addi r11,r8,9208
	ctx.r11.s64 = ctx.r8.s64 + 9208;
	// lis r8,-32121
	ctx.r8.s64 = -2105081856;
	// stw r11,26816(r7)
	REX_STORE_U32(ctx.r7.u32 + 26816, ctx.r11.u32);
	// addi r11,r9,7968
	ctx.r11.s64 = ctx.r9.s64 + 7968;
	// lis r9,-32121
	ctx.r9.s64 = -2105081856;
	// stw r11,26804(r8)
	REX_STORE_U32(ctx.r8.u32 + 26804, ctx.r11.u32);
	// addi r11,r10,6472
	ctx.r11.s64 = ctx.r10.s64 + 6472;
	// stw r11,26800(r9)
	REX_STORE_U32(ctx.r9.u32 + 26800, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82654CC8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3358
	ctx.lr = 0x82654CD0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// bl 0x82653e88
	ctx.lr = 0x82654CF8;
	sub_82653E88(ctx, base);
	// addi r24,r24,8
	ctx.r24.s64 = ctx.r24.s64 + 8;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r6,r25,8
	ctx.r6.s64 = ctx.r25.s64 + 8;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x82653e88
	ctx.lr = 0x82654D20;
	sub_82653E88(ctx, base);
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r11,r30,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// add r24,r10,r24
	ctx.r24.u64 = ctx.r10.u64 + ctx.r24.u64;
	// add r25,r11,r25
	ctx.r25.u64 = ctx.r11.u64 + ctx.r25.u64;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r6,r25,8
	ctx.r6.s64 = ctx.r25.s64 + 8;
	// bl 0x82653e88
	ctx.lr = 0x82654D54;
	sub_82653E88(ctx, base);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r24,-8
	ctx.r4.s64 = ctx.r24.s64 + -8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82653e88
	ctx.lr = 0x82654D78;
	sub_82653E88(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82656FB0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f335c
	ctx.lr = 0x82656FB8;
	__savegprlr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// lwz r10,720(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 720);
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// rlwinm r26,r10,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// mullw r10,r26,r11
	ctx.r10.s64 = static_cast<i64>(ctx.r26.s32) * static_cast<i64>(ctx.r11.s32);
	// add r25,r10,r28
	ctx.r25.u64 = ctx.r10.u64 + ctx.r28.u64;
	// bne cr6,0x82657014
	if (!ctx.cr6.eq) goto loc_82657014;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82657010
	if (ctx.cr6.eq) goto loc_82657010;
	// srawi r9,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// lwz r10,2264(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 2264);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82657014
	if (ctx.cr6.eq) goto loc_82657014;
loc_82657010:
	// li r27,1
	ctx.r27.s64 = 1;
loc_82657014:
	// lwz r10,31544(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 31544);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8265704c
	if (ctx.cr6.eq) goto loc_8265704C;
	// stw r28,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r7,2548(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 2548);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r6,2544(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 2544);
	// bl 0x8263b580
	ctx.lr = 0x82657048;
	sub_8263B580(ctx, base);
	// b 0x82657078
	goto loc_82657078;
loc_8265704C:
	// lwz r10,724(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 724);
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// lwz r9,2544(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 2544);
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,2548(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 2548);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r27,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// stw r29,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// stw r30,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// bl 0x826531e0
	ctx.lr = 0x82657078;
	sub_826531E0(ctx, base);
loc_82657078:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x82657154
	if (ctx.cr6.eq) goto loc_82657154;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x82657154
	if (!ctx.cr6.eq) goto loc_82657154;
	// lwz r6,2544(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 2544);
	// rlwinm r8,r25,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r8,r6
	ctx.r11.u64 = ctx.r8.u64 + ctx.r6.u64;
	// lhz r11,-2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + -2);
	// extsh r7,r11
	ctx.r7.s64 = ctx.r11.s16;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r7,16384
	ctx.cr6.Compare<i32>(ctx.r7.s32, 16384, ctx.xer);
	// bne cr6,0x826570b8
	if (!ctx.cr6.eq) goto loc_826570B8;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// b 0x826570d0
	goto loc_826570D0;
loc_826570B8:
	// lwz r9,2548(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 2548);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// subf r8,r7,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r7.u64;
	// lhz r9,-2(r9)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r9.u32 + -2);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// subf r9,r9,r11
	ctx.r9.u64 = ctx.r11.u64 - ctx.r9.u64;
loc_826570D0:
	// srawi r7,r9,31
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r9.s32 >> 31;
	// srawi r5,r8,31
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7FFFFFFF) != 0);
	ctx.r5.s64 = ctx.r8.s32 >> 31;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// xor r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 ^ ctx.r5.u64;
	// subf r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	// subf r8,r5,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r5.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// cmpwi cr6,r9,32
	ctx.cr6.Compare<i32>(ctx.r9.s32, 32, ctx.xer);
	// ble cr6,0x82657100
	if (!ctx.cr6.gt) goto loc_82657100;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x822f33ac
	__restgprlr_25(ctx, base);
	return;
loc_82657100:
	// subf r9,r26,r25
	ctx.r9.u64 = ctx.r25.u64 - ctx.r26.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r8,r9,r6
	ctx.r8.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r6.u32);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// cmpwi cr6,r8,16384
	ctx.cr6.Compare<i32>(ctx.r8.s32, 16384, ctx.xer);
	// beq cr6,0x8265712c
	if (ctx.cr6.eq) goto loc_8265712C;
	// lwz r7,2548(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 2548);
	// subf r10,r8,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r8.u64;
	// lhzx r9,r9,r7
	ctx.r9.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r7.u32);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// subf r11,r9,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r9.u64;
loc_8265712C:
	// srawi r9,r11,31
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// srawi r8,r10,31
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// subf r11,r9,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r9.u64;
	// subf r10,r8,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r8.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpwi cr6,r11,32
	ctx.cr6.Compare<i32>(ctx.r11.s32, 32, ctx.xer);
	// bgt cr6,0x82657158
	if (ctx.cr6.gt) goto loc_82657158;
loc_82657154:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82657158:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x822f33ac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82660CB0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r10,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// stw r10,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// bl 0x82660bb8
	ctx.lr = 0x82660CF8;
	sub_82660BB8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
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

DEFINE_REX_FUNC(sub_826613A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3344
	ctx.lr = 0x826613B0;
	__savegprlr_19(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// subf r10,r30,r5
	ctx.r10.u64 = ctx.r5.u64 - ctx.r30.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// lwz r11,720(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 720);
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// rlwinm r26,r11,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,6804(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 6804);
	// rlwinm r11,r10,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r10,1380(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// addi r29,r26,16
	ctx.r29.s64 = ctx.r26.s64 + 16;
	// lwz r4,7804(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 7804);
	// mullw r10,r10,r30
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r30.s32);
	// lwz r7,6808(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 6808);
	// mullw r9,r29,r30
	ctx.r9.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r30.s32);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// add r24,r3,r10
	ctx.r24.u64 = ctx.r3.u64 + ctx.r10.u64;
	// add r21,r4,r10
	ctx.r21.u64 = ctx.r4.u64 + ctx.r10.u64;
	// add r25,r6,r9
	ctx.r25.u64 = ctx.r6.u64 + ctx.r9.u64;
	// add r20,r7,r9
	ctx.r20.u64 = ctx.r7.u64 + ctx.r9.u64;
	// bne cr6,0x82661418
	if (!ctx.cr6.eq) goto loc_82661418;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// b 0x82661434
	goto loc_82661434;
loc_82661418:
	// lwz r9,1380(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// rlwinm r10,r29,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// add r25,r10,r25
	ctx.r25.u64 = ctx.r10.u64 + ctx.r25.u64;
	// add r20,r10,r20
	ctx.r20.u64 = ctx.r10.u64 + ctx.r20.u64;
	// add r24,r9,r24
	ctx.r24.u64 = ctx.r9.u64 + ctx.r24.u64;
	// add r21,r9,r21
	ctx.r21.u64 = ctx.r9.u64 + ctx.r21.u64;
loc_82661434:
	// lwz r10,724(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 724);
	// cmplw cr6,r5,r10
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82661454
	if (!ctx.cr6.eq) goto loc_82661454;
	// lwz r10,800(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 800);
	// rlwinm r9,r5,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
loc_82661454:
	// srawi r28,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r28.s64 = ctx.r11.s32 >> 1;
	// lwz r4,1380(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// srawi r11,r8,1
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 1;
	// rlwinm r27,r29,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r23,r11,0,0,30
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,7084(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7084);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// rlwinm r5,r4,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82661488;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mullw r11,r26,r30
	ctx.r11.s64 = static_cast<i64>(ctx.r26.s32) * static_cast<i64>(ctx.r30.s32);
	// lwz r9,6800(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 6800);
	// lwz r4,796(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 796);
	// lwz r10,6844(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 6844);
	// lwz r19,7084(r31)
	ctx.r19.u64 = REX_LOAD_U32(ctx.r31.u32 + 7084);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r22,r26,1,0,30
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r11,r9
	ctx.r6.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mullw r11,r4,r30
	ctx.r11.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r30.s32);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
	// rlwinm r5,r4,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mtctr r19
	ctx.ctr.u64 = ctx.r19.u64;
	// bctrl 
	ctx.lr = 0x826614C8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,2800(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2800);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x826614f8
	if (!ctx.cr6.eq) goto loc_826614F8;
	// lwz r4,1380(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// lwz r11,7084(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7084);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// rlwinm r5,r4,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x826614F8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_826614F8:
	// lwz r4,1380(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// add r6,r25,r29
	ctx.r6.u64 = ctx.r25.u64 + ctx.r29.u64;
	// lwz r11,7084(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7084);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// add r25,r4,r21
	ctx.r25.u64 = ctx.r4.u64 + ctx.r21.u64;
	// rlwinm r5,r4,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r4,r24
	ctx.r3.u64 = ctx.r4.u64 + ctx.r24.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82661520;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// rlwinm r8,r30,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r30,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,6800(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 6800);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// lwz r4,796(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 796);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// lwz r10,6844(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 6844);
	// mullw r11,r8,r26
	ctx.r11.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r26.s32);
	// lwz r30,7084(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 7084);
	// add r6,r11,r9
	ctx.r6.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mullw r11,r5,r4
	ctx.r11.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r4.s32);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
	// rlwinm r5,r4,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mtctr r30
	ctx.ctr.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x82661564;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,2800(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2800);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x82661594
	if (!ctx.cr6.eq) goto loc_82661594;
	// lwz r4,1380(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// lwz r11,7084(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7084);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// add r6,r20,r29
	ctx.r6.u64 = ctx.r20.u64 + ctx.r29.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// rlwinm r5,r4,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82661594;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82661594:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x822f3394
	__restgprlr_19(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8266ADC0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f333c
	ctx.lr = 0x8266ADC8;
	__savegprlr_17(ctx, base);
	// sth r8,-130(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -130, ctx.r8.u16);
	// addi r11,r1,-144
	ctx.r11.s64 = ctx.r1.s64 + -144;
	// stw r5,36(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// vspltish v13,1
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_set1_epi16(short(0x1)));
	// vspltish v12,4
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_set1_epi16(short(0x4)));
	// cmpwi cr6,r7,8
	ctx.cr6.Compare<i32>(ctx.r7.s32, 8, ctx.xer);
	// lvx128 v11,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// vsplth v11,v11,7
	simde_mm_store_si128((simde__m128i*)ctx.v11.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u16), simde_mm_set1_epi16(short(0x100))));
	// lwz r11,-30528(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -30528);
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rlwinm r11,r4,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// bne cr6,0x8266b110
	if (!ctx.cr6.eq) goto loc_8266B110;
	// rlwinm r8,r6,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lvx128 v10,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r3,16
	ctx.r7.s64 = ctx.r3.s64 + 16;
	// add r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 + ctx.r5.u64;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r4,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lvx128 v7,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rlwinm r7,r6,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r8,-368(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -368, ctx.r8.u32);
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// vperm v1,v10,v7,v0
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r31,r10,16
	ctx.r31.s64 = ctx.r10.s64 + 16;
	// lvx128 v9,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r9,r9,r3
	ctx.r9.u64 = ctx.r9.u64 + ctx.r3.u64;
	// stw r8,-360(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -360, ctx.r8.u32);
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// stw r7,-348(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -348, ctx.r7.u32);
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// lvx128 v6,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r9,16
	ctx.r4.s64 = ctx.r9.s64 + 16;
	// vperm v31,v9,v6,v0
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v6,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v8,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v10,v1,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v1.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// stw r8,-352(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -352, ctx.r8.u32);
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// stw r7,-356(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -356, ctx.r7.u32);
	// add r7,r5,r6
	ctx.r7.u64 = ctx.r5.u64 + ctx.r6.u64;
	// lvx128 v2,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v9,v31,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v31.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vperm v2,v8,v2,v0
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vslh v10,v10,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// stw r8,-344(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -344, ctx.r8.u32);
	// add r8,r11,r3
	ctx.r8.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r7,-364(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -364, ctx.r7.u32);
	// addi r7,r10,16
	ctx.r7.s64 = ctx.r10.s64 + 16;
	// add r10,r11,r9
	ctx.r10.u64 = ctx.r11.u64 + ctx.r9.u64;
	// vaddshs v8,v2,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// vslh v9,v9,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v9.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lvx128 v7,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lvx128 v29,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v5,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// addi r7,r11,16
	ctx.r7.s64 = ctx.r11.s64 + 16;
	// vperm v26,v6,v29,v0
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v4,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vslh v8,v8,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v8.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// lvx128 v30,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r9,16
	ctx.r8.s64 = ctx.r9.s64 + 16;
	// vperm v27,v7,v30,v0
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v3,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v28,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v6,v26,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v6.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// lvx128 v29,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm v28,v5,v28,v0
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vaddshs v8,v8,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// lvx128 v30,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v7,v27,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vperm v30,v4,v30,v0
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vslh v6,v6,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vperm v0,v3,v29,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vaddshs v5,v28,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v5.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// vslh v7,v7,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vaddshs v4,v30,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// vaddshs v0,v0,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v0.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v0.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// vslh v5,v5,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v4,v4,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v4.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v3,v0,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vaddshs v0,v10,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v0.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v13,v7,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v10,v9,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v9,v6,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v7,v5,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v6,v4,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v6.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v5,v3,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v5.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// addi r11,r1,-288
	ctx.r11.s64 = ctx.r1.s64 + -288;
	// vsrah v13,v13,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v13.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v11,v10,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v11.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// li r10,4
	ctx.r10.s64 = 4;
	// vsrah v0,v0,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v0.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// li r9,4
	ctx.r9.s64 = 4;
	// vsrah v10,v9,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// li r8,4
	ctx.r8.s64 = 4;
	// vpkshus v4,v13,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v13.s16)));
	// li r7,4
	ctx.r7.s64 = 4;
	// stvx v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,-240
	ctx.r11.s64 = ctx.r1.s64 + -240;
	// vpkshus v9,v0,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v0.s16), simde_mm_load_si128((simde__m128i*)ctx.v0.s16)));
	// vsrah v0,v8,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v0.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v13,v7,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v13.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vpkshus v3,v11,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// li r6,4
	ctx.r6.s64 = 4;
	// stvx v11,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,-336
	ctx.r11.s64 = ctx.r1.s64 + -336;
	// vsrah v11,v6,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v11.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v12,v5,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v12.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvx v10,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,-224
	ctx.r11.s64 = ctx.r1.s64 + -224;
	// vpkshus v10,v10,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// addi r4,r1,-336
	ctx.r4.s64 = ctx.r1.s64 + -336;
	// stvx v9,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,-256
	ctx.r11.s64 = ctx.r1.s64 + -256;
	// stvx v10,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,-304
	ctx.r11.s64 = ctx.r1.s64 + -304;
	// vpkshus v0,v0,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v0.s16), simde_mm_load_si128((simde__m128i*)ctx.v0.s16)));
	// addi r4,r1,-256
	ctx.r4.s64 = ctx.r1.s64 + -256;
	// stvx v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,-272
	ctx.r11.s64 = ctx.r1.s64 + -272;
	// vpkshus v13,v13,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v13.s16)));
	// addi r3,r1,-304
	ctx.r3.s64 = ctx.r1.s64 + -304;
	// stvx v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpkshus v0,v12,v12
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v12.s16), simde_mm_load_si128((simde__m128i*)ctx.v12.s16)));
	// li r4,4
	ctx.r4.s64 = 4;
	// stvx v11,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,-320
	ctx.r11.s64 = ctx.r1.s64 + -320;
	// vpkshus v11,v11,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// addi r31,r1,-272
	ctx.r31.s64 = ctx.r1.s64 + -272;
	// stvx v13,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r3,4
	ctx.r3.s64 = 4;
	// stvx v12,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,-288
	ctx.r11.s64 = ctx.r1.s64 + -288;
	// stvx v11,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r31,r1,-320
	ctx.r31.s64 = ctx.r1.s64 + -320;
	// stvx v4,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,-240
	ctx.r11.s64 = ctx.r1.s64 + -240;
	// stvx v0,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v3,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,4
	ctx.r11.s64 = 4;
	// stvewx v9,r0,r5
	ea = (ctx.r5.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v9.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r31,r1,-224
	ctx.r31.s64 = ctx.r1.s64 + -224;
	// lwz r5,36(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 36);
	// lvx128 v0,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r5,r11
	ea = (ctx.r5.u32 + ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r5,r1,-288
	ctx.r5.s64 = ctx.r1.s64 + -288;
	// lwz r11,-364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -364);
	// lvx128 v0,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r5,r1,-288
	ctx.r5.s64 = ctx.r1.s64 + -288;
	// lwz r11,-364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -364);
	// lvx128 v0,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r11,r10
	ea = (ctx.r11.u32 + ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r10,r1,-240
	ctx.r10.s64 = ctx.r1.s64 + -240;
	// lwz r11,-348(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -348);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r10,r1,-240
	ctx.r10.s64 = ctx.r1.s64 + -240;
	// lwz r11,-348(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -348);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r11,r9
	ea = (ctx.r11.u32 + ctx.r9.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r10,r1,-336
	ctx.r10.s64 = ctx.r1.s64 + -336;
	// lwz r11,-356(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -356);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// lwz r11,-356(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -356);
	// addi r10,r1,-336
	ctx.r10.s64 = ctx.r1.s64 + -336;
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r11,r8
	ea = (ctx.r11.u32 + ctx.r8.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r10,r1,-256
	ctx.r10.s64 = ctx.r1.s64 + -256;
	// lwz r11,-368(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -368);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r10,r1,-256
	ctx.r10.s64 = ctx.r1.s64 + -256;
	// lwz r11,-368(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -368);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r11,r7
	ea = (ctx.r11.u32 + ctx.r7.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r10,r1,-304
	ctx.r10.s64 = ctx.r1.s64 + -304;
	// lwz r11,-360(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -360);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r10,r1,-304
	ctx.r10.s64 = ctx.r1.s64 + -304;
	// lwz r11,-360(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -360);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r11,r6
	ea = (ctx.r11.u32 + ctx.r6.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r10,r1,-272
	ctx.r10.s64 = ctx.r1.s64 + -272;
	// lwz r11,-352(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -352);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r10,r1,-272
	ctx.r10.s64 = ctx.r1.s64 + -272;
	// lwz r11,-352(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -352);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r11,r4
	ea = (ctx.r11.u32 + ctx.r4.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r10,r1,-320
	ctx.r10.s64 = ctx.r1.s64 + -320;
	// lwz r11,-344(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -344);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r10,r1,-320
	ctx.r10.s64 = ctx.r1.s64 + -320;
	// lwz r11,-344(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -344);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r11,r3
	ea = (ctx.r11.u32 + ctx.r3.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// b 0x822f338c
	__restgprlr_17(ctx, base);
	return;
loc_8266B110:
	// rlwinm r28,r4,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r27,r4,3,0,28
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r26,r6,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r25,r6,2,0,29
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r24,r4,4,0,27
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r23,r6,3,0,28
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// li r29,2
	ctx.r29.s64 = 2;
loc_8266B12C:
	// add r31,r11,r3
	ctx.r31.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lvx128 v2,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r10,r27,r3
	ctx.r10.u64 = ctx.r27.u64 + ctx.r3.u64;
	// addi r21,r31,16
	ctx.r21.s64 = ctx.r31.s64 + 16;
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r18,r10,16
	ctx.r18.s64 = ctx.r10.s64 + 16;
	// lvx128 v1,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// add r7,r11,r9
	ctx.r7.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lvx128 v29,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r17,r9,16
	ctx.r17.s64 = ctx.r9.s64 + 16;
	// lvx128 v9,r0,r21
	ea = (ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r30,r11,r7
	ctx.r30.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lvx128 v28,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v6,r0,r18
	ea = (ctx.r18.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r22,r3,16
	ctx.r22.s64 = ctx.r3.s64 + 16;
	// lvx128 v24,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r31,r30,32
	ctx.r31.s64 = ctx.r30.s64 + 32;
	// vperm128 v63,v29,v6,v0
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v27,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v5,r0,r17
	ea = (ctx.r17.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r8,r28,r3
	ctx.r8.u64 = ctx.r28.u64 + ctx.r3.u64;
	// addi r21,r30,16
	ctx.r21.s64 = ctx.r30.s64 + 16;
	// lvx128 v26,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v10,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r22,r7,16
	ctx.r22.s64 = ctx.r7.s64 + 16;
	// lvx128 v18,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r31,r1,-192
	ctx.r31.s64 = ctx.r1.s64 + -192;
	// add r4,r11,r8
	ctx.r4.u64 = ctx.r11.u64 + ctx.r8.u64;
	// vperm v17,v2,v10,v0
	simde_mm_store_si128((simde__m128i*)ctx.v17.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r20,r8,16
	ctx.r20.s64 = ctx.r8.s64 + 16;
	// lvx128 v31,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r19,r4,16
	ctx.r19.s64 = ctx.r4.s64 + 16;
	// lvx128 v3,r0,r21
	ea = (ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v4,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r8,32
	ctx.r8.s64 = ctx.r8.s64 + 32;
	// stvx128 v63,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm128 v63,v28,v5,v0
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r31,r1,-160
	ctx.r31.s64 = ctx.r1.s64 + -160;
	// lvx128 v30,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v8,r0,r20
	ea = (ctx.r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r4,32
	ctx.r4.s64 = ctx.r4.s64 + 32;
	// addi r22,r10,32
	ctx.r22.s64 = ctx.r10.s64 + 32;
	// lvx128 v7,r0,r19
	ea = (ctx.r19.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r21,r9,32
	ctx.r21.s64 = ctx.r9.s64 + 32;
	// vperm v16,v1,v9,v0
	simde_mm_store_si128((simde__m128i*)ctx.v16.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r7,r7,32
	ctx.r7.s64 = ctx.r7.s64 + 32;
	// vperm v15,v31,v8,v0
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r20,r3,32
	ctx.r20.s64 = ctx.r3.s64 + 32;
	// vperm v14,v30,v7,v0
	simde_mm_store_si128((simde__m128i*)ctx.v14.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvx128 v63,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm128 v63,v27,v4,v0
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r31,r1,-208
	ctx.r31.s64 = ctx.r1.s64 + -208;
	// lvx128 v23,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r10,r25,r5
	ctx.r10.u64 = ctx.r25.u64 + ctx.r5.u64;
	// lvx128 v22,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v19,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v19.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r8,r26,r5
	ctx.r8.u64 = ctx.r26.u64 + ctx.r5.u64;
	// add r9,r10,r6
	ctx.r9.u64 = ctx.r10.u64 + ctx.r6.u64;
	// lvx128 v25,r0,r20
	ea = (ctx.r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v21,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v21.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r4,r5,r6
	ctx.r4.u64 = ctx.r5.u64 + ctx.r6.u64;
	// lvx128 v20,r0,r21
	ea = (ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v20.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r7,r9,r6
	ctx.r7.u64 = ctx.r9.u64 + ctx.r6.u64;
	// stvx128 v63,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm128 v63,v26,v3,v0
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r31,r1,-176
	ctx.r31.s64 = ctx.r1.s64 + -176;
	// vperm v25,v10,v25,v0
	simde_mm_store_si128((simde__m128i*)ctx.v25.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm v24,v9,v24,v0
	simde_mm_store_si128((simde__m128i*)ctx.v24.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vaddshs v2,v17,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// vperm v23,v8,v23,v0
	simde_mm_store_si128((simde__m128i*)ctx.v23.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vaddshs v1,v16,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v16.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vperm v22,v7,v22,v0
	simde_mm_store_si128((simde__m128i*)ctx.v22.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vaddshs v31,v15,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v15.s16), simde_mm_load_si128((simde__m128i*)ctx.v31.s16)));
	// vperm v21,v6,v21,v0
	simde_mm_store_si128((simde__m128i*)ctx.v21.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vaddshs v30,v14,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v14.s16), simde_mm_load_si128((simde__m128i*)ctx.v30.s16)));
	// vperm v20,v5,v20,v0
	simde_mm_store_si128((simde__m128i*)ctx.v20.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvx128 v63,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r31,r1,-192
	ctx.r31.s64 = ctx.r1.s64 + -192;
	// vperm v19,v4,v19,v0
	simde_mm_store_si128((simde__m128i*)ctx.v19.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm v18,v3,v18,v0
	simde_mm_store_si128((simde__m128i*)ctx.v18.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v17,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r31,r1,-160
	ctx.r31.s64 = ctx.r1.s64 + -160;
	// vaddshs v29,v17,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v29.s16)));
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// vaddshs v10,v25,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// add r3,r24,r3
	ctx.r3.u64 = ctx.r24.u64 + ctx.r3.u64;
	// vaddshs v9,v24,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vaddshs v8,v23,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// lvx128 v17,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r31,r1,-208
	ctx.r31.s64 = ctx.r1.s64 + -208;
	// vaddshs v28,v17,v28
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v28.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v28.s16)));
	// vslh v10,v10,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v2,v2,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v9,v9,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v9.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// lvx128 v17,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r31,r1,-176
	ctx.r31.s64 = ctx.r1.s64 + -176;
	// vslh v1,v1,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vaddshs v27,v17,v27
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v27.s16)));
	// vslh v8,v8,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v8.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v31,v31,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// lvx128 v17,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v7,v22,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v22.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vaddshs v6,v21,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v6.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v21.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// vaddshs v5,v20,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v5.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v20.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// vaddshs v4,v19,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v19.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// vaddshs v3,v18,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// vaddshs v26,v17,v26
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v26.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v26.s16)));
	// vaddshs v10,v10,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v2,v2,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v9,v9,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v1,v1,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v1.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v8,v8,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v31,v31,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v31.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vslh v7,v7,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v6,v6,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v5,v5,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v4,v4,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v4.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v3,v3,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v30,v30,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v29,v29,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v28,v28,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v28.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v28.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v27,v27,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v26,v26,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v26.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v26.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsrah v2,v2,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v10,v10,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v1,v1,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v9,v9,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v9.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v31,v31,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v8,v8,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v8.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vpkshus v10,v2,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// vaddshs v7,v7,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v6,v6,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v6.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vpkshus v9,v1,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// vaddshs v5,v5,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v5.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v4,v4,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vpkshus v8,v31,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v31.s16)));
	// vaddshs v3,v3,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v30,v30,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v29,v29,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// stvx v10,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v28,v28,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// add r5,r23,r5
	ctx.r5.u64 = ctx.r23.u64 + ctx.r5.u64;
	// vaddshs v27,v27,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// stvx v9,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v26,v26,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vsrah v30,v30,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvx v8,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsrah v29,v29,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v28,v28,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v28.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v28.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v27,v27,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v26,v26,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v26.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v26.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v7,v7,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v6,v6,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v5,v5,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v4,v4,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v4.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v3,v3,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vpkshus v7,v30,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v30.s16)));
	// vpkshus v6,v29,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v29.s16)));
	// vpkshus v5,v28,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v28.s16)));
	// vpkshus v4,v27,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v27.s16)));
	// vpkshus v3,v26,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v3.s16), simde_mm_load_si128((simde__m128i*)ctx.v26.s16)));
	// stvx v7,r8,r6
	ea = (ctx.r8.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// stvx v6,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v5,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v4,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v3,r7,r6
	ea = (ctx.r7.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bne cr6,0x8266b12c
	if (!ctx.cr6.eq) goto loc_8266B12C;
	// b 0x822f338c
	__restgprlr_17(ctx, base);
	return;
}

