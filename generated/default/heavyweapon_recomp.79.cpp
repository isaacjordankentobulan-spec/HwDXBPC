#include "heavyweapon_funcs.79.h"

DEFINE_REX_FUNC(sub_820C33E0) {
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
	// li r3,64
	ctx.r3.s64 = 64;
	// bl 0x822f2330
	ctx.lr = 0x820C3404;
	sub_822F2330(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x820c341c
	if (ctx.cr0.eq) goto loc_820C341C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822b83b8
	ctx.lr = 0x820C3418;
	sub_822B83B8(ctx, base);
	// b 0x820c3420
	goto loc_820C3420;
loc_820C341C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_820C3420:
	// stw r3,240(r30)
	REX_STORE_U32(ctx.r30.u32 + 240, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820C3434;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,240(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 240);
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820C344C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,240(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 240);
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820C3464;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,240(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 240);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x820C3478;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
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

DEFINE_REX_FUNC(sub_820CBB00) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3354
	ctx.lr = 0x820CBB08;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// lwz r11,20(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 20);
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// blt cr6,0x820cbb3c
	if (ctx.cr6.lt) goto loc_820CBB3C;
	// lwz r11,20(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 20);
	// cmplw cr6,r11,r24
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r24.u32, ctx.xer);
	// bge cr6,0x820cbb40
	if (!ctx.cr6.lt) goto loc_820CBB40;
loc_820CBB3C:
	// bl 0x822f2478
	ctx.lr = 0x820CBB40;
	sub_822F2478(ctx, base);
loc_820CBB40:
	// lwz r10,20(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 20);
	// subf r11,r31,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r31.u64;
	// cmplw cr6,r11,r28
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r28.u32, ctx.xer);
	// bge cr6,0x820cbb54
	if (!ctx.cr6.lt) goto loc_820CBB54;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
loc_820CBB54:
	// lwz r11,20(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 20);
	// subf r11,r24,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r24.u64;
	// cmplw cr6,r11,r30
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r30.u32, ctx.xer);
	// bge cr6,0x820cbb68
	if (!ctx.cr6.lt) goto loc_820CBB68;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_820CBB68:
	// subf r11,r28,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r28.u64;
	// subfic r10,r30,-1
	ctx.xer.ca = ctx.r30.u32 <= 4294967295;
	ctx.r10.u64 = static_cast<u64>(-1) - ctx.r30.u64;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bgt cr6,0x820cbb7c
	if (ctx.cr6.gt) goto loc_820CBB7C;
	// bl 0x822f23f8
	ctx.lr = 0x820CBB7C;
	sub_822F23F8(ctx, base);
loc_820CBB7C:
	// lwz r11,20(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 20);
	// subf r10,r28,r11
	ctx.r10.u64 = ctx.r11.u64 - ctx.r28.u64;
	// subf r9,r31,r11
	ctx.r9.u64 = ctx.r11.u64 - ctx.r31.u64;
	// add r23,r10,r30
	ctx.r23.u64 = ctx.r10.u64 + ctx.r30.u64;
	// subf r25,r28,r9
	ctx.r25.u64 = ctx.r9.u64 - ctx.r28.u64;
	// cmplw cr6,r11,r23
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r23.u32, ctx.xer);
	// bge cr6,0x820cbba8
	if (!ctx.cr6.lt) goto loc_820CBBA8;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x820c22e0
	ctx.lr = 0x820CBBA8;
	sub_820C22E0(ctx, base);
loc_820CBBA8:
	// lwz r9,24(r26)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r26.u32 + 24);
	// cmplw cr6,r26,r27
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r27.u32, ctx.xer);
	// addi r29,r26,4
	ctx.r29.s64 = ctx.r26.s64 + 4;
	// beq cr6,0x820cbc48
	if (ctx.cr6.eq) goto loc_820CBC48;
	// cmplwi cr6,r9,16
	ctx.cr6.Compare<u32>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x820cbbc8
	if (ctx.cr6.lt) goto loc_820CBBC8;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbbcc
	goto loc_820CBBCC;
loc_820CBBC8:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_820CBBCC:
	// cmplwi cr6,r9,16
	ctx.cr6.Compare<u32>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x820cbbdc
	if (ctx.cr6.lt) goto loc_820CBBDC;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbbe0
	goto loc_820CBBE0;
loc_820CBBDC:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_820CBBE0:
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// subf r9,r31,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r31.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// add r5,r10,r28
	ctx.r5.u64 = ctx.r10.u64 + ctx.r28.u64;
	// subf r4,r30,r9
	ctx.r4.u64 = ctx.r9.u64 - ctx.r30.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822f3520
	ctx.lr = 0x820CBC00;
	sub_822F3520(ctx, base);
	// lwz r11,24(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x820cbc14
	if (ctx.cr6.lt) goto loc_820CBC14;
	// lwz r9,4(r27)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// b 0x820cbc18
	goto loc_820CBC18;
loc_820CBC14:
	// addi r9,r27,4
	ctx.r9.s64 = ctx.r27.s64 + 4;
loc_820CBC18:
	// lwz r10,24(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 24);
	// cmplwi cr6,r10,16
	ctx.cr6.Compare<u32>(ctx.r10.u32, 16, ctx.xer);
	// blt cr6,0x820cbc2c
	if (ctx.cr6.lt) goto loc_820CBC2C;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbc30
	goto loc_820CBC30;
loc_820CBC2C:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_820CBC30:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// add r5,r9,r24
	ctx.r5.u64 = ctx.r9.u64 + ctx.r24.u64;
	// subf r4,r31,r10
	ctx.r4.u64 = ctx.r10.u64 - ctx.r31.u64;
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x822f3448
	ctx.lr = 0x820CBC44;
	sub_822F3448(ctx, base);
	// b 0x820cbed0
	goto loc_820CBED0;
loc_820CBC48:
	// cmplw cr6,r30,r28
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r28.u32, ctx.xer);
	// bgt cr6,0x820cbcd8
	if (ctx.cr6.gt) goto loc_820CBCD8;
	// cmplwi cr6,r9,16
	ctx.cr6.Compare<u32>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x820cbc60
	if (ctx.cr6.lt) goto loc_820CBC60;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbc64
	goto loc_820CBC64;
loc_820CBC60:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_820CBC64:
	// cmplwi cr6,r9,16
	ctx.cr6.Compare<u32>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x820cbc74
	if (ctx.cr6.lt) goto loc_820CBC74;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbc78
	goto loc_820CBC78;
loc_820CBC74:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_820CBC78:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// add r5,r10,r24
	ctx.r5.u64 = ctx.r10.u64 + ctx.r24.u64;
	// subf r4,r31,r9
	ctx.r4.u64 = ctx.r9.u64 - ctx.r31.u64;
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x822f3520
	ctx.lr = 0x820CBC8C;
	sub_822F3520(ctx, base);
	// lwz r11,24(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x820cbca0
	if (ctx.cr6.lt) goto loc_820CBCA0;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbca4
	goto loc_820CBCA4;
loc_820CBCA0:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_820CBCA4:
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x820cbcb4
	if (ctx.cr6.lt) goto loc_820CBCB4;
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbcb8
	goto loc_820CBCB8;
loc_820CBCB4:
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
loc_820CBCB8:
	// subf r8,r31,r11
	ctx.r8.u64 = ctx.r11.u64 - ctx.r31.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// add r11,r9,r31
	ctx.r11.u64 = ctx.r9.u64 + ctx.r31.u64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// add r5,r10,r28
	ctx.r5.u64 = ctx.r10.u64 + ctx.r28.u64;
	// subf r4,r30,r8
	ctx.r4.u64 = ctx.r8.u64 - ctx.r30.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x820cbecc
	goto loc_820CBECC;
loc_820CBCD8:
	// cmplw cr6,r24,r31
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r31.u32, ctx.xer);
	// bgt cr6,0x820cbd68
	if (ctx.cr6.gt) goto loc_820CBD68;
	// cmplwi cr6,r9,16
	ctx.cr6.Compare<u32>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x820cbcf0
	if (ctx.cr6.lt) goto loc_820CBCF0;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbcf4
	goto loc_820CBCF4;
loc_820CBCF0:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_820CBCF4:
	// cmplwi cr6,r9,16
	ctx.cr6.Compare<u32>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x820cbd04
	if (ctx.cr6.lt) goto loc_820CBD04;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbd08
	goto loc_820CBD08;
loc_820CBD04:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_820CBD08:
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// subf r9,r31,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r31.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// add r5,r10,r28
	ctx.r5.u64 = ctx.r10.u64 + ctx.r28.u64;
	// subf r4,r30,r9
	ctx.r4.u64 = ctx.r9.u64 - ctx.r30.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822f3520
	ctx.lr = 0x820CBD28;
	sub_822F3520(ctx, base);
	// lwz r11,24(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x820cbd3c
	if (ctx.cr6.lt) goto loc_820CBD3C;
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbd40
	goto loc_820CBD40;
loc_820CBD3C:
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
loc_820CBD40:
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x820cbd50
	if (ctx.cr6.lt) goto loc_820CBD50;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbd54
	goto loc_820CBD54;
loc_820CBD50:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_820CBD54:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// add r5,r9,r24
	ctx.r5.u64 = ctx.r9.u64 + ctx.r24.u64;
	// subf r4,r31,r11
	ctx.r4.u64 = ctx.r11.u64 - ctx.r31.u64;
	// add r3,r10,r31
	ctx.r3.u64 = ctx.r10.u64 + ctx.r31.u64;
	// b 0x820cbecc
	goto loc_820CBECC;
loc_820CBD68:
	// add r11,r31,r28
	ctx.r11.u64 = ctx.r31.u64 + ctx.r28.u64;
	// cmplw cr6,r11,r24
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r24.u32, ctx.xer);
	// bgt cr6,0x820cbdfc
	if (ctx.cr6.gt) goto loc_820CBDFC;
	// cmplwi cr6,r9,16
	ctx.cr6.Compare<u32>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x820cbd84
	if (ctx.cr6.lt) goto loc_820CBD84;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbd88
	goto loc_820CBD88;
loc_820CBD84:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_820CBD88:
	// cmplwi cr6,r9,16
	ctx.cr6.Compare<u32>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x820cbd98
	if (ctx.cr6.lt) goto loc_820CBD98;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbd9c
	goto loc_820CBD9C;
loc_820CBD98:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_820CBD9C:
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// subf r9,r31,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r31.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// add r5,r10,r28
	ctx.r5.u64 = ctx.r10.u64 + ctx.r28.u64;
	// subf r4,r30,r9
	ctx.r4.u64 = ctx.r9.u64 - ctx.r30.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822f3520
	ctx.lr = 0x820CBDBC;
	sub_822F3520(ctx, base);
	// lwz r11,24(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x820cbdd0
	if (ctx.cr6.lt) goto loc_820CBDD0;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbdd4
	goto loc_820CBDD4;
loc_820CBDD0:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_820CBDD4:
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x820cbde4
	if (ctx.cr6.lt) goto loc_820CBDE4;
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbde8
	goto loc_820CBDE8;
loc_820CBDE4:
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
loc_820CBDE8:
	// subf r10,r28,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r28.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// subf r4,r31,r11
	ctx.r4.u64 = ctx.r11.u64 - ctx.r31.u64;
	// add r3,r9,r31
	ctx.r3.u64 = ctx.r9.u64 + ctx.r31.u64;
	// b 0x820cbec4
	goto loc_820CBEC4;
loc_820CBDFC:
	// cmplwi cr6,r9,16
	ctx.cr6.Compare<u32>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x820cbe0c
	if (ctx.cr6.lt) goto loc_820CBE0C;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbe10
	goto loc_820CBE10;
loc_820CBE0C:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_820CBE10:
	// cmplwi cr6,r9,16
	ctx.cr6.Compare<u32>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x820cbe20
	if (ctx.cr6.lt) goto loc_820CBE20;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbe24
	goto loc_820CBE24;
loc_820CBE20:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_820CBE24:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// add r5,r10,r24
	ctx.r5.u64 = ctx.r10.u64 + ctx.r24.u64;
	// subf r4,r31,r9
	ctx.r4.u64 = ctx.r9.u64 - ctx.r31.u64;
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x822f3520
	ctx.lr = 0x820CBE38;
	sub_822F3520(ctx, base);
	// lwz r11,24(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x820cbe4c
	if (ctx.cr6.lt) goto loc_820CBE4C;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbe50
	goto loc_820CBE50;
loc_820CBE4C:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_820CBE50:
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x820cbe60
	if (ctx.cr6.lt) goto loc_820CBE60;
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbe64
	goto loc_820CBE64;
loc_820CBE60:
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
loc_820CBE64:
	// subf r8,r31,r11
	ctx.r8.u64 = ctx.r11.u64 - ctx.r31.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// add r11,r9,r31
	ctx.r11.u64 = ctx.r9.u64 + ctx.r31.u64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// add r5,r10,r28
	ctx.r5.u64 = ctx.r10.u64 + ctx.r28.u64;
	// subf r4,r30,r8
	ctx.r4.u64 = ctx.r8.u64 - ctx.r30.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822f3520
	ctx.lr = 0x820CBE84;
	sub_822F3520(ctx, base);
	// lwz r11,24(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x820cbe98
	if (ctx.cr6.lt) goto loc_820CBE98;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbe9c
	goto loc_820CBE9C;
loc_820CBE98:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_820CBE9C:
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x820cbeac
	if (ctx.cr6.lt) goto loc_820CBEAC;
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x820cbeb0
	goto loc_820CBEB0;
loc_820CBEAC:
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
loc_820CBEB0:
	// subf r8,r31,r11
	ctx.r8.u64 = ctx.r11.u64 - ctx.r31.u64;
	// add r11,r9,r31
	ctx.r11.u64 = ctx.r9.u64 + ctx.r31.u64;
	// subf r6,r28,r30
	ctx.r6.u64 = ctx.r30.u64 - ctx.r28.u64;
	// subf r4,r28,r8
	ctx.r4.u64 = ctx.r8.u64 - ctx.r28.u64;
	// add r3,r11,r28
	ctx.r3.u64 = ctx.r11.u64 + ctx.r28.u64;
loc_820CBEC4:
	// add r10,r10,r24
	ctx.r10.u64 = ctx.r10.u64 + ctx.r24.u64;
	// add r5,r10,r30
	ctx.r5.u64 = ctx.r10.u64 + ctx.r30.u64;
loc_820CBECC:
	// bl 0x822f3520
	ctx.lr = 0x820CBED0;
	sub_822F3520(ctx, base);
loc_820CBED0:
	// lwz r11,24(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 24);
	// stw r23,20(r26)
	REX_STORE_U32(ctx.r26.u32 + 20, ctx.r23.u32);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x820cbee4
	if (ctx.cr6.lt) goto loc_820CBEE4;
	// lwz r29,0(r29)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
loc_820CBEE4:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stbx r11,r29,r23
	REX_STORE_U8(ctx.r29.u32 + ctx.r23.u32, ctx.r11.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a4
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_820EC320) {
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
	// bl 0x82108a60
	ctx.lr = 0x820EC338;
	sub_82108A60(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820EE2A0) {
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
	// bl 0x820ee240
	ctx.lr = 0x820EE2C0;
	sub_820EE240(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820ee2d0
	if (ctx.cr0.eq) goto loc_820EE2D0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f3440
	ctx.lr = 0x820EE2D0;
	sub_822F3440(ctx, base);
loc_820EE2D0:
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

DEFINE_REX_FUNC(sub_820F0770) {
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
	// addi r11,r11,-30440
	ctx.r11.s64 = ctx.r11.s64 + -30440;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x820e1418
	ctx.lr = 0x820F079C;
	sub_820E1418(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820f07ac
	if (ctx.cr0.eq) goto loc_820F07AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f3440
	ctx.lr = 0x820F07AC;
	sub_822F3440(ctx, base);
loc_820F07AC:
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

DEFINE_REX_FUNC(sub_820F1D08) {
	REX_FUNC_PROLOGUE();
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820F1E70) {
	REX_FUNC_PROLOGUE();
	// lwz r9,32(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi r7,0
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x820f1f00
	if (ctx.cr0.eq) goto loc_820F1F00;
	// lwz r8,48(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x820f1ea0
	if (!ctx.cr6.lt) goto loc_820F1EA0;
	// lbz r3,0(r7)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r7.u32 + 0);
	// blr 
	return;
loc_820F1EA0:
	// lwz r11,64(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 64);
	// rlwinm. r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x820f1f00
	if (!ctx.cr0.eq) goto loc_820F1F00;
	// lwz r11,36(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi r11,0
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820f1f00
	if (ctx.cr0.eq) goto loc_820F1F00;
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// bgt cr6,0x820f1ed0
	if (ctx.cr6.gt) goto loc_820F1ED0;
	// lwz r10,60(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// cmplw cr6,r10,r7
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// ble cr6,0x820f1f00
	if (!ctx.cr6.gt) goto loc_820F1F00;
loc_820F1ED0:
	// lwz r10,60(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x820f1ee0
	if (!ctx.cr6.lt) goto loc_820F1EE0;
	// stw r11,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
loc_820F1EE0:
	// lwz r10,60(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// lwz r11,0(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// lwz r11,32(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// blr 
	return;
loc_820F1F00:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_820F5450) {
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
	// addi r3,r31,1072
	ctx.r3.s64 = ctx.r31.s64 + 1072;
	// bl 0x820c22d0
	ctx.lr = 0x820F5468;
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

DEFINE_REX_FUNC(sub_820F674C) {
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
	// addi r3,r31,432
	ctx.r3.s64 = ctx.r31.s64 + 432;
	// bl 0x820c22d0
	ctx.lr = 0x820F6764;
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

DEFINE_REX_FUNC(sub_820F7B54) {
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
	ctx.lr = 0x820F7B6C;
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

DEFINE_REX_FUNC(sub_820F9830) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x820F9838;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfd f0,15392(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 15392);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f8,184(r31)
	ctx.f8.u64 = REX_LOAD_U64(ctx.r31.u32 + 184);
	// fcmpu cr6,f8,f0
	ctx.cr6.Compare(ctx.f8.f64, ctx.f0.f64);
	// lfd f12,28184(r11)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r11.u32 + 28184);
	// bge cr6,0x820f986c
	if (!ctx.cr6.lt) goto loc_820F986C;
	// fmul f0,f8,f12
	ctx.f0.f64 = ctx.f8.f64 * ctx.f12.f64;
	// b 0x820f9888
	goto loc_820F9888;
loc_820F986C:
	// lwz r11,516(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 516);
	// lfd f13,176(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 176);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x820f9890
	if (ctx.cr6.eq) goto loc_820F9890;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f0,30832(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 30832);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
loc_820F9888:
	// stfd f0,176(r31)
	REX_STORE_U64(ctx.r31.u32 + 176, ctx.f0.u64);
	// b 0x820f98b4
	goto loc_820F98B4;
loc_820F9890:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f0,27832(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 27832);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fadd f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 + ctx.f0.f64;
	// stfd f0,176(r31)
	REX_STORE_U64(ctx.r31.u32 + 176, ctx.f0.u64);
	// lfd f13,10448(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 10448);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x820f98b4
	if (!ctx.cr6.gt) goto loc_820F98B4;
	// stfd f13,176(r31)
	REX_STORE_U64(ctx.r31.u32 + 176, ctx.f13.u64);
loc_820F98B4:
	// lfd f13,176(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 176);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fmul f0,f31,f13
	ctx.f0.f64 = ctx.f31.f64 * ctx.f13.f64;
	// lfs f11,92(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,-25036(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -25036);
	ctx.f10.f64 = f64(temp.f32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f9,-25040(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -25040);
	ctx.f9.f64 = f64(temp.f32);
	// fnmsub f0,f0,f12,f11
	ctx.f0.f64 = -std::fma(ctx.f0.f64, ctx.f12.f64, -ctx.f11.f64);
	// frsp f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64));
	// stfs f0,92(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// fcmpu cr6,f0,f10
	ctx.cr6.Compare(ctx.f0.f64, ctx.f10.f64);
	// bge cr6,0x820f98ec
	if (!ctx.cr6.lt) goto loc_820F98EC;
	// fadds f0,f0,f9
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f9.f64));
	// stfs f0,92(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 92, temp.u32);
loc_820F98EC:
	// fmul f12,f31,f13
	ctx.f12.f64 = ctx.f31.f64 * ctx.f13.f64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f11,104(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 104);
	ctx.f11.f64 = f64(temp.f32);
	// lfd f0,30752(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 30752);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fnmsub f0,f12,f0,f11
	ctx.f0.f64 = -std::fma(ctx.f12.f64, ctx.f0.f64, -ctx.f11.f64);
	// lfs f12,-25044(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -25044);
	ctx.f12.f64 = f64(temp.f32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f11,-25048(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -25048);
	ctx.f11.f64 = f64(temp.f32);
	// frsp f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64));
	// stfs f0,104(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 104, temp.u32);
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x820f9928
	if (!ctx.cr6.lt) goto loc_820F9928;
	// fadds f0,f0,f11
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f11.f64));
	// stfs f0,104(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 104, temp.u32);
loc_820F9928:
	// fmul f7,f31,f13
	ctx.f7.f64 = ctx.f31.f64 * ctx.f13.f64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f6,100(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 100);
	ctx.f6.f64 = f64(temp.f32);
	// lfd f0,29584(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 29584);
	// fnmsub f0,f7,f0,f6
	ctx.f0.f64 = -std::fma(ctx.f7.f64, ctx.f0.f64, -ctx.f6.f64);
	// frsp f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64));
	// stfs f0,100(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 100, temp.u32);
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x820f9954
	if (!ctx.cr6.lt) goto loc_820F9954;
	// fadds f0,f0,f11
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f11.f64));
	// stfs f0,100(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 100, temp.u32);
loc_820F9954:
	// lfs f0,96(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// fnmsub f0,f31,f13,f0
	ctx.f0.f64 = -std::fma(ctx.f31.f64, ctx.f13.f64, -ctx.f0.f64);
	// frsp f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64));
	// stfs f0,96(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// fcmpu cr6,f0,f10
	ctx.cr6.Compare(ctx.f0.f64, ctx.f10.f64);
	// bge cr6,0x820f9974
	if (!ctx.cr6.lt) goto loc_820F9974;
	// fadds f0,f0,f9
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f9.f64));
	// stfs f0,96(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 96, temp.u32);
loc_820F9974:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfd f0,-25056(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + -25056);
	// fcmpu cr6,f8,f0
	ctx.cr6.Compare(ctx.f8.f64, ctx.f0.f64);
	// bge cr6,0x820f998c
	if (!ctx.cr6.lt) goto loc_820F998C;
	// fnmsub f0,f31,f13,f8
	ctx.f0.f64 = -std::fma(ctx.f31.f64, ctx.f13.f64, -ctx.f8.f64);
	// stfd f0,184(r31)
	REX_STORE_U64(ctx.r31.u32 + 184, ctx.f0.u64);
loc_820F998C:
	// addi r28,r31,324
	ctx.r28.s64 = ctx.r31.s64 + 324;
	// lis r27,-32134
	ctx.r27.s64 = -2105933824;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
loc_820F999C:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x820f99b8
	if (ctx.cr0.eq) goto loc_820F99B8;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// b 0x820f99bc
	goto loc_820F99BC;
loc_820F99B8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_820F99BC:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x820f9a58
	if (ctx.cr0.eq) goto loc_820F9A58;
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x820f99d8
	if (!ctx.cr6.eq) goto loc_820F99D8;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x820f99e0
	goto loc_820F99E0;
loc_820F99D8:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r30,0(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_820F99E0:
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lfd f0,176(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 176);
	// lfd f13,0(r30)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// fnmsub f0,f31,f0,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = -std::fma(ctx.f31.f64, ctx.f0.f64, -ctx.f13.f64);
	// stfd f0,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.f0.u64);
	// stw r11,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// lwz r11,76(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r3,1704(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 1704);
	// bl 0x8229b428
	ctx.lr = 0x820F9A08;
	sub_8229B428(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,22080(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 22080);
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r29,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r29.s64 = temp.s64;
	// bl 0x82164e28
	ctx.lr = 0x820F9A1C;
	sub_82164E28(ctx, base);
	// add r11,r3,r29
	ctx.r11.u64 = ctx.r3.u64 + ctx.r29.u64;
	// lfd f0,0(r30)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r30.u32 + 0);
	// neg r11,r11
	ctx.r11.s64 = static_cast<i64>(-ctx.r11.u64);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f13.s64);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x820f9a4c
	if (ctx.cr6.lt) goto loc_820F9A4C;
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x820f999c
	if (!ctx.cr6.lt) goto loc_820F999C;
loc_820F9A4C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x820db8b0
	ctx.lr = 0x820F9A54;
	sub_820DB8B0(ctx, base);
	// b 0x820f999c
	goto loc_820F999C;
loc_820F9A58:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8210E464) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-416
	ctx.r31.s64 = ctx.r12.s64 + -416;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// bl 0x820c22d0
	ctx.lr = 0x8210E47C;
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

DEFINE_REX_FUNC(sub_8210EC98) {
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
	// bl 0x8210eb98
	ctx.lr = 0x8210ECB0;
	sub_8210EB98(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,69(r3)
	REX_STORE_U8(ctx.r3.u32 + 69, ctx.r11.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_82110280) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-240
	ctx.r31.s64 = ctx.r12.s64 + -240;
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
	ctx.lr = 0x82110298;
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

DEFINE_REX_FUNC(sub_82110A68) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f335c
	ctx.lr = 0x82110A70;
	__savegprlr_25(ctx, base);
	// addi r31,r1,-192
	ctx.r31.s64 = ctx.r1.s64 + -192;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// addi r3,r30,28
	ctx.r3.s64 = ctx.r30.s64 + 28;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,212(r31)
	REX_STORE_U32(ctx.r31.u32 + 212, ctx.r30.u32);
	// bl 0x820c2070
	ctx.lr = 0x82110A98;
	sub_820C2070(ctx, base);
	// addi r10,r30,60
	ctx.r10.s64 = ctx.r30.s64 + 60;
	// li r9,23
	ctx.r9.s64 = 23;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82110AA4:
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bge 0x82110aa4
	if (!ctx.cr0.lt) goto loc_82110AA4;
	// stw r29,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
	// li r10,254
	ctx.r10.s64 = 254;
	// lwz r9,76(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 76);
	// li r27,-54
	ctx.r27.s64 = -54;
	// stw r11,16(r30)
	REX_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// li r26,10
	ctx.r26.s64 = 10;
	// stw r11,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// li r28,-10
	ctx.r28.s64 = -10;
	// stw r11,56(r30)
	REX_STORE_U32(ctx.r30.u32 + 56, ctx.r11.u32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// stw r25,252(r30)
	REX_STORE_U32(ctx.r30.u32 + 252, ctx.r25.u32);
	// addi r29,r30,76
	ctx.r29.s64 = ctx.r30.s64 + 76;
	// stw r10,12(r30)
	REX_STORE_U32(ctx.r30.u32 + 12, ctx.r10.u32);
	// addi r25,r11,-14184
	ctx.r25.s64 = ctx.r11.s64 + -14184;
	// stw r9,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r9.u32);
loc_82110AF4:
	// addi r10,r28,8
	ctx.r10.s64 = ctx.r28.s64 + 8;
	// stw r26,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r26.u32);
	// addi r11,r27,-16
	ctx.r11.s64 = ctx.r27.s64 + -16;
	// stw r27,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r27.u32);
	// stw r28,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r28.u32);
	// addi r4,r29,-16
	ctx.r4.s64 = ctx.r29.s64 + -16;
	// stw r27,92(r31)
	REX_STORE_U32(ctx.r31.u32 + 92, ctx.r27.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// ld r9,88(r31)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r31.u32 + 88);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,96(r31)
	REX_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
	// addi r10,r26,-8
	ctx.r10.s64 = ctx.r26.s64 + -8;
	// stw r11,108(r31)
	REX_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stw r11,100(r31)
	REX_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// ld r11,96(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 96);
	// std r9,8(r29)
	REX_STORE_U64(ctx.r29.u32 + 8, ctx.r9.u64);
	// addi r9,r25,8
	ctx.r9.s64 = ctx.r25.s64 + 8;
	// stw r10,104(r31)
	REX_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
	// ld r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r31.u32 + 80);
	// ld r8,104(r31)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r31.u32 + 104);
	// std r11,0(r4)
	REX_STORE_U64(ctx.r4.u32 + 0, ctx.r11.u64);
	// std r10,0(r29)
	REX_STORE_U64(ctx.r29.u32 + 0, ctx.r10.u64);
	// addi r10,r25,4
	ctx.r10.s64 = ctx.r25.s64 + 4;
	// std r8,-8(r29)
	REX_STORE_U64(ctx.r29.u32 + -8, ctx.r8.u64);
	// lwz r11,252(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 252);
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lfdx f3,r11,r9
	ctx.f3.u64 = REX_LOAD_U64(ctx.r11.u32 + ctx.r9.u32);
	// lwax r10,r11,r10
	ctx.r10.s64 = i32(REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32));
	// lwax r11,r11,r25
	ctx.r11.s64 = i32(REX_LOAD_U32(ctx.r11.u32 + ctx.r25.u32));
	// std r10,112(r31)
	REX_STORE_U64(ctx.r31.u32 + 112, ctx.r10.u64);
	// std r11,120(r31)
	REX_STORE_U64(ctx.r31.u32 + 120, ctx.r11.u64);
	// lfd f0,112(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 112);
	// lfd f13,120(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 120);
	// fcfid f2,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = f64(ctx.f0.s64);
	// fcfid f1,f13
	ctx.f1.f64 = f64(ctx.f13.s64);
	// bl 0x8210e7f8
	ctx.lr = 0x82110B84;
	sub_8210E7F8(ctx, base);
	// addi r28,r28,-10
	ctx.r28.s64 = ctx.r28.s64 + -10;
	// addi r26,r26,10
	ctx.r26.s64 = ctx.r26.s64 + 10;
	// addi r27,r27,20
	ctx.r27.s64 = ctx.r27.s64 + 20;
	// addi r29,r29,32
	ctx.r29.s64 = ctx.r29.s64 + 32;
	// cmpwi cr6,r28,-70
	ctx.cr6.Compare<i32>(ctx.r28.s32, -70, ctx.xer);
	// bgt cr6,0x82110af4
	if (ctx.cr6.gt) goto loc_82110AF4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r31,192
	ctx.r1.s64 = ctx.r31.s64 + 192;
	// b 0x822f33ac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82116F40) {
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
	// bl 0x821121d8
	ctx.lr = 0x82116F58;
	sub_821121D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82111f30
	ctx.lr = 0x82116F60;
	sub_82111F30(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lfd f0,16(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 16);
	// lwz r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// fctiwz f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// lfd f13,8(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 8);
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// lwz r3,76(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// lwz r4,4028(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 4028);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,160(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 160);
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stfiwx f13,0,r10
	REX_STORE_U32(ctx.r10.u32, ctx.f13.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82116FA4;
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
}

DEFINE_REX_FUNC(sub_821188E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x821188E8;
	__savegprlr_27(ctx, base);
	// stfd f30,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// addi r31,r1,-160
	ctx.r31.s64 = ctx.r1.s64 + -160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,180(r31)
	REX_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
	// bl 0x821120b0
	ctx.lr = 0x82118904;
	sub_821120B0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r9,120
	ctx.r9.s64 = 120;
	// li r27,0
	ctx.r27.s64 = 0;
	// lfd f0,30560(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 30560);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfd f31,30488(r10)
	ctx.f31.u64 = REX_LOAD_U64(ctx.r10.u32 + 30488);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r11,r11,-11808
	ctx.r11.s64 = ctx.r11.s64 + -11808;
	// stw r9,152(r30)
	REX_STORE_U32(ctx.r30.u32 + 152, ctx.r9.u32);
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// lfd f30,30480(r10)
	ctx.f30.u64 = REX_LOAD_U64(ctx.r10.u32 + 30480);
	// lwz r10,76(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,80(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// lfd f13,5184(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 5184);
	// stfd f13,88(r30)
	REX_STORE_U64(ctx.r30.u32 + 88, ctx.f13.u64);
	// lwz r10,76(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 76);
	// lwz r10,2196(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 2196);
	// stfd f0,16(r30)
	REX_STORE_U64(ctx.r30.u32 + 16, ctx.f0.u64);
	// stw r10,96(r30)
	REX_STORE_U32(ctx.r30.u32 + 96, ctx.r10.u32);
	// lwz r11,5172(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 5172);
	// stw r11,100(r30)
	REX_STORE_U32(ctx.r30.u32 + 100, ctx.r11.u32);
loc_82118960:
	// lwz r3,76(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// lwz r11,132(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 132);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x821189e0
	if (ctx.cr0.eq) goto loc_821189E0;
	// lwz r10,136(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x821189e0
	if (!ctx.cr6.lt) goto loc_821189E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,328(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 328);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82118998;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq 0x821189d8
	if (ctx.cr0.eq) goto loc_821189D8;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,136(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821189B4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x821189d8
	if (!ctx.cr0.eq) goto loc_821189D8;
	// lfd f0,24(r28)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r28.u32 + 24);
	// fcmpu cr6,f0,f30
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f0.f64, ctx.f30.f64);
	// ble cr6,0x821189cc
	if (!ctx.cr6.gt) goto loc_821189CC;
	// fmr f30,f0
	ctx.f30.f64 = ctx.f0.f64;
loc_821189CC:
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x821189d8
	if (!ctx.cr6.lt) goto loc_821189D8;
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
loc_821189D8:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// b 0x82118960
	goto loc_82118960;
loc_821189E0:
	// fsub f0,f31,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f31.f64 - ctx.f30.f64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfd f0,29952(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 29952);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82118a10
	if (!ctx.cr6.lt) goto loc_82118A10;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f13,10456(r11)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r11.u32 + 10456);
	// fcmpu cr6,f31,f13
	ctx.cr6.Compare(ctx.f31.f64, ctx.f13.f64);
	// ble cr6,0x82118a10
	if (!ctx.cr6.gt) goto loc_82118A10;
	// fabs f13,f31
	ctx.f13.u64 = ctx.f31.u64 & ~0x8000000000000000;
	// fadd f30,f13,f0
	ctx.f30.f64 = ctx.f13.f64 + ctx.f0.f64;
loc_82118A10:
	// fabs f0,f31
	ctx.f0.u64 = ctx.f31.u64 & ~0x8000000000000000;
	// li r28,1
	ctx.r28.s64 = 1;
	// fabs f13,f30
	ctx.f13.u64 = ctx.f30.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82118a2c
	if (!ctx.cr6.lt) goto loc_82118A2C;
	// stb r27,48(r30)
	REX_STORE_U8(ctx.r30.u32 + 48, ctx.r27.u8);
	// b 0x82118a60
	goto loc_82118A60;
loc_82118A2C:
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x82118a3c
	if (!ctx.cr6.gt) goto loc_82118A3C;
	// stb r28,48(r30)
	REX_STORE_U8(ctx.r30.u32 + 48, ctx.r28.u8);
	// b 0x82118a60
	goto loc_82118A60;
loc_82118A3C:
	// bl 0x8228b018
	ctx.lr = 0x82118A40;
	sub_8228B018(ctx, base);
	// srawi r11,r3,1
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r11,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r11.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// stb r11,48(r30)
	REX_STORE_U8(ctx.r30.u32 + 48, ctx.r11.u8);
loc_82118A60:
	// lbz r11,48(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 48);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x82118ab4
	if (!ctx.cr0.eq) goto loc_82118AB4;
	// lis r11,-32134
	ctx.r11.s64 = -2105933824;
	// stb r27,48(r30)
	REX_STORE_U8(ctx.r30.u32 + 48, ctx.r27.u8);
	// lwz r3,22080(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 22080);
	// bl 0x82164e28
	ctx.lr = 0x82118A7C;
	sub_82164E28(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// neg r29,r11
	ctx.r29.s64 = static_cast<i64>(-ctx.r11.u64);
	// bl 0x82111f20
	ctx.lr = 0x82118A8C;
	sub_82111F20(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f0,10448(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 10448);
	// srawi r11,r3,1
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// stfd f0,24(r30)
	REX_STORE_U64(ctx.r30.u32 + 24, ctx.f0.u64);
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
	// b 0x82118af4
	goto loc_82118AF4;
loc_82118AB4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r28,48(r30)
	REX_STORE_U8(ctx.r30.u32 + 48, ctx.r28.u8);
	// bl 0x82111f20
	ctx.lr = 0x82118AC0;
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
	ctx.lr = 0x82118AD8;
	sub_82164E28(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f0,29600(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 29600);
	// add r11,r3,r29
	ctx.r11.u64 = ctx.r3.u64 + ctx.r29.u64;
	// stfd f0,24(r30)
	REX_STORE_U64(ctx.r30.u32 + 24, ctx.f0.u64);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r31)
	REX_STORE_U64(ctx.r31.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 80);
loc_82118AF4:
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// lwz r10,80(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// stfd f0,8(r30)
	REX_STORE_U64(ctx.r30.u32 + 8, ctx.f0.u64);
	// li r3,256
	ctx.r3.s64 = 256;
	// lwz r9,108(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 108);
	// lwz r10,5176(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 5176);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,108(r11)
	REX_STORE_U32(ctx.r11.u32 + 108, ctx.r10.u32);
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// stb r28,226(r11)
	REX_STORE_U8(ctx.r11.u32 + 226, ctx.r28.u8);
	// bl 0x822f2330
	ctx.lr = 0x82118B24;
	sub_822F2330(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82118b40
	if (ctx.cr0.eq) goto loc_82118B40;
	// lbz r5,48(r30)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r30.u32 + 48);
	// lwz r4,76(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// bl 0x82110a68
	ctx.lr = 0x82118B3C;
	sub_82110A68(ctx, base);
	// b 0x82118b44
	goto loc_82118B44;
loc_82118B40:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82118B44:
	// lwz r11,76(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 76);
	// stw r3,556(r11)
	REX_STORE_U32(ctx.r11.u32 + 556, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r31,160
	ctx.r1.s64 = ctx.r31.s64 + 160;
	// lfd f30,-64(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8212A810) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3334
	ctx.lr = 0x8212A818;
	__savegprlr_15(ctx, base);
	// addi r31,r1,-720
	ctx.r31.s64 = ctx.r1.s64 + -720;
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x822f2330
	ctx.lr = 0x8212A82C;
	sub_822F2330(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8212a844
	if (ctx.cr0.eq) goto loc_8212A844;
	// bl 0x82295d20
	ctx.lr = 0x8212A83C;
	sub_82295D20(ctx, base);
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// b 0x8212a848
	goto loc_8212A848;
loc_8212A844:
	// li r15,0
	ctx.r15.s64 = 0;
loc_8212A848:
	// addi r3,r31,512
	ctx.r3.s64 = ctx.r31.s64 + 512;
	// lwz r4,80(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 80);
	// bl 0x8216aa20
	ctx.lr = 0x8212A854;
	sub_8216AA20(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x822956f0
	ctx.lr = 0x8212A860;
	sub_822956F0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,512
	ctx.r3.s64 = ctx.r31.s64 + 512;
	// bl 0x820c2070
	ctx.lr = 0x8212A870;
	sub_820C2070(ctx, base);
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x821102e0
	ctx.lr = 0x8212A878;
	sub_821102E0(ctx, base);
	// lwz r10,80(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 80);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r9,9
	ctx.r9.s64 = 9;
	// addi r4,r11,-8636
	ctx.r4.s64 = ctx.r11.s64 + -8636;
	// addi r3,r31,88
	ctx.r3.s64 = ctx.r31.s64 + 88;
	// lwz r11,3072(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 3072);
	// divw r11,r11,r9
	ctx.r11.u64 = static_cast<u32>((ctx.r9.s32 && !(ctx.r11.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r11.s32 / ctx.r9.s32 : 0);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x822f5430
	ctx.lr = 0x8212A89C;
	sub_822F5430(ctx, base);
	// addi r4,r31,112
	ctx.r4.s64 = ctx.r31.s64 + 112;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82296100
	ctx.lr = 0x8212A8A8;
	sub_82296100(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8212ad00
	if (ctx.cr0.eq) goto loc_8212AD00;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r28,r11,-3712
	ctx.r28.s64 = ctx.r11.s64 + -3712;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r27,r11,-3716
	ctx.r27.s64 = ctx.r11.s64 + -3716;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r23,r11,-3720
	ctx.r23.s64 = ctx.r11.s64 + -3720;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r19,r11,-4956
	ctx.r19.s64 = ctx.r11.s64 + -4956;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r18,r11,-3732
	ctx.r18.s64 = ctx.r11.s64 + -3732;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r26,r11,-7856
	ctx.r26.s64 = ctx.r11.s64 + -7856;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r17,r11,-3744
	ctx.r17.s64 = ctx.r11.s64 + -3744;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r22,r11,-3752
	ctx.r22.s64 = ctx.r11.s64 + -3752;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r16,r11,-3760
	ctx.r16.s64 = ctx.r11.s64 + -3760;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r25,r11,-7848
	ctx.r25.s64 = ctx.r11.s64 + -7848;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r24,r11,-8684
	ctx.r24.s64 = ctx.r11.s64 + -8684;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r21,r11,-8692
	ctx.r21.s64 = ctx.r11.s64 + -8692;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r20,r11,-3768
	ctx.r20.s64 = ctx.r11.s64 + -3768;
loc_8212A918:
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x8212acec
	if (!ctx.cr6.eq) goto loc_8212ACEC;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x820c5ae0
	ctx.lr = 0x8212A930;
	sub_820C5AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8212acec
	if (ctx.cr0.eq) goto loc_8212ACEC;
	// b 0x8212acd8
	goto loc_8212ACD8;
loc_8212A93C:
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x8212acbc
	if (!ctx.cr6.eq) goto loc_8212ACBC;
	// addi r4,r31,88
	ctx.r4.s64 = ctx.r31.s64 + 88;
	// addi r3,r31,544
	ctx.r3.s64 = ctx.r31.s64 + 544;
	// bl 0x820c2588
	ctx.lr = 0x8212A954;
	sub_820C2588(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x82123b20
	ctx.lr = 0x8212A960;
	sub_82123B20(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,544
	ctx.r3.s64 = ctx.r31.s64 + 544;
	// bl 0x820c2070
	ctx.lr = 0x8212A974;
	sub_820C2070(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8212acd8
	if (ctx.cr0.eq) goto loc_8212ACD8;
	// addi r3,r31,480
	ctx.r3.s64 = ctx.r31.s64 + 480;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// bl 0x820c2588
	ctx.lr = 0x8212A988;
	sub_820C2588(ctx, base);
	// addi r4,r31,480
	ctx.r4.s64 = ctx.r31.s64 + 480;
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x82110178
	ctx.lr = 0x8212A994;
	sub_82110178(ctx, base);
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x8212a9a8
	if (ctx.cr6.lt) goto loc_8212A9A8;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8212a9ac
	goto loc_8212A9AC;
loc_8212A9A8:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8212A9AC:
	// bl 0x822f58b0
	ctx.lr = 0x8212A9B0;
	sub_822F58B0(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// std r11,80(r31)
	REX_STORE_U64(ctx.r31.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 80);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// stfd f0,88(r29)
	REX_STORE_U64(ctx.r29.u32 + 88, ctx.f0.u64);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,480
	ctx.r3.s64 = ctx.r31.s64 + 480;
	// bl 0x820c2070
	ctx.lr = 0x8212A9D4;
	sub_820C2070(ctx, base);
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x820c2588
	ctx.lr = 0x8212A9E0;
	sub_820C2588(ctx, base);
	// addi r4,r31,448
	ctx.r4.s64 = ctx.r31.s64 + 448;
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x82110178
	ctx.lr = 0x8212A9EC;
	sub_82110178(ctx, base);
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x8212aa00
	if (ctx.cr6.lt) goto loc_8212AA00;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8212aa04
	goto loc_8212AA04;
loc_8212AA00:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8212AA04:
	// bl 0x822f58b0
	ctx.lr = 0x8212AA08;
	sub_822F58B0(ctx, base);
	// stw r3,100(r29)
	REX_STORE_U32(ctx.r29.u32 + 100, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// bl 0x820c2070
	ctx.lr = 0x8212AA1C;
	sub_820C2070(ctx, base);
	// addi r3,r31,416
	ctx.r3.s64 = ctx.r31.s64 + 416;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x820c2588
	ctx.lr = 0x8212AA28;
	sub_820C2588(ctx, base);
	// addi r4,r31,416
	ctx.r4.s64 = ctx.r31.s64 + 416;
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x82110178
	ctx.lr = 0x8212AA34;
	sub_82110178(ctx, base);
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x8212aa48
	if (ctx.cr6.lt) goto loc_8212AA48;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8212aa4c
	goto loc_8212AA4C;
loc_8212AA48:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8212AA4C:
	// bl 0x822f58a8
	ctx.lr = 0x8212AA50;
	sub_822F58A8(ctx, base);
	// stfd f1,216(r29)
	REX_STORE_U64(ctx.r29.u32 + 216, ctx.f1.u64);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,416
	ctx.r3.s64 = ctx.r31.s64 + 416;
	// bl 0x820c2070
	ctx.lr = 0x8212AA64;
	sub_820C2070(ctx, base);
	// addi r4,r31,112
	ctx.r4.s64 = ctx.r31.s64 + 112;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// b 0x8212acac
	goto loc_8212ACAC;
loc_8212AA70:
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x8212ac88
	if (!ctx.cr6.eq) goto loc_8212AC88;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// bl 0x820c5ae0
	ctx.lr = 0x8212AA88;
	sub_820C5AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8212aad8
	if (ctx.cr0.eq) goto loc_8212AAD8;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x820c2588
	ctx.lr = 0x8212AA9C;
	sub_820C2588(ctx, base);
	// addi r4,r31,320
	ctx.r4.s64 = ctx.r31.s64 + 320;
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x82110178
	ctx.lr = 0x8212AAA8;
	sub_82110178(ctx, base);
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x8212aabc
	if (ctx.cr6.lt) goto loc_8212AABC;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8212aac0
	goto loc_8212AAC0;
loc_8212AABC:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8212AAC0:
	// bl 0x822f58b0
	ctx.lr = 0x8212AAC4;
	sub_822F58B0(ctx, base);
	// stw r3,224(r29)
	REX_STORE_U32(ctx.r29.u32 + 224, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// bl 0x820c2070
	ctx.lr = 0x8212AAD8;
	sub_820C2070(ctx, base);
loc_8212AAD8:
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// bl 0x820c5ae0
	ctx.lr = 0x8212AAE4;
	sub_820C5AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8212ab38
	if (ctx.cr0.eq) goto loc_8212AB38;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x820c2588
	ctx.lr = 0x8212AAF8;
	sub_820C2588(ctx, base);
	// addi r4,r31,224
	ctx.r4.s64 = ctx.r31.s64 + 224;
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x82110178
	ctx.lr = 0x8212AB04;
	sub_82110178(ctx, base);
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x8212ab18
	if (ctx.cr6.lt) goto loc_8212AB18;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8212ab1c
	goto loc_8212AB1C;
loc_8212AB18:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8212AB1C:
	// bl 0x822f58b0
	ctx.lr = 0x8212AB20;
	sub_822F58B0(ctx, base);
	// stw r3,160(r29)
	REX_STORE_U32(ctx.r29.u32 + 160, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// bl 0x820c2070
	ctx.lr = 0x8212AB34;
	sub_820C2070(ctx, base);
	// b 0x8212aca4
	goto loc_8212ACA4;
loc_8212AB38:
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// bl 0x820c5ae0
	ctx.lr = 0x8212AB44;
	sub_820C5AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8212ab98
	if (ctx.cr0.eq) goto loc_8212AB98;
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x820c2588
	ctx.lr = 0x8212AB58;
	sub_820C2588(ctx, base);
	// addi r4,r31,384
	ctx.r4.s64 = ctx.r31.s64 + 384;
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x82110178
	ctx.lr = 0x8212AB64;
	sub_82110178(ctx, base);
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x8212ab78
	if (ctx.cr6.lt) goto loc_8212AB78;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8212ab7c
	goto loc_8212AB7C;
loc_8212AB78:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8212AB7C:
	// bl 0x822f58b0
	ctx.lr = 0x8212AB80;
	sub_822F58B0(ctx, base);
	// stw r3,164(r29)
	REX_STORE_U32(ctx.r29.u32 + 164, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// bl 0x820c2070
	ctx.lr = 0x8212AB94;
	sub_820C2070(ctx, base);
	// b 0x8212aca4
	goto loc_8212ACA4;
loc_8212AB98:
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// bl 0x820c5ae0
	ctx.lr = 0x8212ABA4;
	sub_820C5AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8212aca4
	if (ctx.cr0.eq) goto loc_8212ACA4;
	// addi r3,r31,256
	ctx.r3.s64 = ctx.r31.s64 + 256;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bl 0x820c2588
	ctx.lr = 0x8212ABB8;
	sub_820C2588(ctx, base);
	// addi r4,r31,256
	ctx.r4.s64 = ctx.r31.s64 + 256;
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x82110178
	ctx.lr = 0x8212ABC4;
	sub_82110178(ctx, base);
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x8212abd8
	if (ctx.cr6.lt) goto loc_8212ABD8;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8212abdc
	goto loc_8212ABDC;
loc_8212ABD8:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8212ABDC:
	// bl 0x822f58b0
	ctx.lr = 0x8212ABE0;
	sub_822F58B0(ctx, base);
	// stw r3,176(r29)
	REX_STORE_U32(ctx.r29.u32 + 176, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,256
	ctx.r3.s64 = ctx.r31.s64 + 256;
	// bl 0x820c2070
	ctx.lr = 0x8212ABF4;
	sub_820C2070(ctx, base);
	// addi r3,r31,288
	ctx.r3.s64 = ctx.r31.s64 + 288;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x820c2588
	ctx.lr = 0x8212AC00;
	sub_820C2588(ctx, base);
	// addi r4,r31,288
	ctx.r4.s64 = ctx.r31.s64 + 288;
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x82110178
	ctx.lr = 0x8212AC0C;
	sub_82110178(ctx, base);
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x8212ac20
	if (ctx.cr6.lt) goto loc_8212AC20;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8212ac24
	goto loc_8212AC24;
loc_8212AC20:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8212AC24:
	// bl 0x822f58b0
	ctx.lr = 0x8212AC28;
	sub_822F58B0(ctx, base);
	// stw r3,180(r29)
	REX_STORE_U32(ctx.r29.u32 + 180, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,288
	ctx.r3.s64 = ctx.r31.s64 + 288;
	// bl 0x820c2070
	ctx.lr = 0x8212AC3C;
	sub_820C2070(ctx, base);
	// addi r3,r31,352
	ctx.r3.s64 = ctx.r31.s64 + 352;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x820c2588
	ctx.lr = 0x8212AC48;
	sub_820C2588(ctx, base);
	// addi r4,r31,352
	ctx.r4.s64 = ctx.r31.s64 + 352;
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x82110178
	ctx.lr = 0x8212AC54;
	sub_82110178(ctx, base);
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x8212ac68
	if (ctx.cr6.lt) goto loc_8212AC68;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8212ac6c
	goto loc_8212AC6C;
loc_8212AC68:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8212AC6C:
	// bl 0x822f58b0
	ctx.lr = 0x8212AC70;
	sub_822F58B0(ctx, base);
	// stw r3,184(r29)
	REX_STORE_U32(ctx.r29.u32 + 184, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,352
	ctx.r3.s64 = ctx.r31.s64 + 352;
	// bl 0x820c2070
	ctx.lr = 0x8212AC84;
	sub_820C2070(ctx, base);
	// b 0x8212aca4
	goto loc_8212ACA4;
loc_8212AC88:
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x8212aca4
	if (!ctx.cr6.eq) goto loc_8212ACA4;
	// addi r4,r31,88
	ctx.r4.s64 = ctx.r31.s64 + 88;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x820c5ae0
	ctx.lr = 0x8212AC9C;
	sub_820C5AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8212ad30
	if (!ctx.cr0.eq) goto loc_8212AD30;
loc_8212ACA4:
	// addi r4,r31,112
	ctx.r4.s64 = ctx.r31.s64 + 112;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
loc_8212ACAC:
	// bl 0x82296100
	ctx.lr = 0x8212ACB0;
	sub_82296100(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8212aa70
	if (!ctx.cr0.eq) goto loc_8212AA70;
	// b 0x8212acd8
	goto loc_8212ACD8;
loc_8212ACBC:
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x8212acd8
	if (!ctx.cr6.eq) goto loc_8212ACD8;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x820c5ae0
	ctx.lr = 0x8212ACD0;
	sub_820C5AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8212acec
	if (!ctx.cr0.eq) goto loc_8212ACEC;
loc_8212ACD8:
	// addi r4,r31,112
	ctx.r4.s64 = ctx.r31.s64 + 112;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82296100
	ctx.lr = 0x8212ACE4;
	sub_82296100(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8212a93c
	if (!ctx.cr0.eq) goto loc_8212A93C;
loc_8212ACEC:
	// addi r4,r31,112
	ctx.r4.s64 = ctx.r31.s64 + 112;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82296100
	ctx.lr = 0x8212ACF8;
	sub_82296100(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8212a918
	if (!ctx.cr0.eq) goto loc_8212A918;
loc_8212AD00:
	// cmplwi cr6,r15,0
	ctx.cr6.Compare<u32>(ctx.r15.u32, 0, ctx.xer);
	// beq cr6,0x8212ad20
	if (ctx.cr6.eq) goto loc_8212AD20;
	// lwz r11,0(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8212AD20;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8212AD20:
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x82110410
	ctx.lr = 0x8212AD28;
	sub_82110410(ctx, base);
	// addi r1,r31,720
	ctx.r1.s64 = ctx.r31.s64 + 720;
	// b 0x822f3384
	__restgprlr_15(ctx, base);
	return;
loc_8212AD30:
	// cmplwi cr6,r15,0
	ctx.cr6.Compare<u32>(ctx.r15.u32, 0, ctx.xer);
	// beq cr6,0x8212ad50
	if (ctx.cr6.eq) goto loc_8212AD50;
	// lwz r11,0(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8212AD50;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8212AD50:
	// b 0x8212ad20
	goto loc_8212AD20;
}

DEFINE_REX_FUNC(sub_8214A5C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-896
	ctx.r31.s64 = ctx.r12.s64 + -896;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,256
	ctx.r3.s64 = ctx.r31.s64 + 256;
	// bl 0x820c22d0
	ctx.lr = 0x8214A5E0;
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

DEFINE_REX_FUNC(sub_8214B418) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-72
	ctx.r3.s64 = ctx.r3.s64 + -72;
	// b 0x8214af90
	REX_MUSTTAIL return sub_8214AF90(ctx, base);
}

DEFINE_REX_FUNC(sub_8214BF7C) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-448
	ctx.r31.s64 = ctx.r12.s64 + -448;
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
	ctx.lr = 0x8214BF94;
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

DEFINE_REX_FUNC(sub_8214D704) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-560
	ctx.r31.s64 = ctx.r12.s64 + -560;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,96(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8214d734
	if (ctx.cr0.eq) goto loc_8214D734;
	// lwz r11,96(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,96(r31)
	REX_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// addi r3,r31,208
	ctx.r3.s64 = ctx.r31.s64 + 208;
	// bl 0x820c22d0
	ctx.lr = 0x8214D734;
	sub_820C22D0(ctx, base);
loc_8214D734:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82151018) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x82151020;
	__savegprlr_27(ctx, base);
	// addi r31,r1,-144
	ctx.r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stw r30,164(r31)
	REX_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
	// bl 0x8228a918
	ctx.lr = 0x8215103C;
	sub_8228A918(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r11,r11,22872
	ctx.r11.s64 = ctx.r11.s64 + 22872;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r27,104(r30)
	REX_STORE_U32(ctx.r30.u32 + 104, ctx.r27.u32);
	// stw r27,108(r30)
	REX_STORE_U32(ctx.r30.u32 + 108, ctx.r27.u32);
	// stw r27,112(r30)
	REX_STORE_U32(ctx.r30.u32 + 112, ctx.r27.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r3,136
	ctx.r3.s64 = 136;
	// stw r29,88(r30)
	REX_STORE_U32(ctx.r30.u32 + 88, ctx.r29.u32);
	// stw r28,72(r30)
	REX_STORE_U32(ctx.r30.u32 + 72, ctx.r28.u32);
	// lfd f0,10456(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 10456);
	// stfd f0,80(r30)
	REX_STORE_U64(ctx.r30.u32 + 80, ctx.f0.u64);
	// bl 0x822f2330
	ctx.lr = 0x82151074;
	sub_822F2330(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8215108c
	if (ctx.cr0.eq) goto loc_8215108C;
	// lwz r4,88(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 88);
	// bl 0x820f67c8
	ctx.lr = 0x82151088;
	sub_820F67C8(ctx, base);
	// b 0x82151090
	goto loc_82151090;
loc_8215108C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82151090:
	// stw r3,92(r30)
	REX_STORE_U32(ctx.r30.u32 + 92, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821510A4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,72(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 72);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x82151100
	if (!ctx.cr6.eq) goto loc_82151100;
	// lwz r10,88(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 88);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,804(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 804);
	// lfd f1,13448(r11)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r11.u32 + 13448);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821510D4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r10,88(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 88);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,79
	ctx.r5.s64 = 79;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,804(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 804);
	// lfd f1,13440(r11)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r11.u32 + 13440);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82151100;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82151100:
	// li r7,480
	ctx.r7.s64 = 480;
	// stw r27,96(r30)
	REX_STORE_U32(ctx.r30.u32 + 96, ctx.r27.u32);
	// li r6,640
	ctx.r6.s64 = 640;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82288650
	ctx.lr = 0x8215111C;
	sub_82288650(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r31,144
	ctx.r1.s64 = ctx.r31.s64 + 144;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8215A694) {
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
	// addi r3,r31,1168
	ctx.r3.s64 = ctx.r31.s64 + 1168;
	// bl 0x820c22d0
	ctx.lr = 0x8215A6AC;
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

DEFINE_REX_FUNC(sub_8215AD58) {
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
	// bl 0x82288650
	ctx.lr = 0x8215AD70;
	sub_82288650(ctx, base);
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// li r7,30
	ctx.r7.s64 = 30;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r6,100
	ctx.r6.s64 = 100;
	// li r4,535
	ctx.r4.s64 = 535;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8215AD94;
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

DEFINE_REX_FUNC(sub_8215E558) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x8215E560;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,1
	ctx.cr6.Compare<u32>(ctx.r29.u32, 1, ctx.xer);
	// blt cr6,0x8215e59c
	if (ctx.cr6.lt) goto loc_8215E59C;
	// bne cr6,0x8215e5d0
	if (!ctx.cr6.eq) goto loc_8215E5D0;
	// addi r31,r30,72
	ctx.r31.s64 = ctx.r30.s64 + 72;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8215E594;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8215e5bc
	goto loc_8215E5BC;
loc_8215E59C:
	// addi r31,r30,72
	ctx.r31.s64 = ctx.r30.s64 + 72;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8215E5B8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
loc_8215E5BC:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8215E5D0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8215E5D0:
	// lwz r3,80(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 80);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8215E5E8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82162C30) {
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
	// bl 0x82289738
	ctx.lr = 0x82162C48;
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

DEFINE_REX_FUNC(sub_82164750) {
	REX_FUNC_PROLOGUE();
	// addi r11,r4,676
	ctx.r11.s64 = ctx.r4.s64 + 676;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r3
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bgtlr cr6
	if (ctx.cr6.gt) return;
	// li r10,10
	ctx.r10.s64 = 10;
	// cmpwi cr6,r4,7
	ctx.cr6.Compare<i32>(ctx.r4.s32, 7, ctx.xer);
	// stwx r10,r11,r3
	REX_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r10.u32);
	// beq cr6,0x8216477c
	if (ctx.cr6.eq) goto loc_8216477C;
	// cmpwi cr6,r4,6
	ctx.cr6.Compare<i32>(ctx.r4.s32, 6, ctx.xer);
	// bne cr6,0x82164784
	if (!ctx.cr6.eq) goto loc_82164784;
loc_8216477C:
	// li r10,20
	ctx.r10.s64 = 20;
	// stwx r10,r11,r3
	REX_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r10.u32);
loc_82164784:
	// cmpwi cr6,r4,52
	ctx.cr6.Compare<i32>(ctx.r4.s32, 52, ctx.xer);
	// bne cr6,0x82164794
	if (!ctx.cr6.eq) goto loc_82164794;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,2912(r3)
	REX_STORE_U32(ctx.r3.u32 + 2912, ctx.r11.u32);
loc_82164794:
	// b 0x8227e440
	REX_MUSTTAIL return sub_8227E440(ctx, base);
}

DEFINE_REX_FUNC(sub_82165A18) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-144
	ctx.r31.s64 = ctx.r12.s64 + -144;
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
	ctx.lr = 0x82165A30;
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

DEFINE_REX_FUNC(sub_82166260) {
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
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8216628c
	if (!ctx.cr6.eq) goto loc_8216628C;
loc_82166274:
	// mulli r3,r3,40
	ctx.r3.s64 = static_cast<i64>(ctx.r3.u64 * static_cast<u64>(40));
	// bl 0x822f2330
	ctx.lr = 0x8216627C;
	sub_822F2330(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8216628C:
	// li r11,-1
	ctx.r11.s64 = -1;
	// twllei r3,0
	if (ctx.r3.s32 == 0 || ctx.r3.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r11,r3
	ctx.r11.u64 = static_cast<u32>(ctx.r3.u32 ? ctx.r11.u32 / ctx.r3.u32 : 0);
	// cmplwi cr6,r11,40
	ctx.cr6.Compare<u32>(ctx.r11.u32, 40, ctx.xer);
	// bge cr6,0x82166274
	if (!ctx.cr6.lt) goto loc_82166274;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x820c0000
	ctx.lr = 0x821662B4;
	sub_820C0000(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r4,r11,-5164
	ctx.r4.s64 = ctx.r11.s64 + -5164;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r11,r11,2752
	ctx.r11.s64 = ctx.r11.s64 + 2752;
	// stw r11,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x822f3680
	ctx.lr = 0x821662D0;
	sub_822F3680(ctx, base);
	sub_821662D0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8216A2A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-1168
	ctx.r31.s64 = ctx.r12.s64 + -1168;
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
	ctx.lr = 0x8216A2C0;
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

DEFINE_REX_FUNC(sub_8216B0D8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-864
	ctx.r31.s64 = ctx.r12.s64 + -864;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,272
	ctx.r3.s64 = ctx.r31.s64 + 272;
	// bl 0x820c22d0
	ctx.lr = 0x8216B0F0;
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

DEFINE_REX_FUNC(sub_8216BE08) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// li r0,0
	ctx.r0.s64 = 0;
	// stw r0,4(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 4, ctx.r0.u32);
	// bl 0x822f3368
	ctx.lr = 0x8216BE18;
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
loc_8216BE34:
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8216be5c
	if (ctx.cr6.eq) goto loc_8216BE5C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82169540
	ctx.lr = 0x8216BE48;
	sub_82169540(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r30,r30,28
	ctx.r30.s64 = ctx.r30.s64 + 28;
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// stw r30,148(r31)
	REX_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// b 0x8216be34
	goto loc_8216BE34;
loc_8216BE5C:
	// addi r1,r31,128
	ctx.r1.s64 = ctx.r31.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8216DA84) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-304
	ctx.r31.s64 = ctx.r12.s64 + -304;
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
	ctx.lr = 0x8216DA9C;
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

DEFINE_REX_FUNC(sub_8216E5C0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x8216E5C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,-1
	ctx.r29.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x820c2398
	ctx.lr = 0x8216E5E4;
	sub_820C2398(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r30,28
	ctx.r4.s64 = ctx.r30.s64 + 28;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// bl 0x820c2398
	ctx.lr = 0x8216E5F8;
	sub_820C2398(ctx, base);
	// addi r4,r30,56
	ctx.r4.s64 = ctx.r30.s64 + 56;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// bl 0x8216d548
	ctx.lr = 0x8216E604;
	sub_8216D548(ctx, base);
	// lwz r11,72(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 72);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82170080) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// li r0,0
	ctx.r0.s64 = 0;
	// stw r0,4(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 4, ctx.r0.u32);
	// bl 0x822f3368
	ctx.lr = 0x82170090;
	__savegprlr_28(ctx, base);
	// addi r31,r1,-128
	ctx.r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stw r30,164(r31)
	REX_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
	// stw r30,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
loc_821700AC:
	// cmplw cr6,r29,r28
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r28.u32, ctx.xer);
	// beq cr6,0x821700d4
	if (ctx.cr6.eq) goto loc_821700D4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8216ef78
	ctx.lr = 0x821700C0;
	sub_8216EF78(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// stw r30,164(r31)
	REX_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
	// b 0x821700ac
	goto loc_821700AC;
loc_821700D4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r31,128
	ctx.r1.s64 = ctx.r31.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82171978) {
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
	// lwz r11,212(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 212);
	// addi r3,r11,5432
	ctx.r3.s64 = ctx.r11.s64 + 5432;
	// bl 0x821705f8
	ctx.lr = 0x82171994;
	sub_821705F8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82172300) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-640
	ctx.r31.s64 = ctx.r12.s64 + -640;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,336
	ctx.r3.s64 = ctx.r31.s64 + 336;
	// bl 0x820c22d0
	ctx.lr = 0x82172318;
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

DEFINE_REX_FUNC(sub_82173670) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-1120
	ctx.r31.s64 = ctx.r12.s64 + -1120;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,576
	ctx.r3.s64 = ctx.r31.s64 + 576;
	// bl 0x820c22d0
	ctx.lr = 0x82173688;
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

DEFINE_REX_FUNC(sub_82174CDC) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-1712
	ctx.r31.s64 = ctx.r12.s64 + -1712;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,896
	ctx.r3.s64 = ctx.r31.s64 + 896;
	// bl 0x820c22d0
	ctx.lr = 0x82174CF4;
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

DEFINE_REX_FUNC(sub_82175D30) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r5,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r5.u32);
	// stw r11,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r3,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// beq cr6,0x82175d70
	if (ctx.cr6.eq) goto loc_82175D70;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822f3dc0
	ctx.lr = 0x82175D70;
	sub_822F3DC0(ctx, base);
loc_82175D70:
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

DEFINE_REX_FUNC(sub_82178740) {
	REX_FUNC_PROLOGUE();
	// lwz r11,0(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// cmplwi cr6,r11,19
	ctx.cr6.Compare<u32>(ctx.r11.u32, 19, ctx.xer);
	// bgtlr cr6
	if (ctx.cr6.gt) return;
	// lwz r10,4(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r9,r10,29
	ctx.r9.u64 = ctx.r10.u32 & 0x7;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r9,7
	ctx.cr6.Compare<u32>(ctx.r9.u32, 7, ctx.xer);
	// beq cr6,0x82178780
	if (ctx.cr6.eq) goto loc_82178780;
	// clrlwi r8,r11,27
	ctx.r8.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r9,r11,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFC;
	// lwzx r7,r9,r3
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// slw r8,r10,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r8.u8 & 0x3F));
	// or r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 | ctx.r7.u64;
	// stwx r8,r9,r3
	REX_STORE_U32(ctx.r9.u32 + ctx.r3.u32, ctx.r8.u32);
loc_82178780:
	// lwz r9,4(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm r9,r9,0,26,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x38;
	// cmplwi cr6,r9,56
	ctx.cr6.Compare<u32>(ctx.r9.u32, 56, ctx.xer);
	// beq cr6,0x821787b0
	if (ctx.cr6.eq) goto loc_821787B0;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// slw r7,r10,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r9.u8 & 0x3F));
	// rlwinm r9,r8,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFC;
	// lwzx r8,r9,r3
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// or r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 | ctx.r8.u64;
	// stwx r8,r9,r3
	REX_STORE_U32(ctx.r9.u32 + ctx.r3.u32, ctx.r8.u32);
loc_821787B0:
	// lwz r9,4(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm r9,r9,0,23,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1C0;
	// cmplwi cr6,r9,448
	ctx.cr6.Compare<u32>(ctx.r9.u32, 448, ctx.xer);
	// beq cr6,0x821787e0
	if (ctx.cr6.eq) goto loc_821787E0;
	// addi r9,r11,2
	ctx.r9.s64 = ctx.r11.s64 + 2;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// slw r7,r10,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r9.u8 & 0x3F));
	// rlwinm r9,r8,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFC;
	// lwzx r8,r9,r3
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// or r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 | ctx.r8.u64;
	// stwx r8,r9,r3
	REX_STORE_U32(ctx.r9.u32 + ctx.r3.u32, ctx.r8.u32);
loc_821787E0:
	// lwz r9,4(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm r9,r9,0,20,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE00;
	// cmplwi cr6,r9,3584
	ctx.cr6.Compare<u32>(ctx.r9.u32, 3584, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// slw r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// rlwinm r11,r9,29,3,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFC;
	// lwzx r9,r11,r3
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stwx r10,r11,r3
	REX_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8217C8C8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,11572(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 11572);
	// lwz r10,11568(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 11568);
	// rlwimi r10,r4,16,11,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 16) & 0x1F0000) | (ctx.r10.u64 & 0xFFFFFFFFFFE0FFFF);
	// stw r10,11568(r3)
	REX_STORE_U32(ctx.r3.u32 + 11568, ctx.r10.u32);
	// rlwinm. r9,r11,0,0,0
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beqlr 
	if (ctx.cr0.eq) return;
	// rlwinm. r11,r11,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beqlr 
	if (ctx.cr0.eq) return;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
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

DEFINE_REX_FUNC(sub_8217D738) {
	REX_FUNC_PROLOGUE();
	// lwz r11,10416(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 10416);
	// clrlwi r3,r11,28
	ctx.r3.u64 = ctx.r11.u32 & 0xF;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8217D908) {
	REX_FUNC_PROLOGUE();
	// lwz r8,12168(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 12168);
	// stw r4,11756(r3)
	REX_STORE_U32(ctx.r3.u32 + 11756, ctx.r4.u32);
	// cmplwi r8,0
	ctx.cr0.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beqlr 
	if (ctx.cr0.eq) return;
	// lwz r10,28(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 28);
	// rlwinm r11,r10,16,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0xF;
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// beq cr6,0x8217d940
	if (ctx.cr6.eq) goto loc_8217D940;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// beq cr6,0x8217d940
	if (ctx.cr6.eq) goto loc_8217D940;
	// cmplwi cr6,r11,10
	ctx.cr6.Compare<u32>(ctx.r11.u32, 10, ctx.xer);
	// beq cr6,0x8217d940
	if (ctx.cr6.eq) goto loc_8217D940;
	// cmplwi cr6,r11,12
	ctx.cr6.Compare<u32>(ctx.r11.u32, 12, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
loc_8217D940:
	// rlwinm r11,r10,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0x1;
	// xor. r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r4.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beqlr 
	if (ctx.cr0.eq) return;
	// lwz r11,28(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 28);
	// addi r10,r4,-1
	ctx.r10.s64 = ctx.r4.s64 + -1;
	// li r12,1
	ctx.r12.s64 = 1;
	// rlwinm r9,r11,16,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xF;
	// rlwinm r7,r11,0,16,11
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFF0FFFF;
	// rlwinm r11,r9,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r6,r9,3
	ctx.r6.s64 = ctx.r9.s64 + 3;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// rlwinm r9,r6,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// andc r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ~ctx.r10.u64;
	// rldicr r12,r12,53,63
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 53) & 0xFFFFFFFFFFFFFFFF;
	// or r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 | ctx.r11.u64;
	// rlwinm r11,r11,16,12,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xF0000;
	// or r10,r7,r11
	ctx.r10.u64 = ctx.r7.u64 | ctx.r11.u64;
	// stw r10,28(r8)
	REX_STORE_U32(ctx.r8.u32 + 28, ctx.r10.u32);
	// lwz r10,10256(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 10256);
	// rlwinm r10,r10,0,16,11
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFF0FFFF;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stw r11,10256(r3)
	REX_STORE_U32(ctx.r3.u32 + 10256, ctx.r11.u32);
	// ld r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 16);
	// or r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 | ctx.r12.u64;
	// std r11,16(r3)
	REX_STORE_U64(ctx.r3.u32 + 16, ctx.r11.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821832D0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x821832D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,10813(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 10813);
	// lwz r30,14552(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 14552);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// addi r28,r11,4
	ctx.r28.s64 = ctx.r11.s64 + 4;
	// bne 0x8218340c
	if (!ctx.cr0.eq) goto loc_8218340C;
	// lbz r11,10812(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 10812);
	// rlwinm. r11,r11,0,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82183368
	if (ctx.cr0.eq) goto loc_82183368;
	// lwz r11,13140(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 13140);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8218340c
	if (ctx.cr0.eq) goto loc_8218340C;
	// lwz r11,152(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 152);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8218340c
	if (!ctx.cr6.eq) goto loc_8218340C;
	// subf r11,r30,r28
	ctx.r11.u64 = ctx.r28.u64 - ctx.r30.u64;
	// srawi. r29,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r29.s64 = ctx.r11.s32 >> 2;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// beq 0x8218340c
	if (ctx.cr0.eq) goto loc_8218340C;
	// lwz r11,13164(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 13164);
	// lwz r3,13160(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 13160);
	// cmplw cr6,r3,r11
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82183340
	if (ctx.cr6.lt) goto loc_82183340;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82183d80
	ctx.lr = 0x82183340;
	sub_82183D80(ctx, base);
loc_82183340:
	// rlwinm r11,r30,12,20,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 12) & 0xFFF;
	// stw r29,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r29.u32);
	// clrlwi r10,r30,3
	ctx.r10.u64 = ctx.r30.u32 & 0x1FFFFFFF;
	// addi r11,r11,512
	ctx.r11.s64 = ctx.r11.s64 + 512;
	// addi r9,r3,8
	ctx.r9.s64 = ctx.r3.s64 + 8;
	// rlwinm r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r9,13160(r31)
	REX_STORE_U32(ctx.r31.u32 + 13160, ctx.r9.u32);
	// b 0x8218340c
	goto loc_8218340C;
loc_82183368:
	// lwz r11,12944(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12944);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821833cc
	if (ctx.cr6.eq) goto loc_821833CC;
	// rlwinm r11,r30,12,20,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 12) & 0xFFF;
	// subf r10,r30,r28
	ctx.r10.u64 = ctx.r28.u64 - ctx.r30.u64;
	// addi r11,r11,512
	ctx.r11.s64 = ctx.r11.s64 + 512;
	// srawi. r29,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r29.s64 = ctx.r10.s32 >> 2;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// clrlwi r10,r30,3
	ctx.r10.u64 = ctx.r30.u32 & 0x1FFFFFFF;
	// rlwinm r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// beq 0x8218340c
	if (ctx.cr0.eq) goto loc_8218340C;
	// addi r3,r31,13000
	ctx.r3.s64 = ctx.r31.s64 + 13000;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x821833b4
	if (!ctx.cr6.gt) goto loc_821833B4;
	// bl 0x82183088
	ctx.lr = 0x821833B0;
	sub_82183088(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_821833B4:
	// oris r10,r29,33280
	ctx.r10.u64 = ctx.r29.u64 | 2181038080;
	// stw r30,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r9,13008(r31)
	REX_STORE_U32(ctx.r31.u32 + 13008, ctx.r9.u32);
	// b 0x8218340c
	goto loc_8218340C;
loc_821833CC:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82182ca8
	ctx.lr = 0x821833D8;
	sub_82182CA8(ctx, base);
	// rlwinm r11,r30,12,20,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 12) & 0xFFF;
	// clrlwi r10,r30,3
	ctx.r10.u64 = ctx.r30.u32 & 0x1FFFFFFF;
	// addi r11,r11,512
	ctx.r11.s64 = ctx.r11.s64 + 512;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// rlwinm r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// addi r8,r31,13000
	ctx.r8.s64 = ctx.r31.s64 + 13000;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// subf r11,r30,r4
	ctx.r11.u64 = ctx.r4.u64 - ctx.r30.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// srawi r6,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 2;
	// bl 0x82182d88
	ctx.lr = 0x82183408;
	sub_82182D88(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_8218340C:
	// addi r11,r28,31
	ctx.r11.s64 = ctx.r28.s64 + 31;
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// rlwinm r9,r11,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x82183438
	if (!ctx.cr6.gt) goto loc_82183438;
	// addi r11,r28,-4
	ctx.r11.s64 = ctx.r28.s64 + -4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// bl 0x82183178
	ctx.lr = 0x82183434;
	sub_82183178(ctx, base);
	// b 0x8218346c
	goto loc_8218346C;
loc_82183438:
	// lwz r10,21156(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 21156);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// addi r10,r11,-4
	ctx.r10.s64 = ctx.r11.s64 + -4;
	// stw r11,14552(r31)
	REX_STORE_U32(ctx.r31.u32 + 14552, ctx.r11.u32);
	// stw r10,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// beq cr6,0x8218346c
	if (ctx.cr6.eq) goto loc_8218346C;
	// lwz r11,14540(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 14540);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8218346c
	if (ctx.cr0.eq) goto loc_8218346C;
	// addi r11,r11,4095
	ctx.r11.s64 = ctx.r11.s64 + 4095;
	// rlwinm r11,r11,0,0,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFF000;
	// stw r11,14540(r31)
	REX_STORE_U32(ctx.r31.u32 + 14540, ctx.r11.u32);
loc_8218346C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82191830) {
	REX_FUNC_PROLOGUE();
	// lwz r10,40(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// srawi. r9,r10,31
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 31;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x82191848
	if (ctx.cr0.eq) goto loc_82191848;
	// lis r11,10922
	ctx.r11.s64 = 715784192;
	// ori r11,r11,43690
	ctx.r11.u64 = ctx.r11.u64 | 43690;
	// b 0x82191860
	goto loc_82191860;
loc_82191848:
	// rlwinm. r11,r10,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8219185c
	if (ctx.cr0.eq) goto loc_8219185C;
	// lis r11,5461
	ctx.r11.s64 = 357892096;
	// ori r11,r11,21845
	ctx.r11.u64 = ctx.r11.u64 | 21845;
	// b 0x82191860
	goto loc_82191860;
loc_8219185C:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_82191860:
	// rlwinm. r10,r10,0,2,2
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82191890
	if (ctx.cr0.eq) goto loc_82191890;
	// lwz r10,44(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// li r8,3
	ctx.r8.s64 = 3;
	// rlwinm r7,r10,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// slw r10,r8,r7
	ctx.r10.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r7.u8 & 0x3F));
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// bne 0x82191890
	if (!ctx.cr0.eq) goto loc_82191890;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82191890
	if (!ctx.cr6.eq) goto loc_82191890;
	// oris r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 2147483648;
loc_82191890:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82193318) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x82193320;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82193344
	if (ctx.cr6.eq) goto loc_82193344;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_82193344:
	// cmplwi cr6,r3,65001
	ctx.cr6.Compare<u32>(ctx.r3.u32, 65001, ctx.xer);
	// bne cr6,0x82193360
	if (!ctx.cr6.eq) goto loc_82193360;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82194828
	ctx.lr = 0x8219335C;
	sub_82194828(ctx, base);
	// b 0x821933d0
	goto loc_821933D0;
loc_82193360:
	// cmpwi cr6,r4,-1
	ctx.cr6.Compare<i32>(ctx.r4.s32, -1, ctx.xer);
	// bne cr6,0x82193378
	if (!ctx.cr6.eq) goto loc_82193378;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822f3ea0
	ctx.lr = 0x82193370;
	sub_822F3EA0(ctx, base);
	// addi r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 1;
	// b 0x8219337c
	goto loc_8219337C;
loc_82193378:
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
loc_8219337C:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x8219338c
	if (!ctx.cr6.eq) goto loc_8219338C;
loc_82193384:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x821933d0
	goto loc_821933D0;
loc_8219338C:
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x821933c4
	if (ctx.cr6.lt) goto loc_821933C4;
	// cmpw cr6,r29,r31
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r31.s32, ctx.xer);
	// blt cr6,0x821933c4
	if (ctx.cr6.lt) goto loc_821933C4;
	// rlwinm r7,r31,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8267040c
	ctx.lr = 0x821933B4;
	__imp__RtlUnicodeToMultiByteN(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge 0x82193384
	if (!ctx.cr0.lt) goto loc_82193384;
	// bl 0x826703fc
	ctx.lr = 0x821933C0;
	__imp__RtlNtStatusToDosError(ctx, base);
	// b 0x821933c8
	goto loc_821933C8;
loc_821933C4:
	// li r3,122
	ctx.r3.s64 = 122;
loc_821933C8:
	// bl 0x82194820
	ctx.lr = 0x821933CC;
	sub_82194820(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_821933D0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82196370) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r11,20(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// rlwinm. r11,r11,0,13,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x821963c0
	if (ctx.cr0.eq) goto loc_821963C0;
	// bl 0x8267057c
	ctx.lr = 0x8219639C;
	__imp__KeGetCurrentProcessType(ctx, base);
	// lbz r11,379(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 379);
	// cmpw cr6,r11,r3
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r3.s32, ctx.xer);
	// beq cr6,0x821963c0
	if (ctx.cr6.eq) goto loc_821963C0;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lwz r5,104(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// li r6,5140
	ctx.r6.s64 = 5140;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,244
	ctx.r3.s64 = 244;
	// bl 0x8267056c
	ctx.lr = 0x821963C0;
	__imp__KeBugCheckEx(ctx, base);
loc_821963C0:
	// lbz r11,-11(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + -11);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x821963d4
	if (!ctx.cr0.eq) goto loc_821963D4;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82196400
	goto loc_82196400;
loc_821963D4:
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x821963f0
	if (ctx.cr0.eq) goto loc_821963F0;
	// lhz r11,-16(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + -16);
	// lwz r10,-24(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + -24);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// addi r3,r11,-48
	ctx.r3.s64 = ctx.r11.s64 + -48;
	// b 0x82196400
	goto loc_82196400;
loc_821963F0:
	// lhz r11,-16(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + -16);
	// lbz r10,-10(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + -10);
	// rotlwi r11,r11,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// subf r3,r10,r11
	ctx.r3.u64 = ctx.r11.u64 - ctx.r10.u64;
loc_82196400:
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

DEFINE_REX_FUNC(sub_8219AE30) {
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
	// lwz r11,368(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 368);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8219ae64
	if (ctx.cr6.eq) goto loc_8219AE64;
loc_8219AE50:
	// li r3,50
	ctx.r3.s64 = 50;
	// bl 0x821943a8
	ctx.lr = 0x8219AE58;
	sub_821943A8(ctx, base);
	// lwz r11,368(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 368);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8219ae50
	if (!ctx.cr6.eq) goto loc_8219AE50;
loc_8219AE64:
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

DEFINE_REX_FUNC(sub_8219C480) {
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
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,25384
	ctx.r11.s64 = ctx.r11.s64 + 25384;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8219b968
	ctx.lr = 0x8219C4AC;
	sub_8219B968(ctx, base);
	// addi r3,r31,212
	ctx.r3.s64 = ctx.r31.s64 + 212;
	// bl 0x821a39e0
	ctx.lr = 0x8219C4B4;
	sub_821A39E0(ctx, base);
	// addi r3,r31,136
	ctx.r3.s64 = ctx.r31.s64 + 136;
	// bl 0x8219a150
	ctx.lr = 0x8219C4BC;
	sub_8219A150(ctx, base);
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// bl 0x821a0288
	ctx.lr = 0x8219C4C4;
	sub_821A0288(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821a0058
	ctx.lr = 0x8219C4CC;
	sub_821A0058(ctx, base);
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8219c4ec
	if (ctx.cr6.eq) goto loc_8219C4EC;
	// lis r4,8332
	ctx.r4.s64 = 546045952;
	// ori r4,r4,32797
	ctx.r4.u64 = ctx.r4.u64 | 32797;
	// bl 0x82193a60
	ctx.lr = 0x8219C4E8;
	sub_82193A60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8219C4EC:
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

DEFINE_REX_FUNC(sub_8219E798) {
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
	// bl 0x821a0010
	ctx.lr = 0x8219E7B0;
	sub_821A0010(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r10,r11,26312
	ctx.r10.s64 = ctx.r11.s64 + 26312;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r9.u32);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// std r11,48(r31)
	REX_STORE_U64(ctx.r31.u32 + 48, ctx.r11.u64);
	// stw r11,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// stw r11,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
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

DEFINE_REX_FUNC(sub_821A0270) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r11,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// stw r11,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821A0328) {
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
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,26648
	ctx.r11.s64 = ctx.r11.s64 + 26648;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821a0058
	ctx.lr = 0x821A0354;
	sub_821A0058(ctx, base);
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821a0374
	if (ctx.cr6.eq) goto loc_821A0374;
	// lis r4,8332
	ctx.r4.s64 = 546045952;
	// ori r4,r4,32771
	ctx.r4.u64 = ctx.r4.u64 | 32771;
	// bl 0x82193a60
	ctx.lr = 0x821A0370;
	sub_82193A60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_821A0374:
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

DEFINE_REX_FUNC(sub_821A4F30) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821a4f50
	if (ctx.cr6.eq) goto loc_821A4F50;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x821a4f50
	if (ctx.cr6.eq) goto loc_821A4F50;
	// lwz r11,208(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 208);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_821A4F50:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821A5C58) {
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
	// li r5,80
	ctx.r5.s64 = 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,124
	ctx.r3.s64 = ctx.r31.s64 + 124;
	// bl 0x822f3dc0
	ctx.lr = 0x821A5C7C;
	sub_822F3DC0(ctx, base);
	// li r5,80
	ctx.r5.s64 = 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,284
	ctx.r3.s64 = ctx.r31.s64 + 284;
	// bl 0x822f3dc0
	ctx.lr = 0x821A5C8C;
	sub_822F3DC0(ctx, base);
	// li r5,80
	ctx.r5.s64 = 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,364
	ctx.r3.s64 = ctx.r31.s64 + 364;
	// bl 0x822f3dc0
	ctx.lr = 0x821A5C9C;
	sub_822F3DC0(ctx, base);
	// li r5,80
	ctx.r5.s64 = 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,204
	ctx.r3.s64 = ctx.r31.s64 + 204;
	// bl 0x822f3dc0
	ctx.lr = 0x821A5CAC;
	sub_822F3DC0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,444(r31)
	REX_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// stw r11,448(r31)
	REX_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// bl 0x821ad088
	ctx.lr = 0x821A5CC0;
	sub_821AD088(ctx, base);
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

DEFINE_REX_FUNC(sub_821A7490) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r3,44(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821A74D0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821a7524
	if (ctx.cr6.eq) goto loc_821A7524;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8219a9c0
	ctx.lr = 0x821A74E8;
	sub_8219A9C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821a7508
	if (ctx.cr6.eq) goto loc_821A7508;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821A7508;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_821A7508:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_821A750C:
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
loc_821A7524:
	// stw r30,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// b 0x821a750c
	goto loc_821A750C;
}

DEFINE_REX_FUNC(sub_821AAD80) {
	REX_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,1524(r11)
	REX_STORE_U8(ctx.r11.u32 + 1524, ctx.r10.u8);
	// stw r10,1528(r11)
	REX_STORE_U32(ctx.r11.u32 + 1528, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821AAF10) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3358
	ctx.lr = 0x821AAF18;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,1524(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 1524);
	// lis r24,80
	ctx.r24.s64 = 5242880;
	// lwz r26,1528(r3)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r3.u32 + 1528);
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// extsb r31,r11
	ctx.r31.s64 = ctx.r11.s8;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// ori r24,r24,14
	ctx.r24.u64 = ctx.r24.u64 | 14;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x821ab004
	if (ctx.cr6.eq) goto loc_821AB004;
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x821ab004
	if (ctx.cr6.eq) goto loc_821AB004;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
	// cmpwi cr6,r31,1
	ctx.cr6.Compare<i32>(ctx.r31.s32, 1, ctx.xer);
	// stw r10,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// ble cr6,0x821aafc0
	if (!ctx.cr6.gt) goto loc_821AAFC0;
	// addi r29,r26,4
	ctx.r29.s64 = ctx.r26.s64 + 4;
loc_821AAF68:
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x821aaf84
	if (ctx.cr6.lt) goto loc_821AAF84;
	// bne cr6,0x821aafcc
	if (!ctx.cr6.eq) goto loc_821AAFCC;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x821aafdc
	if (!ctx.cr6.eq) goto loc_821AAFDC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821aafb0
	goto loc_821AAFB0;
loc_821AAF84:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,45
	ctx.cr6.Compare<u32>(ctx.r10.u32, 45, ctx.xer);
	// bne cr6,0x821aaff4
	if (!ctx.cr6.eq) goto loc_821AAFF4;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// bl 0x821aacc0
	ctx.lr = 0x821AAFA0;
	sub_821AACC0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821aafac
	if (!ctx.cr6.eq) goto loc_821AAFAC;
	// li r27,1
	ctx.r27.s64 = 1;
loc_821AAFAC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821AAFB0:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r30,r31
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r31.s32, ctx.xer);
	// blt cr6,0x821aaf68
	if (ctx.cr6.lt) goto loc_821AAF68;
loc_821AAFC0:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
loc_821AAFCC:
	// lis r3,-32688
	ctx.r3.s64 = -2142240768;
	// ori r3,r3,179
	ctx.r3.u64 = ctx.r3.u64 | 179;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
loc_821AAFDC:
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwzx r11,r11,r26
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
loc_821AAFF4:
	// lis r3,-32688
	ctx.r3.s64 = -2142240768;
	// ori r3,r3,190
	ctx.r3.u64 = ctx.r3.u64 | 190;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
loc_821AB004:
	// lis r3,-32688
	ctx.r3.s64 = -2142240768;
	// ori r3,r3,191
	ctx.r3.u64 = ctx.r3.u64 | 191;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821B41D8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3340
	ctx.lr = 0x821B41E0;
	__savegprlr_18(ctx, base);
	// stfd f29,-144(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -144, ctx.f29.u64);
	// stfd f30,-136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -136, ctx.f30.u64);
	// stfd f31,-128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -128, ctx.f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
	// lwz r11,36(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// lwz r31,0(r28)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x821b4920
	if (ctx.cr6.eq) goto loc_821B4920;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r21,1
	ctx.r21.s64 = 1;
	// li r22,4
	ctx.r22.s64 = 4;
	// li r19,2
	ctx.r19.s64 = 2;
	// lfs f30,-31160(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -31160);
	ctx.f30.f64 = f64(temp.f32);
	// li r24,6
	ctx.r24.s64 = 6;
	// lfs f29,29756(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 29756);
	ctx.f29.f64 = f64(temp.f32);
	// li r18,5
	ctx.r18.s64 = 5;
	// li r20,8
	ctx.r20.s64 = 8;
	// li r23,-1
	ctx.r23.s64 = -1;
loc_821B4238:
	// lwz r11,36(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// cmplwi cr6,r11,5
	ctx.cr6.Compare<u32>(ctx.r11.u32, 5, ctx.xer);
	// bgt cr6,0x821b4914
	if (ctx.cr6.gt) goto loc_821B4914;
	// lis r12,-32229
	ctx.r12.s64 = -2112159744;
	// addi r12,r12,16988
	ctx.r12.s64 = ctx.r12.s64 + 16988;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_821B4274;
	case 1:
		goto loc_821B4304;
	case 2:
		goto loc_821B432C;
	case 3:
		goto loc_821B4914;
	case 4:
		goto loc_821B43D8;
	case 5:
		goto loc_821B4494;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_821B4274:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821cf990
	ctx.lr = 0x821B427C;
	sub_821CF990(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// blt cr6,0x821b4920
	if (ctx.cr6.lt) goto loc_821B4920;
	// lwz r11,132(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// bne cr6,0x821b42dc
	if (!ctx.cr6.eq) goto loc_821B42DC;
	// stw r21,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r21.u32);
	// sth r25,202(r11)
	REX_STORE_U16(ctx.r11.u32 + 202, ctx.r25.u16);
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// sth r25,150(r28)
	REX_STORE_U16(ctx.r28.u32 + 150, ctx.r25.u16);
	// lwz r11,60(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bgt cr6,0x821b42bc
	if (ctx.cr6.gt) goto loc_821B42BC;
	// stw r25,56(r28)
	REX_STORE_U32(ctx.r28.u32 + 56, ctx.r25.u32);
	// b 0x821b4914
	goto loc_821B4914;
loc_821B42BC:
	// lwz r11,512(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 512);
	// stw r22,56(r28)
	REX_STORE_U32(ctx.r28.u32 + 56, ctx.r22.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b4914
	if (ctx.cr6.eq) goto loc_821B4914;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B42D8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x821b4914
	goto loc_821B4914;
loc_821B42DC:
	// stw r19,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r19.u32);
	// sth r25,150(r28)
	REX_STORE_U16(ctx.r28.u32 + 150, ctx.r25.u16);
	// stb r25,145(r28)
	REX_STORE_U8(ctx.r28.u32 + 145, ctx.r25.u8);
	// stw r24,72(r28)
	REX_STORE_U32(ctx.r28.u32 + 72, ctx.r24.u32);
	// sth r25,148(r28)
	REX_STORE_U16(ctx.r28.u32 + 148, ctx.r25.u16);
	// sth r25,202(r11)
	REX_STORE_U16(ctx.r11.u32 + 202, ctx.r25.u16);
	// stw r25,76(r28)
	REX_STORE_U32(ctx.r28.u32 + 76, ctx.r25.u32);
	// stw r25,200(r28)
	REX_STORE_U32(ctx.r28.u32 + 200, ctx.r25.u32);
	// stw r25,208(r28)
	REX_STORE_U32(ctx.r28.u32 + 208, ctx.r25.u32);
	// b 0x821b4914
	goto loc_821B4914;
loc_821B4304:
	// lwz r4,320(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,508(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 508);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B4318;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// blt cr6,0x821b4920
	if (ctx.cr6.lt) goto loc_821B4920;
	// stw r18,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r18.u32);
	// b 0x821b4914
	goto loc_821B4914;
loc_821B432C:
	// lhz r11,580(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 580);
	// lhz r10,150(r28)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r28.u32 + 150);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x821b43d0
	if (!ctx.cr6.lt) goto loc_821B43D0;
loc_821B4344:
	// lhz r11,150(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 150);
	// lwz r9,584(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 584);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// lwz r10,320(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mulli r11,r11,1776
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(1776));
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,40(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b438c
	if (ctx.cr6.eq) goto loc_821B438C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,0(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// bl 0x821d3d58
	ctx.lr = 0x821B4380;
	sub_821D3D58(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// blt cr6,0x821b4920
	if (ctx.cr6.lt) goto loc_821B4920;
loc_821B438C:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stb r25,145(r28)
	REX_STORE_U8(ctx.r28.u32 + 145, ctx.r25.u8);
	// stw r24,72(r28)
	REX_STORE_U32(ctx.r28.u32 + 72, ctx.r24.u32);
	// sth r25,148(r28)
	REX_STORE_U16(ctx.r28.u32 + 148, ctx.r25.u16);
	// sth r25,202(r11)
	REX_STORE_U16(ctx.r11.u32 + 202, ctx.r25.u16);
	// lhz r11,150(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 150);
	// stw r25,76(r28)
	REX_STORE_U32(ctx.r28.u32 + 76, ctx.r25.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r25,200(r28)
	REX_STORE_U32(ctx.r28.u32 + 200, ctx.r25.u32);
	// stw r25,208(r28)
	REX_STORE_U32(ctx.r28.u32 + 208, ctx.r25.u32);
	// sth r11,150(r28)
	REX_STORE_U16(ctx.r28.u32 + 150, ctx.r11.u16);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lhz r10,580(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 580);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821b4344
	if (ctx.cr6.lt) goto loc_821B4344;
loc_821B43D0:
	// stw r22,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r22.u32);
	// b 0x821b4914
	goto loc_821B4914;
loc_821B43D8:
	// lhz r11,580(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 580);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x821b4910
	if (!ctx.cr6.gt) goto loc_821B4910;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
loc_821B43EC:
	// lwz r11,584(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 584);
	// rlwinm r9,r29,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,320(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// lhzx r11,r9,r11
	ctx.r11.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mulli r11,r11,1776
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(1776));
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,40(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b445c
	if (ctx.cr6.eq) goto loc_821B445C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,0(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821d4460
	ctx.lr = 0x821B4424;
	sub_821D4460(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// blt cr6,0x821b4920
	if (ctx.cr6.lt) goto loc_821B4920;
	// stw r25,48(r30)
	REX_STORE_U32(ctx.r30.u32 + 48, ctx.r25.u32);
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x821b4478
	if (!ctx.cr6.eq) goto loc_821B4478;
	// lhz r11,120(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 120);
	// li r6,3
	ctx.r6.s64 = 3;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,56(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 56);
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x821c86a0
	ctx.lr = 0x821B4458;
	sub_821C86A0(ctx, base);
	// b 0x821b4478
	goto loc_821B4478;
loc_821B445C:
	// lhz r11,120(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 120);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,56(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 56);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x822f3dc0
	ctx.lr = 0x821B4474;
	sub_822F3DC0(ctx, base);
	// stw r25,48(r30)
	REX_STORE_U32(ctx.r30.u32 + 48, ctx.r25.u32);
loc_821B4478:
	// lhz r10,580(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 580);
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// extsh r29,r11
	ctx.r29.s64 = ctx.r11.s16;
	// cmpw cr6,r29,r10
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821b43ec
	if (ctx.cr6.lt) goto loc_821B43EC;
	// b 0x821b4910
	goto loc_821B4910;
loc_821B4494:
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x821b44fc
	if (!ctx.cr6.eq) goto loc_821B44FC;
	// lhz r11,34(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b44fc
	if (ctx.cr6.eq) goto loc_821B44FC;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
loc_821B44B0:
	// lwz r11,584(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 584);
	// rlwinm r9,r30,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,320(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// lhzx r11,r9,r11
	ctx.r11.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mulli r11,r11,1776
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(1776));
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,40(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b44e8
	if (ctx.cr6.eq) goto loc_821B44E8;
	// lwz r6,72(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// lwz r4,36(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 36);
	// lwz r3,0(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// bl 0x821c86a0
	ctx.lr = 0x821B44E8;
	sub_821C86A0(ctx, base);
loc_821B44E8:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// lhz r10,34(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
	// cmpw cr6,r30,r10
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821b44b0
	if (ctx.cr6.lt) goto loc_821B44B0;
loc_821B44FC:
	// lwz r3,296(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 296);
	// bl 0x821ce358
	ctx.lr = 0x821B4504;
	sub_821CE358(ctx, base);
	// lhz r11,34(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// stfs f1,0(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b45c8
	if (ctx.cr6.eq) goto loc_821B45C8;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
loc_821B4518:
	// lwz r11,584(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 584);
	// rlwinm r9,r30,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,320(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// lhzx r11,r9,r11
	ctx.r11.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mulli r11,r11,1776
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(1776));
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,40(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b4564
	if (ctx.cr6.eq) goto loc_821B4564;
	// lwz r5,52(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 52);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,476(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 476);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821B4554;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// blt cr6,0x821b4920
	if (ctx.cr6.lt) goto loc_821B4920;
	// b 0x821b45b4
	goto loc_821B45B4;
loc_821B4564:
	// lwz r11,460(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 460);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b4588
	if (ctx.cr6.eq) goto loc_821B4588;
	// lwz r11,456(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 456);
	// lhz r10,118(r4)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r4.u32 + 118);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// sraw r11,r10,r11
	temp.u32 = ctx.r11.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r10.s32 < 0) & (((ctx.r10.s32 >> temp.u32) << temp.u32) != ctx.r10.s32);
	if (ctx.r11.u8 & 0x20) ctx.xer.ca = ctx.r10.s32 < 0;
	ctx.r11.s64 = ctx.r10.s32 >> temp.u32;
	// b 0x821b45a4
	goto loc_821B45A4;
loc_821B4588:
	// lwz r11,448(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 448);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lhz r11,118(r4)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 118);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// beq cr6,0x821b45a4
	if (ctx.cr6.eq) goto loc_821B45A4;
	// lwz r10,456(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 456);
	// slw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r10.u8 & 0x3F));
loc_821B45A4:
	// lwz r3,56(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 56);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822f3dc0
	ctx.lr = 0x821B45B4;
	sub_822F3DC0(ctx, base);
loc_821B45B4:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// lhz r10,34(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
	// cmpw cr6,r30,r10
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821b4518
	if (ctx.cr6.lt) goto loc_821B4518;
loc_821B45C8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b4108
	ctx.lr = 0x821B45D0;
	sub_821B4108(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// blt cr6,0x821b4920
	if (ctx.cr6.lt) goto loc_821B4920;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ce780
	ctx.lr = 0x821B45E8;
	sub_821CE780(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ce780
	ctx.lr = 0x821B45F4;
	sub_821CE780(ctx, base);
	// lhz r11,580(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 580);
	// mr r27,r21
	ctx.r27.u64 = ctx.r21.u64;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x821b4654
	if (!ctx.cr6.gt) goto loc_821B4654;
	// lwz r9,584(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 584);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// lwz r8,320(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
loc_821B4614:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// mulli r10,r10,1776
	ctx.r10.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(1776));
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lwz r10,40(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821b4650
	if (!ctx.cr6.eq) goto loc_821B4650;
	// lhz r10,580(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 580);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821b4614
	if (ctx.cr6.lt) goto loc_821B4614;
	// b 0x821b4654
	goto loc_821B4654;
loc_821B4650:
	// mr r27,r25
	ctx.r27.u64 = ctx.r25.u64;
loc_821B4654:
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// ble cr6,0x821b4708
	if (!ctx.cr6.gt) goto loc_821B4708;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x821b4708
	if (!ctx.cr6.eq) goto loc_821B4708;
	// lhz r11,34(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b4708
	if (ctx.cr6.eq) goto loc_821B4708;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
loc_821B4678:
	// lwz r11,584(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 584);
	// rlwinm r10,r29,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lhz r8,108(r31)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r31.u32 + 108);
	// lwz r9,320(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// lhzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mulli r10,r11,1776
	ctx.r10.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(1776));
	// add r30,r10,r9
	ctx.r30.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x821b46cc
	if (!ctx.cr6.eq) goto loc_821B46CC;
	// lhz r9,120(r30)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r30.u32 + 120);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,312(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 312);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// lwz r10,56(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 56);
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r9,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x822f3dc0
	ctx.lr = 0x821B46CC;
	sub_822F3DC0(ctx, base);
loc_821B46CC:
	// sth r23,202(r31)
	REX_STORE_U16(ctx.r31.u32 + 202, ctx.r23.u16);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,424(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 424);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lbz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// bl 0x821ca668
	ctx.lr = 0x821B46E8;
	sub_821CA668(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// blt cr6,0x821b4920
	if (ctx.cr6.lt) goto loc_821B4920;
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// lhz r10,34(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// extsh r29,r11
	ctx.r29.s64 = ctx.r11.s16;
	// cmpw cr6,r29,r10
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821b4678
	if (ctx.cr6.lt) goto loc_821B4678;
loc_821B4708:
	// lwz r11,40(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b477c
	if (!ctx.cr6.eq) goto loc_821B477C;
	// lhz r11,34(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b477c
	if (ctx.cr6.eq) goto loc_821B477C;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
loc_821B4724:
	// lwz r10,584(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 584);
	// rlwinm r8,r30,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,320(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,472(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 472);
	// lhzx r10,r8,r10
	ctx.r10.u64 = REX_LOAD_U16(ctx.r8.u32 + ctx.r10.u32);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// mulli r10,r10,1776
	ctx.r10.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(1776));
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lhz r8,120(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 120);
	// lwz r10,56(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// subf r11,r11,r8
	ctx.r11.u64 = ctx.r8.u64 - ctx.r11.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x822f3dc0
	ctx.lr = 0x821B4768;
	sub_822F3DC0(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// lhz r10,34(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
	// cmpw cr6,r30,r10
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821b4724
	if (ctx.cr6.lt) goto loc_821B4724;
loc_821B477C:
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x821b4790
	if (ctx.cr6.eq) goto loc_821B4790;
	// lwz r11,784(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 784);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b4910
	if (ctx.cr6.eq) goto loc_821B4910;
loc_821B4790:
	// lhz r11,34(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b4910
	if (ctx.cr6.eq) goto loc_821B4910;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
loc_821B47A0:
	// lwz r11,584(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 584);
	// rlwinm r9,r29,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,320(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r8,60(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r8,1
	ctx.cr6.Compare<i32>(ctx.r8.s32, 1, ctx.xer);
	// lhzx r11,r9,r11
	ctx.r11.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mulli r11,r11,1776
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(1776));
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bne cr6,0x821b47d0
	if (!ctx.cr6.eq) goto loc_821B47D0;
	// lfs f31,300(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f31.f64 = f64(temp.f32);
	// b 0x821b47ec
	goto loc_821B47EC;
loc_821B47D0:
	// lhz r11,118(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 118);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// std r11,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64));
	// fdivs f31,f29,f0
	ctx.f31.f64 = f64(f32(ctx.f29.f64 / ctx.f0.f64));
loc_821B47EC:
	// lwz r11,320(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 320);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b4860
	if (ctx.cr6.eq) goto loc_821B4860;
	// lhz r11,118(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 118);
	// lwz r10,332(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 332);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// lwz r7,328(r28)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r28.u32 + 328);
	// lwz r9,56(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 56);
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// twllei r7,0
	if (ctx.r7.s32 == 0 || ctx.r7.u32 < 0u) ppc_trap(ctx, base, 0);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r8,r10,r11
	ctx.r8.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// divw r10,r8,r7
	ctx.r10.u64 = static_cast<u32>((ctx.r7.s32 && !(ctx.r8.s32 == INT32_MIN && ctx.r7.s32 == -1)) ? ctx.r8.s32 / ctx.r7.s32 : 0);
	// rotlwi r8,r8,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// andc r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 & ~ctx.r8.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// twlgei r8,-1
	if (ctx.r8.s32 == -1 || ctx.r8.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// ble cr6,0x821b4860
	if (!ctx.cr6.gt) goto loc_821B4860;
loc_821B4844:
	// stfs f30,0(r10)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stfs f30,0(r10)
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bgt cr6,0x821b4844
	if (ctx.cr6.gt) goto loc_821B4844;
loc_821B4860:
	// lwz r11,40(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b4878
	if (!ctx.cr6.eq) goto loc_821B4878;
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// ble cr6,0x821b48fc
	if (!ctx.cr6.gt) goto loc_821B48FC;
loc_821B4878:
	// lhz r11,120(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 120);
	// lhz r10,118(r30)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r30.u32 + 118);
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
	// extsh r11,r10
	ctx.r11.s64 = ctx.r10.s16;
	// cmpw cr6,r9,r11
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x821b48b4
	if (!ctx.cr6.gt) goto loc_821B48B4;
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// lwz r10,56(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 56);
	// li r4,0
	ctx.r4.s64 = 0;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r9,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x822f3dc0
	ctx.lr = 0x821B48B4;
	sub_822F3DC0(ctx, base);
loc_821B48B4:
	// lwz r11,140(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 140);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,464(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 464);
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhz r7,120(r30)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r30.u32 + 120);
	// lhz r10,114(r30)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r30.u32 + 114);
	// lwz r3,56(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 56);
	// extsh r6,r7
	ctx.r6.s64 = ctx.r7.s16;
	// lwz r9,440(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 440);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// lwz r8,532(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 532);
	// lwz r7,516(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 516);
	// lwz r30,496(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 496);
	// stw r11,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// stw r4,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// mtctr r30
	ctx.ctr.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x821B48FC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_821B48FC:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// lhz r10,34(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// extsh r29,r11
	ctx.r29.s64 = ctx.r11.s16;
	// cmpw cr6,r29,r10
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821b47a0
	if (ctx.cr6.lt) goto loc_821B47A0;
loc_821B4910:
	// stw r20,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r20.u32);
loc_821B4914:
	// lwz r11,36(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// bne cr6,0x821b4238
	if (!ctx.cr6.eq) goto loc_821B4238;
loc_821B4920:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f29,-144(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f30,-136(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// lfd f31,-128(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -128);
	// b 0x822f3390
	__restgprlr_18(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821EBB98) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3348
	ctx.lr = 0x821EBBA0;
	__savegprlr_20(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r21,r5
	ctx.r21.u64 = ctx.r5.u64;
	// lwz r27,28(r3)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// rlwinm r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// mr r22,r7
	ctx.r22.u64 = ctx.r7.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mr r20,r8
	ctx.r20.u64 = ctx.r8.u64;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// lwz r31,8(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r29,12(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// beq cr6,0x821ebbe4
	if (ctx.cr6.eq) goto loc_821EBBE4;
	// lwz r30,12(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// b 0x821ebbe8
	goto loc_821EBBE8;
loc_821EBBE4:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_821EBBE8:
	// rlwinm r11,r10,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ebbfc
	if (ctx.cr6.eq) goto loc_821EBBFC;
	// lwz r26,16(r3)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// b 0x821ebc00
	goto loc_821EBC00;
loc_821EBBFC:
	// mr r26,r29
	ctx.r26.u64 = ctx.r29.u64;
loc_821EBC00:
	// lis r11,-32688
	ctx.r11.s64 = -2142240768;
	// cmplw cr6,r30,r31
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r31.u32, ctx.xer);
	// ori r25,r11,3
	ctx.r25.u64 = ctx.r11.u64 | 3;
	// lis r11,-32688
	ctx.r11.s64 = -2142240768;
	// ori r24,r11,182
	ctx.r24.u64 = ctx.r11.u64 | 182;
	// ble cr6,0x821ebc54
	if (!ctx.cr6.gt) goto loc_821EBC54;
	// lis r5,9
	ctx.r5.s64 = 589824;
	// stw r30,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// stw r31,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// ori r5,r5,144
	ctx.r5.u64 = ctx.r5.u64 | 144;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821aab58
	ctx.lr = 0x821EBC38;
	sub_821AAB58(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x821ebc58
	if (!ctx.cr6.lt) goto loc_821EBC58;
	// cmplw cr6,r3,r25
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r25.u32, ctx.xer);
	// beq cr6,0x821ebc50
	if (ctx.cr6.eq) goto loc_821EBC50;
	// cmplw cr6,r3,r24
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r24.u32, ctx.xer);
	// bne cr6,0x821ebd68
	if (!ctx.cr6.eq) goto loc_821EBD68;
loc_821EBC50:
	// cmplw cr6,r30,r31
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r31.u32, ctx.xer);
loc_821EBC54:
	// bne cr6,0x821ebd60
	if (!ctx.cr6.eq) goto loc_821EBD60;
loc_821EBC58:
	// stw r30,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// cmplw cr6,r26,r29
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r29.u32, ctx.xer);
	// ble cr6,0x821ebc9c
	if (!ctx.cr6.gt) goto loc_821EBC9C;
	// lis r5,9
	ctx.r5.s64 = 589824;
	// stw r26,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// stw r29,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// ori r5,r5,160
	ctx.r5.u64 = ctx.r5.u64 | 160;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821aab58
	ctx.lr = 0x821EBC84;
	sub_821AAB58(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x821ebca4
	if (!ctx.cr6.lt) goto loc_821EBCA4;
	// cmplw cr6,r3,r25
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r25.u32, ctx.xer);
	// beq cr6,0x821ebc9c
	if (ctx.cr6.eq) goto loc_821EBC9C;
	// cmplw cr6,r3,r24
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r24.u32, ctx.xer);
	// bne cr6,0x821ebd68
	if (!ctx.cr6.eq) goto loc_821EBD68;
loc_821EBC9C:
	// cmplw cr6,r30,r31
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x821ebd60
	if (!ctx.cr6.eq) goto loc_821EBD60;
loc_821EBCA4:
	// lis r5,9
	ctx.r5.s64 = 589824;
	// stw r26,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,176
	ctx.r5.u64 = ctx.r5.u64 | 176;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821aab58
	ctx.lr = 0x821EBCC0;
	sub_821AAB58(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x821ebd68
	if (ctx.cr6.lt) goto loc_821EBD68;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// stw r10,0(r22)
	REX_STORE_U32(ctx.r22.u32 + 0, ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// stw r11,0(r23)
	REX_STORE_U32(ctx.r23.u32 + 0, ctx.r11.u32);
	// bne cr6,0x821ebd60
	if (!ctx.cr6.eq) goto loc_821EBD60;
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x821ebd60
	if (!ctx.cr6.eq) goto loc_821EBD60;
	// cmplwi cr6,r21,12
	ctx.cr6.Compare<u32>(ctx.r21.u32, 12, ctx.xer);
	// bne cr6,0x821ebd60
	if (!ctx.cr6.eq) goto loc_821EBD60;
	// stw r10,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// li r9,1
	ctx.r9.s64 = 1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lis r5,9
	ctx.r5.s64 = 589824;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// stw r9,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// ori r5,r5,112
	ctx.r5.u64 = ctx.r5.u64 | 112;
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// bl 0x821aab58
	ctx.lr = 0x821EBD34;
	sub_821AAB58(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x821ebd68
	if (ctx.cr6.lt) goto loc_821EBD68;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,31,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1FFFFFFF;
	// stw r11,0(r20)
	REX_STORE_U32(ctx.r20.u32 + 0, ctx.r11.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x822f3398
	__restgprlr_20(ctx, base);
	return;
loc_821EBD60:
	// lis r3,-32688
	ctx.r3.s64 = -2142240768;
	// ori r3,r3,2
	ctx.r3.u64 = ctx.r3.u64 | 2;
loc_821EBD68:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x822f3398
	__restgprlr_20(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82204100) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r11,20956(r3)
	REX_STORE_U32(ctx.r3.u32 + 20956, ctx.r11.u32);
	// stw r11,3428(r3)
	REX_STORE_U32(ctx.r3.u32 + 3428, ctx.r11.u32);
	// stw r11,3440(r3)
	REX_STORE_U32(ctx.r3.u32 + 3440, ctx.r11.u32);
	// stw r11,3436(r3)
	REX_STORE_U32(ctx.r3.u32 + 3436, ctx.r11.u32);
	// stw r11,20840(r3)
	REX_STORE_U32(ctx.r3.u32 + 20840, ctx.r11.u32);
	// stw r11,21164(r3)
	REX_STORE_U32(ctx.r3.u32 + 21164, ctx.r11.u32);
	// stw r10,20972(r3)
	REX_STORE_U32(ctx.r3.u32 + 20972, ctx.r10.u32);
	// stw r11,3448(r3)
	REX_STORE_U32(ctx.r3.u32 + 3448, ctx.r11.u32);
	// stw r9,20872(r3)
	REX_STORE_U32(ctx.r3.u32 + 20872, ctx.r9.u32);
	// stw r11,404(r3)
	REX_STORE_U32(ctx.r3.u32 + 404, ctx.r11.u32);
	// stw r11,20960(r3)
	REX_STORE_U32(ctx.r3.u32 + 20960, ctx.r11.u32);
	// stw r11,20968(r3)
	REX_STORE_U32(ctx.r3.u32 + 20968, ctx.r11.u32);
	// stw r11,20964(r3)
	REX_STORE_U32(ctx.r3.u32 + 20964, ctx.r11.u32);
	// stw r11,3964(r3)
	REX_STORE_U32(ctx.r3.u32 + 3964, ctx.r11.u32);
	// stw r11,21080(r3)
	REX_STORE_U32(ctx.r3.u32 + 21080, ctx.r11.u32);
	// stw r11,336(r3)
	REX_STORE_U32(ctx.r3.u32 + 336, ctx.r11.u32);
	// stw r11,328(r3)
	REX_STORE_U32(ctx.r3.u32 + 328, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82205270) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x82205278;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,15372(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15372);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205290
	if (ctx.cr6.eq) goto loc_82205290;
	// bl 0x82243680
	ctx.lr = 0x82205290;
	sub_82243680(ctx, base);
loc_82205290:
	// lwz r3,15384(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15384);
	// lis r11,9356
	ctx.r11.s64 = 613154816;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r29,r11,32769
	ctx.r29.u64 = ctx.r11.u64 | 32769;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822052b4
	if (ctx.cr6.eq) goto loc_822052B4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822052B0;
	sub_82193A60(ctx, base);
	// stw r30,15384(r31)
	REX_STORE_U32(ctx.r31.u32 + 15384, ctx.r30.u32);
loc_822052B4:
	// lwz r3,15392(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15392);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822052cc
	if (ctx.cr6.eq) goto loc_822052CC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822052C8;
	sub_82193A60(ctx, base);
	// stw r30,15392(r31)
	REX_STORE_U32(ctx.r31.u32 + 15392, ctx.r30.u32);
loc_822052CC:
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822052e4
	if (ctx.cr6.eq) goto loc_822052E4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822052E0;
	sub_82193A60(ctx, base);
	// stw r30,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
loc_822052E4:
	// lwz r3,1880(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1880);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822052fc
	if (ctx.cr6.eq) goto loc_822052FC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822052F8;
	sub_82193A60(ctx, base);
	// stw r30,1880(r31)
	REX_STORE_U32(ctx.r31.u32 + 1880, ctx.r30.u32);
loc_822052FC:
	// lwz r3,21564(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 21564);
	// stw r30,1884(r31)
	REX_STORE_U32(ctx.r31.u32 + 1884, ctx.r30.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205320
	if (ctx.cr6.eq) goto loc_82205320;
	// lis r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,32768
	ctx.r5.u64 = ctx.r5.u64 | 32768;
	// bl 0x824ec638
	ctx.lr = 0x8220531C;
	sub_824EC638(ctx, base);
	// stw r30,21564(r31)
	REX_STORE_U32(ctx.r31.u32 + 21564, ctx.r30.u32);
loc_82205320:
	// lwz r3,21568(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 21568);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205338
	if (ctx.cr6.eq) goto loc_82205338;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205334;
	sub_82193A60(ctx, base);
	// stw r30,21568(r31)
	REX_STORE_U32(ctx.r31.u32 + 21568, ctx.r30.u32);
loc_82205338:
	// lwz r3,21572(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 21572);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205350
	if (ctx.cr6.eq) goto loc_82205350;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x8220534C;
	sub_82193A60(ctx, base);
	// stw r30,21572(r31)
	REX_STORE_U32(ctx.r31.u32 + 21572, ctx.r30.u32);
loc_82205350:
	// addis r28,r31,2
	ctx.r28.s64 = ctx.r31.s64 + 131072;
	// addi r28,r28,-31848
	ctx.r28.s64 = ctx.r28.s64 + -31848;
	// lwz r3,0(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205370
	if (ctx.cr6.eq) goto loc_82205370;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x8220536C;
	sub_82193A60(ctx, base);
	// stw r30,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r30.u32);
loc_82205370:
	// lwz r11,15472(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15472);
	// cmpwi cr6,r11,6
	ctx.cr6.Compare<i32>(ctx.r11.s32, 6, ctx.xer);
	// blt cr6,0x822053ac
	if (ctx.cr6.lt) goto loc_822053AC;
	// lwz r3,352(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205394
	if (ctx.cr6.eq) goto loc_82205394;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205390;
	sub_82193A60(ctx, base);
	// stw r30,352(r31)
	REX_STORE_U32(ctx.r31.u32 + 352, ctx.r30.u32);
loc_82205394:
	// lwz r3,15216(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15216);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822053ac
	if (ctx.cr6.eq) goto loc_822053AC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822053A8;
	sub_82193A60(ctx, base);
	// stw r30,15216(r31)
	REX_STORE_U32(ctx.r31.u32 + 15216, ctx.r30.u32);
loc_822053AC:
	// lwz r3,21240(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 21240);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822053c4
	if (ctx.cr6.eq) goto loc_822053C4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822053C0;
	sub_82193A60(ctx, base);
	// stw r30,21240(r31)
	REX_STORE_U32(ctx.r31.u32 + 21240, ctx.r30.u32);
loc_822053C4:
	// lwz r3,21268(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 21268);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822053dc
	if (ctx.cr6.eq) goto loc_822053DC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822053D8;
	sub_82193A60(ctx, base);
	// stw r30,21268(r31)
	REX_STORE_U32(ctx.r31.u32 + 21268, ctx.r30.u32);
loc_822053DC:
	// lwz r3,21252(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 21252);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822053f4
	if (ctx.cr6.eq) goto loc_822053F4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822053F0;
	sub_82193A60(ctx, base);
	// stw r30,21252(r31)
	REX_STORE_U32(ctx.r31.u32 + 21252, ctx.r30.u32);
loc_822053F4:
	// lwz r11,15472(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15472);
	// cmpwi cr6,r11,7
	ctx.cr6.Compare<i32>(ctx.r11.s32, 7, ctx.xer);
	// bne cr6,0x82205448
	if (!ctx.cr6.eq) goto loc_82205448;
	// lwz r3,19992(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 19992);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205418
	if (ctx.cr6.eq) goto loc_82205418;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205414;
	sub_82193A60(ctx, base);
	// stw r30,19992(r31)
	REX_STORE_U32(ctx.r31.u32 + 19992, ctx.r30.u32);
loc_82205418:
	// lwz r3,19996(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 19996);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205430
	if (ctx.cr6.eq) goto loc_82205430;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x8220542C;
	sub_82193A60(ctx, base);
	// stw r30,19996(r31)
	REX_STORE_U32(ctx.r31.u32 + 19996, ctx.r30.u32);
loc_82205430:
	// lwz r3,20000(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 20000);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205448
	if (ctx.cr6.eq) goto loc_82205448;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205444;
	sub_82193A60(ctx, base);
	// stw r30,20000(r31)
	REX_STORE_U32(ctx.r31.u32 + 20000, ctx.r30.u32);
loc_82205448:
	// lwz r3,21636(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 21636);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205460
	if (ctx.cr6.eq) goto loc_82205460;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x8220545C;
	sub_82193A60(ctx, base);
	// stw r30,21636(r31)
	REX_STORE_U32(ctx.r31.u32 + 21636, ctx.r30.u32);
loc_82205460:
	// addi r4,r31,21652
	ctx.r4.s64 = ctx.r31.s64 + 21652;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x8220546C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,21664
	ctx.r4.s64 = ctx.r31.s64 + 21664;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205478;
	sub_82255ED0(ctx, base);
	// addi r4,r31,21676
	ctx.r4.s64 = ctx.r31.s64 + 21676;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205484;
	sub_82255ED0(ctx, base);
	// addi r4,r31,21688
	ctx.r4.s64 = ctx.r31.s64 + 21688;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205490;
	sub_82255ED0(ctx, base);
	// addi r4,r31,21640
	ctx.r4.s64 = ctx.r31.s64 + 21640;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x8220549C;
	sub_82255ED0(ctx, base);
	// lwz r3,20952(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 20952);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822054b0
	if (ctx.cr6.eq) goto loc_822054B0;
	// bl 0x82235810
	ctx.lr = 0x822054AC;
	sub_82235810(ctx, base);
	// stw r30,20952(r31)
	REX_STORE_U32(ctx.r31.u32 + 20952, ctx.r30.u32);
loc_822054B0:
	// lwz r3,1872(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1872);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822054c8
	if (ctx.cr6.eq) goto loc_822054C8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822054C4;
	sub_82193A60(ctx, base);
	// stw r30,1872(r31)
	REX_STORE_U32(ctx.r31.u32 + 1872, ctx.r30.u32);
loc_822054C8:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,33704
	ctx.r11.u64 = ctx.r11.u64 | 33704;
	// lwzx r11,r31,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822055d4
	if (!ctx.cr6.eq) goto loc_822055D4;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r3,3688(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3688);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82205500
	if (ctx.cr6.eq) goto loc_82205500;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8220551c
	if (ctx.cr6.eq) goto loc_8220551C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822054FC;
	sub_82193A60(ctx, base);
	// b 0x8220551c
	goto loc_8220551C;
loc_82205500:
	// bl 0x822051f0
	ctx.lr = 0x82205504;
	sub_822051F0(ctx, base);
	// lwz r3,3688(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3688);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8220551c
	if (ctx.cr6.eq) goto loc_8220551C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205518;
	sub_82193A60(ctx, base);
	// stw r30,3688(r31)
	REX_STORE_U32(ctx.r31.u32 + 3688, ctx.r30.u32);
loc_8220551C:
	// lwz r3,3696(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3696);
	// bl 0x822051f0
	ctx.lr = 0x82205524;
	sub_822051F0(ctx, base);
	// lwz r3,3696(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3696);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8220553c
	if (ctx.cr6.eq) goto loc_8220553C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205538;
	sub_82193A60(ctx, base);
	// stw r30,3696(r31)
	REX_STORE_U32(ctx.r31.u32 + 3696, ctx.r30.u32);
loc_8220553C:
	// lwz r3,3692(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3692);
	// stw r30,3696(r31)
	REX_STORE_U32(ctx.r31.u32 + 3696, ctx.r30.u32);
	// stw r30,3688(r31)
	REX_STORE_U32(ctx.r31.u32 + 3688, ctx.r30.u32);
	// bl 0x822051f0
	ctx.lr = 0x8220554C;
	sub_822051F0(ctx, base);
	// lwz r3,3692(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3692);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205564
	if (ctx.cr6.eq) goto loc_82205564;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205560;
	sub_82193A60(ctx, base);
	// stw r30,3692(r31)
	REX_STORE_U32(ctx.r31.u32 + 3692, ctx.r30.u32);
loc_82205564:
	// lwz r3,3700(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3700);
	// bl 0x822051f0
	ctx.lr = 0x8220556C;
	sub_822051F0(ctx, base);
	// lwz r3,3700(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3700);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205584
	if (ctx.cr6.eq) goto loc_82205584;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205580;
	sub_82193A60(ctx, base);
	// stw r30,3700(r31)
	REX_STORE_U32(ctx.r31.u32 + 3700, ctx.r30.u32);
loc_82205584:
	// lwz r3,3704(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3704);
	// stw r30,3692(r31)
	REX_STORE_U32(ctx.r31.u32 + 3692, ctx.r30.u32);
	// stw r30,3700(r31)
	REX_STORE_U32(ctx.r31.u32 + 3700, ctx.r30.u32);
	// bl 0x822051f0
	ctx.lr = 0x82205594;
	sub_822051F0(ctx, base);
	// lwz r3,3704(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3704);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822055ac
	if (ctx.cr6.eq) goto loc_822055AC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822055A8;
	sub_82193A60(ctx, base);
	// stw r30,3704(r31)
	REX_STORE_U32(ctx.r31.u32 + 3704, ctx.r30.u32);
loc_822055AC:
	// lwz r3,3708(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3708);
	// bl 0x822051f0
	ctx.lr = 0x822055B4;
	sub_822051F0(ctx, base);
	// lwz r3,3708(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3708);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822055cc
	if (ctx.cr6.eq) goto loc_822055CC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822055C8;
	sub_82193A60(ctx, base);
	// stw r30,3708(r31)
	REX_STORE_U32(ctx.r31.u32 + 3708, ctx.r30.u32);
loc_822055CC:
	// stw r30,3708(r31)
	REX_STORE_U32(ctx.r31.u32 + 3708, ctx.r30.u32);
	// stw r30,3704(r31)
	REX_STORE_U32(ctx.r31.u32 + 3704, ctx.r30.u32);
loc_822055D4:
	// lwz r3,264(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 264);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822055ec
	if (ctx.cr6.eq) goto loc_822055EC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822055E8;
	sub_82193A60(ctx, base);
	// stw r30,264(r31)
	REX_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
loc_822055EC:
	// lwz r3,272(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205604
	if (ctx.cr6.eq) goto loc_82205604;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205600;
	sub_82193A60(ctx, base);
	// stw r30,272(r31)
	REX_STORE_U32(ctx.r31.u32 + 272, ctx.r30.u32);
loc_82205604:
	// lwz r3,1900(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1900);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8220561c
	if (ctx.cr6.eq) goto loc_8220561C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205618;
	sub_82193A60(ctx, base);
	// stw r30,1900(r31)
	REX_STORE_U32(ctx.r31.u32 + 1900, ctx.r30.u32);
loc_8220561C:
	// lwz r3,1904(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1904);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205634
	if (ctx.cr6.eq) goto loc_82205634;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205630;
	sub_82193A60(ctx, base);
	// stw r30,1904(r31)
	REX_STORE_U32(ctx.r31.u32 + 1904, ctx.r30.u32);
loc_82205634:
	// lwz r3,1908(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1908);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8220564c
	if (ctx.cr6.eq) goto loc_8220564C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205648;
	sub_82193A60(ctx, base);
	// stw r30,1908(r31)
	REX_STORE_U32(ctx.r31.u32 + 1908, ctx.r30.u32);
loc_8220564C:
	// lwz r3,1912(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1912);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205664
	if (ctx.cr6.eq) goto loc_82205664;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205660;
	sub_82193A60(ctx, base);
	// stw r30,1912(r31)
	REX_STORE_U32(ctx.r31.u32 + 1912, ctx.r30.u32);
loc_82205664:
	// lwz r3,3916(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3916);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8220567c
	if (ctx.cr6.eq) goto loc_8220567C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205678;
	sub_82193A60(ctx, base);
	// stw r30,3916(r31)
	REX_STORE_U32(ctx.r31.u32 + 3916, ctx.r30.u32);
loc_8220567C:
	// lwz r3,21576(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 21576);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205694
	if (ctx.cr6.eq) goto loc_82205694;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205690;
	sub_82193A60(ctx, base);
	// stw r30,21576(r31)
	REX_STORE_U32(ctx.r31.u32 + 21576, ctx.r30.u32);
loc_82205694:
	// lwz r11,23968(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 23968);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82205788
	if (ctx.cr6.eq) goto loc_82205788;
	// lwz r11,16472(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16472);
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8220573c
	if (!ctx.cr6.eq) goto loc_8220573C;
	// lwz r3,3048(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3048);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822056c4
	if (ctx.cr6.eq) goto loc_822056C4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822056C0;
	sub_82193A60(ctx, base);
	// stw r30,3048(r31)
	REX_STORE_U32(ctx.r31.u32 + 3048, ctx.r30.u32);
loc_822056C4:
	// lwz r3,15208(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15208);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822056dc
	if (ctx.cr6.eq) goto loc_822056DC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822056D8;
	sub_82193A60(ctx, base);
	// stw r30,15208(r31)
	REX_STORE_U32(ctx.r31.u32 + 15208, ctx.r30.u32);
loc_822056DC:
	// lwz r3,15268(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15268);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822056f4
	if (ctx.cr6.eq) goto loc_822056F4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822056F0;
	sub_82193A60(ctx, base);
	// stw r30,15268(r31)
	REX_STORE_U32(ctx.r31.u32 + 15268, ctx.r30.u32);
loc_822056F4:
	// lwz r3,15292(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15292);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8220570c
	if (ctx.cr6.eq) goto loc_8220570C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205708;
	sub_82193A60(ctx, base);
	// stw r30,15292(r31)
	REX_STORE_U32(ctx.r31.u32 + 15292, ctx.r30.u32);
loc_8220570C:
	// lwz r3,1772(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1772);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205724
	if (ctx.cr6.eq) goto loc_82205724;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205720;
	sub_82193A60(ctx, base);
	// stw r30,1772(r31)
	REX_STORE_U32(ctx.r31.u32 + 1772, ctx.r30.u32);
loc_82205724:
	// lwz r3,1780(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1780);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205754
	if (ctx.cr6.eq) goto loc_82205754;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205738;
	sub_82193A60(ctx, base);
	// b 0x82205750
	goto loc_82205750;
loc_8220573C:
	// stw r30,3048(r31)
	REX_STORE_U32(ctx.r31.u32 + 3048, ctx.r30.u32);
	// stw r30,15268(r31)
	REX_STORE_U32(ctx.r31.u32 + 15268, ctx.r30.u32);
	// stw r30,15292(r31)
	REX_STORE_U32(ctx.r31.u32 + 15292, ctx.r30.u32);
	// stw r30,15208(r31)
	REX_STORE_U32(ctx.r31.u32 + 15208, ctx.r30.u32);
	// stw r30,1772(r31)
	REX_STORE_U32(ctx.r31.u32 + 1772, ctx.r30.u32);
loc_82205750:
	// stw r30,1780(r31)
	REX_STORE_U32(ctx.r31.u32 + 1780, ctx.r30.u32);
loc_82205754:
	// lwz r3,15276(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15276);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8220576c
	if (ctx.cr6.eq) goto loc_8220576C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205768;
	sub_82193A60(ctx, base);
	// stw r30,15276(r31)
	REX_STORE_U32(ctx.r31.u32 + 15276, ctx.r30.u32);
loc_8220576C:
	// lwz r3,15284(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15284);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205848
	if (ctx.cr6.eq) goto loc_82205848;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205780;
	sub_82193A60(ctx, base);
	// stw r30,15284(r31)
	REX_STORE_U32(ctx.r31.u32 + 15284, ctx.r30.u32);
	// b 0x82205848
	goto loc_82205848;
loc_82205788:
	// lwz r3,3048(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3048);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822057a0
	if (ctx.cr6.eq) goto loc_822057A0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x8220579C;
	sub_82193A60(ctx, base);
	// stw r30,3048(r31)
	REX_STORE_U32(ctx.r31.u32 + 3048, ctx.r30.u32);
loc_822057A0:
	// lwz r3,15208(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15208);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822057b8
	if (ctx.cr6.eq) goto loc_822057B8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822057B4;
	sub_82193A60(ctx, base);
	// stw r30,15208(r31)
	REX_STORE_U32(ctx.r31.u32 + 15208, ctx.r30.u32);
loc_822057B8:
	// lwz r3,15268(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15268);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822057d0
	if (ctx.cr6.eq) goto loc_822057D0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822057CC;
	sub_82193A60(ctx, base);
	// stw r30,15268(r31)
	REX_STORE_U32(ctx.r31.u32 + 15268, ctx.r30.u32);
loc_822057D0:
	// lwz r3,15292(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15292);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822057e8
	if (ctx.cr6.eq) goto loc_822057E8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822057E4;
	sub_82193A60(ctx, base);
	// stw r30,15292(r31)
	REX_STORE_U32(ctx.r31.u32 + 15292, ctx.r30.u32);
loc_822057E8:
	// lwz r3,15276(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15276);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205800
	if (ctx.cr6.eq) goto loc_82205800;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822057FC;
	sub_82193A60(ctx, base);
	// stw r30,15276(r31)
	REX_STORE_U32(ctx.r31.u32 + 15276, ctx.r30.u32);
loc_82205800:
	// lwz r3,15284(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15284);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205818
	if (ctx.cr6.eq) goto loc_82205818;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205814;
	sub_82193A60(ctx, base);
	// stw r30,15284(r31)
	REX_STORE_U32(ctx.r31.u32 + 15284, ctx.r30.u32);
loc_82205818:
	// lwz r3,1772(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1772);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205830
	if (ctx.cr6.eq) goto loc_82205830;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x8220582C;
	sub_82193A60(ctx, base);
	// stw r30,1772(r31)
	REX_STORE_U32(ctx.r31.u32 + 1772, ctx.r30.u32);
loc_82205830:
	// lwz r3,1780(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1780);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205848
	if (ctx.cr6.eq) goto loc_82205848;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205844;
	sub_82193A60(ctx, base);
	// stw r30,1780(r31)
	REX_STORE_U32(ctx.r31.u32 + 1780, ctx.r30.u32);
loc_82205848:
	// lwz r3,276(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205860
	if (ctx.cr6.eq) goto loc_82205860;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x8220585C;
	sub_82193A60(ctx, base);
	// stw r30,276(r31)
	REX_STORE_U32(ctx.r31.u32 + 276, ctx.r30.u32);
loc_82205860:
	// lwz r3,268(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 268);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205878
	if (ctx.cr6.eq) goto loc_82205878;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205874;
	sub_82193A60(ctx, base);
	// stw r30,268(r31)
	REX_STORE_U32(ctx.r31.u32 + 268, ctx.r30.u32);
loc_82205878:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8220589c
	if (!ctx.cr6.eq) goto loc_8220589C;
	// lwz r3,3052(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3052);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8220589c
	if (ctx.cr6.eq) goto loc_8220589C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205898;
	sub_82193A60(ctx, base);
	// stw r30,3052(r31)
	REX_STORE_U32(ctx.r31.u32 + 3052, ctx.r30.u32);
loc_8220589C:
	// lwz r11,14788(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 14788);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82205908
	if (ctx.cr6.eq) goto loc_82205908;
	// lwz r3,14808(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 14808);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822058c0
	if (ctx.cr6.eq) goto loc_822058C0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822058BC;
	sub_82193A60(ctx, base);
	// stw r30,14808(r31)
	REX_STORE_U32(ctx.r31.u32 + 14808, ctx.r30.u32);
loc_822058C0:
	// lwz r3,14812(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 14812);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822058d8
	if (ctx.cr6.eq) goto loc_822058D8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822058D4;
	sub_82193A60(ctx, base);
	// stw r30,14812(r31)
	REX_STORE_U32(ctx.r31.u32 + 14812, ctx.r30.u32);
loc_822058D8:
	// lwz r3,14816(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 14816);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822058f0
	if (ctx.cr6.eq) goto loc_822058F0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x822058EC;
	sub_82193A60(ctx, base);
	// stw r30,14816(r31)
	REX_STORE_U32(ctx.r31.u32 + 14816, ctx.r30.u32);
loc_822058F0:
	// lwz r3,3712(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3712);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205908
	if (ctx.cr6.eq) goto loc_82205908;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205904;
	sub_82193A60(ctx, base);
	// stw r30,3712(r31)
	REX_STORE_U32(ctx.r31.u32 + 3712, ctx.r30.u32);
loc_82205908:
	// lwz r3,1892(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1892);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205920
	if (ctx.cr6.eq) goto loc_82205920;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x8220591C;
	sub_82193A60(ctx, base);
	// stw r30,1892(r31)
	REX_STORE_U32(ctx.r31.u32 + 1892, ctx.r30.u32);
loc_82205920:
	// lwz r3,1896(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1896);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205938
	if (ctx.cr6.eq) goto loc_82205938;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205934;
	sub_82193A60(ctx, base);
	// stw r30,1896(r31)
	REX_STORE_U32(ctx.r31.u32 + 1896, ctx.r30.u32);
loc_82205938:
	// lwz r11,15472(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15472);
	// stw r30,15768(r31)
	REX_STORE_U32(ctx.r31.u32 + 15768, ctx.r30.u32);
	// cmpwi cr6,r11,5
	ctx.cr6.Compare<i32>(ctx.r11.s32, 5, ctx.xer);
	// blt cr6,0x8220596c
	if (ctx.cr6.lt) goto loc_8220596C;
	// lwz r3,1972(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1972);
	// bl 0x8225bc40
	ctx.lr = 0x82205950;
	sub_8225BC40(ctx, base);
	// lwz r3,1964(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1964);
	// stw r30,1972(r31)
	REX_STORE_U32(ctx.r31.u32 + 1972, ctx.r30.u32);
	// bl 0x82259ea0
	ctx.lr = 0x8220595C;
	sub_82259EA0(ctx, base);
	// lwz r3,1968(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 1968);
	// stw r30,1964(r31)
	REX_STORE_U32(ctx.r31.u32 + 1964, ctx.r30.u32);
	// bl 0x8225a7e8
	ctx.lr = 0x82205968;
	sub_8225A7E8(ctx, base);
	// stw r30,1968(r31)
	REX_STORE_U32(ctx.r31.u32 + 1968, ctx.r30.u32);
loc_8220596C:
	// addi r4,r31,1988
	ctx.r4.s64 = ctx.r31.s64 + 1988;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205978;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2000
	ctx.r4.s64 = ctx.r31.s64 + 2000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205984;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2040
	ctx.r4.s64 = ctx.r31.s64 + 2040;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205990;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2052
	ctx.r4.s64 = ctx.r31.s64 + 2052;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x8220599C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2064
	ctx.r4.s64 = ctx.r31.s64 + 2064;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x822059A8;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2076
	ctx.r4.s64 = ctx.r31.s64 + 2076;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x822059B4;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2116
	ctx.r4.s64 = ctx.r31.s64 + 2116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x822059C0;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2128
	ctx.r4.s64 = ctx.r31.s64 + 2128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x822059CC;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2144
	ctx.r4.s64 = ctx.r31.s64 + 2144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x822059D8;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2156
	ctx.r4.s64 = ctx.r31.s64 + 2156;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x822059E4;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2168
	ctx.r4.s64 = ctx.r31.s64 + 2168;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x822059F0;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2180
	ctx.r4.s64 = ctx.r31.s64 + 2180;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x822059FC;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2192
	ctx.r4.s64 = ctx.r31.s64 + 2192;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205A08;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2204
	ctx.r4.s64 = ctx.r31.s64 + 2204;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205A14;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2216
	ctx.r4.s64 = ctx.r31.s64 + 2216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205A20;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2228
	ctx.r4.s64 = ctx.r31.s64 + 2228;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205A2C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2240
	ctx.r4.s64 = ctx.r31.s64 + 2240;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205A38;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2428
	ctx.r4.s64 = ctx.r31.s64 + 2428;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205A44;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2252
	ctx.r4.s64 = ctx.r31.s64 + 2252;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205A50;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2280
	ctx.r4.s64 = ctx.r31.s64 + 2280;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205A5C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2292
	ctx.r4.s64 = ctx.r31.s64 + 2292;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205A68;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2304
	ctx.r4.s64 = ctx.r31.s64 + 2304;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205A74;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2316
	ctx.r4.s64 = ctx.r31.s64 + 2316;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205A80;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2328
	ctx.r4.s64 = ctx.r31.s64 + 2328;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205A8C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2340
	ctx.r4.s64 = ctx.r31.s64 + 2340;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205A98;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2352
	ctx.r4.s64 = ctx.r31.s64 + 2352;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205AA4;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2364
	ctx.r4.s64 = ctx.r31.s64 + 2364;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205AB0;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2440
	ctx.r4.s64 = ctx.r31.s64 + 2440;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205ABC;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2452
	ctx.r4.s64 = ctx.r31.s64 + 2452;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205AC8;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2464
	ctx.r4.s64 = ctx.r31.s64 + 2464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205AD4;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2480
	ctx.r4.s64 = ctx.r31.s64 + 2480;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205AE0;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2492
	ctx.r4.s64 = ctx.r31.s64 + 2492;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205AEC;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2504
	ctx.r4.s64 = ctx.r31.s64 + 2504;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205AF8;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2520
	ctx.r4.s64 = ctx.r31.s64 + 2520;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205B04;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2532
	ctx.r4.s64 = ctx.r31.s64 + 2532;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205B10;
	sub_82255ED0(ctx, base);
	// addi r4,r31,2544
	ctx.r4.s64 = ctx.r31.s64 + 2544;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205B1C;
	sub_82255ED0(ctx, base);
	// lwz r11,15472(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15472);
	// cmpwi cr6,r11,7
	ctx.cr6.Compare<i32>(ctx.r11.s32, 7, ctx.xer);
	// bne cr6,0x82205dc8
	if (!ctx.cr6.eq) goto loc_82205DC8;
	// addi r4,r31,20084
	ctx.r4.s64 = ctx.r31.s64 + 20084;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205B34;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20096
	ctx.r4.s64 = ctx.r31.s64 + 20096;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205B40;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20108
	ctx.r4.s64 = ctx.r31.s64 + 20108;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205B4C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20120
	ctx.r4.s64 = ctx.r31.s64 + 20120;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205B58;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20148
	ctx.r4.s64 = ctx.r31.s64 + 20148;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205B64;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20160
	ctx.r4.s64 = ctx.r31.s64 + 20160;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205B70;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20172
	ctx.r4.s64 = ctx.r31.s64 + 20172;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205B7C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20184
	ctx.r4.s64 = ctx.r31.s64 + 20184;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205B88;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20304
	ctx.r4.s64 = ctx.r31.s64 + 20304;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205B94;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20316
	ctx.r4.s64 = ctx.r31.s64 + 20316;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205BA0;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20328
	ctx.r4.s64 = ctx.r31.s64 + 20328;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205BAC;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20340
	ctx.r4.s64 = ctx.r31.s64 + 20340;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205BB8;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20352
	ctx.r4.s64 = ctx.r31.s64 + 20352;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205BC4;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20364
	ctx.r4.s64 = ctx.r31.s64 + 20364;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205BD0;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20376
	ctx.r4.s64 = ctx.r31.s64 + 20376;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205BDC;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20388
	ctx.r4.s64 = ctx.r31.s64 + 20388;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205BE8;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20400
	ctx.r4.s64 = ctx.r31.s64 + 20400;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205BF4;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20412
	ctx.r4.s64 = ctx.r31.s64 + 20412;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C00;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20424
	ctx.r4.s64 = ctx.r31.s64 + 20424;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C0C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20436
	ctx.r4.s64 = ctx.r31.s64 + 20436;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C18;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20448
	ctx.r4.s64 = ctx.r31.s64 + 20448;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C24;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20460
	ctx.r4.s64 = ctx.r31.s64 + 20460;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C30;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20472
	ctx.r4.s64 = ctx.r31.s64 + 20472;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C3C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20484
	ctx.r4.s64 = ctx.r31.s64 + 20484;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C48;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20496
	ctx.r4.s64 = ctx.r31.s64 + 20496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C54;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20508
	ctx.r4.s64 = ctx.r31.s64 + 20508;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C60;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20520
	ctx.r4.s64 = ctx.r31.s64 + 20520;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C6C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20532
	ctx.r4.s64 = ctx.r31.s64 + 20532;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C78;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20544
	ctx.r4.s64 = ctx.r31.s64 + 20544;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C84;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20556
	ctx.r4.s64 = ctx.r31.s64 + 20556;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C90;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20568
	ctx.r4.s64 = ctx.r31.s64 + 20568;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205C9C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20580
	ctx.r4.s64 = ctx.r31.s64 + 20580;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205CA8;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20592
	ctx.r4.s64 = ctx.r31.s64 + 20592;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205CB4;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20604
	ctx.r4.s64 = ctx.r31.s64 + 20604;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205CC0;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20616
	ctx.r4.s64 = ctx.r31.s64 + 20616;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205CCC;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20628
	ctx.r4.s64 = ctx.r31.s64 + 20628;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205CD8;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20640
	ctx.r4.s64 = ctx.r31.s64 + 20640;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205CE4;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20652
	ctx.r4.s64 = ctx.r31.s64 + 20652;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205CF0;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20664
	ctx.r4.s64 = ctx.r31.s64 + 20664;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205CFC;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20676
	ctx.r4.s64 = ctx.r31.s64 + 20676;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205D08;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20688
	ctx.r4.s64 = ctx.r31.s64 + 20688;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205D14;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20700
	ctx.r4.s64 = ctx.r31.s64 + 20700;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205D20;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20712
	ctx.r4.s64 = ctx.r31.s64 + 20712;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205D2C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20724
	ctx.r4.s64 = ctx.r31.s64 + 20724;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205D38;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20736
	ctx.r4.s64 = ctx.r31.s64 + 20736;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205D44;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20748
	ctx.r4.s64 = ctx.r31.s64 + 20748;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205D50;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20760
	ctx.r4.s64 = ctx.r31.s64 + 20760;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205D5C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20772
	ctx.r4.s64 = ctx.r31.s64 + 20772;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205D68;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20784
	ctx.r4.s64 = ctx.r31.s64 + 20784;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205D74;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20796
	ctx.r4.s64 = ctx.r31.s64 + 20796;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205D80;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20808
	ctx.r4.s64 = ctx.r31.s64 + 20808;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205D8C;
	sub_82255ED0(ctx, base);
	// addi r4,r31,20820
	ctx.r4.s64 = ctx.r31.s64 + 20820;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82255ed0
	ctx.lr = 0x82205D98;
	sub_82255ED0(ctx, base);
	// lwz r3,21316(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 21316);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205db0
	if (ctx.cr6.eq) goto loc_82205DB0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205DAC;
	sub_82193A60(ctx, base);
	// stw r30,21316(r31)
	REX_STORE_U32(ctx.r31.u32 + 21316, ctx.r30.u32);
loc_82205DB0:
	// lwz r3,21320(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 21320);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205dc8
	if (ctx.cr6.eq) goto loc_82205DC8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205DC4;
	sub_82193A60(ctx, base);
	// stw r30,21320(r31)
	REX_STORE_U32(ctx.r31.u32 + 21320, ctx.r30.u32);
loc_82205DC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82248d10
	ctx.lr = 0x82205DD0;
	sub_82248D10(ctx, base);
	// addi r28,r31,2800
	ctx.r28.s64 = ctx.r31.s64 + 2800;
	// lwz r3,36(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205dec
	if (ctx.cr6.eq) goto loc_82205DEC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205DE8;
	sub_82193A60(ctx, base);
	// stw r30,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r30.u32);
loc_82205DEC:
	// addi r28,r31,2840
	ctx.r28.s64 = ctx.r31.s64 + 2840;
	// lwz r3,36(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205e08
	if (ctx.cr6.eq) goto loc_82205E08;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205E04;
	sub_82193A60(ctx, base);
	// stw r30,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r30.u32);
loc_82205E08:
	// addi r28,r31,2760
	ctx.r28.s64 = ctx.r31.s64 + 2760;
	// lwz r3,36(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205e24
	if (ctx.cr6.eq) goto loc_82205E24;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205E20;
	sub_82193A60(ctx, base);
	// stw r30,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r30.u32);
loc_82205E24:
	// addi r28,r31,2720
	ctx.r28.s64 = ctx.r31.s64 + 2720;
	// lwz r3,36(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205e40
	if (ctx.cr6.eq) goto loc_82205E40;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205E3C;
	sub_82193A60(ctx, base);
	// stw r30,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r30.u32);
loc_82205E40:
	// addi r28,r31,2680
	ctx.r28.s64 = ctx.r31.s64 + 2680;
	// lwz r3,36(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205e5c
	if (ctx.cr6.eq) goto loc_82205E5C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205E58;
	sub_82193A60(ctx, base);
	// stw r30,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r30.u32);
loc_82205E5C:
	// addi r28,r31,2640
	ctx.r28.s64 = ctx.r31.s64 + 2640;
	// lwz r3,36(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205e78
	if (ctx.cr6.eq) goto loc_82205E78;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205E74;
	sub_82193A60(ctx, base);
	// stw r30,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r30.u32);
loc_82205E78:
	// addi r28,r31,2600
	ctx.r28.s64 = ctx.r31.s64 + 2600;
	// lwz r3,36(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205e94
	if (ctx.cr6.eq) goto loc_82205E94;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205E90;
	sub_82193A60(ctx, base);
	// stw r30,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r30.u32);
loc_82205E94:
	// addi r28,r31,2560
	ctx.r28.s64 = ctx.r31.s64 + 2560;
	// lwz r3,36(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205eb0
	if (ctx.cr6.eq) goto loc_82205EB0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205EAC;
	sub_82193A60(ctx, base);
	// stw r30,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r30.u32);
loc_82205EB0:
	// lwz r3,352(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205ec8
	if (ctx.cr6.eq) goto loc_82205EC8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205EC4;
	sub_82193A60(ctx, base);
	// stw r30,352(r31)
	REX_STORE_U32(ctx.r31.u32 + 352, ctx.r30.u32);
loc_82205EC8:
	// lwz r3,356(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 356);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205ee0
	if (ctx.cr6.eq) goto loc_82205EE0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205EDC;
	sub_82193A60(ctx, base);
	// stw r30,356(r31)
	REX_STORE_U32(ctx.r31.u32 + 356, ctx.r30.u32);
loc_82205EE0:
	// lwz r3,360(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205ef8
	if (ctx.cr6.eq) goto loc_82205EF8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205EF4;
	sub_82193A60(ctx, base);
	// stw r30,360(r31)
	REX_STORE_U32(ctx.r31.u32 + 360, ctx.r30.u32);
loc_82205EF8:
	// lwz r3,364(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205f10
	if (ctx.cr6.eq) goto loc_82205F10;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205F0C;
	sub_82193A60(ctx, base);
	// stw r30,364(r31)
	REX_STORE_U32(ctx.r31.u32 + 364, ctx.r30.u32);
loc_82205F10:
	// lwz r3,368(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 368);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205f28
	if (ctx.cr6.eq) goto loc_82205F28;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205F24;
	sub_82193A60(ctx, base);
	// stw r30,368(r31)
	REX_STORE_U32(ctx.r31.u32 + 368, ctx.r30.u32);
loc_82205F28:
	// lwz r3,372(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 372);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205f40
	if (ctx.cr6.eq) goto loc_82205F40;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205F3C;
	sub_82193A60(ctx, base);
	// stw r30,372(r31)
	REX_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
loc_82205F40:
	// lwz r3,384(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205f58
	if (ctx.cr6.eq) goto loc_82205F58;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205F54;
	sub_82193A60(ctx, base);
	// stw r30,384(r31)
	REX_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
loc_82205F58:
	// lwz r3,388(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205f70
	if (ctx.cr6.eq) goto loc_82205F70;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205F6C;
	sub_82193A60(ctx, base);
	// stw r30,388(r31)
	REX_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
loc_82205F70:
	// lwz r3,15216(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15216);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205f88
	if (ctx.cr6.eq) goto loc_82205F88;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205F84;
	sub_82193A60(ctx, base);
	// stw r30,15216(r31)
	REX_STORE_U32(ctx.r31.u32 + 15216, ctx.r30.u32);
loc_82205F88:
	// lwz r11,3956(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3956);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82206018
	if (ctx.cr6.eq) goto loc_82206018;
	// lwz r3,460(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 460);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205fac
	if (ctx.cr6.eq) goto loc_82205FAC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205FA8;
	sub_82193A60(ctx, base);
	// stw r30,460(r31)
	REX_STORE_U32(ctx.r31.u32 + 460, ctx.r30.u32);
loc_82205FAC:
	// lwz r3,15184(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15184);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205fc4
	if (ctx.cr6.eq) goto loc_82205FC4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205FC0;
	sub_82193A60(ctx, base);
	// stw r30,15184(r31)
	REX_STORE_U32(ctx.r31.u32 + 15184, ctx.r30.u32);
loc_82205FC4:
	// lwz r3,2976(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 2976);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82205fdc
	if (ctx.cr6.eq) goto loc_82205FDC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205FD8;
	sub_82193A60(ctx, base);
	// stw r30,2976(r31)
	REX_STORE_U32(ctx.r31.u32 + 2976, ctx.r30.u32);
loc_82205FDC:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82206000
	if (!ctx.cr6.eq) goto loc_82206000;
	// lwz r3,3052(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 3052);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82206000
	if (ctx.cr6.eq) goto loc_82206000;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82205FFC;
	sub_82193A60(ctx, base);
	// stw r30,3052(r31)
	REX_STORE_U32(ctx.r31.u32 + 3052, ctx.r30.u32);
loc_82206000:
	// lwz r3,15240(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15240);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82206018
	if (ctx.cr6.eq) goto loc_82206018;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82206014;
	sub_82193A60(ctx, base);
	// stw r30,15240(r31)
	REX_STORE_U32(ctx.r31.u32 + 15240, ctx.r30.u32);
loc_82206018:
	// lwz r3,15204(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15204);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82206040
	if (ctx.cr6.eq) goto loc_82206040;
	// bl 0x8223c910
	ctx.lr = 0x82206028;
	sub_8223C910(ctx, base);
	// lwz r3,15204(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 15204);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82206040
	if (ctx.cr6.eq) goto loc_82206040;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x8220603C;
	sub_82193A60(ctx, base);
	// stw r30,15204(r31)
	REX_STORE_U32(ctx.r31.u32 + 15204, ctx.r30.u32);
loc_82206040:
	// lwz r3,23252(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 23252);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82206058
	if (ctx.cr6.eq) goto loc_82206058;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82206054;
	sub_82193A60(ctx, base);
	// stw r30,23252(r31)
	REX_STORE_U32(ctx.r31.u32 + 23252, ctx.r30.u32);
loc_82206058:
	// lwz r3,21420(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 21420);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82206070
	if (ctx.cr6.eq) goto loc_82206070;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x8220606C;
	sub_82193A60(ctx, base);
	// stw r30,21420(r31)
	REX_STORE_U32(ctx.r31.u32 + 21420, ctx.r30.u32);
loc_82206070:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82257AE0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x82257AE8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r5,1024
	ctx.cr6.Compare<u32>(ctx.r5.u32, 1024, ctx.xer);
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// blt cr6,0x82257b04
	if (ctx.cr6.lt) goto loc_82257B04;
	// li r27,1024
	ctx.r27.s64 = 1024;
loc_82257B04:
	// neg r11,r30
	ctx.r11.s64 = static_cast<i64>(-ctx.r30.u64);
	// clrlwi r28,r11,25
	ctx.r28.u64 = ctx.r11.u32 & 0x7F;
	// cmplw cr6,r5,r28
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r28.u32, ctx.xer);
	// bge cr6,0x82257b18
	if (!ctx.cr6.lt) goto loc_82257B18;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
loc_82257B18:
	// subf r29,r28,r5
	ctx.r29.u64 = ctx.r5.u64 - ctx.r28.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82257b3c
	if (ctx.cr6.eq) goto loc_82257B3C;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822f4530
	ctx.lr = 0x82257B34;
	sub_822F4530(ctx, base);
	// add r31,r28,r31
	ctx.r31.u64 = ctx.r28.u64 + ctx.r31.u64;
	// add r30,r28,r30
	ctx.r30.u64 = ctx.r28.u64 + ctx.r30.u64;
loc_82257B3C:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x82257b58
	if (ctx.cr6.eq) goto loc_82257B58;
loc_82257B48:
	// dcbt r11,r31
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// cmplw cr6,r11,r27
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r27.u32, ctx.xer);
	// blt cr6,0x82257b48
	if (ctx.cr6.lt) goto loc_82257B48;
loc_82257B58:
	// cmplwi cr6,r29,512
	ctx.cr6.Compare<u32>(ctx.r29.u32, 512, ctx.xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82257b68
	if (ctx.cr6.lt) goto loc_82257B68;
	// li r11,512
	ctx.r11.s64 = 512;
loc_82257B68:
	// rlwinm r10,r11,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82257b88
	if (ctx.cr6.eq) goto loc_82257B88;
loc_82257B78:
	// dcbzl r11,r30
	ea = (ctx.r11.u32 + ctx.r30.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82257b78
	if (ctx.cr6.lt) goto loc_82257B78;
loc_82257B88:
	// clrlwi r11,r31,28
	ctx.r11.u64 = ctx.r31.u32 & 0xF;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82257c84
	if (!ctx.cr6.eq) goto loc_82257C84;
	// cmplwi cr6,r29,128
	ctx.cr6.Compare<u32>(ctx.r29.u32, 128, ctx.xer);
	// blt cr6,0x82257c48
	if (ctx.cr6.lt) goto loc_82257C48;
loc_82257B9C:
	// cmplwi cr6,r29,1024
	ctx.cr6.Compare<u32>(ctx.r29.u32, 1024, ctx.xer);
	// ble cr6,0x82257bac
	if (!ctx.cr6.gt) goto loc_82257BAC;
	// li r11,1024
	ctx.r11.s64 = 1024;
	// dcbt r11,r31
loc_82257BAC:
	// cmplwi cr6,r29,640
	ctx.cr6.Compare<u32>(ctx.r29.u32, 640, ctx.xer);
	// ble cr6,0x82257bbc
	if (!ctx.cr6.gt) goto loc_82257BBC;
	// li r11,512
	ctx.r11.s64 = 512;
	// dcbzl r11,r30
	ea = (ctx.r11.u32 + ctx.r30.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
loc_82257BBC:
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// lvx128 v0,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r31,32
	ctx.r10.s64 = ctx.r31.s64 + 32;
	// stvx v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r31,48
	ctx.r9.s64 = ctx.r31.s64 + 48;
	// addi r8,r31,64
	ctx.r8.s64 = ctx.r31.s64 + 64;
	// addi r7,r31,80
	ctx.r7.s64 = ctx.r31.s64 + 80;
	// lvx128 v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r31,96
	ctx.r6.s64 = ctx.r31.s64 + 96;
	// addi r11,r31,112
	ctx.r11.s64 = ctx.r31.s64 + 112;
	// lvx128 v12,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v11,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r30,32
	ctx.r10.s64 = ctx.r30.s64 + 32;
	// lvx128 v10,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r30,48
	ctx.r9.s64 = ctx.r30.s64 + 48;
	// lvx128 v9,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r30,64
	ctx.r8.s64 = ctx.r30.s64 + 64;
	// lvx128 v8,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r30,80
	ctx.r7.s64 = ctx.r30.s64 + 80;
	// lvx128 v7,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r30,96
	ctx.r6.s64 = ctx.r30.s64 + 96;
	// addi r11,r30,16
	ctx.r11.s64 = ctx.r30.s64 + 16;
	// stvx v12,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r30,112
	ctx.r5.s64 = ctx.r30.s64 + 112;
	// stvx v11,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r29,r29,-128
	ctx.r29.s64 = ctx.r29.s64 + -128;
	// stvx v10,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r31,r31,128
	ctx.r31.s64 = ctx.r31.s64 + 128;
	// stvx v9,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// cmplwi cr6,r29,128
	ctx.cr6.Compare<u32>(ctx.r29.u32, 128, ctx.xer);
	// stvx v8,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r30,128
	ctx.r30.s64 = ctx.r30.s64 + 128;
	// stvx v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v7,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bge cr6,0x82257b9c
	if (!ctx.cr6.lt) goto loc_82257B9C;
loc_82257C48:
	// cmplwi cr6,r29,16
	ctx.cr6.Compare<u32>(ctx.r29.u32, 16, ctx.xer);
	// blt cr6,0x82257dc0
	if (ctx.cr6.lt) goto loc_82257DC0;
	// rlwinm r28,r29,28,4,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 28) & 0xFFFFFFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r5,r28,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x822f4530
	ctx.lr = 0x82257C64;
	sub_822F4530(ctx, base);
	// rlwinm r11,r28,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 4) & 0xFFFFFFF0;
	// add r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
loc_82257C70:
	// addi r28,r28,-1
	ctx.r28.s64 = ctx.r28.s64 + -1;
	// addi r29,r29,-16
	ctx.r29.s64 = ctx.r29.s64 + -16;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x82257c70
	if (!ctx.cr6.eq) goto loc_82257C70;
	// b 0x82257dc0
	goto loc_82257DC0;
loc_82257C84:
	// cmplwi cr6,r29,128
	ctx.cr6.Compare<u32>(ctx.r29.u32, 128, ctx.xer);
	// blt cr6,0x82257d80
	if (ctx.cr6.lt) goto loc_82257D80;
loc_82257C8C:
	// cmplwi cr6,r29,1024
	ctx.cr6.Compare<u32>(ctx.r29.u32, 1024, ctx.xer);
	// ble cr6,0x82257c9c
	if (!ctx.cr6.gt) goto loc_82257C9C;
	// li r11,1024
	ctx.r11.s64 = 1024;
	// dcbt r11,r31
loc_82257C9C:
	// cmplwi cr6,r29,640
	ctx.cr6.Compare<u32>(ctx.r29.u32, 640, ctx.xer);
	// ble cr6,0x82257cac
	if (!ctx.cr6.gt) goto loc_82257CAC;
	// li r11,512
	ctx.r11.s64 = 512;
	// dcbzl r11,r30
	ea = (ctx.r11.u32 + ctx.r30.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
loc_82257CAC:
	// li r11,16
	ctx.r11.s64 = 16;
	// lvlx v13,0,r31
	temp.u32 = ctx.r31.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// li r9,16
	ctx.r9.s64 = 16;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r8,r30,48
	ctx.r8.s64 = ctx.r30.s64 + 48;
	// addi r7,r30,80
	ctx.r7.s64 = ctx.r30.s64 + 80;
	// lvrx v0,r31,r11
	temp.u32 = ctx.r31.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// li r11,48
	ctx.r11.s64 = 48;
	// lvlx v12,r31,r9
	temp.u32 = ctx.r31.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor v0,v13,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvrx v13,r31,r10
	temp.u32 = ctx.r31.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// li r9,64
	ctx.r9.s64 = 64;
	// lvlx v11,r31,r10
	temp.u32 = ctx.r31.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor v13,v12,v13
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// li r10,80
	ctx.r10.s64 = 80;
	// lvrx v12,r31,r11
	temp.u32 = ctx.r31.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// addi r6,r30,96
	ctx.r6.s64 = ctx.r30.s64 + 96;
	// lvlx v10,r31,r11
	temp.u32 = ctx.r31.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor v12,v11,v12
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	// lvrx v11,r31,r9
	temp.u32 = ctx.r31.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// li r11,96
	ctx.r11.s64 = 96;
	// lvlx v9,r31,r9
	temp.u32 = ctx.r31.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor v11,v10,v11
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// lvrx v10,r31,r10
	temp.u32 = ctx.r31.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// li r9,112
	ctx.r9.s64 = 112;
	// lvlx v8,r31,r10
	temp.u32 = ctx.r31.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor v10,v9,v10
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	// li r10,128
	ctx.r10.s64 = 128;
	// lvlx v7,r31,r11
	temp.u32 = ctx.r31.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r29,r29,-128
	ctx.r29.s64 = ctx.r29.s64 + -128;
	// lvrx v9,r31,r11
	temp.u32 = ctx.r31.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// addi r11,r30,16
	ctx.r11.s64 = ctx.r30.s64 + 16;
	// vor v9,v8,v9
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	// lvrx v8,r31,r9
	temp.u32 = ctx.r31.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor v8,v7,v8
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	// lvlx v6,r31,r9
	temp.u32 = ctx.r31.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx v7,r31,r10
	temp.u32 = ctx.r31.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// addi r9,r30,64
	ctx.r9.s64 = ctx.r30.s64 + 64;
	// addi r10,r30,32
	ctx.r10.s64 = ctx.r30.s64 + 32;
	// vor v7,v6,v7
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// stvx v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r30,112
	ctx.r11.s64 = ctx.r30.s64 + 112;
	// stvx v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r31,r31,128
	ctx.r31.s64 = ctx.r31.s64 + 128;
	// stvx v11,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r30,128
	ctx.r30.s64 = ctx.r30.s64 + 128;
	// stvx v10,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// cmplwi cr6,r29,128
	ctx.cr6.Compare<u32>(ctx.r29.u32, 128, ctx.xer);
	// stvx v12,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v9,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v8,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v7,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bge cr6,0x82257c8c
	if (!ctx.cr6.lt) goto loc_82257C8C;
loc_82257D80:
	// cmplwi cr6,r29,16
	ctx.cr6.Compare<u32>(ctx.r29.u32, 16, ctx.xer);
	// blt cr6,0x82257dc0
	if (ctx.cr6.lt) goto loc_82257DC0;
	// rlwinm r11,r29,28,4,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 28) & 0xFFFFFFF;
loc_82257D8C:
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// li r8,16
	ctx.r8.s64 = 16;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// addi r29,r29,-16
	ctx.r29.s64 = ctx.r29.s64 + -16;
	// lvlx v0,0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// lvrx v13,r10,r8
	temp.u32 = ctx.r10.u32 + ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor v0,v0,v13
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvx v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// bne cr6,0x82257d8c
	if (!ctx.cr6.eq) goto loc_82257D8C;
loc_82257DC0:
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82257dd8
	if (ctx.cr6.eq) goto loc_82257DD8;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822f4530
	ctx.lr = 0x82257DD8;
	sub_822F4530(ctx, base);
loc_82257DD8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8227AAD8) {
	REX_FUNC_PROLOGUE();
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8227AAE8) {
	REX_FUNC_PROLOGUE();
	// lbz r3,74(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 74);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8227AB10) {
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
	// lbz r11,128(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227ab60
	if (!ctx.cr6.eq) goto loc_8227AB60;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r7,-256
	ctx.r7.s64 = -16777216;
	// li r6,63
	ctx.r6.s64 = 63;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,-26344(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -26344);
	ctx.f1.f64 = f64(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82307c40
	ctx.lr = 0x8227AB58;
	sub_82307C40(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,128(r31)
	REX_STORE_U8(ctx.r31.u32 + 128, ctx.r11.u8);
loc_8227AB60:
	// li r3,1
	ctx.r3.s64 = 1;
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

DEFINE_REX_FUNC(sub_8227BF20) {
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
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x822f2330
	ctx.lr = 0x8227BF34;
	sub_822F2330(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227bf40
	if (ctx.cr6.eq) goto loc_8227BF40;
	// stw r3,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
loc_8227BF40:
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227bf50
	if (ctx.cr6.eq) goto loc_8227BF50;
	// stw r3,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
loc_8227BF50:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8227C9A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3360
	ctx.lr = 0x8227C9B0;
	__savegprlr_26(ctx, base);
	// stfd f30,-72(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -72, ctx.f30.u64);
	// stfd f31,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// bl 0x82295058
	ctx.lr = 0x8227C9E4;
	sub_82295058(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fmr f2,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822950b8
	ctx.lr = 0x8227C9F4;
	sub_822950B8(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c0b8
	ctx.lr = 0x8227CA18;
	sub_8227C0B8(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-72(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x822f33b0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8227D2F0) {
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
	// lbz r11,777(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 777);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227d378
	if (!ctx.cr6.eq) goto loc_8227D378;
	// li r11,1
	ctx.r11.s64 = 1;
	// lbz r10,1333(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + 1333);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stb r11,777(r31)
	REX_STORE_U8(ctx.r31.u32 + 777, ctx.r11.u8);
	// beq cr6,0x8227d350
	if (ctx.cr6.eq) goto loc_8227D350;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lfd f1,136(r31)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r31.u32 + 136);
	// lwz r11,160(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227D338;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lfd f1,144(r31)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r31.u32 + 144);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,164(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 164);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227D350;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8227D350:
	// lbz r11,1306(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 1306);
loc_8227D354:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227d354
	if (!ctx.cr6.eq) goto loc_8227D354;
	// lwz r3,804(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 804);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227d378
	if (ctx.cr6.eq) goto loc_8227D378;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227D378;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8227D378:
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

DEFINE_REX_FUNC(sub_8227E6C8) {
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
	// li r3,256
	ctx.r3.s64 = 256;
	// bl 0x822f2330
	ctx.lr = 0x8227E6EC;
	sub_822F2330(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227e700
	if (ctx.cr6.eq) goto loc_8227E700;
	// bl 0x822b57a0
	ctx.lr = 0x8227E6FC;
	sub_822B57A0(ctx, base);
	// b 0x8227e704
	goto loc_8227E704;
loc_8227E700:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8227E704:
	// stw r3,1584(r30)
	REX_STORE_U32(ctx.r30.u32 + 1584, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227E718;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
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

DEFINE_REX_FUNC(sub_8227F180) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r6,r11,-13444
	ctx.r6.s64 = ctx.r11.s64 + -13444;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,20(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x820c5a08
	ctx.lr = 0x8227F1B0;
	sub_820C5A08(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r5,20(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r6,r11,23880
	ctx.r6.s64 = ctx.r11.s64 + 23880;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x820c5a08
	ctx.lr = 0x8227F1DC;
	sub_820C5A08(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8520
	ctx.r4.s64 = ctx.r11.s64 + 8520;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F1FC;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8480
	ctx.r4.s64 = ctx.r11.s64 + 8480;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F218;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8512
	ctx.r4.s64 = ctx.r11.s64 + 8512;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F234;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8504
	ctx.r4.s64 = ctx.r11.s64 + 8504;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F250;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-13452
	ctx.r4.s64 = ctx.r11.s64 + -13452;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F26C;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-13460
	ctx.r4.s64 = ctx.r11.s64 + -13460;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F288;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-13468
	ctx.r4.s64 = ctx.r11.s64 + -13468;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F2A4;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,23856
	ctx.r4.s64 = ctx.r11.s64 + 23856;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F2C0;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-13476
	ctx.r4.s64 = ctx.r11.s64 + -13476;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F2DC;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-13484
	ctx.r4.s64 = ctx.r11.s64 + -13484;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F2F8;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-13500
	ctx.r4.s64 = ctx.r11.s64 + -13500;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F314;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-13492
	ctx.r4.s64 = ctx.r11.s64 + -13492;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F330;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-13508
	ctx.r4.s64 = ctx.r11.s64 + -13508;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F34C;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227f378
	if (!ctx.cr6.eq) goto loc_8227F378;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-13516
	ctx.r4.s64 = ctx.r11.s64 + -13516;
	// bl 0x820c5ae0
	ctx.lr = 0x8227F368;
	sub_820C5AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227f37c
	if (ctx.cr6.eq) goto loc_8227F37C;
loc_8227F378:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8227F37C:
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

DEFINE_REX_FUNC(sub_82285530) {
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
	// lwz r11,180(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 180);
	// addi r3,r11,40
	ctx.r3.s64 = ctx.r11.s64 + 40;
	// bl 0x820c22d0
	ctx.lr = 0x8228554C;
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

DEFINE_REX_FUNC(sub_822857C4) {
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
	// lwz r11,180(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 180);
	// addi r3,r11,1244
	ctx.r3.s64 = ctx.r11.s64 + 1244;
	// bl 0x8227f4e8
	ctx.lr = 0x822857E0;
	sub_8227F4E8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822867FC) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-976
	ctx.r31.s64 = ctx.r12.s64 + -976;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,996(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 996);
	// addi r3,r11,808
	ctx.r3.s64 = ctx.r11.s64 + 808;
	// bl 0x820c22d0
	ctx.lr = 0x82286818;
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

DEFINE_REX_FUNC(sub_82286BE8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-976
	ctx.r31.s64 = ctx.r12.s64 + -976;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,256
	ctx.r3.s64 = ctx.r31.s64 + 256;
	// bl 0x820c22d0
	ctx.lr = 0x82286C00;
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

DEFINE_REX_FUNC(sub_82287048) {
	REX_FUNC_PROLOGUE();
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r8,8(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r3,r11,r8
	ctx.r3.u64 = ctx.r11.u64 | ctx.r8.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82288700) {
	REX_FUNC_PROLOGUE();
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,20(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r6,16(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,52(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_82288A28) {
	REX_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,36(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82288a3c
	if (ctx.cr6.eq) goto loc_82288A3C;
	// b 0x8227e760
	REX_MUSTTAIL return sub_8227E760(ctx, base);
loc_82288A3C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,24(r4)
	REX_STORE_U8(ctx.r4.u32 + 24, ctx.r11.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82289340) {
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
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lbz r7,80(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stb r10,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x822892a0
	ctx.lr = 0x82289384;
	sub_822892A0(ctx, base);
	// rlwinm r11,r30,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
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

DEFINE_REX_FUNC(sub_8228AD48) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f333c
	ctx.lr = 0x8228AD50;
	__savegprlr_17(ctx, base);
	// stfd f31,-136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -136, ctx.f31.u64);
	// lis r12,1
	ctx.r12.s64 = 65536;
	// ori r12,r12,2320
	ctx.r12.u64 = ctx.r12.u64 | 2320;
	// subf r31,r12,r1
	ctx.r31.u64 = ctx.r1.u64 - ctx.r12.u64;
	// lis r12,-2
	ctx.r12.s64 = -131072;
	// ori r12,r12,63216
	ctx.r12.u64 = ctx.r12.u64 | 63216;
	// bl 0x822f7cb4
	ctx.lr = 0x8228AD6C;
	sub_822F7CB4(ctx, base);
	// stwux r1,r1,r12
	ea = ctx.r1.u32 + ctx.r12.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r17,-32132
	ctx.r17.s64 = -2105802752;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r18,r7
	ctx.r18.u64 = ctx.r7.u64;
	// mr r21,r8
	ctx.r21.u64 = ctx.r8.u64;
	// stw r4,22136(r17)
	REX_STORE_U32(ctx.r17.u32 + 22136, ctx.r4.u32);
	// bl 0x822870d8
	ctx.lr = 0x8228AD90;
	sub_822870D8(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8228ADA4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8228ADBC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r21,-1
	ctx.cr6.Compare<i32>(ctx.r21.s32, -1, ctx.xer);
	// subf r19,r29,r3
	ctx.r19.u64 = ctx.r3.u64 - ctx.r29.u64;
	// bne cr6,0x8228ade0
	if (!ctx.cr6.eq) goto loc_8228ADE0;
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8228ADDC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
loc_8228ADE0:
	// lwz r11,20(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8228ae00
	if (!ctx.cr6.eq) goto loc_8228AE00;
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// b 0x8228afd4
	goto loc_8228AFD4;
loc_8228AE00:
	// lis r11,-32134
	ctx.r11.s64 = -2105933824;
	// lis r5,2
	ctx.r5.s64 = 131072;
	// addi r29,r11,22136
	ctx.r29.s64 = ctx.r11.s64 + 22136;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822f3dc0
	ctx.lr = 0x8228AE18;
	sub_822F3DC0(ctx, base);
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lwz r10,96(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 96);
	// std r11,80(r31)
	REX_STORE_U64(ctx.r31.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r31)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r31.u32 + 80);
	// fcfid f31,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = f64(ctx.f0.s64);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8228AE40;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// bl 0x82290720
	ctx.lr = 0x8228AE44;
	sub_82290720(ctx, base);
	// fdiv f0,f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = ctx.f31.f64 / ctx.f1.f64;
	// addi r11,r31,80
	ctx.r11.s64 = ctx.r31.s64 + 80;
	// lwz r10,24(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// lwz r6,20(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r10,16
	ctx.cr6.Compare<u32>(ctx.r10.u32, 16, ctx.xer);
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r11
	REX_STORE_U32(ctx.r11.u32, ctx.f0.u32);
	// blt cr6,0x8228ae6c
	if (ctx.cr6.lt) goto loc_8228AE6C;
	// lwz r5,4(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x8228ae70
	goto loc_8228AE70;
loc_8228AE6C:
	// addi r5,r30,4
	ctx.r5.s64 = ctx.r30.s64 + 4;
loc_8228AE70:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// ori r23,r11,65001
	ctx.r23.u64 = ctx.r11.u64 | 65001;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x824ec850
	ctx.lr = 0x8228AE8C;
	sub_824EC850(ctx, base);
	// lwz r20,80(r31)
	ctx.r20.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// li r28,0
	ctx.r28.s64 = 0;
	// lis r22,1
	ctx.r22.s64 = 65536;
	// li r24,15
	ctx.r24.s64 = 15;
loc_8228AE9C:
	// addi r5,r31,80
	ctx.r5.s64 = ctx.r31.s64 + 80;
	// stw r28,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r28.u32);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822a79d0
	ctx.lr = 0x8228AEB0;
	sub_822A79D0(ctx, base);
	// lwz r27,80(r31)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8228aed0
	if (ctx.cr6.eq) goto loc_8228AED0;
	// subf r11,r29,r27
	ctx.r11.u64 = ctx.r27.u64 - ctx.r29.u64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// srawi r30,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r30.s64 = ctx.r11.s32 >> 1;
	// b 0x8228aed4
	goto loc_8228AED4;
loc_8228AED0:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_8228AED4:
	// li r5,2048
	ctx.r5.s64 = 2048;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x822f3dc0
	ctx.lr = 0x8228AEE4;
	sub_822F3DC0(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2176
	ctx.r3.s64 = ctx.r31.s64 + 2176;
	// bl 0x822f3dc0
	ctx.lr = 0x8228AEF4;
	sub_822F3DC0(ctx, base);
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8228afb0
	if (ctx.cr6.eq) goto loc_8228AFB0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x822f67f8
	ctx.lr = 0x8228AF0C;
	sub_822F67F8(ctx, base);
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r31,128
	ctx.r10.s64 = ctx.r31.s64 + 128;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// addi r30,r31,2176
	ctx.r30.s64 = ctx.r31.s64 + 2176;
	// sthx r28,r11,r10
	REX_STORE_U16(ctx.r11.u32 + ctx.r10.u32, ctx.r28.u16);
	// bl 0x822f3ea0
	ctx.lr = 0x8228AF24;
	sub_822F3EA0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r31,128
	ctx.r5.s64 = ctx.r31.s64 + 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// bl 0x82193318
	ctx.lr = 0x8228AF48;
	sub_82193318(ctx, base);
	// addi r11,r31,2176
	ctx.r11.s64 = ctx.r31.s64 + 2176;
	// stw r24,120(r31)
	REX_STORE_U32(ctx.r31.u32 + 120, ctx.r24.u32);
	// stw r28,116(r31)
	REX_STORE_U32(ctx.r31.u32 + 116, ctx.r28.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r28,100(r31)
	REX_STORE_U8(ctx.r31.u32 + 100, ctx.r28.u8);
loc_8228AF5C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8228af5c
	if (!ctx.cr6.eq) goto loc_8228AF5C;
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// addi r4,r31,2176
	ctx.r4.s64 = ctx.r31.s64 + 2176;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x820c2480
	ctx.lr = 0x8228AF84;
	sub_820C2480(ctx, base);
	// addi r4,r31,96
	ctx.r4.s64 = ctx.r31.s64 + 96;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x8216eec0
	ctx.lr = 0x8228AF90;
	sub_8216EEC0(ctx, base);
	// lwz r11,120(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x8228afa4
	if (ctx.cr6.lt) goto loc_8228AFA4;
	// lwz r3,100(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x822f3440
	ctx.lr = 0x8228AFA4;
	sub_822F3440(ctx, base);
loc_8228AFA4:
	// stw r24,120(r31)
	REX_STORE_U32(ctx.r31.u32 + 120, ctx.r24.u32);
	// stw r28,116(r31)
	REX_STORE_U32(ctx.r31.u32 + 116, ctx.r28.u32);
	// stb r28,100(r31)
	REX_STORE_U8(ctx.r31.u32 + 100, ctx.r28.u8);
loc_8228AFB0:
	// add r19,r19,r21
	ctx.r19.u64 = ctx.r19.u64 + ctx.r21.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// bne cr6,0x8228ae9c
	if (!ctx.cr6.eq) goto loc_8228AE9C;
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r28,22136(r17)
	REX_STORE_U32(ctx.r17.u32 + 22136, ctx.r28.u32);
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_8228AFD4:
	// bctrl 
	ctx.lr = 0x8228AFD8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// subf r11,r21,r19
	ctx.r11.u64 = ctx.r19.u64 - ctx.r21.u64;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// lwz r1,0(r1)
	ctx.r1.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 0);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x822f338c
	__restgprlr_17(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8229544C) {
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
	// lwz r11,148(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 148);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bl 0x820c22d0
	ctx.lr = 0x82295468;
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

DEFINE_REX_FUNC(sub_82295DF0) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82295e14
	if (!ctx.cr6.eq) goto loc_82295E14;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82295e1c
	goto loc_82295E1C;
loc_82295E14:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r11.u64;
loc_82295E1C:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82295e58
	if (ctx.cr6.eq) goto loc_82295E58;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82295e58
	if (!ctx.cr6.lt) goto loc_82295E58;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lbz r10,0(r6)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r6.u32 + 0);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// stb r10,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82295E58:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x82295e68
	if (!ctx.cr6.gt) goto loc_82295E68;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_82295E68:
	// stw r3,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x82295c40
	ctx.lr = 0x82295E80;
	sub_82295C40(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82299988) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,24(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x822a8b90
	ctx.lr = 0x822999B8;
	sub_822A8B90(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x822999d8
	if (!ctx.cr6.eq) goto loc_822999D8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r4,r11,6287
	ctx.r4.s64 = ctx.r11.s64 + 6287;
	// bl 0x820c2588
	ctx.lr = 0x822999D4;
	sub_820C2588(ctx, base);
	// b 0x822999e0
	goto loc_822999E0;
loc_822999D8:
	// lwz r4,24(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// bl 0x822a9010
	ctx.lr = 0x822999E0;
	sub_822A9010(ctx, base);
loc_822999E0:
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

DEFINE_REX_FUNC(sub_8229B3A0) {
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
	// bl 0x82288818
	ctx.lr = 0x8229B3B8;
	sub_82288818(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f13,208(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 208);
	// lfd f0,10456(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 10456);
	// fcmpu cr6,f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x8229b3d8
	if (!ctx.cr6.eq) goto loc_8229B3D8;
	// lfd f12,200(r31)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r31.u32 + 200);
	// fcmpu cr6,f12,f0
	ctx.cr6.Compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x8229b3f4
	if (ctx.cr6.gt) goto loc_8229B3F4;
loc_8229B3D8:
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8229b3f8
	if (!ctx.cr6.gt) goto loc_8229B3F8;
	// lfd f13,200(r31)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r31.u32 + 200);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x8229b3f8
	if (!ctx.cr6.eq) goto loc_8229B3F8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f0,10448(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + 10448);
loc_8229B3F4:
	// stfd f0,200(r31)
	REX_STORE_U64(ctx.r31.u32 + 200, ctx.f0.u64);
loc_8229B3F8:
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

DEFINE_REX_FUNC(sub_8229D6C8) {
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
	// lwz r3,76(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8229d700
	if (ctx.cr6.eq) goto loc_8229D700;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8229D700;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8229D700:
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r30,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// beq cr6,0x8229d728
	if (ctx.cr6.eq) goto loc_8229D728;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8229D728;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8229D728:
	// stw r30,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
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

DEFINE_REX_FUNC(sub_8229FA50) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x8229FA58;
	__savegprlr_27(ctx, base);
	// addi r31,r1,-144
	ctx.r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r11,r11,18544
	ctx.r11.s64 = ctx.r11.s64 + 18544;
	// stw r29,164(r31)
	REX_STORE_U32(ctx.r31.u32 + 164, ctx.r29.u32);
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// addi r30,r29,60
	ctx.r30.s64 = ctx.r29.s64 + 60;
	// addi r3,r31,88
	ctx.r3.s64 = ctx.r31.s64 + 88;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// stw r30,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r30,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// stw r11,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// ld r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r31.u32 + 80);
	// stw r11,92(r31)
	REX_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// ld r5,88(r31)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r31.u32 + 88);
	// bl 0x8210fdf0
	ctx.lr = 0x8229FAA4;
	sub_8210FDF0(ctx, base);
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x822f3440
	ctx.lr = 0x8229FAAC;
	sub_822F3440(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// stw r28,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r28.u32);
	// stw r28,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r28.u32);
	// addi r30,r29,32
	ctx.r30.s64 = ctx.r29.s64 + 32;
	// lwz r11,24(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x8229fad0
	if (ctx.cr6.lt) goto loc_8229FAD0;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x822f3440
	ctx.lr = 0x8229FAD0;
	sub_822F3440(ctx, base);
loc_8229FAD0:
	// li r27,15
	ctx.r27.s64 = 15;
	// stw r28,20(r30)
	REX_STORE_U32(ctx.r30.u32 + 20, ctx.r28.u32);
	// stw r27,24(r30)
	REX_STORE_U32(ctx.r30.u32 + 24, ctx.r27.u32);
	// stb r28,4(r30)
	REX_STORE_U8(ctx.r30.u32 + 4, ctx.r28.u8);
	// addi r30,r29,4
	ctx.r30.s64 = ctx.r29.s64 + 4;
	// lwz r11,24(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x8229faf8
	if (ctx.cr6.lt) goto loc_8229FAF8;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x822f3440
	ctx.lr = 0x8229FAF8;
	sub_822F3440(ctx, base);
loc_8229FAF8:
	// stw r27,24(r30)
	REX_STORE_U32(ctx.r30.u32 + 24, ctx.r27.u32);
	// stw r28,20(r30)
	REX_STORE_U32(ctx.r30.u32 + 20, ctx.r28.u32);
	// stb r28,4(r30)
	REX_STORE_U8(ctx.r30.u32 + 4, ctx.r28.u8);
	// addi r1,r31,144
	ctx.r1.s64 = ctx.r31.s64 + 144;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822A32F0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x822A32F8;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r11,r11,21192
	ctx.r11.s64 = ctx.r11.s64 + 21192;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// addi r30,r3,32
	ctx.r30.s64 = ctx.r3.s64 + 32;
	// addi r31,r3,56
	ctx.r31.s64 = ctx.r3.s64 + 56;
	// li r27,-1
	ctx.r27.s64 = -1;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f31,10456(r11)
	ctx.f31.u64 = REX_LOAD_U64(ctx.r11.u32 + 10456);
loc_822A3328:
	// cmpwi cr6,r29,-1
	ctx.cr6.Compare<i32>(ctx.r29.s32, -1, ctx.xer);
	// beq cr6,0x822a3350
	if (ctx.cr6.eq) goto loc_822A3350;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a3350
	if (ctx.cr6.eq) goto loc_822A3350;
	// bl 0x82513f78
	ctx.lr = 0x822A3340;
	sub_82513F78(ctx, base);
	// stw r28,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// stfd f31,-16(r30)
	REX_STORE_U64(ctx.r30.u32 + -16, ctx.f31.u64);
	// stfd f31,0(r30)
	REX_STORE_U64(ctx.r30.u32 + 0, ctx.f31.u64);
	// stw r27,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
loc_822A3350:
	// lwz r3,-8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -8);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a3364
	if (ctx.cr6.eq) goto loc_822A3364;
	// bl 0x82514470
	ctx.lr = 0x822A3360;
	sub_82514470(ctx, base);
	// stw r28,-8(r31)
	REX_STORE_U32(ctx.r31.u32 + -8, ctx.r28.u32);
loc_822A3364:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplwi cr6,r29,2
	ctx.cr6.Compare<u32>(ctx.r29.u32, 2, ctx.xer);
	// blt cr6,0x822a3328
	if (ctx.cr6.lt) goto loc_822A3328;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822A5368) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x822A5370;
	__savegprlr_28(ctx, base);
	// addi r31,r1,-176
	ctx.r31.s64 = ctx.r1.s64 + -176;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,15
	ctx.r11.s64 = 15;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// lbz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r31.u32 + 80);
	// stw r11,120(r31)
	REX_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// stw r11,116(r31)
	REX_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// stb r11,100(r31)
	REX_STORE_U8(ctx.r31.u32 + 100, ctx.r11.u8);
	// bl 0x822a5178
	ctx.lr = 0x822A53AC;
	sub_822A5178(ctx, base);
	// addi r6,r31,96
	ctx.r6.s64 = ctx.r31.s64 + 96;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228baf0
	ctx.lr = 0x822A53C0;
	sub_8228BAF0(ctx, base);
	// lwz r11,120(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x822a53d4
	if (ctx.cr6.lt) goto loc_822A53D4;
	// lwz r3,100(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x822f3440
	ctx.lr = 0x822A53D4;
	sub_822F3440(ctx, base);
loc_822A53D4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r31,176
	ctx.r1.s64 = ctx.r31.s64 + 176;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822A6E74) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-896
	ctx.r31.s64 = ctx.r12.s64 + -896;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,640
	ctx.r3.s64 = ctx.r31.s64 + 640;
	// bl 0x820c22d0
	ctx.lr = 0x822A6E8C;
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

DEFINE_REX_FUNC(sub_822A8298) {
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
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x822f2330
	ctx.lr = 0x822A82AC;
	sub_822F2330(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a82b8
	if (ctx.cr6.eq) goto loc_822A82B8;
	// stw r3,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
loc_822A82B8:
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a82c8
	if (ctx.cr6.eq) goto loc_822A82C8;
	// stw r3,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
loc_822A82C8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822A91BC) {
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
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x820c22d0
	ctx.lr = 0x822A91D4;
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

DEFINE_REX_FUNC(sub_822AA0B0) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822aa0d4
	if (!ctx.cr6.eq) goto loc_822AA0D4;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x822aa0e0
	goto loc_822AA0E0;
loc_822AA0D4:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r9,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
loc_822AA0E0:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822aa120
	if (ctx.cr6.eq) goto loc_822AA120;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// srawi r10,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822aa120
	if (!ctx.cr6.lt) goto loc_822AA120;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,0(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822AA120:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x822aa130
	if (!ctx.cr6.gt) goto loc_822AA130;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_822AA130:
	// stw r3,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x822a9ce8
	ctx.lr = 0x822AA148;
	sub_822A9CE8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822AFA44) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-1712
	ctx.r31.s64 = ctx.r12.s64 + -1712;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,416
	ctx.r3.s64 = ctx.r31.s64 + 416;
	// bl 0x82150a90
	ctx.lr = 0x822AFA5C;
	sub_82150A90(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B0E98) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-2928
	ctx.r31.s64 = ctx.r12.s64 + -2928;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,1392
	ctx.r3.s64 = ctx.r31.s64 + 1392;
	// bl 0x822a8590
	ctx.lr = 0x822B0EB0;
	sub_822A8590(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B19F8) {
	REX_FUNC_PROLOGUE();
	// ld r11,2760(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 2760);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r10,2740(r3)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r3.u32 + 2740);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// std r11,2784(r3)
	REX_STORE_U64(ctx.r3.u32 + 2784, ctx.r11.u64);
	// sth r10,2748(r3)
	REX_STORE_U16(ctx.r3.u32 + 2748, ctx.r10.u16);
	// lwz r11,172(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 172);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_822B3130) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lbz r10,13(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// lfs f1,-31160(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -31160);
	ctx.f1.f64 = f64(temp.f32);
	// bnelr 
	if (!ctx.cr0.eq) return;
	// cmpwi cr6,r5,18
	ctx.cr6.Compare<i32>(ctx.r5.s32, 18, ctx.xer);
	// beq cr6,0x822b3194
	if (ctx.cr6.eq) goto loc_822B3194;
	// cmpwi cr6,r5,19
	ctx.cr6.Compare<i32>(ctx.r5.s32, 19, ctx.xer);
	// beq cr6,0x822b3184
	if (ctx.cr6.eq) goto loc_822B3184;
	// cmpwi cr6,r5,20
	ctx.cr6.Compare<i32>(ctx.r5.s32, 20, ctx.xer);
	// beq cr6,0x822b3174
	if (ctx.cr6.eq) goto loc_822B3174;
	// cmpwi cr6,r5,21
	ctx.cr6.Compare<i32>(ctx.r5.s32, 21, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// mulli r11,r4,536
	ctx.r11.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(536));
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lfs f1,108(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 108);
	ctx.f1.f64 = f64(temp.f32);
	// blr 
	return;
loc_822B3174:
	// mulli r11,r4,536
	ctx.r11.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(536));
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lfs f1,104(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 104);
	ctx.f1.f64 = f64(temp.f32);
	// blr 
	return;
loc_822B3184:
	// mulli r11,r4,536
	ctx.r11.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(536));
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lfs f1,100(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 100);
	ctx.f1.f64 = f64(temp.f32);
	// blr 
	return;
loc_822B3194:
	// mulli r11,r4,536
	ctx.r11.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(536));
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lfs f1,96(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 96);
	ctx.f1.f64 = f64(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B50D8) {
	REX_FUNC_PROLOGUE();
	// lwz r3,208(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 208);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_822B52F0) {
	REX_FUNC_PROLOGUE();
	// lwz r3,228(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 228);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,228(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 228);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_822B5B68) {
	REX_FUNC_PROLOGUE();
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r5,r11,-32252
	ctx.r5.s64 = ctx.r11.s64 + -32252;
	// lwz r11,40(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_822B76F8) {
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
	// bl 0x822b6fa0
	ctx.lr = 0x822B7718;
	sub_822B6FA0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822b7728
	if (ctx.cr0.eq) goto loc_822B7728;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f3440
	ctx.lr = 0x822B7728;
	sub_822F3440(ctx, base);
loc_822B7728:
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

DEFINE_REX_FUNC(sub_822B8930) {
	REX_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r5,r11,-28952
	ctx.r5.s64 = ctx.r11.s64 + -28952;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_822B91C8) {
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
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822B91EC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x822b9208
	if (!ctx.cr0.eq) goto loc_822B9208;
	// lwz r3,100(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822B9208;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822B9208:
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

DEFINE_REX_FUNC(sub_822BAD40) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x822BAD48;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lbz r11,40(r27)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r27.u32 + 40);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x822bad84
	if (!ctx.cr0.eq) goto loc_822BAD84;
	// lwz r3,36(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 36);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r5,r11,-27880
	ctx.r5.s64 = ctx.r11.s64 + -27880;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822BAD7C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822baf68
	goto loc_822BAF68;
loc_822BAD84:
	// cmplwi cr6,r4,1
	ctx.cr6.Compare<u32>(ctx.r4.u32, 1, ctx.xer);
	// blt cr6,0x822bae60
	if (ctx.cr6.lt) goto loc_822BAE60;
	// beq cr6,0x822badb4
	if (ctx.cr6.eq) goto loc_822BADB4;
	// cmplwi cr6,r4,3
	ctx.cr6.Compare<u32>(ctx.r4.u32, 3, ctx.xer);
	// bge cr6,0x822baf64
	if (!ctx.cr6.lt) goto loc_822BAF64;
	// addi r31,r27,32
	ctx.r31.s64 = ctx.r27.s64 + 32;
	// addi r3,r27,16
	ctx.r3.s64 = ctx.r27.s64 + 16;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822b8430
	ctx.lr = 0x822BADA8;
	sub_822B8430(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x822baf60
	goto loc_822BAF60;
loc_822BADB4:
	// addi r30,r27,4
	ctx.r30.s64 = ctx.r27.s64 + 4;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
loc_822BADCC:
	// lwz r9,4(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822bade0
	if (ctx.cr6.eq) goto loc_822BADE0;
	// cmplw cr6,r11,r30
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x822bade4
	if (ctx.cr6.eq) goto loc_822BADE4;
loc_822BADE0:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_822BADE4:
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm. r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x822baf38
	if (ctx.cr0.eq) goto loc_822BAF38;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bae08
	if (!ctx.cr6.eq) goto loc_822BAE08;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_822BAE08:
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822bae18
	if (!ctx.cr6.eq) goto loc_822BAE18;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_822BAE18:
	// lwz r31,40(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822BAE30;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r3,2
	ctx.cr6.Compare<u32>(ctx.r3.u32, 2, ctx.xer);
	// bne cr6,0x822bae4c
	if (!ctx.cr6.eq) goto loc_822BAE4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822BAE4C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822BAE4C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b9a98
	ctx.lr = 0x822BAE54;
	sub_822B9A98(ctx, base);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x822badcc
	goto loc_822BADCC;
loc_822BAE60:
	// addi r30,r27,4
	ctx.r30.s64 = ctx.r27.s64 + 4;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// stw r29,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r28,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
loc_822BAE78:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x822bae8c
	if (ctx.cr6.eq) goto loc_822BAE8C;
	// cmplw cr6,r29,r30
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x822bae90
	if (ctx.cr6.eq) goto loc_822BAE90;
loc_822BAE8C:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_822BAE90:
	// subf r11,r28,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r28.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822baf38
	if (ctx.cr0.eq) goto loc_822BAF38;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x822baeb4
	if (!ctx.cr6.eq) goto loc_822BAEB4;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_822BAEB4:
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// cmplw cr6,r28,r11
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822baec4
	if (!ctx.cr6.eq) goto loc_822BAEC4;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_822BAEC4:
	// lwz r31,40(r28)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r28.u32 + 40);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822BAEDC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r3,2
	ctx.cr6.Compare<u32>(ctx.r3.u32, 2, ctx.xer);
	// bne cr6,0x822baf24
	if (!ctx.cr6.eq) goto loc_822BAF24;
	// lbz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 24);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822bae78
	if (ctx.cr0.eq) goto loc_822BAE78;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822BAF08;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// ld r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x822ba410
	ctx.lr = 0x822BAF18;
	sub_822BA410(ctx, base);
	// ld r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// b 0x822baf2c
	goto loc_822BAF2C;
loc_822BAF24:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b9a98
	ctx.lr = 0x822BAF2C;
	sub_822B9A98(ctx, base);
loc_822BAF2C:
	// lwz r28,84(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r29,80(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x822bae78
	goto loc_822BAE78;
loc_822BAF38:
	// lwz r3,32(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 32);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x822baf58
	if (ctx.cr0.eq) goto loc_822BAF58;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822BAF58;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822BAF58:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,32(r27)
	REX_STORE_U32(ctx.r27.u32 + 32, ctx.r11.u32);
loc_822BAF60:
	// stb r11,40(r27)
	REX_STORE_U8(ctx.r27.u32 + 40, ctx.r11.u8);
loc_822BAF64:
	// li r3,1
	ctx.r3.s64 = 1;
loc_822BAF68:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822C5878) {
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
	// lis r11,-32212
	ctx.r11.s64 = -2111045632;
	// addi r6,r11,4000
	ctx.r6.s64 = ctx.r11.s64 + 4000;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r11,132(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// addi r3,r11,8520
	ctx.r3.s64 = ctx.r11.s64 + 8520;
	// bl 0x822f51f8
	ctx.lr = 0x822C58A4;
	sub_822F51F8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C7138) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3344
	ctx.lr = 0x822C7140;
	__savegprlr_19(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r19,r11,-21400
	ctx.r19.s64 = ctx.r11.s64 + -21400;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r23,r11,-21504
	ctx.r23.s64 = ctx.r11.s64 + -21504;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r22,r31,284
	ctx.r22.s64 = ctx.r31.s64 + 284;
	// addi r20,r11,-21584
	ctx.r20.s64 = ctx.r11.s64 + -21584;
	// li r24,1
	ctx.r24.s64 = 1;
loc_822C7170:
	// lwz r11,0(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C7184;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x822c73f0
	if (ctx.cr0.eq) goto loc_822C73F0;
	// lwz r11,0(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// li r21,0
	ctx.r21.s64 = 0;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C71A4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C71BC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,5120
	ctx.r10.s64 = 5120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// stw r10,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C71E0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x822c72e8
	if (ctx.cr6.lt) goto loc_822C72E8;
	// beq cr6,0x822c7258
	if (ctx.cr6.eq) goto loc_822C7258;
	// cmplwi cr6,r3,3
	ctx.cr6.Compare<u32>(ctx.r3.u32, 3, ctx.xer);
	// blt cr6,0x822c7200
	if (ctx.cr6.lt) goto loc_822C7200;
	// beq cr6,0x822c7208
	if (ctx.cr6.eq) goto loc_822C7208;
	// cmplwi cr6,r3,5
	ctx.cr6.Compare<u32>(ctx.r3.u32, 5, ctx.xer);
	// bge cr6,0x822c7338
	if (!ctx.cr6.lt) goto loc_822C7338;
loc_822C7200:
	// cmpwi cr6,r30,1000
	ctx.cr6.Compare<i32>(ctx.r30.s32, 1000, ctx.xer);
	// ble cr6,0x822c7338
	if (!ctx.cr6.gt) goto loc_822C7338;
loc_822C7208:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C721C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C7240;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,12(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// b 0x822c72a8
	goto loc_822C72A8;
loc_822C7258:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C726C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C7290;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822c7338
	if (ctx.cr0.eq) goto loc_822C7338;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
loc_822C72A8:
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C72B0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C72D4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r29,28(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// stb r24,0(r29)
	REX_STORE_U8(ctx.r29.u32 + 0, ctx.r24.u8);
	// b 0x822c7338
	goto loc_822C7338;
loc_822C72E8:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C72FC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r25,0(r26)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C7318;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lwz r11,40(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 40);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C7338;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822C7338:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x822c7370
	if (!ctx.cr0.eq) goto loc_822C7370;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C7354;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C7370;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822C7370:
	// cmpwi cr6,r30,1000
	ctx.cr6.Compare<i32>(ctx.r30.s32, 1000, ctx.xer);
	// ble cr6,0x822c737c
	if (!ctx.cr6.gt) goto loc_822C737C;
	// li r21,10
	ctx.r21.s64 = 10;
loc_822C737C:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// mr r7,r21
	ctx.r7.u64 = ctx.r21.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,212(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 212);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C73A0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bge 0x822c73d4
	if (!ctx.cr0.lt) goto loc_822C73D4;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C73BC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C73D4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822C73D4:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C73EC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_822C73F0:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r22,r22,28
	ctx.r22.s64 = ctx.r22.s64 + 28;
	// cmplwi cr6,r28,4
	ctx.cr6.Compare<u32>(ctx.r28.u32, 4, ctx.xer);
	// blt cr6,0x822c7170
	if (ctx.cr6.lt) goto loc_822C7170;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x822f3394
	__restgprlr_19(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822DB0F0) {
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
	// lwz r31,0(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bge cr6,0x822db140
	if (!ctx.cr6.lt) goto loc_822DB140;
	// lwz r11,108(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822db124
	if (ctx.cr6.eq) goto loc_822DB124;
	// lwz r11,104(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// blt cr6,0x822db130
	if (ctx.cr6.lt) goto loc_822DB130;
loc_822DB124:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822DB130;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822DB130:
	// lwz r11,108(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,108(r31)
	REX_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// b 0x822db158
	goto loc_822DB158;
loc_822DB140:
	// lwz r11,104(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// cmpw cr6,r11,r4
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x822db158
	if (ctx.cr6.lt) goto loc_822DB158;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822DB158;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822DB158:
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

DEFINE_REX_FUNC(sub_822DC1A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x822DC1B0;
	__savegprlr_14(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// stw r4,348(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 348, ctx.r4.u32);
	// cmplwi cr6,r24,0
	ctx.cr6.Compare<u32>(ctx.r24.u32, 0, ctx.xer);
	// beq cr6,0x822dd640
	if (ctx.cr6.eq) goto loc_822DD640;
	// lwz r31,28(r24)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r24.u32 + 28);
	// cmplwi r31,0
	ctx.cr0.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq 0x822dd640
	if (ctx.cr0.eq) goto loc_822DD640;
	// lwz r11,12(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822dd640
	if (ctx.cr6.eq) goto loc_822DD640;
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822dc1f4
	if (!ctx.cr6.eq) goto loc_822DC1F4;
	// lwz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822dd640
	if (!ctx.cr6.eq) goto loc_822DD640;
loc_822DC1F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,11
	ctx.cr6.Compare<i32>(ctx.r11.s32, 11, ctx.xer);
	// bne cr6,0x822dc208
	if (!ctx.cr6.eq) goto loc_822DC208;
	// li r11,12
	ctx.r11.s64 = 12;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822DC208:
	// lwz r21,16(r24)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r24.u32 + 16);
	// li r18,0
	ctx.r18.s64 = 0;
	// lwz r25,4(r24)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r20,12(r24)
	ctx.r20.u64 = REX_LOAD_U32(ctx.r24.u32 + 12);
	// lwz r26,0(r24)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// cmplwi cr6,r10,28
	ctx.cr6.Compare<u32>(ctx.r10.u32, 28, ctx.xer);
	// lwz r29,56(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r30,60(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// stw r18,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r18.u32);
	// stw r6,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// stw r25,152(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, ctx.r25.u32);
	// bgt cr6,0x822dd640
	if (ctx.cr6.gt) goto loc_822DD640;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r23,1
	ctx.r23.s64 = 1;
	// addi r19,r11,-1088
	ctx.r19.s64 = ctx.r11.s64 + -1088;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r22,27
	ctx.r22.s64 = 27;
	// addi r15,r11,1612
	ctx.r15.s64 = ctx.r11.s64 + 1612;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r14,r11,1588
	ctx.r14.s64 = ctx.r11.s64 + 1588;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,1556
	ctx.r11.s64 = ctx.r11.s64 + 1556;
	// stw r11,148(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,1532
	ctx.r11.s64 = ctx.r11.s64 + 1532;
	// stw r11,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,1504
	ctx.r11.s64 = ctx.r11.s64 + 1504;
	// stw r11,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,1480
	ctx.r11.s64 = ctx.r11.s64 + 1480;
	// stw r11,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,1452
	ctx.r11.s64 = ctx.r11.s64 + 1452;
	// stw r11,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r17,r11,1424
	ctx.r17.s64 = ctx.r11.s64 + 1424;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,1396
	ctx.r11.s64 = ctx.r11.s64 + 1396;
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,1360
	ctx.r11.s64 = ctx.r11.s64 + 1360;
	// stw r11,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,1328
	ctx.r11.s64 = ctx.r11.s64 + 1328;
	// stw r11,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,1308
	ctx.r11.s64 = ctx.r11.s64 + 1308;
	// stw r11,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,1288
	ctx.r11.s64 = ctx.r11.s64 + 1288;
	// stw r11,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,1260
	ctx.r11.s64 = ctx.r11.s64 + 1260;
	// stw r11,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,1240
	ctx.r11.s64 = ctx.r11.s64 + 1240;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r16,r11,1212
	ctx.r16.s64 = ctx.r11.s64 + 1212;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,1188
	ctx.r11.s64 = ctx.r11.s64 + 1188;
	// stw r11,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// b 0x822dc314
	goto loc_822DC314;
loc_822DC310:
	// lwz r6,92(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
loc_822DC314:
	// lis r12,-32251
	ctx.r12.s64 = -2113601536;
	// addi r12,r12,1128
	ctx.r12.s64 = ctx.r12.s64 + 1128;
	// rlwinm r0,r10,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32210
	ctx.r12.s64 = -2110914560;
	// addi r12,r12,-15556
	ctx.r12.s64 = ctx.r12.s64 + -15556;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctx.ctr.u64 = ctx.r12.u64;
	// nop 
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_822DC33C;
	case 1:
		goto loc_822DC4B4;
	case 2:
		goto loc_822DC550;
	case 3:
		goto loc_822DC5D8;
	case 4:
		goto loc_822DC63C;
	case 5:
		goto loc_822DC660;
	case 6:
		goto loc_822DC718;
	case 7:
		goto loc_822DC844;
	case 8:
		goto loc_822DC8F8;
	case 9:
		goto loc_822DC9B0;
	case 10:
		goto loc_822DC9F0;
	case 11:
		goto loc_822DCA1C;
	case 12:
		goto loc_822DCA28;
	case 13:
		goto loc_822DCAF0;
	case 14:
		goto loc_822DCB58;
	case 15:
		goto loc_822DCBD4;
	case 16:
		goto loc_822DCC9C;
	case 17:
		goto loc_822DCF6C;
	case 18:
		goto loc_822DD044;
	case 19:
		goto loc_822DD200;
	case 20:
		goto loc_822DD268;
	case 21:
		goto loc_822DD3B0;
	case 22:
		goto loc_822DD438;
	case 23:
		goto loc_822DD4E4;
	case 24:
		goto loc_822DD500;
	case 25:
		goto loc_822DD5DC;
	case 26:
		goto loc_822DD67C;
	case 27:
		goto loc_822DD684;
	case 28:
		goto loc_822DD7D8;
	case 29:
		goto loc_822DC33C;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_822DC33C:
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi r10,0
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x822dc374
	if (!ctx.cr0.eq) goto loc_822DC374;
	// li r11,12
	ctx.r11.s64 = 12;
loc_822DC34C:
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x822dd634
	goto loc_822DD634;
loc_822DC354:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822DC374:
	// cmplwi cr6,r30,16
	ctx.cr6.Compare<u32>(ctx.r30.u32, 16, ctx.xer);
	// blt cr6,0x822dc354
	if (ctx.cr6.lt) goto loc_822DC354;
	// rlwinm. r11,r10,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc3d4
	if (ctx.cr0.eq) goto loc_822DC3D4;
	// cmplwi cr6,r29,35615
	ctx.cr6.Compare<u32>(ctx.r29.u32, 35615, ctx.xer);
	// bne cr6,0x822dc3d4
	if (!ctx.cr6.eq) goto loc_822DC3D4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822dbea0
	ctx.lr = 0x822DC39C;
	sub_822DBEA0(ctx, base);
	// li r11,31
	ctx.r11.s64 = 31;
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stb r11,84(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 84, ctx.r11.u8);
	// li r11,139
	ctx.r11.s64 = 139;
	// stb r11,85(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x822dbea0
	ctx.lr = 0x822DC3C0;
	sub_822DBEA0(ctx, base);
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// stw r23,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
	// b 0x822dd634
	goto loc_822DD634;
loc_822DC3D4:
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// stw r18,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r18.u32);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dc3ec
	if (ctx.cr0.eq) goto loc_822DC3EC;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,48(r11)
	REX_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_822DC3EC:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc48c
	if (ctx.cr0.eq) goto loc_822DC48C;
	// rlwinm r10,r29,24,8,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 24) & 0xFFFFFF;
	// rlwinm r11,r29,8,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFF00;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r10,31
	ctx.r10.s64 = 31;
	// divwu r10,r11,r10
	ctx.r10.u64 = static_cast<u32>(ctx.r10.u32 ? ctx.r11.u32 / ctx.r10.u32 : 0);
	// mulli r10,r10,31
	ctx.r10.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(31));
	// subf. r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x822dc48c
	if (!ctx.cr0.eq) goto loc_822DC48C;
	// clrlwi r11,r29,28
	ctx.r11.u64 = ctx.r29.u32 & 0xF;
	// cmplwi cr6,r11,8
	ctx.cr6.Compare<u32>(ctx.r11.u32, 8, ctx.xer);
	// beq cr6,0x822dc42c
	if (ctx.cr6.eq) goto loc_822DC42C;
loc_822DC424:
	// stw r16,24(r24)
	REX_STORE_U32(ctx.r24.u32 + 24, ctx.r16.u32);
	// b 0x822dd630
	goto loc_822DD630;
loc_822DC42C:
	// rlwinm r29,r29,28,4,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 28) & 0xFFFFFFF;
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// addi r30,r30,-4
	ctx.r30.s64 = ctx.r30.s64 + -4;
	// clrlwi r11,r29,28
	ctx.r11.u64 = ctx.r29.u32 & 0xF;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x822dc454
	if (!ctx.cr6.gt) goto loc_822DC454;
	// lwz r11,100(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
loc_822DC44C:
	// stw r11,24(r24)
	REX_STORE_U32(ctx.r24.u32 + 24, ctx.r11.u32);
	// b 0x822dd630
	goto loc_822DD630;
loc_822DC454:
	// slw r11,r23,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r11.u8 & 0x3F));
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// bl 0x822e6928
	ctx.lr = 0x822DC46C;
	sub_822E6928(ctx, base);
	// not r10,r29
	ctx.r10.u64 = ~ctx.r29.u64;
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r3,48(r24)
	REX_STORE_U32(ctx.r24.u32 + 48, ctx.r3.u32);
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// rlwimi r11,r10,24,30,30
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x2) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFD);
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// b 0x822dc34c
	goto loc_822DC34C;
loc_822DC48C:
	// lwz r11,104(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// b 0x822dc44c
	goto loc_822DC44C;
loc_822DC494:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822DC4B4:
	// cmplwi cr6,r30,16
	ctx.cr6.Compare<u32>(ctx.r30.u32, 16, ctx.xer);
	// blt cr6,0x822dc494
	if (ctx.cr6.lt) goto loc_822DC494;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// stw r29,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r29.u32);
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// bne cr6,0x822dc424
	if (!ctx.cr6.eq) goto loc_822DC424;
	// rlwinm. r11,r29,0,16,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xE000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc4dc
	if (ctx.cr0.eq) goto loc_822DC4DC;
	// lwz r11,108(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// b 0x822dc44c
	goto loc_822DC44C;
loc_822DC4DC:
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dc4f0
	if (ctx.cr0.eq) goto loc_822DC4F0;
	// rlwinm r10,r29,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 24) & 0x1;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_822DC4F0:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r11,r11,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc51c
	if (ctx.cr0.eq) goto loc_822DC51C;
	// rlwinm r11,r29,24,8,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 24) & 0xFFFFFF;
	// stb r29,84(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 84, ctx.r29.u8);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stb r11,85(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x822dbea0
	ctx.lr = 0x822DC518;
	sub_822DBEA0(ctx, base);
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
loc_822DC51C:
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x822dc550
	goto loc_822DC550;
loc_822DC530:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822DC550:
	// cmplwi cr6,r30,32
	ctx.cr6.Compare<u32>(ctx.r30.u32, 32, ctx.xer);
	// blt cr6,0x822dc530
	if (ctx.cr6.lt) goto loc_822DC530;
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dc568
	if (ctx.cr0.eq) goto loc_822DC568;
	// stw r29,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
loc_822DC568:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r11,r11,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc5a4
	if (ctx.cr0.eq) goto loc_822DC5A4;
	// rlwinm r11,r29,24,8,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 24) & 0xFFFFFF;
	// stb r29,84(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 84, ctx.r29.u8);
	// rlwinm r10,r29,16,16,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 16) & 0xFFFF;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stb r11,85(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// rlwinm r11,r29,8,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFF;
	// stb r10,86(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 86, ctx.r10.u8);
	// stb r11,87(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 87, ctx.r11.u8);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x822dbea0
	ctx.lr = 0x822DC5A0;
	sub_822DBEA0(ctx, base);
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
loc_822DC5A4:
	// li r11,3
	ctx.r11.s64 = 3;
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x822dc5d8
	goto loc_822DC5D8;
loc_822DC5B8:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822DC5D8:
	// cmplwi cr6,r30,16
	ctx.cr6.Compare<u32>(ctx.r30.u32, 16, ctx.xer);
	// blt cr6,0x822dc5b8
	if (ctx.cr6.lt) goto loc_822DC5B8;
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dc600
	if (ctx.cr0.eq) goto loc_822DC600;
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// rlwinm r9,r29,24,8,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 24) & 0xFFFFFF;
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// stw r9,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
loc_822DC600:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r11,r11,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc62c
	if (ctx.cr0.eq) goto loc_822DC62C;
	// rlwinm r11,r29,24,8,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 24) & 0xFFFFFF;
	// stb r29,84(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 84, ctx.r29.u8);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stb r11,85(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x822dbea0
	ctx.lr = 0x822DC628;
	sub_822DBEA0(ctx, base);
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
loc_822DC62C:
	// li r11,4
	ctx.r11.s64 = 4;
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822DC63C:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r11,r11,0,21,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x822dc7d4
	if (!ctx.cr0.eq) goto loc_822DC7D4;
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dc658
	if (ctx.cr0.eq) goto loc_822DC658;
	// stw r18,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r18.u32);
loc_822DC658:
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822DC660:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r11,r11,0,21,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc70c
	if (ctx.cr0.eq) goto loc_822DC70C;
	// lwz r9,64(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// mr r28,r9
	ctx.r28.u64 = ctx.r9.u64;
	// cmplw cr6,r28,r25
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r25.u32, ctx.xer);
	// ble cr6,0x822dc680
	if (!ctx.cr6.gt) goto loc_822DC680;
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
loc_822DC680:
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822dc700
	if (ctx.cr6.eq) goto loc_822DC700;
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dc6cc
	if (ctx.cr0.eq) goto loc_822DC6CC;
	// lwz r8,16(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi r8,0
	ctx.cr0.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq 0x822dc6cc
	if (ctx.cr0.eq) goto loc_822DC6CC;
	// lwz r7,20(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// subf r11,r9,r7
	ctx.r11.u64 = ctx.r7.u64 - ctx.r9.u64;
	// add r9,r28,r11
	ctx.r9.u64 = ctx.r28.u64 + ctx.r11.u64;
	// subf r5,r11,r10
	ctx.r5.u64 = ctx.r10.u64 - ctx.r11.u64;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x822dc6c0
	if (ctx.cr6.gt) goto loc_822DC6C0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_822DC6C0:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// add r3,r8,r11
	ctx.r3.u64 = ctx.r8.u64 + ctx.r11.u64;
	// bl 0x822f4110
	ctx.lr = 0x822DC6CC;
	sub_822F4110(ctx, base);
loc_822DC6CC:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r11,r11,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc6ec
	if (ctx.cr0.eq) goto loc_822DC6EC;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x822dbea0
	ctx.lr = 0x822DC6E8;
	sub_822DBEA0(ctx, base);
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
loc_822DC6EC:
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// subf r25,r28,r25
	ctx.r25.u64 = ctx.r25.u64 - ctx.r28.u64;
	// add r26,r28,r26
	ctx.r26.u64 = ctx.r28.u64 + ctx.r26.u64;
	// subf r11,r28,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r28.u64;
	// stw r11,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
loc_822DC700:
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822dd68c
	if (!ctx.cr6.eq) goto loc_822DD68C;
loc_822DC70C:
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r18,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r18.u32);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822DC718:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r11,r11,0,20,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc828
	if (ctx.cr0.eq) goto loc_822DC828;
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
loc_822DC730:
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lbzx r27,r28,r26
	ctx.r27.u64 = REX_LOAD_U8(ctx.r28.u32 + ctx.r26.u32);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dc770
	if (ctx.cr0.eq) goto loc_822DC770;
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x822dc770
	if (ctx.cr0.eq) goto loc_822DC770;
	// lwz r9,32(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822dc770
	if (!ctx.cr6.lt) goto loc_822DC770;
	// stbx r27,r10,r11
	REX_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r27.u8);
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
loc_822DC770:
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x822dc780
	if (ctx.cr6.eq) goto loc_822DC780;
	// cmplw cr6,r28,r25
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r25.u32, ctx.xer);
	// blt cr6,0x822dc730
	if (ctx.cr6.lt) goto loc_822DC730;
loc_822DC780:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r11,r11,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc7a0
	if (ctx.cr0.eq) goto loc_822DC7A0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x822dbea0
	ctx.lr = 0x822DC79C;
	sub_822DBEA0(ctx, base);
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
loc_822DC7A0:
	// subf r25,r28,r25
	ctx.r25.u64 = ctx.r25.u64 - ctx.r28.u64;
	// add r26,r28,r26
	ctx.r26.u64 = ctx.r28.u64 + ctx.r26.u64;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// bne cr6,0x822dd68c
	if (!ctx.cr6.eq) goto loc_822DD68C;
	// b 0x822dc838
	goto loc_822DC838;
loc_822DC7B4:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822DC7D4:
	// cmplwi cr6,r30,16
	ctx.cr6.Compare<u32>(ctx.r30.u32, 16, ctx.xer);
	// blt cr6,0x822dc7b4
	if (ctx.cr6.lt) goto loc_822DC7B4;
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// stw r29,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r29.u32);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dc7f0
	if (ctx.cr0.eq) goto loc_822DC7F0;
	// stw r29,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r29.u32);
loc_822DC7F0:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r11,r11,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc81c
	if (ctx.cr0.eq) goto loc_822DC81C;
	// rlwinm r11,r29,24,8,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 24) & 0xFFFFFF;
	// stb r29,84(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 84, ctx.r29.u8);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stb r11,85(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x822dbea0
	ctx.lr = 0x822DC818;
	sub_822DBEA0(ctx, base);
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
loc_822DC81C:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// b 0x822dc658
	goto loc_822DC658;
loc_822DC828:
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dc838
	if (ctx.cr0.eq) goto loc_822DC838;
	// stw r18,28(r11)
	REX_STORE_U32(ctx.r11.u32 + 28, ctx.r18.u32);
loc_822DC838:
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r18,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r18.u32);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822DC844:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc8e0
	if (ctx.cr0.eq) goto loc_822DC8E0;
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
loc_822DC85C:
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lbzx r27,r28,r26
	ctx.r27.u64 = REX_LOAD_U8(ctx.r28.u32 + ctx.r26.u32);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dc89c
	if (ctx.cr0.eq) goto loc_822DC89C;
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x822dc89c
	if (ctx.cr0.eq) goto loc_822DC89C;
	// lwz r9,40(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822dc89c
	if (!ctx.cr6.lt) goto loc_822DC89C;
	// stbx r27,r10,r11
	REX_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r27.u8);
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
loc_822DC89C:
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x822dc8ac
	if (ctx.cr6.eq) goto loc_822DC8AC;
	// cmplw cr6,r28,r25
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r25.u32, ctx.xer);
	// blt cr6,0x822dc85c
	if (ctx.cr6.lt) goto loc_822DC85C;
loc_822DC8AC:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r11,r11,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc8cc
	if (ctx.cr0.eq) goto loc_822DC8CC;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x822dbea0
	ctx.lr = 0x822DC8C8;
	sub_822DBEA0(ctx, base);
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
loc_822DC8CC:
	// subf r25,r28,r25
	ctx.r25.u64 = ctx.r25.u64 - ctx.r28.u64;
	// add r26,r28,r26
	ctx.r26.u64 = ctx.r28.u64 + ctx.r26.u64;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// bne cr6,0x822dd68c
	if (!ctx.cr6.eq) goto loc_822DD68C;
	// b 0x822dc8f0
	goto loc_822DC8F0;
loc_822DC8E0:
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dc8f0
	if (ctx.cr0.eq) goto loc_822DC8F0;
	// stw r18,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r18.u32);
loc_822DC8F0:
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822DC8F8:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm. r11,r11,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dc94c
	if (ctx.cr0.eq) goto loc_822DC94C;
	// b 0x822dc928
	goto loc_822DC928;
loc_822DC908:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822DC928:
	// cmplwi cr6,r30,16
	ctx.cr6.Compare<u32>(ctx.r30.u32, 16, ctx.xer);
	// blt cr6,0x822dc908
	if (ctx.cr6.lt) goto loc_822DC908;
	// lhz r11,26(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 26);
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x822dc944
	if (ctx.cr6.eq) goto loc_822DC944;
	// lwz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// b 0x822dc44c
	goto loc_822DC44C;
loc_822DC944:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
loc_822DC94C:
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dc970
	if (ctx.cr0.eq) goto loc_822DC970;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// srawi r10,r10,9
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1FF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 9;
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// stw r10,44(r11)
	REX_STORE_U32(ctx.r11.u32 + 44, ctx.r10.u32);
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// stw r23,48(r11)
	REX_STORE_U32(ctx.r11.u32 + 48, ctx.r23.u32);
loc_822DC970:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822dbea0
	ctx.lr = 0x822DC980;
	sub_822DBEA0(ctx, base);
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// stw r3,48(r24)
	REX_STORE_U32(ctx.r24.u32 + 48, ctx.r3.u32);
loc_822DC988:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x822dc34c
	goto loc_822DC34C;
loc_822DC990:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822DC9B0:
	// cmplwi cr6,r30,32
	ctx.cr6.Compare<u32>(ctx.r30.u32, 32, ctx.xer);
	// blt cr6,0x822dc990
	if (ctx.cr6.lt) goto loc_822DC990;
	// rlwinm r10,r29,16,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 16) & 0xFFFF0000;
	// rlwinm r11,r29,0,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xFF00;
	// rlwinm r9,r29,24,16,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 24) & 0xFF00;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r10,r29,8,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFF;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// li r8,10
	ctx.r8.s64 = 10;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// stw r11,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// stw r11,48(r24)
	REX_STORE_U32(ctx.r24.u32 + 48, ctx.r11.u32);
	// stw r8,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
loc_822DC9F0:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822dd64c
	if (ctx.cr6.eq) goto loc_822DD64C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822e6928
	ctx.lr = 0x822DCA0C;
	sub_822E6928(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// stw r3,48(r24)
	REX_STORE_U32(ctx.r24.u32 + 48, ctx.r3.u32);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822DCA1C:
	// lwz r11,348(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 348);
	// cmpwi cr6,r11,5
	ctx.cr6.Compare<i32>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
loc_822DCA28:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822dca6c
	if (ctx.cr6.eq) goto loc_822DCA6C;
	// clrlwi r11,r30,29
	ctx.r11.u64 = ctx.r30.u32 & 0x7;
	// li r10,24
	ctx.r10.s64 = 24;
	// subf r30,r11,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r11.u64;
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// srw r29,r29,r11
	ctx.r29.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r11.u8 & 0x3F));
	// b 0x822dd634
	goto loc_822DD634;
loc_822DCA4C:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822DCA6C:
	// cmplwi cr6,r30,3
	ctx.cr6.Compare<u32>(ctx.r30.u32, 3, ctx.xer);
	// blt cr6,0x822dca4c
	if (ctx.cr6.lt) goto loc_822DCA4C;
	// clrlwi r11,r29,31
	ctx.r11.u64 = ctx.r29.u32 & 0x1;
	// rlwinm r10,r29,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r9,r30,-1
	ctx.r9.s64 = ctx.r30.s64 + -1;
	// stw r11,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// clrlwi r11,r10,30
	ctx.r11.u64 = ctx.r10.u32 & 0x3;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x822dcadc
	if (ctx.cr6.lt) goto loc_822DCADC;
	// beq cr6,0x822dcab8
	if (ctx.cr6.eq) goto loc_822DCAB8;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// blt cr6,0x822dcab0
	if (ctx.cr6.lt) goto loc_822DCAB0;
	// bne cr6,0x822dcae4
	if (!ctx.cr6.eq) goto loc_822DCAE4;
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// stw r11,24(r24)
	REX_STORE_U32(ctx.r24.u32 + 24, ctx.r11.u32);
	// stw r22,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// b 0x822dcae4
	goto loc_822DCAE4;
loc_822DCAB0:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x822dcae0
	goto loc_822DCAE0;
loc_822DCAB8:
	// addi r11,r19,2048
	ctx.r11.s64 = ctx.r19.s64 + 2048;
	// stw r19,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r19.u32);
	// li r8,9
	ctx.r8.s64 = 9;
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r8,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r8.u32);
	// stw r11,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x822dcae0
	goto loc_822DCAE0;
loc_822DCADC:
	// li r11,13
	ctx.r11.s64 = 13;
loc_822DCAE0:
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822DCAE4:
	// rlwinm r29,r10,30,2,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r30,r9,-2
	ctx.r30.s64 = ctx.r9.s64 + -2;
	// b 0x822dd634
	goto loc_822DD634;
loc_822DCAF0:
	// clrlwi r11,r30,29
	ctx.r11.u64 = ctx.r30.u32 & 0x7;
	// subf r30,r11,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r11.u64;
	// srw r29,r29,r11
	ctx.r29.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r11.u8 & 0x3F));
	// b 0x822dcb20
	goto loc_822DCB20;
loc_822DCB00:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822DCB20:
	// cmplwi cr6,r30,32
	ctx.cr6.Compare<u32>(ctx.r30.u32, 32, ctx.xer);
	// blt cr6,0x822dcb00
	if (ctx.cr6.lt) goto loc_822DCB00;
	// not r10,r29
	ctx.r10.u64 = ~ctx.r29.u64;
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// rlwinm r10,r10,16,16,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0xFFFF;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x822dcb44
	if (ctx.cr6.eq) goto loc_822DCB44;
	// lwz r11,120(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// b 0x822dc44c
	goto loc_822DC44C;
loc_822DCB44:
	// li r10,14
	ctx.r10.s64 = 14;
	// stw r11,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
loc_822DCB58:
	// lwz r28,64(r31)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// cmplwi r28,0
	ctx.cr0.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq 0x822dc988
	if (ctx.cr0.eq) goto loc_822DC988;
	// cmplw cr6,r28,r25
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r25.u32, ctx.xer);
	// ble cr6,0x822dcb70
	if (!ctx.cr6.gt) goto loc_822DCB70;
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
loc_822DCB70:
	// cmplw cr6,r28,r21
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r21.u32, ctx.xer);
	// ble cr6,0x822dcb7c
	if (!ctx.cr6.gt) goto loc_822DCB7C;
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
loc_822DCB7C:
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x822f4110
	ctx.lr = 0x822DCB94;
	sub_822F4110(ctx, base);
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// subf r25,r28,r25
	ctx.r25.u64 = ctx.r25.u64 - ctx.r28.u64;
	// subf r11,r28,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r28.u64;
	// add r26,r28,r26
	ctx.r26.u64 = ctx.r28.u64 + ctx.r26.u64;
	// subf r21,r28,r21
	ctx.r21.u64 = ctx.r21.u64 - ctx.r28.u64;
	// add r20,r28,r20
	ctx.r20.u64 = ctx.r28.u64 + ctx.r20.u64;
	// stw r11,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// b 0x822dd634
	goto loc_822DD634;
loc_822DCBB4:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822DCBD4:
	// cmplwi cr6,r30,14
	ctx.cr6.Compare<u32>(ctx.r30.u32, 14, ctx.xer);
	// blt cr6,0x822dcbb4
	if (ctx.cr6.lt) goto loc_822DCBB4;
	// clrlwi r10,r29,27
	ctx.r10.u64 = ctx.r29.u32 & 0x1F;
	// rlwinm r11,r29,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 27) & 0x7FFFFFF;
	// addi r9,r10,257
	ctx.r9.s64 = ctx.r10.s64 + 257;
	// clrlwi r10,r11,27
	ctx.r10.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r29,r11,28,4,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFFFFFF;
	// stw r9,96(r31)
	REX_STORE_U32(ctx.r31.u32 + 96, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// addi r30,r30,-14
	ctx.r30.s64 = ctx.r30.s64 + -14;
	// cmplwi cr6,r9,286
	ctx.cr6.Compare<u32>(ctx.r9.u32, 286, ctx.xer);
	// stw r10,100(r31)
	REX_STORE_U32(ctx.r31.u32 + 100, ctx.r10.u32);
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// stw r11,92(r31)
	REX_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// bgt cr6,0x822dcc38
	if (ctx.cr6.gt) goto loc_822DCC38;
	// lwz r11,100(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// cmplwi cr6,r11,30
	ctx.cr6.Compare<u32>(ctx.r11.u32, 30, ctx.xer);
	// bgt cr6,0x822dcc38
	if (ctx.cr6.gt) goto loc_822DCC38;
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r18,104(r31)
	REX_STORE_U32(ctx.r31.u32 + 104, ctx.r18.u32);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x822dcc9c
	goto loc_822DCC9C;
loc_822DCC38:
	// lwz r11,124(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// b 0x822dc44c
	goto loc_822DC44C;
loc_822DCC40:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822DCC60:
	// cmplwi cr6,r30,3
	ctx.cr6.Compare<u32>(ctx.r30.u32, 3, ctx.xer);
	// blt cr6,0x822dcc40
	if (ctx.cr6.lt) goto loc_822DCC40;
	// lwz r11,104(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// addi r10,r19,2176
	ctx.r10.s64 = ctx.r19.s64 + 2176;
	// clrlwi r9,r29,29
	ctx.r9.u64 = ctx.r29.u32 & 0x7;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r29,r29,29,3,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r30,r30,-3
	ctx.r30.s64 = ctx.r30.s64 + -3;
	// lhzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// addi r11,r11,56
	ctx.r11.s64 = ctx.r11.s64 + 56;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r11,r31
	REX_STORE_U16(ctx.r11.u32 + ctx.r31.u32, ctx.r9.u16);
	// lwz r11,104(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,104(r31)
	REX_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_822DCC9C:
	// lwz r10,92(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// lwz r11,104(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x822dcc60
	if (ctx.cr6.lt) goto loc_822DCC60;
	// b 0x822dccd8
	goto loc_822DCCD8;
loc_822DCCB0:
	// lwz r11,104(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// addi r10,r19,2176
	ctx.r10.s64 = ctx.r19.s64 + 2176;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// addi r11,r11,56
	ctx.r11.s64 = ctx.r11.s64 + 56;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r18,r11,r31
	REX_STORE_U16(ctx.r11.u32 + ctx.r31.u32, ctx.r18.u16);
	// lwz r11,104(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,104(r31)
	REX_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_822DCCD8:
	// lwz r11,104(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// cmplwi cr6,r11,19
	ctx.cr6.Compare<u32>(ctx.r11.u32, 19, ctx.xer);
	// blt cr6,0x822dccb0
	if (ctx.cr6.lt) goto loc_822DCCB0;
	// addi r11,r31,1328
	ctx.r11.s64 = ctx.r31.s64 + 1328;
	// addi r6,r31,108
	ctx.r6.s64 = ctx.r31.s64 + 108;
	// addi r7,r31,84
	ctx.r7.s64 = ctx.r31.s64 + 84;
	// li r10,7
	ctx.r10.s64 = 7;
	// addi r8,r31,752
	ctx.r8.s64 = ctx.r31.s64 + 752;
	// li r5,19
	ctx.r5.s64 = 19;
	// stw r11,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
	// addi r4,r31,112
	ctx.r4.s64 = ctx.r31.s64 + 112;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r10.u32);
	// bl 0x822e6468
	ctx.lr = 0x822DCD14;
	sub_822E6468(ctx, base);
	// stw r3,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x822dcd28
	if (ctx.cr0.eq) goto loc_822DCD28;
	// lwz r11,128(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// b 0x822dc44c
	goto loc_822DC44C;
loc_822DCD28:
	// li r11,17
	ctx.r11.s64 = 17;
	// stw r18,104(r31)
	REX_STORE_U32(ctx.r31.u32 + 104, ctx.r18.u32);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x822dcf6c
	goto loc_822DCF6C;
loc_822DCD38:
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lwz r10,76(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// slw r11,r23,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r11.u8 & 0x3F));
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 & ctx.r29.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x822dcd94
	goto loc_822DCD94;
loc_822DCD58:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// lwz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// lwz r9,76(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// slw r11,r23,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r10.u8 & 0x3F));
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 & ctx.r29.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_822DCD94:
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lbz r11,81(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 81);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplw cr6,r10,r30
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r30.u32, ctx.xer);
	// bgt cr6,0x822dcd58
	if (ctx.cr6.gt) goto loc_822DCD58;
	// lhz r9,82(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 82);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmplwi cr6,r10,16
	ctx.cr6.Compare<u32>(ctx.r10.u32, 16, ctx.xer);
	// bge cr6,0x822dce10
	if (!ctx.cr6.lt) goto loc_822DCE10;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x822dcde0
	goto loc_822DCDE0;
loc_822DCDC0:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r10,r10,r30
	ctx.r10.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r10,r29
	ctx.r29.u64 = ctx.r10.u64 + ctx.r29.u64;
loc_822DCDE0:
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x822dcdc0
	if (ctx.cr6.lt) goto loc_822DCDC0;
	// lwz r10,104(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// subf r30,r11,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r11.u64;
	// srw r29,r29,r11
	ctx.r29.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r11.u8 & 0x3F));
	// addi r10,r10,56
	ctx.r10.s64 = ctx.r10.s64 + 56;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r10,r31
	REX_STORE_U16(ctx.r10.u32 + ctx.r31.u32, ctx.r9.u16);
	// lwz r10,104(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,104(r31)
	REX_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
	// b 0x822dcf6c
	goto loc_822DCF6C;
loc_822DCE10:
	// bne cr6,0x822dce7c
	if (!ctx.cr6.eq) goto loc_822DCE7C;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r9,2
	ctx.r11.s64 = ctx.r9.s64 + 2;
	// b 0x822dce40
	goto loc_822DCE40;
loc_822DCE20:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r10,r10,r30
	ctx.r10.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r10,r29
	ctx.r29.u64 = ctx.r10.u64 + ctx.r29.u64;
loc_822DCE40:
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x822dce20
	if (ctx.cr6.lt) goto loc_822DCE20;
	// lwz r11,104(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// subf r30,r9,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r9.u64;
	// srw r29,r29,r9
	ctx.r29.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r9.u8 & 0x3F));
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dcf88
	if (ctx.cr0.eq) goto loc_822DCF88;
	// addi r10,r11,55
	ctx.r10.s64 = ctx.r11.s64 + 55;
	// clrlwi r11,r29,30
	ctx.r11.u64 = ctx.r29.u32 & 0x3;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r29,r29,30,2,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r30,r30,-2
	ctx.r30.s64 = ctx.r30.s64 + -2;
	// lhzx r10,r10,r31
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r31.u32);
	// b 0x822dcf20
	goto loc_822DCF20;
loc_822DCE7C:
	// cmplwi cr6,r10,17
	ctx.cr6.Compare<u32>(ctx.r10.u32, 17, ctx.xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// bne cr6,0x822dced4
	if (!ctx.cr6.eq) goto loc_822DCED4;
	// addi r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 + 3;
	// b 0x822dceb0
	goto loc_822DCEB0;
loc_822DCE90:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r9,0(r26)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r9,r9,r30
	ctx.r9.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r9,r29
	ctx.r29.u64 = ctx.r9.u64 + ctx.r29.u64;
loc_822DCEB0:
	// cmplw cr6,r30,r10
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x822dce90
	if (ctx.cr6.lt) goto loc_822DCE90;
	// subf r9,r11,r30
	ctx.r9.u64 = ctx.r30.u64 - ctx.r11.u64;
	// srw r11,r29,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r11.u8 & 0x3F));
	// addi r30,r9,-3
	ctx.r30.s64 = ctx.r9.s64 + -3;
	// clrlwi r9,r11,29
	ctx.r9.u64 = ctx.r11.u32 & 0x7;
	// rlwinm r29,r11,29,3,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r11,r9,3
	ctx.r11.s64 = ctx.r9.s64 + 3;
	// b 0x822dcf1c
	goto loc_822DCF1C;
loc_822DCED4:
	// addi r10,r11,7
	ctx.r10.s64 = ctx.r11.s64 + 7;
	// b 0x822dcefc
	goto loc_822DCEFC;
loc_822DCEDC:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r9,0(r26)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r9,r9,r30
	ctx.r9.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r9,r29
	ctx.r29.u64 = ctx.r9.u64 + ctx.r29.u64;
loc_822DCEFC:
	// cmplw cr6,r30,r10
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x822dcedc
	if (ctx.cr6.lt) goto loc_822DCEDC;
	// subf r9,r11,r30
	ctx.r9.u64 = ctx.r30.u64 - ctx.r11.u64;
	// srw r11,r29,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r11.u8 & 0x3F));
	// addi r30,r9,-7
	ctx.r30.s64 = ctx.r9.s64 + -7;
	// clrlwi r9,r11,25
	ctx.r9.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r29,r11,25,7,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// addi r11,r9,11
	ctx.r11.s64 = ctx.r9.s64 + 11;
loc_822DCF1C:
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
loc_822DCF20:
	// lwz r7,104(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// lwz r9,100(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r8,96(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// add r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 + ctx.r11.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// cmplw cr6,r7,r9
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r9.u32, ctx.xer);
	// bgt cr6,0x822dcf90
	if (ctx.cr6.gt) goto loc_822DCF90;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822dcf6c
	if (ctx.cr6.eq) goto loc_822DCF6C;
	// clrlwi r9,r10,16
	ctx.r9.u64 = ctx.r10.u32 & 0xFFFF;
loc_822DCF48:
	// lwz r10,104(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r10,r10,56
	ctx.r10.s64 = ctx.r10.s64 + 56;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r10,r31
	REX_STORE_U16(ctx.r10.u32 + ctx.r31.u32, ctx.r9.u16);
	// lwz r10,104(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,104(r31)
	REX_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
	// bne 0x822dcf48
	if (!ctx.cr0.eq) goto loc_822DCF48;
loc_822DCF6C:
	// lwz r10,96(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// lwz r11,100(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r9,104(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x822dcd38
	if (ctx.cr6.lt) goto loc_822DCD38;
	// b 0x822dcf98
	goto loc_822DCF98;
loc_822DCF88:
	// stw r17,24(r24)
	REX_STORE_U32(ctx.r24.u32 + 24, ctx.r17.u32);
	// b 0x822dd630
	goto loc_822DD630;
loc_822DCF90:
	// stw r17,24(r24)
	REX_STORE_U32(ctx.r24.u32 + 24, ctx.r17.u32);
	// stw r22,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_822DCF98:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,27
	ctx.cr6.Compare<i32>(ctx.r11.s32, 27, ctx.xer);
	// beq cr6,0x822dd634
	if (ctx.cr6.eq) goto loc_822DD634;
	// addi r11,r31,1328
	ctx.r11.s64 = ctx.r31.s64 + 1328;
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// addi r28,r31,108
	ctx.r28.s64 = ctx.r31.s64 + 108;
	// addi r7,r31,84
	ctx.r7.s64 = ctx.r31.s64 + 84;
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r27,r31,752
	ctx.r27.s64 = ctx.r31.s64 + 752;
	// addi r4,r31,112
	ctx.r4.s64 = ctx.r31.s64 + 112;
	// stw r11,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// stw r10,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r10.u32);
	// bl 0x822e6468
	ctx.lr = 0x822DCFDC;
	sub_822E6468(ctx, base);
	// stw r3,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x822dcff0
	if (ctx.cr0.eq) goto loc_822DCFF0;
	// lwz r11,132(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// b 0x822dc44c
	goto loc_822DC44C;
loc_822DCFF0:
	// lwz r11,96(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// addi r7,r31,88
	ctx.r7.s64 = ctx.r31.s64 + 88;
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// addi r11,r11,56
	ctx.r11.s64 = ctx.r11.s64 + 56;
	// lwz r5,100(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// li r3,2
	ctx.r3.s64 = 2;
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stw r10,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r10.u32);
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r11,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r11.u32);
	// bl 0x822e6468
	ctx.lr = 0x822DD028;
	sub_822E6468(ctx, base);
	// stw r3,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x822dd03c
	if (ctx.cr0.eq) goto loc_822DD03C;
	// lwz r11,136(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// b 0x822dc44c
	goto loc_822DC44C;
loc_822DD03C:
	// li r11,18
	ctx.r11.s64 = 18;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822DD044:
	// cmplwi cr6,r25,6
	ctx.cr6.Compare<u32>(ctx.r25.u32, 6, ctx.xer);
	// blt cr6,0x822dd094
	if (ctx.cr6.lt) goto loc_822DD094;
	// cmplwi cr6,r21,258
	ctx.cr6.Compare<u32>(ctx.r21.u32, 258, ctx.xer);
	// blt cr6,0x822dd094
	if (ctx.cr6.lt) goto loc_822DD094;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// stw r20,12(r24)
	REX_STORE_U32(ctx.r24.u32 + 12, ctx.r20.u32);
	// stw r21,16(r24)
	REX_STORE_U32(ctx.r24.u32 + 16, ctx.r21.u32);
	// stw r26,0(r24)
	REX_STORE_U32(ctx.r24.u32 + 0, ctx.r26.u32);
	// stw r25,4(r24)
	REX_STORE_U32(ctx.r24.u32 + 4, ctx.r25.u32);
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// stw r29,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r29.u32);
	// stw r30,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// bl 0x822e6008
	ctx.lr = 0x822DD078;
	sub_822E6008(ctx, base);
	// lwz r20,12(r24)
	ctx.r20.u64 = REX_LOAD_U32(ctx.r24.u32 + 12);
	// lwz r21,16(r24)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r24.u32 + 16);
	// lwz r26,0(r24)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r25,4(r24)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
	// lwz r29,56(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r30,60(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// b 0x822dd634
	goto loc_822DD634;
loc_822DD094:
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lwz r7,76(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// slw r11,r23,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r11.u8 & 0x3F));
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 & ctx.r29.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// b 0x822dd0f0
	goto loc_822DD0F0;
loc_822DD0B4:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// lwz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// lwz r9,76(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// slw r11,r23,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r10.u8 & 0x3F));
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 & ctx.r29.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_822DD0F0:
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lbz r10,81(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 81);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmplw cr6,r9,r30
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// bgt cr6,0x822dd0b4
	if (ctx.cr6.gt) goto loc_822DD0B4;
	// lbz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r8,0
	ctx.cr0.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq 0x822dd1ac
	if (ctx.cr0.eq) goto loc_822DD1AC;
	// rlwinm. r9,r8,0,24,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xF0;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x822dd1ac
	if (!ctx.cr0.eq) goto loc_822DD1AC;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stw r11,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lbz r11,89(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 89);
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lhz r9,82(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 82);
	// slw r8,r23,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r8.u8 & 0x3F));
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// and r8,r8,r29
	ctx.r8.u64 = ctx.r8.u64 & ctx.r29.u64;
	// srw r10,r8,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r10.u8 & 0x3F));
	// b 0x822dd180
	goto loc_822DD180;
loc_822DD140:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r8,0(r26)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// lbz r10,88(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 88);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// lwz r7,76(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r9,90(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 90);
	// slw r10,r8,r30
	ctx.r10.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r10,r29
	ctx.r29.u64 = ctx.r10.u64 + ctx.r29.u64;
	// slw r10,r23,r6
	ctx.r10.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r6.u8 & 0x3F));
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 & ctx.r29.u64;
	// srw r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r11.u8 & 0x3F));
loc_822DD180:
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r7
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// stw r10,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lbz r10,81(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 81);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// cmplw cr6,r9,r30
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// bgt cr6,0x822dd140
	if (ctx.cr6.gt) goto loc_822DD140;
	// subf r30,r11,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r11.u64;
	// srw r29,r29,r11
	ctx.r29.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r11.u8 & 0x3F));
loc_822DD1AC:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// lhz r9,82(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 82);
	// lbz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// subf r30,r11,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r11.u64;
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stw r9,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r9.u32);
	// srw r29,r29,r11
	ctx.r29.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r11.u8 & 0x3F));
	// bne 0x822dd1d4
	if (!ctx.cr0.eq) goto loc_822DD1D4;
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x822dc34c
	goto loc_822DC34C;
loc_822DD1D4:
	// rlwinm. r11,r10,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x822dc988
	if (!ctx.cr0.eq) goto loc_822DC988;
	// rlwinm. r11,r10,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x822dd1ec
	if (ctx.cr0.eq) goto loc_822DD1EC;
	// lwz r11,140(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// b 0x822dc44c
	goto loc_822DC44C;
loc_822DD1EC:
	// clrlwi r11,r10,28
	ctx.r11.u64 = ctx.r10.u32 & 0xF;
	// lwz r6,92(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// li r10,19
	ctx.r10.s64 = 19;
	// stw r11,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
loc_822DD200:
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dd260
	if (ctx.cr0.eq) goto loc_822DD260;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x822dd240
	if (!ctx.cr6.lt) goto loc_822DD240;
loc_822DD214:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// lwz r9,72(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r10,r10,r30
	ctx.r10.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r10,r29
	ctx.r29.u64 = ctx.r10.u64 + ctx.r29.u64;
	// cmplw cr6,r30,r9
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x822dd214
	if (ctx.cr6.lt) goto loc_822DD214;
loc_822DD240:
	// slw r10,r23,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r11.u8 & 0x3F));
	// subf r30,r11,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r11.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 & ctx.r29.u64;
	// srw r29,r29,r11
	ctx.r29.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r11.u8 & 0x3F));
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
loc_822DD260:
	// li r11,20
	ctx.r11.s64 = 20;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822DD268:
	// lwz r11,88(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// lwz r7,80(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// slw r11,r23,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r11.u8 & 0x3F));
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 & ctx.r29.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// b 0x822dd2c4
	goto loc_822DD2C4;
loc_822DD288:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// lwz r10,88(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// slw r11,r23,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r10.u8 & 0x3F));
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 & ctx.r29.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_822DD2C4:
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lbz r10,81(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 81);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmplw cr6,r9,r30
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// bgt cr6,0x822dd288
	if (ctx.cr6.gt) goto loc_822DD288;
	// lbz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// rlwinm. r9,r8,0,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFF0;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x822dd378
	if (!ctx.cr0.eq) goto loc_822DD378;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stw r11,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lbz r11,89(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 89);
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lhz r9,82(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 82);
	// slw r8,r23,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r8.u8 & 0x3F));
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// and r8,r8,r29
	ctx.r8.u64 = ctx.r8.u64 & ctx.r29.u64;
	// srw r10,r8,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r10.u8 & 0x3F));
	// b 0x822dd34c
	goto loc_822DD34C;
loc_822DD30C:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r8,0(r26)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// lbz r10,88(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 88);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// lwz r7,80(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r9,90(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 90);
	// slw r10,r8,r30
	ctx.r10.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r10,r29
	ctx.r29.u64 = ctx.r10.u64 + ctx.r29.u64;
	// slw r10,r23,r5
	ctx.r10.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r5.u8 & 0x3F));
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 & ctx.r29.u64;
	// srw r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r11.u8 & 0x3F));
loc_822DD34C:
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r7
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// stw r10,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lbz r10,81(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 81);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// cmplw cr6,r9,r30
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// bgt cr6,0x822dd30c
	if (ctx.cr6.gt) goto loc_822DD30C;
	// subf r30,r11,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r11.u64;
	// srw r29,r29,r11
	ctx.r29.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r11.u8 & 0x3F));
loc_822DD378:
	// lbz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// subf r30,r11,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r11.u64;
	// rlwinm. r10,r9,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x40;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// srw r29,r29,r11
	ctx.r29.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r11.u8 & 0x3F));
	// beq 0x822dd398
	if (ctx.cr0.eq) goto loc_822DD398;
	// lwz r11,144(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	// b 0x822dc44c
	goto loc_822DC44C;
loc_822DD398:
	// clrlwi r10,r9,28
	ctx.r10.u64 = ctx.r9.u32 & 0xF;
	// lhz r11,82(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 82);
	// li r9,21
	ctx.r9.s64 = 21;
	// stw r11,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// stw r10,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r10.u32);
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
loc_822DD3B0:
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x822dd410
	if (ctx.cr0.eq) goto loc_822DD410;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x822dd3f0
	if (!ctx.cr6.lt) goto loc_822DD3F0;
loc_822DD3C4:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// lwz r9,72(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r10,r10,r30
	ctx.r10.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r10,r29
	ctx.r29.u64 = ctx.r10.u64 + ctx.r29.u64;
	// cmplw cr6,r30,r9
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x822dd3c4
	if (ctx.cr6.lt) goto loc_822DD3C4;
loc_822DD3F0:
	// slw r10,r23,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r11.u8 & 0x3F));
	// subf r30,r11,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r11.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 & ctx.r29.u64;
	// srw r29,r29,r11
	ctx.r29.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r11.u8 & 0x3F));
	// lwz r11,68(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
loc_822DD410:
	// lwz r11,44(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r10,68(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// subf r11,r21,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r21.u64;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x822dd430
	if (!ctx.cr6.gt) goto loc_822DD430;
	// lwz r11,148(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	// b 0x822dc44c
	goto loc_822DC44C;
loc_822DD430:
	// li r11,22
	ctx.r11.s64 = 22;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822DD438:
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lwz r11,68(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// subf r9,r21,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r21.u64;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x822dd494
	if (!ctx.cr6.gt) goto loc_822DD494;
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// subf r11,r9,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r9.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x822dd478
	if (!ctx.cr6.gt) goto loc_822DD478;
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// lwz r9,40(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r10,52(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r11.u64;
	// b 0x822dd484
	goto loc_822DD484;
loc_822DD478:
	// lwz r9,52(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r11.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
loc_822DD484:
	// lwz r10,64(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x822dd4a0
	if (!ctx.cr6.gt) goto loc_822DD4A0;
	// b 0x822dd49c
	goto loc_822DD49C;
loc_822DD494:
	// lwz r10,64(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// subf r9,r11,r20
	ctx.r9.u64 = ctx.r20.u64 - ctx.r11.u64;
loc_822DD49C:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_822DD4A0:
	// cmplw cr6,r11,r21
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r21.u32, ctx.xer);
	// ble cr6,0x822dd4ac
	if (!ctx.cr6.gt) goto loc_822DD4AC;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_822DD4AC:
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// subf r21,r11,r21
	ctx.r21.u64 = ctx.r21.u64 - ctx.r11.u64;
	// stw r10,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r10.u32);
loc_822DD4B8:
	// lbz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stb r10,0(r20)
	REX_STORE_U8(ctx.r20.u32 + 0, ctx.r10.u8);
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// bne 0x822dd4b8
	if (!ctx.cr0.eq) goto loc_822DD4B8;
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822dd634
	if (!ctx.cr6.eq) goto loc_822DD634;
loc_822DD4DC:
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x822dc34c
	goto loc_822DC34C;
loc_822DD4E4:
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lwz r11,64(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// addi r21,r21,-1
	ctx.r21.s64 = ctx.r21.s64 + -1;
	// stb r11,0(r20)
	REX_STORE_U8(ctx.r20.u32 + 0, ctx.r11.u8);
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// b 0x822dd4dc
	goto loc_822DD4DC;
loc_822DD500:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822dd5d4
	if (ctx.cr6.eq) goto loc_822DD5D4;
	// b 0x822dd530
	goto loc_822DD530;
loc_822DD510:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822DD530:
	// cmplwi cr6,r30,32
	ctx.cr6.Compare<u32>(ctx.r30.u32, 32, ctx.xer);
	// blt cr6,0x822dd510
	if (ctx.cr6.lt) goto loc_822DD510;
	// lwz r11,20(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 20);
	// subf. r5,r21,r6
	ctx.r5.u64 = ctx.r6.u64 - ctx.r21.u64;
	ctx.cr0.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// add r11,r5,r11
	ctx.r11.u64 = ctx.r5.u64 + ctx.r11.u64;
	// stw r11,20(r24)
	REX_STORE_U32(ctx.r24.u32 + 20, ctx.r11.u32);
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// add r11,r5,r11
	ctx.r11.u64 = ctx.r5.u64 + ctx.r11.u64;
	// stw r11,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// beq 0x822dd580
	if (ctx.cr0.eq) goto loc_822DD580;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// subf r4,r5,r20
	ctx.r4.u64 = ctx.r20.u64 - ctx.r5.u64;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822dd574
	if (ctx.cr6.eq) goto loc_822DD574;
	// bl 0x822dbea0
	ctx.lr = 0x822DD570;
	sub_822DBEA0(ctx, base);
	// b 0x822dd578
	goto loc_822DD578;
loc_822DD574:
	// bl 0x822e6928
	ctx.lr = 0x822DD578;
	sub_822E6928(ctx, base);
loc_822DD578:
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// stw r3,48(r24)
	REX_STORE_U32(ctx.r24.u32 + 48, ctx.r3.u32);
loc_822DD580:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// stw r21,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r21.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822dd598
	if (ctx.cr6.eq) goto loc_822DD598;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x822dd5b8
	goto loc_822DD5B8;
loc_822DD598:
	// rlwinm r10,r29,16,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 16) & 0xFFFF0000;
	// rlwinm r11,r29,0,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xFF00;
	// rlwinm r9,r29,24,16,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 24) & 0xFF00;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r10,r29,8,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFF;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_822DD5B8:
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x822dd5cc
	if (ctx.cr6.eq) goto loc_822DD5CC;
	// stw r14,24(r24)
	REX_STORE_U32(ctx.r24.u32 + 24, ctx.r14.u32);
	// b 0x822dd630
	goto loc_822DD630;
loc_822DD5CC:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
loc_822DD5D4:
	// li r11,25
	ctx.r11.s64 = 25;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822DD5DC:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822dd674
	if (ctx.cr6.eq) goto loc_822DD674;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822dd674
	if (ctx.cr6.eq) goto loc_822DD674;
	// b 0x822dd618
	goto loc_822DD618;
loc_822DD5F8:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822dd68c
	if (ctx.cr6.eq) goto loc_822DD68C;
	// lbz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 0);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822DD618:
	// cmplwi cr6,r30,32
	ctx.cr6.Compare<u32>(ctx.r30.u32, 32, ctx.xer);
	// blt cr6,0x822dd5f8
	if (ctx.cr6.lt) goto loc_822DD5F8;
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x822dd66c
	if (ctx.cr6.eq) goto loc_822DD66C;
	// stw r15,24(r24)
	REX_STORE_U32(ctx.r24.u32 + 24, ctx.r15.u32);
loc_822DD630:
	// stw r22,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_822DD634:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r10,28
	ctx.cr6.Compare<u32>(ctx.r10.u32, 28, ctx.xer);
	// ble cr6,0x822dc310
	if (!ctx.cr6.gt) goto loc_822DC310;
loc_822DD640:
	// li r3,-2
	ctx.r3.s64 = -2;
loc_822DD644:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
loc_822DD64C:
	// stw r20,12(r24)
	REX_STORE_U32(ctx.r24.u32 + 12, ctx.r20.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r21,16(r24)
	REX_STORE_U32(ctx.r24.u32 + 16, ctx.r21.u32);
	// stw r26,0(r24)
	REX_STORE_U32(ctx.r24.u32 + 0, ctx.r26.u32);
	// stw r25,4(r24)
	REX_STORE_U32(ctx.r24.u32 + 4, ctx.r25.u32);
	// stw r29,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r29.u32);
	// stw r30,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// b 0x822dd644
	goto loc_822DD644;
loc_822DD66C:
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
loc_822DD674:
	// li r11,26
	ctx.r11.s64 = 26;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822DD67C:
	// stw r23,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r23.u32);
	// b 0x822dd68c
	goto loc_822DD68C;
loc_822DD684:
	// li r11,-3
	ctx.r11.s64 = -3;
	// stw r11,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
loc_822DD68C:
	// stw r20,12(r24)
	REX_STORE_U32(ctx.r24.u32 + 12, ctx.r20.u32);
	// stw r21,16(r24)
	REX_STORE_U32(ctx.r24.u32 + 16, ctx.r21.u32);
	// stw r26,0(r24)
	REX_STORE_U32(ctx.r24.u32 + 0, ctx.r26.u32);
	// stw r25,4(r24)
	REX_STORE_U32(ctx.r24.u32 + 4, ctx.r25.u32);
	// lwz r11,40(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// stw r29,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r29.u32);
	// stw r30,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822dd6cc
	if (!ctx.cr6.eq) goto loc_822DD6CC;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,24
	ctx.cr6.Compare<i32>(ctx.r11.s32, 24, ctx.xer);
	// bge cr6,0x822dd6f0
	if (!ctx.cr6.lt) goto loc_822DD6F0;
	// lwz r11,16(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 16);
	// lwz r10,92(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x822dd6f0
	if (ctx.cr6.eq) goto loc_822DD6F0;
loc_822DD6CC:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x822dc070
	ctx.lr = 0x822DD6D8;
	sub_822DC070(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x822dd6f0
	if (ctx.cr0.eq) goto loc_822DD6F0;
	// li r11,28
	ctx.r11.s64 = 28;
	// li r3,-4
	ctx.r3.s64 = -4;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x822dd644
	goto loc_822DD644;
loc_822DD6F0:
	// lwz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
	// lwz r9,152(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	// lwz r10,16(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 16);
	// subf r29,r11,r9
	ctx.r29.u64 = ctx.r9.u64 - ctx.r11.u64;
	// lwz r11,92(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// subf r30,r10,r11
	ctx.r30.u64 = ctx.r11.u64 - ctx.r10.u64;
	// lwz r10,8(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// lwz r11,20(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 20);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stw r10,8(r24)
	REX_STORE_U32(ctx.r24.u32 + 8, ctx.r10.u32);
	// stw r11,20(r24)
	REX_STORE_U32(ctx.r24.u32 + 20, ctx.r11.u32);
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r11,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// beq cr6,0x822dd770
	if (ctx.cr6.eq) goto loc_822DD770;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822dd770
	if (ctx.cr6.eq) goto loc_822DD770;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r11,12(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 12);
	// subf r4,r30,r11
	ctx.r4.u64 = ctx.r11.u64 - ctx.r30.u64;
	// beq cr6,0x822dd764
	if (ctx.cr6.eq) goto loc_822DD764;
	// bl 0x822dbea0
	ctx.lr = 0x822DD760;
	sub_822DBEA0(ctx, base);
	// b 0x822dd768
	goto loc_822DD768;
loc_822DD764:
	// bl 0x822e6928
	ctx.lr = 0x822DD768;
	sub_822E6928(ctx, base);
loc_822DD768:
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// stw r3,48(r24)
	REX_STORE_U32(ctx.r24.u32 + 48, ctx.r3.u32);
loc_822DD770:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// subfic r9,r10,0
	ctx.xer.ca = ctx.r10.u32 <= 0;
	ctx.r9.u64 = static_cast<u64>(0) - ctx.r10.u64;
	// lwz r10,60(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// addi r11,r11,-11
	ctx.r11.s64 = ctx.r11.s64 + -11;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// cntlzw r8,r11
	ctx.r8.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r9,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x40;
	// rlwinm r9,r8,2,24,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0x80;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,44(r24)
	REX_STORE_U32(ctx.r24.u32 + 44, ctx.r11.u32);
	// bne cr6,0x822dd7b0
	if (!ctx.cr6.eq) goto loc_822DD7B0;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822dd7bc
	if (ctx.cr6.eq) goto loc_822DD7BC;
loc_822DD7B0:
	// lwz r11,348(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 348);
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x822dd7d0
	if (!ctx.cr6.eq) goto loc_822DD7D0;
loc_822DD7BC:
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822dd644
	if (!ctx.cr6.eq) goto loc_822DD644;
	// li r3,-5
	ctx.r3.s64 = -5;
	// b 0x822dd644
	goto loc_822DD644;
loc_822DD7D0:
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// b 0x822dd644
	goto loc_822DD644;
loc_822DD7D8:
	// li r3,-4
	ctx.r3.s64 = -4;
	// b 0x822dd644
	goto loc_822DD644;
}

DEFINE_REX_FUNC(sub_82360898) {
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
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r11,14868
	ctx.r5.s64 = ctx.r11.s64 + 14868;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8235fe88
	ctx.lr = 0x823608C4;
	sub_8235FE88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82376598
	ctx.lr = 0x823608CC;
	sub_82376598(ctx, base);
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

DEFINE_REX_FUNC(sub_82361CF8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x82361D00;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r10,4416
	ctx.r10.s64 = 289406976;
	// lwz r11,256(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 256);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r11,0,0,11
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82361ec0
	if (!ctx.cr6.eq) goto loc_82361EC0;
	// clrlwi r11,r11,12
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFFF;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x82361ec0
	if (!ctx.cr6.eq) goto loc_82361EC0;
	// lwz r11,112(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 112);
	// rlwinm. r11,r11,0,3,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82361d5c
	if (!ctx.cr0.eq) goto loc_82361D5C;
	// lwz r10,256(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 256);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// li r5,4552
	ctx.r5.s64 = 4552;
	// addi r6,r11,22632
	ctx.r6.s64 = ctx.r11.s64 + 22632;
	// lwz r4,60(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// bl 0x8238bcd0
	ctx.lr = 0x82361D50;
	sub_8238BCD0(ctx, base);
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x82361ec4
	goto loc_82361EC4;
loc_82361D5C:
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x82379ac0
	ctx.lr = 0x82361D64;
	sub_82379AC0(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82361d78
	if (ctx.cr0.eq) goto loc_82361D78;
	// bl 0x823793c8
	ctx.lr = 0x82361D70;
	sub_823793C8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82361d7c
	goto loc_82361D7C;
loc_82361D78:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82361D7C:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82361d90
	if (!ctx.cr6.eq) goto loc_82361D90;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82361ec4
	goto loc_82361EC4;
loc_82361D90:
	// lis r4,29776
	ctx.r4.s64 = 1951399936;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,2
	ctx.r5.s64 = 2;
	// ori r4,r4,1
	ctx.r4.u64 = ctx.r4.u64 | 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82379b58
	ctx.lr = 0x82361DAC;
	sub_82379B58(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bge 0x82361dcc
	if (!ctx.cr0.lt) goto loc_82361DCC;
loc_82361DB8:
	// bl 0x82348180
	ctx.lr = 0x82361DBC;
	sub_82348180(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82379b18
	ctx.lr = 0x82361DC4;
	sub_82379B18(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x82361ec4
	goto loc_82361EC4;
loc_82361DCC:
	// lwz r4,256(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 256);
	// bl 0x82379418
	ctx.lr = 0x82361DD4;
	sub_82379418(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// bge 0x82361de4
	if (!ctx.cr0.lt) goto loc_82361DE4;
loc_82361DDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82361db8
	goto loc_82361DB8;
loc_82361DE4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfd f1,10456(r11)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r11.u32 + 10456);
	// bl 0x8237a758
	ctx.lr = 0x82361E00;
	sub_8237A758(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,-1
	ctx.cr6.Compare<i32>(ctx.r28.s32, -1, ctx.xer);
	// beq cr6,0x82361ddc
	if (ctx.cr6.eq) goto loc_82361DDC;
	// lwz r9,256(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 256);
	// rlwinm r10,r28,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,20(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// lwz r9,8(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// lwzx r29,r10,r11
	ctx.r29.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r9,0(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r9,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x8237a0d0
	ctx.lr = 0x82361E34;
	sub_8237A0D0(ctx, base);
	// lwz r11,256(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 256);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,256(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 256);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// stw r28,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// lwz r11,56(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 56);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x82361e8c
	if (!ctx.cr6.eq) goto loc_82361E8C;
	// lwz r11,256(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 256);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,56(r29)
	REX_STORE_U32(ctx.r29.u32 + 56, ctx.r11.u32);
	// lwz r11,60(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 60);
	// oris r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 524288;
	// b 0x82361e94
	goto loc_82361E94;
loc_82361E8C:
	// lwz r11,60(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 60);
	// xoris r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 ^ 524288;
loc_82361E94:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r11,60(r29)
	REX_STORE_U32(ctx.r29.u32 + 60, ctx.r11.u32);
	// lwz r3,256(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 256);
	// bl 0x82379e78
	ctx.lr = 0x82361EA4;
	sub_82379E78(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82348180
	ctx.lr = 0x82361EB0;
	sub_82348180(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82379b18
	ctx.lr = 0x82361EB8;
	sub_82379B18(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82361ec4
	goto loc_82361EC4;
loc_82361EC0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82361EC4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8236DA98) {
	REX_FUNC_PROLOGUE();
	// lwz r11,20(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r10,84(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r10,-1
	ctx.cr6.Compare<i32>(ctx.r10.s32, -1, ctx.xer);
	// beq cr6,0x8236db2c
	if (ctx.cr6.eq) goto loc_8236DB2C;
	// lwz r9,108(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 108);
	// rlwinm. r9,r9,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x8236db2c
	if (!ctx.cr0.eq) goto loc_8236DB2C;
	// lwz r6,88(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 88);
	// cmplw cr6,r10,r6
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r6.u32, ctx.xer);
	// bgt cr6,0x8236db2c
	if (ctx.cr6.gt) goto loc_8236DB2C;
	// lwz r9,24(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r11,r9
	ctx.r7.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_8236DAD4:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lis r9,24576
	ctx.r9.s64 = 1610612736;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r8,r8,0,0,3
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xF0000000;
	// cmplw cr6,r8,r9
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x8236db1c
	if (!ctx.cr6.eq) goto loc_8236DB1C;
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi r8,0
	ctx.cr0.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq 0x8236db1c
	if (ctx.cr0.eq) goto loc_8236DB1C;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
loc_8236DB00:
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r5,r4
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8236db34
	if (ctx.cr6.eq) goto loc_8236DB34;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x8236db00
	if (ctx.cr6.lt) goto loc_8236DB00;
loc_8236DB1C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmplw cr6,r10,r6
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r6.u32, ctx.xer);
	// ble cr6,0x8236dad4
	if (!ctx.cr6.gt) goto loc_8236DAD4;
loc_8236DB2C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8236DB34:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82373450) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x82373458;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,204(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 204);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82373548
	if (ctx.cr0.eq) goto loc_82373548;
	// lwz r11,292(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 292);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82373548
	if (ctx.cr6.eq) goto loc_82373548;
	// lwz r11,300(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 300);
	// lwz r10,296(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 296);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823734dc
	if (ctx.cr6.lt) goto loc_823734DC;
	// mulli r3,r11,48
	ctx.r3.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(48));
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// bl 0x821939c8
	ctx.lr = 0x82373498;
	sub_821939C8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bne 0x823734ac
	if (!ctx.cr0.eq) goto loc_823734AC;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82373560
	goto loc_82373560;
loc_823734AC:
	// lwz r11,296(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 296);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,292(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 292);
	// mulli r5,r11,24
	ctx.r5.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(24));
	// bl 0x822f4110
	ctx.lr = 0x823734C0;
	sub_822F4110(ctx, base);
	// lwz r3,292(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 292);
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// bl 0x82193a60
	ctx.lr = 0x823734CC;
	sub_82193A60(ctx, base);
	// lwz r11,300(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 300);
	// stw r30,292(r31)
	REX_STORE_U32(ctx.r31.u32 + 292, ctx.r30.u32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,300(r31)
	REX_STORE_U32(ctx.r31.u32 + 300, ctx.r11.u32);
loc_823734DC:
	// lwz r10,296(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 296);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,292(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 292);
	// lwz r8,260(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// mulli r10,r10,24
	ctx.r10.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(24));
	// stwx r8,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r10,296(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 296);
	// lwz r8,272(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// mulli r10,r10,24
	ctx.r10.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(24));
	// lwz r9,292(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 292);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
loc_82373510:
	// lwz r10,296(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 296);
	// li r9,-1
	ctx.r9.s64 = -1;
	// lwz r8,292(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 292);
	// mulli r10,r10,6
	ctx.r10.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(6));
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
	// blt cr6,0x82373510
	if (ctx.cr6.lt) goto loc_82373510;
	// lwz r11,296(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 296);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,296(r31)
	REX_STORE_U32(ctx.r31.u32 + 296, ctx.r11.u32);
loc_82373548:
	// lwz r11,272(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 272);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,280(r31)
	REX_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// bl 0x823706d0
	ctx.lr = 0x8237355C;
	sub_823706D0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82373560:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823777A8) {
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
	// bl 0x823616a0
	ctx.lr = 0x823777C0;
	sub_823616A0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x823777d0
	if (ctx.cr0.lt) goto loc_823777D0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82377000
	ctx.lr = 0x823777D0;
	sub_82377000(ctx, base);
loc_823777D0:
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

DEFINE_REX_FUNC(sub_82378588) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x82378590;
	__savegprlr_14(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x823785d8
	if (!ctx.cr6.gt) goto loc_823785D8;
	// li r29,0
	ctx.r29.s64 = 0;
loc_823785AC:
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,252(r31)
	REX_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// lwzx r11,r11,r29
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// stw r11,256(r31)
	REX_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// bl 0x82362418
	ctx.lr = 0x823785C4;
	sub_82362418(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823785ac
	if (ctx.cr6.lt) goto loc_823785AC;
loc_823785D8:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r14,0
	ctx.r14.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x82378ce0
	if (!ctx.cr6.gt) goto loc_82378CE0;
	// lis r11,-32768
	ctx.r11.s64 = -2147483648;
	// lis r30,24816
	ctx.r30.s64 = 1626341376;
	// lis r15,8304
	ctx.r15.s64 = 544210944;
	// lis r16,4336
	ctx.r16.s64 = 284164096;
	// lis r17,4176
	ctx.r17.s64 = 273678336;
	// ori r18,r11,16385
	ctx.r18.u64 = ctx.r11.u64 | 16385;
	// lis r19,8208
	ctx.r19.s64 = 537919488;
	// lis r20,24640
	ctx.r20.s64 = 1614807040;
	// lis r21,20528
	ctx.r21.s64 = 1345323008;
	// lis r22,24736
	ctx.r22.s64 = 1621098496;
	// lis r23,29504
	ctx.r23.s64 = 1933574144;
	// lis r24,28768
	ctx.r24.s64 = 1885339648;
	// lis r25,28688
	ctx.r25.s64 = 1880096768;
	// lis r26,28880
	ctx.r26.s64 = 1892679680;
	// lis r27,29680
	ctx.r27.s64 = 1945108480;
	// lis r28,29600
	ctx.r28.s64 = 1939865600;
	// lis r29,29776
	ctx.r29.s64 = 1951399936;
loc_8237862C:
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// rlwinm r10,r14,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r14.u32 | (ctx.r14.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r14,252(r31)
	REX_STORE_U32(ctx.r31.u32 + 252, ctx.r14.u32);
	// lwzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r11,256(r31)
	REX_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// lwz r11,60(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82378660
	if (ctx.cr0.eq) goto loc_82378660;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,13
	ctx.cr6.Compare<i32>(ctx.r10.s32, 13, ctx.xer);
	// bne cr6,0x82378660
	if (!ctx.cr6.eq) goto loc_82378660;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// stw r11,260(r31)
	REX_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_82378660:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82377ae8
	ctx.lr = 0x82378668;
	sub_82377AE8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x82378ce4
	if (ctx.cr0.lt) goto loc_82378CE4;
	// lwz r11,256(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,0,0,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r11,r30
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r30.u32, ctx.xer);
	// bgt cr6,0x82378a00
	if (ctx.cr6.gt) goto loc_82378A00;
	// beq cr6,0x823789e8
	if (ctx.cr6.eq) goto loc_823789E8;
	// cmplw cr6,r11,r15
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r15.u32, ctx.xer);
	// bgt cr6,0x82378884
	if (ctx.cr6.gt) goto loc_82378884;
	// beq cr6,0x82378878
	if (ctx.cr6.eq) goto loc_82378878;
	// cmplw cr6,r11,r16
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r16.u32, ctx.xer);
	// bgt cr6,0x823787ac
	if (ctx.cr6.gt) goto loc_823787AC;
	// beq cr6,0x82378c34
	if (ctx.cr6.eq) goto loc_82378C34;
	// cmplw cr6,r11,r17
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r17.u32, ctx.xer);
	// bgt cr6,0x8237872c
	if (ctx.cr6.gt) goto loc_8237872C;
	// beq cr6,0x82378720
	if (ctx.cr6.eq) goto loc_82378720;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82378714
	if (ctx.cr6.eq) goto loc_82378714;
	// lis r10,4096
	ctx.r10.s64 = 268435456;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378708
	if (ctx.cr6.eq) goto loc_82378708;
	// lis r10,4112
	ctx.r10.s64 = 269484032;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823786fc
	if (ctx.cr6.eq) goto loc_823786FC;
	// lis r10,4144
	ctx.r10.s64 = 271581184;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823786f0
	if (ctx.cr6.eq) goto loc_823786F0;
	// lis r10,4160
	ctx.r10.s64 = 272629760;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 136);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_823786F0:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 132);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_823786FC:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,128(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 128);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378708:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,124(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 124);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378714:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,120(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 120);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378720:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 140);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_8237872C:
	// lis r10,4192
	ctx.r10.s64 = 274726912;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823787a0
	if (ctx.cr6.eq) goto loc_823787A0;
	// lis r10,4208
	ctx.r10.s64 = 275775488;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378794
	if (ctx.cr6.eq) goto loc_82378794;
	// lis r10,4304
	ctx.r10.s64 = 282066944;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378774
	if (ctx.cr6.eq) goto loc_82378774;
	// lis r10,4320
	ctx.r10.s64 = 283115520;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// rlwinm. r11,r11,0,5,5
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8237878c
	if (ctx.cr0.eq) goto loc_8237878C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,228(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 228);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378774:
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// rlwinm. r11,r11,0,5,5
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8237878c
	if (ctx.cr0.eq) goto loc_8237878C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,224(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 224);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_8237878C:
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// b 0x82378cc8
	goto loc_82378CC8;
loc_82378794:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,152(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 152);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_823787A0:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 144);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_823787AC:
	// cmplw cr6,r11,r19
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r19.u32, ctx.xer);
	// bgt cr6,0x82378818
	if (ctx.cr6.gt) goto loc_82378818;
	// beq cr6,0x82378b38
	if (ctx.cr6.eq) goto loc_82378B38;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378800
	if (ctx.cr6.eq) goto loc_82378800;
	// lis r10,4384
	ctx.r10.s64 = 287309824;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378708
	if (ctx.cr6.eq) goto loc_82378708;
	// lis r10,4400
	ctx.r10.s64 = 288358400;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378cd0
	if (ctx.cr6.eq) goto loc_82378CD0;
	// lis r10,4432
	ctx.r10.s64 = 290455552;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378708
	if (ctx.cr6.eq) goto loc_82378708;
	// lis r10,8192
	ctx.r10.s64 = 536870912;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
loc_823787F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,156(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 156);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378800:
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// rlwinm. r11,r11,0,7,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82378d4c
	if (!ctx.cr0.eq) goto loc_82378D4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,220(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 220);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378818:
	// lis r10,8224
	ctx.r10.s64 = 538968064;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8237886c
	if (ctx.cr6.eq) goto loc_8237886C;
	// lis r10,8240
	ctx.r10.s64 = 540016640;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378860
	if (ctx.cr6.eq) goto loc_82378860;
	// lis r10,8256
	ctx.r10.s64 = 541065216;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378854
	if (ctx.cr6.eq) goto loc_82378854;
	// lis r10,8272
	ctx.r10.s64 = 542113792;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,176(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 176);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378854:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,172(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 172);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378860:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,168(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_8237886C:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,164(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 164);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378878:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 260);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378884:
	// cmplw cr6,r11,r20
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r20.u32, ctx.xer);
	// bgt cr6,0x8237895c
	if (ctx.cr6.gt) goto loc_8237895C;
	// beq cr6,0x823789a4
	if (ctx.cr6.eq) goto loc_823789A4;
	// cmplw cr6,r11,r21
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r21.u32, ctx.xer);
	// bgt cr6,0x82378914
	if (ctx.cr6.gt) goto loc_82378914;
	// beq cr6,0x82378908
	if (ctx.cr6.eq) goto loc_82378908;
	// lis r10,8320
	ctx.r10.s64 = 545259520;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378cd0
	if (ctx.cr6.eq) goto loc_82378CD0;
	// lis r10,8336
	ctx.r10.s64 = 546308096;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378708
	if (ctx.cr6.eq) goto loc_82378708;
	// lis r10,12288
	ctx.r10.s64 = 805306368;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823788f0
	if (ctx.cr6.eq) goto loc_823788F0;
	// lis r10,20480
	ctx.r10.s64 = 1342177280;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823788e4
	if (ctx.cr6.eq) goto loc_823788E4;
	// lis r10,20496
	ctx.r10.s64 = 1343225856;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,184(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 184);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_823788E4:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,180(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 180);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_823788F0:
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// rlwinm. r11,r11,0,7,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82378d4c
	if (!ctx.cr0.eq) goto loc_82378D4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,188(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 188);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378908:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,232(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 232);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378914:
	// lis r10,24576
	ctx.r10.s64 = 1610612736;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823789e8
	if (ctx.cr6.eq) goto loc_823789E8;
	// lis r10,24592
	ctx.r10.s64 = 1611661312;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378a84
	if (ctx.cr6.eq) goto loc_82378A84;
	// lis r10,24608
	ctx.r10.s64 = 1612709888;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378a6c
	if (ctx.cr6.eq) goto loc_82378A6C;
	// lis r10,24624
	ctx.r10.s64 = 1613758464;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
loc_82378944:
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// rlwinm. r11,r11,0,7,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82378d4c
	if (!ctx.cr0.eq) goto loc_82378D4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 272);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_8237895C:
	// cmplw cr6,r11,r22
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r22.u32, ctx.xer);
	// bgt cr6,0x823789bc
	if (ctx.cr6.gt) goto loc_823789BC;
	// beq cr6,0x823789e8
	if (ctx.cr6.eq) goto loc_823789E8;
	// lis r10,24656
	ctx.r10.s64 = 1615855616;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823789e8
	if (ctx.cr6.eq) goto loc_823789E8;
	// lis r10,24672
	ctx.r10.s64 = 1616904192;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378a84
	if (ctx.cr6.eq) goto loc_82378A84;
	// lis r10,24688
	ctx.r10.s64 = 1617952768;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378a6c
	if (ctx.cr6.eq) goto loc_82378A6C;
	// lis r10,24704
	ctx.r10.s64 = 1619001344;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378944
	if (ctx.cr6.eq) goto loc_82378944;
	// lis r10,24720
	ctx.r10.s64 = 1620049920;
loc_8237899C:
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
loc_823789A4:
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// rlwinm. r11,r11,0,6,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82378d4c
	if (ctx.cr0.eq) goto loc_82378D4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,276(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 276);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_823789BC:
	// lis r10,24752
	ctx.r10.s64 = 1622147072;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378a84
	if (ctx.cr6.eq) goto loc_82378A84;
	// lis r10,24768
	ctx.r10.s64 = 1623195648;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378a6c
	if (ctx.cr6.eq) goto loc_82378A6C;
	// lis r10,24784
	ctx.r10.s64 = 1624244224;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378944
	if (ctx.cr6.eq) goto loc_82378944;
	// lis r10,24800
	ctx.r10.s64 = 1625292800;
	// b 0x8237899c
	goto loc_8237899C;
loc_823789E8:
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// rlwinm. r11,r11,0,7,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82378d4c
	if (!ctx.cr0.eq) goto loc_82378D4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,264(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 264);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378A00:
	// cmplw cr6,r11,r23
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r23.u32, ctx.xer);
	// bgt cr6,0x82378bd4
	if (ctx.cr6.gt) goto loc_82378BD4;
	// beq cr6,0x82378bc8
	if (ctx.cr6.eq) goto loc_82378BC8;
	// cmplw cr6,r11,r24
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r24.u32, ctx.xer);
	// bgt cr6,0x82378af0
	if (ctx.cr6.gt) goto loc_82378AF0;
	// beq cr6,0x82378acc
	if (ctx.cr6.eq) goto loc_82378ACC;
	// cmplw cr6,r11,r25
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r25.u32, ctx.xer);
	// bgt cr6,0x82378a9c
	if (ctx.cr6.gt) goto loc_82378A9C;
	// beq cr6,0x82378a90
	if (ctx.cr6.eq) goto loc_82378A90;
	// lis r10,24832
	ctx.r10.s64 = 1627389952;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378a84
	if (ctx.cr6.eq) goto loc_82378A84;
	// lis r10,24848
	ctx.r10.s64 = 1628438528;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378a6c
	if (ctx.cr6.eq) goto loc_82378A6C;
	// lis r10,24864
	ctx.r10.s64 = 1629487104;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378944
	if (ctx.cr6.eq) goto loc_82378944;
	// lis r10,24880
	ctx.r10.s64 = 1630535680;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823789a4
	if (ctx.cr6.eq) goto loc_823789A4;
	// lis r10,28672
	ctx.r10.s64 = 1879048192;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,196(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 196);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378A6C:
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// rlwinm. r11,r11,0,7,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82378d4c
	if (!ctx.cr0.eq) goto loc_82378D4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,268(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 268);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378A84:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,280(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 280);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378A90:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,200(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 200);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378A9C:
	// lis r10,28704
	ctx.r10.s64 = 1881145344;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378ae4
	if (ctx.cr6.eq) goto loc_82378AE4;
	// lis r10,28720
	ctx.r10.s64 = 1882193920;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378ad8
	if (ctx.cr6.eq) goto loc_82378AD8;
	// lis r10,28736
	ctx.r10.s64 = 1883242496;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378ad8
	if (ctx.cr6.eq) goto loc_82378AD8;
	// lis r10,28752
	ctx.r10.s64 = 1884291072;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
loc_82378ACC:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 216);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378AD8:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,208(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 208);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378AE4:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,204(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 204);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378AF0:
	// cmplw cr6,r11,r26
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r26.u32, ctx.xer);
	// bgt cr6,0x82378b68
	if (ctx.cr6.gt) goto loc_82378B68;
	// beq cr6,0x82378b5c
	if (ctx.cr6.eq) goto loc_82378B5C;
	// lis r10,28784
	ctx.r10.s64 = 1886388224;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378acc
	if (ctx.cr6.eq) goto loc_82378ACC;
	// lis r10,28800
	ctx.r10.s64 = 1887436800;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378b50
	if (ctx.cr6.eq) goto loc_82378B50;
	// lis r10,28816
	ctx.r10.s64 = 1888485376;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378b44
	if (ctx.cr6.eq) goto loc_82378B44;
	// lis r10,28848
	ctx.r10.s64 = 1890582528;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823787f4
	if (ctx.cr6.eq) goto loc_823787F4;
	// lis r10,28864
	ctx.r10.s64 = 1891631104;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
loc_82378B38:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,160(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 160);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378B44:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,212(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 212);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378B50:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 284);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378B5C:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,148(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 148);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378B68:
	// lis r10,29440
	ctx.r10.s64 = 1929379840;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378bac
	if (ctx.cr6.eq) goto loc_82378BAC;
	// lis r10,29456
	ctx.r10.s64 = 1930428416;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378b98
	if (ctx.cr6.eq) goto loc_82378B98;
	// lis r10,29472
	ctx.r10.s64 = 1931476992;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378ba4
	if (ctx.cr6.eq) goto loc_82378BA4;
	// lis r10,29488
	ctx.r10.s64 = 1932525568;
loc_82378B90:
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
loc_82378B98:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,296(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 296);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378BA4:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82378bb0
	goto loc_82378BB0;
loc_82378BAC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82378BB0:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,292(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 292);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82378BC4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x82378cc8
	goto loc_82378CC8;
loc_82378BC8:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,300(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 300);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378BD4:
	// cmplw cr6,r11,r27
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r27.u32, ctx.xer);
	// bgt cr6,0x82378c6c
	if (ctx.cr6.gt) goto loc_82378C6C;
	// beq cr6,0x82378b98
	if (ctx.cr6.eq) goto loc_82378B98;
	// cmplw cr6,r11,r28
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r28.u32, ctx.xer);
	// bgt cr6,0x82378c40
	if (ctx.cr6.gt) goto loc_82378C40;
	// beq cr6,0x82378c28
	if (ctx.cr6.eq) goto loc_82378C28;
	// lis r10,29520
	ctx.r10.s64 = 1934622720;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378c34
	if (ctx.cr6.eq) goto loc_82378C34;
	// lis r10,29536
	ctx.r10.s64 = 1935671296;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378c34
	if (ctx.cr6.eq) goto loc_82378C34;
	// lis r10,29552
	ctx.r10.s64 = 1936719872;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378c34
	if (ctx.cr6.eq) goto loc_82378C34;
	// lis r10,29568
	ctx.r10.s64 = 1937768448;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378c34
	if (ctx.cr6.eq) goto loc_82378C34;
	// lis r10,29584
	ctx.r10.s64 = 1938817024;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
loc_82378C28:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,288(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 288);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378C34:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,256(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 256);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378C40:
	// lis r10,29616
	ctx.r10.s64 = 1940914176;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378c28
	if (ctx.cr6.eq) goto loc_82378C28;
	// lis r10,29632
	ctx.r10.s64 = 1941962752;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378c28
	if (ctx.cr6.eq) goto loc_82378C28;
	// lis r10,29648
	ctx.r10.s64 = 1943011328;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378b98
	if (ctx.cr6.eq) goto loc_82378B98;
	// lis r10,29664
	ctx.r10.s64 = 1944059904;
	// b 0x82378b90
	goto loc_82378B90;
loc_82378C6C:
	// cmplw cr6,r11,r29
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// bgt cr6,0x82378d04
	if (ctx.cr6.gt) goto loc_82378D04;
	// beq cr6,0x82378cb4
	if (ctx.cr6.eq) goto loc_82378CB4;
	// lis r10,29696
	ctx.r10.s64 = 1946157056;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378b98
	if (ctx.cr6.eq) goto loc_82378B98;
	// lis r10,29712
	ctx.r10.s64 = 1947205632;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378cf8
	if (ctx.cr6.eq) goto loc_82378CF8;
	// lis r10,29728
	ctx.r10.s64 = 1948254208;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378cec
	if (ctx.cr6.eq) goto loc_82378CEC;
	// lis r10,29744
	ctx.r10.s64 = 1949302784;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378cb4
	if (ctx.cr6.eq) goto loc_82378CB4;
	// lis r10,29760
	ctx.r10.s64 = 1950351360;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
loc_82378CB4:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,252(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 252);
loc_82378CBC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82378CC8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82378CC8:
	// cmpw cr6,r3,r18
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r18.s32, ctx.xer);
	// beq cr6,0x82378d4c
	if (ctx.cr6.eq) goto loc_82378D4C;
loc_82378CD0:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r14,r14,1
	ctx.r14.s64 = ctx.r14.s64 + 1;
	// cmplw cr6,r14,r11
	ctx.cr6.Compare<u32>(ctx.r14.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8237862c
	if (ctx.cr6.lt) goto loc_8237862C;
loc_82378CE0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82378CE4:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
loc_82378CEC:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,236(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 236);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378CF8:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,244(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 244);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378D04:
	// lis r10,29792
	ctx.r10.s64 = 1952448512;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378cb4
	if (ctx.cr6.eq) goto loc_82378CB4;
	// lis r10,29808
	ctx.r10.s64 = 1953497088;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378cb4
	if (ctx.cr6.eq) goto loc_82378CB4;
	// lis r10,29856
	ctx.r10.s64 = 1956642816;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82378d40
	if (ctx.cr6.eq) goto loc_82378D40;
	// lis r10,29872
	ctx.r10.s64 = 1957691392;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82378d4c
	if (!ctx.cr6.eq) goto loc_82378D4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,240(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 240);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378D40:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,248(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 248);
	// b 0x82378cbc
	goto loc_82378CBC;
loc_82378D4C:
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// li r5,4532
	ctx.r5.s64 = 4532;
	// lwz r10,256(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,60(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// rlwinm. r11,r11,0,7,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82378d74
	if (ctx.cr0.eq) goto loc_82378D74;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r6,r11,9184
	ctx.r6.s64 = ctx.r11.s64 + 9184;
	// b 0x82378d7c
	goto loc_82378D7C;
loc_82378D74:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r6,r11,9128
	ctx.r6.s64 = ctx.r11.s64 + 9128;
loc_82378D7C:
	// bl 0x8238bcd0
	ctx.lr = 0x82378D80;
	sub_8238BCD0(ctx, base);
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// b 0x82378ce4
	goto loc_82378CE4;
}

DEFINE_REX_FUNC(sub_823B8210) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3358
	ctx.lr = 0x823B8218;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x823b863c
	if (ctx.cr6.eq) goto loc_823B863C;
	// lis r11,-32768
	ctx.r11.s64 = -2147483648;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lis r27,28720
	ctx.r27.s64 = 1882193920;
	// lis r24,20480
	ctx.r24.s64 = 1342177280;
	// ori r28,r11,16385
	ctx.r28.u64 = ctx.r11.u64 | 16385;
	// lis r25,29280
	ctx.r25.s64 = 1918894080;
loc_823B8248:
	// stw r30,252(r31)
	REX_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r11,256(r31)
	REX_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// beq 0x823b862c
	if (ctx.cr0.eq) goto loc_823B862C;
	// lwz r11,60(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x823b827c
	if (ctx.cr0.eq) goto loc_823B827C;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,13
	ctx.cr6.Compare<i32>(ctx.r10.s32, 13, ctx.xer);
	// bne cr6,0x823b827c
	if (!ctx.cr6.eq) goto loc_823B827C;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// stw r11,260(r31)
	REX_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
loc_823B827C:
	// lwz r10,256(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi r8,0
	ctx.cr0.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq 0x823b862c
	if (ctx.cr0.eq) goto loc_823B862C;
	// lwz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x823b8648
	if (!ctx.cr6.eq) goto loc_823B8648;
	// rlwinm r11,r8,0,0,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r11,r27
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r27.u32, ctx.xer);
	// bgt cr6,0x823b84fc
	if (ctx.cr6.gt) goto loc_823B84FC;
	// beq cr6,0x823b84f0
	if (ctx.cr6.eq) goto loc_823B84F0;
	// cmplw cr6,r11,r24
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r24.u32, ctx.xer);
	// bgt cr6,0x823b8484
	if (ctx.cr6.gt) goto loc_823B8484;
	// beq cr6,0x823b8380
	if (ctx.cr6.eq) goto loc_823B8380;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823b862c
	if (ctx.cr6.eq) goto loc_823B862C;
	// lis r10,4096
	ctx.r10.s64 = 268435456;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b8368
	if (ctx.cr6.eq) goto loc_823B8368;
	// lis r10,4112
	ctx.r10.s64 = 269484032;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b835c
	if (ctx.cr6.eq) goto loc_823B835C;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b8350
	if (ctx.cr6.eq) goto loc_823B8350;
	// lis r10,8256
	ctx.r10.s64 = 541065216;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b8344
	if (ctx.cr6.eq) goto loc_823B8344;
	// lis r10,8272
	ctx.r10.s64 = 542113792;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b8338
	if (ctx.cr6.eq) goto loc_823B8338;
	// lis r10,12288
	ctx.r10.s64 = 805306368;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x823b8670
	if (!ctx.cr6.eq) goto loc_823B8670;
	// lhz r11,202(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 202);
	// cmplwi cr6,r11,260
	ctx.cr6.Compare<u32>(ctx.r11.u32, 260, ctx.xer);
	// bne cr6,0x823b8330
	if (!ctx.cr6.eq) goto loc_823B8330;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,188(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 188);
	// b 0x823b8370
	goto loc_823B8370;
loc_823B8330:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x823b861c
	goto loc_823B861C;
loc_823B8338:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,176(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 176);
	// b 0x823b8370
	goto loc_823B8370;
loc_823B8344:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,172(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 172);
	// b 0x823b8370
	goto loc_823B8370;
loc_823B8350:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,220(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 220);
	// b 0x823b8370
	goto loc_823B8370;
loc_823B835C:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,128(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 128);
	// b 0x823b8370
	goto loc_823B8370;
loc_823B8368:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,124(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 124);
loc_823B8370:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B837C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x823b861c
	goto loc_823B861C;
loc_823B8380:
	// clrlwi r8,r8,12
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFFF;
	// cmplwi cr6,r8,2
	ctx.cr6.Compare<u32>(ctx.r8.u32, 2, ctx.xer);
	// beq cr6,0x823b8670
	if (ctx.cr6.eq) goto loc_823B8670;
	// cmplwi cr6,r8,4
	ctx.cr6.Compare<u32>(ctx.r8.u32, 4, ctx.xer);
	// bne cr6,0x823b83ac
	if (!ctx.cr6.eq) goto loc_823B83AC;
	// lhz r11,202(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 202);
	// cmplwi cr6,r11,257
	ctx.cr6.Compare<u32>(ctx.r11.u32, 257, ctx.xer);
	// bne cr6,0x823b83ac
	if (!ctx.cr6.eq) goto loc_823B83AC;
loc_823B83A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4978
	ctx.lr = 0x823B83A8;
	sub_823B4978(ctx, base);
	// b 0x823b861c
	goto loc_823B861C;
loc_823B83AC:
	// lhz r11,202(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 202);
	// cmplwi cr6,r11,258
	ctx.cr6.Compare<u32>(ctx.r11.u32, 258, ctx.xer);
	// beq cr6,0x823b83c0
	if (ctx.cr6.eq) goto loc_823B83C0;
	// cmplwi cr6,r11,259
	ctx.cr6.Compare<u32>(ctx.r11.u32, 259, ctx.xer);
	// bne cr6,0x823b8444
	if (!ctx.cr6.eq) goto loc_823B8444;
loc_823B83C0:
	// cmplwi cr6,r8,4
	ctx.cr6.Compare<u32>(ctx.r8.u32, 4, ctx.xer);
	// bne cr6,0x823b8444
	if (!ctx.cr6.eq) goto loc_823B8444;
	// lwz r8,16(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r7,132(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r11,r8,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwzx r8,r6,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r9,r7
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r7.u32, ctx.xer);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bne cr6,0x823b8450
	if (!ctx.cr6.eq) goto loc_823B8450;
	// lwz r9,136(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// lbz r10,111(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 111);
	// cmplw cr6,r7,r9
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x823b8424
	if (!ctx.cr6.eq) goto loc_823B8424;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823b843c
	if (ctx.cr6.eq) goto loc_823B843C;
loc_823B8424:
	// lwz r11,4(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x823b8444
	if (!ctx.cr6.eq) goto loc_823B8444;
	// lwz r11,12(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823b8444
	if (!ctx.cr6.eq) goto loc_823B8444;
loc_823B843C:
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
loc_823B8440:
	// beq cr6,0x823b83a0
	if (ctx.cr6.eq) goto loc_823B83A0;
loc_823B8444:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,180(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 180);
	// b 0x823b8370
	goto loc_823B8370;
loc_823B8450:
	// cmplw cr6,r7,r9
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x823b8468
	if (!ctx.cr6.eq) goto loc_823B8468;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r7,12(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x823b83a0
	if (ctx.cr6.eq) goto loc_823B83A0;
loc_823B8468:
	// lwz r11,4(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x823b8444
	if (!ctx.cr6.eq) goto loc_823B8444;
	// lwz r11,12(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// b 0x823b8440
	goto loc_823B8440;
loc_823B8484:
	// lis r10,24576
	ctx.r10.s64 = 1610612736;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b84e4
	if (ctx.cr6.eq) goto loc_823B84E4;
	// lis r10,24656
	ctx.r10.s64 = 1615855616;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b84e4
	if (ctx.cr6.eq) goto loc_823B84E4;
	// lis r10,24688
	ctx.r10.s64 = 1617952768;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b84d8
	if (ctx.cr6.eq) goto loc_823B84D8;
	// lis r10,24736
	ctx.r10.s64 = 1621098496;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b84e4
	if (ctx.cr6.eq) goto loc_823B84E4;
	// lis r10,24816
	ctx.r10.s64 = 1626341376;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b84e4
	if (ctx.cr6.eq) goto loc_823B84E4;
	// lis r10,28688
	ctx.r10.s64 = 1880096768;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x823b8670
	if (!ctx.cr6.eq) goto loc_823B8670;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,200(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 200);
	// b 0x823b8370
	goto loc_823B8370;
loc_823B84D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4ed0
	ctx.lr = 0x823B84E0;
	sub_823B4ED0(ctx, base);
	// b 0x823b861c
	goto loc_823B861C;
loc_823B84E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5038
	ctx.lr = 0x823B84EC;
	sub_823B5038(ctx, base);
	// b 0x823b861c
	goto loc_823B861C;
loc_823B84F0:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,208(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 208);
	// b 0x823b8370
	goto loc_823B8370;
loc_823B84FC:
	// cmplw cr6,r11,r25
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r25.u32, ctx.xer);
	// bgt cr6,0x823b859c
	if (ctx.cr6.gt) goto loc_823B859C;
	// beq cr6,0x823b8594
	if (ctx.cr6.eq) goto loc_823B8594;
	// lis r10,28736
	ctx.r10.s64 = 1883242496;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b84f0
	if (ctx.cr6.eq) goto loc_823B84F0;
	// lis r10,28912
	ctx.r10.s64 = 1894776832;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b8588
	if (ctx.cr6.eq) goto loc_823B8588;
	// lis r10,29200
	ctx.r10.s64 = 1913651200;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b857c
	if (ctx.cr6.eq) goto loc_823B857C;
	// lis r10,29216
	ctx.r10.s64 = 1914699776;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b8574
	if (ctx.cr6.eq) goto loc_823B8574;
	// lis r10,29232
	ctx.r10.s64 = 1915748352;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b856c
	if (ctx.cr6.eq) goto loc_823B856C;
	// lis r10,29248
	ctx.r10.s64 = 1916796928;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b8564
	if (ctx.cr6.eq) goto loc_823B8564;
	// lis r10,29264
	ctx.r10.s64 = 1917845504;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x823b8670
	if (!ctx.cr6.eq) goto loc_823B8670;
	// li r4,74
	ctx.r4.s64 = 74;
	// b 0x823b8614
	goto loc_823B8614;
loc_823B8564:
	// li r4,73
	ctx.r4.s64 = 73;
	// b 0x823b8614
	goto loc_823B8614;
loc_823B856C:
	// li r4,72
	ctx.r4.s64 = 72;
	// b 0x823b8614
	goto loc_823B8614;
loc_823B8574:
	// li r4,71
	ctx.r4.s64 = 71;
	// b 0x823b8614
	goto loc_823B8614;
loc_823B857C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5208
	ctx.lr = 0x823B8584;
	sub_823B5208(ctx, base);
	// b 0x823b861c
	goto loc_823B861C;
loc_823B8588:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,192(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 192);
	// b 0x823b8370
	goto loc_823B8370;
loc_823B8594:
	// li r4,82
	ctx.r4.s64 = 82;
	// b 0x823b8614
	goto loc_823B8614;
loc_823B859C:
	// lis r10,29296
	ctx.r10.s64 = 1919942656;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b8610
	if (ctx.cr6.eq) goto loc_823B8610;
	// lis r10,29312
	ctx.r10.s64 = 1920991232;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b8608
	if (ctx.cr6.eq) goto loc_823B8608;
	// lis r10,29328
	ctx.r10.s64 = 1922039808;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b8600
	if (ctx.cr6.eq) goto loc_823B8600;
	// lis r10,29344
	ctx.r10.s64 = 1923088384;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b85f8
	if (ctx.cr6.eq) goto loc_823B85F8;
	// lis r10,29360
	ctx.r10.s64 = 1924136960;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823b85f0
	if (ctx.cr6.eq) goto loc_823B85F0;
	// lis r10,29408
	ctx.r10.s64 = 1927282688;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x823b8670
	if (!ctx.cr6.eq) goto loc_823B8670;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4d68
	ctx.lr = 0x823B85EC;
	sub_823B4D68(ctx, base);
	// b 0x823b861c
	goto loc_823B861C;
loc_823B85F0:
	// li r4,83
	ctx.r4.s64 = 83;
	// b 0x823b8614
	goto loc_823B8614;
loc_823B85F8:
	// li r4,76
	ctx.r4.s64 = 76;
	// b 0x823b8614
	goto loc_823B8614;
loc_823B8600:
	// li r4,77
	ctx.r4.s64 = 77;
	// b 0x823b8614
	goto loc_823B8614;
loc_823B8608:
	// li r4,70
	ctx.r4.s64 = 70;
	// b 0x823b8614
	goto loc_823B8614;
loc_823B8610:
	// li r4,69
	ctx.r4.s64 = 69;
loc_823B8614:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4b58
	ctx.lr = 0x823B861C;
	sub_823B4B58(ctx, base);
loc_823B861C:
	// cmpw cr6,r3,r28
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r28.s32, ctx.xer);
	// beq cr6,0x823b8670
	if (ctx.cr6.eq) goto loc_823B8670;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x823b8640
	if (ctx.cr6.lt) goto loc_823B8640;
loc_823B862C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplw cr6,r30,r26
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r26.u32, ctx.xer);
	// blt cr6,0x823b8248
	if (ctx.cr6.lt) goto loc_823B8248;
loc_823B863C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B8640:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
loc_823B8648:
	// lwz r10,256(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r5,4511
	ctx.r5.s64 = 4511;
	// addi r6,r11,7148
	ctx.r6.s64 = ctx.r11.s64 + 7148;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,60(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// bl 0x8238bcd0
	ctx.lr = 0x823B8664;
	sub_8238BCD0(ctx, base);
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x823b8640
	goto loc_823B8640;
loc_823B8670:
	// lwz r10,256(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// li r5,4532
	ctx.r5.s64 = 4532;
	// addi r6,r11,9128
	ctx.r6.s64 = ctx.r11.s64 + 9128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,60(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// bl 0x8238bcd0
	ctx.lr = 0x823B868C;
	sub_8238BCD0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x823b8640
	goto loc_823B8640;
}

DEFINE_REX_FUNC(sub_823CCA10) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3360
	ctx.lr = 0x823CCA18;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r11,344(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x823cca40
	if (!ctx.cr0.eq) goto loc_823CCA40;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r4,r11,2356
	ctx.r4.s64 = ctx.r11.s64 + 2356;
	// b 0x823cca78
	goto loc_823CCA78;
loc_823CCA40:
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x823cca68
	if (ctx.cr0.eq) goto loc_823CCA68;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,2332
	ctx.r4.s64 = ctx.r11.s64 + 2332;
loc_823CCA54:
	// bl 0x823bec28
	ctx.lr = 0x823CCA58;
	sub_823BEC28(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cc650
	ctx.lr = 0x823CCA64;
	sub_823CC650(ctx, base);
	// b 0x823ccbc4
	goto loc_823CCBC4;
loc_823CCA68:
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823cca80
	if (ctx.cr0.eq) goto loc_823CCA80;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r4,r11,2308
	ctx.r4.s64 = ctx.r11.s64 + 2308;
loc_823CCA78:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bebf0
	ctx.lr = 0x823CCA80;
	sub_823BEBF0(ctx, base);
loc_823CCA80:
	// lwz r11,344(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// li r29,3
	ctx.r29.s64 = 3;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// divwu r10,r30,r29
	ctx.r10.u64 = static_cast<u32>(ctx.r29.u32 ? ctx.r30.u32 / ctx.r29.u32 : 0);
	// mulli r10,r10,3
	ctx.r10.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(3));
	// stw r11,344(r31)
	REX_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// subf. r11,r10,r30
	ctx.r11.u64 = ctx.r30.u64 - ctx.r10.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r27,r11,2244
	ctx.r27.s64 = ctx.r11.s64 + 2244;
	// beq 0x823ccacc
	if (ctx.cr0.eq) goto loc_823CCACC;
	// lbz r11,534(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 534);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// beq cr6,0x823ccac4
	if (ctx.cr6.eq) goto loc_823CCAC4;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r4,r11,2244
	ctx.r4.s64 = ctx.r11.s64 + 2244;
	// b 0x823cca54
	goto loc_823CCA54;
loc_823CCAC4:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x823bebf0
	ctx.lr = 0x823CCACC;
	sub_823BEBF0(ctx, base);
loc_823CCACC:
	// divw r29,r30,r29
	ctx.r29.u64 = static_cast<u32>((ctx.r29.s32 && !(ctx.r30.s32 == INT32_MIN && ctx.r29.s32 == -1)) ? ctx.r30.s32 / ctx.r29.s32 : 0);
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823bed50
	ctx.lr = 0x823CCAE0;
	sub_823BED50(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// bne 0x823ccaf4
	if (!ctx.cr0.eq) goto loc_823CCAF4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x823bebf0
	ctx.lr = 0x823CCAF4;
	sub_823BEBF0(ctx, base);
loc_823CCAF4:
	// lwz r11,348(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 348);
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// ori r11,r11,4096
	ctx.r11.u64 = ctx.r11.u64 | 4096;
	// stw r11,348(r31)
	REX_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// ble cr6,0x823ccb54
	if (!ctx.cr6.gt) goto loc_823CCB54;
	// addi r30,r28,2
	ctx.r30.s64 = ctx.r28.s64 + 2;
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
loc_823CCB10:
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823c41f0
	ctx.lr = 0x823CCB20;
	sub_823C41F0(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bee08
	ctx.lr = 0x823CCB30;
	sub_823BEE08(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// stb r11,-2(r30)
	REX_STORE_U8(ctx.r30.u32 + -2, ctx.r11.u8);
	// lbz r11,81(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 81);
	// stb r11,-1(r30)
	REX_STORE_U8(ctx.r30.u32 + -1, ctx.r11.u8);
	// lbz r11,82(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 82);
	// stb r11,0(r30)
	REX_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// addi r30,r30,3
	ctx.r30.s64 = ctx.r30.s64 + 3;
	// bne 0x823ccb10
	if (!ctx.cr0.eq) goto loc_823CCB10;
loc_823CCB54:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cc650
	ctx.lr = 0x823CCB60;
	sub_823CC650(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// stw r28,516(r31)
	REX_STORE_U32(ctx.r31.u32 + 516, ctx.r28.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// sth r29,520(r31)
	REX_STORE_U16(ctx.r31.u32 + 520, ctx.r29.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823c2070
	ctx.lr = 0x823CCB7C;
	sub_823C2070(ctx, base);
	// lbz r11,534(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 534);
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bne cr6,0x823ccbc4
	if (!ctx.cr6.eq) goto loc_823CCBC4;
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x823ccbc4
	if (ctx.cr6.eq) goto loc_823CCBC4;
	// lwz r11,8(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// rlwinm. r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823ccbc4
	if (ctx.cr0.eq) goto loc_823CCBC4;
	// lhz r11,520(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 520);
	// lhz r10,522(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 522);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x823ccbc4
	if (!ctx.cr6.gt) goto loc_823CCBC4;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,2204
	ctx.r4.s64 = ctx.r11.s64 + 2204;
	// bl 0x823bec28
	ctx.lr = 0x823CCBBC;
	sub_823BEC28(ctx, base);
	// lhz r11,520(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 520);
	// sth r11,522(r31)
	REX_STORE_U16(ctx.r31.u32 + 522, ctx.r11.u16);
loc_823CCBC4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33b0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823D4F48) {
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
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x823d4f74
	if (ctx.cr6.eq) goto loc_823D4F74;
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
loc_823D4F74:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x823d4f88
	if (ctx.cr6.eq) goto loc_823D4F88;
	// cmpwi cr6,r11,5
	ctx.cr6.Compare<i32>(ctx.r11.s32, 5, ctx.xer);
	// bne cr6,0x823d4f9c
	if (!ctx.cr6.eq) goto loc_823D4F9C;
loc_823D4F88:
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r3,40(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// lwz r11,36(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 36);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823D4F9C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_823D4F9C:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,6
	ctx.cr6.Compare<i32>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x823d4fb4
	if (!ctx.cr6.eq) goto loc_823D4FB4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823d7740
	ctx.lr = 0x823D4FB4;
	sub_823D7740(ctx, base);
loc_823D4FB4:
	// lwz r11,40(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r9,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r9.u32);
	// stw r9,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r9.u32);
	// stw r11,52(r31)
	REX_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// stw r11,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// beq 0x823d4ff8
	if (ctx.cr0.eq) goto loc_823D4FF8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D4FF0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r3,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r3.u32);
	// stw r3,48(r30)
	REX_STORE_U32(ctx.r30.u32 + 48, ctx.r3.u32);
loc_823D4FF8:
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

DEFINE_REX_FUNC(sub_823D9360) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x823D9368;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x823d93e4
	if (!ctx.cr6.gt) goto loc_823D93E4;
	// rlwinm r30,r11,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r30,r4
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x823d9390
	if (!ctx.cr6.lt) goto loc_823D9390;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
loc_823D9390:
	// mulli r4,r30,276
	ctx.r4.s64 = static_cast<i64>(ctx.r30.u64 * static_cast<u64>(276));
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ed7a8
	ctx.lr = 0x823D939C;
	sub_823ED7A8(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// bne 0x823d93b4
	if (!ctx.cr0.eq) goto loc_823D93B4;
	// lis r11,-32761
	ctx.r11.s64 = -2147024896;
	// ori r11,r11,14
	ctx.r11.u64 = ctx.r11.u64 | 14;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x823d93e4
	goto loc_823D93E4;
loc_823D93B4:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// stw r30,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// cmplwi r4,0
	ctx.cr0.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq 0x823d93e0
	if (ctx.cr0.eq) goto loc_823D93E0;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mulli r5,r11,276
	ctx.r5.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(276));
	// bl 0x822f4110
	ctx.lr = 0x823D93D4;
	sub_822F4110(ctx, base);
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ed7b8
	ctx.lr = 0x823D93E0;
	sub_823ED7B8(ctx, base);
loc_823D93E0:
	// stw r29,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
loc_823D93E4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823DB638) {
	REX_FUNC_PROLOGUE();
	// lwz r11,112(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 112);
	// stw r4,272(r11)
	REX_STORE_U32(ctx.r11.u32 + 272, ctx.r4.u32);
	// lhz r11,140(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 140);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,140(r3)
	REX_STORE_U16(ctx.r3.u32 + 140, ctx.r11.u16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823DBB18) {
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
	// addi r11,r3,128
	ctx.r11.s64 = ctx.r3.s64 + 128;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x823dbb88
	if (ctx.cr6.lt) goto loc_823DBB88;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwz r3,76(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwimi r6,r5,12,14,19
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 12) & 0x3F000) | (ctx.r6.u64 & 0xFFFFFFFFFFFC0FFF);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// rlwinm r31,r4,20,0,11
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 20) & 0xFFF00000;
	// rlwinm r7,r7,23,0,8
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0xFF800000;
	// std r9,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, ctx.r9.u64);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// clrlwi r10,r10,10
	ctx.r10.u64 = ctx.r10.u32 & 0x3FFFFF;
	// or r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 | ctx.r31.u64;
	// or r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 | ctx.r7.u64;
	// rlwimi r11,r6,2,12,29
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFC) | (ctx.r11.u64 & 0xFFFFFFFFFFF00003);
	// rlwimi r10,r8,22,9,9
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 22) & 0x400000) | (ctx.r10.u64 & 0xFFFFFFFFFFBFFFFF);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x823db430
	ctx.lr = 0x823DBB88;
	sub_823DB430(ctx, base);
loc_823DBB88:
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

DEFINE_REX_FUNC(sub_823DDCF0) {
	REX_FUNC_PROLOGUE();
	// lwz r11,0(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lhz r11,4(r5)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r5.u32 + 4);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lhz r11,6(r5)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r5.u32 + 6);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// lhz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r5.u32 + 8);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// lwz r11,16(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// bne 0x823ddd28
	if (!ctx.cr0.eq) goto loc_823DDD28;
	// li r11,0
	ctx.r11.s64 = 0;
loc_823DDD28:
	// stw r11,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// lhz r11,6(r6)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r6.u32 + 6);
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// lhz r11,4(r6)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r6.u32 + 4);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// lhz r11,0(r6)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r6.u32 + 0);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// lhz r11,2(r6)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r6.u32 + 2);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// lhz r11,8(r6)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r6.u32 + 8);
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// lhz r11,10(r6)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r6.u32 + 10);
	// stw r11,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823E0A38) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x823E0A40;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,-29364
	ctx.r4.s64 = ctx.r11.s64 + -29364;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823df380
	ctx.lr = 0x823E0A5C;
	sub_823DF380(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r29,r11,-29428
	ctx.r29.s64 = ctx.r11.s64 + -29428;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823dfe48
	ctx.lr = 0x823E0A70;
	sub_823DFE48(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r28,r11,17544
	ctx.r28.s64 = ctx.r11.s64 + 17544;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823df380
	ctx.lr = 0x823E0A84;
	sub_823DF380(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r11,-29384
	ctx.r4.s64 = ctx.r11.s64 + -29384;
	// bl 0x823df380
	ctx.lr = 0x823E0A98;
	sub_823DF380(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823dfe48
	ctx.lr = 0x823E0AA4;
	sub_823DFE48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823df380
	ctx.lr = 0x823E0AB0;
	sub_823DF380(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-29396
	ctx.r4.s64 = ctx.r11.s64 + -29396;
	// bl 0x823df380
	ctx.lr = 0x823E0AC0;
	sub_823DF380(ctx, base);
	// lwz r5,4(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r4,r30,8
	ctx.r4.s64 = ctx.r30.s64 + 8;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823E0AD8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge 0x823e0af0
	if (!ctx.cr0.lt) goto loc_823E0AF0;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x823e0af0
	if (ctx.cr6.lt) goto loc_823E0AF0;
	// stw r3,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
loc_823E0AF0:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,23112
	ctx.r4.s64 = ctx.r11.s64 + 23112;
	// bl 0x823df380
	ctx.lr = 0x823E0B00;
	sub_823DF380(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823dfe48
	ctx.lr = 0x823E0B0C;
	sub_823DFE48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823df380
	ctx.lr = 0x823E0B18;
	sub_823DF380(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823E5B98) {
	REX_FUNC_PROLOGUE();
	PPCVRegister vTemp{};
	u32 ea{};
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// vspltisw v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_set1_epi32(int(0x0)));
	// addi r10,r4,16
	ctx.r10.s64 = ctx.r4.s64 + 16;
	// stw r11,-16(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-12(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r11,r11,-22400
	ctx.r11.s64 = ctx.r11.s64 + -22400;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r11,r11,-22240
	ctx.r11.s64 = ctx.r11.s64 + -22240;
	// lvx128 v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r11,r11,-22496
	ctx.r11.s64 = ctx.r11.s64 + -22496;
	// lvx128 v7,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,-16
	ctx.r11.s64 = ctx.r1.s64 + -16;
	// lvx128 v11,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// vperm v11,v11,v11,v0
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vupkd3d128 v0,v12,4
	vTemp.s32[3] = ctx.v12.s16[1] == -32768 ? 0x7FC00000 : 0x40400000 + ctx.v12.s16[1];
	vTemp.s32[2] = ctx.v12.s16[0] == -32768 ? 0x7FC00000 : 0x40400000 + ctx.v12.s16[0];
	vTemp.f32[1] = 0.0f;
	vTemp.f32[0] = 1.0f;
	ctx.v0 = vTemp;
	// addi r11,r11,-22512
	ctx.r11.s64 = ctx.r11.s64 + -22512;
	// vcfux v12,v11,0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v11.u32)));
	// vspltw v0,v0,3
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x0));
	// vmulfp128 v13,v12,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vperm v12,v13,v0,v7
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// stvx v12,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v7,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm v0,v13,v0,v7
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// stvx v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823EBD58) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3350
	ctx.lr = 0x823EBD60;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// addi r9,r5,2
	ctx.r9.s64 = ctx.r5.s64 + 2;
	// mr r22,r7
	ctx.r22.u64 = ctx.r7.u64;
	// mr r23,r8
	ctx.r23.u64 = ctx.r8.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r5,3
	ctx.r8.s64 = ctx.r5.s64 + 3;
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r5,4
	ctx.r7.s64 = ctx.r5.s64 + 4;
	// addi r5,r5,5
	ctx.r5.s64 = ctx.r5.s64 + 5;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// rlwinm r4,r8,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r6
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// rlwinm r3,r5,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r8,r11
	ctx.r31.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// lwzx r5,r4,r6
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + ctx.r6.u32);
	// add r27,r8,r11
	ctx.r27.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lwzx r9,r3,r6
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r6.u32);
	// add r26,r10,r11
	ctx.r26.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwzx r7,r7,r6
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// add r30,r5,r11
	ctx.r30.u64 = ctx.r5.u64 + ctx.r11.u64;
	// add r28,r9,r11
	ctx.r28.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r29,r7,r11
	ctx.r29.u64 = ctx.r7.u64 + ctx.r11.u64;
	// beq cr6,0x823ebdec
	if (ctx.cr6.eq) goto loc_823EBDEC;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823e9b48
	ctx.lr = 0x823EBDEC;
	sub_823E9B48(ctx, base);
loc_823EBDEC:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82477c88
	ctx.lr = 0x823EBE00;
	sub_82477C88(ctx, base);
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x823ebe1c
	if (ctx.cr6.eq) goto loc_823EBE1C;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x824779f0
	ctx.lr = 0x823EBE1C;
	sub_824779F0(ctx, base);
loc_823EBE1C:
	// addic. r11,r25,-4
	ctx.xer.ca = ctx.r25.u32 > 3;
	ctx.r11.s64 = ctx.r25.s64 + -4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r27,r27,8
	ctx.r27.s64 = ctx.r27.s64 + 8;
	// addi r26,r26,8
	ctx.r26.s64 = ctx.r26.s64 + 8;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// addi r28,r28,16
	ctx.r28.s64 = ctx.r28.s64 + 16;
	// ble 0x823ebed0
	if (!ctx.cr0.gt) goto loc_823EBED0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r25,r11,1
	ctx.r25.s64 = ctx.r11.s64 + 1;
loc_823EBE48:
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// beq cr6,0x823ebe64
	if (ctx.cr6.eq) goto loc_823EBE64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823e9b48
	ctx.lr = 0x823EBE64;
	sub_823E9B48(ctx, base);
loc_823EBE64:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82477c88
	ctx.lr = 0x823EBE78;
	sub_82477C88(ctx, base);
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x823ebe94
	if (ctx.cr6.eq) goto loc_823EBE94;
	// addi r6,r30,-8
	ctx.r6.s64 = ctx.r30.s64 + -8;
	// addi r5,r31,-8
	ctx.r5.s64 = ctx.r31.s64 + -8;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82477fb0
	ctx.lr = 0x823EBE94;
	sub_82477FB0(ctx, base);
loc_823EBE94:
	// cmpwi cr6,r22,0
	ctx.cr6.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// beq cr6,0x823ebeb0
	if (ctx.cr6.eq) goto loc_823EBEB0;
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x823ebeb0
	if (ctx.cr6.eq) goto loc_823EBEB0;
	// addi r4,r28,-8
	ctx.r4.s64 = ctx.r28.s64 + -8;
	// addi r3,r29,-8
	ctx.r3.s64 = ctx.r29.s64 + -8;
	// bl 0x82477960
	ctx.lr = 0x823EBEB0;
	sub_82477960(ctx, base);
loc_823EBEB0:
	// addic. r25,r25,-1
	ctx.xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r25.s32, 0, ctx.xer);
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// addi r28,r28,16
	ctx.r28.s64 = ctx.r28.s64 + 16;
	// addi r27,r27,16
	ctx.r27.s64 = ctx.r27.s64 + 16;
	// addi r26,r26,16
	ctx.r26.s64 = ctx.r26.s64 + 16;
	// bne 0x823ebe48
	if (!ctx.cr0.eq) goto loc_823EBE48;
loc_823EBED0:
	// cmpwi cr6,r23,0
	ctx.cr6.Compare<i32>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x823ebeec
	if (ctx.cr6.eq) goto loc_823EBEEC;
	// addi r6,r30,-8
	ctx.r6.s64 = ctx.r30.s64 + -8;
	// addi r5,r31,-8
	ctx.r5.s64 = ctx.r31.s64 + -8;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x824779f0
	ctx.lr = 0x823EBEEC;
	sub_824779F0(ctx, base);
loc_823EBEEC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x822f33a0
	__restgprlr_22(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823F3DB0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x823F3DB8;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm. r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x823f3de8
	if (!ctx.cr0.eq) goto loc_823F3DE8;
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x823f3de8
	if (!ctx.cr0.eq) goto loc_823F3DE8;
	// rlwinm. r11,r11,0,2,2
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823f3de8
	if (ctx.cr0.eq) goto loc_823F3DE8;
	// li r28,1
	ctx.r28.s64 = 1;
loc_823F3DE8:
	// lis r11,-32146
	ctx.r11.s64 = -2106720256;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r29,r11,9824
	ctx.r29.s64 = ctx.r11.s64 + 9824;
	// rlwinm r10,r10,8,24,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFC;
	// addi r11,r29,-600
	ctx.r11.s64 = ctx.r29.s64 + -600;
	// lwzx r4,r10,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x823f3260
	ctx.lr = 0x823F3E08;
	sub_823F3260(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r8,r11,26,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1;
	// rlwinm. r6,r11,17,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// bne 0x823f3e1c
	if (!ctx.cr0.eq) goto loc_823F3E1C;
	// rlwinm r8,r11,18,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
loc_823F3E1C:
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// clrlwi r4,r11,26
	ctx.r4.u64 = ctx.r11.u32 & 0x3F;
	// bne cr6,0x823f3e2c
	if (!ctx.cr6.eq) goto loc_823F3E2C;
	// rlwinm r4,r11,24,26,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x3F;
loc_823F3E2C:
	// rlwinm r10,r11,16,28,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xF;
	// rlwinm r9,r11,18,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	// rlwinm r7,r11,7,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x1;
	// rlwinm r5,r11,12,28,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823f3340
	ctx.lr = 0x823F3E44;
	sub_823F3340(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,336
	ctx.r4.s64 = ctx.r11.s64 + 336;
	// bl 0x823f2b50
	ctx.lr = 0x823F3E54;
	sub_823F2B50(ctx, base);
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lis r11,-32146
	ctx.r11.s64 = -2106720256;
	// rlwinm r7,r8,8,24,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFC;
	// addi r11,r11,9424
	ctx.r11.s64 = ctx.r11.s64 + 9424;
	// lwzx r11,r7,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// blt cr6,0x823f3f40
	if (ctx.cr6.lt) goto loc_823F3F40;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r9,r11,2,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	// rlwinm. r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// rlwinm r11,r11,3,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x1;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// addi r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 + 3;
	// beq 0x823f3e98
	if (ctx.cr0.eq) goto loc_823F3E98;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x823f3ebc
	goto loc_823F3EBC;
loc_823F3E98:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x823f3eac
	if (ctx.cr0.eq) goto loc_823F3EAC;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x823f3ebc
	goto loc_823F3EBC;
loc_823F3EAC:
	// rlwinm r11,r11,0,2,2
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000000;
	// subfic r11,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
loc_823F3EBC:
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm. r6,r10,0,2,2
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20000000;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// bne 0x823f3eec
	if (!ctx.cr0.eq) goto loc_823F3EEC;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x823f3eec
	if (ctx.cr6.eq) goto loc_823F3EEC;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r5,r11,8,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
	// bl 0x823f3990
	ctx.lr = 0x823F3EE8;
	sub_823F3990(ctx, base);
	// b 0x823f3f40
	goto loc_823F3F40;
loc_823F3EEC:
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x823f3f08
	if (ctx.cr6.eq) goto loc_823F3F08;
	// cmpwi cr6,r9,2
	ctx.cr6.Compare<i32>(ctx.r9.s32, 2, ctx.xer);
	// bne cr6,0x823f3f08
	if (!ctx.cr6.eq) goto loc_823F3F08;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r6,r11,2,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	// b 0x823f3f10
	goto loc_823F3F10;
loc_823F3F08:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r6,r11,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
loc_823F3F10:
	// lwzx r10,r7,r29
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r29.u32);
	// rlwinm r8,r8,25,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0x1;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// clrlwi r5,r4,24
	ctx.r5.u64 = ctx.r4.u32 & 0xFF;
	// rlwinm r9,r11,8,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// rlwinm r7,r11,3,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x1;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r4,r4,3,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0x1;
	// bl 0x823f36d8
	ctx.lr = 0x823F3F40;
	sub_823F36D8(ctx, base);
loc_823F3F40:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823FF5F8) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// bl 0x823ff2c0
	ctx.lr = 0x823FF624;
	sub_823FF2C0(ctx, base);
	// addi r11,r31,-12
	ctx.r11.s64 = ctx.r31.s64 + -12;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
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

DEFINE_REX_FUNC(sub_824038B8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,48(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 48);
	// lwz r10,48(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r11,r11,0,8,8
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82403948
	if (!ctx.cr0.eq) goto loc_82403948;
	// lwz r11,72(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 72);
	// lwz r10,72(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 72);
	// rlwinm r9,r11,8,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
	// rlwinm r8,r10,8,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x82403948
	if (!ctx.cr6.eq) goto loc_82403948;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8240392c
	if (ctx.cr6.eq) goto loc_8240392C;
	// xor r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r8,r8,0,6,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x2000000;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x82403948
	if (!ctx.cr0.eq) goto loc_82403948;
	// lwz r8,104(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// lwz r7,104(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 104);
	// cmplw cr6,r8,r7
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x82403948
	if (!ctx.cr6.eq) goto loc_82403948;
	// lwz r8,68(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 68);
	// lwz r7,68(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 68);
	// lwz r8,0(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r7,0(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// xor r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 ^ ctx.r7.u64;
	// rlwinm. r8,r8,0,7,18
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x1FFE000;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x82403948
	if (!ctx.cr0.eq) goto loc_82403948;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82403940
	if (!ctx.cr6.eq) goto loc_82403940;
loc_8240392C:
	// rlwinm. r9,r11,0,9,9
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x82403940
	if (ctx.cr0.eq) goto loc_82403940;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r11,r11,0,8,8
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82403948
	if (!ctx.cr0.eq) goto loc_82403948;
loc_82403940:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82403948:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82407DF0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x82407DF8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// not r10,r11
	ctx.r10.u64 = ~ctx.r11.u64;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82407e18
	if (!ctx.cr0.eq) goto loc_82407E18;
	// li r11,31
	ctx.r11.s64 = 31;
	// b 0x82407e24
	goto loc_82407E24;
loc_82407E18:
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
loc_82407E24:
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x82407e98
	if (!ctx.cr6.gt) goto loc_82407E98;
	// addi r11,r4,32
	ctx.r11.s64 = ctx.r4.s64 + 32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r29,r11,27,5,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x823ffdb0
	ctx.lr = 0x82407E44;
	sub_823FFDB0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r29,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// not r10,r11
	ctx.r10.u64 = ~ctx.r11.u64;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82407e8c
	if (ctx.cr0.eq) goto loc_82407E8C;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x822f4110
	ctx.lr = 0x82407E70;
	sub_822F4110(ctx, base);
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x823e77c8
	ctx.lr = 0x82407E88;
	sub_823E77C8(ctx, base);
	// b 0x82407e94
	goto loc_82407E94;
loc_82407E8C:
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_82407E94:
	// stw r30,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
loc_82407E98:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8240D978) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3358
	ctx.lr = 0x8240D980;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lis r24,0
	ctx.r24.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// ori r24,r24,65535
	ctx.r24.u64 = ctx.r24.u64 | 65535;
	// bl 0x824331d0
	ctx.lr = 0x8240D99C;
	sub_824331D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8240d230
	ctx.lr = 0x8240D9A8;
	sub_8240D230(ctx, base);
	// lwz r10,8(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// lwz r11,620(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 620);
	// rlwinm r27,r10,31,28,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0xF;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r26,r11,r10
	ctx.r26.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8240D9BC:
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8240dae8
	if (ctx.cr6.eq) goto loc_8240DAE8;
	// addi r10,r27,-1
	ctx.r10.s64 = ctx.r27.s64 + -1;
	// lwz r11,192(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 192);
	// li r30,0
	ctx.r30.s64 = 0;
	// andc r10,r27,r10
	ctx.r10.u64 = ctx.r27.u64 & ~ctx.r10.u64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// subfic r8,r10,31
	ctx.xer.ca = ctx.r10.u32 <= 31;
	ctx.r8.u64 = static_cast<u64>(31) - ctx.r10.u64;
	// clrlwi. r10,r11,29
	ctx.r10.u64 = ctx.r11.u32 & 0x7;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8240da0c
	if (ctx.cr0.eq) goto loc_8240DA0C;
	// rlwinm r9,r11,18,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0xFF;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8240D9EC:
	// srw r7,r9,r11
	ctx.r7.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r11.u8 & 0x3F));
	// clrlwi r7,r7,30
	ctx.r7.u64 = ctx.r7.u32 & 0x3;
	// cmplw cr6,r8,r7
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x8240da0c
	if (ctx.cr6.eq) goto loc_8240DA0C;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r30,r10
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8240d9ec
	if (ctx.cr6.lt) goto loc_8240D9EC;
loc_8240DA0C:
	// cmplw cr6,r30,r10
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x8240dad0
	if (!ctx.cr6.lt) goto loc_8240DAD0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824331d0
	ctx.lr = 0x8240DA1C;
	sub_824331D0(ctx, base);
	// lhz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// clrlwi r29,r11,29
	ctx.r29.u64 = ctx.r11.u32 & 0x7;
	// bl 0x824331d0
	ctx.lr = 0x8240DA30;
	sub_824331D0(ctx, base);
	// add r11,r3,r29
	ctx.r11.u64 = ctx.r3.u64 + ctx.r29.u64;
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8240daa4
	if (!ctx.cr6.lt) goto loc_8240DAA4;
	// rlwinm r29,r30,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
loc_8240DA40:
	// lwzx r10,r29,r26
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r26.u32);
	// rlwinm r9,r31,29,3,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 29) & 0x1FFFFFF8;
	// clrldi r11,r31,58
	ctx.r11.u64 = ctx.r31.u64 & 0x3F;
	// ldx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U64(ctx.r9.u32 + ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// sld r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r9.u64 << (ctx.r11.u8 & 0x7F));
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// cmpldi cr6,r11,0
	ctx.cr6.Compare<u64>(ctx.r11.u64, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x8240da6c
	if (!ctx.cr6.eq) goto loc_8240DA6C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8240DA6C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8240da98
	if (!ctx.cr0.eq) goto loc_8240DA98;
	// lhz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 12);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// clrlwi r30,r11,29
	ctx.r30.u64 = ctx.r11.u32 & 0x7;
	// bl 0x824331d0
	ctx.lr = 0x8240DA88;
	sub_824331D0(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8240da40
	if (ctx.cr6.lt) goto loc_8240DA40;
	// b 0x8240daa4
	goto loc_8240DAA4;
loc_8240DA98:
	// cmplw cr6,r31,r24
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r24.u32, ctx.xer);
	// bge cr6,0x8240daa4
	if (!ctx.cr6.lt) goto loc_8240DAA4;
	// mr r24,r31
	ctx.r24.u64 = ctx.r31.u64;
loc_8240DAA4:
	// lhz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 12);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// clrlwi r30,r11,29
	ctx.r30.u64 = ctx.r11.u32 & 0x7;
	// bl 0x824331d0
	ctx.lr = 0x8240DAB4;
	sub_824331D0(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8240dadc
	if (!ctx.cr6.lt) goto loc_8240DADC;
	// addi r11,r27,-1
	ctx.r11.s64 = ctx.r27.s64 + -1;
	// andc r11,r27,r11
	ctx.r11.u64 = ctx.r27.u64 & ~ctx.r11.u64;
	// subf r27,r11,r27
	ctx.r27.u64 = ctx.r27.u64 - ctx.r11.u64;
	// b 0x8240d9bc
	goto loc_8240D9BC;
loc_8240DAD0:
	// li r4,4800
	ctx.r4.s64 = 4800;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823e7828
	ctx.lr = 0x8240DADC;
	sub_823E7828(ctx, base);
loc_8240DADC:
	// li r4,4800
	ctx.r4.s64 = 4800;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823e7828
	ctx.lr = 0x8240DAE8;
	sub_823E7828(ctx, base);
loc_8240DAE8:
	// cmplwi cr6,r24,65535
	ctx.cr6.Compare<u32>(ctx.r24.u32, 65535, ctx.xer);
	// bne cr6,0x8240dafc
	if (!ctx.cr6.eq) goto loc_8240DAFC;
	// li r4,4800
	ctx.r4.s64 = 4800;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823e7828
	ctx.lr = 0x8240DAFC;
	sub_823E7828(ctx, base);
loc_8240DAFC:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x822f33a8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8241F3D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x8241F3D8;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x822f3efc
	ctx.lr = 0x8241F3E0;
	__savefpr_25(ctx, base);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// stw r29,452(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 452, ctx.r29.u32);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82421f8c
	if (!ctx.cr0.eq) goto loc_82421F8C;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82421f8c
	if (ctx.cr0.eq) goto loc_82421F8C;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfd f25,10456(r6)
	ctx.f25.u64 = REX_LOAD_U64(ctx.r6.u32 + 10456);
	// lfs f26,29756(r7)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 29756);
	ctx.f26.f64 = f64(temp.f32);
	// lfs f27,-26344(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -26344);
	ctx.f27.f64 = f64(temp.f32);
	// lfs f30,-31160(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -31160);
	ctx.f30.f64 = f64(temp.f32);
	// lfs f28,-13304(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -13304);
	ctx.f28.f64 = f64(temp.f32);
	// lfs f29,3200(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 3200);
	ctx.f29.f64 = f64(temp.f32);
loc_8241F434:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8241F438:
	// stb r11,96(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
loc_8241F43C:
	// lwz r29,452(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// li r14,0
	ctx.r14.s64 = 0;
	// mr r8,r14
	ctx.r8.u64 = ctx.r14.u64;
	// lwz r9,708(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 708);
	// stw r8,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r8.u32);
	// cmpwi cr6,r9,-1
	ctx.cr6.Compare<i32>(ctx.r9.s32, -1, ctx.xer);
	// beq cr6,0x8241f4d8
	if (ctx.cr6.eq) goto loc_8241F4D8;
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8241f4c4
	if (!ctx.cr0.eq) goto loc_8241F4C4;
	// mr. r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8241f4c4
	if (ctx.cr0.eq) goto loc_8241F4C4;
loc_8241F470:
	// lwz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm. r7,r11,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x8241f4a8
	if (ctx.cr0.eq) goto loc_8241F4A8;
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x8241f494
	if (ctx.cr6.lt) goto loc_8241F494;
	// cmplwi cr6,r11,101
	ctx.cr6.Compare<u32>(ctx.r11.u32, 101, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x8241f498
	if (!ctx.cr6.gt) goto loc_8241F498;
loc_8241F494:
	// mr r11,r14
	ctx.r11.u64 = ctx.r14.u64;
loc_8241F498:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241f4a8
	if (ctx.cr0.eq) goto loc_8241F4A8;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// stw r8,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r8.u32);
loc_8241F4A8:
	// rlwinm r11,r10,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8241f4c4
	if (!ctx.cr0.eq) goto loc_8241F4C4;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8241f470
	if (!ctx.cr6.eq) goto loc_8241F470;
loc_8241F4C4:
	// cmplw cr6,r8,r9
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x8241f4d8
	if (!ctx.cr6.gt) goto loc_8241F4D8;
	// li r4,3586
	ctx.r4.s64 = 3586;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823e7730
	ctx.lr = 0x8241F4D8;
	sub_823E7730(ctx, base);
loc_8241F4D8:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// stw r14,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r14.u32);
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8241f4f0
	if (!ctx.cr0.eq) goto loc_8241F4F0;
	// mr r14,r11
	ctx.r14.u64 = ctx.r11.u64;
loc_8241F4F0:
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// beq cr6,0x82421f6c
	if (ctx.cr6.eq) goto loc_82421F6C;
	// lbz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8241f520
	if (ctx.cr0.eq) goto loc_8241F520;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x8241eff8
	ctx.lr = 0x8241F510;
	sub_8241EFF8(ctx, base);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x823ff860
	ctx.lr = 0x8241F518;
	sub_823FF860(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82420fc4
	if (!ctx.cr0.eq) goto loc_82420FC4;
loc_8241F520:
	// lwz r31,8(r14)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm r11,r31,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 25) & 0x7F;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x824203dc
	if (ctx.cr6.eq) goto loc_824203DC;
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x8241f650
	if (ctx.cr6.eq) goto loc_8241F650;
	// cmpwi cr6,r11,54
	ctx.cr6.Compare<i32>(ctx.r11.s32, 54, ctx.xer);
	// beq cr6,0x8241f608
	if (ctx.cr6.eq) goto loc_8241F608;
	// cmpwi cr6,r11,103
	ctx.cr6.Compare<i32>(ctx.r11.s32, 103, ctx.xer);
	// bne cr6,0x8241f5c0
	if (!ctx.cr6.eq) goto loc_8241F5C0;
	// li r11,3
	ctx.r11.s64 = 3;
	// rlwimi r31,r11,9,18,24
	ctx.r31.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x3F80) | (ctx.r31.u64 & 0xFFFFFFFFFFFFC07F);
	// stw r31,8(r14)
	REX_STORE_U32(ctx.r14.u32 + 8, ctx.r31.u32);
	// lwz r27,44(r14)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r14.u32 + 44);
	// lwz r26,48(r14)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r14.u32 + 48);
	// lwz r31,40(r14)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r14.u32 + 40);
	// lwz r11,12(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// stw r11,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// lwz r10,12(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 12);
	// stw r10,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,119
	ctx.cr6.Compare<u32>(ctx.r11.u32, 119, ctx.xer);
	// beq cr6,0x8241f58c
	if (ctx.cr6.eq) goto loc_8241F58C;
	// cmplwi cr6,r11,118
	ctx.cr6.Compare<u32>(ctx.r11.u32, 118, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8241f590
	if (!ctx.cr6.eq) goto loc_8241F590;
loc_8241F58C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8241F590:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420fd4
	if (ctx.cr0.eq) goto loc_82420FD4;
	// lwz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,119
	ctx.cr6.Compare<u32>(ctx.r11.u32, 119, ctx.xer);
	// beq cr6,0x8241f5b4
	if (ctx.cr6.eq) goto loc_8241F5B4;
	// cmplwi cr6,r11,118
	ctx.cr6.Compare<u32>(ctx.r11.u32, 118, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8241f5b8
	if (!ctx.cr6.eq) goto loc_8241F5B8;
loc_8241F5B4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8241F5B8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420fd4
	if (ctx.cr0.eq) goto loc_82420FD4;
loc_8241F5C0:
	// lwz r11,124(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82420f98
	if (ctx.cr6.eq) goto loc_82420F98;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// clrlwi. r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne 0x8241f5e4
	if (!ctx.cr0.eq) goto loc_8241F5E4;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_8241F5E4:
	// cmplw cr6,r14,r11
	ctx.cr6.Compare<u32>(ctx.r14.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82420f80
	if (!ctx.cr6.eq) goto loc_82420F80;
loc_8241F5EC:
	// rlwinm r11,r14,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r14.u32 | (ctx.r14.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r14,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r14.u32);
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
loc_8241F5F8:
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82420fbc
	if (ctx.cr0.eq) goto loc_82420FBC;
	// li r14,0
	ctx.r14.s64 = 0;
	// b 0x82420f90
	goto loc_82420F90;
loc_8241F608:
	// lwz r11,40(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 40);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r10,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// xor r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// rlwinm. r9,r9,0,25,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x60;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x8241f5c0
	if (!ctx.cr0.eq) goto loc_8241F5C0;
	// lwz r30,12(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r9,r9,0,18,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r9,1408
	ctx.cr6.Compare<u32>(ctx.r9.u32, 1408, ctx.xer);
	// bne cr6,0x8241f5c0
	if (!ctx.cr6.eq) goto loc_8241F5C0;
	// clrlwi. r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8241f5c0
	if (!ctx.cr0.eq) goto loc_8241F5C0;
	// lwz r9,40(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// rotlwi r8,r30,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lwz r10,12(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// b 0x824212c0
	goto loc_824212C0;
loc_8241F650:
	// lwz r16,40(r14)
	ctx.r16.u64 = REX_LOAD_U32(ctx.r14.u32 + 40);
	// lwz r26,44(r14)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r14.u32 + 44);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x823ff198
	ctx.lr = 0x8241F664;
	sub_823FF198(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241f5c0
	if (ctx.cr0.eq) goto loc_8241F5C0;
	// lwz r15,12(r16)
	ctx.r15.u64 = REX_LOAD_U32(ctx.r16.u32 + 12);
	// lwz r9,8(r15)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r15.u32 + 8);
	// rlwinm. r11,r9,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8241f5c0
	if (!ctx.cr0.eq) goto loc_8241F5C0;
	// rlwinm r10,r9,25,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// blt cr6,0x8241f69c
	if (ctx.cr6.lt) goto loc_8241F69C;
	// cmplwi cr6,r10,81
	ctx.cr6.Compare<u32>(ctx.r10.u32, 81, ctx.xer);
	// bgt cr6,0x8241f69c
	if (ctx.cr6.gt) goto loc_8241F69C;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r27,0
	ctx.r27.s64 = 0;
	// b 0x8241f6a4
	goto loc_8241F6A4;
loc_8241F69C:
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_8241F6A4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8241fe30
	if (!ctx.cr0.eq) goto loc_8241FE30;
	// addi r11,r10,-105
	ctx.r11.s64 = ctx.r10.s64 + -105;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241fc48
	if (ctx.cr0.eq) goto loc_8241FC48;
	// rlwinm. r11,r31,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241fc48
	if (ctx.cr0.eq) goto loc_8241FC48;
	// clrlwi. r11,r31,31
	ctx.r11.u64 = ctx.r31.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8241fc48
	if (!ctx.cr0.eq) goto loc_8241FC48;
	// rlwinm. r11,r31,7,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8241fc48
	if (!ctx.cr0.eq) goto loc_8241FC48;
	// lwz r10,4(r15)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r15.u32 + 4);
loc_8241F6D8:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8241f70c
	if (ctx.cr6.eq) goto loc_8241F70C;
	// lwz r11,16(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// subf r9,r27,r11
	ctx.r9.u64 = ctx.r11.u64 - ctx.r27.u64;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x8241f704
	if (ctx.cr0.eq) goto loc_8241F704;
	// cmplw cr6,r11,r14
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r14.u32, ctx.xer);
	// bne cr6,0x8241f5c0
	if (!ctx.cr6.eq) goto loc_8241F5C0;
loc_8241F704:
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x8241f6d8
	goto loc_8241F6D8;
loc_8241F70C:
	// lwz r11,52(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 52);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8241f724
	if (ctx.cr0.eq) goto loc_8241F724;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8241f5c0
	if (!ctx.cr0.eq) goto loc_8241F5C0;
loc_8241F724:
	// lwz r11,0(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 0);
	// mr r18,r11
	ctx.r18.u64 = ctx.r11.u64;
loc_8241F72C:
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// beq cr6,0x8241f76c
	if (ctx.cr6.eq) goto loc_8241F76C;
	// lwz r9,0(r18)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r18.u32 + 0);
	// rlwinm. r10,r9,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8241f74c
	if (ctx.cr0.eq) goto loc_8241F74C;
	// rlwinm. r10,r9,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq 0x8241f750
	if (ctx.cr0.eq) goto loc_8241F750;
loc_8241F74C:
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
loc_8241F750:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8241f764
	if (ctx.cr0.eq) goto loc_8241F764;
	// rlwinm r10,r9,0,7,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1FFE000;
	// cmplwi cr6,r10,40960
	ctx.cr6.Compare<u32>(ctx.r10.u32, 40960, ctx.xer);
	// beq cr6,0x8241f76c
	if (ctx.cr6.eq) goto loc_8241F76C;
loc_8241F764:
	// lwz r18,4(r18)
	ctx.r18.u64 = REX_LOAD_U32(ctx.r18.u32 + 4);
	// b 0x8241f72c
	goto loc_8241F72C;
loc_8241F76C:
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r17,88(r10)
	ctx.r17.u64 = REX_LOAD_U32(ctx.r10.u32 + 88);
	// cmplwi r17,0
	ctx.cr0.Compare<u32>(ctx.r17.u32, 0, ctx.xer);
	// beq 0x8241f7b0
	if (ctx.cr0.eq) goto loc_8241F7B0;
loc_8241F77C:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8241f7a0
	if (ctx.cr6.eq) goto loc_8241F7A0;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r10,r17
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r17.u32, ctx.xer);
	// beq cr6,0x8241f798
	if (ctx.cr6.eq) goto loc_8241F798;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8241f77c
	goto loc_8241F77C;
loc_8241F798:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8241f7a4
	goto loc_8241F7A4;
loc_8241F7A0:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_8241F7A4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8241f7b0
	if (!ctx.cr0.eq) goto loc_8241F7B0;
	// mr r17,r27
	ctx.r17.u64 = ctx.r27.u64;
loc_8241F7B0:
	// lwz r19,4(r14)
	ctx.r19.u64 = REX_LOAD_U32(ctx.r14.u32 + 4);
loc_8241F7B4:
	// cmplwi cr6,r19,0
	ctx.cr6.Compare<u32>(ctx.r19.u32, 0, ctx.xer);
	// beq cr6,0x8241f7fc
	if (ctx.cr6.eq) goto loc_8241F7FC;
	// lwz r11,16(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 16);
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
	// beq 0x8241f7f4
	if (ctx.cr0.eq) goto loc_8241F7F4;
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// rlwinm r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x8241f7fc
	if (!ctx.cr0.eq) goto loc_8241F7FC;
loc_8241F7F4:
	// lwz r19,8(r19)
	ctx.r19.u64 = REX_LOAD_U32(ctx.r19.u32 + 8);
	// b 0x8241f7b4
	goto loc_8241F7B4;
loc_8241F7FC:
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// mr r22,r27
	ctx.r22.u64 = ctx.r27.u64;
	// lwz r10,0(r19)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// mr r23,r27
	ctx.r23.u64 = ctx.r27.u64;
	// rlwinm r21,r11,27,24,31
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// rlwinm r20,r10,19,20,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 19) & 0xFFF;
	// rlwinm. r26,r11,7,29,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	ctx.cr0.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// beq 0x8241fb18
	if (ctx.cr0.eq) goto loc_8241FB18;
	// li r24,0
	ctx.r24.s64 = 0;
	// li r25,0
	ctx.r25.s64 = 0;
	// b 0x8241f82c
	goto loc_8241F82C;
loc_8241F828:
	// lwz r29,452(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
loc_8241F82C:
	// srw r11,r21,r24
	ctx.r11.u64 = ctx.r24.u8 & 0x20 ? 0 : (ctx.r21.u32 >> (ctx.r24.u8 & 0x3F));
	// li r10,1
	ctx.r10.s64 = 1;
	// clrlwi r6,r11,30
	ctx.r6.u64 = ctx.r11.u32 & 0x3;
	// addi r11,r6,10
	ctx.r11.s64 = ctx.r6.s64 + 10;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r15
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r15.u32);
	// lwz r28,12(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// slw r10,r10,r6
	ctx.r10.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r6.u8 & 0x3F));
	// or r22,r10,r22
	ctx.r22.u64 = ctx.r10.u64 | ctx.r22.u64;
	// lwz r10,8(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// rlwinm r11,r10,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x7F;
	// addi r9,r11,-106
	ctx.r9.s64 = ctx.r11.s64 + -106;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm. r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x8241fb18
	if (!ctx.cr0.eq) goto loc_8241FB18;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x8241f87c
	if (ctx.cr6.lt) goto loc_8241F87C;
	// cmplwi cr6,r11,101
	ctx.cr6.Compare<u32>(ctx.r11.u32, 101, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x8241f880
	if (!ctx.cr6.gt) goto loc_8241F880;
loc_8241F87C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8241F880:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241fb18
	if (ctx.cr0.eq) goto loc_8241FB18;
	// rlwinm. r11,r10,7,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8241fb18
	if (!ctx.cr0.eq) goto loc_8241FB18;
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
loc_8241F894:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8241f8c8
	if (ctx.cr6.eq) goto loc_8241F8C8;
	// lwz r11,16(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// addi r9,r11,0
	ctx.r9.s64 = ctx.r11.s64 + 0;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x8241f8c0
	if (ctx.cr0.eq) goto loc_8241F8C0;
	// cmplw cr6,r11,r15
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r15.u32, ctx.xer);
	// bne cr6,0x8241fb18
	if (!ctx.cr6.eq) goto loc_8241FB18;
loc_8241F8C0:
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x8241f894
	goto loc_8241F894;
loc_8241F8C8:
	// lwz r7,4(r15)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r15.u32 + 4);
loc_8241F8CC:
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8241f964
	if (ctx.cr6.eq) goto loc_8241F964;
	// lwz r10,16(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 16);
	// addi r11,r10,0
	ctx.r11.s64 = ctx.r10.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8241f954
	if (ctx.cr0.eq) goto loc_8241F954;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r8,r11,7,29,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// cntlzw r9,r8
	ctx.r9.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x8241f954
	if (ctx.cr0.eq) goto loc_8241F954;
	// cmplw cr6,r10,r14
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r14.u32, ctx.xer);
	// beq cr6,0x8241f954
	if (ctx.cr6.eq) goto loc_8241F954;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8241f948
	if (ctx.cr6.eq) goto loc_8241F948;
	// rlwinm r9,r11,27,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8241F928:
	// srw r5,r9,r11
	ctx.r5.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r11.u8 & 0x3F));
	// clrlwi r5,r5,30
	ctx.r5.u64 = ctx.r5.u32 & 0x3;
	// cmpw cr6,r6,r5
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x8241f95c
	if (ctx.cr6.eq) goto loc_8241F95C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r8
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x8241f928
	if (ctx.cr6.lt) goto loc_8241F928;
loc_8241F948:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8241F94C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8241fb18
	if (!ctx.cr0.eq) goto loc_8241FB18;
loc_8241F954:
	// lwz r7,8(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// b 0x8241f8cc
	goto loc_8241F8CC;
loc_8241F95C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8241f94c
	goto loc_8241F94C;
loc_8241F964:
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// beq cr6,0x8241f988
	if (ctx.cr6.eq) goto loc_8241F988;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r4,12(r18)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r18.u32 + 12);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8249cc68
	ctx.lr = 0x8241F980;
	sub_8249CC68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241fb18
	if (ctx.cr0.eq) goto loc_8241FB18;
loc_8241F988:
	// cmplwi cr6,r17,0
	ctx.cr6.Compare<u32>(ctx.r17.u32, 0, ctx.xer);
	// beq cr6,0x8241f9ac
	if (ctx.cr6.eq) goto loc_8241F9AC;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8249cc68
	ctx.lr = 0x8241F9A4;
	sub_8249CC68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241fb18
	if (ctx.cr0.eq) goto loc_8241FB18;
loc_8241F9AC:
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// clrlwi. r30,r11,27
	ctx.r30.u64 = ctx.r11.u32 & 0x1F;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq 0x8241fa30
	if (ctx.cr0.eq) goto loc_8241FA30;
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,384
	ctx.cr6.Compare<u32>(ctx.r11.u32, 384, ctx.xer);
	// bne cr6,0x8241fb18
	if (!ctx.cr6.eq) goto loc_8241FB18;
	// lwz r31,40(r28)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r28.u32 + 40);
	// lwz r4,44(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 44);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ff198
	ctx.lr = 0x8241F9D8;
	sub_823FF198(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241fb18
	if (ctx.cr0.eq) goto loc_8241FB18;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm. r10,r11,0,27,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x18;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8241fa00
	if (ctx.cr0.eq) goto loc_8241FA00;
	// rlwinm. r10,r30,0,27,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x18;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8241fa00
	if (ctx.cr0.eq) goto loc_8241FA00;
loc_8241F9F8:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8241fa28
	goto loc_8241FA28;
loc_8241FA00:
	// rlwinm. r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8241fa10
	if (ctx.cr0.eq) goto loc_8241FA10;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = ctx.r30.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8241f9f8
	if (!ctx.cr0.eq) goto loc_8241F9F8;
loc_8241FA10:
	// rlwinm. r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241fa24
	if (ctx.cr0.eq) goto loc_8241FA24;
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne 0x8241fa28
	if (!ctx.cr0.eq) goto loc_8241FA28;
loc_8241FA24:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8241FA28:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241fb18
	if (ctx.cr0.eq) goto loc_8241FB18;
loc_8241FA30:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// clrlwi r10,r20,28
	ctx.r10.u64 = ctx.r20.u32 & 0xF;
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
loc_8241FA50:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8241fac8
	if (ctx.cr6.eq) goto loc_8241FAC8;
	// srw r8,r21,r6
	ctx.r8.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r21.u32 >> (ctx.r6.u8 & 0x3F));
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// clrlwi r8,r8,30
	ctx.r8.u64 = ctx.r8.u32 & 0x3;
	// andc r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 & ~ctx.r9.u64;
	// addi r8,r8,10
	ctx.r8.s64 = ctx.r8.s64 + 10;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r15
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r15.u32);
	// lwz r5,12(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// cmplw cr6,r5,r28
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r28.u32, ctx.xer);
	// bne cr6,0x8241fab8
	if (!ctx.cr6.eq) goto loc_8241FAB8;
	// or r29,r9,r29
	ctx.r29.u64 = ctx.r9.u64 | ctx.r29.u64;
	// lwz r8,0(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// li r9,3
	ctx.r9.s64 = 3;
	// rlwinm r8,r8,27,30,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x3;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r7,r27
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r27.u32, ctx.xer);
	// slw r9,r9,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// slw r8,r8,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r11.u8 & 0x3F));
	// andc r9,r30,r9
	ctx.r9.u64 = ctx.r30.u64 & ~ctx.r9.u64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// or r30,r8,r9
	ctx.r30.u64 = ctx.r8.u64 | ctx.r9.u64;
	// bge cr6,0x8241fab8
	if (!ctx.cr6.lt) goto loc_8241FAB8;
	// addi r23,r23,-1
	ctx.r23.s64 = ctx.r23.s64 + -1;
loc_8241FAB8:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// cmplw cr6,r7,r26
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r26.u32, ctx.xer);
	// blt cr6,0x8241fa50
	if (ctx.cr6.lt) goto loc_8241FA50;
loc_8241FAC8:
	// cmplw cr6,r7,r26
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r26.u32, ctx.xer);
	// blt cr6,0x8241fb14
	if (ctx.cr6.lt) goto loc_8241FB14;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824944a0
	ctx.lr = 0x8241FAE0;
	sub_824944A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241fb14
	if (ctx.cr0.eq) goto loc_8241FB14;
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// addi r9,r1,208
	ctx.r9.s64 = ctx.r1.s64 + 208;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r24,r24,2
	ctx.r24.s64 = ctx.r24.s64 + 2;
	// stwx r30,r25,r11
	REX_STORE_U32(ctx.r25.u32 + ctx.r11.u32, ctx.r30.u32);
	// cmplw cr6,r27,r26
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r26.u32, ctx.xer);
	// stwx r31,r25,r10
	REX_STORE_U32(ctx.r25.u32 + ctx.r10.u32, ctx.r31.u32);
	// stwx r29,r25,r9
	REX_STORE_U32(ctx.r25.u32 + ctx.r9.u32, ctx.r29.u32);
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// blt cr6,0x8241f828
	if (ctx.cr6.lt) goto loc_8241F828;
loc_8241FB14:
	// lwz r29,452(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
loc_8241FB18:
	// cmplw cr6,r27,r26
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r26.u32, ctx.xer);
	// bne cr6,0x8241f5c0
	if (!ctx.cr6.eq) goto loc_8241F5C0;
	// lwz r11,8(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 8);
	// rlwinm r11,r11,31,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0xF;
	// cmplw cr6,r22,r11
	ctx.cr6.Compare<u32>(ctx.r22.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8241f5c0
	if (!ctx.cr6.eq) goto loc_8241F5C0;
	// lwz r11,136(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r10,708(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 708);
	// add r11,r23,r11
	ctx.r11.u64 = ctx.r23.u64 + ctx.r11.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x8241f5c0
	if (ctx.cr6.gt) goto loc_8241F5C0;
	// lwz r25,452(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x824214d4
	if (ctx.cr6.eq) goto loc_824214D4;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8241FB5C:
	// srw r11,r21,r27
	ctx.r11.u64 = ctx.r27.u8 & 0x20 ? 0 : (ctx.r21.u32 >> (ctx.r27.u8 & 0x3F));
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// addi r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 + 10;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r15
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r15.u32);
	// lwz r30,12(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824214c4
	if (!ctx.cr0.eq) goto loc_824214C4;
	// addi r11,r1,176
	ctx.r11.s64 = ctx.r1.s64 + 176;
	// addi r10,r1,192
	ctx.r10.s64 = ctx.r1.s64 + 192;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r28,r29,r11
	ctx.r28.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// lwzx r5,r29,r10
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82494570
	ctx.lr = 0x8241FB9C;
	sub_82494570(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// beq cr6,0x8241fbd8
	if (ctx.cr6.eq) goto loc_8241FBD8;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r4,12(r18)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r18.u32 + 12);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8249e528
	ctx.lr = 0x8241FBBC;
	sub_8249E528(ctx, base);
	// cmplwi cr6,r17,0
	ctx.cr6.Compare<u32>(ctx.r17.u32, 0, ctx.xer);
	// beq cr6,0x8241fc0c
	if (ctx.cr6.eq) goto loc_8241FC0C;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r4,12(r18)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r18.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82418e90
	ctx.lr = 0x8241FBD4;
	sub_82418E90(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_8241FBD8:
	// cmplwi cr6,r17,0
	ctx.cr6.Compare<u32>(ctx.r17.u32, 0, ctx.xer);
	// beq cr6,0x8241fc0c
	if (ctx.cr6.eq) goto loc_8241FC0C;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8249e528
	ctx.lr = 0x8241FBF4;
	sub_8249E528(ctx, base);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8241fc0c
	if (ctx.cr6.eq) goto loc_8241FC0C;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824197e0
	ctx.lr = 0x8241FC0C;
	sub_824197E0(ctx, base);
loc_8241FC0C:
	// lwz r31,0(r14)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r14.u32 + 0);
loc_8241FC10:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x824213b8
	if (ctx.cr6.eq) goto loc_824213B8;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x8241fc40
	if (!ctx.cr0.eq) goto loc_8241FC40;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82418e20
	ctx.lr = 0x8241FC40;
	sub_82418E20(ctx, base);
loc_8241FC40:
	// lwz r31,4(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x8241fc10
	goto loc_8241FC10;
loc_8241FC48:
	// addi r11,r10,-119
	ctx.r11.s64 = ctx.r10.s64 + -119;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241f5c0
	if (ctx.cr0.eq) goto loc_8241F5C0;
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r4,r11,27,30,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x3;
	// bl 0x82494118
	ctx.lr = 0x8241FC6C;
	sub_82494118(ctx, base);
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fcmpu cr6,f31,f29
	ctx.cr6.Compare(ctx.f31.f64, ctx.f29.f64);
	// bne cr6,0x8241fd20
	if (!ctx.cr6.eq) goto loc_8241FD20;
	// lwz r31,4(r14)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r14.u32 + 4);
loc_8241FC7C:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8241fd20
	if (ctx.cr6.eq) goto loc_8241FD20;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// subf r11,r27,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r27.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8241fd14
	if (ctx.cr0.eq) goto loc_8241FD14;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r11,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x8241fd14
	if (ctx.cr0.eq) goto loc_8241FD14;
	// not r10,r11
	ctx.r10.u64 = ~ctx.r11.u64;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8241fd1c
	if (ctx.cr0.eq) goto loc_8241FD1C;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// li r10,4
	ctx.r10.s64 = 4;
	// rlwinm. r9,r11,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x8241fcdc
	if (ctx.cr0.eq) goto loc_8241FCDC;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
loc_8241FCDC:
	// and r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm. r9,r9,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x8241fcf0
	if (ctx.cr0.eq) goto loc_8241FCF0;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
loc_8241FCF0:
	// clrlwi. r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x8241fd04
	if (ctx.cr0.eq) goto loc_8241FD04;
	// rlwinm. r9,r11,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x8241fd04
	if (ctx.cr0.eq) goto loc_8241FD04;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
loc_8241FD04:
	// or r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 | ctx.r11.u64;
	// bl 0x8241ed00
	ctx.lr = 0x8241FD0C;
	sub_8241ED00(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241fd1c
	if (ctx.cr0.eq) goto loc_8241FD1C;
loc_8241FD14:
	// lwz r31,8(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// b 0x8241fc7c
	goto loc_8241FC7C;
loc_8241FD1C:
	// fmr f31,f28
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f28.f64;
loc_8241FD20:
	// fcmpu cr6,f31,f30
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f31.f64, ctx.f30.f64);
	// beq cr6,0x8241fd5c
	if (ctx.cr6.eq) goto loc_8241FD5C;
	// lwz r11,44(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 44);
	// lis r10,-1
	ctx.r10.s64 = -65536;
	// rlwinm r11,r11,0,0,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFF0000;
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8241f5c0
	if (ctx.cr0.eq) goto loc_8241F5C0;
	// fcmpu cr6,f31,f27
	ctx.cr6.Compare(ctx.f31.f64, ctx.f27.f64);
	// beq cr6,0x8241fd5c
	if (ctx.cr6.eq) goto loc_8241FD5C;
	// fcmpu cr6,f31,f29
	ctx.cr6.Compare(ctx.f31.f64, ctx.f29.f64);
	// bne cr6,0x8241f5c0
	if (!ctx.cr6.eq) goto loc_8241F5C0;
loc_8241FD5C:
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// li r29,1
	ctx.r29.s64 = 1;
	// rlwinm r30,r11,7,29,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// cmplwi cr6,r30,1
	ctx.cr6.Compare<u32>(ctx.r30.u32, 1, ctx.xer);
	// ble cr6,0x8241fda8
	if (!ctx.cr6.gt) goto loc_8241FDA8;
	// li r31,2
	ctx.r31.s64 = 2;
loc_8241FD74:
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// rlwinm r10,r11,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// srw r11,r10,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r31.u8 & 0x3F));
	// clrlwi r4,r11,30
	ctx.r4.u64 = ctx.r11.u32 & 0x3;
	// bl 0x82494118
	ctx.lr = 0x8241FD90;
	sub_82494118(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f1.f64, ctx.f31.f64);
	// bne cr6,0x8241fda8
	if (!ctx.cr6.eq) goto loc_8241FDA8;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// cmplw cr6,r29,r30
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r30.u32, ctx.xer);
	// blt cr6,0x8241fd74
	if (ctx.cr6.lt) goto loc_8241FD74;
loc_8241FDA8:
	// cmplw cr6,r29,r30
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x8241f5c0
	if (!ctx.cr6.eq) goto loc_8241F5C0;
	// lwz r25,84(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r26,452(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,114
	ctx.r6.s64 = 114;
	// addi r5,r25,16
	ctx.r5.s64 = ctx.r25.s64 + 16;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82496ed0
	ctx.lr = 0x8241FDD4;
	sub_82496ED0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// fcmpu cr6,f31,f25
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f31.f64, ctx.f25.f64);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bne cr6,0x82421510
	if (!ctx.cr6.eq) goto loc_82421510;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8240d658
	ctx.lr = 0x8241FDEC;
	sub_8240D658(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r11,r30,25,4,6
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 25) & 0xE000000) | (ctx.r11.u64 & 0xFFFFFFFFF1FFFFFF);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8240d048
	ctx.lr = 0x8241FE04;
	sub_8240D048(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// rlwinm r11,r11,0,27,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8241f0b8
	ctx.lr = 0x8241FE28;
	sub_8241F0B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x824215c8
	goto loc_824215C8;
loc_8241FE30:
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// clrlwi r25,r11,27
	ctx.r25.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm. r10,r25,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0x8;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8241f5c0
	if (!ctx.cr0.eq) goto loc_8241F5C0;
	// rlwinm. r10,r31,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82420150
	if (ctx.cr0.eq) goto loc_82420150;
	// rlwinm. r11,r9,7,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8241f5c0
	if (!ctx.cr0.eq) goto loc_8241F5C0;
	// rlwinm. r11,r25,0,27,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0x1E;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8241f5c0
	if (!ctx.cr0.eq) goto loc_8241F5C0;
	// clrlwi. r11,r31,31
	ctx.r11.u64 = ctx.r31.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241fe94
	if (ctx.cr0.eq) goto loc_8241FE94;
	// rlwinm. r11,r25,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241fe70
	if (ctx.cr0.eq) goto loc_8241FE70;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x8241fe7c
	goto loc_8241FE7C;
loc_8241FE70:
	// not r11,r25
	ctx.r11.u64 = ~ctx.r25.u64;
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_8241FE7C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241f5c0
	if (ctx.cr0.eq) goto loc_8241F5C0;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x8241ebc8
	ctx.lr = 0x8241FE8C;
	sub_8241EBC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241f5c0
	if (ctx.cr0.eq) goto loc_8241F5C0;
loc_8241FE94:
	// lwz r31,4(r15)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r15.u32 + 4);
loc_8241FE98:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8241ff14
	if (ctx.cr6.eq) goto loc_8241FF14;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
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
	// beq 0x8241fee8
	if (ctx.cr0.eq) goto loc_8241FEE8;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8241fee8
	if (ctx.cr0.eq) goto loc_8241FEE8;
	// cmplw cr6,r31,r16
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r16.u32, ctx.xer);
	// beq cr6,0x8241fee8
	if (ctx.cr6.eq) goto loc_8241FEE8;
	// cmplw cr6,r31,r26
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r26.u32, ctx.xer);
	// bne cr6,0x8241fef0
	if (!ctx.cr6.eq) goto loc_8241FEF0;
loc_8241FEE8:
	// lwz r31,8(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// b 0x8241fe98
	goto loc_8241FE98;
loc_8241FEF0:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82418950
	ctx.lr = 0x8241FEF8;
	sub_82418950(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241f5c0
	if (ctx.cr0.eq) goto loc_8241F5C0;
	// lwz r11,8(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 8);
	// lis r10,16
	ctx.r10.s64 = 1048576;
	// rlwinm r11,r11,0,10,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x380000;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x8241f5c0
	if (ctx.cr6.gt) goto loc_8241F5C0;
loc_8241FF14:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8249e340
	ctx.lr = 0x8241FF2C;
	sub_8249E340(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241f5c0
	if (ctx.cr0.eq) goto loc_8241F5C0;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x824200a8
	if (ctx.cr6.eq) goto loc_824200A8;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82497300
	ctx.lr = 0x8241FF48;
	sub_82497300(ctx, base);
	// lwz r30,0(r15)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r15.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_8241FF50:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8241ffd4
	if (ctx.cr6.eq) goto loc_8241FFD4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r5,12(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r3,452(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// bl 0x82406ca8
	ctx.lr = 0x8241FF68;
	sub_82406CA8(ctx, base);
	// lwz r11,8(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 8);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// rlwinm r10,r11,13,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r15,40
	ctx.r11.s64 = ctx.r15.s64 + 40;
loc_8241FF7C:
	// cmplw cr6,r29,r10
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x8241ffbc
	if (!ctx.cr6.lt) goto loc_8241FFBC;
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r28,r30
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x8241ff9c
	if (ctx.cr6.eq) goto loc_8241FF9C;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x8241ff7c
	goto loc_8241FF7C;
loc_8241FF9C:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x8241FFA8;
	sub_82418E20(ctx, base);
	// addi r11,r29,10
	ctx.r11.s64 = ctx.r29.s64 + 10;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	REX_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// bne cr6,0x8241ffc8
	if (!ctx.cr6.eq) goto loc_8241FFC8;
loc_8241FFBC:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x8241FFC8;
	sub_82418E20(ctx, base);
loc_8241FFC8:
	// lwz r30,4(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r29,452(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// b 0x8241ff50
	goto loc_8241FF50;
loc_8241FFD4:
	// rlwinm r11,r31,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r9,r15,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r10,r11,32
	ctx.r10.s64 = ctx.r11.s64 + 32;
	// addi r11,r9,32
	ctx.r11.s64 = ctx.r9.s64 + 32;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r7,r10,-32
	ctx.r7.s64 = ctx.r10.s64 + -32;
	// addi r6,r11,-32
	ctx.r6.s64 = ctx.r11.s64 + -32;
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
	// lwz r11,12(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x8242001c
	goto loc_8242001C;
loc_82420018:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
loc_8242001C:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r16
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r16.u32, ctx.xer);
	// bne cr6,0x82420018
	if (!ctx.cr6.eq) goto loc_82420018;
	// lwz r10,8(r16)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r16.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,8(r16)
	REX_STORE_U32(ctx.r16.u32 + 8, ctx.r11.u32);
	// stw r16,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r16.u32);
	// stw r31,12(r16)
	REX_STORE_U32(ctx.r16.u32 + 12, ctx.r31.u32);
	// lwz r11,12(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x82420050
	goto loc_82420050;
loc_8242004C:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
loc_82420050:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r26
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r26.u32, ctx.xer);
	// bne cr6,0x8242004c
	if (!ctx.cr6.eq) goto loc_8242004C;
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,8(r26)
	REX_STORE_U32(ctx.r26.u32 + 8, ctx.r11.u32);
	// stw r26,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r26.u32);
	// stw r31,12(r26)
	REX_STORE_U32(ctx.r26.u32 + 12, ctx.r31.u32);
	// bl 0x8240d7d8
	ctx.lr = 0x8242007C;
	sub_8240D7D8(ctx, base);
	// lwz r11,8(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 8);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824200a0
	if (ctx.cr0.eq) goto loc_824200A0;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r11,r11,0,9,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// rlwinm r10,r10,0,13,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFE7FFFF;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r10,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
loc_824200A0:
	// mr r15,r31
	ctx.r15.u64 = ctx.r31.u64;
	// li r27,0
	ctx.r27.s64 = 0;
loc_824200A8:
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// lwz r10,8(r15)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r15.u32 + 8);
	// rlwinm r4,r11,7,29,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// rlwinm r10,r10,18,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x7;
	// cmplw cr6,r4,r10
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x824200cc
	if (!ctx.cr6.eq) goto loc_824200CC;
	// rlwinm r10,r11,0,19,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1FE0;
	// cmplwi cr6,r10,7296
	ctx.cr6.Compare<u32>(ctx.r10.u32, 7296, ctx.xer);
	// beq cr6,0x824200f4
	if (ctx.cr6.eq) goto loc_824200F4;
loc_824200CC:
	// rlwinm r5,r11,27,24,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x824944a0
	ctx.lr = 0x824200D8;
	sub_824944A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241f5c0
	if (ctx.cr0.eq) goto loc_8241F5C0;
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// rlwinm r5,r11,27,24,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// rlwinm r4,r11,7,29,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// bl 0x82494570
	ctx.lr = 0x824200F4;
	sub_82494570(ctx, base);
loc_824200F4:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8249e470
	ctx.lr = 0x8242010C;
	sub_8249E470(ctx, base);
	// lwz r11,8(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 8);
	// addi r7,r14,4
	ctx.r7.s64 = ctx.r14.s64 + 4;
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// stw r11,8(r15)
	REX_STORE_U32(ctx.r15.u32 + 8, ctx.r11.u32);
loc_8242011C:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82421894
	if (ctx.cr0.eq) goto loc_82421894;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// subf r10,r27,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r27.u64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x82421880
	if (ctx.cr0.eq) goto loc_82421880;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// b 0x824217f0
	goto loc_824217F0;
loc_82420150:
	// clrlwi. r10,r31,31
	ctx.r10.u64 = ctx.r31.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8241f5c0
	if (!ctx.cr0.eq) goto loc_8241F5C0;
	// rlwinm. r10,r31,7,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8241f5c0
	if (!ctx.cr0.eq) goto loc_8241F5C0;
	// lwz r10,12(r14)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r14.u32 + 12);
	// rlwinm. r10,r10,0,12,12
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8241f5c0
	if (!ctx.cr0.eq) goto loc_8241F5C0;
	// rlwinm r27,r11,27,24,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// addi r26,r14,4
	ctx.r26.s64 = ctx.r14.s64 + 4;
	// li r24,106
	ctx.r24.s64 = 106;
	// li r23,105
	ctx.r23.s64 = 105;
loc_8242017C:
	// lwz r29,0(r26)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi r29,0
	ctx.cr0.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq 0x824203b4
	if (ctx.cr0.eq) goto loc_824203B4;
	// lwz r30,16(r29)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// addi r11,r30,0
	ctx.r11.s64 = ctx.r30.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x824203a0
	if (ctx.cr0.eq) goto loc_824203A0;
	// lwz r28,0(r29)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r11,r28,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xE000000;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x824201f8
	if (!ctx.cr0.eq) goto loc_824201F8;
	// lwz r11,12(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x824201d0
	goto loc_824201D0;
loc_824201CC:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
loc_824201D0:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r29
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x824201cc
	if (!ctx.cr6.eq) goto loc_824201CC;
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 4);
	// stw r11,8(r29)
	REX_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
	// stw r29,4(r15)
	REX_STORE_U32(ctx.r15.u32 + 4, ctx.r29.u32);
	// stw r15,12(r29)
	REX_STORE_U32(ctx.r29.u32 + 12, ctx.r15.u32);
	// b 0x824203a0
	goto loc_824203A0;
loc_824201F8:
	// rlwinm. r11,r25,0,27,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0x18;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// clrlwi r10,r28,27
	ctx.r10.u64 = ctx.r28.u32 & 0x1F;
	// beq 0x82420214
	if (ctx.cr0.eq) goto loc_82420214;
	// rlwinm. r11,r10,0,27,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x18;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420214
	if (ctx.cr0.eq) goto loc_82420214;
loc_8242020C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8242023c
	goto loc_8242023C;
loc_82420214:
	// rlwinm. r11,r25,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420224
	if (ctx.cr0.eq) goto loc_82420224;
	// clrlwi. r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8242020c
	if (!ctx.cr0.eq) goto loc_8242020C;
loc_82420224:
	// rlwinm. r11,r25,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420238
	if (ctx.cr0.eq) goto loc_82420238;
	// clrlwi. r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne 0x8242023c
	if (!ctx.cr0.eq) goto loc_8242023C;
loc_82420238:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8242023C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824203a0
	if (ctx.cr0.eq) goto loc_824203A0;
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r9,r11,25,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// subf r11,r24,r9
	ctx.r11.u64 = ctx.r9.u64 - ctx.r24.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420284
	if (ctx.cr0.eq) goto loc_82420284;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82420278
	if (ctx.cr0.eq) goto loc_82420278;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x8242027c
	if (!ctx.cr6.eq) goto loc_8242027C;
loc_82420278:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8242027C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824203a0
	if (!ctx.cr0.eq) goto loc_824203A0;
loc_82420284:
	// subf r11,r23,r9
	ctx.r11.u64 = ctx.r9.u64 - ctx.r23.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824203a0
	if (!ctx.cr0.eq) goto loc_824203A0;
	// rlwinm. r9,r25,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// beq 0x824202ac
	if (ctx.cr0.eq) goto loc_824202AC;
	// rlwinm. r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x824202ac
	if (ctx.cr0.eq) goto loc_824202AC;
	// addi r11,r25,-4
	ctx.r11.s64 = ctx.r25.s64 + -4;
loc_824202AC:
	// and r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 & ctx.r10.u64;
	// rlwinm. r9,r9,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x824202c0
	if (ctx.cr0.eq) goto loc_824202C0;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
loc_824202C0:
	// clrlwi. r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x824202d4
	if (ctx.cr0.eq) goto loc_824202D4;
	// rlwinm. r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x824202d4
	if (ctx.cr0.eq) goto loc_824202D4;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
loc_824202D4:
	// or r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 | ctx.r10.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241ed00
	ctx.lr = 0x824202E4;
	sub_8241ED00(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824203a0
	if (ctx.cr0.eq) goto loc_824203A0;
	// rlwinm r11,r28,27,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 27) & 0xFF;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// rlwinm r10,r11,27,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x6;
	// rlwinm r9,r11,29,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x6;
	// rlwinm r8,r11,31,29,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x6;
	// rlwinm r11,r11,1,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x6;
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// srw r10,r27,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r27.u32 >> (ctx.r10.u8 & 0x3F));
	// srw r9,r27,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r27.u32 >> (ctx.r9.u8 & 0x3F));
	// srw r8,r27,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r27.u32 >> (ctx.r8.u8 & 0x3F));
	// rlwimi r9,r10,2,28,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xC) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF3);
	// srw r6,r27,r11
	ctx.r6.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r27.u32 >> (ctx.r11.u8 & 0x3F));
	// clrlwi r11,r9,28
	ctx.r11.u64 = ctx.r9.u32 & 0xF;
	// rlwimi r8,r11,2,0,29
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r8.u64 & 0xFFFFFFFF00000003);
	// rlwimi r6,r8,2,0,29
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r6.u64 & 0xFFFFFFFF00000003);
	// bl 0x82493f88
	ctx.lr = 0x82420334;
	sub_82493F88(ctx, base);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r11,r10,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x7F;
	// subf r9,r24,r11
	ctx.r9.u64 = ctx.r11.u64 - ctx.r24.u64;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm. r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x82420364
	if (!ctx.cr0.eq) goto loc_82420364;
	// subf r11,r23,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r23.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824203a0
	if (ctx.cr0.eq) goto loc_824203A0;
	// rlwinm. r11,r10,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824203a0
	if (ctx.cr0.eq) goto loc_824203A0;
loc_82420364:
	// lwz r11,8(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 8);
	// rlwinm. r10,r11,9,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x824203a0
	if (!ctx.cr0.eq) goto loc_824203A0;
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,119
	ctx.cr6.Compare<u32>(ctx.r11.u32, 119, ctx.xer);
	// beq cr6,0x82420388
	if (ctx.cr6.eq) goto loc_82420388;
	// cmplwi cr6,r11,118
	ctx.cr6.Compare<u32>(ctx.r11.u32, 118, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8242038c
	if (!ctx.cr6.eq) goto loc_8242038C;
loc_82420388:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8242038C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824203a0
	if (!ctx.cr0.eq) goto loc_824203A0;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// lwz r3,452(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// bl 0x82433618
	ctx.lr = 0x824203A0;
	sub_82433618(ctx, base);
loc_824203A0:
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// cmplw cr6,r11,r29
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x8242017c
	if (!ctx.cr6.eq) goto loc_8242017C;
	// addi r26,r29,8
	ctx.r26.s64 = ctx.r29.s64 + 8;
	// b 0x8242017c
	goto loc_8242017C;
loc_824203B4:
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x823ff860
	ctx.lr = 0x824203BC;
	sub_823FF860(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241f5c0
	if (ctx.cr0.eq) goto loc_8241F5C0;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,452(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// bl 0x8249bc18
	ctx.lr = 0x824203D8;
	sub_8249BC18(ctx, base);
	// b 0x8241f5c0
	goto loc_8241F5C0;
loc_824203DC:
	// rlwinm. r11,r31,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8241f5c0
	if (!ctx.cr0.eq) goto loc_8241F5C0;
	// rlwinm. r11,r31,7,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8241f5c0
	if (!ctx.cr0.eq) goto loc_8241F5C0;
	// addi r20,r14,40
	ctx.r20.s64 = ctx.r14.s64 + 40;
	// addi r19,r14,44
	ctx.r19.s64 = ctx.r14.s64 + 44;
	// li r21,0
	ctx.r21.s64 = 0;
	// mr r22,r20
	ctx.r22.u64 = ctx.r20.u64;
	// mr r23,r19
	ctx.r23.u64 = ctx.r19.u64;
loc_82420400:
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm r11,r11,13,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// cmplw cr6,r21,r11
	ctx.cr6.Compare<u32>(ctx.r21.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82420a60
	if (!ctx.cr6.lt) goto loc_82420A60;
	// lwz r31,0(r22)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// lwz r26,0(r31)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// andi. r11,r26,27
	ctx.r11.u64 = ctx.r26.u64 & 27;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x82420a4c
	if (!ctx.cr0.eq) goto loc_82420A4C;
	// lwz r30,0(r23)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r24,12(r31)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// stw r30,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lwz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
loc_82420434:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82420484
	if (ctx.cr6.eq) goto loc_82420484;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// addi r9,r10,0
	ctx.r9.s64 = ctx.r10.s64 + 0;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x8242047c
	if (ctx.cr0.eq) goto loc_8242047C;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r9,0,4,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE000000;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x8242047c
	if (ctx.cr0.eq) goto loc_8242047C;
	// cmplw cr6,r10,r14
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r14.u32, ctx.xer);
	// bne cr6,0x82420a4c
	if (!ctx.cr6.eq) goto loc_82420A4C;
loc_8242047C:
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82420434
	goto loc_82420434;
loc_82420484:
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// cmplw cr6,r11,r24
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r24.u32, ctx.xer);
	// beq cr6,0x82420a4c
	if (ctx.cr6.eq) goto loc_82420A4C;
	// lwz r11,8(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// mr r25,r14
	ctx.r25.u64 = ctx.r14.u64;
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// bne cr6,0x824205b4
	if (!ctx.cr6.eq) goto loc_824205B4;
	// lwz r4,40(r24)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r24.u32 + 40);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r5,12(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// bl 0x82406ca8
	ctx.lr = 0x824204B4;
	sub_82406CA8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r10,r9,0,7,3
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFF1FFFFFF) | (ctx.r10.u64 & 0xE000000);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,27,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r7,r11,27,29,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x6;
	// rlwinm r6,r11,29,29,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x6;
	// rlwinm r10,r9,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0xFF;
	// rlwinm r5,r11,31,29,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x6;
	// rlwinm r11,r11,1,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x6;
	// rlwinm r9,r9,0,27,18
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// srw r7,r10,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r7.u8 & 0x3F));
	// srw r6,r10,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
	// srw r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r11.u8 & 0x3F));
	// rlwimi r6,r7,2,28,29
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xC) | (ctx.r6.u64 & 0xFFFFFFFFFFFFFFF3);
	// srw r5,r10,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// clrlwi r10,r6,28
	ctx.r10.u64 = ctx.r6.u32 & 0xF;
	// rlwimi r5,r10,2,0,29
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r5.u64 & 0xFFFFFFFF00000003);
	// rlwimi r11,r5,2,0,29
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r11.u64 & 0xFFFFFFFF00000003);
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// lwz r4,44(r24)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r24.u32 + 44);
	// lwz r5,12(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// bl 0x82406ca8
	ctx.lr = 0x82420530;
	sub_82406CA8(ctx, base);
	// stw r3,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r3.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r11,r10,0,7,3
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFF1FFFFFF) | (ctx.r11.u64 & 0xE000000);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r8,100(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,27,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r7,r11,27,29,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x6;
	// rlwinm r6,r11,29,29,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x6;
	// rlwinm r10,r9,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0xFF;
	// rlwinm r5,r11,31,29,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x6;
	// rlwinm r11,r11,1,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x6;
	// rlwinm r9,r9,0,27,18
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// srw r7,r10,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r7.u8 & 0x3F));
	// srw r6,r10,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
	// srw r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r11.u8 & 0x3F));
	// rlwimi r6,r7,2,28,29
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xC) | (ctx.r6.u64 & 0xFFFFFFFFFFFFFFF3);
	// srw r5,r10,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// clrlwi r10,r6,28
	ctx.r10.u64 = ctx.r6.u32 & 0xF;
	// rlwimi r5,r10,2,0,29
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r5.u64 & 0xFFFFFFFF00000003);
	// rlwimi r11,r5,2,0,29
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r11.u64 & 0xFFFFFFFF00000003);
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420940
	if (ctx.cr0.eq) goto loc_82420940;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x8240d048
	ctx.lr = 0x824205B0;
	sub_8240D048(ctx, base);
	// b 0x82420940
	goto loc_82420940;
loc_824205B4:
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x82420a4c
	if (!ctx.cr6.eq) goto loc_82420A4C;
	// lwz r29,40(r24)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r24.u32 + 40);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r29,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// lwz r28,44(r24)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r24.u32 + 44);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r28,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r28.u32);
	// bl 0x823ff198
	ctx.lr = 0x824205D8;
	sub_823FF198(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82420840
	if (!ctx.cr0.eq) goto loc_82420840;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// bl 0x823ff198
	ctx.lr = 0x824205F0;
	sub_823FF198(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420710
	if (ctx.cr0.eq) goto loc_82420710;
	// clrlwi. r11,r26,27
	ctx.r11.u64 = ctx.r26.u32 & 0x1F;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82420710
	if (!ctx.cr0.eq) goto loc_82420710;
	// rlwinm r11,r26,27,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 27) & 0xFF;
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r18,1
	ctx.r18.s64 = 1;
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r7,r11,27,29,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x6;
	// rlwinm r6,r11,29,29,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x6;
	// rlwinm r5,r11,31,29,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x6;
	// rlwinm r4,r11,1,29,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x6;
	// rlwinm r11,r8,8,28,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xE;
	// rlwinm r10,r9,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0xFF;
	// rlwinm r8,r8,27,5,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FFFFFF;
	// rlwinm r3,r9,8,28,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xE;
	// slw r9,r18,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r18.u32 << (ctx.r11.u8 & 0x3F));
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// slw r11,r18,r3
	ctx.r11.u64 = ctx.r3.u8 & 0x20 ? 0 : (ctx.r18.u32 << (ctx.r3.u8 & 0x3F));
	// and r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 & ctx.r8.u64;
	// srw r8,r10,r7
	ctx.r8.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r7.u8 & 0x3F));
	// srw r7,r10,r6
	ctx.r7.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
	// srw r6,r10,r5
	ctx.r6.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// rlwimi r7,r8,2,28,29
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xC) | (ctx.r7.u64 & 0xFFFFFFFFFFFFFFF3);
	// srw r10,r10,r4
	ctx.r10.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r4.u8 & 0x3F));
	// clrlwi r8,r7,28
	ctx.r8.u64 = ctx.r7.u32 & 0xF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r6,r8,2,0,29
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r6.u64 & 0xFFFFFFFF00000003);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r10,r6,2,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x82420710
	if (!ctx.cr6.eq) goto loc_82420710;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r26,452(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// stw r30,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r4,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// lwz r5,12(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// bl 0x82406ca8
	ctx.lr = 0x82420694;
	sub_82406CA8(ctx, base);
	// stw r3,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r27,r18
	ctx.r27.u64 = ctx.r18.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r11,r10,0,7,3
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFF1FFFFFF) | (ctx.r11.u64 & 0xE000000);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,27,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r7,r11,27,29,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x6;
	// rlwinm r6,r11,29,29,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x6;
	// rlwinm r10,r9,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0xFF;
	// rlwinm r5,r11,31,29,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x6;
	// rlwinm r11,r11,1,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x6;
	// rlwinm r9,r9,0,27,18
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// srw r7,r10,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r7.u8 & 0x3F));
	// srw r6,r10,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
	// srw r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r11.u8 & 0x3F));
	// rlwimi r6,r7,2,28,29
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xC) | (ctx.r6.u64 & 0xFFFFFFFFFFFFFFF3);
	// srw r5,r10,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// clrlwi r10,r6,28
	ctx.r10.u64 = ctx.r6.u32 & 0xF;
	// rlwimi r5,r10,2,0,29
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r5.u64 & 0xFFFFFFFF00000003);
	// rlwimi r11,r5,2,0,29
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r11.u64 & 0xFFFFFFFF00000003);
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// lwz r30,80(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r29,92(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r28,100(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// b 0x82420714
	goto loc_82420714;
loc_82420710:
	// lwz r26,452(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
loc_82420714:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82420844
	if (!ctx.cr0.eq) goto loc_82420844;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823ff198
	ctx.lr = 0x82420728;
	sub_823FF198(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420a4c
	if (ctx.cr0.eq) goto loc_82420A4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi. r10,r11,27
	ctx.r10.u64 = ctx.r11.u32 & 0x1F;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82420a4c
	if (!ctx.cr0.eq) goto loc_82420A4C;
	// rlwinm r11,r11,27,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r9,0(r28)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r7,r11,27,29,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x6;
	// rlwinm r6,r11,29,29,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x6;
	// rlwinm r5,r11,31,29,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x6;
	// rlwinm r4,r11,1,29,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x6;
	// rlwinm r3,r8,8,28,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xE;
	// li r11,1
	ctx.r11.s64 = 1;
	// rlwinm r10,r9,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0xFF;
	// rlwinm r8,r8,27,5,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FFFFFF;
	// rlwinm r28,r9,8,28,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xE;
	// slw r9,r11,r3
	ctx.r9.u64 = ctx.r3.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r3.u8 & 0x3F));
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// slw r11,r11,r28
	ctx.r11.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r28.u8 & 0x3F));
	// and r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 & ctx.r8.u64;
	// srw r8,r10,r7
	ctx.r8.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r7.u8 & 0x3F));
	// srw r7,r10,r6
	ctx.r7.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
	// srw r6,r10,r5
	ctx.r6.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// rlwimi r7,r8,2,28,29
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xC) | (ctx.r7.u64 & 0xFFFFFFFFFFFFFFF3);
	// srw r10,r10,r4
	ctx.r10.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r4.u8 & 0x3F));
	// clrlwi r8,r7,28
	ctx.r8.u64 = ctx.r7.u32 & 0xF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r6,r8,2,0,29
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r6.u64 & 0xFFFFFFFF00000003);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r10,r6,2,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x82420a4c
	if (!ctx.cr6.eq) goto loc_82420A4C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r26,452(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// stw r30,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r4,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// lwz r5,12(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// bl 0x82406ca8
	ctx.lr = 0x824207D0;
	sub_82406CA8(ctx, base);
	// stw r3,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r11,r10,0,7,3
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFF1FFFFFF) | (ctx.r11.u64 & 0xE000000);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,27,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r7,r11,27,29,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x6;
	// rlwinm r6,r11,29,29,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x6;
	// rlwinm r10,r9,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0xFF;
	// rlwinm r5,r11,31,29,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x6;
	// rlwinm r11,r11,1,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x6;
	// rlwinm r9,r9,0,27,18
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// srw r7,r10,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r7.u8 & 0x3F));
	// srw r6,r10,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
	// srw r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r11.u8 & 0x3F));
	// rlwimi r6,r7,2,28,29
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xC) | (ctx.r6.u64 & 0xFFFFFFFFFFFFFFF3);
	// srw r5,r10,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// clrlwi r10,r6,28
	ctx.r10.u64 = ctx.r6.u32 & 0xF;
	// rlwimi r5,r10,2,0,29
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r5.u64 & 0xFFFFFFFF00000003);
	// rlwimi r11,r5,2,0,29
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r11.u64 & 0xFFFFFFFF00000003);
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// lwz r29,92(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// b 0x82420844
	goto loc_82420844;
loc_82420840:
	// lwz r26,452(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
loc_82420844:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r5,12(r29)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82406ca8
	ctx.lr = 0x82420854;
	sub_82406CA8(ctx, base);
	// stw r3,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// fmr f1,f26
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f26.f64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r11,r10,0,7,3
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFF1FFFFFF) | (ctx.r11.u64 & 0xE000000);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,27,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r7,r11,27,29,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x6;
	// rlwinm r6,r11,29,29,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x6;
	// rlwinm r10,r9,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0xFF;
	// rlwinm r5,r11,31,29,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x6;
	// rlwinm r11,r11,1,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x6;
	// rlwinm r9,r9,0,27,18
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// srw r7,r10,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r7.u8 & 0x3F));
	// srw r6,r10,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
	// srw r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r11.u8 & 0x3F));
	// rlwimi r6,r7,2,28,29
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xC) | (ctx.r6.u64 & 0xFFFFFFFFFFFFFFF3);
	// srw r5,r10,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// clrlwi r10,r6,28
	ctx.r10.u64 = ctx.r6.u32 & 0xF;
	// rlwimi r5,r10,2,0,29
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r5.u64 & 0xFFFFFFFF00000003);
	// rlwimi r11,r5,2,0,29
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r11.u64 & 0xFFFFFFFF00000003);
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824208d0
	if (ctx.cr0.eq) goto loc_824208D0;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
loc_824208D0:
	// li r4,1
	ctx.r4.s64 = 1;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// bl 0x824991a0
	ctx.lr = 0x824208E8;
	sub_824991A0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// rlwinm r29,r11,7,29,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// bl 0x8240d658
	ctx.lr = 0x82420900;
	sub_8240D658(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r11,r29,25,4,6
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 25) & 0xE000000) | (ctx.r11.u64 & 0xFFFFFFFFF1FFFFFF);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8240d048
	ctx.lr = 0x82420918;
	sub_8240D048(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r11,r11,0,27,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r31,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// bl 0x8241ee98
	ctx.lr = 0x82420930;
	sub_8241EE98(ctx, base);
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r29,452(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// stw r11,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
loc_82420940:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82426da0
	ctx.lr = 0x82420954;
	sub_82426DA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420a4c
	if (ctx.cr0.eq) goto loc_82420A4C;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8249e340
	ctx.lr = 0x82420974;
	sub_8249E340(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420a4c
	if (ctx.cr0.eq) goto loc_82420A4C;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82422fb8
	ctx.lr = 0x8242099C;
	sub_82422FB8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420a4c
	if (ctx.cr0.eq) goto loc_82420A4C;
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
loc_824209B0:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824209f0
	if (ctx.cr6.eq) goto loc_824209F0;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r9,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x824209d0
	if (ctx.cr0.eq) goto loc_824209D0;
	// rlwinm. r10,r9,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq 0x824209d4
	if (ctx.cr0.eq) goto loc_824209D4;
loc_824209D0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824209D4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x824209e4
	if (ctx.cr0.eq) goto loc_824209E4;
	// rlwinm. r10,r9,0,7,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1FFE000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x824209ec
	if (ctx.cr0.eq) goto loc_824209EC;
loc_824209E4:
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x824209b0
	goto loc_824209B0;
loc_824209EC:
	// lwz r7,12(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
loc_824209F0:
	// lwz r10,0(r14)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r14.u32 + 0);
loc_824209F4:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82420a34
	if (ctx.cr6.eq) goto loc_82420A34;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm. r11,r9,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420a14
	if (ctx.cr0.eq) goto loc_82420A14;
	// rlwinm. r11,r9,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82420a18
	if (ctx.cr0.eq) goto loc_82420A18;
loc_82420A14:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82420A18:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420a28
	if (ctx.cr0.eq) goto loc_82420A28;
	// rlwinm. r11,r9,0,7,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1FFE000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420a30
	if (ctx.cr0.eq) goto loc_82420A30;
loc_82420A28:
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x824209f4
	goto loc_824209F4;
loc_82420A30:
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
loc_82420A34:
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x82421970
	if (ctx.cr6.eq) goto loc_82421970;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82421970
	if (ctx.cr6.eq) goto loc_82421970;
	// cmplw cr6,r7,r8
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82421970
	if (ctx.cr6.eq) goto loc_82421970;
loc_82420A4C:
	// lwz r29,452(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// addi r22,r22,4
	ctx.r22.s64 = ctx.r22.s64 + 4;
	// addi r23,r23,-4
	ctx.r23.s64 = ctx.r23.s64 + -4;
	// b 0x82420400
	goto loc_82420400;
loc_82420A60:
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r25,r20
	ctx.r25.u64 = ctx.r20.u64;
	// mr r27,r19
	ctx.r27.u64 = ctx.r19.u64;
loc_82420A6C:
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm r11,r11,13,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8241f5c0
	if (!ctx.cr6.lt) goto loc_8241F5C0;
	// lwz r23,0(r25)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r9,0(r23)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// clrlwi. r11,r9,27
	ctx.r11.u64 = ctx.r9.u32 & 0x1F;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82420f70
	if (!ctx.cr0.eq) goto loc_82420F70;
	// lwz r8,0(r27)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r26,12(r23)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r23.u32 + 12);
	// stw r8,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// lwz r11,4(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
loc_82420A9C:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82420ad0
	if (ctx.cr6.eq) goto loc_82420AD0;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// addi r7,r10,0
	ctx.r7.s64 = ctx.r10.s64 + 0;
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r7,r7,1
	ctx.r7.u64 = ctx.r7.u64 ^ 1;
	// cmplwi r7,0
	ctx.cr0.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq 0x82420ac8
	if (ctx.cr0.eq) goto loc_82420AC8;
	// cmplw cr6,r10,r14
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r14.u32, ctx.xer);
	// bne cr6,0x82420f70
	if (!ctx.cr6.eq) goto loc_82420F70;
loc_82420AC8:
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82420a9c
	goto loc_82420A9C;
loc_82420AD0:
	// lwz r6,8(r26)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// rlwinm. r11,r6,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82420f70
	if (!ctx.cr0.eq) goto loc_82420F70;
	// rlwinm r11,r6,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0x7F;
	// addi r10,r11,-105
	ctx.r10.s64 = ctx.r11.s64 + -105;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82420ea4
	if (ctx.cr0.eq) goto loc_82420EA4;
	// lwz r11,12(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// cmplw cr6,r11,r26
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r26.u32, ctx.xer);
	// beq cr6,0x82420f70
	if (ctx.cr6.eq) goto loc_82420F70;
	// rlwinm. r7,r9,7,29,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// beq 0x82420b34
	if (ctx.cr0.eq) goto loc_82420B34;
	// rlwinm r9,r9,27,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0xFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_82420B14:
	// srw r5,r9,r10
	ctx.r5.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r10.u8 & 0x3F));
	// li r4,1
	ctx.r4.s64 = 1;
	// clrlwi r5,r5,30
	ctx.r5.u64 = ctx.r5.u32 & 0x3;
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// slw r5,r4,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r4.u32 << (ctx.r5.u8 & 0x3F));
	// or r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 | ctx.r8.u64;
	// bne 0x82420b14
	if (!ctx.cr0.eq) goto loc_82420B14;
loc_82420B34:
	// rlwinm r11,r6,31,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0xF;
	// cmplw cr6,r8,r11
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82420f70
	if (!ctx.cr6.eq) goto loc_82420F70;
	// rlwinm r11,r6,18,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 18) & 0x7;
	// rlwinm r10,r6,13,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 13) & 0x7;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82420f70
	if (!ctx.cr6.eq) goto loc_82420F70;
	// cmplw cr6,r7,r11
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82420f70
	if (!ctx.cr6.eq) goto loc_82420F70;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x82418db0
	ctx.lr = 0x82420B60;
	sub_82418DB0(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x82420f70
	if (!ctx.cr0.eq) goto loc_82420F70;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,452(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x8249e340
	ctx.lr = 0x82420B80;
	sub_8249E340(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420f70
	if (ctx.cr0.eq) goto loc_82420F70;
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// li r21,0
	ctx.r21.s64 = 0;
	// lwz r22,452(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// mr r29,r21
	ctx.r29.u64 = ctx.r21.u64;
	// rlwinm. r10,r11,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82420d3c
	if (ctx.cr0.eq) goto loc_82420D3C;
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
loc_82420BA4:
	// rlwinm r11,r11,27,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// srw r11,r11,r28
	ctx.r11.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r28.u8 & 0x3F));
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// addi r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 + 10;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r26
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// lwz r31,12(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r10,r11,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,2304
	ctx.cr6.Compare<u32>(ctx.r10.u32, 2304, ctx.xer);
	// bne cr6,0x82420d3c
	if (!ctx.cr6.eq) goto loc_82420D3C;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82420d3c
	if (!ctx.cr0.eq) goto loc_82420D3C;
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// fmr f1,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x8241ed70
	ctx.lr = 0x82420BE4;
	sub_8241ED70(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420d3c
	if (ctx.cr0.eq) goto loc_82420D3C;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
loc_82420BF0:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82420c24
	if (ctx.cr6.eq) goto loc_82420C24;
	// lwz r11,16(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// subf r9,r21,r11
	ctx.r9.u64 = ctx.r11.u64 - ctx.r21.u64;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x82420c1c
	if (ctx.cr0.eq) goto loc_82420C1C;
	// cmplw cr6,r11,r26
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r26.u32, ctx.xer);
	// bne cr6,0x82420d3c
	if (!ctx.cr6.eq) goto loc_82420D3C;
loc_82420C1C:
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x82420bf0
	goto loc_82420BF0;
loc_82420C24:
	// lwz r11,40(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// lwz r11,44(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// bl 0x8245eea8
	ctx.lr = 0x82420C44;
	sub_8245EEA8(ctx, base);
	// stw r3,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r3.u32);
	// addi r6,r1,120
	ctx.r6.s64 = ctx.r1.s64 + 120;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82426da0
	ctx.lr = 0x82420C5C;
	sub_82426DA0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420c8c
	if (ctx.cr0.eq) goto loc_82420C8C;
	// mr r9,r14
	ctx.r9.u64 = ctx.r14.u64;
	// lwz r8,120(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lwz r6,128(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,144(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82422fb8
	ctx.lr = 0x82420C88;
	sub_82422FB8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82420C8C:
	// lwz r4,120(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r11,12(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// b 0x82420ca0
	goto loc_82420CA0;
loc_82420C9C:
	// addi r10,r11,8
	ctx.r10.s64 = ctx.r11.s64 + 8;
loc_82420CA0:
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r4
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r4.u32, ctx.xer);
	// bne cr6,0x82420c9c
	if (!ctx.cr6.eq) goto loc_82420C9C;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// li r6,26
	ctx.r6.s64 = 26;
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// bl 0x823ffaa8
	ctx.lr = 0x82420CC4;
	sub_823FFAA8(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420d3c
	if (ctx.cr0.eq) goto loc_82420D3C;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x8249e340
	ctx.lr = 0x82420CE4;
	sub_8249E340(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420d3c
	if (ctx.cr0.eq) goto loc_82420D3C;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x824985c8
	ctx.lr = 0x82420CFC;
	sub_824985C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82420d24
	if (!ctx.cr0.eq) goto loc_82420D24;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x8249cc68
	ctx.lr = 0x82420D1C;
	sub_8249CC68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420d3c
	if (ctx.cr0.eq) goto loc_82420D3C;
loc_82420D24:
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// rlwinm r10,r11,7,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// cmplw cr6,r29,r10
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82420ba4
	if (ctx.cr6.lt) goto loc_82420BA4;
loc_82420D3C:
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// rlwinm r11,r11,7,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82420f70
	if (ctx.cr6.lt) goto loc_82420F70;
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
	// rlwinm. r10,r11,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82421bdc
	if (ctx.cr0.eq) goto loc_82421BDC;
	// mr r27,r21
	ctx.r27.u64 = ctx.r21.u64;
loc_82420D60:
	// rlwinm r11,r11,27,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// srw r11,r11,r27
	ctx.r11.u64 = ctx.r27.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r27.u8 & 0x3F));
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// addi r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 + 10;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r11,r26
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// lwz r31,12(r29)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r11,40(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// stw r11,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// lwz r11,44(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// stw r11,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// bl 0x8245eea8
	ctx.lr = 0x82420D9C;
	sub_8245EEA8(ctx, base);
	// stw r3,148(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// addi r6,r1,148
	ctx.r6.s64 = ctx.r1.s64 + 148;
	// addi r5,r1,140
	ctx.r5.s64 = ctx.r1.s64 + 140;
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82426da0
	ctx.lr = 0x82420DB4;
	sub_82426DA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422070
	if (ctx.cr0.eq) goto loc_82422070;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x824985c8
	ctx.lr = 0x82420DCC;
	sub_824985C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82420dec
	if (!ctx.cr0.eq) goto loc_82420DEC;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x8249e528
	ctx.lr = 0x82420DEC;
	sub_8249E528(ctx, base);
loc_82420DEC:
	// lwz r11,40(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// cmplw cr6,r5,r11
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82420e0c
	if (ctx.cr6.eq) goto loc_82420E0C;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241f078
	ctx.lr = 0x82420E0C;
	sub_8241F078(ctx, base);
loc_82420E0C:
	// lwz r11,44(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r5,140(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// cmplw cr6,r5,r11
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82420e2c
	if (ctx.cr6.eq) goto loc_82420E2C;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241f078
	ctx.lr = 0x82420E2C;
	sub_8241F078(ctx, base);
loc_82420E2C:
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// lwz r5,148(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241f078
	ctx.lr = 0x82420E40;
	sub_8241F078(ctx, base);
	// lwz r30,0(r14)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r14.u32 + 0);
loc_82420E44:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82421b7c
	if (ctx.cr6.eq) goto loc_82421B7C;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x82420e9c
	if (!ctx.cr0.eq) goto loc_82420E9C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,12(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x824985c8
	ctx.lr = 0x82420E74;
	sub_824985C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82420e90
	if (!ctx.cr0.eq) goto loc_82420E90;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r4,12(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x8249e528
	ctx.lr = 0x82420E90;
	sub_8249E528(ctx, base);
loc_82420E90:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x82420E9C;
	sub_82418E20(ctx, base);
loc_82420E9C:
	// lwz r30,4(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x82420e44
	goto loc_82420E44;
loc_82420EA4:
	// cmplwi cr6,r11,18
	ctx.cr6.Compare<u32>(ctx.r11.u32, 18, ctx.xer);
	// bne cr6,0x82420f70
	if (!ctx.cr6.eq) goto loc_82420F70;
	// clrlwi. r11,r6,31
	ctx.r11.u64 = ctx.r6.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82420f70
	if (!ctx.cr0.eq) goto loc_82420F70;
	// lwz r3,48(r26)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r26.u32 + 48);
	// fmr f1,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x8241ed70
	ctx.lr = 0x82420EC0;
	sub_8241ED70(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420f70
	if (ctx.cr0.eq) goto loc_82420F70;
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm r11,r11,0,15,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1C000;
	// cmplwi cr6,r11,16384
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16384, ctx.xer);
	// bne cr6,0x82420f70
	if (!ctx.cr6.eq) goto loc_82420F70;
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// lis r10,512
	ctx.r10.s64 = 33554432;
	// rlwinm r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82420f70
	if (!ctx.cr6.eq) goto loc_82420F70;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r11,r26
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r26.u32, ctx.xer);
	// beq cr6,0x82420f70
	if (ctx.cr6.eq) goto loc_82420F70;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,452(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x8249e340
	ctx.lr = 0x82420F14;
	sub_8249E340(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420f70
	if (ctx.cr0.eq) goto loc_82420F70;
	// lwz r11,40(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 40);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r3,452(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r11,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// lwz r11,44(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 44);
	// stw r11,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x82426da0
	ctx.lr = 0x82420F40;
	sub_82426DA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82420f70
	if (ctx.cr0.eq) goto loc_82420F70;
	// mr r9,r14
	ctx.r9.u64 = ctx.r14.u64;
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// lwz r6,88(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r3,452(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// bl 0x82422fb8
	ctx.lr = 0x82420F68;
	sub_82422FB8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82421d94
	if (!ctx.cr0.eq) goto loc_82421D94;
loc_82420F70:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// addi r27,r27,-4
	ctx.r27.s64 = ctx.r27.s64 + -4;
	// b 0x82420a6c
	goto loc_82420A6C;
loc_82420F80:
	// clrlwi. r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r14,0
	ctx.r14.s64 = 0;
	// bne 0x82420f90
	if (!ctx.cr0.eq) goto loc_82420F90;
	// mr r14,r10
	ctx.r14.u64 = ctx.r10.u64;
loc_82420F90:
	// lwz r29,452(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// b 0x8241f4f0
	goto loc_8241F4F0;
loc_82420F98:
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,28(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x82420fac
	if (ctx.cr0.eq) goto loc_82420FAC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82420FAC:
	// cmplw cr6,r14,r11
	ctx.cr6.Compare<u32>(ctx.r14.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8241f5ec
	if (ctx.cr6.eq) goto loc_8241F5EC;
	// lwz r11,28(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// b 0x8241f5f8
	goto loc_8241F5F8;
loc_82420FBC:
	// mr r14,r11
	ctx.r14.u64 = ctx.r11.u64;
	// b 0x82420f90
	goto loc_82420F90;
loc_82420FC4:
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8249bdd8
	ctx.lr = 0x82420FD0;
	sub_8249BDD8(ctx, base);
	// b 0x8241f43c
	goto loc_8241F43C;
loc_82420FD4:
	// addi r7,r1,168
	ctx.r7.s64 = ctx.r1.s64 + 168;
	// addi r6,r1,152
	ctx.r6.s64 = ctx.r1.s64 + 152;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8249fff8
	ctx.lr = 0x82420FEC;
	sub_8249FFF8(ctx, base);
	// addi r7,r1,164
	ctx.r7.s64 = ctx.r1.s64 + 164;
	// addi r6,r1,172
	ctx.r6.s64 = ctx.r1.s64 + 172;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8249fff8
	ctx.lr = 0x82421004;
	sub_8249FFF8(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,119
	ctx.cr6.Compare<u32>(ctx.r11.u32, 119, ctx.xer);
	// beq cr6,0x82421024
	if (ctx.cr6.eq) goto loc_82421024;
	// cmplwi cr6,r11,118
	ctx.cr6.Compare<u32>(ctx.r11.u32, 118, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82421028
	if (!ctx.cr6.eq) goto loc_82421028;
loc_82421024:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82421028:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8242105c
	if (!ctx.cr0.eq) goto loc_8242105C;
	// lwz r11,104(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,119
	ctx.cr6.Compare<u32>(ctx.r11.u32, 119, ctx.xer);
	// beq cr6,0x82421050
	if (ctx.cr6.eq) goto loc_82421050;
	// cmplwi cr6,r11,118
	ctx.cr6.Compare<u32>(ctx.r11.u32, 118, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82421054
	if (!ctx.cr6.eq) goto loc_82421054;
loc_82421050:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82421054:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422058
	if (ctx.cr0.eq) goto loc_82422058;
loc_8242105C:
	// addi r7,r1,156
	ctx.r7.s64 = ctx.r1.s64 + 156;
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// addi r5,r1,108
	ctx.r5.s64 = ctx.r1.s64 + 108;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8249fff8
	ctx.lr = 0x82421074;
	sub_8249FFF8(ctx, base);
	// lwz r11,108(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,119
	ctx.cr6.Compare<u32>(ctx.r11.u32, 119, ctx.xer);
	// beq cr6,0x82421094
	if (ctx.cr6.eq) goto loc_82421094;
	// cmplwi cr6,r11,118
	ctx.cr6.Compare<u32>(ctx.r11.u32, 118, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82421098
	if (!ctx.cr6.eq) goto loc_82421098;
loc_82421094:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82421098:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422064
	if (ctx.cr0.eq) goto loc_82422064;
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,119
	ctx.cr6.Compare<u32>(ctx.r11.u32, 119, ctx.xer);
	// beq cr6,0x824210c0
	if (ctx.cr6.eq) goto loc_824210C0;
	// cmplwi cr6,r11,118
	ctx.cr6.Compare<u32>(ctx.r11.u32, 118, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x824210c4
	if (!ctx.cr6.eq) goto loc_824210C4;
loc_824210C0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_824210C4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8242112c
	if (ctx.cr0.eq) goto loc_8242112C;
	// lwz r25,452(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r29,168(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r28,152(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	// rlwinm r30,r11,7,29,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// bl 0x8240d658
	ctx.lr = 0x824210E8;
	sub_8240D658(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r11,r30,25,4,6
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 25) & 0xE000000) | (ctx.r11.u64 & 0xFFFFFFFFF1FFFFFF);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8240d048
	ctx.lr = 0x82421100;
	sub_8240D048(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// rlwimi r11,r28,5,19,26
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 5) & 0x1FE0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFE01F);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r4,40(r14)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r14.u32 + 40);
	// bl 0x824197e0
	ctx.lr = 0x8242111C;
	sub_824197E0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x82418e20
	ctx.lr = 0x82421128;
	sub_82418E20(ctx, base);
	// stw r3,40(r14)
	REX_STORE_U32(ctx.r14.u32 + 40, ctx.r3.u32);
loc_8242112C:
	// lwz r4,104(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,119
	ctx.cr6.Compare<u32>(ctx.r11.u32, 119, ctx.xer);
	// beq cr6,0x8242114c
	if (ctx.cr6.eq) goto loc_8242114C;
	// cmplwi cr6,r11,118
	ctx.cr6.Compare<u32>(ctx.r11.u32, 118, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82421150
	if (!ctx.cr6.eq) goto loc_82421150;
loc_8242114C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82421150:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824211bc
	if (ctx.cr0.eq) goto loc_824211BC;
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r27,452(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// lwz r29,164(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// rlwinm r30,r11,7,29,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r28,172(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 172);
	// bl 0x8240d658
	ctx.lr = 0x82421174;
	sub_8240D658(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r11,r30,25,4,6
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 25) & 0xE000000) | (ctx.r11.u64 & 0xFFFFFFFFF1FFFFFF);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8240d048
	ctx.lr = 0x8242118C;
	sub_8240D048(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// rlwimi r11,r28,5,19,26
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 5) & 0x1FE0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFE01F);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r4,44(r14)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r14.u32 + 44);
	// bl 0x824197e0
	ctx.lr = 0x824211A8;
	sub_824197E0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x82418e20
	ctx.lr = 0x824211B4;
	sub_82418E20(ctx, base);
	// stw r3,44(r14)
	REX_STORE_U32(ctx.r14.u32 + 44, ctx.r3.u32);
	// b 0x824211c0
	goto loc_824211C0;
loc_824211BC:
	// lwz r27,452(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
loc_824211C0:
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r4,108(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r29,156(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 156);
	// rlwinm r30,r11,7,29,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// lwz r28,160(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	// bl 0x8240d658
	ctx.lr = 0x824211DC;
	sub_8240D658(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r11,r30,25,4,6
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 25) & 0xE000000) | (ctx.r11.u64 & 0xFFFFFFFFF1FFFFFF);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8240d048
	ctx.lr = 0x824211F4;
	sub_8240D048(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// rlwimi r11,r28,5,19,26
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 5) & 0x1FE0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFE01F);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r4,48(r14)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r14.u32 + 48);
	// bl 0x824197e0
	ctx.lr = 0x82421210;
	sub_824197E0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x82418e20
	ctx.lr = 0x8242121C;
	sub_82418E20(ctx, base);
	// stw r3,48(r14)
	REX_STORE_U32(ctx.r14.u32 + 48, ctx.r3.u32);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// li r31,15232
	ctx.r31.s64 = 15232;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// subf r11,r31,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r31.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82421254
	if (ctx.cr0.eq) goto loc_82421254;
	// bl 0x8241ee98
	ctx.lr = 0x82421244;
	sub_8241EE98(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// oris r10,r10,256
	ctx.r10.u64 = ctx.r10.u64 | 16777216;
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
loc_82421254:
	// lwz r3,104(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// subf r11,r31,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r31.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82421284
	if (ctx.cr0.eq) goto loc_82421284;
	// bl 0x8241ee98
	ctx.lr = 0x82421274;
	sub_8241EE98(ctx, base);
	// lwz r11,104(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// oris r10,r10,256
	ctx.r10.u64 = ctx.r10.u64 | 16777216;
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
loc_82421284:
	// lwz r3,108(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// subf r11,r31,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r31.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824212b4
	if (ctx.cr0.eq) goto loc_824212B4;
	// bl 0x8241ee98
	ctx.lr = 0x824212A4;
	sub_8241EE98(ctx, base);
	// lwz r11,108(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// oris r10,r10,256
	ctx.r10.u64 = ctx.r10.u64 | 16777216;
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
loc_824212B4:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8241f438
	goto loc_8241F438;
loc_824212BC:
	// addi r8,r7,8
	ctx.r8.s64 = ctx.r7.s64 + 8;
loc_824212C0:
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r7,r11
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824212bc
	if (!ctx.cr6.eq) goto loc_824212BC;
	// lwz r6,8(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// li r7,55
	ctx.r7.s64 = 55;
	// stw r6,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r6.u32);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// stw r10,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r10,r8,0,0,26
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0) | (ctx.r10.u64 & 0xFFFFFFFF0000001F);
	// rotlwi r8,r10,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r9,r8,27,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0xFF;
	// rlwinm r8,r8,0,27,18
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// rlwinm r10,r10,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0xFF;
	// rlwinm r6,r9,27,29,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x6;
	// rlwinm r5,r9,29,29,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x6;
	// rlwinm r4,r9,31,29,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x6;
	// rlwinm r9,r9,1,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x6;
	// srw r6,r10,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
	// srw r5,r10,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// srw r4,r10,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r4.u8 & 0x3F));
	// rlwimi r5,r6,2,28,29
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xC) | (ctx.r5.u64 & 0xFFFFFFFFFFFFFFF3);
	// srw r10,r10,r9
	ctx.r10.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// clrlwi r9,r5,28
	ctx.r9.u64 = ctx.r5.u32 & 0xF;
	// rlwimi r4,r9,2,0,29
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r4.u64 & 0xFFFFFFFF00000003);
	// rlwimi r10,r4,2,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// or r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 | ctx.r8.u64;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwimi r11,r7,7,18,24
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x3F80) | (ctx.r11.u64 & 0xFFFFFFFFFFFFC07F);
	// stw r11,8(r14)
	REX_STORE_U32(ctx.r14.u32 + 8, ctx.r11.u32);
	// lwz r31,0(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
loc_82421358:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82421390
	if (ctx.cr6.eq) goto loc_82421390;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x82421388
	if (!ctx.cr0.eq) goto loc_82421388;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x82418e20
	ctx.lr = 0x82421388;
	sub_82418E20(ctx, base);
loc_82421388:
	// lwz r31,4(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x82421358
	goto loc_82421358;
loc_82421390:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823ff860
	ctx.lr = 0x82421398;
	sub_823FF860(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241f43c
	if (ctx.cr0.eq) goto loc_8241F43C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_824213A4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_824213A8:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8249bc18
	ctx.lr = 0x824213B4;
	sub_8249BC18(ctx, base);
	// b 0x8241f43c
	goto loc_8241F43C;
loc_824213B8:
	// lwz r31,4(r14)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r14.u32 + 4);
loc_824213BC:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82421410
	if (ctx.cr6.eq) goto loc_82421410;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82421408
	if (ctx.cr0.eq) goto loc_82421408;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x82421408
	if (!ctx.cr0.eq) goto loc_82421408;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82418ef0
	ctx.lr = 0x82421408;
	sub_82418EF0(ctx, base);
loc_82421408:
	// lwz r31,8(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// b 0x824213bc
	goto loc_824213BC;
loc_82421410:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8240d658
	ctx.lr = 0x8242141C;
	sub_8240D658(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwimi r11,r28,25,4,6
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 25) & 0xE000000) | (ctx.r11.u64 & 0xFFFFFFFFF1FFFFFF);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8240d048
	ctx.lr = 0x82421434;
	sub_8240D048(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,57
	ctx.r10.s64 = 57;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// rlwimi r11,r10,7,19,26
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x1FE0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFE01F);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r3,16(r19)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r19.u32 + 16);
	// bl 0x82418e20
	ctx.lr = 0x82421450;
	sub_82418E20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8240d7d8
	ctx.lr = 0x82421458;
	sub_8240D7D8(ctx, base);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r1,208
	ctx.r11.s64 = ctx.r1.s64 + 208;
	// rlwimi r10,r9,5,26,26
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0x20) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFDF);
	// lis r8,16384
	ctx.r8.s64 = 1073741824;
	// rlwimi r10,r9,5,8,8
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0x800000) | (ctx.r10.u64 & 0xFFFFFFFFFF7FFFFF);
	// lwzx r11,r29,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// rlwimi r11,r20,0,0,27
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 0) & 0xFFFFFFF0) | (ctx.r11.u64 & 0xFFFFFFFF0000000F);
	// stw r10,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// rlwimi r8,r11,13,7,18
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FFE000) | (ctx.r8.u64 & 0xFFFFFFFFFE001FFF);
	// rlwinm r10,r10,0,13,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFE7FFFF;
	// stw r10,12(r30)
	REX_STORE_U32(ctx.r30.u32 + 12, ctx.r10.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r10,0,19,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFE001FFF;
	// or r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 | ctx.r11.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// clrlwi. r4,r11,27
	ctx.r4.u64 = ctx.r11.u32 & 0x1F;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq 0x824214c4
	if (ctx.cr0.eq) goto loc_824214C4;
	// lwz r31,44(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 44);
	// lwz r3,40(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// bl 0x8240d048
	ctx.lr = 0x824214B4;
	sub_8240D048(ctx, base);
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r4,r11,27
	ctx.r4.u64 = ctx.r11.u32 & 0x1F;
	// bl 0x8240d048
	ctx.lr = 0x824214C4;
	sub_8240D048(ctx, base);
loc_824214C4:
	// addic. r26,r26,-1
	ctx.xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// addi r27,r27,2
	ctx.r27.s64 = ctx.r27.s64 + 2;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x8241fb5c
	if (!ctx.cr0.eq) goto loc_8241FB5C;
loc_824214D4:
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// rlwinm r11,r11,0,27,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// stw r11,8(r14)
	REX_STORE_U32(ctx.r14.u32 + 8, ctx.r11.u32);
	// lwz r3,16(r19)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r19.u32 + 16);
	// bl 0x824197e0
	ctx.lr = 0x824214F0;
	sub_824197E0(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8249bc18
	ctx.lr = 0x82421504;
	sub_8249BC18(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// b 0x824213a8
	goto loc_824213A8;
loc_82421510:
	// li r4,1
	ctx.r4.s64 = 1;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x824991a0
	ctx.lr = 0x82421528;
	sub_824991A0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8240d658
	ctx.lr = 0x82421538;
	sub_8240D658(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r28,r30,25,4,6
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 25) & 0xE000000;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,0,7,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFF1FFFFFF;
	// or r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 | ctx.r28.u64;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8240d048
	ctx.lr = 0x82421558;
	sub_8240D048(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// rlwinm r11,r11,0,27,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8240d658
	ctx.lr = 0x82421570;
	sub_8240D658(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r11,r11,0,7,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFF1FFFFFF;
	// or r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 | ctx.r28.u64;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x8240d048
	ctx.lr = 0x8242158C;
	sub_8240D048(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// rlwinm r11,r11,0,27,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x8241f1a8
	ctx.lr = 0x824215B0;
	sub_8241F1A8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241ee98
	ctx.lr = 0x824215BC;
	sub_8241EE98(ctx, base);
	// lwz r11,8(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// stw r11,8(r29)
	REX_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
loc_824215C8:
	// lwz r11,40(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// addi r7,r14,4
	ctx.r7.s64 = ctx.r14.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// oris r10,r10,16384
	ctx.r10.u64 = ctx.r10.u64 | 1073741824;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,40(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,0,19,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFE001FFF;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_824215EC:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x824216c8
	if (ctx.cr0.eq) goto loc_824216C8;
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
	// beq 0x824216b4
	if (ctx.cr0.eq) goto loc_824216B4;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// b 0x82421624
	goto loc_82421624;
loc_82421620:
	// addi r10,r9,8
	ctx.r10.s64 = ctx.r9.s64 + 8;
loc_82421624:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82421620
	if (!ctx.cr6.eq) goto loc_82421620;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// fcmpu cr6,f31,f29
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f31.f64, ctx.f29.f64);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r31,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// bne cr6,0x824216b4
	if (!ctx.cr6.eq) goto loc_824216B4;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r8,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xE000000;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x824216b4
	if (ctx.cr0.eq) goto loc_824216B4;
	// clrlwi r10,r8,27
	ctx.r10.u64 = ctx.r8.u32 & 0x1F;
	// li r9,4
	ctx.r9.s64 = 4;
	// rlwinm. r6,r10,0,30,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82421680
	if (ctx.cr0.eq) goto loc_82421680;
	// li r9,0
	ctx.r9.s64 = 0;
loc_82421680:
	// and r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 & ctx.r9.u64;
	// rlwinm. r6,r6,0,29,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82421694
	if (ctx.cr0.eq) goto loc_82421694;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
loc_82421694:
	// clrlwi. r6,r9,31
	ctx.r6.u64 = ctx.r9.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x824216a8
	if (ctx.cr0.eq) goto loc_824216A8;
	// rlwinm. r6,r10,0,30,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x824216a8
	if (ctx.cr0.eq) goto loc_824216A8;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
loc_824216A8:
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// rlwimi r10,r8,0,0,26
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0) | (ctx.r10.u64 & 0xFFFFFFFF0000001F);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_824216B4:
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824215ec
	if (!ctx.cr6.eq) goto loc_824215EC;
	// addi r7,r11,8
	ctx.r7.s64 = ctx.r11.s64 + 8;
	// b 0x824215ec
	goto loc_824215EC;
loc_824216C8:
	// lwz r30,0(r14)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r14.u32 + 0);
loc_824216CC:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82421704
	if (ctx.cr6.eq) goto loc_82421704;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x824216fc
	if (!ctx.cr0.eq) goto loc_824216FC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82418e20
	ctx.lr = 0x824216FC;
	sub_82418E20(ctx, base);
loc_824216FC:
	// lwz r30,4(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x824216cc
	goto loc_824216CC;
loc_82421704:
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82421728
	if (ctx.cr0.eq) goto loc_82421728;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm r11,r11,0,27,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// stw r11,8(r14)
	REX_STORE_U32(ctx.r14.u32 + 8, ctx.r11.u32);
loc_82421728:
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm. r11,r11,7,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82421770
	if (ctx.cr0.eq) goto loc_82421770;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r25,88
	ctx.r11.s64 = ctx.r25.s64 + 88;
	// li r10,4
	ctx.r10.s64 = 4;
	// oris r9,r9,512
	ctx.r9.u64 = ctx.r9.u64 | 33554432;
	// stw r9,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// lwz r9,8(r14)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm r9,r9,0,7,5
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFDFFFFFF;
	// stw r9,8(r14)
	REX_STORE_U32(ctx.r14.u32 + 8, ctx.r9.u32);
loc_82421754:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r14
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r14.u32, ctx.xer);
	// bne cr6,0x82421764
	if (!ctx.cr6.eq) goto loc_82421764;
	// stw r31,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
loc_82421764:
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x82421754
	if (!ctx.cr0.eq) goto loc_82421754;
loc_82421770:
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82421788
	if (ctx.cr0.eq) goto loc_82421788;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82421788:
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// addi r11,r11,-13696
	ctx.r11.s64 = ctx.r11.s64 + -13696;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824217b4
	if (!ctx.cr0.eq) goto loc_824217B4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8240d7d8
	ctx.lr = 0x824217A8;
	sub_8240D7D8(ctx, base);
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// stw r11,8(r27)
	REX_STORE_U32(ctx.r27.u32 + 8, ctx.r11.u32);
loc_824217B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8240d7d8
	ctx.lr = 0x824217BC;
	sub_8240D7D8(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824217e0
	if (ctx.cr0.eq) goto loc_824217E0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82433298
	ctx.lr = 0x824217E0;
	sub_82433298(ctx, base);
loc_824217E0:
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// b 0x824213a8
	goto loc_824213A8;
loc_824217EC:
	// addi r10,r9,8
	ctx.r10.s64 = ctx.r9.s64 + 8;
loc_824217F0:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824217ec
	if (!ctx.cr6.eq) goto loc_824217EC;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,4(r15)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r15.u32 + 4);
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r11,4(r15)
	REX_STORE_U32(ctx.r15.u32 + 4, ctx.r11.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r15,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r15.u32);
	// rlwinm r10,r8,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xE000000;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x82421880
	if (ctx.cr0.eq) goto loc_82421880;
	// rlwinm. r6,r25,0,29,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// clrlwi r10,r8,27
	ctx.r10.u64 = ctx.r8.u32 & 0x1F;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// beq 0x8242184c
	if (ctx.cr0.eq) goto loc_8242184C;
	// rlwinm. r6,r10,0,30,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x8242184c
	if (ctx.cr0.eq) goto loc_8242184C;
	// addi r9,r25,-4
	ctx.r9.s64 = ctx.r25.s64 + -4;
loc_8242184C:
	// and r6,r9,r10
	ctx.r6.u64 = ctx.r9.u64 & ctx.r10.u64;
	// rlwinm. r6,r6,0,29,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82421860
	if (ctx.cr0.eq) goto loc_82421860;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
loc_82421860:
	// clrlwi. r6,r9,31
	ctx.r6.u64 = ctx.r9.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82421874
	if (ctx.cr0.eq) goto loc_82421874;
	// rlwinm. r6,r10,0,30,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82421874
	if (ctx.cr0.eq) goto loc_82421874;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
loc_82421874:
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// rlwimi r10,r8,0,0,26
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0) | (ctx.r10.u64 & 0xFFFFFFFF0000001F);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82421880:
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8242011c
	if (!ctx.cr6.eq) goto loc_8242011C;
	// addi r7,r11,8
	ctx.r7.s64 = ctx.r11.s64 + 8;
	// b 0x8242011c
	goto loc_8242011C;
loc_82421894:
	// lwz r31,0(r14)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r14.u32 + 0);
loc_82421898:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x824218d0
	if (ctx.cr6.eq) goto loc_824218D0;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x824218c8
	if (!ctx.cr0.eq) goto loc_824218C8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82418e20
	ctx.lr = 0x824218C8;
	sub_82418E20(ctx, base);
loc_824218C8:
	// lwz r31,4(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x82421898
	goto loc_82421898;
loc_824218D0:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x8240d7d8
	ctx.lr = 0x824218D8;
	sub_8240D7D8(ctx, base);
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824218f0
	if (ctx.cr0.eq) goto loc_824218F0;
	// lwz r11,8(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 8);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,8(r15)
	REX_STORE_U32(ctx.r15.u32 + 8, ctx.r11.u32);
loc_824218F0:
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm. r11,r11,7,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8242193c
	if (ctx.cr0.eq) goto loc_8242193C;
	// lwz r10,8(r15)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r15.u32 + 8);
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// oris r9,r10,512
	ctx.r9.u64 = ctx.r10.u64 | 33554432;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r9,8(r15)
	REX_STORE_U32(ctx.r15.u32 + 8, ctx.r9.u32);
	// lwz r9,8(r14)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm r9,r9,0,7,5
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFDFFFFFF;
	// stw r9,8(r14)
	REX_STORE_U32(ctx.r14.u32 + 8, ctx.r9.u32);
loc_82421920:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r14
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r14.u32, ctx.xer);
	// bne cr6,0x82421930
	if (!ctx.cr6.eq) goto loc_82421930;
	// stw r15,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r15.u32);
loc_82421930:
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x82421920
	if (!ctx.cr0.eq) goto loc_82421920;
loc_8242193C:
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm r11,r11,0,27,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// stw r11,8(r14)
	REX_STORE_U32(ctx.r14.u32 + 8, ctx.r11.u32);
	// lwz r11,8(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 8);
	// rlwinm. r10,r11,9,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82421968
	if (ctx.cr0.eq) goto loc_82421968;
	// rlwinm r11,r11,0,9,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// stw r11,8(r15)
	REX_STORE_U32(ctx.r15.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r15)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r15.u32 + 12);
	// rlwinm r11,r11,0,13,10
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFE7FFFF;
	// stw r11,12(r15)
	REX_STORE_U32(ctx.r15.u32 + 12, ctx.r11.u32);
loc_82421968:
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// b 0x824213a4
	goto loc_824213A4;
loc_82421970:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8249e470
	ctx.lr = 0x82421988;
	sub_8249E470(ctx, base);
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r7,100(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r6,92(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x8241f298
	ctx.lr = 0x824219A4;
	sub_8241F298(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r8,r14
	ctx.r8.u64 = ctx.r14.u64;
loc_824219AC:
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82421a18
	if (ctx.cr0.eq) goto loc_82421A18;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne 0x82421a04
	if (!ctx.cr0.eq) goto loc_82421A04;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// b 0x824219e0
	goto loc_824219E0;
loc_824219DC:
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
loc_824219E0:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824219dc
	if (!ctx.cr6.eq) goto loc_824219DC;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r31,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
loc_82421A04:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824219ac
	if (!ctx.cr6.eq) goto loc_824219AC;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// b 0x824219ac
	goto loc_824219AC;
loc_82421A18:
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
loc_82421A1C:
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82421a88
	if (ctx.cr0.eq) goto loc_82421A88;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne 0x82421a74
	if (!ctx.cr0.eq) goto loc_82421A74;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// b 0x82421a50
	goto loc_82421A50;
loc_82421A4C:
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
loc_82421A50:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82421a4c
	if (!ctx.cr6.eq) goto loc_82421A4C;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r31,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
loc_82421A74:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82421a1c
	if (!ctx.cr6.eq) goto loc_82421A1C;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// b 0x82421a1c
	goto loc_82421A1C;
loc_82421A88:
	// addi r8,r14,4
	ctx.r8.s64 = ctx.r14.s64 + 4;
loc_82421A8C:
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82421afc
	if (ctx.cr0.eq) goto loc_82421AFC;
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
	// beq 0x82421ae8
	if (ctx.cr0.eq) goto loc_82421AE8;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// b 0x82421ac4
	goto loc_82421AC4;
loc_82421AC0:
	// addi r10,r9,8
	ctx.r10.s64 = ctx.r9.s64 + 8;
loc_82421AC4:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82421ac0
	if (!ctx.cr6.eq) goto loc_82421AC0;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r31,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
loc_82421AE8:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82421a8c
	if (!ctx.cr6.eq) goto loc_82421A8C;
	// addi r8,r11,8
	ctx.r8.s64 = ctx.r11.s64 + 8;
	// b 0x82421a8c
	goto loc_82421A8C;
loc_82421AFC:
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82421b14
	if (ctx.cr0.eq) goto loc_82421B14;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82421B14:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8240d7d8
	ctx.lr = 0x82421B1C;
	sub_8240D7D8(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82421b40
	if (ctx.cr0.eq) goto loc_82421B40;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82433618
	ctx.lr = 0x82421B40;
	sub_82433618(ctx, base);
loc_82421B40:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r31,12(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x8249bc18
	ctx.lr = 0x82421B5C;
	sub_8249BC18(ctx, base);
	// subf r11,r24,r31
	ctx.r11.u64 = ctx.r31.u64 - ctx.r24.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8241f43c
	if (ctx.cr0.eq) goto loc_8241F43C;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// b 0x824213a4
	goto loc_824213A4;
loc_82421B7C:
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82421ba0
	if (ctx.cr0.eq) goto loc_82421BA0;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_82421BA0:
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82421bc4
	if (ctx.cr0.eq) goto loc_82421BC4;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82421bc4
	if (!ctx.cr0.eq) goto loc_82421BC4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82433618
	ctx.lr = 0x82421BC4;
	sub_82433618(ctx, base);
loc_82421BC4:
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r27,r27,2
	ctx.r27.s64 = ctx.r27.s64 + 2;
	// rlwinm r10,r11,7,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82420d60
	if (ctx.cr6.lt) goto loc_82420D60;
loc_82421BDC:
	// addi r7,r14,4
	ctx.r7.s64 = ctx.r14.s64 + 4;
loc_82421BE0:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82421d64
	if (ctx.cr0.eq) goto loc_82421D64;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// subf r10,r21,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r21.u64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x82421d50
	if (ctx.cr0.eq) goto loc_82421D50;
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
	// beq 0x82421d50
	if (ctx.cr0.eq) goto loc_82421D50;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm. r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x82421cb0
	if (ctx.cr0.eq) goto loc_82421CB0;
	// lwz r9,0(r23)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// rlwinm r10,r10,28,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0x6;
	// rlwinm r9,r9,27,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0xFF;
	// srw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r10,r10,30
	ctx.r10.u64 = ctx.r10.u32 & 0x3;
	// addi r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 + 10;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r26
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// b 0x82421c68
	goto loc_82421C68;
loc_82421C64:
	// addi r10,r9,8
	ctx.r10.s64 = ctx.r9.s64 + 8;
loc_82421C68:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82421c64
	if (!ctx.cr6.eq) goto loc_82421C64;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,4(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r11,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r8.u32);
	// rlwinm r10,r10,0,27,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r9,8(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x82421d50
	if (ctx.cr0.eq) goto loc_82421D50;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// b 0x82421d50
	goto loc_82421D50;
loc_82421CB0:
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// b 0x82421cc0
	goto loc_82421CC0;
loc_82421CBC:
	// addi r10,r9,8
	ctx.r10.s64 = ctx.r9.s64 + 8;
loc_82421CC0:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82421cbc
	if (!ctx.cr6.eq) goto loc_82421CBC;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,4(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r11,4(r26)
	REX_STORE_U32(ctx.r26.u32 + 4, ctx.r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r26,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r26.u32);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// lwz r10,0(r23)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// rlwinm r9,r9,27,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0xFF;
	// rlwinm r10,r10,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0xFF;
	// rlwinm r6,r9,27,29,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x6;
	// rlwinm r5,r9,29,29,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x6;
	// rlwinm r4,r9,31,29,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x6;
	// rlwinm r9,r9,1,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x6;
	// rlwinm r8,r8,0,27,18
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// srw r6,r10,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
	// srw r5,r10,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// rlwimi r5,r6,2,28,29
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xC) | (ctx.r5.u64 & 0xFFFFFFFFFFFFFFF3);
	// clrlwi r5,r5,28
	ctx.r5.u64 = ctx.r5.u32 & 0xF;
	// srw r6,r10,r4
	ctx.r6.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r4.u8 & 0x3F));
	// srw r10,r10,r9
	ctx.r10.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// rlwimi r6,r5,2,0,29
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r6.u64 & 0xFFFFFFFF00000003);
	// rlwimi r10,r6,2,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// or r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 | ctx.r8.u64;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r9,8(r14)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x82421d50
	if (ctx.cr0.eq) goto loc_82421D50;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// rlwimi r9,r10,0,0,26
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0) | (ctx.r9.u64 & 0xFFFFFFFF0000001F);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
loc_82421D50:
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82421be0
	if (!ctx.cr6.eq) goto loc_82421BE0;
	// addi r7,r11,8
	ctx.r7.s64 = ctx.r11.s64 + 8;
	// b 0x82421be0
	goto loc_82421BE0;
loc_82421D64:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x8249bc18
	ctx.lr = 0x82421D78;
	sub_8249BC18(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x823ff860
	ctx.lr = 0x82421D80;
	sub_823FF860(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8241f43c
	if (ctx.cr0.eq) goto loc_8241F43C;
	// lwz r3,452(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// b 0x824213a8
	goto loc_824213A8;
loc_82421D94:
	// lwz r31,452(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249e470
	ctx.lr = 0x82421DB0;
	sub_8249E470(ctx, base);
	// lwz r11,40(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 40);
	// lwz r10,112(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82421de8
	if (ctx.cr6.eq) goto loc_82421DE8;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,12(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// bl 0x82406ca8
	ctx.lr = 0x82421DD0;
	sub_82406CA8(ctx, base);
	// stw r3,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,112(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8241f078
	ctx.lr = 0x82421DE8;
	sub_8241F078(ctx, base);
loc_82421DE8:
	// lwz r11,44(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 44);
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// cmplw cr6,r5,r11
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82421e08
	if (ctx.cr6.eq) goto loc_82421E08;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8241f078
	ctx.lr = 0x82421E08;
	sub_8241F078(ctx, base);
loc_82421E08:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8241f078
	ctx.lr = 0x82421E1C;
	sub_8241F078(ctx, base);
	// mr r8,r14
	ctx.r8.u64 = ctx.r14.u64;
loc_82421E20:
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82421e8c
	if (ctx.cr0.eq) goto loc_82421E8C;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne 0x82421e78
	if (!ctx.cr0.eq) goto loc_82421E78;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// b 0x82421e54
	goto loc_82421E54;
loc_82421E50:
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
loc_82421E54:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82421e50
	if (!ctx.cr6.eq) goto loc_82421E50;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r11,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
	// stw r26,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r26.u32);
loc_82421E78:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82421e20
	if (!ctx.cr6.eq) goto loc_82421E20;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// b 0x82421e20
	goto loc_82421E20;
loc_82421E8C:
	// addi r8,r14,4
	ctx.r8.s64 = ctx.r14.s64 + 4;
loc_82421E90:
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82421f24
	if (ctx.cr0.eq) goto loc_82421F24;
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
	// beq 0x82421f10
	if (ctx.cr0.eq) goto loc_82421F10;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// b 0x82421ec8
	goto loc_82421EC8;
loc_82421EC4:
	// addi r10,r9,8
	ctx.r10.s64 = ctx.r9.s64 + 8;
loc_82421EC8:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82421ec4
	if (!ctx.cr6.eq) goto loc_82421EC4;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,4(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r11,4(r26)
	REX_STORE_U32(ctx.r26.u32 + 4, ctx.r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r26,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r26.u32);
	// rlwinm r9,r10,0,4,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x82421f10
	if (ctx.cr0.eq) goto loc_82421F10;
	// rlwinm r10,r10,0,27,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82421F10:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82421e90
	if (!ctx.cr6.eq) goto loc_82421E90;
	// addi r8,r11,8
	ctx.r8.s64 = ctx.r11.s64 + 8;
	// b 0x82421e90
	goto loc_82421E90;
loc_82421F24:
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82421f3c
	if (ctx.cr0.eq) goto loc_82421F3C;
	// lwz r11,8(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,8(r26)
	REX_STORE_U32(ctx.r26.u32 + 8, ctx.r11.u32);
loc_82421F3C:
	// lwz r11,8(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 8);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82421f60
	if (ctx.cr0.eq) goto loc_82421F60;
	// lwz r11,8(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82421f60
	if (!ctx.cr0.eq) goto loc_82421F60;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82433618
	ctx.lr = 0x82421F60;
	sub_82433618(ctx, base);
loc_82421F60:
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x824213a8
	goto loc_824213A8;
loc_82421F6C:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82421f8c
	if (!ctx.cr0.eq) goto loc_82421F8C;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8241f434
	if (!ctx.cr6.eq) goto loc_8241F434;
loc_82421F8C:
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82421f9c
	if (ctx.cr0.eq) goto loc_82421F9C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82421F9C:
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// li r23,0
	ctx.r23.s64 = 0;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82421fb0
	if (!ctx.cr0.eq) goto loc_82421FB0;
	// mr r23,r11
	ctx.r23.u64 = ctx.r11.u64;
loc_82421FB0:
	// li r21,15104
	ctx.r21.s64 = 15104;
loc_82421FB4:
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x82422ae0
	if (ctx.cr6.eq) goto loc_82422AE0;
	// lwz r11,8(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// subf r11,r21,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r21.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422ac0
	if (ctx.cr0.eq) goto loc_82422AC0;
	// lwz r11,8(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// bl 0x823ff2c0
	ctx.lr = 0x82421FEC;
	sub_823FF2C0(ctx, base);
	// addi r11,r23,-8
	ctx.r11.s64 = ctx.r23.s64 + -8;
	// lwz r10,12(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// lwzx r11,r3,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// clrlwi r26,r11,17
	ctx.r26.u64 = ctx.r11.u32 & 0x7FFF;
	// mulli r11,r26,40
	ctx.r11.s64 = static_cast<i64>(ctx.r26.u64 * static_cast<u64>(40));
	// add r22,r11,r10
	ctx.r22.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,0(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// rlwinm. r10,r11,0,12,12
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8242201c
	if (ctx.cr0.eq) goto loc_8242201C;
	// lwz r10,4(r22)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r22.u32 + 4);
	// rlwinm. r10,r10,0,26,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x38;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82422ac0
	if (!ctx.cr0.eq) goto loc_82422AC0;
loc_8242201C:
	// lwz r10,36(r22)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r22.u32 + 36);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82422ac0
	if (!ctx.cr6.eq) goto loc_82422AC0;
	// rlwinm r10,r11,29,18,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x3FFF;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82422034:
	// cmplw cr6,r27,r10
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x8242207c
	if (!ctx.cr6.lt) goto loc_8242207C;
	// lwz r9,28(r22)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r22.u32 + 28);
	// lwzx r9,r9,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// rlwinm. r9,r9,0,13,13
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x40000;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x82422398
	if (ctx.cr0.eq) goto loc_82422398;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x82422034
	goto loc_82422034;
loc_82422058:
	// li r4,3554
	ctx.r4.s64 = 3554;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823e7828
	ctx.lr = 0x82422064;
	sub_823E7828(ctx, base);
loc_82422064:
	// li r4,3555
	ctx.r4.s64 = 3555;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823e7828
	ctx.lr = 0x82422070;
	sub_823E7828(ctx, base);
loc_82422070:
	// li r4,4800
	ctx.r4.s64 = 4800;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x823e7828
	ctx.lr = 0x8242207C;
	sub_823E7828(ctx, base);
loc_8242207C:
	// lwz r11,0(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// lwz r29,452(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// rlwinm r11,r11,29,18,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x3FFF;
	// cmplw cr6,r27,r11
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82422ac0
	if (!ctx.cr6.eq) goto loc_82422AC0;
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x824220a0
	if (ctx.cr0.eq) goto loc_824220A0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_824220A0:
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// li r28,0
	ctx.r28.s64 = 0;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x824220b4
	if (!ctx.cr0.eq) goto loc_824220B4;
loc_824220B0:
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
loc_824220B4:
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82422634
	if (ctx.cr6.eq) goto loc_82422634;
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// subf r11,r21,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r21.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422434
	if (ctx.cr0.eq) goto loc_82422434;
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// bl 0x823ff2c0
	ctx.lr = 0x824220EC;
	sub_823FF2C0(ctx, base);
	// addi r11,r28,-8
	ctx.r11.s64 = ctx.r28.s64 + -8;
	// lwzx r11,r3,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// clrlwi r11,r11,17
	ctx.r11.u64 = ctx.r11.u32 & 0x7FFF;
	// cmplw cr6,r26,r11
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82422434
	if (!ctx.cr6.eq) goto loc_82422434;
	// lwz r27,4(r28)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
loc_82422104:
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x82422434
	if (ctx.cr6.eq) goto loc_82422434;
	// lwz r29,16(r27)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r27.u32 + 16);
	// li r24,0
	ctx.r24.s64 = 0;
	// subf r11,r24,r29
	ctx.r11.u64 = ctx.r29.u64 - ctx.r24.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82422428
	if (ctx.cr0.eq) goto loc_82422428;
	// lwz r30,8(r29)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// rlwinm r11,r30,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,58
	ctx.cr6.Compare<u32>(ctx.r11.u32, 58, ctx.xer);
	// beq cr6,0x82422164
	if (ctx.cr6.eq) goto loc_82422164;
	// cmplwi cr6,r11,59
	ctx.cr6.Compare<u32>(ctx.r11.u32, 59, ctx.xer);
	// beq cr6,0x82422164
	if (ctx.cr6.eq) goto loc_82422164;
	// cmplwi cr6,r11,21
	ctx.cr6.Compare<u32>(ctx.r11.u32, 21, ctx.xer);
	// beq cr6,0x82422164
	if (ctx.cr6.eq) goto loc_82422164;
	// cmplwi cr6,r11,22
	ctx.cr6.Compare<u32>(ctx.r11.u32, 22, ctx.xer);
	// beq cr6,0x82422164
	if (ctx.cr6.eq) goto loc_82422164;
	// cmplwi cr6,r11,111
	ctx.cr6.Compare<u32>(ctx.r11.u32, 111, ctx.xer);
	// beq cr6,0x82422164
	if (ctx.cr6.eq) goto loc_82422164;
	// cmplwi cr6,r11,89
	ctx.cr6.Compare<u32>(ctx.r11.u32, 89, ctx.xer);
	// bne cr6,0x82422398
	if (!ctx.cr6.eq) goto loc_82422398;
loc_82422164:
	// lwz r31,24(r29)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r29.u32 + 24);
	// lbz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 72);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82422398
	if (!ctx.cr0.eq) goto loc_82422398;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823ff058
	ctx.lr = 0x8242217C;
	sub_823FF058(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8242218c
	if (ctx.cr0.eq) goto loc_8242218C;
	// rlwinm. r11,r30,15,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 15) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82422398
	if (!ctx.cr0.eq) goto loc_82422398;
loc_8242218C:
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// lwz r25,452(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// rlwinm. r11,r11,6,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824222f8
	if (ctx.cr0.eq) goto loc_824222F8;
	// lwz r11,88(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 88);
	// lis r10,-32190
	ctx.r10.s64 = -2109603840;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// addi r5,r10,-3128
	ctx.r5.s64 = ctx.r10.s64 + -3128;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x8241ee30
	ctx.lr = 0x824221B8;
	sub_8241EE30(ctx, base);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r9,48(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// not r11,r10
	ctx.r11.u64 = ~ctx.r10.u64;
	// clrlwi. r8,r11,31
	ctx.r8.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// clrlwi r11,r9,13
	ctx.r11.u64 = ctx.r9.u32 & 0x7FFFF;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// bne 0x824221d8
	if (!ctx.cr0.eq) goto loc_824221D8;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
loc_824221D8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r20,1
	ctx.r20.s64 = 1;
	// rlwinm r10,r11,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// lwzx r8,r10,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// slw r11,r20,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r20.u32 << (ctx.r11.u8 & 0x3F));
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// stwx r11,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u32);
	// lwz r11,4(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x824222f8
	if (!ctx.cr0.eq) goto loc_824222F8;
	// mr. r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq 0x824222f8
	if (ctx.cr0.eq) goto loc_824222F8;
	// lwz r30,84(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_82422210:
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// rlwinm. r11,r11,10,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824222dc
	if (ctx.cr0.eq) goto loc_824222DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ff230
	ctx.lr = 0x82422224;
	sub_823FF230(ctx, base);
	// not r11,r30
	ctx.r11.u64 = ~ctx.r30.u64;
	// addi r9,r30,4
	ctx.r9.s64 = ctx.r30.s64 + 4;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// lwz r11,48(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// clrlwi r11,r11,13
	ctx.r11.u64 = ctx.r11.u32 & 0x7FFFF;
	// bne 0x82422240
	if (!ctx.cr0.eq) goto loc_82422240;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
loc_82422240:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r8,r11,29,3,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// lwzx r9,r8,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// srw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r11.u8 & 0x3F));
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824222dc
	if (ctx.cr0.eq) goto loc_824222DC;
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// addi r9,r30,4
	ctx.r9.s64 = ctx.r30.s64 + 4;
	// clrlwi r11,r11,13
	ctx.r11.u64 = ctx.r11.u32 & 0x7FFFF;
	// bne cr6,0x82422274
	if (!ctx.cr6.eq) goto loc_82422274;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
loc_82422274:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r11,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// lwzx r8,r10,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// slw r11,r20,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r20.u32 << (ctx.r11.u8 & 0x3F));
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// stwx r11,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u32);
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// rlwinm. r10,r11,0,6,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82422398
	if (!ctx.cr0.eq) goto loc_82422398;
	// rlwinm. r11,r11,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x824222cc
	if (!ctx.cr0.eq) goto loc_824222CC;
	// lwz r11,8(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,21
	ctx.cr6.Compare<u32>(ctx.r11.u32, 21, ctx.xer);
	// blt cr6,0x824222c0
	if (ctx.cr6.lt) goto loc_824222C0;
	// cmplwi cr6,r11,24
	ctx.cr6.Compare<u32>(ctx.r11.u32, 24, ctx.xer);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// ble cr6,0x824222c4
	if (!ctx.cr6.gt) goto loc_824222C4;
loc_824222C0:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_824222C4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422398
	if (ctx.cr0.eq) goto loc_82422398;
loc_824222CC:
	// lbz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 72);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82422398
	if (!ctx.cr0.eq) goto loc_82422398;
	// lwz r30,84(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_824222DC:
	// rlwinm r11,r31,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x824222f8
	if (!ctx.cr0.eq) goto loc_824222F8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82422210
	if (!ctx.cr6.eq) goto loc_82422210;
loc_824222F8:
	// lwz r30,4(r29)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
loc_824222FC:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82422428
	if (ctx.cr6.eq) goto loc_82422428;
	// lwz r31,16(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// subf r11,r24,r31
	ctx.r11.u64 = ctx.r31.u64 - ctx.r24.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82422420
	if (ctx.cr0.eq) goto loc_82422420;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm. r11,r10,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422338
	if (ctx.cr0.eq) goto loc_82422338;
	// rlwinm. r11,r10,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x8242233c
	if (ctx.cr0.eq) goto loc_8242233C;
loc_82422338:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_8242233C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824223f0
	if (ctx.cr0.eq) goto loc_824223F0;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,89
	ctx.cr6.Compare<u32>(ctx.r11.u32, 89, ctx.xer);
	// beq cr6,0x82422360
	if (ctx.cr6.eq) goto loc_82422360;
	// cmplwi cr6,r11,86
	ctx.cr6.Compare<u32>(ctx.r11.u32, 86, ctx.xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// bne cr6,0x82422364
	if (!ctx.cr6.eq) goto loc_82422364;
loc_82422360:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82422364:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422398
	if (ctx.cr0.eq) goto loc_82422398;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82403870
	ctx.lr = 0x82422374;
	sub_82403870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422420
	if (ctx.cr0.eq) goto loc_82422420;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82403950
	ctx.lr = 0x82422388;
	sub_82403950(ctx, base);
	// cmpwi cr6,r3,8
	ctx.cr6.Compare<i32>(ctx.r3.s32, 8, ctx.xer);
	// blt cr6,0x82422420
	if (ctx.cr6.lt) goto loc_82422420;
	// cmpwi cr6,r3,9
	ctx.cr6.Compare<i32>(ctx.r3.s32, 9, ctx.xer);
	// bgt cr6,0x82422420
	if (ctx.cr6.gt) goto loc_82422420;
loc_82422398:
	// lwz r11,4(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 4);
	// li r27,0
	ctx.r27.s64 = 0;
	// rlwinm. r11,r11,0,26,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x38;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8242207c
	if (!ctx.cr0.eq) goto loc_8242207C;
	// addi r31,r23,4
	ctx.r31.s64 = ctx.r23.s64 + 4;
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
loc_824223B4:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82422458
	if (ctx.cr6.eq) goto loc_82422458;
	// lwz r11,16(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// subf r9,r24,r11
	ctx.r9.u64 = ctx.r11.u64 - ctx.r24.u64;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// cmplwi r9,0
	ctx.cr0.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x824223e8
	if (ctx.cr0.eq) goto loc_824223E8;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r9,r9,0,18,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r9,13312
	ctx.cr6.Compare<u32>(ctx.r9.u32, 13312, ctx.xer);
	// beq cr6,0x8242244c
	if (ctx.cr6.eq) goto loc_8242244C;
loc_824223E8:
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x824223b4
	goto loc_824223B4;
loc_824223F0:
	// rlwinm r11,r10,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82422398
	if (ctx.cr0.eq) goto loc_82422398;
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
	// beq 0x82422398
	if (ctx.cr0.eq) goto loc_82422398;
loc_82422420:
	// lwz r30,8(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// b 0x824222fc
	goto loc_824222FC;
loc_82422428:
	// lwz r27,8(r27)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// lwz r29,452(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// b 0x82422104
	goto loc_82422104;
loc_82422434:
	// rlwinm r11,r28,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x824220b0
	if (ctx.cr0.eq) goto loc_824220B0;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x824220b4
	goto loc_824220B4;
loc_8242244C:
	// lwz r25,452(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// b 0x824224ec
	goto loc_824224EC;
loc_82422458:
	// lwz r25,452(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// lwz r4,4(r25)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// clrlwi. r11,r4,31
	ctx.r11.u64 = ctx.r4.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8242246c
	if (ctx.cr0.eq) goto loc_8242246C;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
loc_8242246C:
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,104
	ctx.r6.s64 = 104;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82496ed0
	ctx.lr = 0x82422484;
	sub_82496ED0(ctx, base);
	// lwz r11,4(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82422498
	if (ctx.cr0.eq) goto loc_82422498;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82422498:
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// rlwinm r10,r29,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// ori r6,r11,1
	ctx.r6.u64 = ctx.r11.u64 | 1;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r8,r10,-32
	ctx.r8.s64 = ctx.r10.s64 + -32;
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stw r7,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r7,r7,0,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r9,32(r7)
	REX_STORE_U32(ctx.r7.u32 + 32, ctx.r9.u32);
	// stw r6,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// bl 0x8240d658
	ctx.lr = 0x824224DC;
	sub_8240D658(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82406030
	ctx.lr = 0x824224EC;
	sub_82406030(ctx, base);
loc_824224EC:
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_824224F0:
	// lwz r30,0(r28)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi r30,0
	ctx.cr0.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq 0x82422610
	if (ctx.cr0.eq) goto loc_82422610;
	// lwz r11,16(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// subf r10,r24,r11
	ctx.r10.u64 = ctx.r11.u64 - ctx.r24.u64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// cmplwi r10,0
	ctx.cr0.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x824225fc
	if (ctx.cr0.eq) goto loc_824225FC;
	// cmplw cr6,r11,r29
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x824225fc
	if (ctx.cr6.eq) goto loc_824225FC;
	// lwz r10,4(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// lwz r4,24(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// clrlwi. r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422534
	if (ctx.cr0.eq) goto loc_82422534;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
loc_82422534:
	// cmplw cr6,r4,r10
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82422574
	if (!ctx.cr6.eq) goto loc_82422574;
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x8242254c
	goto loc_8242254C;
loc_82422548:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
loc_8242254C:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r30
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x82422548
	if (!ctx.cr6.eq) goto loc_82422548;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// stw r11,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r30,4(r29)
	REX_STORE_U32(ctx.r29.u32 + 4, ctx.r30.u32);
	// stw r29,12(r30)
	REX_STORE_U32(ctx.r30.u32 + 12, ctx.r29.u32);
	// b 0x824225fc
	goto loc_824225FC;
loc_82422574:
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82434570
	ctx.lr = 0x8242258C;
	sub_82434570(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// clrlwi. r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x824225c8
	if (!ctx.cr0.eq) goto loc_824225C8;
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwimi r11,r10,16,13,15
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x70000) | (ctx.r11.u64 & 0xFFFFFFFFFFF8FFFF);
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lwz r11,112(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 112);
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// bl 0x824188e8
	ctx.lr = 0x824225B4;
	sub_824188E8(ctx, base);
	// lhz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 12);
	// lwz r10,112(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 112);
	// clrlwi r11,r11,29
	ctx.r11.u64 = ctx.r11.u32 & 0x7;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,112(r25)
	REX_STORE_U32(ctx.r25.u32 + 112, ctx.r11.u32);
loc_824225C8:
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x824225d8
	goto loc_824225D8;
loc_824225D4:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
loc_824225D8:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r30
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x824225d4
	if (!ctx.cr6.eq) goto loc_824225D4;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r30,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r31,12(r30)
	REX_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
loc_824225FC:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r11,r30
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x824224f0
	if (!ctx.cr6.eq) goto loc_824224F0;
	// addi r28,r30,8
	ctx.r28.s64 = ctx.r30.s64 + 8;
	// b 0x824224f0
	goto loc_824224F0;
loc_82422610:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8240d7d8
	ctx.lr = 0x82422618;
	sub_8240D7D8(ctx, base);
	// lwz r11,8(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stw r11,8(r29)
	REX_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
	// bl 0x82433298
	ctx.lr = 0x82422630;
	sub_82433298(ctx, base);
	// b 0x8242207c
	goto loc_8242207C;
loc_82422634:
	// addi r24,r23,4
	ctx.r24.s64 = ctx.r23.s64 + 4;
loc_82422638:
	// lwz r25,0(r24)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// cmplwi r25,0
	ctx.cr0.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq 0x82422ab4
	if (ctx.cr0.eq) goto loc_82422AB4;
	// lwz r26,16(r25)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r25.u32 + 16);
	// addi r11,r26,0
	ctx.r11.s64 = ctx.r26.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82422aa0
	if (ctx.cr0.eq) goto loc_82422AA0;
	// lwz r11,8(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,111
	ctx.cr6.Compare<u32>(ctx.r11.u32, 111, ctx.xer);
	// beq cr6,0x82422aa0
	if (ctx.cr6.eq) goto loc_82422AA0;
	// cmplwi cr6,r11,58
	ctx.cr6.Compare<u32>(ctx.r11.u32, 58, ctx.xer);
	// beq cr6,0x82422690
	if (ctx.cr6.eq) goto loc_82422690;
	// cmplwi cr6,r11,59
	ctx.cr6.Compare<u32>(ctx.r11.u32, 59, ctx.xer);
	// beq cr6,0x82422690
	if (ctx.cr6.eq) goto loc_82422690;
	// cmplwi cr6,r11,21
	ctx.cr6.Compare<u32>(ctx.r11.u32, 21, ctx.xer);
	// beq cr6,0x82422690
	if (ctx.cr6.eq) goto loc_82422690;
	// cmplwi cr6,r11,22
	ctx.cr6.Compare<u32>(ctx.r11.u32, 22, ctx.xer);
	// bne cr6,0x82422aa0
	if (!ctx.cr6.eq) goto loc_82422AA0;
loc_82422690:
	// lwz r29,24(r26)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r26.u32 + 24);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r20,452(r1)
	ctx.r20.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,111
	ctx.r6.s64 = 111;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82496ed0
	ctx.lr = 0x824226B4;
	sub_82496ED0(ctx, base);
	// addi r11,r29,32
	ctx.r11.s64 = ctx.r29.s64 + 32;
	// rlwinm r10,r3,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// ori r7,r11,1
	ctx.r7.u64 = ctx.r11.u64 | 1;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r6,r10,-32
	ctx.r6.s64 = ctx.r10.s64 + -32;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r8,r8,0,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r9,32(r8)
	REX_STORE_U32(ctx.r8.u32 + 32, ctx.r9.u32);
	// stw r7,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// stw r6,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r6.u32);
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// oris r11,r11,768
	ctx.r11.u64 = ctx.r11.u64 | 50331648;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bl 0x82418e20
	ctx.lr = 0x82422700;
	sub_82418E20(ctx, base);
	// lwz r11,48(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// rlwinm. r11,r11,6,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422940
	if (ctx.cr0.eq) goto loc_82422940;
	// lwz r11,88(r20)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + 88);
	// lis r10,-32190
	ctx.r10.s64 = -2109603840;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// addi r5,r10,-3128
	ctx.r5.s64 = ctx.r10.s64 + -3128;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8241ee30
	ctx.lr = 0x8242272C;
	sub_8241EE30(ctx, base);
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r9,48(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// not r11,r10
	ctx.r11.u64 = ~ctx.r10.u64;
	// clrlwi. r8,r11,31
	ctx.r8.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// clrlwi r11,r9,13
	ctx.r11.u64 = ctx.r9.u32 & 0x7FFFF;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// bne 0x8242274c
	if (!ctx.cr0.eq) goto loc_8242274C;
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
loc_8242274C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r19,1
	ctx.r19.s64 = 1;
	// rlwinm r10,r11,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwzx r8,r10,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// slw r11,r19,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r19.u32 << (ctx.r11.u8 & 0x3F));
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// stwx r11,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u32);
	// lwz r31,4(r20)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r20.u32 + 4);
	// clrlwi. r11,r31,31
	ctx.r11.u64 = ctx.r31.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82422940
	if (!ctx.cr0.eq) goto loc_82422940;
	// cmplwi r31,0
	ctx.cr0.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq 0x82422940
	if (ctx.cr0.eq) goto loc_82422940;
loc_82422784:
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// rlwinm. r11,r11,10,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422928
	if (ctx.cr0.eq) goto loc_82422928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ff230
	ctx.lr = 0x82422798;
	sub_823FF230(ctx, base);
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// not r11,r8
	ctx.r11.u64 = ~ctx.r8.u64;
	// addi r9,r8,4
	ctx.r9.s64 = ctx.r8.s64 + 4;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// lwz r11,48(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// clrlwi r11,r11,13
	ctx.r11.u64 = ctx.r11.u32 & 0x7FFFF;
	// bne 0x824227b8
	if (!ctx.cr0.eq) goto loc_824227B8;
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
loc_824227B8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,29,3,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// lwzx r9,r7,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// srw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r11.u8 & 0x3F));
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422928
	if (ctx.cr0.eq) goto loc_82422928;
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// addi r9,r8,4
	ctx.r9.s64 = ctx.r8.s64 + 4;
	// clrlwi r11,r11,13
	ctx.r11.u64 = ctx.r11.u32 & 0x7FFFF;
	// bne cr6,0x824227ec
	if (!ctx.cr6.eq) goto loc_824227EC;
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
loc_824227EC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r11,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// lwzx r8,r10,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// slw r11,r19,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r19.u32 << (ctx.r11.u8 & 0x3F));
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// stwx r11,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u32);
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// rlwinm r10,r10,25,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x7F;
	// rlwinm r9,r11,9,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	// cmplwi cr6,r10,58
	ctx.cr6.Compare<u32>(ctx.r10.u32, 58, ctx.xer);
	// beq cr6,0x82422828
	if (ctx.cr6.eq) goto loc_82422828;
	// cmplwi cr6,r10,21
	ctx.cr6.Compare<u32>(ctx.r10.u32, 21, ctx.xer);
	// bne cr6,0x82422838
	if (!ctx.cr6.eq) goto loc_82422838;
loc_82422828:
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
loc_82422838:
	// clrlwi. r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82422850
	if (ctx.cr0.eq) goto loc_82422850;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
loc_82422850:
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// rlwinm. r8,r10,8,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x82422864
	if (!ctx.cr0.eq) goto loc_82422864;
	// oris r10,r10,256
	ctx.r10.u64 = ctx.r10.u64 | 16777216;
	// stw r10,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
loc_82422864:
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,48(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,104(r31)
	REX_STORE_U32(ctx.r31.u32 + 104, ctx.r29.u32);
	// rlwimi r11,r10,25,6,6
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x2000000) | (ctx.r11.u64 & 0xFFFFFFFFFDFFFFFF);
	// stw r27,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r27.u32);
	// oris r10,r9,384
	ctx.r10.u64 = ctx.r9.u64 | 25165824;
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// stw r10,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// stw r11,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// bl 0x823ff230
	ctx.lr = 0x82422890;
	sub_823FF230(ctx, base);
	// cmplw cr6,r3,r29
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x82422928
	if (!ctx.cr6.eq) goto loc_82422928;
	// lwz r11,72(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 72);
	// rlwinm. r10,r11,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x824228d4
	if (ctx.cr0.eq) goto loc_824228D4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// bl 0x823ff230
	ctx.lr = 0x824228B0;
	sub_823FF230(ctx, base);
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// rlwinm r10,r30,9,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 9) & 0x1;
	// lwz r9,48(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// stw r3,108(r31)
	REX_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
	// rlwimi r11,r10,23,8,8
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x800000) | (ctx.r11.u64 & 0xFFFFFFFFFF7FFFFF);
	// oris r10,r9,128
	ctx.r10.u64 = ctx.r9.u64 | 8388608;
	// oris r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 4194304;
	// stw r10,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// b 0x824228dc
	goto loc_824228DC;
loc_824228D4:
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// rlwinm r11,r11,0,10,8
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFBFFFFF;
loc_824228DC:
	// stw r11,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// lwz r11,8(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,21
	ctx.cr6.Compare<u32>(ctx.r11.u32, 21, ctx.xer);
	// blt cr6,0x824228fc
	if (ctx.cr6.lt) goto loc_824228FC;
	// cmplwi cr6,r11,24
	ctx.cr6.Compare<u32>(ctx.r11.u32, 24, ctx.xer);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// ble cr6,0x82422900
	if (!ctx.cr6.gt) goto loc_82422900;
loc_824228FC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82422900:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82422928
	if (ctx.cr0.eq) goto loc_82422928;
	// lwz r11,92(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82422928
	if (ctx.cr0.eq) goto loc_82422928;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,7936
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7936, ctx.xer);
	// bne cr6,0x82422928
	if (!ctx.cr6.eq) goto loc_82422928;
	// mr r28,r19
	ctx.r28.u64 = ctx.r19.u64;
loc_82422928:
	// rlwinm r11,r31,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r31,4(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// clrlwi. r11,r31,31
	ctx.r11.u64 = ctx.r31.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82422940
	if (!ctx.cr0.eq) goto loc_82422940;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82422784
	if (!ctx.cr6.eq) goto loc_82422784;
loc_82422940:
	// addi r28,r26,4
	ctx.r28.s64 = ctx.r26.s64 + 4;
	// li r27,0
	ctx.r27.s64 = 0;
loc_82422948:
	// lwz r29,0(r28)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi r29,0
	ctx.cr0.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq 0x82422a58
	if (ctx.cr0.eq) goto loc_82422A58;
	// lwz r31,16(r29)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// subf r11,r27,r31
	ctx.r11.u64 = ctx.r31.u64 - ctx.r27.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x824229e0
	if (ctx.cr0.eq) goto loc_824229E0;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82422988
	if (ctx.cr0.eq) goto loc_82422988;
	// rlwinm. r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x8242298c
	if (ctx.cr0.eq) goto loc_8242298C;
loc_82422988:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_8242298C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824229f4
	if (ctx.cr0.eq) goto loc_824229F4;
	// lwz r11,8(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,7424
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7424, ctx.xer);
	// bne cr6,0x824229b4
	if (!ctx.cr6.eq) goto loc_824229B4;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// not r10,r11
	ctx.r10.u64 = ~ctx.r11.u64;
	// rlwimi r10,r11,0,14,12
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFBFFFF) | (ctx.r10.u64 & 0x40000);
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
loc_824229B4:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// rlwinm r11,r11,0,15,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFDFFFF;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x8240d658
	ctx.lr = 0x824229CC;
	sub_8240D658(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// bl 0x8241f078
	ctx.lr = 0x824229E0;
	sub_8241F078(ctx, base);
loc_824229E0:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r11,r29
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x82422948
	if (!ctx.cr6.eq) goto loc_82422948;
	// addi r28,r29,8
	ctx.r28.s64 = ctx.r29.s64 + 8;
	// b 0x82422948
	goto loc_82422948;
loc_824229F4:
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
loc_824229F8:
	// lwz r31,0(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi r31,0
	ctx.cr0.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq 0x824229e0
	if (ctx.cr0.eq) goto loc_824229E0;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// subf r11,r27,r4
	ctx.r11.u64 = ctx.r4.u64 - ctx.r27.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82422a44
	if (ctx.cr0.eq) goto loc_82422A44;
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,63
	ctx.cr6.Compare<u32>(ctx.r11.u32, 63, ctx.xer);
	// beq cr6,0x82422a38
	if (ctx.cr6.eq) goto loc_82422A38;
	// cmplwi cr6,r11,62
	ctx.cr6.Compare<u32>(ctx.r11.u32, 62, ctx.xer);
	// bne cr6,0x82422a44
	if (!ctx.cr6.eq) goto loc_82422A44;
loc_82422A38:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x824a20a8
	ctx.lr = 0x82422A44;
	sub_824A20A8(ctx, base);
loc_82422A44:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x824229f8
	if (!ctx.cr6.eq) goto loc_824229F8;
	// addi r30,r31,8
	ctx.r30.s64 = ctx.r31.s64 + 8;
	// b 0x824229f8
	goto loc_824229F8;
loc_82422A58:
	// lwz r11,8(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,21
	ctx.cr6.Compare<u32>(ctx.r11.u32, 21, ctx.xer);
	// blt cr6,0x82422a74
	if (ctx.cr6.lt) goto loc_82422A74;
	// cmplwi cr6,r11,24
	ctx.cr6.Compare<u32>(ctx.r11.u32, 24, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82422a78
	if (!ctx.cr6.gt) goto loc_82422A78;
loc_82422A74:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82422A78:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// beq 0x82422a94
	if (ctx.cr0.eq) goto loc_82422A94;
	// bl 0x824a20a8
	ctx.lr = 0x82422A90;
	sub_824A20A8(ctx, base);
	// b 0x82422a9c
	goto loc_82422A9C;
loc_82422A94:
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x8249bc18
	ctx.lr = 0x82422A9C;
	sub_8249BC18(ctx, base);
loc_82422A9C:
	// lwz r29,452(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
loc_82422AA0:
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// cmplw cr6,r11,r25
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r25.u32, ctx.xer);
	// bne cr6,0x82422638
	if (!ctx.cr6.eq) goto loc_82422638;
	// addi r24,r25,8
	ctx.r24.s64 = ctx.r25.s64 + 8;
	// b 0x82422638
	goto loc_82422638;
loc_82422AB4:
	// lwz r11,4(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 4);
	// rlwinm r11,r11,0,29,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFC7;
	// stw r11,4(r22)
	REX_STORE_U32(ctx.r22.u32 + 4, ctx.r11.u32);
loc_82422AC0:
	// rlwinm r11,r23,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82422ad8
	if (ctx.cr0.eq) goto loc_82422AD8;
	// li r23,0
	ctx.r23.s64 = 0;
	// b 0x82421fb4
	goto loc_82421FB4;
loc_82422AD8:
	// mr r23,r11
	ctx.r23.u64 = ctx.r11.u64;
	// b 0x82421fb4
	goto loc_82421FB4;
loc_82422AE0:
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x822f3f48
	ctx.lr = 0x82422AEC;
	__restfpr_25(ctx, base);
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8259C3C0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3348
	ctx.lr = 0x8259C3C8;
	__savegprlr_20(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r20,r4
	ctx.r20.u64 = ctx.r4.u64;
	// addi r21,r29,140
	ctx.r21.s64 = ctx.r29.s64 + 140;
	// addi r25,r29,236
	ctx.r25.s64 = ctx.r29.s64 + 236;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r22,3
	ctx.r22.s64 = 3;
	// li r23,2
	ctx.r23.s64 = 2;
	// li r24,1
	ctx.r24.s64 = 1;
loc_8259C3EC:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259ffe0
	ctx.lr = 0x8259C3F4;
	sub_8259FFE0(ctx, base);
	// li r11,1264
	ctx.r11.s64 = 1264;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8259e5e0
	ctx.lr = 0x8259C410;
	sub_8259E5E0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259c798
	if (ctx.cr0.lt) goto loc_8259C798;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8259c794
	if (ctx.cr6.eq) goto loc_8259C794;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8259f4c0
	ctx.lr = 0x8259C430;
	sub_8259F4C0(ctx, base);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stb r26,88(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 88, ctx.r26.u8);
	// stb r26,89(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 89, ctx.r26.u8);
	// stb r26,90(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 90, ctx.r26.u8);
	// stb r26,91(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 91, ctx.r26.u8);
	// stb r26,92(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 92, ctx.r26.u8);
	// stb r26,93(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 93, ctx.r26.u8);
	// stb r26,94(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 94, ctx.r26.u8);
	// stb r26,95(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 95, ctx.r26.u8);
	// sth r26,96(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 96, ctx.r26.u16);
	// stb r26,98(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 98, ctx.r26.u8);
	// sth r26,100(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 100, ctx.r26.u16);
	// bl 0x8259fa10
	ctx.lr = 0x8259C46C;
	sub_8259FA10(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259c788
	if (ctx.cr0.lt) goto loc_8259C788;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8259a290
	ctx.lr = 0x8259C484;
	sub_8259A290(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259c798
	if (ctx.cr0.lt) goto loc_8259C798;
	// lwz r31,84(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8259c4c0
	if (!ctx.cr6.eq) goto loc_8259C4C0;
	// lbz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 88);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8259c788
	if (ctx.cr0.eq) goto loc_8259C788;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8259a330
	ctx.lr = 0x8259C4B4;
	sub_8259A330(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259c788
	if (ctx.cr0.lt) goto loc_8259C788;
	// lwz r31,84(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_8259C4C0:
	// lwz r11,48(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// lwz r10,312(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 312);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x8259c524
	if (!ctx.cr6.gt) goto loc_8259C524;
	// clrlwi. r11,r20,24
	ctx.r11.u64 = ctx.r20.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8259c524
	if (!ctx.cr0.eq) goto loc_8259C524;
	// stw r26,312(r31)
	REX_STORE_U32(ctx.r31.u32 + 312, ctx.r26.u32);
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// lwz r11,116(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 116);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x8259c524
	if (!ctx.cr6.gt) goto loc_8259C524;
	// addi r28,r29,120
	ctx.r28.s64 = ctx.r29.s64 + 120;
loc_8259C4F0:
	// lwz r3,0(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8259C510;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,116(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 116);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8259c4f0
	if (ctx.cr6.lt) goto loc_8259C4F0;
loc_8259C524:
	// addi r3,r31,72
	ctx.r3.s64 = ctx.r31.s64 + 72;
	// bl 0x8259f1d8
	ctx.lr = 0x8259C52C;
	sub_8259F1D8(ctx, base);
	// lbz r11,91(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 91);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8259c544
	if (ctx.cr0.eq) goto loc_8259C544;
	// addi r3,r31,316
	ctx.r3.s64 = ctx.r31.s64 + 316;
	// lbz r4,92(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 92);
	// bl 0x8259e840
	ctx.lr = 0x8259C544;
	sub_8259E840(ctx, base);
loc_8259C544:
	// lbz r11,90(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 90);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8259c578
	if (ctx.cr0.eq) goto loc_8259C578;
	// clrlwi. r11,r20,24
	ctx.r11.u64 = ctx.r20.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8259c788
	if (!ctx.cr0.eq) goto loc_8259C788;
	// stw r26,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r26.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8259C574;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x8259c788
	goto loc_8259C788;
loc_8259C578:
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x8259c5e0
	if (ctx.cr6.lt) goto loc_8259C5E0;
	// beq cr6,0x8259c5a4
	if (ctx.cr6.eq) goto loc_8259C5A4;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bge cr6,0x8259c620
	if (!ctx.cr6.lt) goto loc_8259C620;
	// lbz r11,91(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 91);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8259c620
	if (ctx.cr0.eq) goto loc_8259C620;
loc_8259C59C:
	// stw r22,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r22.u32);
	// b 0x8259c620
	goto loc_8259C620;
loc_8259C5A4:
	// lbz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 88);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8259c620
	if (ctx.cr0.eq) goto loc_8259C620;
	// lbz r11,89(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 89);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r11,65(r31)
	REX_STORE_U8(ctx.r31.u32 + 65, ctx.r11.u8);
	// stb r26,66(r31)
	REX_STORE_U8(ctx.r31.u32 + 66, ctx.r26.u8);
	// lbz r11,91(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 91);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8259c60c
	if (ctx.cr0.eq) goto loc_8259C60C;
	// bl 0x8259b1b8
	ctx.lr = 0x8259C5D4;
	sub_8259B1B8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259c798
	if (ctx.cr0.lt) goto loc_8259C798;
	// b 0x8259c59c
	goto loc_8259C59C;
loc_8259C5E0:
	// lbz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 88);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8259c620
	if (ctx.cr0.eq) goto loc_8259C620;
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// stb r24,64(r31)
	REX_STORE_U8(ctx.r31.u32 + 64, ctx.r24.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r11,68(r31)
	REX_STORE_U8(ctx.r31.u32 + 68, ctx.r11.u8);
	// lbz r11,89(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 89);
	// stb r11,65(r31)
	REX_STORE_U8(ctx.r31.u32 + 65, ctx.r11.u8);
	// stb r26,66(r31)
	REX_STORE_U8(ctx.r31.u32 + 66, ctx.r26.u8);
loc_8259C60C:
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8259b070
	ctx.lr = 0x8259C614;
	sub_8259B070(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259c798
	if (ctx.cr0.lt) goto loc_8259C798;
	// stw r23,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r23.u32);
loc_8259C620:
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x8259c720
	if (!ctx.cr6.eq) goto loc_8259C720;
	// lwz r11,1548(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 1548);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8259c694
	if (ctx.cr0.eq) goto loc_8259C694;
	// lwz r10,1552(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 1552);
loc_8259C63C:
	// lbz r30,0(r10)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// rlwinm. r9,r30,0,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFFF80;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x8259c664
	if (ctx.cr0.eq) goto loc_8259C664;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r27,r11,-2
	ctx.r27.s64 = ctx.r11.s64 + -2;
	// clrlwi r9,r30,25
	ctx.r9.u64 = ctx.r30.u32 & 0x7F;
	// lbz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// rotlwi r11,r11,7
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 7);
	// or r30,r11,r9
	ctx.r30.u64 = ctx.r11.u64 | ctx.r9.u64;
	// b 0x8259c668
	goto loc_8259C668;
loc_8259C664:
	// addi r27,r11,-1
	ctx.r27.s64 = ctx.r11.s64 + -1;
loc_8259C668:
	// addi r28,r10,1
	ctx.r28.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r30,r27
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r27.u32, ctx.xer);
	// bgt cr6,0x8259c694
	if (ctx.cr6.gt) goto loc_8259C694;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8259a6e0
	ctx.lr = 0x8259C688;
	sub_8259A6E0(ctx, base);
	// subf. r11,r30,r27
	ctx.r11.u64 = ctx.r27.u64 - ctx.r30.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// add r10,r30,r28
	ctx.r10.u64 = ctx.r30.u64 + ctx.r28.u64;
	// bne 0x8259c63c
	if (!ctx.cr0.eq) goto loc_8259C63C;
loc_8259C694:
	// lbz r11,95(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 95);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8259c6b4
	if (ctx.cr0.eq) goto loc_8259C6B4;
	// stb r24,414(r31)
	REX_STORE_U8(ctx.r31.u32 + 414, ctx.r24.u8);
	// addi r3,r31,424
	ctx.r3.s64 = ctx.r31.s64 + 424;
	// lhz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 96);
	// sth r11,416(r31)
	REX_STORE_U16(ctx.r31.u32 + 416, ctx.r11.u16);
	// bl 0x8259f130
	ctx.lr = 0x8259C6B4;
	sub_8259F130(ctx, base);
loc_8259C6B4:
	// lbz r11,98(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 98);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x8259c6e4
	if (ctx.cr0.eq) goto loc_8259C6E4;
	// addi r3,r29,8
	ctx.r3.s64 = ctx.r29.s64 + 8;
	// bl 0x8259f0b8
	ctx.lr = 0x8259C6C8;
	sub_8259F0B8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lhz r10,100(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 100);
	// addi r3,r31,472
	ctx.r3.s64 = ctx.r31.s64 + 472;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8259e1a8
	ctx.lr = 0x8259C6E4;
	sub_8259E1A8(ctx, base);
loc_8259C6E4:
	// lbz r5,93(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 93);
	// cmplwi r5,0
	ctx.cr0.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq 0x8259c708
	if (ctx.cr0.eq) goto loc_8259C708;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lbz r4,94(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 94);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8259ac78
	ctx.lr = 0x8259C700;
	sub_8259AC78(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259c798
	if (ctx.cr0.lt) goto loc_8259C798;
loc_8259C708:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8259bff8
	ctx.lr = 0x8259C718;
	sub_8259BFF8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8259c798
	if (ctx.cr0.lt) goto loc_8259C798;
loc_8259C720:
	// addi r30,r29,4192
	ctx.r30.s64 = ctx.r29.s64 + 4192;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8259e0a0
	ctx.lr = 0x8259C734;
	sub_8259E0A0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8259e0a0
	ctx.lr = 0x8259C744;
	sub_8259E0A0(ctx, base);
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,1548(r29)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + 1548);
	// bl 0x8259e0a0
	ctx.lr = 0x8259C754;
	sub_8259E0A0(ctx, base);
	// addi r31,r31,472
	ctx.r31.s64 = ctx.r31.s64 + 472;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259e0a0
	ctx.lr = 0x8259C768;
	sub_8259E0A0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8259e0a0
	ctx.lr = 0x8259C778;
	sub_8259E0A0(ctx, base);
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,1548(r29)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + 1548);
	// bl 0x8259e0a0
	ctx.lr = 0x8259C788;
	sub_8259E0A0(ctx, base);
loc_8259C788:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8259c3ec
	if (!ctx.cr6.eq) goto loc_8259C3EC;
loc_8259C794:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_8259C798:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x822f3398
	__restgprlr_20(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825B1480) {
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
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-21296
	ctx.r11.s64 = ctx.r11.s64 + -21296;
	// addi r10,r10,-21300
	ctx.r10.s64 = ctx.r10.s64 + -21300;
	// lis r9,-32122
	ctx.r9.s64 = -2105147392;
	// addi r9,r9,-2340
	ctx.r9.s64 = ctx.r9.s64 + -2340;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_825B14B4:
	// mfmsr r7
	ctx.r7.u64 = REX_CHECK_GLOBAL_LOCK();
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8002) | (ctx.msr & ~0x8002);
	REX_ENTER_GLOBAL_LOCK();
	// lwarx r8,0,r9
	ea = ctx.r9.u32;
	ctx.reserved.u32 = *(u32*)REX_RAW_ADDR(ea);
	ctx.r8.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// stwcx. r8,0,r9
	ea = ctx.r9.u32;
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = reinterpret_cast<std::atomic<u32>*>(REX_RAW_ADDR(ea))->compare_exchange_strong(ctx.reserved.u32, __builtin_bswap32(ctx.r8.u32), std::memory_order_acq_rel, std::memory_order_acquire);
	// mtmsrd r7,1
	ctx.msr = (ctx.r7.u32 & 0x8002) | (ctx.msr & ~0x8002);
	REX_LEAVE_GLOBAL_LOCK();
	// bne 0x825b14b4
	if (!ctx.cr0.eq) goto loc_825B14B4;
	// bl 0x825b1140
	ctx.lr = 0x825B14D4;
	sub_825B1140(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r11,r11,23088
	ctx.r11.s64 = ctx.r11.s64 + 23088;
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

DEFINE_REX_FUNC(sub_825B2630) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,416
	ctx.r3.s64 = ctx.r3.s64 + 416;
	// b 0x825b81c8
	REX_MUSTTAIL return sub_825B81C8(ctx, base);
}

DEFINE_REX_FUNC(sub_825B28A0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x825B28A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lis r4,24720
	ctx.r4.s64 = 1620049920;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,32869
	ctx.r4.u64 = ctx.r4.u64 | 32869;
	// ori r3,r3,35312
	ctx.r3.u64 = ctx.r3.u64 | 35312;
	// bl 0x821939c8
	ctx.lr = 0x825B28C8;
	sub_821939C8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825b28dc
	if (ctx.cr0.eq) goto loc_825B28DC;
	// bl 0x825b2828
	ctx.lr = 0x825B28D4;
	sub_825B2828(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x825b28e0
	goto loc_825B28E0;
loc_825B28DC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_825B28E0:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x825b28f0
	if (!ctx.cr6.eq) goto loc_825B28F0;
	// li r3,14
	ctx.r3.s64 = 14;
	// b 0x825b2924
	goto loc_825B2924;
loc_825B28F0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825b2638
	ctx.lr = 0x825B28FC;
	sub_825B2638(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bne 0x825b290c
	if (!ctx.cr0.eq) goto loc_825B290C;
	// stw r31,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// b 0x825b2920
	goto loc_825B2920;
loc_825B290C:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B2920;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_825B2920:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_825B2924:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825B48C8) {
	REX_FUNC_PROLOGUE();
	// stw r4,352(r3)
	REX_STORE_U32(ctx.r3.u32 + 352, ctx.r4.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825B4BE8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f335c
	ctx.lr = 0x825B4BF0;
	__savegprlr_25(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r30,r31,324
	ctx.r30.s64 = ctx.r31.s64 + 324;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// mr r25,r8
	ctx.r25.u64 = ctx.r8.u64;
	// bl 0x8267018c
	ctx.lr = 0x825B4C18;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r11,320(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 320);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// subfic r11,r11,1
	ctx.xer.ca = ctx.r11.u32 <= 1;
	ctx.r11.u64 = static_cast<u64>(1) - ctx.r11.u64;
	// stb r11,320(r31)
	REX_STORE_U8(ctx.r31.u32 + 320, ctx.r11.u8);
	// bl 0x8267017c
	ctx.lr = 0x825B4C2C;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// lbz r11,320(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 320);
	// mulli r11,r11,12
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(12));
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r11,296(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 296);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825b4e18
	if (ctx.cr6.eq) goto loc_825B4E18;
	// bl 0x82193308
	ctx.lr = 0x825B4C48;
	sub_82193308(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,368(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 368);
	// stw r3,372(r31)
	REX_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stb r30,160(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 160, ctx.r30.u8);
	// beq cr6,0x825b4c78
	if (ctx.cr6.eq) goto loc_825B4C78;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,368(r31)
	REX_STORE_U32(ctx.r31.u32 + 368, ctx.r30.u32);
	// lfd f1,15424(r11)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r11.u32 + 15424);
	// bl 0x825be7b8
	ctx.lr = 0x825B4C78;
	sub_825BE7B8(ctx, base);
loc_825B4C78:
	// lwz r11,356(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 356);
	// lwz r10,364(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x825b4cb0
	if (ctx.cr6.eq) goto loc_825B4CB0;
	// clrldi r10,r11,32
	ctx.r10.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// stw r11,364(r31)
	REX_STORE_U32(ctx.r31.u32 + 364, ctx.r11.u32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// std r10,176(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 176, ctx.r10.u64);
	// lfd f0,176(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 176);
	// fcfid f2,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = f64(ctx.f0.s64);
	// lfd f0,-10064(r11)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r11.u32 + -10064);
	// fmul f1,f2,f0
	ctx.f1.f64 = ctx.f2.f64 * ctx.f0.f64;
	// bl 0x825be838
	ctx.lr = 0x825B4CB0;
	sub_825BE838(ctx, base);
loc_825B4CB0:
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// lwz r10,360(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x825b4cdc
	if (ctx.cr6.eq) goto loc_825B4CDC;
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,360(r31)
	REX_STORE_U32(ctx.r31.u32 + 360, ctx.r11.u32);
	// std r10,176(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 176, ctx.r10.u64);
	// lfd f0,176(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 176);
	// fcfid f1,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = f64(ctx.f0.s64);
	// bl 0x825be7f8
	ctx.lr = 0x825B4CDC;
	sub_825BE7F8(ctx, base);
loc_825B4CDC:
	// lwz r10,192(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 192);
	// addi r8,r1,164
	ctx.r8.s64 = ctx.r1.s64 + 164;
	// lbz r11,320(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 320);
	// addi r7,r1,168
	ctx.r7.s64 = ctx.r1.s64 + 168;
	// lwz r9,196(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 196);
	// addi r4,r31,188
	ctx.r4.s64 = ctx.r31.s64 + 188;
	// mulli r11,r11,12
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(12));
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r30,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// stw r10,168(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// stw r8,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r8.u32);
	// stw r9,164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, ctx.r9.u32);
	// stw r7,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r7.u32);
	// stw r30,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// addi r10,r28,-1
	ctx.r10.s64 = ctx.r28.s64 + -1;
	// stb r30,103(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 103, ctx.r30.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r30,95(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 95, ctx.r30.u8);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// std r30,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r30.u64);
	// addi r9,r1,160
	ctx.r9.s64 = ctx.r1.s64 + 160;
	// li r8,0
	ctx.r8.s64 = 0;
	// rlwinm r6,r10,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,296(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 296);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// stw r9,148(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r6,119(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 119, ctx.r6.u8);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// lwz r5,8(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x825be408
	ctx.lr = 0x825B4D5C;
	sub_825BE408(ctx, base);
	// lbz r11,160(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 160);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x825b4dec
	if (!ctx.cr0.eq) goto loc_825B4DEC;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x825b4dec
	if (!ctx.cr6.eq) goto loc_825B4DEC;
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x825b4d94
	if (ctx.cr6.eq) goto loc_825B4D94;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x825be710
	ctx.lr = 0x825B4D84;
	sub_825BE710(ctx, base);
	// lwz r11,176(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r11,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
loc_825B4D94:
	// cmplwi cr6,r25,0
	ctx.cr6.Compare<u32>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x825b4da8
	if (ctx.cr6.eq) goto loc_825B4DA8;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x825be878
	ctx.lr = 0x825B4DA8;
	sub_825BE878(ctx, base);
loc_825B4DA8:
	// lbz r11,320(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 320);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r6,208(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 208);
	// mulli r11,r11,12
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(12));
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,296
	ctx.r3.s64 = ctx.r11.s64 + 296;
	// bl 0x825b8f10
	ctx.lr = 0x825B4DC8;
	sub_825B8F10(ctx, base);
loc_825B4DC8:
	// mfmsr r10
	ctx.r10.u64 = REX_CHECK_GLOBAL_LOCK();
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8002) | (ctx.msr & ~0x8002);
	REX_ENTER_GLOBAL_LOCK();
	// lwarx r11,0,r31
	ea = ctx.r31.u32;
	ctx.reserved.u32 = *(u32*)REX_RAW_ADDR(ea);
	ctx.r11.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwcx. r11,0,r31
	ea = ctx.r31.u32;
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = reinterpret_cast<std::atomic<u32>*>(REX_RAW_ADDR(ea))->compare_exchange_strong(ctx.reserved.u32, __builtin_bswap32(ctx.r11.u32), std::memory_order_acq_rel, std::memory_order_acquire);
	// mtmsrd r10,1
	ctx.msr = (ctx.r10.u32 & 0x8002) | (ctx.msr & ~0x8002);
	REX_LEAVE_GLOBAL_LOCK();
	// bne 0x825b4dc8
	if (!ctx.cr0.eq) goto loc_825B4DC8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825b4e24
	goto loc_825B4E24;
loc_825B4DEC:
	// stw r30,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lbz r11,320(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 320);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mulli r11,r11,12
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(12));
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,296
	ctx.r3.s64 = ctx.r11.s64 + 296;
	// bl 0x825b8f10
	ctx.lr = 0x825B4E10;
	sub_825B8F10(ctx, base);
	// li r3,1627
	ctx.r3.s64 = 1627;
	// b 0x825b4e24
	goto loc_825B4E24;
loc_825B4E18:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,232
	ctx.r3.s64 = 232;
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_825B4E24:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x822f33ac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825C7198) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f336c
	ctx.lr = 0x825C71A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,1280(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1280);
	// lwz r3,7868(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 7868);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825c7234
	if (ctx.cr6.eq) goto loc_825C7234;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82630538
	ctx.lr = 0x825C71C4;
	sub_82630538(ctx, base);
	// lwz r11,1348(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1348);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x825c723c
	if (!ctx.cr6.gt) goto loc_825C723C;
	// addi r30,r31,1296
	ctx.r30.s64 = ctx.r31.s64 + 1296;
loc_825C71D8:
	// li r5,18
	ctx.r5.s64 = 18;
	// lwz r4,-4(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + -4);
	// lwz r3,7868(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 7868);
	// bl 0x82630538
	ctx.lr = 0x825C71E8;
	sub_82630538(ctx, base);
	// li r5,18
	ctx.r5.s64 = 18;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,7868(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 7868);
	// bl 0x82630538
	ctx.lr = 0x825C71F8;
	sub_82630538(ctx, base);
	// li r5,14
	ctx.r5.s64 = 14;
	// lwz r4,-12(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + -12);
	// lwz r3,7868(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 7868);
	// bl 0x82630538
	ctx.lr = 0x825C7208;
	sub_82630538(ctx, base);
	// li r5,14
	ctx.r5.s64 = 14;
	// lwz r4,-8(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + -8);
	// lwz r3,7868(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 7868);
	// bl 0x82630538
	ctx.lr = 0x825C7218;
	sub_82630538(ctx, base);
	// lwz r11,1348(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1348);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x825c71d8
	if (ctx.cr6.lt) goto loc_825C71D8;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
loc_825C7234:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82630538
	ctx.lr = 0x825C723C;
	sub_82630538(ctx, base);
loc_825C723C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x822f33bc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825D1AD8) {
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
	// lwz r11,7572(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7572);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bge cr6,0x825d1afc
	if (!ctx.cr6.lt) goto loc_825D1AFC;
	// li r11,2
	ctx.r11.s64 = 2;
loc_825D1AFC:
	// stw r11,7572(r31)
	REX_STORE_U32(ctx.r31.u32 + 7572, ctx.r11.u32);
	// lwz r11,7932(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 7932);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bge cr6,0x825d1b10
	if (!ctx.cr6.lt) goto loc_825D1B10;
	// li r11,2
	ctx.r11.s64 = 2;
loc_825D1B10:
	// stw r11,7932(r31)
	REX_STORE_U32(ctx.r31.u32 + 7932, ctx.r11.u32);
	// lwz r11,30924(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 30924);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bge cr6,0x825d1b24
	if (!ctx.cr6.lt) goto loc_825D1B24;
	// li r11,2
	ctx.r11.s64 = 2;
loc_825D1B24:
	// stw r11,30924(r31)
	REX_STORE_U32(ctx.r31.u32 + 30924, ctx.r11.u32);
	// lwz r11,30928(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 30928);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bge cr6,0x825d1b38
	if (!ctx.cr6.lt) goto loc_825D1B38;
	// li r11,2
	ctx.r11.s64 = 2;
loc_825D1B38:
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,30928(r31)
	REX_STORE_U32(ctx.r31.u32 + 30928, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825d0ba0
	ctx.lr = 0x825D1B48;
	sub_825D0BA0(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r11,6764(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 6764);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r8,8172(r31)
	REX_STORE_U32(ctx.r31.u32 + 8172, ctx.r8.u32);
	// beq cr6,0x825d1b98
	if (ctx.cr6.eq) goto loc_825D1B98;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r9,6764(r31)
	REX_STORE_U32(ctx.r31.u32 + 6764, ctx.r9.u32);
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// bne cr6,0x825d1b98
	if (!ctx.cr6.eq) goto loc_825D1B98;
	// lwz r11,2800(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2800);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825d1b98
	if (!ctx.cr6.eq) goto loc_825D1B98;
	// lwz r11,724(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 724);
	// lwz r10,6744(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 6744);
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x825d1b98
	if (!ctx.cr6.lt) goto loc_825D1B98;
	// stw r8,6740(r31)
	REX_STORE_U32(ctx.r31.u32 + 6740, ctx.r8.u32);
	// b 0x825d1b9c
	goto loc_825D1B9C;
loc_825D1B98:
	// stw r9,6740(r31)
	REX_STORE_U32(ctx.r31.u32 + 6740, ctx.r9.u32);
loc_825D1B9C:
	// lwz r11,6740(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 6740);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825d1c4c
	if (!ctx.cr6.eq) goto loc_825D1C4C;
	// lwz r10,6732(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 6732);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lwz r11,6752(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 6752);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lfd f13,-17120(r10)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r10.u32 + -17120);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64));
	// fmul f13,f0,f13
	ctx.f13.f64 = ctx.f0.f64 * ctx.f13.f64;
	// fctiwz f13,f13
	ctx.f13.s64 = std::isnan(ctx.f13.f64) ? i64(INT_MIN) : (ctx.f13.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfiwx f13,0,r7
	REX_STORE_U32(ctx.r7.u32, ctx.f13.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x825d1bf0
	if (!ctx.cr6.lt) goto loc_825D1BF0;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x825d1c1c
	goto loc_825D1C1C;
loc_825D1BF0:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lfd f13,29232(r10)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r10.u32 + 29232);
	// fmul f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 * ctx.f13.f64;
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r7
	REX_STORE_U32(ctx.r7.u32, ctx.f0.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// blt cr6,0x825d1c1c
	if (ctx.cr6.lt) goto loc_825D1C1C;
	// li r11,3
	ctx.r11.s64 = 3;
loc_825D1C1C:
	// lwz r10,8104(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8104);
	// cmpwi cr6,r10,1
	ctx.cr6.Compare<i32>(ctx.r10.s32, 1, ctx.xer);
	// bgt cr6,0x825d1c2c
	if (ctx.cr6.gt) goto loc_825D1C2C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_825D1C2C:
	// lwz r10,676(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 676);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpwi cr6,r11,30
	ctx.cr6.Compare<i32>(ctx.r11.s32, 30, ctx.xer);
	// ble cr6,0x825d1c40
	if (!ctx.cr6.gt) goto loc_825D1C40;
	// li r11,30
	ctx.r11.s64 = 30;
loc_825D1C40:
	// stw r11,676(r31)
	REX_STORE_U32(ctx.r31.u32 + 676, ctx.r11.u32);
	// stw r11,672(r31)
	REX_STORE_U32(ctx.r31.u32 + 672, ctx.r11.u32);
	// stw r8,6756(r31)
	REX_STORE_U32(ctx.r31.u32 + 6756, ctx.r8.u32);
loc_825D1C4C:
	// stw r9,6744(r31)
	REX_STORE_U32(ctx.r31.u32 + 6744, ctx.r9.u32);
	// stw r9,6752(r31)
	REX_STORE_U32(ctx.r31.u32 + 6752, ctx.r9.u32);
	// stw r8,6760(r31)
	REX_STORE_U32(ctx.r31.u32 + 6760, ctx.r8.u32);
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

DEFINE_REX_FUNC(sub_825DCD18) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f333c
	ctx.lr = 0x825DCD20;
	__savegprlr_17(ctx, base);
	// stwu r1,-2592(r1)
	ea = -2592 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r22,r10
	ctx.r22.u64 = ctx.r10.u64;
	// addi r10,r1,959
	ctx.r10.s64 = ctx.r1.s64 + 959;
	// li r28,0
	ctx.r28.s64 = 0;
	// rlwinm r23,r10,0,0,26
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r1,1567
	ctx.r10.s64 = ctx.r1.s64 + 1567;
	// lwz r11,20036(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20036);
	// mr r20,r9
	ctx.r20.u64 = ctx.r9.u64;
	// lwz r27,28544(r31)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r31.u32 + 28544);
	// rlwinm r21,r10,0,0,25
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFC0;
	// addi r10,r11,4997
	ctx.r10.s64 = ctx.r11.s64 + 4997;
	// stw r28,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r28.u32);
	// addi r11,r11,5000
	ctx.r11.s64 = ctx.r11.s64 + 5000;
	// stw r28,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,415
	ctx.r9.s64 = ctx.r1.s64 + 415;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// lwzx r25,r10,r31
	ctx.r25.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// lwzx r17,r11,r31
	ctx.r17.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// rlwinm r26,r9,0,0,26
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// stw r28,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r24,r8
	ctx.r24.u64 = ctx.r8.u64;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r7,r23
	ctx.r7.u64 = ctx.r23.u64;
	// mtctr r27
	ctx.ctr.u64 = ctx.r27.u64;
	// bctrl 
	ctx.lr = 0x825DCDA4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,8076(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8076);
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825DCDC0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r19,2700(r1)
	ctx.r19.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2700);
	// lwz r18,2708(r1)
	ctx.r18.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2708);
	// li r9,64
	ctx.r9.s64 = 64;
	// lwz r11,96(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 96);
	// addi r8,r1,124
	ctx.r8.s64 = ctx.r1.s64 + 124;
	// lwz r27,8208(r31)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r31.u32 + 8208);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// lwz r10,8304(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8304);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lwz r7,8264(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 8264);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r19,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r19.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r18,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r18.u32);
	// stw r28,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mtctr r27
	ctx.ctr.u64 = ctx.r27.u64;
	// bctrl 
	ctx.lr = 0x825DCE08;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lhz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 112);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825dcea4
	if (ctx.cr6.eq) goto loc_825DCEA4;
	// addic. r11,r11,-2
	ctx.xer.ca = ctx.r11.u32 > 1;
	ctx.r11.s64 = ctx.r11.s64 + -2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// ble 0x825dce6c
	if (!ctx.cr0.gt) goto loc_825DCE6C;
	// addi r29,r1,128
	ctx.r29.s64 = ctx.r1.s64 + 128;
loc_825DCE28:
	// lhz r11,2(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 2);
	// addi r8,r1,116
	ctx.r8.s64 = ctx.r1.s64 + 116;
	// lhz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// extsh r5,r10
	ctx.r5.s64 = ctx.r10.s16;
	// bl 0x82657a20
	ctx.lr = 0x825DCE4C;
	sub_82657A20(ctx, base);
	// lhz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 112);
	// addi r27,r27,2
	ctx.r27.s64 = ctx.r27.s64 + 2;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// add r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 + ctx.r30.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r27,r11
	ctx.cr6.Compare<i32>(ctx.r27.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x825dce28
	if (ctx.cr6.lt) goto loc_825DCE28;
loc_825DCE6C:
	// rlwinm r11,r27,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,130
	ctx.r10.s64 = ctx.r1.s64 + 130;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r8,r1,116
	ctx.r8.s64 = ctx.r1.s64 + 116;
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// lhzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
	// extsh r4,r10
	ctx.r4.s64 = ctx.r10.s16;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// bl 0x82657b30
	ctx.lr = 0x825DCE9C;
	sub_82657B30(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// add r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 + ctx.r30.u64;
loc_825DCEA4:
	// cmpwi cr6,r24,8
	ctx.cr6.Compare<i32>(ctx.r24.s32, 8, ctx.xer);
	// ble cr6,0x825dd1a4
	if (!ctx.cr6.gt) goto loc_825DD1A4;
	// lwz r11,8076(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8076);
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r23,16
	ctx.r3.s64 = ctx.r23.s64 + 16;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825DCEC8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,96(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 96);
	// li r9,64
	ctx.r9.s64 = 64;
	// lwz r10,8304(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8304);
	// addi r8,r1,124
	ctx.r8.s64 = ctx.r1.s64 + 124;
	// lwz r7,8264(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 8264);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// lwz r27,8208(r31)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r31.u32 + 8208);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// stw r4,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r4.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r19,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r19.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r18,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r18.u32);
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mtctr r27
	ctx.ctr.u64 = ctx.r27.u64;
	// bctrl 
	ctx.lr = 0x825DCF0C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lhz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 112);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825dcfa8
	if (ctx.cr6.eq) goto loc_825DCFA8;
	// addic. r11,r11,-2
	ctx.xer.ca = ctx.r11.u32 > 1;
	ctx.r11.s64 = ctx.r11.s64 + -2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// ble 0x825dcf70
	if (!ctx.cr0.gt) goto loc_825DCF70;
	// addi r29,r1,128
	ctx.r29.s64 = ctx.r1.s64 + 128;
loc_825DCF2C:
	// lhz r11,2(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 2);
	// addi r8,r1,116
	ctx.r8.s64 = ctx.r1.s64 + 116;
	// lhz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// extsh r5,r10
	ctx.r5.s64 = ctx.r10.s16;
	// bl 0x82657a20
	ctx.lr = 0x825DCF50;
	sub_82657A20(ctx, base);
	// lhz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 112);
	// addi r27,r27,2
	ctx.r27.s64 = ctx.r27.s64 + 2;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// add r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 + ctx.r30.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r27,r11
	ctx.cr6.Compare<i32>(ctx.r27.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x825dcf2c
	if (ctx.cr6.lt) goto loc_825DCF2C;
loc_825DCF70:
	// rlwinm r11,r27,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,130
	ctx.r10.s64 = ctx.r1.s64 + 130;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r8,r1,116
	ctx.r8.s64 = ctx.r1.s64 + 116;
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// lhzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
	// extsh r4,r10
	ctx.r4.s64 = ctx.r10.s16;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// bl 0x82657b30
	ctx.lr = 0x825DCFA0;
	sub_82657B30(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// add r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 + ctx.r30.u64;
loc_825DCFA8:
	// cmpwi cr6,r20,8
	ctx.cr6.Compare<i32>(ctx.r20.s32, 8, ctx.xer);
	// ble cr6,0x825dd1a4
	if (!ctx.cr6.gt) goto loc_825DD1A4;
	// lwz r11,8076(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8076);
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r23,256
	ctx.r3.s64 = ctx.r23.s64 + 256;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825DCFCC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,96(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 96);
	// li r9,64
	ctx.r9.s64 = 64;
	// lwz r10,8304(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8304);
	// addi r8,r1,124
	ctx.r8.s64 = ctx.r1.s64 + 124;
	// lwz r7,8264(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 8264);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// lwz r27,8208(r31)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r31.u32 + 8208);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// stw r4,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r4.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r19,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r19.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r18,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r18.u32);
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mtctr r27
	ctx.ctr.u64 = ctx.r27.u64;
	// bctrl 
	ctx.lr = 0x825DD010;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lhz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 112);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825dd0ac
	if (ctx.cr6.eq) goto loc_825DD0AC;
	// addic. r11,r11,-2
	ctx.xer.ca = ctx.r11.u32 > 1;
	ctx.r11.s64 = ctx.r11.s64 + -2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// ble 0x825dd074
	if (!ctx.cr0.gt) goto loc_825DD074;
	// addi r29,r1,128
	ctx.r29.s64 = ctx.r1.s64 + 128;
loc_825DD030:
	// lhz r11,2(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 2);
	// addi r8,r1,116
	ctx.r8.s64 = ctx.r1.s64 + 116;
	// lhz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// extsh r5,r10
	ctx.r5.s64 = ctx.r10.s16;
	// bl 0x82657a20
	ctx.lr = 0x825DD054;
	sub_82657A20(ctx, base);
	// lhz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 112);
	// addi r27,r27,2
	ctx.r27.s64 = ctx.r27.s64 + 2;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// add r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 + ctx.r30.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r27,r11
	ctx.cr6.Compare<i32>(ctx.r27.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x825dd030
	if (ctx.cr6.lt) goto loc_825DD030;
loc_825DD074:
	// rlwinm r11,r27,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,130
	ctx.r10.s64 = ctx.r1.s64 + 130;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r8,r1,116
	ctx.r8.s64 = ctx.r1.s64 + 116;
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// lhzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
	// extsh r4,r10
	ctx.r4.s64 = ctx.r10.s16;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// bl 0x82657b30
	ctx.lr = 0x825DD0A4;
	sub_82657B30(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// add r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 + ctx.r30.u64;
loc_825DD0AC:
	// lwz r11,8076(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8076);
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r23,272
	ctx.r3.s64 = ctx.r23.s64 + 272;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825DD0C8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r11,96(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 96);
	// li r9,64
	ctx.r9.s64 = 64;
	// lwz r10,8304(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8304);
	// addi r8,r1,124
	ctx.r8.s64 = ctx.r1.s64 + 124;
	// lwz r7,8264(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 8264);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// lwz r27,8208(r31)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r31.u32 + 8208);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// stw r4,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r4.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r19,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r19.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r18,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r18.u32);
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mtctr r27
	ctx.ctr.u64 = ctx.r27.u64;
	// bctrl 
	ctx.lr = 0x825DD10C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lhz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 112);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825dd1a4
	if (ctx.cr6.eq) goto loc_825DD1A4;
	// addic. r11,r11,-2
	ctx.xer.ca = ctx.r11.u32 > 1;
	ctx.r11.s64 = ctx.r11.s64 + -2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble 0x825dd16c
	if (!ctx.cr0.gt) goto loc_825DD16C;
	// addi r29,r1,128
	ctx.r29.s64 = ctx.r1.s64 + 128;
loc_825DD128:
	// lhz r11,2(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 2);
	// addi r8,r1,116
	ctx.r8.s64 = ctx.r1.s64 + 116;
	// lhz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// extsh r5,r10
	ctx.r5.s64 = ctx.r10.s16;
	// bl 0x82657a20
	ctx.lr = 0x825DD14C;
	sub_82657A20(ctx, base);
	// lhz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 112);
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// add r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 + ctx.r30.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x825dd128
	if (ctx.cr6.lt) goto loc_825DD128;
loc_825DD16C:
	// rlwinm r11,r28,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,130
	ctx.r10.s64 = ctx.r1.s64 + 130;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r8,r1,116
	ctx.r8.s64 = ctx.r1.s64 + 116;
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// lhzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
	// extsh r4,r10
	ctx.r4.s64 = ctx.r10.s16;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// bl 0x82657b30
	ctx.lr = 0x825DD19C;
	sub_82657B30(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// add r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 + ctx.r30.u64;
loc_825DD1A4:
	// lwz r10,2676(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2676);
	// lwz r11,124(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// srawi r11,r11,8
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// stw r30,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r30.u32);
	// lwz r10,2684(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2684);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,2692(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2692);
	// stw r29,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// addi r1,r1,2592
	ctx.r1.s64 = ctx.r1.s64 + 2592;
	// b 0x822f338c
	__restgprlr_17(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82618510) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3360
	ctx.lr = 0x82618518;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r26,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x826185ec
	if (ctx.cr6.eq) goto loc_826185EC;
	// addi r27,r31,-4
	ctx.r27.s64 = ctx.r31.s64 + -4;
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// mulli r10,r11,16428
	ctx.r10.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(16428));
	// addi r28,r11,-1
	ctx.r28.s64 = ctx.r11.s64 + -1;
	// lis r11,9356
	ctx.r11.s64 = 613154816;
	// add r31,r10,r31
	ctx.r31.u64 = ctx.r10.u64 + ctx.r31.u64;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// ori r29,r11,32769
	ctx.r29.u64 = ctx.r11.u64 | 32769;
	// blt cr6,0x826185c8
	if (ctx.cr6.lt) goto loc_826185C8;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82618558:
	// addi r31,r31,-16428
	ctx.r31.s64 = ctx.r31.s64 + -16428;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82618574
	if (ctx.cr6.eq) goto loc_82618574;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82618570;
	sub_82193A60(ctx, base);
	// stw r30,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
loc_82618574:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8261858c
	if (ctx.cr6.eq) goto loc_8261858C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x82618588;
	sub_82193A60(ctx, base);
	// stw r30,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
loc_8261858C:
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x826185a4
	if (ctx.cr6.eq) goto loc_826185A4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x826185A0;
	sub_82193A60(ctx, base);
	// stw r30,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
loc_826185A4:
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x826185bc
	if (ctx.cr6.eq) goto loc_826185BC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82193a60
	ctx.lr = 0x826185B8;
	sub_82193A60(ctx, base);
	// stw r30,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
loc_826185BC:
	// addi r28,r28,-1
	ctx.r28.s64 = ctx.r28.s64 + -1;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// bge cr6,0x82618558
	if (!ctx.cr6.lt) goto loc_82618558;
loc_826185C8:
	// clrlwi r11,r26,31
	ctx.r11.u64 = ctx.r26.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x826185e0
	if (ctx.cr6.eq) goto loc_826185E0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82193a60
	ctx.lr = 0x826185E0;
	sub_82193A60(ctx, base);
loc_826185E0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33b0
	__restgprlr_26(ctx, base);
	return;
loc_826185EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82617c30
	ctx.lr = 0x826185F4;
	sub_82617C30(ctx, base);
	// clrlwi r11,r26,31
	ctx.r11.u64 = ctx.r26.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82618610
	if (ctx.cr6.eq) goto loc_82618610;
	// lis r4,9356
	ctx.r4.s64 = 613154816;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,32769
	ctx.r4.u64 = ctx.r4.u64 | 32769;
	// bl 0x82193a60
	ctx.lr = 0x82618610;
	sub_82193A60(ctx, base);
loc_82618610:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x822f33b0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8261A990) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x8261A998;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// lwz r7,8240(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 8240);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// bl 0x82635b48
	ctx.lr = 0x8261A9C4;
	sub_82635B48(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r11,8088(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8088);
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8261A9E0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,8116(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8116);
	// li r7,8
	ctx.r7.s64 = 8;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8261AA00;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8261BBE8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3348
	ctx.lr = 0x8261BBF0;
	__savegprlr_20(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,572(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 572);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r28,580(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 580);
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// addi r30,r11,128
	ctx.r30.s64 = ctx.r11.s64 + 128;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// mr r24,r8
	ctx.r24.u64 = ctx.r8.u64;
	// mr r22,r9
	ctx.r22.u64 = ctx.r9.u64;
	// mr r20,r10
	ctx.r20.u64 = ctx.r10.u64;
	// addi r23,r4,4
	ctx.r23.s64 = ctx.r4.s64 + 4;
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r21,r30
	ctx.r21.u64 = ctx.r30.u64;
loc_8261BC28:
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82638b58
	ctx.lr = 0x8261BC38;
	sub_82638B58(ctx, base);
	// lhz r10,224(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 224);
	// lwz r11,1472(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1472);
	// rlwinm r9,r29,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// addi r6,r1,224
	ctx.r6.s64 = ctx.r1.s64 + 224;
	// mullw r11,r10,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// srawi r11,r11,18
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3FFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 18;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sthx r11,r9,r10
	REX_STORE_U16(ctx.r9.u32 + ctx.r10.u32, ctx.r11.u16);
	// sth r11,0(r30)
	REX_STORE_U16(ctx.r30.u32 + 0, ctx.r11.u16);
	// bl 0x82635ca8
	ctx.lr = 0x8261BC74;
	sub_82635CA8(ctx, base);
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r30,256
	ctx.r30.s64 = ctx.r30.s64 + 256;
	// add r11,r11,r23
	ctx.r11.u64 = ctx.r11.u64 + ctx.r23.u64;
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// cmplwi cr6,r29,2
	ctx.cr6.Compare<u32>(ctx.r29.u32, 2, ctx.xer);
	// stw r3,-4(r11)
	REX_STORE_U32(ctx.r11.u32 + -4, ctx.r3.u32);
	// li r11,8
	ctx.r11.s64 = 8;
	// bne cr6,0x8261bc98
	if (!ctx.cr6.eq) goto loc_8261BC98;
	// li r11,120
	ctx.r11.s64 = 120;
loc_8261BC98:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// add r27,r11,r27
	ctx.r27.u64 = ctx.r11.u64 + ctx.r27.u64;
	// cmplwi cr6,r29,4
	ctx.cr6.Compare<u32>(ctx.r29.u32, 4, ctx.xer);
	// ble cr6,0x8261bc28
	if (!ctx.cr6.gt) goto loc_8261BC28;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82638b58
	ctx.lr = 0x8261BCB8;
	sub_82638B58(ctx, base);
	// lhz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 96);
	// lwz r10,1476(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1476);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mullw r11,r11,r10
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// srawi r11,r11,18
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3FFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 18;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// extsh r27,r11
	ctx.r27.s64 = ctx.r11.s16;
	// sth r27,90(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 90, ctx.r27.u16);
	// sth r27,0(r30)
	REX_STORE_U16(ctx.r30.u32 + 0, ctx.r27.u16);
	// bl 0x82635ca8
	ctx.lr = 0x8261BCEC;
	sub_82635CA8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r30,r30,256
	ctx.r30.s64 = ctx.r30.s64 + 256;
	// stw r11,16(r23)
	REX_STORE_U32(ctx.r23.u32 + 16, ctx.r11.u32);
	// bl 0x82638b58
	ctx.lr = 0x8261BD08;
	sub_82638B58(ctx, base);
	// lhz r10,96(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 96);
	// addi r5,r28,2
	ctx.r5.s64 = ctx.r28.s64 + 2;
	// lwz r11,1476(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1476);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mullw r11,r10,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// srawi r11,r11,18
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3FFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// extsh r28,r11
	ctx.r28.s64 = ctx.r11.s16;
	// sth r28,92(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 92, ctx.r28.u16);
	// sth r28,0(r30)
	REX_STORE_U16(ctx.r30.u32 + 0, ctx.r28.u16);
	// bl 0x82635ca8
	ctx.lr = 0x8261BD3C;
	sub_82635CA8(ctx, base);
	// lwz r29,548(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 548);
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r3,20(r23)
	REX_STORE_U32(ctx.r23.u32 + 20, ctx.r3.u32);
loc_8261BD48:
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r23
	ctx.r11.u64 = ctx.r11.u64 + ctx.r23.u64;
	// lwz r11,-4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8261bdc8
	if (!ctx.cr6.eq) goto loc_8261BDC8;
	// lwz r11,1576(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1576);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8261bdc8
	if (!ctx.cr6.eq) goto loc_8261BDC8;
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r7,1452(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 1452);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lhzx r11,r11,r8
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r8.u32);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mullw r11,r11,r7
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r7.s32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// srawi r11,r11,3
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
loc_8261BD94:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// li r8,8
	ctx.r8.s64 = 8;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8261BDA0:
	// stb r7,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r7.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8261bda0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8261BDA0;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// lwz r9,1380(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r9,8
	ctx.cr6.Compare<u32>(ctx.r9.u32, 8, ctx.xer);
	// blt cr6,0x8261bd94
	if (ctx.cr6.lt) goto loc_8261BD94;
	// b 0x8261be28
	goto loc_8261BE28;
loc_8261BDC8:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lwz r10,1452(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1452);
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhzx r11,r11,r9
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// mullw r11,r11,r10
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// sth r11,0(r29)
	REX_STORE_U16(ctx.r29.u32 + 0, ctx.r11.u16);
	// bl 0x82635c48
	ctx.lr = 0x8261BDF4;
	sub_82635C48(ctx, base);
	// lwz r10,8060(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8060);
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// addi r11,r11,-30296
	ctx.r11.s64 = ctx.r11.s64 + -30296;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8261be10
	if (!ctx.cr6.eq) goto loc_8261BE10;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x826495a8
	ctx.lr = 0x8261BE10;
	sub_826495A8(ctx, base);
loc_8261BE10:
	// lwz r4,1380(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1380);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r11,8084(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8084);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8261BE28;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8261BE28:
	// addi r21,r21,256
	ctx.r21.s64 = ctx.r21.s64 + 256;
	// cmplwi cr6,r30,2
	ctx.cr6.Compare<u32>(ctx.r30.u32, 2, ctx.xer);
	// li r11,8
	ctx.r11.s64 = 8;
	// bne cr6,0x8261be3c
	if (!ctx.cr6.eq) goto loc_8261BE3C;
	// lwz r11,19088(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 19088);
loc_8261BE3C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// add r24,r11,r24
	ctx.r24.u64 = ctx.r11.u64 + ctx.r24.u64;
	// cmplwi cr6,r30,4
	ctx.cr6.Compare<u32>(ctx.r30.u32, 4, ctx.xer);
	// ble cr6,0x8261bd48
	if (!ctx.cr6.gt) goto loc_8261BD48;
	// lwz r11,16(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 16);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8261beb8
	if (!ctx.cr6.eq) goto loc_8261BEB8;
	// lwz r11,1576(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1576);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8261beb8
	if (!ctx.cr6.eq) goto loc_8261BEB8;
	// lwz r8,1456(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 1456);
	// extsh r11,r27
	ctx.r11.s64 = ctx.r27.s16;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// mullw r11,r11,r8
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r8.s32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r9,0
	ctx.r9.s64 = 0;
	// srawi r11,r11,3
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
loc_8261BE84:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// li r8,8
	ctx.r8.s64 = 8;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8261BE90:
	// stb r7,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r7.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8261be90
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8261BE90;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// lwz r9,1384(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r9,8
	ctx.cr6.Compare<u32>(ctx.r9.u32, 8, ctx.xer);
	// blt cr6,0x8261be84
	if (ctx.cr6.lt) goto loc_8261BE84;
	// b 0x8261bf0c
	goto loc_8261BF0C;
loc_8261BEB8:
	// lwz r10,1456(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 1456);
	// extsh r11,r27
	ctx.r11.s64 = ctx.r27.s16;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mullw r11,r11,r10
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r10.s32);
	// sth r11,0(r29)
	REX_STORE_U16(ctx.r29.u32 + 0, ctx.r11.u16);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82635c48
	ctx.lr = 0x8261BED8;
	sub_82635C48(ctx, base);
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// lwz r10,8060(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8060);
	// addi r11,r11,-30296
	ctx.r11.s64 = ctx.r11.s64 + -30296;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8261bef4
	if (!ctx.cr6.eq) goto loc_8261BEF4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x826495a8
	ctx.lr = 0x8261BEF4;
	sub_826495A8(ctx, base);
loc_8261BEF4:
	// lwz r11,8084(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8084);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,1384(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8261BF0C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8261BF0C:
	// lwz r11,20(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 20);
	// addi r4,r21,256
	ctx.r4.s64 = ctx.r21.s64 + 256;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8261bf80
	if (!ctx.cr6.eq) goto loc_8261BF80;
	// lwz r11,1576(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1576);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8261bf80
	if (!ctx.cr6.eq) goto loc_8261BF80;
	// lwz r11,1456(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1456);
	// extsh r9,r28
	ctx.r9.s64 = ctx.r28.s16;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// mullw r11,r9,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r11.s32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r9,0
	ctx.r9.s64 = 0;
	// srawi r11,r11,3
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
loc_8261BF48:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// li r8,8
	ctx.r8.s64 = 8;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8261BF54:
	// stb r7,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r7.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8261bf54
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8261BF54;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// lwz r9,1384(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r9,8
	ctx.cr6.Compare<u32>(ctx.r9.u32, 8, ctx.xer);
	// blt cr6,0x8261bf48
	if (ctx.cr6.lt) goto loc_8261BF48;
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x822f3398
	__restgprlr_20(ctx, base);
	return;
loc_8261BF80:
	// lwz r11,1456(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1456);
	// extsh r10,r28
	ctx.r10.s64 = ctx.r28.s16;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mullw r11,r10,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// sth r11,0(r29)
	REX_STORE_U16(ctx.r29.u32 + 0, ctx.r11.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82635c48
	ctx.lr = 0x8261BF9C;
	sub_82635C48(ctx, base);
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// lwz r10,8060(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8060);
	// addi r11,r11,-30296
	ctx.r11.s64 = ctx.r11.s64 + -30296;
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8261bfb8
	if (!ctx.cr6.eq) goto loc_8261BFB8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x826495a8
	ctx.lr = 0x8261BFB8;
	sub_826495A8(ctx, base);
loc_8261BFB8:
	// lwz r4,1384(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1384);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r11,8084(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8084);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8261BFD0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x822f3398
	__restgprlr_20(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8262FEE0) {
	REX_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x8262FEE8;
	__savegprlr_27(ctx, base);
	// lbz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// addi r10,r6,-3
	ctx.r10.s64 = ctx.r6.s64 + -3;
	// cmpwi cr6,r10,3
	ctx.cr6.Compare<i32>(ctx.r10.s32, 3, ctx.xer);
	// stb r11,0(r5)
	REX_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
	// lbz r11,1(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 1);
	// stb r11,1(r5)
	REX_STORE_U8(ctx.r5.u32 + 1, ctx.r11.u8);
	// lbz r11,2(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 2);
	// stb r11,2(r5)
	REX_STORE_U8(ctx.r5.u32 + 2, ctx.r11.u8);
	// ble cr6,0x8262ffcc
	if (!ctx.cr6.gt) goto loc_8262FFCC;
	// addi r31,r5,3
	ctx.r31.s64 = ctx.r5.s64 + 3;
	// addi r11,r4,6
	ctx.r11.s64 = ctx.r4.s64 + 6;
	// addi r30,r10,-3
	ctx.r30.s64 = ctx.r10.s64 + -3;
loc_8262FF18:
	// lbz r8,-4(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + -4);
	// lbz r7,-2(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + -2);
	// lbz r10,-5(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + -5);
	// lbz r9,-1(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lwz r29,21264(r3)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 21264);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r28,21268(r3)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 21268);
	// mullw r10,r7,r29
	ctx.r10.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r29.s32);
	// lbz r8,-6(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + -6);
	// lbz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lwz r29,21272(r3)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 21272);
	// lwz r27,21260(r3)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 21260);
	// mullw r9,r9,r28
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r28.s32);
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// mullw r9,r8,r29
	ctx.r9.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r29.s32);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lbz r10,-3(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + -3);
	// mullw r8,r10,r27
	ctx.r8.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r27.s32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// srawi r9,r9,7
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7F) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 7;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r8,r10,31
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 31;
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// subf r10,r8,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r8.u64;
	// cmpwi cr6,r10,16
	ctx.cr6.Compare<i32>(ctx.r10.s32, 16, ctx.xer);
	// bge cr6,0x8262ffb0
	if (!ctx.cr6.lt) goto loc_8262FFB0;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bge cr6,0x8262ff9c
	if (!ctx.cr6.lt) goto loc_8262FF9C;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
	// b 0x8262ffb8
	goto loc_8262FFB8;
loc_8262FF9C:
	// cmpwi cr6,r9,255
	ctx.cr6.Compare<i32>(ctx.r9.s32, 255, ctx.xer);
	// ble cr6,0x8262ffa8
	if (!ctx.cr6.gt) goto loc_8262FFA8;
	// li r9,255
	ctx.r9.s64 = 255;
loc_8262FFA8:
	// stb r9,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
	// b 0x8262ffb8
	goto loc_8262FFB8;
loc_8262FFB0:
	// lbz r10,-3(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + -3);
	// stb r10,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
loc_8262FFB8:
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x8262ff18
	if (!ctx.cr6.eq) goto loc_8262FF18;
loc_8262FFCC:
	// add r11,r4,r6
	ctx.r11.u64 = ctx.r4.u64 + ctx.r6.u64;
	// add r10,r5,r6
	ctx.r10.u64 = ctx.r5.u64 + ctx.r6.u64;
	// lbz r9,-1(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// stb r9,-1(r10)
	REX_STORE_U8(ctx.r10.u32 + -1, ctx.r9.u8);
	// lbz r9,-2(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + -2);
	// stb r9,-2(r10)
	REX_STORE_U8(ctx.r10.u32 + -2, ctx.r9.u8);
	// lbz r11,-3(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + -3);
	// stb r11,-3(r10)
	REX_STORE_U8(ctx.r10.u32 + -3, ctx.r11.u8);
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82635E50) {
	REX_FUNC_PROLOGUE();
	// lwz r11,28(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82635ef8
	if (ctx.cr6.eq) goto loc_82635EF8;
	// addi r10,r5,7
	ctx.r10.s64 = ctx.r5.s64 + 7;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r4
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	// cmpwi cr6,r10,1
	ctx.cr6.Compare<i32>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x82635e9c
	if (!ctx.cr6.eq) goto loc_82635E9C;
	// addi r10,r6,2
	ctx.r10.s64 = ctx.r6.s64 + 2;
	// addi r11,r7,2
	ctx.r11.s64 = ctx.r7.s64 + 2;
	// li r9,7
	ctx.r9.s64 = 7;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_82635E80:
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// sth r9,0(r10)
	REX_STORE_U16(ctx.r10.u32 + 0, ctx.r9.u16);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// bdnz 0x82635e80
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82635E80;
	// lwz r3,572(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 572);
	// blr 
	return;
loc_82635E9C:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82635ef8
	if (ctx.cr6.eq) goto loc_82635EF8;
	// addi r11,r5,7
	ctx.r11.s64 = ctx.r5.s64 + 7;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r4
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r4.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82635ef8
	if (!ctx.cr6.eq) goto loc_82635EF8;
	// lhz r11,2(r7)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r7.u32 + 2);
	// sth r11,16(r6)
	REX_STORE_U16(ctx.r6.u32 + 16, ctx.r11.u16);
	// lhz r11,4(r7)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r7.u32 + 4);
	// sth r11,32(r6)
	REX_STORE_U16(ctx.r6.u32 + 32, ctx.r11.u16);
	// lhz r11,6(r7)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r7.u32 + 6);
	// sth r11,48(r6)
	REX_STORE_U16(ctx.r6.u32 + 48, ctx.r11.u16);
	// lhz r11,8(r7)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r7.u32 + 8);
	// sth r11,64(r6)
	REX_STORE_U16(ctx.r6.u32 + 64, ctx.r11.u16);
	// lhz r11,10(r7)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r7.u32 + 10);
	// sth r11,80(r6)
	REX_STORE_U16(ctx.r6.u32 + 80, ctx.r11.u16);
	// lhz r11,12(r7)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r7.u32 + 12);
	// sth r11,96(r6)
	REX_STORE_U16(ctx.r6.u32 + 96, ctx.r11.u16);
	// lhz r11,14(r7)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r7.u32 + 14);
	// sth r11,112(r6)
	REX_STORE_U16(ctx.r6.u32 + 112, ctx.r11.u16);
	// lwz r3,576(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 576);
	// blr 
	return;
loc_82635EF8:
	// lwz r3,568(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 568);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82639E08) {
	REX_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3330
	ctx.lr = 0x82639E10;
	__savegprlr_14(ctx, base);
	// rlwinm r8,r4,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r5,36(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r4,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// add r29,r8,r3
	ctx.r29.u64 = ctx.r8.u64 + ctx.r3.u64;
	// add r30,r9,r3
	ctx.r30.u64 = ctx.r9.u64 + ctx.r3.u64;
	// add r31,r10,r3
	ctx.r31.u64 = ctx.r10.u64 + ctx.r3.u64;
	// rlwinm r8,r4,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r4,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 + ctx.r8.u64;
	// add r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 + ctx.r9.u64;
	// add r10,r4,r10
	ctx.r10.u64 = ctx.r4.u64 + ctx.r10.u64;
	// addi r6,r1,-416
	ctx.r6.s64 = ctx.r1.s64 + -416;
	// mulli r7,r4,14
	ctx.r7.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(14));
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r20,r6,r3
	ctx.r20.u64 = ctx.r3.u64 - ctx.r6.u64;
	// addi r5,r5,256
	ctx.r5.s64 = ctx.r5.s64 + 256;
	// addi r11,r1,-416
	ctx.r11.s64 = ctx.r1.s64 + -416;
	// add r26,r7,r3
	ctx.r26.u64 = ctx.r7.u64 + ctx.r3.u64;
	// li r6,8
	ctx.r6.s64 = 8;
	// add r27,r8,r3
	ctx.r27.u64 = ctx.r8.u64 + ctx.r3.u64;
	// add r28,r9,r3
	ctx.r28.u64 = ctx.r9.u64 + ctx.r3.u64;
	// add r4,r10,r3
	ctx.r4.u64 = ctx.r10.u64 + ctx.r3.u64;
loc_82639E78:
	// lhzx r10,r11,r20
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r20.u32);
	// lhz r9,0(r26)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r26.u32 + 0);
	// lhz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r4.u32 + 0);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// lhz r25,0(r29)
	ctx.r25.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// lhz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// lhz r7,0(r28)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r28.u32 + 0);
	// extsh r25,r25
	ctx.r25.s64 = ctx.r25.s16;
	// add r22,r10,r9
	ctx.r22.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lhz r24,0(r31)
	ctx.r24.u64 = REX_LOAD_U16(ctx.r31.u32 + 0);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// lhz r23,0(r27)
	ctx.r23.u64 = REX_LOAD_U16(ctx.r27.u32 + 0);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// subf r21,r9,r10
	ctx.r21.u64 = ctx.r10.u64 - ctx.r9.u64;
	// add r19,r3,r25
	ctx.r19.u64 = ctx.r3.u64 + ctx.r25.u64;
	// subf r3,r3,r25
	ctx.r3.u64 = ctx.r25.u64 - ctx.r3.u64;
	// extsh r10,r22
	ctx.r10.s64 = ctx.r22.s16;
	// add r22,r8,r7
	ctx.r22.u64 = ctx.r8.u64 + ctx.r7.u64;
	// extsh r23,r23
	ctx.r23.s64 = ctx.r23.s16;
	// extsh r24,r24
	ctx.r24.s64 = ctx.r24.s16;
	// subf r8,r7,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r7.u64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// subf r9,r24,r23
	ctx.r9.u64 = ctx.r23.u64 - ctx.r24.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// extsh r10,r7
	ctx.r10.s64 = ctx.r7.s16;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// add r18,r24,r23
	ctx.r18.u64 = ctx.r24.u64 + ctx.r23.u64;
	// add r19,r9,r8
	ctx.r19.u64 = ctx.r9.u64 + ctx.r8.u64;
	// subf r23,r9,r8
	ctx.r23.u64 = ctx.r8.u64 - ctx.r9.u64;
	// extsh r8,r3
	ctx.r8.s64 = ctx.r3.s16;
	// extsh r9,r22
	ctx.r9.s64 = ctx.r22.s16;
	// extsh r3,r18
	ctx.r3.s64 = ctx.r18.s16;
	// add r24,r8,r7
	ctx.r24.u64 = ctx.r8.u64 + ctx.r7.u64;
	// subf r22,r7,r8
	ctx.r22.u64 = ctx.r8.u64 - ctx.r7.u64;
	// add r8,r3,r9
	ctx.r8.u64 = ctx.r3.u64 + ctx.r9.u64;
	// subf r3,r3,r9
	ctx.r3.u64 = ctx.r9.u64 - ctx.r3.u64;
	// extsh r9,r24
	ctx.r9.s64 = ctx.r24.s16;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// mr r25,r21
	ctx.r25.u64 = ctx.r21.u64;
	// add r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 + ctx.r9.u64;
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// rlwinm r24,r7,1,0,30
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r9,r19
	ctx.r9.s64 = ctx.r19.s16;
	// add r24,r7,r24
	ctx.r24.u64 = ctx.r7.u64 + ctx.r24.u64;
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// srawi r7,r24,1
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r24.s32 >> 1;
	// addi r24,r8,1
	ctx.r24.s64 = ctx.r8.s64 + 1;
	// extsh r8,r7
	ctx.r8.s64 = ctx.r7.s16;
	// rlwinm r7,r9,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r21,r10,2,0,29
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r19,r7,r21
	ctx.r19.u64 = ctx.r7.u64 + ctx.r21.u64;
	// mr r21,r8
	ctx.r21.u64 = ctx.r8.u64;
	// extsh r8,r23
	ctx.r8.s64 = ctx.r23.s16;
	// rlwinm r23,r10,1,0,30
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r7,r25
	ctx.r7.s64 = ctx.r25.s16;
	// add r23,r10,r23
	ctx.r23.u64 = ctx.r10.u64 + ctx.r23.u64;
	// extsh r10,r22
	ctx.r10.s64 = ctx.r22.s16;
	// subf r23,r23,r9
	ctx.r23.u64 = ctx.r9.u64 - ctx.r23.u64;
	// extsh r9,r3
	ctx.r9.s64 = ctx.r3.s16;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// rlwinm r23,r8,1,0,30
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r22,r7,2,0,29
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r23,r8,r23
	ctx.r23.u64 = ctx.r8.u64 + ctx.r23.u64;
	// mr r25,r19
	ctx.r25.u64 = ctx.r19.u64;
	// add r23,r23,r22
	ctx.r23.u64 = ctx.r23.u64 + ctx.r22.u64;
	// rlwinm r22,r7,1,0,30
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r19,r8,1,0,30
	ctx.r19.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r7,r22
	ctx.r7.u64 = ctx.r7.u64 + ctx.r22.u64;
	// extsh r8,r3
	ctx.r8.s64 = ctx.r3.s16;
	// srawi r24,r24,1
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x1) != 0);
	ctx.r24.s64 = ctx.r24.s32 >> 1;
	// subf r7,r7,r19
	ctx.r7.u64 = ctx.r19.u64 - ctx.r7.u64;
	// rlwinm r3,r10,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r22,r10,3,0,28
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// rlwinm r3,r9,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// mulli r19,r9,-3
	ctx.r19.s64 = static_cast<i64>(ctx.r9.u64 * static_cast<u64>(-3));
	// subf r10,r10,r3
	ctx.r10.u64 = ctx.r3.u64 - ctx.r10.u64;
	// subf r9,r22,r19
	ctx.r9.u64 = ctx.r19.u64 - ctx.r22.u64;
	// addi r19,r10,2
	ctx.r19.s64 = ctx.r10.s64 + 2;
	// extsh r10,r25
	ctx.r10.s64 = ctx.r25.s16;
	// addi r22,r9,2
	ctx.r22.s64 = ctx.r9.s64 + 2;
	// addi r3,r10,1
	ctx.r3.s64 = ctx.r10.s64 + 1;
	// extsh r9,r23
	ctx.r9.s64 = ctx.r23.s16;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r25,r9,1
	ctx.r25.s64 = ctx.r9.s64 + 1;
	// add r9,r3,r9
	ctx.r9.u64 = ctx.r3.u64 + ctx.r9.u64;
	// rlwinm r3,r25,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 2) & 0xFFFFFFFC;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// subf r10,r10,r3
	ctx.r10.u64 = ctx.r3.u64 - ctx.r10.u64;
	// subf r25,r7,r8
	ctx.r25.u64 = ctx.r8.u64 - ctx.r7.u64;
	// srawi r10,r10,3
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// srawi r7,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r9.s32 >> 3;
	// srawi r23,r22,2
	ctx.xer.ca = (ctx.r22.s32 < 0) & ((ctx.r22.u32 & 0x3) != 0);
	ctx.r23.s64 = ctx.r22.s32 >> 2;
	// srawi r3,r19,2
	ctx.xer.ca = (ctx.r19.s32 < 0) & ((ctx.r19.u32 & 0x3) != 0);
	ctx.r3.s64 = ctx.r19.s32 >> 2;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// extsh r10,r9
	ctx.r10.s64 = ctx.r9.s16;
	// extsh r9,r25
	ctx.r9.s64 = ctx.r25.s16;
	// rlwinm r22,r10,2,0,29
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r6,-1
	ctx.r6.s64 = ctx.r6.s64 + -1;
	// sth r3,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r3.u16);
	// subf r3,r22,r9
	ctx.r3.u64 = ctx.r9.u64 - ctx.r22.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// sth r21,16(r11)
	REX_STORE_U16(ctx.r11.u32 + 16, ctx.r21.u16);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// srawi r3,r3,3
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7) != 0);
	ctx.r3.s64 = ctx.r3.s32 >> 3;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// srawi r10,r10,3
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// sth r3,32(r11)
	REX_STORE_U16(ctx.r11.u32 + 32, ctx.r3.u16);
	// addi r4,r4,2
	ctx.r4.s64 = ctx.r4.s64 + 2;
	// sth r23,48(r11)
	REX_STORE_U16(ctx.r11.u32 + 48, ctx.r23.u16);
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// sth r8,64(r11)
	REX_STORE_U16(ctx.r11.u32 + 64, ctx.r8.u16);
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// sth r7,80(r11)
	REX_STORE_U16(ctx.r11.u32 + 80, ctx.r7.u16);
	// addi r27,r27,2
	ctx.r27.s64 = ctx.r27.s64 + 2;
	// sth r10,96(r11)
	REX_STORE_U16(ctx.r11.u32 + 96, ctx.r10.u16);
	// addi r26,r26,2
	ctx.r26.s64 = ctx.r26.s64 + 2;
	// sth r24,112(r11)
	REX_STORE_U16(ctx.r11.u32 + 112, ctx.r24.u16);
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bne cr6,0x82639e78
	if (!ctx.cr6.eq) goto loc_82639E78;
	// addi r10,r1,-286
	ctx.r10.s64 = ctx.r1.s64 + -286;
	// addi r11,r1,-414
	ctx.r11.s64 = ctx.r1.s64 + -414;
	// li r9,4
	ctx.r9.s64 = 4;
loc_8263A0AC:
	// lhz r8,14(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// lhz r7,-2(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + -2);
	// lhz r6,46(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 46);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// lhz r4,30(r11)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r11.u32 + 30);
	// lhz r3,16(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 16);
	// lhz r31,0(r11)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r30,48(r11)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r11.u32 + 48);
	// lhz r29,32(r11)
	ctx.r29.u64 = REX_LOAD_U16(ctx.r11.u32 + 32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r8,-2(r10)
	REX_STORE_U16(ctx.r10.u32 + -2, ctx.r8.u16);
	// sth r7,0(r10)
	REX_STORE_U16(ctx.r10.u32 + 0, ctx.r7.u16);
	// sth r6,2(r10)
	REX_STORE_U16(ctx.r10.u32 + 2, ctx.r6.u16);
	// sth r4,4(r10)
	REX_STORE_U16(ctx.r10.u32 + 4, ctx.r4.u16);
	// sth r3,6(r10)
	REX_STORE_U16(ctx.r10.u32 + 6, ctx.r3.u16);
	// sth r31,8(r10)
	REX_STORE_U16(ctx.r10.u32 + 8, ctx.r31.u16);
	// sth r30,10(r10)
	REX_STORE_U16(ctx.r10.u32 + 10, ctx.r30.u16);
	// sth r29,12(r10)
	REX_STORE_U16(ctx.r10.u32 + 12, ctx.r29.u16);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bne cr6,0x8263a0ac
	if (!ctx.cr6.eq) goto loc_8263A0AC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8263A104:
	// addi r10,r1,-288
	ctx.r10.s64 = ctx.r1.s64 + -288;
	// addi r9,r1,-272
	ctx.r9.s64 = ctx.r1.s64 + -272;
	// addi r8,r1,-256
	ctx.r8.s64 = ctx.r1.s64 + -256;
	// addi r7,r1,-240
	ctx.r7.s64 = ctx.r1.s64 + -240;
	// addi r6,r1,-400
	ctx.r6.s64 = ctx.r1.s64 + -400;
	// lhzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// addi r4,r1,-416
	ctx.r4.s64 = ctx.r1.s64 + -416;
	// lhzx r9,r11,r9
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
	// addi r3,r1,-368
	ctx.r3.s64 = ctx.r1.s64 + -368;
	// lhzx r8,r11,r8
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r8.u32);
	// addi r31,r1,-384
	ctx.r31.s64 = ctx.r1.s64 + -384;
	// lhzx r7,r11,r7
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r7.u32);
	// sthx r10,r11,r6
	REX_STORE_U16(ctx.r11.u32 + ctx.r6.u32, ctx.r10.u16);
	// sthx r9,r11,r4
	REX_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r9.u16);
	// sthx r8,r11,r3
	REX_STORE_U16(ctx.r11.u32 + ctx.r3.u32, ctx.r8.u16);
	// sthx r7,r11,r31
	REX_STORE_U16(ctx.r11.u32 + ctx.r31.u32, ctx.r7.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmpwi cr6,r11,16
	ctx.cr6.Compare<i32>(ctx.r11.s32, 16, ctx.xer);
	// blt cr6,0x8263a104
	if (ctx.cr6.lt) goto loc_8263A104;
	// addi r10,r1,-286
	ctx.r10.s64 = ctx.r1.s64 + -286;
	// addi r11,r1,-318
	ctx.r11.s64 = ctx.r1.s64 + -318;
	// li r9,4
	ctx.r9.s64 = 4;
loc_8263A15C:
	// lhz r8,14(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// lhz r7,-2(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + -2);
	// lhz r6,-18(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + -18);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// lhz r4,-34(r11)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r11.u32 + -34);
	// lhz r3,16(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 16);
	// lhz r31,0(r11)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r30,-16(r11)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r11.u32 + -16);
	// lhz r29,-32(r11)
	ctx.r29.u64 = REX_LOAD_U16(ctx.r11.u32 + -32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r8,-2(r10)
	REX_STORE_U16(ctx.r10.u32 + -2, ctx.r8.u16);
	// sth r7,0(r10)
	REX_STORE_U16(ctx.r10.u32 + 0, ctx.r7.u16);
	// sth r6,2(r10)
	REX_STORE_U16(ctx.r10.u32 + 2, ctx.r6.u16);
	// sth r4,4(r10)
	REX_STORE_U16(ctx.r10.u32 + 4, ctx.r4.u16);
	// sth r3,6(r10)
	REX_STORE_U16(ctx.r10.u32 + 6, ctx.r3.u16);
	// sth r31,8(r10)
	REX_STORE_U16(ctx.r10.u32 + 8, ctx.r31.u16);
	// sth r30,10(r10)
	REX_STORE_U16(ctx.r10.u32 + 10, ctx.r30.u16);
	// sth r29,12(r10)
	REX_STORE_U16(ctx.r10.u32 + 12, ctx.r29.u16);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bne cr6,0x8263a15c
	if (!ctx.cr6.eq) goto loc_8263A15C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8263A1B4:
	// addi r10,r1,-288
	ctx.r10.s64 = ctx.r1.s64 + -288;
	// addi r9,r1,-272
	ctx.r9.s64 = ctx.r1.s64 + -272;
	// addi r8,r1,-256
	ctx.r8.s64 = ctx.r1.s64 + -256;
	// addi r7,r1,-240
	ctx.r7.s64 = ctx.r1.s64 + -240;
	// addi r6,r1,-304
	ctx.r6.s64 = ctx.r1.s64 + -304;
	// lhzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// addi r4,r1,-320
	ctx.r4.s64 = ctx.r1.s64 + -320;
	// lhzx r9,r11,r9
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
	// addi r3,r1,-336
	ctx.r3.s64 = ctx.r1.s64 + -336;
	// lhzx r8,r11,r8
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r8.u32);
	// addi r31,r1,-352
	ctx.r31.s64 = ctx.r1.s64 + -352;
	// lhzx r7,r11,r7
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r7.u32);
	// sthx r10,r11,r6
	REX_STORE_U16(ctx.r11.u32 + ctx.r6.u32, ctx.r10.u16);
	// sthx r9,r11,r4
	REX_STORE_U16(ctx.r11.u32 + ctx.r4.u32, ctx.r9.u16);
	// sthx r8,r11,r3
	REX_STORE_U16(ctx.r11.u32 + ctx.r3.u32, ctx.r8.u16);
	// sthx r7,r11,r31
	REX_STORE_U16(ctx.r11.u32 + ctx.r31.u32, ctx.r7.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmpwi cr6,r11,16
	ctx.cr6.Compare<i32>(ctx.r11.s32, 16, ctx.xer);
	// blt cr6,0x8263a1b4
	if (ctx.cr6.lt) goto loc_8263A1B4;
	// lhz r11,-368(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -368);
	// sth r11,-224(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -224, ctx.r11.u16);
	// lhz r11,-360(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -360);
	// sth r11,-208(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -208, ctx.r11.u16);
	// lhz r11,-366(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -366);
	// sth r11,-222(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -222, ctx.r11.u16);
	// lhz r11,-358(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -358);
	// sth r11,-206(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -206, ctx.r11.u16);
	// lhz r11,-364(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -364);
	// sth r11,-220(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -220, ctx.r11.u16);
	// lhz r11,-356(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -356);
	// sth r11,-204(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -204, ctx.r11.u16);
	// lhz r11,-362(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -362);
	// sth r11,-218(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -218, ctx.r11.u16);
	// lhz r11,-354(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -354);
	// sth r11,-202(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -202, ctx.r11.u16);
	// lhz r11,-336(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -336);
	// sth r11,-216(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -216, ctx.r11.u16);
	// lhz r11,-328(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -328);
	// sth r11,-200(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -200, ctx.r11.u16);
	// lhz r11,-334(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -334);
	// sth r11,-214(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -214, ctx.r11.u16);
	// lhz r11,-326(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -326);
	// sth r11,-198(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -198, ctx.r11.u16);
	// lhz r11,-332(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -332);
	// sth r11,-212(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -212, ctx.r11.u16);
	// lhz r11,-324(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -324);
	// sth r11,-196(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -196, ctx.r11.u16);
	// lhz r11,-330(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -330);
	// sth r11,-210(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -210, ctx.r11.u16);
	// lhz r11,-322(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -322);
	// sth r11,-194(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -194, ctx.r11.u16);
	// lhz r11,-384(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -384);
	// sth r11,-192(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -192, ctx.r11.u16);
	// lhz r11,-376(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -376);
	// sth r11,-176(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -176, ctx.r11.u16);
	// lhz r11,-382(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -382);
	// sth r11,-190(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -190, ctx.r11.u16);
	// lhz r11,-374(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -374);
	// sth r11,-174(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -174, ctx.r11.u16);
	// lhz r11,-380(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -380);
	// sth r11,-188(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -188, ctx.r11.u16);
	// lhz r11,-372(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -372);
	// sth r11,-172(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -172, ctx.r11.u16);
	// lhz r11,-378(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -378);
	// sth r11,-186(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -186, ctx.r11.u16);
	// lhz r11,-370(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -370);
	// sth r11,-170(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -170, ctx.r11.u16);
	// lhz r11,-352(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -352);
	// sth r11,-184(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -184, ctx.r11.u16);
	// lhz r11,-344(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -344);
	// sth r11,-168(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -168, ctx.r11.u16);
	// lhz r11,-350(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -350);
	// sth r11,-182(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -182, ctx.r11.u16);
	// lhz r11,-342(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -342);
	// sth r11,-166(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -166, ctx.r11.u16);
	// lhz r11,-348(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -348);
	// sth r11,-180(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -180, ctx.r11.u16);
	// lhz r11,-340(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -340);
	// sth r11,-164(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -164, ctx.r11.u16);
	// lhz r11,-346(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -346);
	// sth r11,-178(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -178, ctx.r11.u16);
	// lhz r11,-338(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -338);
	// sth r11,-162(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -162, ctx.r11.u16);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8263A304:
	// addi r10,r1,-400
	ctx.r10.s64 = ctx.r1.s64 + -400;
	// addi r9,r1,-392
	ctx.r9.s64 = ctx.r1.s64 + -392;
	// addi r8,r1,-288
	ctx.r8.s64 = ctx.r1.s64 + -288;
	// addi r7,r1,-272
	ctx.r7.s64 = ctx.r1.s64 + -272;
	// lhzx r10,r10,r11
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// lhzx r9,r9,r11
	ctx.r9.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// sthx r10,r11,r8
	REX_STORE_U16(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u16);
	// sthx r9,r7,r11
	REX_STORE_U16(ctx.r7.u32 + ctx.r11.u32, ctx.r9.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// blt cr6,0x8263a304
	if (ctx.cr6.lt) goto loc_8263A304;
	// lhz r11,-304(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -304);
	// lhz r10,-416(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -416);
	// lhz r9,-408(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -408);
	// lhz r7,-414(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -414);
	// lhz r6,-406(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -406);
	// sth r11,-280(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -280, ctx.r11.u16);
	// lhz r11,-296(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -296);
	// lhz r4,-412(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -412);
	// lhz r3,-404(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -404);
	// lhz r31,-410(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -410);
	// lhz r30,-402(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -402);
	// sth r11,-264(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -264, ctx.r11.u16);
	// lhz r11,-302(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -302);
	// lhz r29,-320(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -320);
	// lhz r28,-312(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -312);
	// lhz r27,-318(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -318);
	// lhz r26,-310(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -310);
	// sth r11,-278(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -278, ctx.r11.u16);
	// lhz r11,-294(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -294);
	// lhz r25,-316(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -316);
	// lhz r24,-308(r1)
	ctx.r24.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -308);
	// lhz r23,-314(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -314);
	// lhz r22,-306(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -306);
	// sth r11,-262(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -262, ctx.r11.u16);
	// lhz r11,-300(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -300);
	// sth r10,-256(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -256, ctx.r10.u16);
	// sth r9,-240(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -240, ctx.r9.u16);
	// sth r7,-254(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -254, ctx.r7.u16);
	// sth r6,-238(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -238, ctx.r6.u16);
	// sth r11,-276(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -276, ctx.r11.u16);
	// lhz r11,-292(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -292);
	// sth r4,-252(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -252, ctx.r4.u16);
	// sth r3,-236(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -236, ctx.r3.u16);
	// sth r31,-250(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -250, ctx.r31.u16);
	// sth r30,-234(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -234, ctx.r30.u16);
	// sth r11,-260(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -260, ctx.r11.u16);
	// lhz r11,-298(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -298);
	// sth r29,-248(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -248, ctx.r29.u16);
	// sth r28,-232(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -232, ctx.r28.u16);
	// sth r27,-246(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -246, ctx.r27.u16);
	// sth r26,-230(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -230, ctx.r26.u16);
	// sth r11,-274(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -274, ctx.r11.u16);
	// lhz r11,-290(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + -290);
	// sth r25,-244(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -244, ctx.r25.u16);
	// sth r24,-228(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -228, ctx.r24.u16);
	// sth r23,-242(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -242, ctx.r23.u16);
	// sth r22,-226(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -226, ctx.r22.u16);
	// sth r11,-258(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -258, ctx.r11.u16);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8263A3F4:
	// addi r8,r1,-272
	ctx.r8.s64 = ctx.r1.s64 + -272;
	// addi r21,r1,-288
	ctx.r21.s64 = ctx.r1.s64 + -288;
	// addi r20,r1,-400
	ctx.r20.s64 = ctx.r1.s64 + -400;
	// addi r19,r1,-416
	ctx.r19.s64 = ctx.r1.s64 + -416;
	// lhzx r8,r11,r8
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r8.u32);
	// lhzx r21,r11,r21
	ctx.r21.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r21.u32);
	// sthx r8,r11,r20
	REX_STORE_U16(ctx.r11.u32 + ctx.r20.u32, ctx.r8.u16);
	// sthx r21,r11,r19
	REX_STORE_U16(ctx.r11.u32 + ctx.r19.u32, ctx.r21.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmpwi cr6,r11,16
	ctx.cr6.Compare<i32>(ctx.r11.s32, 16, ctx.xer);
	// blt cr6,0x8263a3f4
	if (ctx.cr6.lt) goto loc_8263A3F4;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// sth r9,-368(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -368, ctx.r9.u16);
	// addi r21,r1,-416
	ctx.r21.s64 = ctx.r1.s64 + -416;
	// sth r10,-384(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -384, ctx.r10.u16);
	// addi r8,r11,-8720
	ctx.r8.s64 = ctx.r11.s64 + -8720;
	// sth r6,-366(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -366, ctx.r6.u16);
	// subf r20,r5,r21
	ctx.r20.u64 = ctx.r21.u64 - ctx.r5.u64;
	// sth r7,-382(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -382, ctx.r7.u16);
	// addi r11,r8,16
	ctx.r11.s64 = ctx.r8.s64 + 16;
	// sth r3,-364(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -364, ctx.r3.u16);
	// addi r19,r1,-400
	ctx.r19.s64 = ctx.r1.s64 + -400;
	// sth r4,-380(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -380, ctx.r4.u16);
	// addi r18,r8,32
	ctx.r18.s64 = ctx.r8.s64 + 32;
	// sth r30,-362(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -362, ctx.r30.u16);
	// addi r17,r8,48
	ctx.r17.s64 = ctx.r8.s64 + 48;
	// sth r31,-378(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -378, ctx.r31.u16);
	// addi r15,r8,80
	ctx.r15.s64 = ctx.r8.s64 + 80;
	// sth r28,-360(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -360, ctx.r28.u16);
	// stw r11,-428(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -428, ctx.r11.u32);
	// addi r14,r8,64
	ctx.r14.s64 = ctx.r8.s64 + 64;
	// sth r29,-376(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -376, ctx.r29.u16);
	// addi r11,r5,32
	ctx.r11.s64 = ctx.r5.s64 + 32;
	// sth r26,-358(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -358, ctx.r26.u16);
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r27,-374(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -374, ctx.r27.u16);
	// subf r19,r5,r19
	ctx.r19.u64 = ctx.r19.u64 - ctx.r5.u64;
	// sth r24,-356(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -356, ctx.r24.u16);
	// subf r18,r5,r18
	ctx.r18.u64 = ctx.r18.u64 - ctx.r5.u64;
	// sth r25,-372(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -372, ctx.r25.u16);
	// subf r17,r5,r17
	ctx.r17.u64 = ctx.r17.u64 - ctx.r5.u64;
	// sth r22,-354(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -354, ctx.r22.u16);
	// subf r16,r5,r8
	ctx.r16.u64 = ctx.r8.u64 - ctx.r5.u64;
	// sth r23,-370(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + -370, ctx.r23.u16);
	// subf r15,r5,r15
	ctx.r15.u64 = ctx.r15.u64 - ctx.r5.u64;
	// subf r14,r5,r14
	ctx.r14.u64 = ctx.r14.u64 - ctx.r5.u64;
	// lwz r21,-428(r1)
	ctx.r21.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -428);
	// subf r9,r5,r21
	ctx.r9.u64 = ctx.r21.u64 - ctx.r5.u64;
	// stw r9,-432(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -432, ctx.r9.u32);
loc_8263A4B8:
	// addi r5,r1,-416
	ctx.r5.s64 = ctx.r1.s64 + -416;
	// lhzx r7,r11,r19
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r19.u32);
	// addi r31,r1,-400
	ctx.r31.s64 = ctx.r1.s64 + -400;
	// lhzx r29,r11,r17
	ctx.r29.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r17.u32);
	// addi r9,r1,-208
	ctx.r9.s64 = ctx.r1.s64 + -208;
	// lhzx r6,r11,r20
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r20.u32);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// lhzx r3,r11,r18
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r18.u32);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lhzx r4,r10,r5
	ctx.r4.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r5.u32);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// lhzx r30,r10,r31
	ctx.r30.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r31.u32);
	// extsh r31,r29
	ctx.r31.s64 = ctx.r29.s16;
	// extsh r4,r4
	ctx.r4.s64 = ctx.r4.s16;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// add r5,r7,r4
	ctx.r5.u64 = ctx.r7.u64 + ctx.r4.u64;
	// lhz r29,-16(r9)
	ctx.r29.u64 = REX_LOAD_U16(ctx.r9.u32 + -16);
	// subf r7,r7,r4
	ctx.r7.u64 = ctx.r4.u64 - ctx.r7.u64;
	// lhz r28,32(r9)
	ctx.r28.u64 = REX_LOAD_U16(ctx.r9.u32 + 32);
	// lhz r27,0(r9)
	ctx.r27.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// add r24,r30,r6
	ctx.r24.u64 = ctx.r30.u64 + ctx.r6.u64;
	// lhz r26,16(r9)
	ctx.r26.u64 = REX_LOAD_U16(ctx.r9.u32 + 16);
	// subf r25,r6,r30
	ctx.r25.u64 = ctx.r30.u64 - ctx.r6.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// extsh r9,r29
	ctx.r9.s64 = ctx.r29.s16;
	// extsh r29,r5
	ctx.r29.s64 = ctx.r5.s16;
	// extsh r7,r28
	ctx.r7.s64 = ctx.r28.s16;
	// extsh r6,r27
	ctx.r6.s64 = ctx.r27.s16;
	// extsh r4,r26
	ctx.r4.s64 = ctx.r26.s16;
	// add r5,r9,r7
	ctx.r5.u64 = ctx.r9.u64 + ctx.r7.u64;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// subf r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	// extsh r29,r25
	ctx.r29.s64 = ctx.r25.s16;
	// add r25,r4,r6
	ctx.r25.u64 = ctx.r4.u64 + ctx.r6.u64;
	// subf r4,r4,r6
	ctx.r4.u64 = ctx.r6.u64 - ctx.r4.u64;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// extsh r9,r28
	ctx.r9.s64 = ctx.r28.s16;
	// extsh r7,r24
	ctx.r7.s64 = ctx.r24.s16;
	// subf r28,r29,r30
	ctx.r28.u64 = ctx.r30.u64 - ctx.r29.u64;
	// add r27,r29,r30
	ctx.r27.u64 = ctx.r29.u64 + ctx.r30.u64;
	// add r30,r7,r9
	ctx.r30.u64 = ctx.r7.u64 + ctx.r9.u64;
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// extsh r4,r4
	ctx.r4.s64 = ctx.r4.s16;
	// subf r7,r7,r9
	ctx.r7.u64 = ctx.r9.u64 - ctx.r7.u64;
	// extsh r9,r30
	ctx.r9.s64 = ctx.r30.s16;
	// add r24,r6,r4
	ctx.r24.u64 = ctx.r6.u64 + ctx.r4.u64;
	// subf r4,r4,r6
	ctx.r4.u64 = ctx.r6.u64 - ctx.r4.u64;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// extsh r30,r27
	ctx.r30.s64 = ctx.r27.s16;
	// extsh r9,r7
	ctx.r9.s64 = ctx.r7.s16;
	// extsh r7,r6
	ctx.r7.s64 = ctx.r6.s16;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// rlwinm r29,r9,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r31,r9
	ctx.r5.u64 = ctx.r31.u64 + ctx.r9.u64;
	// add r9,r3,r7
	ctx.r9.u64 = ctx.r3.u64 + ctx.r7.u64;
	// rlwinm r26,r7,1,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r27,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r27.s64 = ctx.r9.s32 >> 3;
	// srawi r9,r5,3
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r5.s32 >> 3;
	// extsh r7,r25
	ctx.r7.s64 = ctx.r25.s16;
	// add r22,r9,r29
	ctx.r22.u64 = ctx.r9.u64 + ctx.r29.u64;
	// extsh r9,r30
	ctx.r9.s64 = ctx.r30.s16;
	// add r23,r27,r26
	ctx.r23.u64 = ctx.r27.u64 + ctx.r26.u64;
	// lhzx r26,r11,r15
	ctx.r26.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r15.u32);
	// add r5,r7,r9
	ctx.r5.u64 = ctx.r7.u64 + ctx.r9.u64;
	// subf r7,r7,r9
	ctx.r7.u64 = ctx.r9.u64 - ctx.r7.u64;
	// extsh r30,r5
	ctx.r30.s64 = ctx.r5.s16;
	// lhzx r5,r11,r16
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r16.u32);
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
	// lhzx r24,r11,r14
	ctx.r24.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r14.u32);
	// extsh r29,r7
	ctx.r29.s64 = ctx.r7.s16;
	// extsh r7,r28
	ctx.r7.s64 = ctx.r28.s16;
	// extsh r9,r6
	ctx.r9.s64 = ctx.r6.s16;
	// extsh r28,r5
	ctx.r28.s64 = ctx.r5.s16;
	// lhzx r5,r10,r8
	ctx.r5.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r8.u32);
	// extsh r27,r26
	ctx.r27.s64 = ctx.r26.s16;
	// extsh r26,r24
	ctx.r26.s64 = ctx.r24.s16;
	// extsh r6,r25
	ctx.r6.s64 = ctx.r25.s16;
	// extsh r4,r4
	ctx.r4.s64 = ctx.r4.s16;
	// extsh r25,r5
	ctx.r25.s64 = ctx.r5.s16;
	// addi r5,r8,16
	ctx.r5.s64 = ctx.r8.s64 + 16;
	// lhzx r5,r10,r5
	ctx.r5.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r5.u32);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// extsh r24,r5
	ctx.r24.s64 = ctx.r5.s16;
	// add r5,r3,r30
	ctx.r5.u64 = ctx.r3.u64 + ctx.r30.u64;
	// add r3,r31,r29
	ctx.r3.u64 = ctx.r31.u64 + ctx.r29.u64;
	// srawi r21,r5,3
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7) != 0);
	ctx.r21.s64 = ctx.r5.s32 >> 3;
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r3,r3,3
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7) != 0);
	ctx.r3.s64 = ctx.r3.s32 >> 3;
	// rlwinm r31,r29,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r21,r30
	ctx.r5.u64 = ctx.r21.u64 + ctx.r30.u64;
	// add r30,r3,r31
	ctx.r30.u64 = ctx.r3.u64 + ctx.r31.u64;
	// extsh r3,r22
	ctx.r3.s64 = ctx.r22.s16;
	// rlwinm r22,r9,1,0,30
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r29,r7,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r22,r9,r22
	ctx.r22.u64 = ctx.r9.u64 + ctx.r22.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// add r29,r7,r29
	ctx.r29.u64 = ctx.r7.u64 + ctx.r29.u64;
	// add r5,r22,r27
	ctx.r5.u64 = ctx.r22.u64 + ctx.r27.u64;
	// rlwinm r22,r9,1,0,30
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// add r21,r29,r26
	ctx.r21.u64 = ctx.r29.u64 + ctx.r26.u64;
	// add r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 + ctx.r9.u64;
	// rlwinm r29,r6,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r7,-428(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -428, ctx.r7.u32);
	// add r26,r9,r26
	ctx.r26.u64 = ctx.r9.u64 + ctx.r26.u64;
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r7,r6,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// mullw r6,r28,r3
	ctx.r6.s64 = static_cast<i64>(ctx.r28.s32) * static_cast<i64>(ctx.r3.s32);
	// stw r9,-424(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -424, ctx.r9.u32);
	// srawi r6,r6,16
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFFFF) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 16;
	// add r27,r7,r27
	ctx.r27.u64 = ctx.r7.u64 + ctx.r27.u64;
	// extsh r9,r31
	ctx.r9.s64 = ctx.r31.s16;
	// extsh r7,r30
	ctx.r7.s64 = ctx.r30.s16;
	// add r30,r6,r3
	ctx.r30.u64 = ctx.r6.u64 + ctx.r3.u64;
	// mullw r6,r25,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r25.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r4,r28,r7
	ctx.r4.s64 = static_cast<i64>(ctx.r28.s32) * static_cast<i64>(ctx.r7.s32);
	// srawi r28,r6,16
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFFFF) != 0);
	ctx.r28.s64 = ctx.r6.s32 >> 16;
	// srawi r31,r4,16
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0xFFFF) != 0);
	ctx.r31.s64 = ctx.r4.s32 >> 16;
	// srawi r5,r5,2
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r5.s32 >> 2;
	// srawi r6,r21,2
	ctx.xer.ca = (ctx.r21.s32 < 0) & ((ctx.r21.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r21.s32 >> 2;
	// add r9,r28,r9
	ctx.r9.u64 = ctx.r28.u64 + ctx.r9.u64;
	// add r28,r31,r7
	ctx.r28.u64 = ctx.r31.u64 + ctx.r7.u64;
	// add r4,r6,r22
	ctx.r4.u64 = ctx.r6.u64 + ctx.r22.u64;
	// lwz r7,-432(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -432);
	// lwz r21,-428(r1)
	ctx.r21.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -428);
	// subf r5,r5,r21
	ctx.r5.u64 = ctx.r21.u64 - ctx.r5.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// srawi r5,r27,2
	ctx.xer.ca = (ctx.r27.s32 < 0) & ((ctx.r27.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r27.s32 >> 2;
	// lwz r27,-424(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -424);
	// srawi r3,r26,2
	ctx.xer.ca = (ctx.r26.s32 < 0) & ((ctx.r26.u32 & 0x3) != 0);
	ctx.r3.s64 = ctx.r26.s32 >> 2;
	// subf r31,r5,r27
	ctx.r31.u64 = ctx.r27.u64 - ctx.r5.u64;
	// lhzx r5,r11,r7
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r7.u32);
	// add r3,r3,r29
	ctx.r3.u64 = ctx.r3.u64 + ctx.r29.u64;
	// sth r30,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r30.u16);
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// sth r28,64(r11)
	REX_STORE_U16(ctx.r11.u32 + 64, ctx.r28.u16);
	// extsh r9,r4
	ctx.r9.s64 = ctx.r4.s16;
	// extsh r4,r5
	ctx.r4.s64 = ctx.r5.s16;
	// extsh r7,r6
	ctx.r7.s64 = ctx.r6.s16;
	// mullw r5,r24,r9
	ctx.r5.s64 = static_cast<i64>(ctx.r24.s32) * static_cast<i64>(ctx.r9.s32);
	// sth r29,32(r11)
	REX_STORE_U16(ctx.r11.u32 + 32, ctx.r29.u16);
	// extsh r6,r3
	ctx.r6.s64 = ctx.r3.s16;
	// extsh r3,r31
	ctx.r3.s64 = ctx.r31.s16;
	// mullw r30,r4,r7
	ctx.r30.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r7.s32);
	// srawi r27,r5,16
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFFFF) != 0);
	ctx.r27.s64 = ctx.r5.s32 >> 16;
	// mullw r5,r24,r6
	ctx.r5.s64 = static_cast<i64>(ctx.r24.s32) * static_cast<i64>(ctx.r6.s32);
	// mullw r4,r4,r3
	ctx.r4.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r3.s32);
	// srawi r29,r30,16
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xFFFF) != 0);
	ctx.r29.s64 = ctx.r30.s32 >> 16;
	// extsh r31,r23
	ctx.r31.s64 = ctx.r23.s16;
	// srawi r30,r5,16
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFFFF) != 0);
	ctx.r30.s64 = ctx.r5.s32 >> 16;
	// srawi r4,r4,16
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0xFFFF) != 0);
	ctx.r4.s64 = ctx.r4.s32 >> 16;
	// mullw r5,r25,r31
	ctx.r5.s64 = static_cast<i64>(ctx.r25.s32) * static_cast<i64>(ctx.r31.s32);
	// add r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 + ctx.r3.u64;
	// add r9,r27,r9
	ctx.r9.u64 = ctx.r27.u64 + ctx.r9.u64;
	// add r7,r29,r7
	ctx.r7.u64 = ctx.r29.u64 + ctx.r7.u64;
	// add r6,r30,r6
	ctx.r6.u64 = ctx.r30.u64 + ctx.r6.u64;
	// srawi r3,r5,16
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFFFF) != 0);
	ctx.r3.s64 = ctx.r5.s32 >> 16;
	// add r5,r3,r31
	ctx.r5.u64 = ctx.r3.u64 + ctx.r31.u64;
	// sth r9,-16(r11)
	REX_STORE_U16(ctx.r11.u32 + -16, ctx.r9.u16);
	// sth r7,16(r11)
	REX_STORE_U16(ctx.r11.u32 + 16, ctx.r7.u16);
	// cmpwi cr6,r10,16
	ctx.cr6.Compare<i32>(ctx.r10.s32, 16, ctx.xer);
	// sth r6,48(r11)
	REX_STORE_U16(ctx.r11.u32 + 48, ctx.r6.u16);
	// sth r4,80(r11)
	REX_STORE_U16(ctx.r11.u32 + 80, ctx.r4.u16);
	// sth r5,-32(r11)
	REX_STORE_U16(ctx.r11.u32 + -32, ctx.r5.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// blt cr6,0x8263a4b8
	if (ctx.cr6.lt) goto loc_8263A4B8;
	// addi r10,r8,128
	ctx.r10.s64 = ctx.r8.s64 + 128;
	// addi r9,r8,128
	ctx.r9.s64 = ctx.r8.s64 + 128;
	// addi r11,r8,128
	ctx.r11.s64 = ctx.r8.s64 + 128;
	// addi r29,r8,128
	ctx.r29.s64 = ctx.r8.s64 + 128;
	// addi r30,r8,128
	ctx.r30.s64 = ctx.r8.s64 + 128;
	// addi r31,r8,128
	ctx.r31.s64 = ctx.r8.s64 + 128;
	// addi r3,r8,128
	ctx.r3.s64 = ctx.r8.s64 + 128;
	// addi r4,r8,128
	ctx.r4.s64 = ctx.r8.s64 + 128;
	// addi r5,r8,128
	ctx.r5.s64 = ctx.r8.s64 + 128;
	// addi r6,r8,128
	ctx.r6.s64 = ctx.r8.s64 + 128;
	// addi r7,r8,128
	ctx.r7.s64 = ctx.r8.s64 + 128;
	// addi r26,r10,208
	ctx.r26.s64 = ctx.r10.s64 + 208;
	// lwz r10,36(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 36);
	// addi r28,r8,128
	ctx.r28.s64 = ctx.r8.s64 + 128;
	// addi r27,r9,192
	ctx.r27.s64 = ctx.r9.s64 + 192;
	// addi r14,r11,16
	ctx.r14.s64 = ctx.r11.s64 + 16;
	// addi r29,r29,80
	ctx.r29.s64 = ctx.r29.s64 + 80;
	// addi r30,r30,64
	ctx.r30.s64 = ctx.r30.s64 + 64;
	// addi r31,r31,112
	ctx.r31.s64 = ctx.r31.s64 + 112;
	// addi r3,r3,96
	ctx.r3.s64 = ctx.r3.s64 + 96;
	// addi r4,r4,128
	ctx.r4.s64 = ctx.r4.s64 + 128;
	// addi r5,r5,144
	ctx.r5.s64 = ctx.r5.s64 + 144;
	// addi r6,r6,160
	ctx.r6.s64 = ctx.r6.s64 + 160;
	// addi r7,r7,176
	ctx.r7.s64 = ctx.r7.s64 + 176;
	// subf r23,r10,r28
	ctx.r23.u64 = ctx.r28.u64 - ctx.r10.u64;
	// addi r11,r10,32
	ctx.r11.s64 = ctx.r10.s64 + 32;
	// li r9,0
	ctx.r9.s64 = 0;
	// subf r25,r10,r29
	ctx.r25.u64 = ctx.r29.u64 - ctx.r10.u64;
	// subf r24,r10,r30
	ctx.r24.u64 = ctx.r30.u64 - ctx.r10.u64;
	// subf r22,r10,r31
	ctx.r22.u64 = ctx.r31.u64 - ctx.r10.u64;
	// subf r21,r10,r3
	ctx.r21.u64 = ctx.r3.u64 - ctx.r10.u64;
	// subf r20,r10,r4
	ctx.r20.u64 = ctx.r4.u64 - ctx.r10.u64;
	// subf r19,r10,r5
	ctx.r19.u64 = ctx.r5.u64 - ctx.r10.u64;
	// subf r18,r10,r6
	ctx.r18.u64 = ctx.r6.u64 - ctx.r10.u64;
	// subf r17,r10,r7
	ctx.r17.u64 = ctx.r7.u64 - ctx.r10.u64;
	// subf r16,r10,r27
	ctx.r16.u64 = ctx.r27.u64 - ctx.r10.u64;
	// subf r15,r10,r26
	ctx.r15.u64 = ctx.r26.u64 - ctx.r10.u64;
	// subf r28,r10,r14
	ctx.r28.u64 = ctx.r14.u64 - ctx.r10.u64;
loc_8263A7FC:
	// addi r7,r8,128
	ctx.r7.s64 = ctx.r8.s64 + 128;
	// addi r10,r1,-256
	ctx.r10.s64 = ctx.r1.s64 + -256;
	// addi r7,r7,64
	ctx.r7.s64 = ctx.r7.s64 + 64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r6,r8,128
	ctx.r6.s64 = ctx.r8.s64 + 128;
	// lhzx r7,r9,r7
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r7.u32);
	// lhz r5,80(r10)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r10.u32 + 80);
	// extsh r26,r7
	ctx.r26.s64 = ctx.r7.s16;
	// lhz r7,-32(r10)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r10.u32 + -32);
	// lhz r4,0(r10)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// lhz r3,48(r10)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r10.u32 + 48);
	// lhz r31,16(r10)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r10.u32 + 16);
	// lhz r30,32(r10)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r10.u32 + 32);
	// lhz r29,-16(r10)
	ctx.r29.u64 = REX_LOAD_U16(ctx.r10.u32 + -16);
	// lhz r27,64(r10)
	ctx.r27.u64 = REX_LOAD_U16(ctx.r10.u32 + 64);
	// extsh r10,r7
	ctx.r10.s64 = ctx.r7.s16;
	// extsh r7,r5
	ctx.r7.s64 = ctx.r5.s16;
	// lhzx r6,r9,r6
	ctx.r6.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r6.u32);
	// extsh r5,r4
	ctx.r5.s64 = ctx.r4.s16;
	// extsh r4,r3
	ctx.r4.s64 = ctx.r3.s16;
	// extsh r3,r31
	ctx.r3.s64 = ctx.r31.s16;
	// extsh r31,r30
	ctx.r31.s64 = ctx.r30.s16;
	// extsh r30,r29
	ctx.r30.s64 = ctx.r29.s16;
	// extsh r29,r27
	ctx.r29.s64 = ctx.r27.s16;
	// subf r14,r7,r10
	ctx.r14.u64 = ctx.r10.u64 - ctx.r7.u64;
	// add r27,r10,r7
	ctx.r27.u64 = ctx.r10.u64 + ctx.r7.u64;
	// add r7,r3,r31
	ctx.r7.u64 = ctx.r3.u64 + ctx.r31.u64;
	// subf r31,r3,r31
	ctx.r31.u64 = ctx.r31.u64 - ctx.r3.u64;
	// add r3,r30,r29
	ctx.r3.u64 = ctx.r30.u64 + ctx.r29.u64;
	// subf r30,r30,r29
	ctx.r30.u64 = ctx.r29.u64 - ctx.r30.u64;
	// extsh r10,r27
	ctx.r10.s64 = ctx.r27.s16;
	// stw r7,-432(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -432, ctx.r7.u32);
	// add r27,r5,r4
	ctx.r27.u64 = ctx.r5.u64 + ctx.r4.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// stw r3,-424(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -424, ctx.r3.u32);
	// subf r5,r4,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r4.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// extsh r10,r7
	ctx.r10.s64 = ctx.r7.s16;
	// extsh r7,r5
	ctx.r7.s64 = ctx.r5.s16;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// add r14,r10,r7
	ctx.r14.u64 = ctx.r10.u64 + ctx.r7.u64;
	// subf r29,r10,r7
	ctx.r29.u64 = ctx.r7.u64 - ctx.r10.u64;
	// extsh r5,r4
	ctx.r5.s64 = ctx.r4.s16;
	// extsh r10,r30
	ctx.r10.s64 = ctx.r30.s16;
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// lwz r27,-432(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -432);
	// extsh r7,r27
	ctx.r7.s64 = ctx.r27.s16;
	// lwz r30,-424(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -424);
	// add r27,r7,r5
	ctx.r27.u64 = ctx.r7.u64 + ctx.r5.u64;
	// extsh r4,r30
	ctx.r4.s64 = ctx.r30.s16;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// subf r27,r5,r7
	ctx.r27.u64 = ctx.r7.u64 - ctx.r5.u64;
	// add r7,r4,r10
	ctx.r7.u64 = ctx.r4.u64 + ctx.r10.u64;
	// subf r4,r4,r10
	ctx.r4.u64 = ctx.r10.u64 - ctx.r4.u64;
	// extsh r10,r30
	ctx.r10.s64 = ctx.r30.s16;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// mr r30,r14
	ctx.r30.u64 = ctx.r14.u64;
	// subf r5,r7,r10
	ctx.r5.u64 = ctx.r10.u64 - ctx.r7.u64;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// extsh r5,r7
	ctx.r5.s64 = ctx.r7.s16;
	// mullw r7,r6,r10
	ctx.r7.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r10.s32);
	// add r14,r26,r5
	ctx.r14.u64 = ctx.r26.u64 + ctx.r5.u64;
	// srawi r7,r7,16
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFFFF) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 16;
	// mullw r6,r14,r6
	ctx.r6.s64 = static_cast<i64>(ctx.r14.s32) * static_cast<i64>(ctx.r6.s32);
	// add r26,r7,r10
	ctx.r26.u64 = ctx.r7.u64 + ctx.r10.u64;
	// extsh r7,r4
	ctx.r7.s64 = ctx.r4.s16;
	// srawi r4,r6,16
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFFFF) != 0);
	ctx.r4.s64 = ctx.r6.s32 >> 16;
	// extsh r6,r30
	ctx.r6.s64 = ctx.r30.s16;
	// add r4,r4,r5
	ctx.r4.u64 = ctx.r4.u64 + ctx.r5.u64;
	// extsh r5,r31
	ctx.r5.s64 = ctx.r31.s16;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// sth r26,32(r11)
	REX_STORE_U16(ctx.r11.u32 + 32, ctx.r26.u16);
	// extsh r4,r3
	ctx.r4.s64 = ctx.r3.s16;
	// extsh r3,r29
	ctx.r3.s64 = ctx.r29.s16;
	// extsh r10,r27
	ctx.r10.s64 = ctx.r27.s16;
	// sth r31,-32(r11)
	REX_STORE_U16(ctx.r11.u32 + -32, ctx.r31.u16);
	// lhzx r31,r25,r11
	ctx.r31.u64 = REX_LOAD_U16(ctx.r25.u32 + ctx.r11.u32);
	// lhzx r29,r24,r11
	ctx.r29.u64 = REX_LOAD_U16(ctx.r24.u32 + ctx.r11.u32);
	// extsh r30,r31
	ctx.r30.s64 = ctx.r31.s16;
	// add r30,r30,r10
	ctx.r30.u64 = ctx.r30.u64 + ctx.r10.u64;
	// lhzx r31,r23,r11
	ctx.r31.u64 = REX_LOAD_U16(ctx.r23.u32 + ctx.r11.u32);
	// extsh r27,r29
	ctx.r27.s64 = ctx.r29.s16;
	// rlwinm r29,r7,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r30,r30,2
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 2;
	// add r27,r27,r7
	ctx.r27.u64 = ctx.r27.u64 + ctx.r7.u64;
	// add r30,r30,r29
	ctx.r30.u64 = ctx.r30.u64 + ctx.r29.u64;
	// srawi r29,r27,2
	ctx.xer.ca = (ctx.r27.s32 < 0) & ((ctx.r27.u32 & 0x3) != 0);
	ctx.r29.s64 = ctx.r27.s32 >> 2;
	// subf r30,r10,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r10.u64;
	// rlwinm r27,r10,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// subf r30,r27,r29
	ctx.r30.u64 = ctx.r29.u64 - ctx.r27.u64;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// subf r7,r7,r30
	ctx.r7.u64 = ctx.r30.u64 - ctx.r7.u64;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// mullw r30,r31,r10
	ctx.r30.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r10.s32);
	// mullw r31,r31,r7
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r7.s32);
	// srawi r30,r30,16
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xFFFF) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 16;
	// srawi r31,r31,16
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0xFFFF) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 16;
	// add r10,r30,r10
	ctx.r10.u64 = ctx.r30.u64 + ctx.r10.u64;
	// add r7,r31,r7
	ctx.r7.u64 = ctx.r31.u64 + ctx.r7.u64;
	// sth r10,64(r11)
	REX_STORE_U16(ctx.r11.u32 + 64, ctx.r10.u16);
	// sth r7,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// lhzx r10,r22,r11
	ctx.r10.u64 = REX_LOAD_U16(ctx.r22.u32 + ctx.r11.u32);
	// lhzx r7,r21,r11
	ctx.r7.u64 = REX_LOAD_U16(ctx.r21.u32 + ctx.r11.u32);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// lhzx r31,r20,r11
	ctx.r31.u64 = REX_LOAD_U16(ctx.r20.u32 + ctx.r11.u32);
	// extsh r30,r7
	ctx.r30.s64 = ctx.r7.s16;
	// lhzx r29,r19,r11
	ctx.r29.u64 = REX_LOAD_U16(ctx.r19.u32 + ctx.r11.u32);
	// add r7,r10,r6
	ctx.r7.u64 = ctx.r10.u64 + ctx.r6.u64;
	// lhzx r27,r18,r11
	ctx.r27.u64 = REX_LOAD_U16(ctx.r18.u32 + ctx.r11.u32);
	// extsh r10,r31
	ctx.r10.s64 = ctx.r31.s16;
	// srawi r31,r7,2
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r31.s64 = ctx.r7.s32 >> 2;
	// extsh r7,r29
	ctx.r7.s64 = ctx.r29.s16;
	// subf r31,r31,r6
	ctx.r31.u64 = ctx.r6.u64 - ctx.r31.u64;
	// add r30,r30,r5
	ctx.r30.u64 = ctx.r30.u64 + ctx.r5.u64;
	// add r31,r31,r5
	ctx.r31.u64 = ctx.r31.u64 + ctx.r5.u64;
	// add r29,r10,r4
	ctx.r29.u64 = ctx.r10.u64 + ctx.r4.u64;
	// add r7,r7,r3
	ctx.r7.u64 = ctx.r7.u64 + ctx.r3.u64;
	// extsh r10,r31
	ctx.r10.s64 = ctx.r31.s16;
	// srawi r31,r30,1
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1) != 0);
	ctx.r31.s64 = ctx.r30.s32 >> 1;
	// srawi r30,r29,1
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1) != 0);
	ctx.r30.s64 = ctx.r29.s32 >> 1;
	// srawi r7,r7,2
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 2;
	// subf r31,r31,r6
	ctx.r31.u64 = ctx.r6.u64 - ctx.r31.u64;
	// subf r7,r7,r3
	ctx.r7.u64 = ctx.r3.u64 - ctx.r7.u64;
	// subf r6,r3,r30
	ctx.r6.u64 = ctx.r30.u64 - ctx.r3.u64;
	// lhzx r30,r17,r11
	ctx.r30.u64 = REX_LOAD_U16(ctx.r17.u32 + ctx.r11.u32);
	// subf r5,r5,r31
	ctx.r5.u64 = ctx.r31.u64 - ctx.r5.u64;
	// add r7,r7,r4
	ctx.r7.u64 = ctx.r7.u64 + ctx.r4.u64;
	// add r4,r6,r4
	ctx.r4.u64 = ctx.r6.u64 + ctx.r4.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// extsh r10,r7
	ctx.r10.s64 = ctx.r7.s16;
	// extsh r7,r5
	ctx.r7.s64 = ctx.r5.s16;
	// extsh r3,r27
	ctx.r3.s64 = ctx.r27.s16;
	// rlwinm r5,r10,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r3,r7
	ctx.r3.u64 = ctx.r3.u64 + ctx.r7.u64;
	// srawi r31,r3,1
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r31.s64 = ctx.r3.s32 >> 1;
	// rlwinm r3,r7,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r7,r30
	ctx.r7.s64 = ctx.r30.s16;
	// subf r5,r31,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r31.u64;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// extsh r10,r6
	ctx.r10.s64 = ctx.r6.s16;
	// srawi r6,r7,1
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 1;
	// extsh r7,r4
	ctx.r7.s64 = ctx.r4.s16;
	// add r4,r6,r3
	ctx.r4.u64 = ctx.r6.u64 + ctx.r3.u64;
	// addi r6,r8,128
	ctx.r6.s64 = ctx.r8.s64 + 128;
	// add r3,r10,r7
	ctx.r3.u64 = ctx.r10.u64 + ctx.r7.u64;
	// addi r6,r6,16
	ctx.r6.s64 = ctx.r6.s64 + 16;
	// subf r31,r10,r7
	ctx.r31.u64 = ctx.r7.u64 - ctx.r10.u64;
	// add r6,r9,r6
	ctx.r6.u64 = ctx.r9.u64 + ctx.r6.u64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lhzx r3,r28,r11
	ctx.r3.u64 = REX_LOAD_U16(ctx.r28.u32 + ctx.r11.u32);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// extsh r10,r4
	ctx.r10.s64 = ctx.r4.s16;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r31,0(r6)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r6.u32 + 0);
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// cmpwi cr6,r9,16
	ctx.cr6.Compare<i32>(ctx.r9.s32, 16, ctx.xer);
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// mullw r3,r3,r10
	ctx.r3.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r10.s32);
	// mullw r30,r31,r5
	ctx.r30.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r5.s32);
	// srawi r31,r3,16
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFFFF) != 0);
	ctx.r31.s64 = ctx.r3.s32 >> 16;
	// srawi r3,r30,16
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xFFFF) != 0);
	ctx.r3.s64 = ctx.r30.s32 >> 16;
	// add r10,r31,r10
	ctx.r10.u64 = ctx.r31.u64 + ctx.r10.u64;
	// add r3,r3,r5
	ctx.r3.u64 = ctx.r3.u64 + ctx.r5.u64;
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// extsh r10,r7
	ctx.r10.s64 = ctx.r7.s16;
	// extsh r7,r4
	ctx.r7.s64 = ctx.r4.s16;
	// sth r3,-16(r11)
	REX_STORE_U16(ctx.r11.u32 + -16, ctx.r3.u16);
	// sth r5,80(r11)
	REX_STORE_U16(ctx.r11.u32 + 80, ctx.r5.u16);
	// lhzx r5,r16,r11
	ctx.r5.u64 = REX_LOAD_U16(ctx.r16.u32 + ctx.r11.u32);
	// lhzx r4,r15,r11
	ctx.r4.u64 = REX_LOAD_U16(ctx.r15.u32 + ctx.r11.u32);
	// lhz r3,0(r6)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r6.u32 + 0);
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// extsh r6,r4
	ctx.r6.s64 = ctx.r4.s16;
	// lhzx r4,r28,r11
	ctx.r4.u64 = REX_LOAD_U16(ctx.r28.u32 + ctx.r11.u32);
	// add r5,r5,r10
	ctx.r5.u64 = ctx.r5.u64 + ctx.r10.u64;
	// add r31,r6,r7
	ctx.r31.u64 = ctx.r6.u64 + ctx.r7.u64;
	// srawi r6,r5,2
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r5.s32 >> 2;
	// srawi r5,r31,2
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r31.s32 >> 2;
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// subf r6,r5,r10
	ctx.r6.u64 = ctx.r10.u64 - ctx.r5.u64;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// extsh r6,r3
	ctx.r6.s64 = ctx.r3.s16;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// extsh r5,r4
	ctx.r5.s64 = ctx.r4.s16;
	// mullw r6,r6,r7
	ctx.r6.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r7.s32);
	// mullw r4,r5,r10
	ctx.r4.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r10.s32);
	// srawi r5,r6,16
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFFFF) != 0);
	ctx.r5.s64 = ctx.r6.s32 >> 16;
	// srawi r6,r4,16
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0xFFFF) != 0);
	ctx.r6.s64 = ctx.r4.s32 >> 16;
	// add r7,r5,r7
	ctx.r7.u64 = ctx.r5.u64 + ctx.r7.u64;
	// add r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 + ctx.r10.u64;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// sth r6,16(r11)
	REX_STORE_U16(ctx.r11.u32 + 16, ctx.r6.u16);
	// sth r10,48(r11)
	REX_STORE_U16(ctx.r11.u32 + 48, ctx.r10.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// blt cr6,0x8263a7fc
	if (ctx.cr6.lt) goto loc_8263A7FC;
	// b 0x822f3380
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8268A560) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3338
	ctx.lr = 0x8268A568;
	__savegprlr_16(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// addi r4,r22,21712
	ctx.r4.s64 = ctx.r22.s64 + 21712;
	// lwz r6,21556(r22)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r22.u32 + 21556);
	// lwz r11,224(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 224);
	// lwz r9,3724(r22)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r22.u32 + 3724);
	// lwz r10,3728(r22)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r22.u32 + 3728);
	// lwz r8,3720(r22)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r22.u32 + 3720);
	// add r30,r9,r11
	ctx.r30.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lwz r7,220(r22)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r22.u32 + 220);
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r26,268(r22)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r22.u32 + 268);
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// lwz r20,1248(r29)
	ctx.r20.u64 = REX_LOAD_U32(ctx.r29.u32 + 1248);
	// add r31,r8,r7
	ctx.r31.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stw r6,20(r24)
	REX_STORE_U32(ctx.r24.u32 + 20, ctx.r6.u32);
	// lwz r9,21568(r22)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r22.u32 + 21568);
	// stw r25,176(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 176, ctx.r25.u32);
	// stw r26,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// stw r31,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// stw r30,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// stw r9,24(r24)
	REX_STORE_U32(ctx.r24.u32 + 24, ctx.r9.u32);
	// lwz r3,-30544(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -30544);
	// lhz r11,50(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 50);
	// lhz r10,52(r29)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r29.u32 + 52);
	// stw r28,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// rlwinm r18,r11,31,1,31
	ctx.r18.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r27,r10,31,1,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// bl 0x826a8df8
	ctx.lr = 0x8268A5E8;
	sub_826A8DF8(ctx, base);
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8268aae8
	if (ctx.cr6.eq) goto loc_8268AAE8;
	// lis r19,-32136
	ctx.r19.s64 = -2106064896;
loc_8268A5F4:
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// cmplwi cr6,r18,0
	ctx.cr6.Compare<u32>(ctx.r18.u32, 0, ctx.xer);
	// stw r9,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// stw r7,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r7.u32);
	// stw r6,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// beq cr6,0x8268aab0
	if (ctx.cr6.eq) goto loc_8268AAB0;
	// mr r21,r18
	ctx.r21.u64 = ctx.r18.u64;
loc_8268A618:
	// lwz r5,0(r26)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// ld r11,0(r20)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r20.u32 + 0);
	// addi r20,r20,8
	ctx.r20.s64 = ctx.r20.s64 + 8;
	// rlwinm r10,r5,0,21,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x700;
	// cmplwi cr6,r10,1024
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1024, ctx.xer);
	// beq cr6,0x8268aa78
	if (ctx.cr6.eq) goto loc_8268AA78;
	// rldicl r10,r11,8,56
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u64, 8) & 0xFF;
	// lwz r8,220(r29)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + 220);
	// rldicl r4,r11,16,48
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u64, 16) & 0xFFFF;
	// stw r9,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r9.u32);
	// clrlwi r10,r10,26
	ctx.r10.u64 = ctx.r10.u32 & 0x3F;
	// stw r7,160(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, ctx.r7.u32);
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// stw r6,164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, ctx.r6.u32);
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r5,0,15,15
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x10000;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r10,74(r29)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r29.u32 + 74);
	// clrlwi r23,r4,26
	ctx.r23.u64 = ctx.r4.u32 & 0x3F;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// add r28,r11,r8
	ctx.r28.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lhz r11,76(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 76);
	// addi r8,r9,8
	ctx.r8.s64 = ctx.r9.s64 + 8;
	// stw r28,184(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 184, ctx.r28.u32);
	// stw r11,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// stw r8,148(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, ctx.r8.u32);
	// beq cr6,0x8268a694
	if (ctx.cr6.eq) goto loc_8268A694;
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// b 0x8268a69c
	goto loc_8268A69C;
loc_8268A694:
	// rotlwi r8,r10,3
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
loc_8268A69C:
	// addi r5,r8,8
	ctx.r5.s64 = ctx.r8.s64 + 8;
	// stw r8,152(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, ctx.r8.u32);
	// stw r10,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// stw r5,156(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, ctx.r5.u32);
	// lwz r5,14076(r19)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r19.u32 + 14076);
	// cmplwi cr6,r5,9
	ctx.cr6.Compare<u32>(ctx.r5.u32, 9, ctx.xer);
	// bgt cr6,0x8268a7f8
	if (ctx.cr6.gt) goto loc_8268A7F8;
	// lis r12,-32151
	ctx.r12.s64 = -2107047936;
	// addi r12,r12,-22832
	ctx.r12.s64 = ctx.r12.s64 + -22832;
	// rlwinm r0,r5,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r5.u32) {
	case 0:
		goto loc_8268A6F8;
	case 1:
		goto loc_8268A74C;
	case 2:
		goto loc_8268A7A0;
	case 3:
		goto loc_8268A7A8;
	case 4:
		goto loc_8268A7F8;
	case 5:
		goto loc_8268A7F8;
	case 6:
		goto loc_8268A7F8;
	case 7:
		goto loc_8268A7F8;
	case 8:
		goto loc_8268A6F8;
	case 9:
		goto loc_8268A74C;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8268A6F8:
	// addi r11,r9,128
	ctx.r11.s64 = ctx.r9.s64 + 128;
	// dcbt r0,r11
	// dcbt r10,r11
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// dcbt r9,r11
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// dcbt r9,r11
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// dcbt r9,r11
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// dcbt r9,r11
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// dcbt r9,r11
	// rlwinm r9,r10,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r10,r10,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r10.u64;
	// dcbt r10,r11
	// b 0x8268a7f8
	goto loc_8268A7F8;
loc_8268A74C:
	// addi r11,r8,128
	ctx.r11.s64 = ctx.r8.s64 + 128;
	// dcbt r0,r11
	// dcbt r10,r11
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// dcbt r9,r11
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// dcbt r9,r11
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// dcbt r9,r11
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// dcbt r9,r11
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// dcbt r9,r11
	// rlwinm r9,r10,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r10,r10,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r10.u64;
	// dcbt r10,r11
	// b 0x8268a7f8
	goto loc_8268A7F8;
loc_8268A7A0:
	// addi r10,r7,128
	ctx.r10.s64 = ctx.r7.s64 + 128;
	// b 0x8268a7ac
	goto loc_8268A7AC;
loc_8268A7A8:
	// addi r10,r6,128
	ctx.r10.s64 = ctx.r6.s64 + 128;
loc_8268A7AC:
	// dcbt r0,r10
	// dcbt r11,r10
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// dcbt r9,r10
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// dcbt r9,r10
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// dcbt r9,r10
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// dcbt r9,r10
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// dcbt r9,r10
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r11,r11,r9
	ctx.r11.u64 = ctx.r9.u64 - ctx.r11.u64;
	// dcbt r11,r10
loc_8268A7F8:
	// addi r11,r5,1
	ctx.r11.s64 = ctx.r5.s64 + 1;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// srawi r10,r11,4
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 4;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r31,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// stw r11,14076(r19)
	REX_STORE_U32(ctx.r19.u32 + 14076, ctx.r11.u32);
loc_8268A818:
	// srawi r9,r31,2
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r31.s32 >> 2;
	// rldicl r11,r26,20,44
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u64, 20) & 0xFFFFF;
	// clrlwi r10,r23,31
	ctx.r10.u64 = ctx.r23.u32 & 0x1;
	// clrlwi r11,r11,29
	ctx.r11.u64 = ctx.r11.u32 & 0x7;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r9,172(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 172, ctx.r9.u32);
	// beq cr6,0x8268aa50
	if (ctx.cr6.eq) goto loc_8268AA50;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8268a9e0
	if (!ctx.cr6.eq) goto loc_8268A9E0;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// addi r5,r29,932
	ctx.r5.s64 = ctx.r29.s64 + 932;
	// lwz r10,24(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + 24);
	// lwz r4,276(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 276);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// stw r25,196(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 196, ctx.r25.u32);
	// stw r25,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r25.u32);
	// stw r11,192(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 192, ctx.r11.u32);
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lbz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// stw r11,188(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 188, ctx.r11.u32);
	// lwz r11,20(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 20);
	// stw r10,168(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// stw r11,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// lwz r11,260(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 260);
	// stw r9,24(r24)
	REX_STORE_U32(ctx.r24.u32 + 24, ctx.r9.u32);
	// lwz r10,260(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 260);
	// stw r11,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// stw r11,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// stw r10,180(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 180, ctx.r10.u32);
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// dcbzl r0,r10
	ea = (ctx.r10.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// lwz r7,168(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r28,184(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 184);
	// cmplwi cr6,r7,128
	ctx.cr6.Compare<u32>(ctx.r7.u32, 128, ctx.xer);
	// blt cr6,0x8268a8bc
	if (ctx.cr6.lt) goto loc_8268A8BC;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82212708
	ctx.lr = 0x8268A8B4;
	sub_82212708(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// b 0x8268a938
	goto loc_8268A938;
loc_8268A8BC:
	// lwz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// lwz r6,128(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// ble cr6,0x8268a934
	if (!ctx.cr6.gt) goto loc_8268A934;
	// lwz r3,192(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 192);
	// lwz r31,188(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 188);
	// lwz r30,180(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r8,196(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 196);
loc_8268A8DC:
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rlwinm r10,r10,24,8,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFFFFFF;
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// mullw r10,r10,r3
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r3.s32);
	// add r17,r10,r31
	ctx.r17.u64 = ctx.r10.u64 + ctx.r31.u64;
	// rlwinm r10,r9,25,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0x1;
	// clrlwi r9,r9,26
	ctx.r9.u64 = ctx.r9.u32 & 0x3F;
	// neg r10,r10
	ctx.r10.s64 = static_cast<i64>(-ctx.r10.u64);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// xor r17,r17,r10
	ctx.r17.u64 = ctx.r17.u64 ^ ctx.r10.u64;
	// subf r10,r10,r17
	ctx.r10.u64 = ctx.r17.u64 - ctx.r10.u64;
	// lbzx r8,r9,r4
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r4.u32);
	// rotlwi r16,r8,1
	ctx.r16.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// lbzx r17,r8,r5
	ctx.r17.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r5.u32);
	// addi r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 1;
	// or r6,r17,r6
	ctx.r6.u64 = ctx.r17.u64 | ctx.r6.u64;
	// sthx r10,r16,r30
	REX_STORE_U16(ctx.r16.u32 + ctx.r30.u32, ctx.r10.u16);
	// bne cr6,0x8268a8dc
	if (!ctx.cr6.eq) goto loc_8268A8DC;
loc_8268A934:
	// stw r11,20(r24)
	REX_STORE_U32(ctx.r24.u32 + 20, ctx.r11.u32);
loc_8268A938:
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// bne cr6,0x8268a9cc
	if (!ctx.cr6.eq) goto loc_8268A9CC;
	// lwz r11,100(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lwz r11,124(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// addi r31,r11,112
	ctx.r31.s64 = ctx.r11.s64 + 112;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// addi r8,r11,16
	ctx.r8.s64 = ctx.r11.s64 + 16;
	// srawi r9,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// addi r7,r11,32
	ctx.r7.s64 = ctx.r11.s64 + 32;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r6,r11,48
	ctx.r6.s64 = ctx.r11.s64 + 48;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r5,r11,64
	ctx.r5.s64 = ctx.r11.s64 + 64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r4,r11,80
	ctx.r4.s64 = ctx.r11.s64 + 80;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// addi r3,r11,96
	ctx.r3.s64 = ctx.r11.s64 + 96;
	// srawi r10,r10,5
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 5;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// stw r10,208(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 208, ctx.r10.u32);
	// addi r10,r1,208
	ctx.r10.s64 = ctx.r1.s64 + 208;
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,208
	ctx.r10.s64 = ctx.r1.s64 + 208;
	// vsplth v0,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v0.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_set1_epi16(short(0xD0C))));
	// stvx v0,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r31,80(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stvx v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v0,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v0,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// b 0x8268aa24
	goto loc_8268AA24;
loc_8268A9CC:
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,100(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x8268b008
	ctx.lr = 0x8268A9D8;
	sub_8268B008(ctx, base);
	// lwz r31,80(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x8268aa24
	goto loc_8268AA24;
loc_8268A9E0:
	// lwz r10,448(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 448);
	// rldicl r9,r26,24,40
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r26.u64, 24) & 0xFFFFFF;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// clrlwi r5,r9,28
	ctx.r5.u64 = ctx.r9.u32 & 0xF;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r10,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// rlwinm r10,r11,0,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x6;
	// add r11,r5,r29
	ctx.r11.u64 = ctx.r5.u64 + ctx.r29.u64;
	// lbz r11,160(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 160);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r11,r11,117
	ctx.r11.s64 = ctx.r11.s64 + 117;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r29
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8268AA24;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8268AA24:
	// lwz r11,172(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 172);
	// addi r9,r1,136
	ctx.r9.s64 = ctx.r1.s64 + 136;
	// rlwinm r8,r31,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,792(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 792);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// addi r7,r1,144
	ctx.r7.s64 = ctx.r1.s64 + 144;
	// lwzx r5,r11,r9
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwzx r4,r8,r7
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8268AA50;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8268AA50:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// rlwinm r23,r23,31,1,31
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 31) & 0x7FFFFFFF;
	// rldicr r26,r26,8,55
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// cmpwi cr6,r31,6
	ctx.cr6.Compare<i32>(ctx.r31.s32, 6, ctx.xer);
	// stw r31,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// blt cr6,0x8268a818
	if (ctx.cr6.lt) goto loc_8268A818;
	// lwz r26,96(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r9,108(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r7,120(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r6,92(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
loc_8268AA78:
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// addi r7,r7,8
	ctx.r7.s64 = ctx.r7.s64 + 8;
	// addi r6,r6,8
	ctx.r6.s64 = ctx.r6.s64 + 8;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// addi r21,r21,-1
	ctx.r21.s64 = ctx.r21.s64 + -1;
	// stw r9,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// stw r7,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r7.u32);
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// stw r6,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// stw r26,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// bne cr6,0x8268a618
	if (!ctx.cr6.eq) goto loc_8268A618;
	// lwz r31,104(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r30,84(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r28,88(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
loc_8268AAB0:
	// lwz r11,232(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 232);
	// addi r27,r27,-1
	ctx.r27.s64 = ctx.r27.s64 + -1;
	// lwz r10,228(r22)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r22.u32 + 228);
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r31,r10,r31
	ctx.r31.u64 = ctx.r10.u64 + ctx.r31.u64;
	// add r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 + ctx.r28.u64;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// stw r30,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// stw r31,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// stw r28,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// bne cr6,0x8268a5f4
	if (!ctx.cr6.eq) goto loc_8268A5F4;
	// lwz r3,176(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x822f3388
	__restgprlr_16(ctx, base);
	return;
loc_8268AAE8:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x822f3388
	__restgprlr_16(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82698CE8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x82698CF0;
	__savegprlr_28(ctx, base);
	// stwu r1,-896(r1)
	ea = -896 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// rlwinm r31,r11,3,0,28
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8268ee90
	ctx.lr = 0x82698D18;
	sub_8268EE90(ctx, base);
	// addi r11,r28,1040
	ctx.r11.s64 = ctx.r28.s64 + 1040;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lvx128 v1,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x82697670
	ctx.lr = 0x82698D38;
	sub_82697670(ctx, base);
	// addi r1,r1,896
	ctx.r1.s64 = ctx.r1.s64 + 896;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82699DA0) {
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
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,196(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 196);
	// li r8,4
	ctx.r8.s64 = 4;
	// subfic r11,r11,8
	ctx.xer.ca = ctx.r11.u32 <= 8;
	ctx.r11.u64 = static_cast<u64>(8) - ctx.r11.u64;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// rlwinm r11,r9,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// li r9,1
	ctx.r9.s64 = 1;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// slw r7,r8,r10
	ctx.r7.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// slw r8,r9,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsplth v1,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v1.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_set1_epi16(short(0xD0C))));
	// bl 0x826960e8
	ctx.lr = 0x82699DEC;
	sub_826960E8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8269A850) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x8269A858;
	__savegprlr_28(ctx, base);
	// stwu r1,-912(r1)
	ea = -912 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,996(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 996);
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,1
	ctx.r7.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// subfic r9,r9,8
	ctx.xer.ca = ctx.r9.u32 <= 8;
	ctx.r9.u64 = static_cast<u64>(8) - ctx.r9.u64;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r9,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// slw r31,r8,r10
	ctx.r31.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// slw r30,r7,r11
	ctx.r30.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// bl 0x8268ee90
	ctx.lr = 0x8269A8A4;
	sub_8268EE90(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// vsplth v1,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v1.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_set1_epi16(short(0xD0C))));
	// bl 0x82697418
	ctx.lr = 0x8269A8C8;
	sub_82697418(ctx, base);
	// addi r1,r1,912
	ctx.r1.s64 = ctx.r1.s64 + 912;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8269BC70) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3368
	ctx.lr = 0x8269BC78;
	__savegprlr_28(ctx, base);
	// stwu r1,-912(r1)
	ea = -912 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,996(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 996);
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,1
	ctx.r7.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// subfic r9,r9,8
	ctx.xer.ca = ctx.r9.u32 <= 8;
	ctx.r9.u64 = static_cast<u64>(8) - ctx.r9.u64;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r9,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// slw r31,r8,r10
	ctx.r31.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// slw r30,r7,r11
	ctx.r30.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// bl 0x8268ee90
	ctx.lr = 0x8269BCC4;
	sub_8268EE90(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// vsplth v1,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v1.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_set1_epi16(short(0xD0C))));
	// bl 0x82697908
	ctx.lr = 0x8269BCE8;
	sub_82697908(ctx, base);
	// addi r1,r1,912
	ctx.r1.s64 = ctx.r1.s64 + 912;
	// b 0x822f33b8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8269C040) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x822f3364
	ctx.lr = 0x8269C048;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1088(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 1088);
	// vspltish v13,6
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_set1_epi16(short(0x6)));
	// lwz r30,1100(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 1100);
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// lwz r28,260(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 260);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// addi r3,r3,-1
	ctx.r3.s64 = ctx.r3.s64 + -1;
	// stw r11,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// vsplth v0,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v0.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_set1_epi16(short(0xD0C))));
	// stvx v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// stvx v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x8268ba40
	ctx.lr = 0x8269C09C;
	sub_8268BA40(ctx, base);
	// cntlzw r11,r28
	ctx.r11.u64 = ctx.r28.u32 == 0 ? 32 : __builtin_clz(ctx.r28.u32);
	// vspltish v12,-1
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_set1_epi16(short(0xFFFF)));
	// li r8,1
	ctx.r8.s64 = 1;
	// vspltish v0,8
	simde_mm_store_si128((simde__m128i*)ctx.v0.s16, simde_mm_set1_epi16(short(0x8)));
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// vspltisb v5,0
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_set1_epi8(char(0x0)));
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// vspltish v4,1
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_set1_epi16(short(0x1)));
	// and r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 & ctx.r31.u64;
	// vspltish v13,2
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_set1_epi16(short(0x2)));
	// vslh v31,v12,v0
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// vspltish v12,4
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_set1_epi16(short(0x4)));
	// vspltish v3,5
	simde_mm_store_si128((simde__m128i*)ctx.v3.s16, simde_mm_set1_epi16(short(0x5)));
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// vspltish v8,0
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_set1_epi16(short(0x0)));
	// slw r9,r8,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r9.u8 & 0x3F));
	// bne cr6,0x8269c18c
	if (!ctx.cr6.eq) goto loc_8269C18C;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8269c288
	if (!ctx.cr6.gt) goto loc_8269C288;
loc_8269C0F0:
	// addi r8,r10,16
	ctx.r8.s64 = ctx.r10.s64 + 16;
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// lvx128 v10,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// vsldoi v11,v0,v10,2
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8), 14));
	// vsldoi v9,v0,v10,4
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8), 12));
	// vsldoi v10,v0,v10,6
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8), 10));
	// vslh v7,v11,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v6,v11,v3
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v2,v11,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v11,v7,v11
	simde_mm_store_si128((simde__m128i*)ctx.v11.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.u16), simde_mm_load_si128((simde__m128i*)ctx.v11.u16)));
	// vadduhm v7,v2,v6
	simde_mm_store_si128((simde__m128i*)ctx.v7.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v6.u16)));
	// vslh v6,v9,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v9,v9,v4
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v9.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v2,v0,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v11,v11,v7
	simde_mm_store_si128((simde__m128i*)ctx.v11.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.u16), simde_mm_load_si128((simde__m128i*)ctx.v7.u16)));
	// vadduhm v9,v9,v6
	simde_mm_store_si128((simde__m128i*)ctx.v9.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.u16), simde_mm_load_si128((simde__m128i*)ctx.v6.u16)));
	// vslh v6,v10,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v11,v11,v9
	simde_mm_store_si128((simde__m128i*)ctx.v11.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.u16), simde_mm_load_si128((simde__m128i*)ctx.v9.u16)));
	// vsubshs v0,v10,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v0.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// vsubshs v10,v5,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v2.s16)));
	// vadduhm v0,v0,v10
	simde_mm_store_si128((simde__m128i*)ctx.v0.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_load_si128((simde__m128i*)ctx.v10.u16)));
	// lvx128 v10,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vadduhm v11,v11,v10
	simde_mm_store_si128((simde__m128i*)ctx.v11.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.u16), simde_mm_load_si128((simde__m128i*)ctx.v10.u16)));
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// vadduhm v0,v11,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.u16), simde_mm_load_si128((simde__m128i*)ctx.v0.u16)));
	// lvx128 v11,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r8,4
	ctx.r8.s64 = 4;
	// vsrah v0,v0,v11
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v0.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vor v8,v8,v0
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vpkshus v0,v0,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v0.s16), simde_mm_load_si128((simde__m128i*)ctx.v0.s16)));
	// stvewx v0,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx v0,r11,r8
	ea = (ctx.r11.u32 + ctx.r8.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bne cr6,0x8269c0f0
	if (!ctx.cr6.eq) goto loc_8269C0F0;
	// b 0x8269c288
	goto loc_8269C288;
loc_8269C18C:
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8269c288
	if (!ctx.cr6.gt) goto loc_8269C288;
	// addi r10,r30,32
	ctx.r10.s64 = ctx.r30.s64 + 32;
loc_8269C198:
	// addi r8,r10,-32
	ctx.r8.s64 = ctx.r10.s64 + -32;
	// lvx128 v9,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r10,-16
	ctx.r7.s64 = ctx.r10.s64 + -16;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// lvx128 v11,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsldoi v10,v11,v0,2
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8), 14));
	// vsldoi v7,v11,v0,4
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8), 12));
	// vsldoi v6,v11,v0,6
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8), 10));
	// vslh v11,v11,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v11.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v2,v10,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v30,v10,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v1,v10,v3
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vsubshs v11,v5,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v11.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vadduhm v2,v2,v10
	simde_mm_store_si128((simde__m128i*)ctx.v2.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v10.u16)));
	// vslh v10,v7,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v7,v7,v4
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v1,v30,v1
	simde_mm_store_si128((simde__m128i*)ctx.v1.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.u16), simde_mm_load_si128((simde__m128i*)ctx.v1.u16)));
	// vadduhm v7,v7,v10
	simde_mm_store_si128((simde__m128i*)ctx.v7.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.u16), simde_mm_load_si128((simde__m128i*)ctx.v10.u16)));
	// vslh v10,v6,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v2,v2,v1
	simde_mm_store_si128((simde__m128i*)ctx.v2.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v1.u16)));
	// lvx128 v1,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// vsubshs v10,v6,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// vadduhm v7,v2,v7
	simde_mm_store_si128((simde__m128i*)ctx.v7.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v7.u16)));
	// vadduhm v6,v10,v11
	simde_mm_store_si128((simde__m128i*)ctx.v6.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.u16), simde_mm_load_si128((simde__m128i*)ctx.v11.u16)));
	// vsldoi v11,v0,v9,2
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8), 14));
	// vadduhm v2,v7,v1
	simde_mm_store_si128((simde__m128i*)ctx.v2.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.u16), simde_mm_load_si128((simde__m128i*)ctx.v1.u16)));
	// vsldoi v10,v0,v9,4
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8), 12));
	// vsldoi v9,v0,v9,6
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8), 10));
	// vslh v7,v11,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v7.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v30,v11,v3
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v29,v11,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v11,v7,v11
	simde_mm_store_si128((simde__m128i*)ctx.v11.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.u16), simde_mm_load_si128((simde__m128i*)ctx.v11.u16)));
	// vadduhm v7,v29,v30
	simde_mm_store_si128((simde__m128i*)ctx.v7.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v29.u16), simde_mm_load_si128((simde__m128i*)ctx.v30.u16)));
	// vslh v30,v10,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v10,v10,v4
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v29,v0,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v11,v11,v7
	simde_mm_store_si128((simde__m128i*)ctx.v11.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.u16), simde_mm_load_si128((simde__m128i*)ctx.v7.u16)));
	// vadduhm v10,v10,v30
	simde_mm_store_si128((simde__m128i*)ctx.v10.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.u16), simde_mm_load_si128((simde__m128i*)ctx.v30.u16)));
	// vslh v30,v9,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vadduhm v10,v11,v10
	simde_mm_store_si128((simde__m128i*)ctx.v10.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.u16), simde_mm_load_si128((simde__m128i*)ctx.v10.u16)));
	// vsubshs v0,v9,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v0.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v30.s16)));
	// vsubshs v9,v5,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v29.s16)));
	// vadduhm v10,v10,v1
	simde_mm_store_si128((simde__m128i*)ctx.v10.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.u16), simde_mm_load_si128((simde__m128i*)ctx.v1.u16)));
	// vadduhm v30,v0,v9
	simde_mm_store_si128((simde__m128i*)ctx.v30.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_load_si128((simde__m128i*)ctx.v9.u16)));
	// vadduhm v0,v2,v6
	simde_mm_store_si128((simde__m128i*)ctx.v0.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.u16), simde_mm_load_si128((simde__m128i*)ctx.v6.u16)));
	// lvx128 v6,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vadduhm v11,v10,v30
	simde_mm_store_si128((simde__m128i*)ctx.v11.u16, simde_mm_add_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.u16), simde_mm_load_si128((simde__m128i*)ctx.v30.u16)));
	// vsrah v0,v0,v6
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v0.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v11,v11,v6
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v11.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vor v9,v8,v0
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vpkshus v0,v0,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.s16), simde_mm_load_si128((simde__m128i*)ctx.v0.s16)));
	// vor v8,v9,v11
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// stvx v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bne cr6,0x8269c198
	if (!ctx.cr6.eq) goto loc_8269C198;
loc_8269C288:
	// vand v0,v8,v31
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	// vcmpgtuh. v0,v0,v5
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, rex::ppc::simd::CompareGreater<u16>(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_load_si128((simde__m128i*)ctx.v5.u16)));
	ctx.cr6.SetFromMask(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), 0xFFFF);
	// mfocrf r11,2
	ctx.r11.u64 = (ctx.cr6.lt << 7) | (ctx.cr6.gt << 6) | (ctx.cr6.eq << 5) | (ctx.cr6.so << 4);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x822f33b4
	__restgprlr_27(ctx, base);
	return;
}

