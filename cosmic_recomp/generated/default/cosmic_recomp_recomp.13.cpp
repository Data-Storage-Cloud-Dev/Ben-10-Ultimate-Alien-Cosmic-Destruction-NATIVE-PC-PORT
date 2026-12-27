#include "cosmic_recomp_funcs.13.h"

DEFINE_REX_FUNC(sub_820E0528) {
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
	// bl 0x820e0720
	ctx.lr = 0x820E053C;
	sub_820E0720(ctx, base);
	// lis r31,-32145
	ctx.r31.s64 = -2106654720;
	// lwz r3,-23292(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -23292);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x820e0578
	if (!ctx.cr6.eq) goto loc_820E0578;
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x82164540
	ctx.lr = 0x820E0554;
	sub_82164540(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x820e0568
	if (ctx.cr6.eq) goto loc_820E0568;
	// bl 0x82165cd8
	ctx.lr = 0x820E0560;
	sub_82165CD8(ctx, base);
	// stw r3,-23292(r31)
	REX_STORE_U32(ctx.r31.u32 + -23292, ctx.r3.u32);
	// b 0x820e0570
	goto loc_820E0570;
loc_820E0568:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-23292(r31)
	REX_STORE_U32(ctx.r31.u32 + -23292, ctx.r11.u32);
loc_820E0570:
	// bl 0x820e0480
	ctx.lr = 0x820E0574;
	sub_820E0480(ctx, base);
	// lwz r3,-23292(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -23292);
loc_820E0578:
	// lis r31,-32145
	ctx.r31.s64 = -2106654720;
	// lfs f1,-16448(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + -16448);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x82165d40
	ctx.lr = 0x820E0584;
	sub_82165D40(ctx, base);
	// lfs f1,-16448(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + -16448);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x820e0718
	ctx.lr = 0x820E058C;
	sub_820E0718(ctx, base);
	// lfs f1,-16448(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + -16448);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x822372d8
	ctx.lr = 0x820E0594;
	sub_822372D8(ctx, base);
	// lfs f1,-16448(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + -16448);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x821661a0
	ctx.lr = 0x820E059C;
	sub_821661A0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x821661e8
	ctx.lr = 0x820E05A8;
	sub_821661E8(ctx, base);
	// bl 0x820e0b10
	ctx.lr = 0x820E05AC;
	sub_820E0B10(ctx, base);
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

DEFINE_REX_FUNC(sub_820EBA58) {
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
	// addi r30,r4,16
	ctx.r30.s64 = ctx.r4.s64 + 16;
	// lwz r6,12(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x820eb7b8
	ctx.lr = 0x820EBA80;
	sub_820EB7B8(ctx, base);
	// lwz r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// li r8,0
	ctx.r8.s64 = 0;
	// addic. r9,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// beq 0x820ebab4
	if (ctx.cr0.eq) goto loc_820EBAB4;
	// addi r10,r30,-8
	ctx.r10.s64 = ctx.r30.s64 + -8;
loc_820EBA98:
	// ld r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r10.u32 + 16);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	REX_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// addi r7,r9,-1
	ctx.r7.s64 = ctx.r9.s64 + -1;
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x820eba98
	if (ctx.cr6.lt) goto loc_820EBA98;
loc_820EBAB4:
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// stw r8,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// stw r10,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_820F0358) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x820F0360;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x820ee4f0
	ctx.lr = 0x820F0374;
	sub_820EE4F0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stw r30,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stw r29,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r10,r11,7232
	ctx.r10.s64 = ctx.r11.s64 + 7232;
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_820F1AA8) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,132(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,100(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 100);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// lfs f0,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f12,132(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// fcmpu cr6,f12,f0
	ctx.cr6.Compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x820f1b28
	if (ctx.cr6.gt) goto loc_820F1B28;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,4
	ctx.cr6.Compare<i32>(ctx.r10.s32, 4, ctx.xer);
	// beq cr6,0x820f1b28
	if (ctx.cr6.eq) goto loc_820F1B28;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r4,r31,120
	ctx.r4.s64 = ctx.r31.s64 + 120;
	// lfs f0,7624(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 7624);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,132(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// bl 0x820ef468
	ctx.lr = 0x820F1B04;
	sub_820EF468(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x820f1b28
	if (ctx.cr6.eq) goto loc_820F1B28;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,118(r31)
	REX_STORE_U8(ctx.r31.u32 + 118, ctx.r11.u8);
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
loc_820F1B28:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,100(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 100);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,7628(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 7628);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// lfs f13,2708(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2708);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x820f1b50
	if (ctx.cr6.lt) goto loc_820F1B50;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_820F1B50:
	// stfs f0,216(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 216, temp.u32);
	// addi r4,r31,180
	ctx.r4.s64 = ctx.r31.s64 + 180;
	// bl 0x820ef4f0
	ctx.lr = 0x820F1B5C;
	sub_820EF4F0(ctx, base);
	// lfs f0,208(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 208);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,148(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x820f1b90
	if (!ctx.cr6.lt) goto loc_820F1B90;
	// lbz r9,116(r31)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r31.u32 + 116);
	// li r10,1
	ctx.r10.s64 = 1;
	// lbz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 136);
	// addi r7,r9,-1
	ctx.r7.s64 = ctx.r9.s64 + -1;
	// stb r10,117(r31)
	REX_STORE_U8(ctx.r31.u32 + 117, ctx.r10.u8);
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// stb r7,116(r31)
	REX_STORE_U8(ctx.r31.u32 + 116, ctx.r7.u8);
	// stb r8,136(r31)
	REX_STORE_U8(ctx.r31.u32 + 136, ctx.r8.u8);
loc_820F1B90:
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

DEFINE_REX_FUNC(sub_820F9AF0) {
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
	// lis r11,21998
	ctx.r11.s64 = 1441660928;
	// li r31,0
	ctx.r31.s64 = 0;
	// ori r11,r11,44129
	ctx.r11.u64 = ctx.r11.u64 | 44129;
	// cmpw cr6,r3,r11
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r11.s32, ctx.xer);
	// bgt cr6,0x820f9bb0
	if (ctx.cr6.gt) goto loc_820F9BB0;
	// beq cr6,0x820f9b88
	if (ctx.cr6.eq) goto loc_820F9B88;
	// lis r11,-23516
	ctx.r11.s64 = -1541144576;
	// ori r10,r11,58864
	ctx.r10.u64 = ctx.r11.u64 | 58864;
	// cmpw cr6,r3,r10
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x820f9b60
	if (ctx.cr6.eq) goto loc_820F9B60;
	// lis r11,-1121
	ctx.r11.s64 = -73465856;
	// ori r10,r11,23209
	ctx.r10.u64 = ctx.r11.u64 | 23209;
	// cmpw cr6,r3,r10
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x820f9bc0
	if (!ctx.cr6.eq) goto loc_820F9BC0;
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// lwz r11,-23252(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -23252);
	// lwz r10,240(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 240);
	// lwz r9,56(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// rlwinm r3,r9,0,0,4
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xF8000000;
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
loc_820F9B60:
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// lwz r11,-23252(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -23252);
	// lwz r10,240(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 240);
	// lwz r9,64(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 64);
	// rlwinm r3,r9,0,0,4
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xF8000000;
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
loc_820F9B88:
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// lwz r11,-23252(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -23252);
	// lwz r10,240(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 240);
	// lwz r9,48(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 48);
	// rlwinm r3,r9,0,0,4
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xF8000000;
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
loc_820F9BB0:
	// lis r11,25843
	ctx.r11.s64 = 1693646848;
	// ori r10,r11,63412
	ctx.r10.u64 = ctx.r11.u64 | 63412;
	// cmpw cr6,r3,r10
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x820f9be4
	if (ctx.cr6.eq) goto loc_820F9BE4;
loc_820F9BC0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,9632
	ctx.r3.s64 = ctx.r11.s64 + 9632;
	// bl 0x82238a28
	ctx.lr = 0x820F9BCC;
	sub_82238A28(ctx, base);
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
loc_820F9BE4:
	// lis r3,-2048
	ctx.r3.s64 = -134217728;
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

DEFINE_REX_FUNC(sub_820FF3E0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x820FF3E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,44
	ctx.r3.s64 = 44;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82164540
	ctx.lr = 0x820FF400;
	sub_82164540(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x820ff420
	if (ctx.cr6.eq) goto loc_820FF420;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x820ff320
	ctx.lr = 0x820FF418;
	sub_820FF320(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
loc_820FF420:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821002A0) {
	REX_FUNC_PROLOGUE();
	// lbz r11,712(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 712);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lwz r5,1212(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 1212);
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// blelr cr6
	if (!ctx.cr6.gt) return;
	// lwz r11,44(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// lbz r10,6(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 6);
	// rlwinm r9,r10,0,26,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lis r10,-32182
	ctx.r10.s64 = -2109079552;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r4,r10,-4120
	ctx.r4.s64 = ctx.r10.s64 + -4120;
	// b 0x821edf18
	REX_MUSTTAIL return sub_821EDF18(ctx, base);
}

DEFINE_REX_FUNC(sub_82101920) {
	REX_FUNC_PROLOGUE();
	// lis r3,6250
	ctx.r3.s64 = 409600000;
	// ori r3,r3,47544
	ctx.r3.u64 = ctx.r3.u64 | 47544;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82101D50) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x82101D58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,-1
	ctx.r11.s64 = -1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,136(r3)
	REX_STORE_U32(ctx.r3.u32 + 136, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82161890
	ctx.lr = 0x82101D70;
	sub_82161890(ctx, base);
	// lwz r10,136(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,-1
	ctx.cr6.Compare<i32>(ctx.r10.s32, -1, ctx.xer);
	// beq cr6,0x82101d8c
	if (ctx.cr6.eq) goto loc_82101D8C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82162010
	ctx.lr = 0x82101D8C;
	sub_82162010(ctx, base);
loc_82101D8C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82104D70) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r10,100(r3)
	REX_STORE_U32(ctx.r3.u32 + 100, ctx.r10.u32);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// ori r10,r11,4
	ctx.r10.u64 = ctx.r11.u64 | 4;
	// bne cr6,0x82104d90
	if (!ctx.cr6.eq) goto loc_82104D90;
	// rlwinm r10,r11,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_82104D90:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stw r10,100(r3)
	REX_STORE_U32(ctx.r3.u32 + 100, ctx.r10.u32);
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r3,68
	ctx.r3.s64 = ctx.r3.s64 + 68;
	// lfs f1,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f1.f64 = f64(temp.f32);
	// b 0x821a4af0
	REX_MUSTTAIL return sub_821A4AF0(ctx, base);
}

DEFINE_REX_FUNC(sub_82106660) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82106798) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x821067A0;
	__savegprlr_28(ctx, base);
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
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// bl 0x82237428
	ctx.lr = 0x821067B8;
	sub_82237428(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stw r29,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r28,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r9,14656
	ctx.r8.s64 = ctx.r9.s64 + 14656;
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// lfs f0,2652(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stfs f0,28(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stw r8,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// stw r11,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// beq cr6,0x8210680c
	if (ctx.cr6.eq) goto loc_8210680C;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8245dc90
	ctx.lr = 0x82106800;
	sub_8245DC90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
loc_8210680C:
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r11,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stw r11,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r11,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8210B658) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r4,4
	ctx.r3.s64 = ctx.r4.s64 + 4;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8210B9D8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x8210B9E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,84
	ctx.r3.s64 = 84;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82164540
	ctx.lr = 0x8210B9F8;
	sub_82164540(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8210ba18
	if (ctx.cr6.eq) goto loc_8210BA18;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8210b740
	ctx.lr = 0x8210BA10;
	sub_8210B740(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
loc_8210BA18:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8210CAF8) {
	REX_FUNC_PROLOGUE();
	// lis r3,-28945
	ctx.r3.s64 = -1896939520;
	// ori r3,r3,16310
	ctx.r3.u64 = ctx.r3.u64 | 16310;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8210D268) {
	REX_FUNC_PROLOGUE();
	// lwz r11,132(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 132);
	// cmpw cr6,r4,r11
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8210d284
	if (!ctx.cr6.eq) goto loc_8210D284;
	// lwz r11,60(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// ori r10,r11,4
	ctx.r10.u64 = ctx.r11.u64 | 4;
	// stw r10,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r10.u32);
	// blr 
	return;
loc_8210D284:
	// lwz r11,136(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// cmpw cr6,r4,r11
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r11.s32, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lwz r11,60(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// rlwinm r10,r11,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r10,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8210F888) {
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
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,68(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 68);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f1,164(r1)
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lfs f0,4232(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4232);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x8210f8c4
	if (!ctx.cr6.eq) goto loc_8210F8C4;
	// stfs f1,72(r3)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// stfs f1,68(r3)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 68, temp.u32);
loc_8210F8C4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,52(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// lfs f0,13748(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 13748);
	ctx.f0.f64 = f64(temp.f32);
	// lbz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// lhz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 4);
	// lbz r9,1(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 1);
	// cmplwi cr6,r10,16
	ctx.cr6.Compare<u32>(ctx.r10.u32, 16, ctx.xer);
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// bne cr6,0x8210f910
	if (!ctx.cr6.eq) goto loc_8210F910;
	// mullw r7,r8,r9
	ctx.r7.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r11,r7,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r3
	ctx.r6.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r4,15(r6)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r6.u32 + 15);
	// std r4,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = f64(f32(ctx.f12.f64));
	// fmuls f13,f11,f0
	ctx.f13.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// b 0x8210f920
	goto loc_8210F920;
loc_8210F910:
	// mullw r11,r8,r9
	ctx.r11.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r9.s32);
	// addi r7,r11,2
	ctx.r7.s64 = ctx.r11.s64 + 2;
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r6,r3
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r3.u32);
	ctx.f13.f64 = f64(temp.f32);
loc_8210F920:
	// cmplwi cr6,r10,16
	ctx.cr6.Compare<u32>(ctx.r10.u32, 16, ctx.xer);
	// bne cr6,0x8210f944
	if (!ctx.cr6.eq) goto loc_8210F944;
	// lbz r10,15(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 15);
	// std r10,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f12
	ctx.f11.f64 = f64(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = f64(f32(ctx.f11.f64));
	// fmuls f0,f10,f0
	ctx.f0.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// b 0x8210f948
	goto loc_8210F948;
loc_8210F944:
	// lfs f0,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = f64(temp.f32);
loc_8210F948:
	// fsubs f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,164
	ctx.r5.s64 = ctx.r1.s64 + 164;
	// addi r4,r31,56
	ctx.r4.s64 = ctx.r31.s64 + 56;
	// fmuls f13,f0,f1
	ctx.f13.f64 = f64(f32(ctx.f0.f64 * ctx.f1.f64));
	// stfs f13,164(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// bl 0x8219ea88
	ctx.lr = 0x8210F964;
	sub_8219EA88(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// bl 0x821a02a0
	ctx.lr = 0x8210F978;
	sub_821A02A0(ctx, base);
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

DEFINE_REX_FUNC(sub_8211A5A8) {
	REX_FUNC_PROLOGUE();
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82132d30
	REX_MUSTTAIL return sub_82132D30(ctx, base);
}

DEFINE_REX_FUNC(sub_8211AAD0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,6204(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6204);
	ctx.f1.f64 = f64(temp.f32);
	// b 0x821329c0
	REX_MUSTTAIL return sub_821329C0(ctx, base);
}

DEFINE_REX_FUNC(sub_8211BD30) {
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
	// lis r31,-32145
	ctx.r31.s64 = -2106654720;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,-19024(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19024);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8211bee4
	if (!ctx.cr6.eq) goto loc_8211BEE4;
	// bl 0x82238ca8
	ctx.lr = 0x8211BD5C;
	sub_82238CA8(ctx, base);
	// stw r3,-19024(r31)
	REX_STORE_U32(ctx.r31.u32 + -19024, ctx.r3.u32);
	// bl 0x82238a80
	ctx.lr = 0x8211BD64;
	sub_82238A80(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r3,-19024(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19024);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r5,r10,21228
	ctx.r5.s64 = ctx.r10.s64 + 21228;
	// addi r4,r9,21216
	ctx.r4.s64 = ctx.r9.s64 + 21216;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,-19088
	ctx.r7.s64 = ctx.r11.s64 + -19088;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x82237e78
	ctx.lr = 0x8211BD8C;
	sub_82237E78(ctx, base);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r7,-32238
	ctx.r7.s64 = -2112749568;
	// lwz r3,-19024(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19024);
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// addi r5,r6,21176
	ctx.r5.s64 = ctx.r6.s64 + 21176;
	// addi r4,r4,21160
	ctx.r4.s64 = ctx.r4.s64 + 21160;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r7,-18856
	ctx.r7.s64 = ctx.r7.s64 + -18856;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82237e78
	ctx.lr = 0x8211BDB4;
	sub_82237E78(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r3,-19024(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19024);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r5,r10,21116
	ctx.r5.s64 = ctx.r10.s64 + 21116;
	// addi r4,r9,21092
	ctx.r4.s64 = ctx.r9.s64 + 21092;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,-18928
	ctx.r7.s64 = ctx.r11.s64 + -18928;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x82237e78
	ctx.lr = 0x8211BDDC;
	sub_82237E78(ctx, base);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r7,-32238
	ctx.r7.s64 = -2112749568;
	// lwz r3,-19024(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19024);
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// addi r5,r6,21044
	ctx.r5.s64 = ctx.r6.s64 + 21044;
	// addi r4,r4,21016
	ctx.r4.s64 = ctx.r4.s64 + 21016;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r7,-19000
	ctx.r7.s64 = ctx.r7.s64 + -19000;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x82237e78
	ctx.lr = 0x8211BE04;
	sub_82237E78(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r3,-19024(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19024);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r5,r10,20972
	ctx.r5.s64 = ctx.r10.s64 + 20972;
	// addi r4,r9,20952
	ctx.r4.s64 = ctx.r9.s64 + 20952;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,-18312
	ctx.r7.s64 = ctx.r11.s64 + -18312;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x82237e78
	ctx.lr = 0x8211BE2C;
	sub_82237E78(ctx, base);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r7,-32238
	ctx.r7.s64 = -2112749568;
	// lwz r3,-19024(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19024);
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// addi r5,r6,20920
	ctx.r5.s64 = ctx.r6.s64 + 20920;
	// addi r4,r4,20912
	ctx.r4.s64 = ctx.r4.s64 + 20912;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r7,-18768
	ctx.r7.s64 = ctx.r7.s64 + -18768;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82237e78
	ctx.lr = 0x8211BE54;
	sub_82237E78(ctx, base);
	// lis r3,-32238
	ctx.r3.s64 = -2112749568;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r7,r3,-18616
	ctx.r7.s64 = ctx.r3.s64 + -18616;
	// addi r5,r11,20880
	ctx.r5.s64 = ctx.r11.s64 + 20880;
	// addi r4,r10,20872
	ctx.r4.s64 = ctx.r10.s64 + 20872;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,-19024(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19024);
	// bl 0x82237e78
	ctx.lr = 0x8211BE7C;
	sub_82237E78(ctx, base);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lwz r3,-19024(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19024);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r9,-18488
	ctx.r7.s64 = ctx.r9.s64 + -18488;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r5,20840
	ctx.r5.s64 = ctx.r5.s64 + 20840;
	// addi r4,r4,20828
	ctx.r4.s64 = ctx.r4.s64 + 20828;
	// bl 0x82237e78
	ctx.lr = 0x8211BEA4;
	sub_82237E78(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r3,-19024(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19024);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r5,r10,20796
	ctx.r5.s64 = ctx.r10.s64 + 20796;
	// addi r4,r9,20784
	ctx.r4.s64 = ctx.r9.s64 + 20784;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,-18432
	ctx.r7.s64 = ctx.r11.s64 + -18432;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82237e78
	ctx.lr = 0x8211BECC;
	sub_82237E78(ctx, base);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,-19024(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + -19024);
	// addi r5,r8,20760
	ctx.r5.s64 = ctx.r8.s64 + 20760;
	// bl 0x821fb2d0
	ctx.lr = 0x8211BEE0;
	sub_821FB2D0(ctx, base);
	// lwz r3,-19024(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -19024);
loc_8211BEE4:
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

DEFINE_REX_FUNC(sub_821256F0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf30
	ctx.lr = 0x821256F8;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x8245d2d0
	ctx.lr = 0x82125700;
	__savefpr_14(ctx, base);
	// stwu r1,-3456(r1)
	ea = -3456 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,100(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 100);
	// stfs f1,3492(r1)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 3492, temp.u32);
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// stw r3,3476(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 3476, ctx.r3.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// fmr f23,f1
	ctx.f23.f64 = ctx.f1.f64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82127fb0
	if (!ctx.cr6.eq) goto loc_82127FB0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f17,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f17.f64 = f64(temp.f32);
	// fcmpu cr6,f1,f17
	ctx.cr6.Compare(ctx.f1.f64, ctx.f17.f64);
	// beq cr6,0x82127fb0
	if (ctx.cr6.eq) goto loc_82127FB0;
	// lwz r11,360(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 360);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r28,r16,360
	ctx.r28.s64 = ctx.r16.s64 + 360;
	// rlwinm r10,r11,0,29,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// stw r10,360(r16)
	REX_STORE_U32(ctx.r16.u32 + 360, ctx.r10.u32);
	// lfs f0,68(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 68);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,284(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 284);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f28,f0,f13
	ctx.f28.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,284(r16)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r16.u32 + 284, temp.u32);
	// bl 0x82121488
	ctx.lr = 0x8212575C;
	sub_82121488(ctx, base);
	// lwz r9,360(r16)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r16.u32 + 360);
	// lwz r8,364(r16)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r7,r9,0,30,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// lfs f13,8(r8)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// beq cr6,0x821257bc
	if (ctx.cr6.eq) goto loc_821257BC;
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lfs f31,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f31.f64 = f64(temp.f32);
	// lfs f29,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f29.f64 = f64(temp.f32);
	// bl 0x82133698
	ctx.lr = 0x8212578C;
	sub_82133698(ctx, base);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f30,5956(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 5956);
	ctx.f30.f64 = f64(temp.f32);
	// fmadds f0,f1,f30,f29
	ctx.f0.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f30.f64, ctx.f29.f64)));
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x821257b8
	if (!ctx.cr6.gt) goto loc_821257B8;
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f31,12(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f31.f64 = f64(temp.f32);
	// bl 0x82133698
	ctx.lr = 0x821257B0;
	sub_82133698(ctx, base);
	// fmadds f13,f1,f30,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f30.f64, ctx.f31.f64)));
	// b 0x821257bc
	goto loc_821257BC;
loc_821257B8:
	// fmr f13,f31
	ctx.f13.f64 = ctx.f31.f64;
loc_821257BC:
	// lfs f0,272(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 272);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r11,364(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// fsubs f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// lfs f12,40(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f12.f64 = f64(temp.f32);
	// fmuls f12,f12,f23
	ctx.f12.f64 = f64(f32(ctx.f12.f64 * ctx.f23.f64));
	// fabs f11,f13
	ctx.f11.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f11,f12
	ctx.cr6.Compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x821257e4
	if (!ctx.cr6.lt) goto loc_821257E4;
	// fadds f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f13.f64));
	// b 0x821257f8
	goto loc_821257F8;
loc_821257E4:
	// fcmpu cr6,f13,f17
	ctx.cr6.Compare(ctx.f13.f64, ctx.f17.f64);
	// bge cr6,0x821257f4
	if (!ctx.cr6.lt) goto loc_821257F4;
	// fsubs f0,f0,f12
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f12.f64));
	// b 0x821257f8
	goto loc_821257F8;
loc_821257F4:
	// fadds f0,f0,f12
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f12.f64));
loc_821257F8:
	// stfs f0,272(r16)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r16.u32 + 272, temp.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,64(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 64);
	ctx.f0.f64 = f64(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stfs f0,80(r16)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r16.u32 + 80, temp.u32);
	// li r21,0
	ctx.r21.s64 = 0;
	// lfs f13,68(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 68);
	ctx.f13.f64 = f64(temp.f32);
	// addi r29,r16,80
	ctx.r29.s64 = ctx.r16.s64 + 80;
	// stfs f13,84(r16)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r16.u32 + 84, temp.u32);
	// addi r30,r16,128
	ctx.r30.s64 = ctx.r16.s64 + 128;
	// lfs f12,72(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 72);
	ctx.f12.f64 = f64(temp.f32);
	// li r17,1
	ctx.r17.s64 = 1;
	// stfs f12,88(r16)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r16.u32 + 88, temp.u32);
	// fmr f11,f13
	ctx.f11.f64 = ctx.f13.f64;
	// lfs f10,272(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 272);
	ctx.f10.f64 = f64(temp.f32);
	// fadds f9,f10,f13
	ctx.f9.f64 = f64(f32(ctx.f10.f64 + ctx.f13.f64));
	// stfs f9,84(r16)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r16.u32 + 84, temp.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lfs f8,128(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 128);
	ctx.f8.f64 = f64(temp.f32);
	// mr r26,r21
	ctx.r26.u64 = ctx.r21.u64;
	// lfs f24,136(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 136);
	ctx.f24.f64 = f64(temp.f32);
	// clrlwi r8,r11,31
	ctx.r8.u64 = ctx.r11.u32 & 0x1;
	// lfs f7,80(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 80);
	ctx.f7.f64 = f64(temp.f32);
	// fmr f5,f9
	ctx.f5.f64 = ctx.f9.f64;
	// lfs f3,88(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 88);
	ctx.f3.f64 = f64(temp.f32);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// lfs f6,132(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 132);
	ctx.f6.f64 = f64(temp.f32);
	// fsubs f1,f6,f9
	ctx.f1.f64 = f64(f32(ctx.f6.f64 - ctx.f9.f64));
	// lfs f22,4232(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4232);
	ctx.f22.f64 = f64(temp.f32);
	// fsubs f2,f24,f3
	ctx.f2.f64 = f64(f32(ctx.f24.f64 - ctx.f3.f64));
	// lfs f21,2708(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2708);
	ctx.f21.f64 = f64(temp.f32);
	// fsubs f0,f8,f7
	ctx.f0.f64 = f64(f32(ctx.f8.f64 - ctx.f7.f64));
	// stfs f22,292(r1)
	temp.f32 = f32(ctx.f22.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 292, temp.u32);
	// fmr f14,f8
	ctx.f14.f64 = ctx.f8.f64;
	// stfs f21,240(r1)
	temp.f32 = f32(ctx.f21.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// fmr f27,f6
	ctx.f27.f64 = ctx.f6.f64;
	// stfs f8,144(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fmr f4,f24
	ctx.f4.f64 = ctx.f24.f64;
	// stfs f6,148(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmr f25,f6
	ctx.f25.f64 = ctx.f6.f64;
	// stfs f24,152(r1)
	temp.f32 = f32(ctx.f24.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f1,100(r1)
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f2,104(r1)
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// beq cr6,0x821259a4
	if (ctx.cr6.eq) goto loc_821259A4;
	// lfs f1,276(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 276);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x8245d748
	ctx.lr = 0x821258B4;
	sub_8245D748(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f13,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = f64(temp.f32);
	// frsp f31,f1
	ctx.f31.f64 = f64(f32(ctx.f1.f64));
	// stfs f0,80(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,88(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f17,84(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x821a0028
	ctx.lr = 0x821258D4;
	sub_821A0028(ctx, base);
	// lfs f1,276(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 276);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x8245d828
	ctx.lr = 0x821258DC;
	sub_8245D828(ctx, base);
	// frsp f12,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f1.f64));
	// lfs f11,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = f64(temp.f32);
	// lwz r11,364(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// lfs f10,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f10.f64 = f64(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f9,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,8(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f5,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f5.f64 = f64(temp.f32);
	// lfs f4,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f3,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f3.f64 = f64(temp.f32);
	// fmadds f13,f12,f11,f31
	ctx.f13.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f11.f64, ctx.f31.f64)));
	// stfs f13,100(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f0,f10,f12
	ctx.f0.f64 = f64(f32(ctx.f10.f64 * ctx.f12.f64));
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f12,f9,f12
	ctx.f12.f64 = f64(f32(ctx.f9.f64 * ctx.f12.f64));
	// stfs f12,104(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f2,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f2.f64 = f64(temp.f32);
	// fmadds f11,f0,f2,f8
	ctx.f11.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f2.f64, ctx.f8.f64)));
	// fmadds f13,f13,f2,f7
	ctx.f13.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f2.f64, ctx.f7.f64)));
	// stfs f13,268(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 268, temp.u32);
	// fmadds f0,f12,f2,f6
	ctx.f0.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f2.f64, ctx.f6.f64)));
	// stfs f11,264(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// fsubs f1,f11,f5
	ctx.f1.f64 = f64(f32(ctx.f11.f64 - ctx.f5.f64));
	// stfs f1,112(r1)
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f0,272(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// fsubs f13,f13,f4
	ctx.f13.f64 = f64(f32(ctx.f13.f64 - ctx.f4.f64));
	// stfs f13,116(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fsubs f12,f0,f3
	ctx.f12.f64 = f64(f32(ctx.f0.f64 - ctx.f3.f64));
	// stfs f12,120(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x821a0028
	ctx.lr = 0x8212595C;
	sub_821A0028(ctx, base);
	// lwz r10,364(r16)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// lfs f11,44(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 44);
	ctx.f11.f64 = f64(temp.f32);
	// fmuls f0,f11,f23
	ctx.f0.f64 = f64(f32(ctx.f11.f64 * ctx.f23.f64));
	// fcmpu cr6,f0,f1
	ctx.cr6.Compare(ctx.f0.f64, ctx.f1.f64);
	// blt cr6,0x82125974
	if (ctx.cr6.lt) goto loc_82125974;
	// fmr f0,f1
	ctx.f0.f64 = ctx.f1.f64;
loc_82125974:
	// lfs f13,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,112(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = f64(temp.f32);
	// fmadds f11,f12,f0,f13
	ctx.f11.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f0.f64, ctx.f13.f64)));
	// lfs f10,116(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f10.f64 = f64(temp.f32);
	// stfs f11,0(r30)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f8,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f8.f64 = f64(temp.f32);
	// fmadds f7,f10,f0,f8
	ctx.f7.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f8.f64)));
	// lfs f9,120(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f7,4(r30)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f6,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f6.f64 = f64(temp.f32);
	// fmadds f5,f9,f0,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f0.f64, ctx.f6.f64)));
	// b 0x82125e7c
	goto loc_82125E7C;
loc_821259A4:
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// lwz r11,356(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 356);
	// beq cr6,0x82125bec
	if (ctx.cr6.eq) goto loc_82125BEC;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lfs f0,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,8(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,128(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 128);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,136(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 136);
	ctx.f10.f64 = f64(temp.f32);
	// fsubs f31,f0,f11
	ctx.f31.f64 = f64(f32(ctx.f0.f64 - ctx.f11.f64));
	// fsubs f30,f13,f10
	ctx.f30.f64 = f64(f32(ctx.f13.f64 - ctx.f10.f64));
	// lfs f9,132(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 132);
	ctx.f9.f64 = f64(temp.f32);
	// fsubs f29,f12,f9
	ctx.f29.f64 = f64(f32(ctx.f12.f64 - ctx.f9.f64));
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// bl 0x8245d618
	ctx.lr = 0x821259E8;
	sub_8245D618(ctx, base);
	// fmuls f8,f30,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f8.f64 = f64(f32(ctx.f30.f64 * ctx.f30.f64));
	// frsp f26,f1
	ctx.f26.f64 = f64(f32(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// fmadds f7,f31,f31,f8
	ctx.f7.f64 = f64(f32(std::fma(ctx.f31.f64, ctx.f31.f64, ctx.f8.f64)));
	// fsqrts f2,f7
	ctx.f2.f64 = f64(f32(sqrt(ctx.f7.f64)));
	// bl 0x8245d618
	ctx.lr = 0x82125A00;
	sub_8245D618(ctx, base);
	// lfs f2,104(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f2.f64 = f64(temp.f32);
	// mr r31,r21
	ctx.r31.u64 = ctx.r21.u64;
	// frsp f30,f1
	ctx.f30.f64 = f64(f32(ctx.f1.f64));
	// lfs f1,96(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x8245d618
	ctx.lr = 0x82125A14;
	sub_8245D618(ctx, base);
	// frsp f12,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f1.f64));
	// lwz r10,364(r16)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f6,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f31,4152(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4152);
	ctx.f31.f64 = f64(temp.f32);
	// fmuls f13,f6,f23
	ctx.f13.f64 = f64(f32(ctx.f6.f64 * ctx.f23.f64));
	// lfs f29,4148(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4148);
	ctx.f29.f64 = f64(temp.f32);
	// fsubs f0,f26,f12
	ctx.f0.f64 = f64(f32(ctx.f26.f64 - ctx.f12.f64));
	// fabs f5,f0
	ctx.f5.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f5,f31
	ctx.cr6.Compare(ctx.f5.f64, ctx.f31.f64);
	// ble cr6,0x82125a54
	if (!ctx.cr6.gt) goto loc_82125A54;
	// fabs f11,f0
	ctx.f11.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fsel f10,f0,f21,f22
	ctx.f10.f64 = ctx.f0.f64 >= 0.0 ? ctx.f21.f64 : ctx.f22.f64;
	// fsubs f9,f11,f29
	ctx.f9.f64 = f64(f32(ctx.f11.f64 - ctx.f29.f64));
	// fmuls f0,f9,f10
	ctx.f0.f64 = f64(f32(ctx.f9.f64 * ctx.f10.f64));
loc_82125A54:
	// fcmpu cr6,f0,f17
	ctx.cr6.Compare(ctx.f0.f64, ctx.f17.f64);
	// bge cr6,0x82125a60
	if (!ctx.cr6.lt) goto loc_82125A60;
	// fmuls f13,f13,f22
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f22.f64));
loc_82125A60:
	// fabs f11,f0
	ctx.f11.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fabs f10,f13
	ctx.f10.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f11,f10
	ctx.cr6.Compare(ctx.f11.f64, ctx.f10.f64);
	// bge cr6,0x82125a78
	if (!ctx.cr6.lt) goto loc_82125A78;
	// mr r31,r17
	ctx.r31.u64 = ctx.r17.u64;
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
loc_82125A78:
	// fadds f26,f13,f12
	ctx.f26.f64 = f64(f32(ctx.f13.f64 + ctx.f12.f64));
	// lfs f13,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f13,f13,f13
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f13.f64));
	// lfs f12,96(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = f64(temp.f32);
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// fmadds f20,f12,f12,f13
	ctx.f20.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f13.f64)));
	// bl 0x8245d748
	ctx.lr = 0x82125A94;
	sub_8245D748(ctx, base);
	// frsp f12,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f1.f64));
	// stfs f12,80(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f17,84(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// bl 0x8245d828
	ctx.lr = 0x82125AA8;
	sub_8245D828(ctx, base);
	// frsp f11,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f11.f64 = f64(f32(ctx.f1.f64));
	// stfs f11,88(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fsqrts f1,f20
	ctx.f1.f64 = f64(f32(sqrt(ctx.f20.f64)));
	// bl 0x821a0090
	ctx.lr = 0x82125AC0;
	sub_821A0090(ctx, base);
	// lfs f10,0(r29)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f0,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f9,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f13,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,104(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fadds f8,f0,f10
	ctx.f8.f64 = f64(f32(ctx.f0.f64 + ctx.f10.f64));
	// stfs f8,0(r30)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f7,4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f7.f64 = f64(temp.f32);
	// fadds f6,f7,f9
	ctx.f6.f64 = f64(f32(ctx.f7.f64 + ctx.f9.f64));
	// stfs f6,4(r30)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f5,8(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f5.f64 = f64(temp.f32);
	// fadds f4,f5,f13
	ctx.f4.f64 = f64(f32(ctx.f5.f64 + ctx.f13.f64));
	// stfs f4,8(r30)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// lwz r11,364(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// lfs f12,280(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 280);
	ctx.f12.f64 = f64(temp.f32);
	// fsubs f0,f30,f12
	ctx.f0.f64 = f64(f32(ctx.f30.f64 - ctx.f12.f64));
	// fabs f3,f0
	ctx.f3.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f2,16(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f2.f64 = f64(temp.f32);
	// fmuls f13,f2,f23
	ctx.f13.f64 = f64(f32(ctx.f2.f64 * ctx.f23.f64));
	// fcmpu cr6,f3,f31
	ctx.cr6.Compare(ctx.f3.f64, ctx.f31.f64);
	// ble cr6,0x82125b28
	if (!ctx.cr6.gt) goto loc_82125B28;
	// fabs f11,f0
	ctx.f11.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fsel f10,f0,f21,f22
	ctx.f10.f64 = ctx.f0.f64 >= 0.0 ? ctx.f21.f64 : ctx.f22.f64;
	// fsubs f9,f11,f29
	ctx.f9.f64 = f64(f32(ctx.f11.f64 - ctx.f29.f64));
	// fmuls f0,f9,f10
	ctx.f0.f64 = f64(f32(ctx.f9.f64 * ctx.f10.f64));
loc_82125B28:
	// fcmpu cr6,f0,f17
	ctx.cr6.Compare(ctx.f0.f64, ctx.f17.f64);
	// bge cr6,0x82125b34
	if (!ctx.cr6.lt) goto loc_82125B34;
	// fmuls f13,f13,f22
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f22.f64));
loc_82125B34:
	// fabs f11,f0
	ctx.f11.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fabs f10,f13
	ctx.f10.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f11,f10
	ctx.cr6.Compare(ctx.f11.f64, ctx.f10.f64);
	// bge cr6,0x82125b4c
	if (!ctx.cr6.lt) goto loc_82125B4C;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
loc_82125B4C:
	// fadds f1,f12,f13
	ctx.f1.f64 = f64(f32(ctx.f12.f64 + ctx.f13.f64));
	// stfs f1,280(r16)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r16.u32 + 280, temp.u32);
	// bl 0x8245d748
	ctx.lr = 0x82125B58;
	sub_8245D748(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = f64(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f0,80(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// frsp f31,f1
	ctx.f31.f64 = f64(f32(ctx.f1.f64));
	// stfs f13,88(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f17,84(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x821a0028
	ctx.lr = 0x82125B78;
	sub_821A0028(ctx, base);
	// lfs f1,280(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 280);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x8245d828
	ctx.lr = 0x82125B80;
	sub_8245D828(ctx, base);
	// frsp f12,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f1.f64));
	// lfs f11,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = f64(temp.f32);
	// li r26,4
	ctx.r26.s64 = 4;
	// lfs f10,268(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 268);
	ctx.f10.f64 = f64(temp.f32);
	// cmpwi cr6,r31,2
	ctx.cr6.Compare<i32>(ctx.r31.s32, 2, ctx.xer);
	// lfs f9,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = f64(temp.f32);
	// fmuls f0,f11,f12
	ctx.f0.f64 = f64(f32(ctx.f11.f64 * ctx.f12.f64));
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f13,f12,f8,f31
	ctx.f13.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f8.f64, ctx.f31.f64)));
	// stfs f13,100(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f12,f7,f12
	ctx.f12.f64 = f64(f32(ctx.f7.f64 * ctx.f12.f64));
	// stfs f12,104(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmadds f6,f10,f0,f9
	ctx.f6.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f9.f64)));
	// stfs f6,0(r30)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f5,4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f5.f64 = f64(temp.f32);
	// fmadds f4,f13,f10,f5
	ctx.f4.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f10.f64, ctx.f5.f64)));
	// stfs f4,4(r30)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f3,8(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f3.f64 = f64(temp.f32);
	// fmadds f2,f10,f12,f3
	ctx.f2.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f12.f64, ctx.f3.f64)));
	// stfs f2,8(r30)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// bne cr6,0x82125e80
	if (!ctx.cr6.eq) goto loc_82125E80;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// ori r10,r11,4
	ctx.r10.u64 = ctx.r11.u64 | 4;
	// stw r10,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// b 0x82125e80
	goto loc_82125E80;
loc_82125BEC:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82125c04
	if (ctx.cr6.eq) goto loc_82125C04;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r10,r11,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// stw r21,356(r16)
	REX_STORE_U32(ctx.r16.u32 + 356, ctx.r21.u32);
loc_82125C04:
	// lwz r11,364(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// lfs f30,276(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 276);
	ctx.f30.f64 = f64(temp.f32);
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// lfs f29,16(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f29.f64 = f64(temp.f32);
	// beq cr6,0x82125d78
	if (ctx.cr6.eq) goto loc_82125D78;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8192
	ctx.r4.s64 = 8192;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82120d30
	ctx.lr = 0x82125C28;
	sub_82120D30(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82125d78
	if (!ctx.cr6.eq) goto loc_82125D78;
	// lfs f0,288(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 288);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f31,52(r27)
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 52);
	ctx.f31.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f17
	ctx.cr6.Compare(ctx.f0.f64, ctx.f17.f64);
	// beq cr6,0x82125c48
	if (ctx.cr6.eq) goto loc_82125C48;
	// stfs f17,288(r16)
	temp.f32 = f32(ctx.f17.f64);
	REX_STORE_U32(ctx.r16.u32 + 288, temp.u32);
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
loc_82125C48:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82122438
	ctx.lr = 0x82125C50;
	sub_82122438(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82125c6c
	if (ctx.cr6.eq) goto loc_82125C6C;
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// lwz r11,-19000(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -19000);
	// lbz r10,84(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 84);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82125c70
	if (!ctx.cr6.eq) goto loc_82125C70;
loc_82125C6C:
	// fmuls f31,f31,f22
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = f64(f32(ctx.f31.f64 * ctx.f22.f64));
loc_82125C70:
	// fabs f0,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f0.u64 = ctx.f31.u64 & ~0x8000000000000000;
	// lwz r11,364(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// lfs f13,20(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x82125d20
	if (ctx.cr6.lt) goto loc_82125D20;
	// lfs f2,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f2.f64 = f64(temp.f32);
	// fmuls f0,f2,f2
	ctx.f0.f64 = f64(f32(ctx.f2.f64 * ctx.f2.f64));
	// lfs f1,96(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f1.f64 = f64(temp.f32);
	// fmadds f26,f1,f1,f0
	ctx.f26.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f1.f64, ctx.f0.f64)));
	// bl 0x8245d618
	ctx.lr = 0x82125C98;
	sub_8245D618(ctx, base);
	// lwz r11,364(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// frsp f13,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(f32(ctx.f1.f64));
	// lfs f12,12(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f12.f64 = f64(temp.f32);
	// fmuls f11,f12,f31
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f31.f64));
	// fmadds f31,f11,f23,f13
	ctx.f31.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f23.f64, ctx.f13.f64)));
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8245d748
	ctx.lr = 0x82125CB4;
	sub_8245D748(ctx, base);
	// frsp f10,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f10.f64 = f64(f32(ctx.f1.f64));
	// stfs f10,80(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f17,84(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8245d828
	ctx.lr = 0x82125CC8;
	sub_8245D828(ctx, base);
	// frsp f9,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f9.f64 = f64(f32(ctx.f1.f64));
	// stfs f9,88(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fsqrts f1,f26
	ctx.f1.f64 = f64(f32(sqrt(ctx.f26.f64)));
	// bl 0x821a0090
	ctx.lr = 0x82125CE0;
	sub_821A0090(ctx, base);
	// lfs f8,268(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 268);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f7.f64 = f64(temp.f32);
	// mr r26,r17
	ctx.r26.u64 = ctx.r17.u64;
	// lfs f0,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f6,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f13,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,104(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmadds f5,f8,f0,f7
	ctx.f5.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f0.f64, ctx.f7.f64)));
	// stfs f5,0(r30)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f4,4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f4.f64 = f64(temp.f32);
	// fmadds f3,f6,f8,f4
	ctx.f3.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f8.f64, ctx.f4.f64)));
	// stfs f3,4(r30)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f2,8(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f2.f64 = f64(temp.f32);
	// fmadds f1,f8,f13,f2
	ctx.f1.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f13.f64, ctx.f2.f64)));
	// stfs f1,8(r30)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r30.u32 + 8, temp.u32);
loc_82125D20:
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f31,56(r27)
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 56);
	ctx.f31.f64 = f64(temp.f32);
	// bl 0x82122458
	ctx.lr = 0x82125D2C;
	sub_82122458(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82125d38
	if (!ctx.cr6.eq) goto loc_82125D38;
	// fmuls f31,f31,f22
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = f64(f32(ctx.f31.f64 * ctx.f22.f64));
loc_82125D38:
	// fabs f0,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f0.u64 = ctx.f31.u64 & ~0x8000000000000000;
	// lwz r11,364(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// lfs f13,20(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x82125d78
	if (ctx.cr6.lt) goto loc_82125D78;
	// lfs f0,276(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 276);
	ctx.f0.f64 = f64(temp.f32);
	// ori r26,r26,2
	ctx.r26.u64 = ctx.r26.u64 | 2;
	// fcmpu cr6,f31,f17
	ctx.cr6.Compare(ctx.f31.f64, ctx.f17.f64);
	// ble cr6,0x82125d6c
	if (!ctx.cr6.gt) goto loc_82125D6C;
	// lfs f13,32(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// fmadds f30,f12,f31,f0
	ctx.f30.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f31.f64, ctx.f0.f64)));
	// b 0x82125d78
	goto loc_82125D78;
loc_82125D6C:
	// lfs f13,28(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// fnmsubs f30,f12,f31,f0
	ctx.f30.f64 = f64(f32(-std::fma(ctx.f12.f64, ctx.f31.f64, -ctx.f0.f64)));
loc_82125D78:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82125dac
	if (ctx.cr6.eq) goto loc_82125DAC;
	// rlwinm r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82125dac
	if (ctx.cr6.eq) goto loc_82125DAC;
	// clrlwi r11,r26,30
	ctx.r11.u64 = ctx.r26.u32 & 0x3;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82125dac
	if (!ctx.cr6.eq) goto loc_82125DAC;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821a0028
	ctx.lr = 0x82125DA8;
	sub_821A0028(ctx, base);
	// b 0x82125e4c
	goto loc_82125E4C;
loc_82125DAC:
	// lfs f0,280(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 280);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f13,f29,f23
	ctx.f13.f64 = f64(f32(ctx.f29.f64 * ctx.f23.f64));
	// fcmpu cr6,f30,f0
	ctx.cr6.Compare(ctx.f30.f64, ctx.f0.f64);
	// bge cr6,0x82125dd8
	if (!ctx.cr6.lt) goto loc_82125DD8;
	// fsubs f12,f0,f30
	ctx.f12.f64 = f64(f32(ctx.f0.f64 - ctx.f30.f64));
	// fcmpu cr6,f12,f13
	ctx.cr6.Compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x82125dd0
	if (!ctx.cr6.gt) goto loc_82125DD0;
	// fsubs f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// b 0x82125df0
	goto loc_82125DF0;
loc_82125DD0:
	// fsubs f0,f0,f12
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f12.f64));
	// b 0x82125df0
	goto loc_82125DF0;
loc_82125DD8:
	// fsubs f12,f30,f0
	ctx.f12.f64 = f64(f32(ctx.f30.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f13
	ctx.cr6.Compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x82125dec
	if (!ctx.cr6.gt) goto loc_82125DEC;
	// fadds f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f13.f64));
	// b 0x82125df0
	goto loc_82125DF0;
loc_82125DEC:
	// fadds f0,f0,f12
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f12.f64));
loc_82125DF0:
	// stfs f0,280(r16)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r16.u32 + 280, temp.u32);
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
	// bl 0x8245d748
	ctx.lr = 0x82125DFC;
	sub_8245D748(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = f64(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f0,80(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// frsp f31,f1
	ctx.f31.f64 = f64(f32(ctx.f1.f64));
	// stfs f13,88(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f17,84(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x821a0028
	ctx.lr = 0x82125E1C;
	sub_821A0028(ctx, base);
	// lfs f1,280(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 280);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x8245d828
	ctx.lr = 0x82125E24;
	sub_8245D828(ctx, base);
	// frsp f12,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(f32(ctx.f1.f64));
	// lfs f11,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f8,f12,f11
	ctx.f8.f64 = f64(f32(ctx.f12.f64 * ctx.f11.f64));
	// stfs f8,96(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f7,f12,f10,f31
	ctx.f7.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f10.f64, ctx.f31.f64)));
	// stfs f7,100(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f6,f12,f9
	ctx.f6.f64 = f64(f32(ctx.f12.f64 * ctx.f9.f64));
	// stfs f6,104(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
loc_82125E4C:
	// lfs f0,268(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 268);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,96(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = f64(temp.f32);
	// fmadds f11,f0,f12,f13
	ctx.f11.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f12.f64, ctx.f13.f64)));
	// stfs f11,0(r30)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f10,100(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f7,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f9,4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// fmadds f8,f10,f0,f9
	ctx.f8.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f9.f64)));
	// stfs f8,4(r30)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f6,8(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f6.f64 = f64(temp.f32);
	// fmadds f5,f0,f7,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f7.f64, ctx.f6.f64)));
loc_82125E7C:
	// stfs f5,8(r30)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r30.u32 + 8, temp.u32);
loc_82125E80:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82125edc
	if (ctx.cr6.eq) goto loc_82125EDC;
	// fcmpu cr6,f28,f17
	ctx.cr6.Compare(ctx.f28.f64, ctx.f17.f64);
	// blt cr6,0x82125ec4
	if (ctx.cr6.lt) goto loc_82125EC4;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// rlwinm r10,r11,0,25,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFF7F;
	// rotlwi r9,r10,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// rlwinm r8,r9,0,25,25
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82125edc
	if (ctx.cr6.eq) goto loc_82125EDC;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// rlwinm r10,r11,0,28,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// rlwinm r10,r10,0,26,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// b 0x82125ed8
	goto loc_82125ED8;
loc_82125EC4:
	// rlwinm r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82125edc
	if (!ctx.cr6.eq) goto loc_82125EDC;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// ori r10,r11,64
	ctx.r10.u64 = ctx.r11.u64 | 64;
loc_82125ED8:
	// stw r10,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
loc_82125EDC:
	// addi r10,r1,232
	ctx.r10.s64 = ctx.r1.s64 + 232;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// clrlwi r11,r26,29
	ctx.r11.u64 = ctx.r26.u32 & 0x7;
	// stw r11,256(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 256, ctx.r11.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// std r21,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, ctx.r21.u64);
	// lfs f15,17348(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 17348);
	ctx.f15.f64 = f64(temp.f32);
	// stfs f15,188(r1)
	temp.f32 = f32(ctx.f15.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// beq cr6,0x82126218
	if (ctx.cr6.eq) goto loc_82126218;
	// addi r3,r1,2480
	ctx.r3.s64 = ctx.r1.s64 + 2480;
	// bl 0x820e9730
	ctx.lr = 0x82125F08;
	sub_820E9730(ctx, base);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// lfs f13,0(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lfs f12,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// addi r8,r1,688
	ctx.r8.s64 = ctx.r1.s64 + 688;
	// lfs f11,8(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f11.f64 = f64(temp.f32);
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// lfs f10,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f0,16704(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 16704);
	ctx.f0.f64 = f64(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stfs f0,704(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 704, temp.u32);
	// addi r6,r1,2480
	ctx.r6.s64 = ctx.r1.s64 + 2480;
	// stfs f0,708(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 708, temp.u32);
	// addi r5,r1,688
	ctx.r5.s64 = ctx.r1.s64 + 688;
	// lfs f9,4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// stfs f13,144(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f12,148(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f11,88(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f10,80(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f9,84(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f17,156(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f17,92(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v62,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f0,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r9,320(r16)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r16.u32 + 320);
	// stfs f0,152(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lvx128 v63,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r11,56(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 56);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82125F98;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,2500(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2500);
	// mr r29,r21
	ctx.r29.u64 = ctx.r21.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x82126210
	if (!ctx.cr6.gt) goto loc_82126210;
	// lis r8,9799
	ctx.r8.s64 = 642187264;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r30,r21
	ctx.r30.u64 = ctx.r21.u64;
	// ori r25,r8,6387
	ctx.r25.u64 = ctx.r8.u64 | 6387;
	// lis r26,-32144
	ctx.r26.s64 = -2106589184;
	// addi r28,r11,16728
	ctx.r28.s64 = ctx.r11.s64 + 16728;
	// addi r27,r10,5976
	ctx.r27.s64 = ctx.r10.s64 + 5976;
loc_82125FC8:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x82125fd8
	if (ctx.cr6.lt) goto loc_82125FD8;
	// cmpw cr6,r29,r9
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8212600c
	if (ctx.cr6.lt) goto loc_8212600C;
loc_82125FD8:
	// lwz r3,-27088(r26)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r26.u32 + -27088);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82126000;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8212600c
	if (ctx.cr6.eq) goto loc_8212600C;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8212600C:
	// lwz r11,2496(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2496);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// lbz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 16);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821cd158
	ctx.lr = 0x82126028;
	sub_821CD158(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821260fc
	if (ctx.cr6.eq) goto loc_821260FC;
	// lis r4,-3391
	ctx.r4.s64 = -222232576;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// ori r4,r4,35386
	ctx.r4.u64 = ctx.r4.u64 | 35386;
	// bl 0x821e2550
	ctx.lr = 0x82126044;
	sub_821E2550(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82126124
	if (ctx.cr6.eq) goto loc_82126124;
	// lis r5,-23726
	ctx.r5.s64 = -1554907136;
	// fmr f1,f21
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f21.f64;
	// lis r4,15132
	ctx.r4.s64 = 991690752;
	// ori r5,r5,39155
	ctx.r5.u64 = ctx.r5.u64 | 39155;
	// ori r4,r4,60933
	ctx.r4.u64 = ctx.r4.u64 | 60933;
	// bl 0x821f0540
	ctx.lr = 0x82126064;
	sub_821F0540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82126124
	if (ctx.cr6.eq) goto loc_82126124;
	// lbz r10,316(r16)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r16.u32 + 316);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x821260a8
	if (!ctx.cr6.gt) goto loc_821260A8;
	// addi r10,r16,324
	ctx.r10.s64 = ctx.r16.s64 + 324;
loc_82126084:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r31
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r31.u32, ctx.xer);
	// beq cr6,0x82126118
	if (ctx.cr6.eq) goto loc_82126118;
	// lbz r8,316(r16)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r16.u32 + 316);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// extsb r7,r8
	ctx.r7.s64 = ctx.r8.s8;
	// cmpw cr6,r11,r7
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x82126084
	if (ctx.cr6.lt) goto loc_82126084;
loc_821260A8:
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// bge cr6,0x821260fc
	if (!ctx.cr6.lt) goto loc_821260FC;
	// addi r11,r9,81
	ctx.r11.s64 = ctx.r9.s64 + 81;
	// addi r10,r1,232
	ctx.r10.s64 = ctx.r1.s64 + 232;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r7,-32238
	ctx.r7.s64 = -2112749568;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r5,r7,19128
	ctx.r5.s64 = ctx.r7.s64 + 19128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stbx r17,r9,r10
	REX_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r17.u8);
	// stwx r31,r8,r16
	REX_STORE_U32(ctx.r8.u32 + ctx.r16.u32, ctx.r31.u32);
	// lbz r6,316(r16)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r16.u32 + 316);
	// addi r11,r6,1
	ctx.r11.s64 = ctx.r6.s64 + 1;
	// stb r11,316(r16)
	REX_STORE_U8(ctx.r16.u32 + 316, ctx.r11.u8);
	// bl 0x821fdee8
	ctx.lr = 0x821260E8;
	sub_821FDEE8(ctx, base);
	// lis r4,-10254
	ctx.r4.s64 = -672006144;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// ori r4,r4,33510
	ctx.r4.u64 = ctx.r4.u64 | 33510;
	// bl 0x821e2680
	ctx.lr = 0x821260FC;
	sub_821E2680(ctx, base);
loc_821260FC:
	// lwz r9,2500(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2500);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// cmpw cr6,r29,r9
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82125fc8
	if (ctx.cr6.lt) goto loc_82125FC8;
	// addi r3,r1,2480
	ctx.r3.s64 = ctx.r1.s64 + 2480;
	// b 0x82127a74
	goto loc_82127A74;
loc_82126118:
	// addi r10,r1,232
	ctx.r10.s64 = ctx.r1.s64 + 232;
	// stbx r17,r11,r10
	REX_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r17.u8);
	// b 0x821260fc
	goto loc_821260FC;
loc_82126124:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x82126138
	if (ctx.cr6.lt) goto loc_82126138;
	// lwz r11,2500(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2500);
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8212616c
	if (ctx.cr6.lt) goto loc_8212616C;
loc_82126138:
	// lwz r3,-27088(r26)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r26.u32 + -27088);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82126160;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8212616c
	if (ctx.cr6.eq) goto loc_8212616C;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8212616C:
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,2496(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2496);
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// add r9,r29,r11
	ctx.r9.u64 = ctx.r29.u64 + ctx.r11.u64;
	// rlwinm r30,r9,4,0,27
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// add r31,r30,r10
	ctx.r31.u64 = ctx.r30.u64 + ctx.r10.u64;
	// blt cr6,0x82126194
	if (ctx.cr6.lt) goto loc_82126194;
	// lwz r11,2500(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2500);
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821261c8
	if (ctx.cr6.lt) goto loc_821261C8;
loc_82126194:
	// lwz r3,-27088(r26)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r26.u32 + -27088);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821261BC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821261c8
	if (ctx.cr6.eq) goto loc_821261C8;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_821261C8:
	// lwz r11,2496(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2496);
	// lfs f0,0(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r8,364(r16)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lfs f12,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// addi r9,r16,128
	ctx.r9.s64 = ctx.r16.s64 + 128;
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// lfs f11,24(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 24);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,16(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,20(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f9.f64 = f64(temp.f32);
	// fmadds f8,f11,f10,f0
	ctx.f8.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f10.f64, ctx.f0.f64)));
	// lfs f7,24(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f7.f64 = f64(temp.f32);
	// fmadds f6,f11,f9,f13
	ctx.f6.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f9.f64, ctx.f13.f64)));
	// fmadds f5,f11,f7,f12
	ctx.f5.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f7.f64, ctx.f12.f64)));
	// stfs f8,128(r16)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r16.u32 + 128, temp.u32);
	// stfs f6,132(r16)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r16.u32 + 132, temp.u32);
	// stfs f5,136(r16)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r16.u32 + 136, temp.u32);
loc_82126210:
	// addi r3,r1,2480
	ctx.r3.s64 = ctx.r1.s64 + 2480;
	// b 0x82127a74
	goto loc_82127A74;
loc_82126218:
	// addi r3,r1,2064
	ctx.r3.s64 = ctx.r1.s64 + 2064;
	// bl 0x820e9730
	ctx.lr = 0x82126220;
	sub_820E9730(ctx, base);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// lfs f0,4(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lfs f13,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f12,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// stfs f0,116(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r8,r1,800
	ctx.r8.s64 = ctx.r1.s64 + 800;
	// stfs f13,120(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stfs f12,112(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// addi r6,r1,2064
	ctx.r6.s64 = ctx.r1.s64 + 2064;
	// stfs f17,124(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// addi r5,r1,720
	ctx.r5.s64 = ctx.r1.s64 + 720;
	// lvx128 v60,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r1,800
	ctx.r4.s64 = ctx.r1.s64 + 800;
	// stfs f27,84(r1)
	temp.f32 = f32(ctx.f27.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f16,16704(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16704);
	ctx.f16.f64 = f64(temp.f32);
	// stfs f24,88(r1)
	temp.f32 = f32(ctx.f24.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f14,80(r1)
	temp.f32 = f32(ctx.f14.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f17,92(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f16,736(r1)
	temp.f32 = f32(ctx.f16.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 736, temp.u32);
	// stfs f16,740(r1)
	temp.f32 = f32(ctx.f16.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 740, temp.u32);
	// stfs f16,280(r1)
	temp.f32 = f32(ctx.f16.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// lwz r10,320(r16)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r16.u32 + 320);
	// lvx128 v61,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v61,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v60,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,56(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 56);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x821262A8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r15,r11,16728
	ctx.r15.s64 = ctx.r11.s64 + 16728;
	// lis r7,9799
	ctx.r7.s64 = 642187264;
	// lis r6,-3391
	ctx.r6.s64 = -222232576;
	// stw r15,288(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 288, ctx.r15.u32);
	// lis r5,-23726
	ctx.r5.s64 = -1554907136;
	// lis r4,15132
	ctx.r4.s64 = 991690752;
	// addi r14,r10,5976
	ctx.r14.s64 = ctx.r10.s64 + 5976;
	// ori r25,r7,6387
	ctx.r25.u64 = ctx.r7.u64 | 6387;
	// ori r24,r6,35386
	ctx.r24.u64 = ctx.r6.u64 | 35386;
	// stw r14,224(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 224, ctx.r14.u32);
	// ori r23,r5,39155
	ctx.r23.u64 = ctx.r5.u64 | 39155;
	// ori r22,r4,60933
	ctx.r22.u64 = ctx.r4.u64 | 60933;
	// mr r30,r21
	ctx.r30.u64 = ctx.r21.u64;
	// lwz r11,2084(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2084);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x821264cc
	if (!ctx.cr6.gt) goto loc_821264CC;
	// mr r29,r21
	ctx.r29.u64 = ctx.r21.u64;
loc_821262F4:
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x82126304
	if (ctx.cr6.lt) goto loc_82126304;
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8212633c
	if (ctx.cr6.lt) goto loc_8212633C;
loc_82126304:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82126330;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8212633c
	if (ctx.cr6.eq) goto loc_8212633C;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8212633C:
	// lwz r11,2080(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2080);
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// add r31,r29,r11
	ctx.r31.u64 = ctx.r29.u64 + ctx.r11.u64;
	// blt cr6,0x82126358
	if (ctx.cr6.lt) goto loc_82126358;
	// lwz r11,2084(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2084);
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82126390
	if (ctx.cr6.lt) goto loc_82126390;
loc_82126358:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82126384;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82126390
	if (ctx.cr6.eq) goto loc_82126390;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_82126390:
	// lwz r11,2080(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2080);
	// lfs f28,0(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f28.f64 = f64(temp.f32);
	// lfs f27,4(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f27.f64 = f64(temp.f32);
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lfs f26,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f26.f64 = f64(temp.f32);
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// lfs f31,16(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f31.f64 = f64(temp.f32);
	// lfs f30,20(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f30.f64 = f64(temp.f32);
	// lfs f29,24(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f29.f64 = f64(temp.f32);
	// blt cr6,0x821263c8
	if (ctx.cr6.lt) goto loc_821263C8;
	// lwz r11,2084(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2084);
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82126400
	if (ctx.cr6.lt) goto loc_82126400;
loc_821263C8:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821263F4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82126400
	if (ctx.cr6.eq) goto loc_82126400;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_82126400:
	// lwz r11,2080(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2080);
	// add r10,r29,r11
	ctx.r10.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lwz r11,40(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// lbz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 16);
	// extsb r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821cd158
	ctx.lr = 0x8212641C;
	sub_821CD158(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821264b8
	if (ctx.cr6.eq) goto loc_821264B8;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// bl 0x821e2550
	ctx.lr = 0x82126430;
	sub_821E2550(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82126450
	if (ctx.cr6.eq) goto loc_82126450;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// fmr f1,f21
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f21.f64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x821f0540
	ctx.lr = 0x82126448;
	sub_821F0540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821264b8
	if (!ctx.cr6.eq) goto loc_821264B8;
loc_82126450:
	// lfs f0,132(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 132);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r11,364(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// fsubs f13,f27,f0
	ctx.f13.f64 = f64(f32(ctx.f27.f64 - ctx.f0.f64));
	// lfs f12,136(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 136);
	ctx.f12.f64 = f64(temp.f32);
	// fsubs f11,f26,f12
	ctx.f11.f64 = f64(f32(ctx.f26.f64 - ctx.f12.f64));
	// lfs f10,128(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 128);
	ctx.f10.f64 = f64(temp.f32);
	// fsubs f9,f28,f10
	ctx.f9.f64 = f64(f32(ctx.f28.f64 - ctx.f10.f64));
	// rlwinm r10,r26,0,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 0) & 0x6;
	// fmr f8,f10
	ctx.f8.f64 = ctx.f10.f64;
	// lfs f7,24(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f7.f64 = f64(temp.f32);
	// addi r11,r16,128
	ctx.r11.s64 = ctx.r16.s64 + 128;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// fmuls f6,f30,f13
	ctx.f6.f64 = f64(f32(ctx.f30.f64 * ctx.f13.f64));
	// fmadds f5,f29,f11,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f29.f64, ctx.f11.f64, ctx.f6.f64)));
	// fnmadds f4,f31,f9,f5
	ctx.f4.f64 = f64(f32(-std::fma(ctx.f31.f64, ctx.f9.f64, ctx.f5.f64)));
	// fsubs f3,f7,f4
	ctx.f3.f64 = f64(f32(ctx.f7.f64 - ctx.f4.f64));
	// fmadds f2,f3,f31,f10
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f31.f64, ctx.f10.f64)));
	// stfs f2,128(r16)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r16.u32 + 128, temp.u32);
	// lfs f1,132(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 132);
	ctx.f1.f64 = f64(temp.f32);
	// fmadds f0,f3,f30,f1
	ctx.f0.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f30.f64, ctx.f1.f64)));
	// stfs f0,132(r16)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r16.u32 + 132, temp.u32);
	// lfs f13,136(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 136);
	ctx.f13.f64 = f64(temp.f32);
	// fmadds f12,f3,f29,f13
	ctx.f12.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f29.f64, ctx.f13.f64)));
	// stfs f12,136(r16)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r16.u32 + 136, temp.u32);
	// bne cr6,0x821264b8
	if (!ctx.cr6.eq) goto loc_821264B8;
	// stfs f25,132(r16)
	temp.f32 = f32(ctx.f25.f64);
	REX_STORE_U32(ctx.r16.u32 + 132, temp.u32);
loc_821264B8:
	// lwz r11,2084(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2084);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821262f4
	if (ctx.cr6.lt) goto loc_821262F4;
loc_821264CC:
	// addi r3,r1,2064
	ctx.r3.s64 = ctx.r1.s64 + 2064;
	// bl 0x820e9798
	ctx.lr = 0x821264D4;
	sub_820E9798(ctx, base);
	// addi r3,r1,1648
	ctx.r3.s64 = ctx.r1.s64 + 1648;
	// bl 0x820e9730
	ctx.lr = 0x821264DC;
	sub_820E9730(ctx, base);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// lfs f0,132(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 132);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,128(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 128);
	ctx.f13.f64 = f64(temp.f32);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// lfs f12,136(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 136);
	ctx.f12.f64 = f64(temp.f32);
	// addi r31,r1,448
	ctx.r31.s64 = ctx.r1.s64 + 448;
	// lfs f11,88(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 88);
	ctx.f11.f64 = f64(temp.f32);
	// addi r11,r16,80
	ctx.r11.s64 = ctx.r16.s64 + 80;
	// stfs f0,84(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r10,r16,128
	ctx.r10.s64 = ctx.r16.s64 + 128;
	// stfs f13,80(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stfs f12,88(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r6,r1,1648
	ctx.r6.s64 = ctx.r1.s64 + 1648;
	// stfs f11,120(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// addi r5,r1,448
	ctx.r5.s64 = ctx.r1.s64 + 448;
	// stfs f17,92(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// lfs f10,80(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 80);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,84(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 84);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f10,112(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f9,116(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f17,124(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f16,464(r1)
	temp.f32 = f32(ctx.f16.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 464, temp.u32);
	// stfs f16,468(r1)
	temp.f32 = f32(ctx.f16.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 468, temp.u32);
	// lwz r11,320(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 320);
	// lvx128 v58,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v59,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v59,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stvx128 v58,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v58.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,56(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8212656C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r10,1668(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1668);
	// mr r18,r21
	ctx.r18.u64 = ctx.r21.u64;
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8212681c
	if (!ctx.cr6.gt) goto loc_8212681C;
	// addi r11,r1,2912
	ctx.r11.s64 = ctx.r1.s64 + 2912;
	// mr r29,r21
	ctx.r29.u64 = ctx.r21.u64;
	// addi r27,r11,-44
	ctx.r27.s64 = ctx.r11.s64 + -44;
loc_8212658C:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// blt cr6,0x8212659c
	if (ctx.cr6.lt) goto loc_8212659C;
	// cmpw cr6,r28,r10
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821265d4
	if (ctx.cr6.lt) goto loc_821265D4;
loc_8212659C:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821265C8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821265d4
	if (ctx.cr6.eq) goto loc_821265D4;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_821265D4:
	// lwz r11,1664(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1664);
	// add r10,r29,r11
	ctx.r10.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lwz r11,40(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// lbz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 16);
	// extsb r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	// add. r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq 0x82126808
	if (ctx.cr0.eq) goto loc_82126808;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// blt cr6,0x82126604
	if (ctx.cr6.lt) goto loc_82126604;
	// lwz r11,1668(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1668);
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8212663c
	if (ctx.cr6.lt) goto loc_8212663C;
loc_82126604:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82126630;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8212663c
	if (ctx.cr6.eq) goto loc_8212663C;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8212663C:
	// lwz r11,1664(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1664);
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// add r31,r29,r11
	ctx.r31.u64 = ctx.r29.u64 + ctx.r11.u64;
	// blt cr6,0x82126658
	if (ctx.cr6.lt) goto loc_82126658;
	// lwz r11,1668(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1668);
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82126690
	if (ctx.cr6.lt) goto loc_82126690;
loc_82126658:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82126684;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82126690
	if (ctx.cr6.eq) goto loc_82126690;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_82126690:
	// lwz r11,1664(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1664);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f31,0(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f31.f64 = f64(temp.f32);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lfs f30,4(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f30.f64 = f64(temp.f32);
	// lfs f29,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f29.f64 = f64(temp.f32);
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// lfs f28,16(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f28.f64 = f64(temp.f32);
	// lfs f27,20(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f27.f64 = f64(temp.f32);
	// lfs f26,24(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f26.f64 = f64(temp.f32);
	// bl 0x821cd158
	ctx.lr = 0x821266BC;
	sub_821CD158(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82126808
	if (ctx.cr6.eq) goto loc_82126808;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// bl 0x821e2550
	ctx.lr = 0x821266D4;
	sub_821E2550(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821266f4
	if (ctx.cr6.eq) goto loc_821266F4;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// fmr f1,f21
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f21.f64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x821f0540
	ctx.lr = 0x821266EC;
	sub_821F0540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82126778
	if (!ctx.cr6.eq) goto loc_82126778;
loc_821266F4:
	// cmpwi cr6,r18,8
	ctx.cr6.Compare<i32>(ctx.r18.s32, 8, ctx.xer);
	// bge cr6,0x8212681c
	if (!ctx.cr6.lt) goto loc_8212681C;
	// stfs f31,36(r27)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r27.u32 + 36, temp.u32);
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// stfs f30,40(r27)
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r27.u32 + 40, temp.u32);
	// stfs f29,44(r27)
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r27.u32 + 44, temp.u32);
	// stfs f28,48(r27)
	temp.f32 = f32(ctx.f28.f64);
	REX_STORE_U32(ctx.r27.u32 + 48, temp.u32);
	// stfs f27,52(r27)
	temp.f32 = f32(ctx.f27.f64);
	REX_STORE_U32(ctx.r27.u32 + 52, temp.u32);
	// stfs f26,56(r27)
	temp.f32 = f32(ctx.f26.f64);
	REX_STORE_U32(ctx.r27.u32 + 56, temp.u32);
	// stw r30,28(r27)
	REX_STORE_U32(ctx.r27.u32 + 28, ctx.r30.u32);
	// blt cr6,0x8212672c
	if (ctx.cr6.lt) goto loc_8212672C;
	// lwz r11,1668(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1668);
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82126764
	if (ctx.cr6.lt) goto loc_82126764;
loc_8212672C:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82126758;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82126764
	if (ctx.cr6.eq) goto loc_82126764;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_82126764:
	// lwz r11,1664(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1664);
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// add r10,r29,r11
	ctx.r10.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lwz r9,44(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 44);
	// stwu r9,32(r27)
	ea = 32 + ctx.r27.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r27.u32 = ea;
loc_82126778:
	// lbz r10,316(r16)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r16.u32 + 316);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x821267b4
	if (!ctx.cr6.gt) goto loc_821267B4;
	// addi r10,r16,324
	ctx.r10.s64 = ctx.r16.s64 + 324;
loc_82126790:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r31
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r31.u32, ctx.xer);
	// beq cr6,0x82126cdc
	if (ctx.cr6.eq) goto loc_82126CDC;
	// lbz r8,316(r16)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r16.u32 + 316);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// extsb r7,r8
	ctx.r7.s64 = ctx.r8.s8;
	// cmpw cr6,r11,r7
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x82126790
	if (ctx.cr6.lt) goto loc_82126790;
loc_821267B4:
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// bge cr6,0x82126808
	if (!ctx.cr6.lt) goto loc_82126808;
	// addi r11,r9,81
	ctx.r11.s64 = ctx.r9.s64 + 81;
	// addi r10,r1,232
	ctx.r10.s64 = ctx.r1.s64 + 232;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r7,-32238
	ctx.r7.s64 = -2112749568;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r5,r7,19128
	ctx.r5.s64 = ctx.r7.s64 + 19128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stbx r17,r9,r10
	REX_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r17.u8);
	// stwx r31,r8,r16
	REX_STORE_U32(ctx.r8.u32 + ctx.r16.u32, ctx.r31.u32);
	// lbz r6,316(r16)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r16.u32 + 316);
	// addi r11,r6,1
	ctx.r11.s64 = ctx.r6.s64 + 1;
	// stb r11,316(r16)
	REX_STORE_U8(ctx.r16.u32 + 316, ctx.r11.u8);
	// bl 0x821fdee8
	ctx.lr = 0x821267F4;
	sub_821FDEE8(ctx, base);
	// lis r4,-10254
	ctx.r4.s64 = -672006144;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// ori r4,r4,33510
	ctx.r4.u64 = ctx.r4.u64 | 33510;
	// bl 0x821e2680
	ctx.lr = 0x82126808;
	sub_821E2680(ctx, base);
loc_82126808:
	// lwz r10,1668(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1668);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// cmpw cr6,r28,r10
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8212658c
	if (ctx.cr6.lt) goto loc_8212658C;
loc_8212681C:
	// addi r11,r1,248
	ctx.r11.s64 = ctx.r1.s64 + 248;
	// mr r19,r21
	ctx.r19.u64 = ctx.r21.u64;
	// cmpwi cr6,r18,0
	ctx.cr6.Compare<i32>(ctx.r18.s32, 0, ctx.xer);
	// std r21,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r21.u64);
	// ble cr6,0x821279ac
	if (!ctx.cr6.gt) goto loc_821279AC;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// lfs f11,84(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 84);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,88(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 88);
	ctx.f10.f64 = f64(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f9,80(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 80);
	ctx.f9.f64 = f64(temp.f32);
	// addi r31,r1,400
	ctx.r31.s64 = ctx.r1.s64 + 400;
	// stfs f11,116(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lis r7,-32768
	ctx.r7.s64 = -2147483648;
	// stfs f10,120(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stfs f9,112(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// ori r5,r7,8
	ctx.r5.u64 = ctx.r7.u64 | 8;
	// stfs f17,124(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// addi r6,r1,848
	ctx.r6.s64 = ctx.r1.s64 + 848;
	// lfs f0,128(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 128);
	ctx.f0.f64 = f64(temp.f32);
	// stw r5,840(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 840, ctx.r5.u32);
	// lfs f13,132(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 132);
	ctx.f13.f64 = f64(temp.f32);
	// stw r6,832(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 832, ctx.r6.u32);
	// lfs f12,136(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 136);
	ctx.f12.f64 = f64(temp.f32);
	// stw r21,836(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 836, ctx.r21.u32);
	// stfs f0,80(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r11,r16,128
	ctx.r11.s64 = ctx.r16.s64 + 128;
	// stfs f13,84(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r11,r16,80
	ctx.r11.s64 = ctx.r16.s64 + 80;
	// stfs f12,88(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// stfs f17,92(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f28,5940(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 5940);
	ctx.f28.f64 = f64(temp.f32);
	// lwz r8,320(r16)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r16.u32 + 320);
	// stfs f28,820(r1)
	temp.f32 = f32(ctx.f28.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 820, temp.u32);
	// addi r11,r11,6180
	ctx.r11.s64 = ctx.r11.s64 + 6180;
	// li r7,0
	ctx.r7.s64 = 0;
	// stfs f28,128(r1)
	temp.f32 = f32(ctx.f28.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stw r11,816(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 816, ctx.r11.u32);
	// addi r6,r1,816
	ctx.r6.s64 = ctx.r1.s64 + 816;
	// stw r11,276(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 276, ctx.r11.u32);
	// addi r5,r1,448
	ctx.r5.s64 = ctx.r1.s64 + 448;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// lvx128 v56,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v56,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v56.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v57,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v57,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v57.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821268F0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,836(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 836);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82126f08
	if (!ctx.cr6.gt) goto loc_82126F08;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r20,0
	ctx.r20.s64 = 0;
	// lfs f18,2704(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2704);
	ctx.f18.f64 = f64(temp.f32);
	// lfs f19,7112(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 7112);
	ctx.f19.f64 = f64(temp.f32);
loc_82126910:
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// blt cr6,0x82126920
	if (ctx.cr6.lt) goto loc_82126920;
	// cmpw cr6,r21,r11
	ctx.cr6.Compare<i32>(ctx.r21.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8212695c
	if (ctx.cr6.lt) goto loc_8212695C;
loc_82126920:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// lis r5,9799
	ctx.r5.s64 = 642187264;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// ori r5,r5,6387
	ctx.r5.u64 = ctx.r5.u64 | 6387;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82126950;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8212695c
	if (ctx.cr6.eq) goto loc_8212695C;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8212695C:
	// lwz r11,832(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 832);
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// add r31,r20,r11
	ctx.r31.u64 = ctx.r20.u64 + ctx.r11.u64;
	// blt cr6,0x82126978
	if (ctx.cr6.lt) goto loc_82126978;
	// lwz r11,836(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 836);
	// cmpw cr6,r21,r11
	ctx.cr6.Compare<i32>(ctx.r21.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821269b4
	if (ctx.cr6.lt) goto loc_821269B4;
loc_82126978:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// lis r5,9799
	ctx.r5.s64 = 642187264;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// ori r5,r5,6387
	ctx.r5.u64 = ctx.r5.u64 | 6387;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821269A8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821269b4
	if (ctx.cr6.eq) goto loc_821269B4;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_821269B4:
	// lwz r11,832(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 832);
	// lfs f22,0(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f22.f64 = f64(temp.f32);
	// lfs f21,4(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f21.f64 = f64(temp.f32);
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// add r11,r20,r11
	ctx.r11.u64 = ctx.r20.u64 + ctx.r11.u64;
	// lfs f20,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f20.f64 = f64(temp.f32);
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// lfs f31,16(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f31.f64 = f64(temp.f32);
	// lfs f30,20(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f30.f64 = f64(temp.f32);
	// lfs f29,24(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f29.f64 = f64(temp.f32);
	// blt cr6,0x821269ec
	if (ctx.cr6.lt) goto loc_821269EC;
	// lwz r11,836(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 836);
	// cmpw cr6,r21,r11
	ctx.cr6.Compare<i32>(ctx.r21.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82126a28
	if (ctx.cr6.lt) goto loc_82126A28;
loc_821269EC:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// lis r5,9799
	ctx.r5.s64 = 642187264;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// ori r5,r5,6387
	ctx.r5.u64 = ctx.r5.u64 | 6387;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82126A1C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82126a28
	if (ctx.cr6.eq) goto loc_82126A28;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_82126A28:
	// lwz r11,832(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 832);
	// li r22,0
	ctx.r22.s64 = 0;
	// cmpwi cr6,r18,0
	ctx.cr6.Compare<i32>(ctx.r18.s32, 0, ctx.xer);
	// add r10,r20,r11
	ctx.r10.u64 = ctx.r20.u64 + ctx.r11.u64;
	// lwz r11,40(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// lbz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 16);
	// extsb r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	// add r25,r10,r11
	ctx.r25.u64 = ctx.r10.u64 + ctx.r11.u64;
	// ble cr6,0x82126ef0
	if (!ctx.cr6.gt) goto loc_82126EF0;
	// rlwinm r10,r19,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r1,416
	ctx.r11.s64 = ctx.r1.s64 + 416;
	// rlwinm r9,r19,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r10,r19,r9
	ctx.r10.u64 = ctx.r19.u64 + ctx.r9.u64;
	// addi r23,r11,-4
	ctx.r23.s64 = ctx.r11.s64 + -4;
	// addi r24,r1,2924
	ctx.r24.s64 = ctx.r1.s64 + 2924;
	// rlwinm r26,r10,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
loc_82126A6C:
	// lwz r11,-28(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + -28);
	// cmplw cr6,r11,r25
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r25.u32, ctx.xer);
	// bne cr6,0x82126df0
	if (!ctx.cr6.eq) goto loc_82126DF0;
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// blt cr6,0x82126a8c
	if (ctx.cr6.lt) goto loc_82126A8C;
	// lwz r11,836(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 836);
	// cmpw cr6,r21,r11
	ctx.cr6.Compare<i32>(ctx.r21.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82126ac8
	if (ctx.cr6.lt) goto loc_82126AC8;
loc_82126A8C:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// lis r5,9799
	ctx.r5.s64 = 642187264;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// ori r5,r5,6387
	ctx.r5.u64 = ctx.r5.u64 | 6387;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82126ABC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82126ac8
	if (ctx.cr6.eq) goto loc_82126AC8;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_82126AC8:
	// lwz r11,832(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 832);
	// lwz r10,-24(r24)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r24.u32 + -24);
	// add r9,r20,r11
	ctx.r9.u64 = ctx.r20.u64 + ctx.r11.u64;
	// lwz r8,44(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 44);
	// cmplw cr6,r10,r8
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x82126df0
	if (!ctx.cr6.eq) goto loc_82126DF0;
	// cmpwi cr6,r19,8
	ctx.cr6.Compare<i32>(ctx.r19.s32, 8, ctx.xer);
	// bge cr6,0x82126df0
	if (!ctx.cr6.lt) goto loc_82126DF0;
	// lfs f28,-4(r24)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r24.u32 + -4);
	ctx.f28.f64 = f64(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f27,0(r24)
	temp.u32 = REX_LOAD_U32(ctx.r24.u32 + 0);
	ctx.f27.f64 = f64(temp.f32);
	// fmuls f0,f31,f28
	ctx.f0.f64 = f64(f32(ctx.f31.f64 * ctx.f28.f64));
	// lfs f26,-8(r24)
	temp.u32 = REX_LOAD_U32(ctx.r24.u32 + -8);
	ctx.f26.f64 = f64(temp.f32);
	// fmuls f13,f30,f27
	ctx.f13.f64 = f64(f32(ctx.f30.f64 * ctx.f27.f64));
	// fmuls f12,f29,f26
	ctx.f12.f64 = f64(f32(ctx.f29.f64 * ctx.f26.f64));
	// fmsubs f11,f30,f26,f0
	ctx.f11.f64 = f64(f32(std::fma(ctx.f30.f64, ctx.f26.f64, -ctx.f0.f64)));
	// stfs f11,88(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmsubs f10,f29,f28,f13
	ctx.f10.f64 = f64(f32(std::fma(ctx.f29.f64, ctx.f28.f64, -ctx.f13.f64)));
	// stfs f10,80(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmsubs f9,f31,f27,f12
	ctx.f9.f64 = f64(f32(std::fma(ctx.f31.f64, ctx.f27.f64, -ctx.f12.f64)));
	// stfs f9,84(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x821a0028
	ctx.lr = 0x82126B20;
	sub_821A0028(ctx, base);
	// lfs f25,-16(r24)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r24.u32 + -16);
	ctx.f25.f64 = f64(temp.f32);
	// fsubs f8,f21,f25
	ctx.f8.f64 = f64(f32(ctx.f21.f64 - ctx.f25.f64));
	// lfs f24,-12(r24)
	temp.u32 = REX_LOAD_U32(ctx.r24.u32 + -12);
	ctx.f24.f64 = f64(temp.f32);
	// fsubs f7,f20,f24
	ctx.f7.f64 = f64(f32(ctx.f20.f64 - ctx.f24.f64));
	// lfs f23,-20(r24)
	temp.u32 = REX_LOAD_U32(ctx.r24.u32 + -20);
	ctx.f23.f64 = f64(temp.f32);
	// fsubs f6,f22,f23
	ctx.f6.f64 = f64(f32(ctx.f22.f64 - ctx.f23.f64));
	// fmuls f5,f8,f8
	ctx.f5.f64 = f64(f32(ctx.f8.f64 * ctx.f8.f64));
	// fmadds f4,f7,f7,f5
	ctx.f4.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f7.f64, ctx.f5.f64)));
	// fmadds f3,f6,f6,f4
	ctx.f3.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f6.f64, ctx.f4.f64)));
	// fcmpu cr6,f3,f19
	ctx.cr6.Compare(ctx.f3.f64, ctx.f19.f64);
	// ble cr6,0x82126ce8
	if (!ctx.cr6.gt) goto loc_82126CE8;
	// fmuls f13,f30,f28
	ctx.f13.f64 = f64(f32(ctx.f30.f64 * ctx.f28.f64));
	// fmr f0,f28
	ctx.f0.f64 = ctx.f28.f64;
	// fmr f12,f26
	ctx.f12.f64 = ctx.f26.f64;
	// fmr f11,f27
	ctx.f11.f64 = ctx.f27.f64;
	// fmadds f10,f31,f26,f13
	ctx.f10.f64 = f64(f32(std::fma(ctx.f31.f64, ctx.f26.f64, ctx.f13.f64)));
	// fmadds f9,f29,f27,f10
	ctx.f9.f64 = f64(f32(std::fma(ctx.f29.f64, ctx.f27.f64, ctx.f10.f64)));
	// fabs f8,f9
	ctx.f8.u64 = ctx.f9.u64 & ~0x8000000000000000;
	// fcmpu cr6,f8,f15
	ctx.cr6.Compare(ctx.f8.f64, ctx.f15.f64);
	// bgt cr6,0x82126e90
	if (ctx.cr6.gt) goto loc_82126E90;
	// lfs f13,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = f64(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f12,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = f64(temp.f32);
	// fmuls f10,f13,f27
	ctx.f10.f64 = f64(f32(ctx.f13.f64 * ctx.f27.f64));
	// lfs f0,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f8,f12,f29
	ctx.f8.f64 = f64(f32(ctx.f12.f64 * ctx.f29.f64));
	// fmuls f11,f0,f28
	ctx.f11.f64 = f64(f32(ctx.f0.f64 * ctx.f28.f64));
	// fmuls f7,f0,f31
	ctx.f7.f64 = f64(f32(ctx.f0.f64 * ctx.f31.f64));
	// fmuls f9,f12,f26
	ctx.f9.f64 = f64(f32(ctx.f12.f64 * ctx.f26.f64));
	// fmuls f6,f13,f30
	ctx.f6.f64 = f64(f32(ctx.f13.f64 * ctx.f30.f64));
	// fmsubs f4,f0,f26,f10
	ctx.f4.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f26.f64, -ctx.f10.f64)));
	// stfs f4,116(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmsubs f2,f0,f30,f8
	ctx.f2.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f30.f64, -ctx.f8.f64)));
	// stfs f2,208(r1)
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// fmsubs f5,f12,f27,f11
	ctx.f5.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f27.f64, -ctx.f11.f64)));
	// stfs f5,112(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmsubs f1,f13,f29,f7
	ctx.f1.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f29.f64, -ctx.f7.f64)));
	// stfs f1,212(r1)
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// fmsubs f3,f13,f28,f9
	ctx.f3.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f28.f64, -ctx.f9.f64)));
	// stfs f3,120(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmsubs f0,f12,f31,f6
	ctx.f0.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f31.f64, -ctx.f6.f64)));
	// stfs f0,216(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// bl 0x821a0028
	ctx.lr = 0x82126BCC;
	sub_821A0028(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821a0028
	ctx.lr = 0x82126BD4;
	sub_821A0028(ctx, base);
	// fsubs f8,f25,f21
	ctx.fpscr.DisableFlushMode();
	ctx.f8.f64 = f64(f32(ctx.f25.f64 - ctx.f21.f64));
	// lfs f0,212(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f0.f64 = f64(temp.f32);
	// fsubs f7,f24,f20
	ctx.f7.f64 = f64(f32(ctx.f24.f64 - ctx.f20.f64));
	// lfs f13,216(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f6,f23,f22
	ctx.f6.f64 = f64(f32(ctx.f23.f64 - ctx.f22.f64));
	// lfs f12,208(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 208);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f3,116(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f3.f64 = f64(temp.f32);
	// fmuls f2,f3,f0
	ctx.f2.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// lfs f1,120(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f1.f64 = f64(temp.f32);
	// lfs f11,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f5,f8,f0
	ctx.f5.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmadds f4,f7,f13,f5
	ctx.f4.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f5.f64)));
	// lfs f8,112(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f8.f64 = f64(temp.f32);
	// fmadds f7,f6,f12,f4
	ctx.f7.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f4.f64)));
	// fmadds f6,f1,f13,f2
	ctx.f6.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f13.f64, ctx.f2.f64)));
	// fmadds f5,f0,f7,f21
	ctx.f5.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f7.f64, ctx.f21.f64)));
	// fmadds f4,f13,f7,f20
	ctx.f4.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f7.f64, ctx.f20.f64)));
	// fmadds f3,f12,f7,f22
	ctx.f3.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f7.f64, ctx.f22.f64)));
	// fmadds f1,f8,f12,f6
	ctx.f1.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f6.f64)));
	// fsubs f2,f5,f25
	ctx.f2.f64 = f64(f32(ctx.f5.f64 - ctx.f25.f64));
	// fsubs f0,f4,f24
	ctx.f0.f64 = f64(f32(ctx.f4.f64 - ctx.f24.f64));
	// fsubs f13,f3,f23
	ctx.f13.f64 = f64(f32(ctx.f3.f64 - ctx.f23.f64));
	// fmuls f12,f11,f2
	ctx.f12.f64 = f64(f32(ctx.f11.f64 * ctx.f2.f64));
	// fmadds f8,f10,f0,f12
	ctx.f8.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f0.f64, ctx.f12.f64)));
	// fmadds f7,f9,f13,f8
	ctx.f7.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f8.f64)));
	// fmuls f6,f9,f7
	ctx.f6.f64 = f64(f32(ctx.f9.f64 * ctx.f7.f64));
	// fmuls f5,f11,f7
	ctx.f5.f64 = f64(f32(ctx.f11.f64 * ctx.f7.f64));
	// fmuls f4,f10,f7
	ctx.f4.f64 = f64(f32(ctx.f10.f64 * ctx.f7.f64));
	// fsubs f16,f13,f6
	ctx.f16.f64 = f64(f32(ctx.f13.f64 - ctx.f6.f64));
	// fsubs f15,f2,f5
	ctx.f15.f64 = f64(f32(ctx.f2.f64 - ctx.f5.f64));
	// fsubs f14,f0,f4
	ctx.f14.f64 = f64(f32(ctx.f0.f64 - ctx.f4.f64));
	// bl 0x8245d528
	ctx.lr = 0x82126C5C;
	sub_8245D528(ctx, base);
	// frsp f1,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = f64(f32(ctx.f1.f64));
	// bl 0x8245d748
	ctx.lr = 0x82126C64;
	sub_8245D748(ctx, base);
	// fmuls f3,f15,f15
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = f64(f32(ctx.f15.f64 * ctx.f15.f64));
	// addi r11,r1,304
	ctx.r11.s64 = ctx.r1.s64 + 304;
	// frsp f2,f1
	ctx.f2.f64 = f64(f32(ctx.f1.f64));
	// addi r10,r1,308
	ctx.r10.s64 = ctx.r1.s64 + 308;
	// addi r9,r1,312
	ctx.r9.s64 = ctx.r1.s64 + 312;
	// fadds f1,f31,f26
	ctx.f1.f64 = f64(f32(ctx.f31.f64 + ctx.f26.f64));
	// add r29,r26,r11
	ctx.r29.u64 = ctx.r26.u64 + ctx.r11.u64;
	// fadds f0,f30,f28
	ctx.f0.f64 = f64(f32(ctx.f30.f64 + ctx.f28.f64));
	// fadds f13,f29,f27
	ctx.f13.f64 = f64(f32(ctx.f29.f64 + ctx.f27.f64));
	// lfs f8,112(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f8.f64 = f64(temp.f32);
	// stfsx f1,r26,r11
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r26.u32 + ctx.r11.u32, temp.u32);
	// add r28,r26,r10
	ctx.r28.u64 = ctx.r26.u64 + ctx.r10.u64;
	// stfsx f0,r26,r10
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r26.u32 + ctx.r10.u32, temp.u32);
	// add r27,r26,r9
	ctx.r27.u64 = ctx.r26.u64 + ctx.r9.u64;
	// stfsx f13,r26,r9
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r26.u32 + ctx.r9.u32, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmadds f12,f14,f14,f3
	ctx.f12.f64 = f64(f32(std::fma(ctx.f14.f64, ctx.f14.f64, ctx.f3.f64)));
	// fmadds f11,f16,f16,f12
	ctx.f11.f64 = f64(f32(std::fma(ctx.f16.f64, ctx.f16.f64, ctx.f12.f64)));
	// fsqrts f10,f11
	ctx.f10.f64 = f64(f32(sqrt(ctx.f11.f64)));
	// fdivs f9,f10,f2
	ctx.f9.f64 = f64(f32(ctx.f10.f64 / ctx.f2.f64));
	// lfs f7,116(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f7.f64 = f64(temp.f32);
	// fmadds f23,f9,f8,f23
	ctx.f23.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f8.f64, ctx.f23.f64)));
	// lfs f6,120(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f6.f64 = f64(temp.f32);
	// fmadds f25,f9,f7,f25
	ctx.f25.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f7.f64, ctx.f25.f64)));
	// fmadds f24,f9,f6,f24
	ctx.f24.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f6.f64, ctx.f24.f64)));
	// bl 0x821a0028
	ctx.lr = 0x82126CCC;
	sub_821A0028(ctx, base);
	// lfs f14,144(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f14.f64 = f64(temp.f32);
	// lfs f15,188(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 188);
	ctx.f15.f64 = f64(temp.f32);
	// lfs f16,280(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 280);
	ctx.f16.f64 = f64(temp.f32);
	// b 0x82126d0c
	goto loc_82126D0C;
loc_82126CDC:
	// addi r10,r1,232
	ctx.r10.s64 = ctx.r1.s64 + 232;
	// stbx r17,r11,r10
	REX_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r17.u8);
	// b 0x82126808
	goto loc_82126808;
loc_82126CE8:
	// addi r11,r1,304
	ctx.r11.s64 = ctx.r1.s64 + 304;
	// addi r10,r1,308
	ctx.r10.s64 = ctx.r1.s64 + 308;
	// addi r9,r1,312
	ctx.r9.s64 = ctx.r1.s64 + 312;
	// add r29,r26,r11
	ctx.r29.u64 = ctx.r26.u64 + ctx.r11.u64;
	// add r28,r26,r10
	ctx.r28.u64 = ctx.r26.u64 + ctx.r10.u64;
	// stfsx f31,r26,r11
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r26.u32 + ctx.r11.u32, temp.u32);
	// add r27,r26,r9
	ctx.r27.u64 = ctx.r26.u64 + ctx.r9.u64;
	// stfsx f30,r26,r10
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r26.u32 + ctx.r10.u32, temp.u32);
	// stfsx f29,r26,r9
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r26.u32 + ctx.r9.u32, temp.u32);
loc_82126D0C:
	// addi r11,r1,488
	ctx.r11.s64 = ctx.r1.s64 + 488;
	// lbz r9,317(r16)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r16.u32 + 317);
	// addi r8,r1,480
	ctx.r8.s64 = ctx.r1.s64 + 480;
	// lfs f0,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// add r10,r26,r11
	ctx.r10.u64 = ctx.r26.u64 + ctx.r11.u64;
	// lfs f13,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = f64(temp.f32);
	// addi r7,r1,592
	ctx.r7.s64 = ctx.r1.s64 + 592;
	// lfs f12,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = f64(temp.f32);
	// addi r6,r1,596
	ctx.r6.s64 = ctx.r1.s64 + 596;
	// addi r5,r1,600
	ctx.r5.s64 = ctx.r1.s64 + 600;
	// extsb r11,r9
	ctx.r11.s64 = ctx.r9.s8;
	// stfsx f23,r26,r8
	temp.f32 = f32(ctx.f23.f64);
	REX_STORE_U32(ctx.r26.u32 + ctx.r8.u32, temp.u32);
	// stfs f25,-4(r10)
	temp.f32 = f32(ctx.f25.f64);
	REX_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stfs f24,0(r10)
	temp.f32 = f32(ctx.f24.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stfsx f0,r26,r7
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r26.u32 + ctx.r7.u32, temp.u32);
	// stfsx f13,r26,r6
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r26.u32 + ctx.r6.u32, temp.u32);
	// stfsx f12,r26,r5
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r26.u32 + ctx.r5.u32, temp.u32);
	// ble cr6,0x82126d84
	if (!ctx.cr6.gt) goto loc_82126D84;
	// addi r10,r16,236
	ctx.r10.s64 = ctx.r16.s64 + 236;
loc_82126D60:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r25
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r25.u32, ctx.xer);
	// beq cr6,0x82126e04
	if (ctx.cr6.eq) goto loc_82126E04;
	// lbz r9,317(r16)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r16.u32 + 317);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// extsb r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	// cmpw cr6,r30,r8
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x82126d60
	if (ctx.cr6.lt) goto loc_82126D60;
loc_82126D84:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f0,0(r29)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// addi r9,r1,248
	ctx.r9.s64 = ctx.r1.s64 + 248;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r8,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r16
	ctx.r11.u64 = ctx.r11.u64 + ctx.r16.u64;
	// addi r10,r11,140
	ctx.r10.s64 = ctx.r11.s64 + 140;
	// stfs f0,140(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 140, temp.u32);
	// lfs f13,0(r28)
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,144(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// lfs f12,0(r27)
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,148(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 148, temp.u32);
	// lbz r7,317(r16)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r16.u32 + 317);
	// extsb r11,r7
	ctx.r11.s64 = ctx.r7.s8;
	// addi r6,r11,59
	ctx.r6.s64 = ctx.r11.s64 + 59;
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r25,r5,r16
	REX_STORE_U32(ctx.r5.u32 + ctx.r16.u32, ctx.r25.u32);
	// lbz r4,317(r16)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r16.u32 + 317);
	// extsb r3,r4
	ctx.r3.s64 = ctx.r4.s8;
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// stb r11,317(r16)
	REX_STORE_U8(ctx.r16.u32 + 317, ctx.r11.u8);
	// stbx r17,r3,r9
	REX_STORE_U8(ctx.r3.u32 + ctx.r9.u32, ctx.r17.u8);
loc_82126DDC:
	// lfs f23,3492(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 3492);
	ctx.f23.f64 = f64(temp.f32);
	// stwu r25,4(r23)
	ea = 4 + ctx.r23.u32;
	REX_STORE_U32(ea, ctx.r25.u32);
	ctx.r23.u32 = ea;
	// lfs f24,152(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f24.f64 = f64(temp.f32);
	// addi r19,r19,1
	ctx.r19.s64 = ctx.r19.s64 + 1;
	// addi r26,r26,12
	ctx.r26.s64 = ctx.r26.s64 + 12;
loc_82126DF0:
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// addi r24,r24,32
	ctx.r24.s64 = ctx.r24.s64 + 32;
	// cmpw cr6,r22,r18
	ctx.cr6.Compare<i32>(ctx.r22.s32, ctx.r18.s32, ctx.xer);
	// blt cr6,0x82126a6c
	if (ctx.cr6.lt) goto loc_82126A6C;
	// b 0x82126ef0
	goto loc_82126EF0;
loc_82126E04:
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f0,0(r29)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,3492(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 3492);
	ctx.f13.f64 = f64(temp.f32);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// fmuls f12,f13,f18
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f18.f64));
	// lfs f11,0(r28)
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f11.f64 = f64(temp.f32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f10,0(r27)
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// add r31,r11,r16
	ctx.r31.u64 = ctx.r11.u64 + ctx.r16.u64;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// lfs f9,140(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f9.f64 = f64(temp.f32);
	// fsubs f8,f0,f9
	ctx.f8.f64 = f64(f32(ctx.f0.f64 - ctx.f9.f64));
	// lfs f6,144(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f5,148(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f5.f64 = f64(temp.f32);
	// fsubs f4,f11,f6
	ctx.f4.f64 = f64(f32(ctx.f11.f64 - ctx.f6.f64));
	// fsubs f3,f10,f5
	ctx.f3.f64 = f64(f32(ctx.f10.f64 - ctx.f5.f64));
	// fmr f7,f9
	ctx.f7.f64 = ctx.f9.f64;
	// fmadds f2,f12,f8,f9
	ctx.f2.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f8.f64, ctx.f9.f64)));
	// stfs f2,140(r31)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f1,144(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f1.f64 = f64(temp.f32);
	// fmadds f0,f12,f4,f1
	ctx.f0.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f4.f64, ctx.f1.f64)));
	// stfs f0,144(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f13,148(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f13.f64 = f64(temp.f32);
	// fmadds f12,f12,f3,f13
	ctx.f12.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f3.f64, ctx.f13.f64)));
	// stfs f12,148(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// bl 0x821a0028
	ctx.lr = 0x82126E6C;
	sub_821A0028(ctx, base);
	// addi r10,r1,248
	ctx.r10.s64 = ctx.r1.s64 + 248;
	// lfs f11,140(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,144(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,148(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f11,0(r29)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// stfs f10,0(r28)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// stbx r17,r30,r10
	REX_STORE_U8(ctx.r30.u32 + ctx.r10.u32, ctx.r17.u8);
	// stfs f9,0(r27)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// b 0x82126ddc
	goto loc_82126DDC;
loc_82126E90:
	// lfs f0,132(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 132);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r10,364(r16)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// fsubs f13,f21,f0
	ctx.f13.f64 = f64(f32(ctx.f21.f64 - ctx.f0.f64));
	// lfs f12,136(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 136);
	ctx.f12.f64 = f64(temp.f32);
	// fsubs f11,f20,f12
	ctx.f11.f64 = f64(f32(ctx.f20.f64 - ctx.f12.f64));
	// lfs f10,128(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 128);
	ctx.f10.f64 = f64(temp.f32);
	// fsubs f9,f22,f10
	ctx.f9.f64 = f64(f32(ctx.f22.f64 - ctx.f10.f64));
	// lfs f23,3492(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 3492);
	ctx.f23.f64 = f64(temp.f32);
	// lfs f24,152(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f24.f64 = f64(temp.f32);
	// fmr f8,f10
	ctx.f8.f64 = ctx.f10.f64;
	// lfs f7,24(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f7.f64 = f64(temp.f32);
	// addi r11,r16,128
	ctx.r11.s64 = ctx.r16.s64 + 128;
	// fmuls f6,f13,f30
	ctx.f6.f64 = f64(f32(ctx.f13.f64 * ctx.f30.f64));
	// fmadds f5,f11,f29,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f29.f64, ctx.f6.f64)));
	// fnmadds f4,f9,f31,f5
	ctx.f4.f64 = f64(f32(-std::fma(ctx.f9.f64, ctx.f31.f64, ctx.f5.f64)));
	// fsubs f3,f7,f4
	ctx.f3.f64 = f64(f32(ctx.f7.f64 - ctx.f4.f64));
	// fmadds f2,f3,f31,f10
	ctx.f2.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f31.f64, ctx.f10.f64)));
	// stfs f2,128(r16)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r16.u32 + 128, temp.u32);
	// lfs f1,132(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 132);
	ctx.f1.f64 = f64(temp.f32);
	// fmadds f0,f3,f30,f1
	ctx.f0.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f30.f64, ctx.f1.f64)));
	// stfs f0,132(r16)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r16.u32 + 132, temp.u32);
	// lfs f13,136(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 136);
	ctx.f13.f64 = f64(temp.f32);
	// fmadds f12,f3,f29,f13
	ctx.f12.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f29.f64, ctx.f13.f64)));
	// stfs f12,136(r16)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r16.u32 + 136, temp.u32);
loc_82126EF0:
	// lwz r11,836(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 836);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// addi r20,r20,48
	ctx.r20.s64 = ctx.r20.s64 + 48;
	// cmpw cr6,r21,r11
	ctx.cr6.Compare<i32>(ctx.r21.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82126910
	if (ctx.cr6.lt) goto loc_82126910;
	// lfs f28,128(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f28.f64 = f64(temp.f32);
loc_82126F08:
	// li r17,0
	ctx.r17.s64 = 0;
	// cmpwi cr6,r19,0
	ctx.cr6.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// ble cr6,0x8212724c
	if (!ctx.cr6.gt) goto loc_8212724C;
	// addi r30,r1,420
	ctx.r30.s64 = ctx.r1.s64 + 420;
	// li r18,0
	ctx.r18.s64 = 0;
	// stw r30,188(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 188, ctx.r30.u32);
	// addi r26,r1,592
	ctx.r26.s64 = ctx.r1.s64 + 592;
	// addi r27,r1,304
	ctx.r27.s64 = ctx.r1.s64 + 304;
	// addi r28,r1,480
	ctx.r28.s64 = ctx.r1.s64 + 480;
	// addi r20,r1,604
	ctx.r20.s64 = ctx.r1.s64 + 604;
	// addi r25,r1,420
	ctx.r25.s64 = ctx.r1.s64 + 420;
	// addi r21,r1,492
	ctx.r21.s64 = ctx.r1.s64 + 492;
	// addi r22,r1,324
	ctx.r22.s64 = ctx.r1.s64 + 324;
	// addi r23,r1,320
	ctx.r23.s64 = ctx.r1.s64 + 320;
	// addi r24,r1,316
	ctx.r24.s64 = ctx.r1.s64 + 316;
loc_82126F44:
	// addi r3,r17,1
	ctx.r3.s64 = ctx.r17.s64 + 1;
	// cmpw cr6,r3,r19
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r19.s32, ctx.xer);
	// bge cr6,0x82127210
	if (!ctx.cr6.lt) goto loc_82127210;
	// rlwinm r11,r19,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f11,80(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 80);
	ctx.f11.f64 = f64(temp.f32);
	// rlwinm r8,r19,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f10,84(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 84);
	ctx.f10.f64 = f64(temp.f32);
	// addi r9,r1,416
	ctx.r9.s64 = ctx.r1.s64 + 416;
	// lfs f9,88(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 88);
	ctx.f9.f64 = f64(temp.f32);
	// add r5,r19,r11
	ctx.r5.u64 = ctx.r19.u64 + ctx.r11.u64;
	// add r29,r8,r9
	ctx.r29.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r10,r16,80
	ctx.r10.s64 = ctx.r16.s64 + 80;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// addi r4,r25,4
	ctx.r4.s64 = ctx.r25.s64 + 4;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// rlwinm r8,r5,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
loc_82126F90:
	// addi r5,r1,480
	ctx.r5.s64 = ctx.r1.s64 + 480;
	// lfs f8,80(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 80);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f0,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// addi r31,r16,80
	ctx.r31.s64 = ctx.r16.s64 + 80;
	// add r5,r18,r5
	ctx.r5.u64 = ctx.r18.u64 + ctx.r5.u64;
	// fsubs f7,f0,f10
	ctx.f7.f64 = f64(f32(ctx.f0.f64 - ctx.f10.f64));
	// lfs f6,84(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 84);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f4,88(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 88);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f13,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f5,f13,f9
	ctx.f5.f64 = f64(f32(ctx.f13.f64 - ctx.f9.f64));
	// lfs f12,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f3,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f3.f64 = f64(temp.f32);
	// fsubs f2,f12,f11
	ctx.f2.f64 = f64(f32(ctx.f12.f64 - ctx.f11.f64));
	// fsubs f1,f3,f8
	ctx.f1.f64 = f64(f32(ctx.f3.f64 - ctx.f8.f64));
	// lfs f8,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f3,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f3.f64 = f64(temp.f32);
	// fsubs f6,f8,f6
	ctx.f6.f64 = f64(f32(ctx.f8.f64 - ctx.f6.f64));
	// fsubs f8,f3,f4
	ctx.f8.f64 = f64(f32(ctx.f3.f64 - ctx.f4.f64));
	// fmuls f7,f7,f7
	ctx.f7.f64 = f64(f32(ctx.f7.f64 * ctx.f7.f64));
	// fmuls f4,f1,f1
	ctx.f4.f64 = f64(f32(ctx.f1.f64 * ctx.f1.f64));
	// fmadds f3,f5,f5,f7
	ctx.f3.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f5.f64, ctx.f7.f64)));
	// fmadds f1,f6,f6,f4
	ctx.f1.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f6.f64, ctx.f4.f64)));
	// fmadds f7,f2,f2,f3
	ctx.f7.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f2.f64, ctx.f3.f64)));
	// fmadds f6,f8,f8,f1
	ctx.f6.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f1.f64)));
	// lfs f8,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f8.f64 = f64(temp.f32);
	// fcmpu cr6,f6,f7
	ctx.cr6.Compare(ctx.f6.f64, ctx.f7.f64);
	// bge cr6,0x82127108
	if (!ctx.cr6.lt) goto loc_82127108;
	// fsubs f7,f0,f8
	ctx.f7.f64 = f64(f32(ctx.f0.f64 - ctx.f8.f64));
	// addi r31,r1,308
	ctx.r31.s64 = ctx.r1.s64 + 308;
	// lfs f6,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f6.f64 = f64(temp.f32);
	// addi r14,r1,312
	ctx.r14.s64 = ctx.r1.s64 + 312;
	// fsubs f5,f13,f6
	ctx.f5.f64 = f64(f32(ctx.f13.f64 - ctx.f6.f64));
	// lfs f4,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f4.f64 = f64(temp.f32);
	// fsubs f3,f12,f4
	ctx.f3.f64 = f64(f32(ctx.f12.f64 - ctx.f4.f64));
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// lfsx f2,r31,r18
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r18.u32);
	ctx.f2.f64 = f64(temp.f32);
	// lfsx f1,r14,r18
	temp.u32 = REX_LOAD_U32(ctx.r14.u32 + ctx.r18.u32);
	ctx.f1.f64 = f64(temp.f32);
	// lwz r14,224(r1)
	ctx.r14.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 224);
	// lfsx f0,r18,r5
	temp.u32 = REX_LOAD_U32(ctx.r18.u32 + ctx.r5.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f13,f2,f7
	ctx.f13.f64 = f64(f32(ctx.f2.f64 * ctx.f7.f64));
	// fmadds f12,f1,f5,f13
	ctx.f12.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f5.f64, ctx.f13.f64)));
	// fmadds f8,f0,f3,f12
	ctx.f8.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f3.f64, ctx.f12.f64)));
	// fcmpu cr6,f8,f17
	ctx.cr6.Compare(ctx.f8.f64, ctx.f17.f64);
	// bge cr6,0x8212713c
	if (!ctx.cr6.lt) goto loc_8212713C;
	// addi r8,r8,-12
	ctx.r8.s64 = ctx.r8.s64 + -12;
	// lwzu r5,-4(r29)
	ea = -4 + ctx.r29.u32;
	ctx.r5.u64 = REX_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// addi r31,r1,592
	ctx.r31.s64 = ctx.r1.s64 + 592;
	// std r28,112(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 112, ctx.r28.u64);
	// addi r30,r1,304
	ctx.r30.s64 = ctx.r1.s64 + 304;
	// std r8,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// add r31,r8,r31
	ctx.r31.u64 = ctx.r8.u64 + ctx.r31.u64;
	// lwz r16,3476(r1)
	ctx.r16.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 3476);
	// lwz r15,288(r1)
	ctx.r15.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 288);
	// addi r19,r19,-1
	ctx.r19.s64 = ctx.r19.s64 + -1;
	// stw r31,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r31.u32);
	// addi r31,r1,480
	ctx.r31.s64 = ctx.r1.s64 + 480;
	// stwu r5,-4(r4)
	ea = -4 + ctx.r4.u32;
	REX_STORE_U32(ea, ctx.r5.u32);
	ctx.r4.u32 = ea;
	// addi r3,r3,-1
	ctx.r3.s64 = ctx.r3.s64 + -1;
	// add r5,r8,r31
	ctx.r5.u64 = ctx.r8.u64 + ctx.r31.u64;
	// std r29,280(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 280, ctx.r29.u64);
	// add r29,r8,r30
	ctx.r29.u64 = ctx.r8.u64 + ctx.r30.u64;
	// lwzx r30,r8,r30
	ctx.r30.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r30.u32);
	// addi r7,r7,-12
	ctx.r7.s64 = ctx.r7.s64 + -12;
	// lwzx r31,r8,r31
	ctx.r31.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r31.u32);
	// addi r6,r6,-12
	ctx.r6.s64 = ctx.r6.s64 + -12;
	// std r4,208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 208, ctx.r4.u64);
	// lwz r4,128(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r28,0(r4)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// stw r30,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r30.u32);
	// stw r31,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r28,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r28.u32);
	// lwz r8,128(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r30,188(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 188);
	// ld r28,112(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 112);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r29)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// lwz r31,4(r5)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// ld r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// stw r31,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// lwz r31,4(r4)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r5,8(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// stw r5,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r5.u32);
	// addi r11,r11,-12
	ctx.r11.s64 = ctx.r11.s64 + -12;
	// stw r31,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// lwz r31,8(r29)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// lwz r5,8(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// stw r5,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r5.u32);
	// addi r9,r9,-12
	ctx.r9.s64 = ctx.r9.s64 + -12;
	// stw r31,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r31.u32);
	// addi r10,r10,-12
	ctx.r10.s64 = ctx.r10.s64 + -12;
	// ld r29,280(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 280);
	// ld r4,208(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 208);
	// b 0x8212713c
	goto loc_8212713C;
loc_82127108:
	// fsubs f7,f8,f0
	ctx.f7.f64 = f64(f32(ctx.f8.f64 - ctx.f0.f64));
	// lfs f3,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f3.f64 = f64(temp.f32);
	// lfs f6,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f6.f64 = f64(temp.f32);
	// fsubs f1,f3,f13
	ctx.f1.f64 = f64(f32(ctx.f3.f64 - ctx.f13.f64));
	// lfs f5,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f5.f64 = f64(temp.f32);
	// fsubs f4,f6,f12
	ctx.f4.f64 = f64(f32(ctx.f6.f64 - ctx.f12.f64));
	// lfs f2,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f0,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f13,f5,f7
	ctx.f13.f64 = f64(f32(ctx.f5.f64 * ctx.f7.f64));
	// fmadds f12,f2,f4,f13
	ctx.f12.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f4.f64, ctx.f13.f64)));
	// fmadds f8,f1,f0,f12
	ctx.f8.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f0.f64, ctx.f12.f64)));
	// fcmpu cr6,f8,f17
	ctx.cr6.Compare(ctx.f8.f64, ctx.f17.f64);
	// blt cr6,0x82127164
	if (ctx.cr6.lt) goto loc_82127164;
loc_8212713C:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// addi r7,r7,12
	ctx.r7.s64 = ctx.r7.s64 + 12;
	// addi r6,r6,12
	ctx.r6.s64 = ctx.r6.s64 + 12;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpw cr6,r3,r19
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r19.s32, ctx.xer);
	// blt cr6,0x82126f90
	if (ctx.cr6.lt) goto loc_82126F90;
	// b 0x82127210
	goto loc_82127210;
loc_82127164:
	// addi r19,r19,-1
	ctx.r19.s64 = ctx.r19.s64 + -1;
	// addi r9,r1,592
	ctx.r9.s64 = ctx.r1.s64 + 592;
	// rlwinm r11,r19,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,480
	ctx.r10.s64 = ctx.r1.s64 + 480;
	// add r11,r19,r11
	ctx.r11.u64 = ctx.r19.u64 + ctx.r11.u64;
	// addi r8,r1,304
	ctx.r8.s64 = ctx.r1.s64 + 304;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r19,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r11,r9
	ctx.r5.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r4,r11,r8
	ctx.r4.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lwzx r9,r11,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// addi r17,r17,-1
	ctx.r17.s64 = ctx.r17.s64 + -1;
	// lwzx r3,r11,r10
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r10,r1,416
	ctx.r10.s64 = ctx.r1.s64 + 416;
	// lwzx r8,r11,r8
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// addi r25,r25,-4
	ctx.r25.s64 = ctx.r25.s64 + -4;
	// addi r24,r24,-12
	ctx.r24.s64 = ctx.r24.s64 + -12;
	// addi r23,r23,-12
	ctx.r23.s64 = ctx.r23.s64 + -12;
	// stw r9,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r9.u32);
	// addi r22,r22,-12
	ctx.r22.s64 = ctx.r22.s64 + -12;
	// stw r3,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
	// addi r21,r21,-12
	ctx.r21.s64 = ctx.r21.s64 + -12;
	// lwzx r7,r7,r10
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// addi r20,r20,-12
	ctx.r20.s64 = ctx.r20.s64 + -12;
	// stw r8,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r8.u32);
	// addi r18,r18,-12
	ctx.r18.s64 = ctx.r18.s64 + -12;
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r10.u32);
	// stwu r7,-4(r30)
	ea = -4 + ctx.r30.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r30.u32 = ea;
	// lwz r7,8(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r11,4(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// lwz r3,4(r6)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// stw r11,4(r26)
	REX_STORE_U32(ctx.r26.u32 + 4, ctx.r11.u32);
	// stw r3,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r3.u32);
	// lwz r8,8(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r9,8(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// stw r9,8(r28)
	REX_STORE_U32(ctx.r28.u32 + 8, ctx.r9.u32);
	// addi r28,r28,-12
	ctx.r28.s64 = ctx.r28.s64 + -12;
	// stw r8,8(r26)
	REX_STORE_U32(ctx.r26.u32 + 8, ctx.r8.u32);
	// addi r26,r26,-12
	ctx.r26.s64 = ctx.r26.s64 + -12;
	// stw r7,8(r27)
	REX_STORE_U32(ctx.r27.u32 + 8, ctx.r7.u32);
	// addi r27,r27,-12
	ctx.r27.s64 = ctx.r27.s64 + -12;
loc_82127210:
	// addi r17,r17,1
	ctx.r17.s64 = ctx.r17.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// addi r24,r24,12
	ctx.r24.s64 = ctx.r24.s64 + 12;
	// stw r30,188(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 188, ctx.r30.u32);
	// addi r23,r23,12
	ctx.r23.s64 = ctx.r23.s64 + 12;
	// addi r22,r22,12
	ctx.r22.s64 = ctx.r22.s64 + 12;
	// addi r21,r21,12
	ctx.r21.s64 = ctx.r21.s64 + 12;
	// addi r20,r20,12
	ctx.r20.s64 = ctx.r20.s64 + 12;
	// addi r18,r18,12
	ctx.r18.s64 = ctx.r18.s64 + 12;
	// addi r28,r28,12
	ctx.r28.s64 = ctx.r28.s64 + 12;
	// addi r27,r27,12
	ctx.r27.s64 = ctx.r27.s64 + 12;
	// addi r26,r26,12
	ctx.r26.s64 = ctx.r26.s64 + 12;
	// cmpw cr6,r17,r19
	ctx.cr6.Compare<i32>(ctx.r17.s32, ctx.r19.s32, ctx.xer);
	// blt cr6,0x82126f44
	if (ctx.cr6.lt) goto loc_82126F44;
loc_8212724C:
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r19,0
	ctx.cr6.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// ble cr6,0x82127998
	if (!ctx.cr6.gt) goto loc_82127998;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f0,24972(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 24972);
	ctx.f0.f64 = f64(temp.f32);
loc_82127264:
	// addi r30,r29,1
	ctx.r30.s64 = ctx.r29.s64 + 1;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// cmpw cr6,r30,r19
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r19.s32, ctx.xer);
	// bge cr6,0x82127418
	if (!ctx.cr6.lt) goto loc_82127418;
	// rlwinm r11,r19,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r19,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,416
	ctx.r10.s64 = ctx.r1.s64 + 416;
	// add r11,r19,r11
	ctx.r11.u64 = ctx.r19.u64 + ctx.r11.u64;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r4,12
	ctx.r8.s64 = ctx.r4.s64 + 12;
	// addi r11,r1,312
	ctx.r11.s64 = ctx.r1.s64 + 312;
	// addi r10,r1,312
	ctx.r10.s64 = ctx.r1.s64 + 312;
	// addi r7,r1,308
	ctx.r7.s64 = ctx.r1.s64 + 308;
	// addi r6,r1,308
	ctx.r6.s64 = ctx.r1.s64 + 308;
loc_821272A0:
	// lfsx f13,r4,r7
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + ctx.r7.u32);
	ctx.f13.f64 = f64(temp.f32);
	// addi r7,r1,304
	ctx.r7.s64 = ctx.r1.s64 + 304;
	// lfsx f12,r8,r6
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	ctx.f12.f64 = f64(temp.f32);
	// addi r6,r1,304
	ctx.r6.s64 = ctx.r1.s64 + 304;
	// fmuls f11,f13,f12
	ctx.f11.f64 = f64(f32(ctx.f13.f64 * ctx.f12.f64));
	// lfsx f10,r4,r11
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + ctx.r11.u32);
	ctx.f10.f64 = f64(temp.f32);
	// lfsx f9,r8,r10
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	ctx.f9.f64 = f64(temp.f32);
	// lfsx f8,r4,r7
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + ctx.r7.u32);
	ctx.f8.f64 = f64(temp.f32);
	// lfsx f7,r8,r6
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	ctx.f7.f64 = f64(temp.f32);
	// fmadds f6,f10,f9,f11
	ctx.f6.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f9.f64, ctx.f11.f64)));
	// fmadds f5,f8,f7,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f7.f64, ctx.f6.f64)));
	// fcmpu cr6,f5,f0
	ctx.cr6.Compare(ctx.f5.f64, ctx.f0.f64);
	// bge cr6,0x821273f8
	if (!ctx.cr6.lt) goto loc_821273F8;
	// addi r10,r1,488
	ctx.r10.s64 = ctx.r1.s64 + 488;
	// lfs f13,84(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 84);
	ctx.f13.f64 = f64(temp.f32);
	// addi r11,r1,480
	ctx.r11.s64 = ctx.r1.s64 + 480;
	// lfs f9,80(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 80);
	ctx.f9.f64 = f64(temp.f32);
	// add r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lfs f11,88(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 88);
	ctx.f11.f64 = f64(temp.f32);
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// fmr f12,f13
	ctx.f12.f64 = ctx.f13.f64;
	// fmr f8,f9
	ctx.f8.f64 = ctx.f9.f64;
	// addi r5,r1,480
	ctx.r5.s64 = ctx.r1.s64 + 480;
	// fmr f10,f11
	ctx.f10.f64 = ctx.f11.f64;
	// addi r6,r16,80
	ctx.r6.s64 = ctx.r16.s64 + 80;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// lfs f7,-4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -4);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f6.f64 = f64(temp.f32);
	// fsubs f5,f7,f13
	ctx.f5.f64 = f64(f32(ctx.f7.f64 - ctx.f13.f64));
	// fsubs f4,f6,f13
	ctx.f4.f64 = f64(f32(ctx.f6.f64 - ctx.f13.f64));
	// lfs f3,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f3.f64 = f64(temp.f32);
	// lfs f2,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f2.f64 = f64(temp.f32);
	// fsubs f1,f3,f11
	ctx.f1.f64 = f64(f32(ctx.f3.f64 - ctx.f11.f64));
	// fsubs f13,f2,f11
	ctx.f13.f64 = f64(f32(ctx.f2.f64 - ctx.f11.f64));
	// lfs f12,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// lfsx f11,r8,r5
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	ctx.f11.f64 = f64(temp.f32);
	// fsubs f10,f12,f9
	ctx.f10.f64 = f64(f32(ctx.f12.f64 - ctx.f9.f64));
	// fsubs f9,f11,f9
	ctx.f9.f64 = f64(f32(ctx.f11.f64 - ctx.f9.f64));
	// fmuls f8,f5,f5
	ctx.f8.f64 = f64(f32(ctx.f5.f64 * ctx.f5.f64));
	// fmuls f7,f4,f4
	ctx.f7.f64 = f64(f32(ctx.f4.f64 * ctx.f4.f64));
	// fmadds f6,f13,f13,f8
	ctx.f6.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f8.f64)));
	// fmadds f5,f1,f1,f7
	ctx.f5.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f1.f64, ctx.f7.f64)));
	// fmadds f4,f9,f9,f6
	ctx.f4.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f6.f64)));
	// fmadds f3,f10,f10,f5
	ctx.f3.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f5.f64)));
	// fcmpu cr6,f3,f4
	ctx.cr6.Compare(ctx.f3.f64, ctx.f4.f64);
	// ble cr6,0x8212735c
	if (!ctx.cr6.gt) goto loc_8212735C;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_8212735C:
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzu r7,-4(r3)
	ea = -4 + ctx.r3.u32;
	ctx.r7.u64 = REX_LOAD_U32(ea);
	ctx.r3.u32 = ea;
	// addi r9,r9,-12
	ctx.r9.s64 = ctx.r9.s64 + -12;
	// addi r6,r1,304
	ctx.r6.s64 = ctx.r1.s64 + 304;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r28,r9,r6
	ctx.r28.u64 = ctx.r9.u64 + ctx.r6.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r1,304
	ctx.r6.s64 = ctx.r1.s64 + 304;
	// addi r5,r1,592
	ctx.r5.s64 = ctx.r1.s64 + 592;
	// add r27,r11,r6
	ctx.r27.u64 = ctx.r11.u64 + ctx.r6.u64;
	// addi r6,r1,480
	ctx.r6.s64 = ctx.r1.s64 + 480;
	// lwz r25,0(r28)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// add r26,r9,r5
	ctx.r26.u64 = ctx.r9.u64 + ctx.r5.u64;
	// addi r5,r1,592
	ctx.r5.s64 = ctx.r1.s64 + 592;
	// add r24,r9,r6
	ctx.r24.u64 = ctx.r9.u64 + ctx.r6.u64;
	// add r23,r11,r5
	ctx.r23.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lwzx r6,r9,r6
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// addi r5,r1,480
	ctx.r5.s64 = ctx.r1.s64 + 480;
	// stw r25,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r25.u32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r21,r1,416
	ctx.r21.s64 = ctx.r1.s64 + 416;
	// lwz r22,0(r26)
	ctx.r22.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// add r25,r11,r5
	ctx.r25.u64 = ctx.r11.u64 + ctx.r5.u64;
	// addi r19,r19,-1
	ctx.r19.s64 = ctx.r19.s64 + -1;
	// stwx r6,r11,r5
	REX_STORE_U32(ctx.r11.u32 + ctx.r5.u32, ctx.r6.u32);
	// stwx r7,r10,r21
	REX_STORE_U32(ctx.r10.u32 + ctx.r21.u32, ctx.r7.u32);
	// stw r22,0(r23)
	REX_STORE_U32(ctx.r23.u32 + 0, ctx.r22.u32);
	// lwz r7,4(r28)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r5,4(r24)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
	// stw r7,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r7.u32);
	// lwz r6,4(r26)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r26.u32 + 4);
	// stw r5,4(r25)
	REX_STORE_U32(ctx.r25.u32 + 4, ctx.r5.u32);
	// stw r6,4(r23)
	REX_STORE_U32(ctx.r23.u32 + 4, ctx.r6.u32);
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// stw r10,8(r23)
	REX_STORE_U32(ctx.r23.u32 + 8, ctx.r10.u32);
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// lwz r7,8(r24)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r24.u32 + 8);
	// stw r7,8(r25)
	REX_STORE_U32(ctx.r25.u32 + 8, ctx.r7.u32);
	// stw r11,8(r27)
	REX_STORE_U32(ctx.r27.u32 + 8, ctx.r11.u32);
loc_821273F8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// cmpw cr6,r31,r19
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r19.s32, ctx.xer);
	// addi r11,r1,312
	ctx.r11.s64 = ctx.r1.s64 + 312;
	// addi r10,r1,312
	ctx.r10.s64 = ctx.r1.s64 + 312;
	// addi r7,r1,308
	ctx.r7.s64 = ctx.r1.s64 + 308;
	// addi r6,r1,308
	ctx.r6.s64 = ctx.r1.s64 + 308;
	// blt cr6,0x821272a0
	if (ctx.cr6.lt) goto loc_821272A0;
loc_82127418:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// addi r4,r4,12
	ctx.r4.s64 = ctx.r4.s64 + 12;
	// cmpw cr6,r30,r19
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r19.s32, ctx.xer);
	// blt cr6,0x82127264
	if (ctx.cr6.lt) goto loc_82127264;
	// cmpwi cr6,r19,0
	ctx.cr6.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// ble cr6,0x82127998
	if (!ctx.cr6.gt) goto loc_82127998;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f30,148(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f30.f64 = f64(temp.f32);
	// lis r7,15132
	ctx.r7.s64 = 991690752;
	// lfs f29,240(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f29.f64 = f64(temp.f32);
	// lis r6,-23726
	ctx.r6.s64 = -1554907136;
	// lwz r23,276(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 276);
	// lis r5,-3391
	ctx.r5.s64 = -222232576;
	// stfs f17,220(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// lis r4,9799
	ctx.r4.s64 = 642187264;
	// stfs f17,124(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// lfs f31,6212(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 6212);
	ctx.f31.f64 = f64(temp.f32);
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r27,r19
	ctx.r27.u64 = ctx.r19.u64;
	// addi r11,r1,304
	ctx.r11.s64 = ctx.r1.s64 + 304;
	// addi r10,r1,480
	ctx.r10.s64 = ctx.r1.s64 + 480;
	// addi r9,r1,308
	ctx.r9.s64 = ctx.r1.s64 + 308;
	// ori r20,r7,60933
	ctx.r20.u64 = ctx.r7.u64 | 60933;
	// li r24,0
	ctx.r24.s64 = 0;
	// ori r21,r6,39155
	ctx.r21.u64 = ctx.r6.u64 | 39155;
	// ori r22,r5,35386
	ctx.r22.u64 = ctx.r5.u64 | 35386;
	// ori r25,r4,6387
	ctx.r25.u64 = ctx.r4.u64 | 6387;
	// ori r26,r3,8
	ctx.r26.u64 = ctx.r3.u64 | 8;
loc_8212748C:
	// lwz r8,364(r16)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// lfsx f0,r31,r11
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	ctx.f0.f64 = f64(temp.f32);
	// lfsx f13,r31,r10
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	ctx.f13.f64 = f64(temp.f32);
	// addi r7,r1,312
	ctx.r7.s64 = ctx.r1.s64 + 312;
	// addi r6,r1,488
	ctx.r6.s64 = ctx.r1.s64 + 488;
	// lfs f12,80(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 80);
	ctx.f12.f64 = f64(temp.f32);
	// addi r11,r1,592
	ctx.r11.s64 = ctx.r1.s64 + 592;
	// lfsx f11,r31,r9
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	ctx.f11.f64 = f64(temp.f32);
	// addi r5,r1,484
	ctx.r5.s64 = ctx.r1.s64 + 484;
	// lfs f10,88(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 88);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,24(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 24);
	ctx.f9.f64 = f64(temp.f32);
	// addi r10,r1,600
	ctx.r10.s64 = ctx.r1.s64 + 600;
	// fmadds f8,f0,f9,f13
	ctx.f8.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f9.f64, ctx.f13.f64)));
	// lfsx f7,r31,r7
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	ctx.f7.f64 = f64(temp.f32);
	// lfsx f6,r31,r6
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r6.u32);
	ctx.f6.f64 = f64(temp.f32);
	// addi r9,r1,596
	ctx.r9.s64 = ctx.r1.s64 + 596;
	// fmadds f5,f7,f9,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f9.f64, ctx.f6.f64)));
	// lfsx f27,r31,r11
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	ctx.f27.f64 = f64(temp.f32);
	// lfsx f4,r31,r5
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	ctx.f4.f64 = f64(temp.f32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// fmadds f3,f11,f9,f4
	ctx.f3.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f9.f64, ctx.f4.f64)));
	// lfsx f26,r31,r10
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	ctx.f26.f64 = f64(temp.f32);
	// lfs f2,84(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 84);
	ctx.f2.f64 = f64(temp.f32);
	// addi r30,r16,80
	ctx.r30.s64 = ctx.r16.s64 + 80;
	// lfsx f25,r31,r9
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	ctx.f25.f64 = f64(temp.f32);
	// fmr f22,f27
	ctx.f22.f64 = ctx.f27.f64;
	// fmr f21,f26
	ctx.f21.f64 = ctx.f26.f64;
	// fmr f20,f25
	ctx.f20.f64 = ctx.f25.f64;
	// fsubs f1,f8,f12
	ctx.f1.f64 = f64(f32(ctx.f8.f64 - ctx.f12.f64));
	// fsubs f0,f5,f10
	ctx.f0.f64 = f64(f32(ctx.f5.f64 - ctx.f10.f64));
	// fsubs f13,f3,f2
	ctx.f13.f64 = f64(f32(ctx.f3.f64 - ctx.f2.f64));
	// fmuls f12,f27,f1
	ctx.f12.f64 = f64(f32(ctx.f27.f64 * ctx.f1.f64));
	// fmadds f11,f26,f0,f12
	ctx.f11.f64 = f64(f32(std::fma(ctx.f26.f64, ctx.f0.f64, ctx.f12.f64)));
	// fmadds f10,f25,f13,f11
	ctx.f10.f64 = f64(f32(std::fma(ctx.f25.f64, ctx.f13.f64, ctx.f11.f64)));
	// fmuls f9,f27,f10
	ctx.f9.f64 = f64(f32(ctx.f27.f64 * ctx.f10.f64));
	// fmuls f8,f25,f10
	ctx.f8.f64 = f64(f32(ctx.f25.f64 * ctx.f10.f64));
	// fmuls f7,f26,f10
	ctx.f7.f64 = f64(f32(ctx.f26.f64 * ctx.f10.f64));
	// fsubs f6,f1,f9
	ctx.f6.f64 = f64(f32(ctx.f1.f64 - ctx.f9.f64));
	// stfs f6,144(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fsubs f5,f13,f8
	ctx.f5.f64 = f64(f32(ctx.f13.f64 - ctx.f8.f64));
	// stfs f5,148(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fsubs f4,f0,f7
	ctx.f4.f64 = f64(f32(ctx.f0.f64 - ctx.f7.f64));
	// stfs f4,152(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// bl 0x821a0028
	ctx.lr = 0x8212753C;
	sub_821A0028(ctx, base);
	// lfs f3,132(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 132);
	ctx.f3.f64 = f64(temp.f32);
	// lfs f2,84(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 84);
	ctx.f2.f64 = f64(temp.f32);
	// addi r11,r16,128
	ctx.r11.s64 = ctx.r16.s64 + 128;
	// fsubs f1,f3,f2
	ctx.f1.f64 = f64(f32(ctx.f3.f64 - ctx.f2.f64));
	// lfs f13,80(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 80);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,128(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 128);
	ctx.f0.f64 = f64(temp.f32);
	// fmr f8,f13
	ctx.f8.f64 = ctx.f13.f64;
	// fsubs f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// lfs f11,136(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 136);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,88(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 88);
	ctx.f10.f64 = f64(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = f64(f32(ctx.f11.f64 - ctx.f10.f64));
	// lfs f7,144(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,148(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f5,152(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f5.f64 = f64(temp.f32);
	// fmuls f4,f25,f1
	ctx.f4.f64 = f64(f32(ctx.f25.f64 * ctx.f1.f64));
	// fmadds f3,f27,f12,f4
	ctx.f3.f64 = f64(f32(std::fma(ctx.f27.f64, ctx.f12.f64, ctx.f4.f64)));
	// fmadds f2,f26,f9,f3
	ctx.f2.f64 = f64(f32(std::fma(ctx.f26.f64, ctx.f9.f64, ctx.f3.f64)));
	// fmuls f0,f25,f2
	ctx.f0.f64 = f64(f32(ctx.f25.f64 * ctx.f2.f64));
	// fmuls f13,f26,f2
	ctx.f13.f64 = f64(f32(ctx.f26.f64 * ctx.f2.f64));
	// fmuls f11,f27,f2
	ctx.f11.f64 = f64(f32(ctx.f27.f64 * ctx.f2.f64));
	// fsubs f10,f1,f0
	ctx.f10.f64 = f64(f32(ctx.f1.f64 - ctx.f0.f64));
	// fsubs f9,f9,f13
	ctx.f9.f64 = f64(f32(ctx.f9.f64 - ctx.f13.f64));
	// fsubs f4,f12,f11
	ctx.f4.f64 = f64(f32(ctx.f12.f64 - ctx.f11.f64));
	// fmuls f3,f10,f10
	ctx.f3.f64 = f64(f32(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f2,f9,f9,f3
	ctx.f2.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f3.f64)));
	// fmadds f1,f4,f4,f2
	ctx.f1.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f4.f64, ctx.f2.f64)));
	// fsqrts f12,f1
	ctx.f12.f64 = f64(f32(sqrt(ctx.f1.f64)));
	// fmadds f10,f12,f7,f8
	ctx.f10.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f7.f64, ctx.f8.f64)));
	// stfs f10,128(r16)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r16.u32 + 128, temp.u32);
	// lfs f9,84(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 84);
	ctx.f9.f64 = f64(temp.f32);
	// fmadds f8,f12,f6,f9
	ctx.f8.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f6.f64, ctx.f9.f64)));
	// stfs f8,132(r16)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r16.u32 + 132, temp.u32);
	// fadds f4,f11,f10
	ctx.f4.f64 = f64(f32(ctx.f11.f64 + ctx.f10.f64));
	// lfs f7,88(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 88);
	ctx.f7.f64 = f64(temp.f32);
	// fmadds f6,f12,f5,f7
	ctx.f6.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f5.f64, ctx.f7.f64)));
	// stfs f6,136(r16)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r16.u32 + 136, temp.u32);
	// fmr f5,f10
	ctx.f5.f64 = ctx.f10.f64;
	// stfs f4,128(r16)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r16.u32 + 128, temp.u32);
	// addi r9,r1,1264
	ctx.r9.s64 = ctx.r1.s64 + 1264;
	// lfs f3,132(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 132);
	ctx.f3.f64 = f64(temp.f32);
	// fadds f2,f3,f0
	ctx.f2.f64 = f64(f32(ctx.f3.f64 + ctx.f0.f64));
	// stfs f2,132(r16)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r16.u32 + 132, temp.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r11,r1,208
	ctx.r11.s64 = ctx.r1.s64 + 208;
	// stfs f4,208(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// stfs f2,212(r1)
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// stw r9,1248(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 1248, ctx.r9.u32);
	// addi r10,r1,784
	ctx.r10.s64 = ctx.r1.s64 + 784;
	// stfs f16,768(r1)
	temp.f32 = f32(ctx.f16.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 768, temp.u32);
	// addi r8,r1,752
	ctx.r8.s64 = ctx.r1.s64 + 752;
	// stfs f16,772(r1)
	temp.f32 = f32(ctx.f16.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 772, temp.u32);
	// stfs f28,1236(r1)
	temp.f32 = f32(ctx.f28.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 1236, temp.u32);
	// stw r23,1232(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 1232, ctx.r23.u32);
	// stw r26,1256(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 1256, ctx.r26.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r24,1252(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 1252, ctx.r24.u32);
	// addi r6,r1,1232
	ctx.r6.s64 = ctx.r1.s64 + 1232;
	// addi r5,r1,752
	ctx.r5.s64 = ctx.r1.s64 + 752;
	// fmr f9,f4
	ctx.f9.f64 = ctx.f4.f64;
	// addi r4,r1,784
	ctx.r4.s64 = ctx.r1.s64 + 784;
	// fmr f8,f2
	ctx.f8.f64 = ctx.f2.f64;
	// lfs f1,136(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 136);
	ctx.f1.f64 = f64(temp.f32);
	// fadds f0,f1,f13
	ctx.f0.f64 = f64(f32(ctx.f1.f64 + ctx.f13.f64));
	// stfs f0,136(r16)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r16.u32 + 136, temp.u32);
	// lfs f11,84(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 84);
	ctx.f11.f64 = f64(temp.f32);
	// lwz r9,320(r16)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r16.u32 + 320);
	// stfs f0,216(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// lvx128 v54,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v54,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v54.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f12,88(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 88);
	ctx.f12.f64 = f64(temp.f32);
	// fmr f10,f0
	ctx.f10.f64 = ctx.f0.f64;
	// lfs f13,80(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 80);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,112(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f12,120(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f11,116(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lvx128 v55,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// stvx128 v55,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v55.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r11,56(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 56);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82127684;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,1252(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1252);
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8212784c
	if (!ctx.cr6.gt) goto loc_8212784C;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
loc_82127698:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// blt cr6,0x821276a8
	if (ctx.cr6.lt) goto loc_821276A8;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821276e0
	if (ctx.cr6.lt) goto loc_821276E0;
loc_821276A8:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821276D4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821276e0
	if (ctx.cr6.eq) goto loc_821276E0;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_821276E0:
	// lwz r11,1248(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1248);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// lbz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 16);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821cd158
	ctx.lr = 0x82127700;
	sub_821CD158(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82127c34
	if (ctx.cr6.eq) goto loc_82127C34;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// bl 0x821e2550
	ctx.lr = 0x82127714;
	sub_821E2550(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82127734
	if (ctx.cr6.eq) goto loc_82127734;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// fmr f1,f29
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x821f0540
	ctx.lr = 0x8212772C;
	sub_821F0540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82127c34
	if (!ctx.cr6.eq) goto loc_82127C34;
loc_82127734:
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r11,r1,416
	ctx.r11.s64 = ctx.r1.s64 + 416;
loc_8212773C:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r30
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x82127c34
	if (ctx.cr6.eq) goto loc_82127C34;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpw cr6,r10,r19
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r19.s32, ctx.xer);
	// blt cr6,0x8212773c
	if (ctx.cr6.lt) goto loc_8212773C;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// blt cr6,0x8212776c
	if (ctx.cr6.lt) goto loc_8212776C;
	// lwz r11,1252(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1252);
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821277a4
	if (ctx.cr6.lt) goto loc_821277A4;
loc_8212776C:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82127798;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821277a4
	if (ctx.cr6.eq) goto loc_821277A4;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_821277A4:
	// rlwinm r11,r28,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,1248(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1248);
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// add r9,r28,r11
	ctx.r9.u64 = ctx.r28.u64 + ctx.r11.u64;
	// rlwinm r29,r9,4,0,27
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// add r30,r29,r10
	ctx.r30.u64 = ctx.r29.u64 + ctx.r10.u64;
	// blt cr6,0x821277cc
	if (ctx.cr6.lt) goto loc_821277CC;
	// lwz r11,1252(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1252);
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82127804
	if (ctx.cr6.lt) goto loc_82127804;
loc_821277CC:
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// li r8,21
	ctx.r8.s64 = 21;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,-27088(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -27088);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821277F8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82127804
	if (ctx.cr6.eq) goto loc_82127804;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_82127804:
	// lwz r11,1248(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1248);
	// lfs f0,0(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r8,364(r16)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// lfs f13,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lfs f12,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// addi r9,r16,128
	ctx.r9.s64 = ctx.r16.s64 + 128;
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// lfs f11,24(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 24);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,16(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,20(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f9.f64 = f64(temp.f32);
	// fmadds f8,f10,f11,f0
	ctx.f8.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f11.f64, ctx.f0.f64)));
	// lfs f7,24(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f7.f64 = f64(temp.f32);
	// fmadds f6,f9,f11,f13
	ctx.f6.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f11.f64, ctx.f13.f64)));
	// fmadds f5,f7,f11,f12
	ctx.f5.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f12.f64)));
	// stfs f8,128(r16)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r16.u32 + 128, temp.u32);
	// stfs f6,132(r16)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r16.u32 + 132, temp.u32);
	// stfs f5,136(r16)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r16.u32 + 136, temp.u32);
loc_8212784C:
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
	// bl 0x820e9798
	ctx.lr = 0x82127854;
	sub_820E9798(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82121488
	ctx.lr = 0x8212785C;
	sub_82121488(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82121488
	ctx.lr = 0x82127868;
	sub_82121488(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82121488
	ctx.lr = 0x82127874;
	sub_82121488(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82121488
	ctx.lr = 0x82127880;
	sub_82121488(ctx, base);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82121488
	ctx.lr = 0x8212788C;
	sub_82121488(ctx, base);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82121488
	ctx.lr = 0x82127898;
	sub_82121488(ctx, base);
	// lfs f0,56(r28)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 56);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,56(r18)
	temp.u32 = REX_LOAD_U32(ctx.r18.u32 + 56);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// lfs f11,60(r17)
	temp.u32 = REX_LOAD_U32(ctx.r17.u32 + 60);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,60(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 60);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,52(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 52);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,52(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 52);
	ctx.f8.f64 = f64(temp.f32);
	// fmadds f7,f10,f11,f12
	ctx.f7.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f11.f64, ctx.f12.f64)));
	// fmadds f6,f9,f8,f7
	ctx.f6.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f8.f64, ctx.f7.f64)));
	// fcmpu cr6,f6,f31
	ctx.cr6.Compare(ctx.f6.f64, ctx.f31.f64);
	// bge cr6,0x82127980
	if (!ctx.cr6.lt) goto loc_82127980;
	// lwz r11,256(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 256);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82127980
	if (!ctx.cr6.eq) goto loc_82127980;
	// lfs f0,80(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f13,88(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 88);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f12,f0,f14
	ctx.f12.f64 = f64(f32(ctx.f0.f64 - ctx.f14.f64));
	// fsubs f11,f13,f24
	ctx.f11.f64 = f64(f32(ctx.f13.f64 - ctx.f24.f64));
	// stfs f12,80(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f11,88(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r11,r16,80
	ctx.r11.s64 = ctx.r16.s64 + 80;
	// stfs f17,84(r1)
	temp.f32 = f32(ctx.f17.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r30,r16,128
	ctx.r30.s64 = ctx.r16.s64 + 128;
	// lfs f10,128(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 128);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,132(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 132);
	ctx.f9.f64 = f64(temp.f32);
	// fsubs f27,f10,f14
	ctx.f27.f64 = f64(f32(ctx.f10.f64 - ctx.f14.f64));
	// lfs f8,136(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 136);
	ctx.f8.f64 = f64(temp.f32);
	// fsubs f26,f9,f30
	ctx.f26.f64 = f64(f32(ctx.f9.f64 - ctx.f30.f64));
	// fsubs f25,f8,f24
	ctx.f25.f64 = f64(f32(ctx.f8.f64 - ctx.f24.f64));
	// bl 0x821a0028
	ctx.lr = 0x82127914;
	sub_821A0028(ctx, base);
	// lfs f13,80(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f6,f13,f27
	ctx.f6.f64 = f64(f32(ctx.f13.f64 * ctx.f27.f64));
	// lfs f12,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = f64(temp.f32);
	// fadds f7,f25,f27
	ctx.f7.f64 = f64(f32(ctx.f25.f64 + ctx.f27.f64));
	// lfs f11,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = f64(temp.f32);
	// fmadds f5,f12,f25,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f25.f64, ctx.f6.f64)));
	// fmadds f0,f7,f17,f26
	ctx.f0.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f17.f64, ctx.f26.f64)));
	// fmadds f2,f26,f11,f5
	ctx.f2.f64 = f64(f32(std::fma(ctx.f26.f64, ctx.f11.f64, ctx.f5.f64)));
	// fmuls f4,f0,f17
	ctx.f4.f64 = f64(f32(ctx.f0.f64 * ctx.f17.f64));
	// fadds f3,f0,f30
	ctx.f3.f64 = f64(f32(ctx.f0.f64 + ctx.f30.f64));
	// stfs f3,132(r16)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r16.u32 + 132, temp.u32);
	// fmuls f13,f13,f2
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f2.f64));
	// fadds f1,f14,f4
	ctx.f1.f64 = f64(f32(ctx.f14.f64 + ctx.f4.f64));
	// stfs f1,128(r16)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r16.u32 + 128, temp.u32);
	// fadds f0,f4,f24
	ctx.f0.f64 = f64(f32(ctx.f4.f64 + ctx.f24.f64));
	// stfs f0,136(r16)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r16.u32 + 136, temp.u32);
	// fmuls f11,f2,f11
	ctx.f11.f64 = f64(f32(ctx.f2.f64 * ctx.f11.f64));
	// fmuls f10,f12,f2
	ctx.f10.f64 = f64(f32(ctx.f12.f64 * ctx.f2.f64));
	// fadds f8,f13,f1
	ctx.f8.f64 = f64(f32(ctx.f13.f64 + ctx.f1.f64));
	// stfs f8,128(r16)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r16.u32 + 128, temp.u32);
	// fmr f9,f1
	ctx.f9.f64 = ctx.f1.f64;
	// lfs f7,132(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 132);
	ctx.f7.f64 = f64(temp.f32);
	// fadds f6,f7,f11
	ctx.f6.f64 = f64(f32(ctx.f7.f64 + ctx.f11.f64));
	// stfs f6,132(r16)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r16.u32 + 132, temp.u32);
	// lfs f5,136(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 136);
	ctx.f5.f64 = f64(temp.f32);
	// fadds f4,f5,f10
	ctx.f4.f64 = f64(f32(ctx.f5.f64 + ctx.f10.f64));
	// stfs f4,136(r16)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r16.u32 + 136, temp.u32);
loc_82127980:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// addi r11,r1,304
	ctx.r11.s64 = ctx.r1.s64 + 304;
	// addi r10,r1,480
	ctx.r10.s64 = ctx.r1.s64 + 480;
	// addi r9,r1,308
	ctx.r9.s64 = ctx.r1.s64 + 308;
	// bne 0x8212748c
	if (!ctx.cr0.eq) goto loc_8212748C;
loc_82127998:
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x820e9798
	ctx.lr = 0x821279A0;
	sub_820E9798(ctx, base);
	// lfs f22,292(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 292);
	ctx.f22.f64 = f64(temp.f32);
	// lfs f21,240(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f21.f64 = f64(temp.f32);
	// li r21,0
	ctx.r21.s64 = 0;
loc_821279AC:
	// lbz r11,317(r16)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r16.u32 + 317);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r11,r19
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r19.s32, ctx.xer);
	// beq cr6,0x82127a70
	if (ctx.cr6.eq) goto loc_82127A70;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82127a70
	if (!ctx.cr6.gt) goto loc_82127A70;
	// addi r8,r1,249
	ctx.r8.s64 = ctx.r1.s64 + 249;
	// addi r7,r16,240
	ctx.r7.s64 = ctx.r16.s64 + 240;
	// addi r10,r16,160
	ctx.r10.s64 = ctx.r16.s64 + 160;
loc_821279D4:
	// lbz r6,-1(r8)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r8.u32 + -1);
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x82127a50
	if (!ctx.cr6.eq) goto loc_82127A50;
	// lbz r11,317(r16)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r16.u32 + 317);
	// addi r5,r1,248
	ctx.r5.s64 = ctx.r1.s64 + 248;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// rlwinm r6,r11,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r4,r11,r6
	ctx.r4.u64 = ctx.r11.u64 + ctx.r6.u64;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r16
	ctx.r11.u64 = ctx.r11.u64 + ctx.r16.u64;
	// addi r6,r11,140
	ctx.r6.s64 = ctx.r11.s64 + 140;
	// lfs f0,140(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 140);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,-20(r10)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + -20, temp.u32);
	// lfs f13,144(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,-16(r10)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + -16, temp.u32);
	// lfs f12,148(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 148);
	ctx.f12.f64 = f64(temp.f32);
	// stfsu f12,-12(r10)
	ea = -12 + ctx.r10.u32;
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// lbz r3,317(r16)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r16.u32 + 317);
	// extsb r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	// addi r11,r11,59
	ctx.r11.s64 = ctx.r11.s64 + 59;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r6,r16
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r16.u32);
	// stwu r4,-4(r7)
	ea = -4 + ctx.r7.u32;
	REX_STORE_U32(ea, ctx.r4.u32);
	ctx.r7.u32 = ea;
	// lbz r3,317(r16)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r16.u32 + 317);
	// extsb r6,r3
	ctx.r6.s64 = ctx.r3.s8;
	// addi r4,r3,-1
	ctx.r4.s64 = ctx.r3.s64 + -1;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r4,317(r16)
	REX_STORE_U8(ctx.r16.u32 + 317, ctx.r4.u8);
	// lbzx r3,r6,r5
	ctx.r3.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r5.u32);
	// stbu r3,-1(r8)
	ea = -1 + ctx.r8.u32;
	REX_STORE_U8(ea, ctx.r3.u8);
	ctx.r8.u32 = ea;
loc_82127A50:
	// lbz r11,317(r16)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r16.u32 + 317);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// extsb r6,r11
	ctx.r6.s64 = ctx.r11.s8;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpw cr6,r9,r6
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x821279d4
	if (ctx.cr6.lt) goto loc_821279D4;
loc_82127A70:
	// addi r3,r1,1648
	ctx.r3.s64 = ctx.r1.s64 + 1648;
loc_82127A74:
	// bl 0x820e9798
	ctx.lr = 0x82127A78;
	sub_820E9798(ctx, base);
	// lbz r11,316(r16)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r16.u32 + 316);
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// addic. r30,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r30.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// blt 0x82127b08
	if (ctx.cr0.lt) goto loc_82127B08;
	// addi r10,r30,81
	ctx.r10.s64 = ctx.r30.s64 + 81;
	// addi r11,r1,232
	ctx.r11.s64 = ctx.r1.s64 + 232;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r29,r30,r11
	ctx.r29.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r31,r10,r16
	ctx.r31.u64 = ctx.r10.u64 + ctx.r16.u64;
loc_82127A9C:
	// lbz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82127af8
	if (!ctx.cr6.eq) goto loc_82127AF8;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82127af8
	if (ctx.cr6.eq) goto loc_82127AF8;
	// lis r4,-20675
	ctx.r4.s64 = -1354956800;
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,23006
	ctx.r4.u64 = ctx.r4.u64 | 23006;
	// bl 0x821e2680
	ctx.lr = 0x82127AC8;
	sub_821E2680(ctx, base);
	// lbz r11,316(r16)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r16.u32 + 316);
	// li r5,0
	ctx.r5.s64 = 0;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r10,r11,80
	ctx.r10.s64 = ctx.r11.s64 + 80;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r9,r16
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r16.u32);
	// stw r3,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// bl 0x821fdee8
	ctx.lr = 0x82127AEC;
	sub_821FDEE8(ctx, base);
	// lbz r11,316(r16)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r16.u32 + 316);
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// stb r7,316(r16)
	REX_STORE_U8(ctx.r16.u32 + 316, ctx.r7.u8);
loc_82127AF8:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,-4
	ctx.r31.s64 = ctx.r31.s64 + -4;
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// bge 0x82127a9c
	if (!ctx.cr0.lt) goto loc_82127A9C;
loc_82127B08:
	// lwz r11,364(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// lfs f0,128(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 128);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f10,116(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 116);
	ctx.f10.f64 = f64(temp.f32);
	// addi r31,r16,116
	ctx.r31.s64 = ctx.r16.s64 + 116;
	// fsubs f13,f0,f10
	ctx.f13.f64 = f64(f32(ctx.f0.f64 - ctx.f10.f64));
	// lfs f12,132(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 132);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,136(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 136);
	ctx.f11.f64 = f64(temp.f32);
	// addi r29,r16,128
	ctx.r29.s64 = ctx.r16.s64 + 128;
	// lfs f9,120(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 120);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,36(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f8.f64 = f64(temp.f32);
	// fsubs f12,f12,f9
	ctx.f12.f64 = f64(f32(ctx.f12.f64 - ctx.f9.f64));
	// fdivs f0,f23,f8
	ctx.f0.f64 = f64(f32(ctx.f23.f64 / ctx.f8.f64));
	// lfs f7,124(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 124);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f11,f11,f7
	ctx.f11.f64 = f64(f32(ctx.f11.f64 - ctx.f7.f64));
	// fcmpu cr6,f0,f21
	ctx.cr6.Compare(ctx.f0.f64, ctx.f21.f64);
	// blt cr6,0x82127b4c
	if (ctx.cr6.lt) goto loc_82127B4C;
	// fmr f0,f21
	ctx.f0.f64 = ctx.f21.f64;
loc_82127B4C:
	// lfs f10,0(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmadds f9,f13,f0,f10
	ctx.f9.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f0.f64, ctx.f10.f64)));
	// stfs f9,0(r31)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// lfs f8,4(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f8.f64 = f64(temp.f32);
	// fmadds f7,f12,f0,f8
	ctx.f7.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f0.f64, ctx.f8.f64)));
	// stfs f7,4(r31)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lfs f6,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f6.f64 = f64(temp.f32);
	// fmadds f5,f11,f0,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f0.f64, ctx.f6.f64)));
	// stfs f5,8(r31)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// bl 0x82128598
	ctx.lr = 0x82127B80;
	sub_82128598(ctx, base);
	// lwz r11,8(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 8);
	// lfs f4,80(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 80);
	ctx.f4.f64 = f64(temp.f32);
	// addi r30,r16,80
	ctx.r30.s64 = ctx.r16.s64 + 80;
	// addi r28,r16,360
	ctx.r28.s64 = ctx.r16.s64 + 360;
	// stfs f4,4(r11)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f3,84(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 84);
	ctx.f3.f64 = f64(temp.f32);
	// stfs f3,8(r11)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lfs f2,88(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 88);
	ctx.f2.f64 = f64(temp.f32);
	// stfs f2,12(r11)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lwz r11,8(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 8);
	// lfs f1,0(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f1.f64 = f64(temp.f32);
	// stfs f1,16(r11)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// lfs f0,4(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,20(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// lfs f13,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,24(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// lwz r11,360(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 360);
	// lfs f10,8(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f10.f64 = f64(temp.f32);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// lfs f9,88(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 88);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f8.f64 = f64(temp.f32);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// lfs f7,80(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 80);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f12,4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,84(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 84);
	ctx.f11.f64 = f64(temp.f32);
	// fsubs f31,f12,f11
	ctx.f31.f64 = f64(f32(ctx.f12.f64 - ctx.f11.f64));
	// fsubs f30,f8,f7
	ctx.f30.f64 = f64(f32(ctx.f8.f64 - ctx.f7.f64));
	// fsubs f29,f10,f9
	ctx.f29.f64 = f64(f32(ctx.f10.f64 - ctx.f9.f64));
	// bne cr6,0x82127c90
	if (!ctx.cr6.eq) goto loc_82127C90;
	// fmuls f0,f30,f30
	ctx.f0.f64 = f64(f32(ctx.f30.f64 * ctx.f30.f64));
	// fmuls f12,f29,f29
	ctx.f12.f64 = f64(f32(ctx.f29.f64 * ctx.f29.f64));
	// fmr f13,f31
	ctx.f13.f64 = ctx.f31.f64;
	// fmadds f11,f31,f31,f0
	ctx.f11.f64 = f64(f32(std::fma(ctx.f31.f64, ctx.f31.f64, ctx.f0.f64)));
	// fadds f10,f0,f12
	ctx.f10.f64 = f64(f32(ctx.f0.f64 + ctx.f12.f64));
	// fmr f31,f17
	ctx.f31.f64 = ctx.f17.f64;
	// fadds f9,f11,f12
	ctx.f9.f64 = f64(f32(ctx.f11.f64 + ctx.f12.f64));
	// fsqrts f0,f10
	ctx.f0.f64 = f64(f32(sqrt(ctx.f10.f64)));
	// fsqrts f8,f9
	ctx.f8.f64 = f64(f32(sqrt(ctx.f9.f64)));
	// stfs f8,268(r16)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r16.u32 + 268, temp.u32);
	// fcmpu cr6,f0,f17
	ctx.cr6.Compare(ctx.f0.f64, ctx.f17.f64);
	// ble cr6,0x82127c4c
	if (!ctx.cr6.gt) goto loc_82127C4C;
	// fdivs f1,f13,f0
	ctx.f1.f64 = f64(f32(ctx.f13.f64 / ctx.f0.f64));
	// bl 0x8245d530
	ctx.lr = 0x82127C2C;
	sub_8245D530(ctx, base);
	// frsp f0,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f1.f64));
	// b 0x82127c50
	goto loc_82127C50;
loc_82127C34:
	// lwz r11,1252(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 1252);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82127698
	if (ctx.cr6.lt) goto loc_82127698;
	// b 0x8212784c
	goto loc_8212784C;
loc_82127C4C:
	// fmr f0,f17
	ctx.f0.f64 = ctx.f17.f64;
loc_82127C50:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// stfs f0,280(r16)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r16.u32 + 280, temp.u32);
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82127de4
	if (!ctx.cr6.eq) goto loc_82127DE4;
	// lwz r11,364(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// lfs f0,268(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 268);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,40(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f13,f13,f23
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f23.f64));
	// lfs f12,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// fadds f11,f0,f13
	ctx.f11.f64 = f64(f32(ctx.f0.f64 + ctx.f13.f64));
	// fcmpu cr6,f12,f11
	ctx.cr6.Compare(ctx.f12.f64, ctx.f11.f64);
	// blt cr6,0x82127c88
	if (ctx.cr6.lt) goto loc_82127C88;
	// fadds f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 + ctx.f13.f64));
loc_82127C88:
	// stfs f12,268(r16)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r16.u32 + 268, temp.u32);
	// b 0x82127de4
	goto loc_82127DE4;
loc_82127C90:
	// lfs f0,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lfs f13,4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,8(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f26,264(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 264);
	ctx.f26.f64 = f64(temp.f32);
	// lfs f27,268(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 268);
	ctx.f27.f64 = f64(temp.f32);
	// fsubs f11,f0,f26
	ctx.f11.f64 = f64(f32(ctx.f0.f64 - ctx.f26.f64));
	// lfs f28,272(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 272);
	ctx.f28.f64 = f64(temp.f32);
	// fsubs f10,f13,f27
	ctx.f10.f64 = f64(f32(ctx.f13.f64 - ctx.f27.f64));
	// fsubs f9,f12,f28
	ctx.f9.f64 = f64(f32(ctx.f12.f64 - ctx.f28.f64));
	// stfs f11,144(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f10,148(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f9,152(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// bl 0x821a0028
	ctx.lr = 0x82127CC8;
	sub_821A0028(ctx, base);
	// lwz r11,12(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 12);
	// lis r10,-30945
	ctx.r10.s64 = -2028011520;
	// ori r9,r10,30477
	ctx.r9.u64 = ctx.r10.u64 | 30477;
	// lwz r8,104(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 104);
	// cmplw cr6,r8,r9
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x82127cec
	if (!ctx.cr6.eq) goto loc_82127CEC;
	// lfs f0,268(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 268);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.Compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x82127d18
	if (!ctx.cr6.lt) goto loc_82127D18;
loc_82127CEC:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82127d08
	if (!ctx.cr6.eq) goto loc_82127D08;
	// lfs f0,268(r16)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 268);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f1
	ctx.cr6.Compare(ctx.f0.f64, ctx.f1.f64);
	// ble cr6,0x82127d18
	if (!ctx.cr6.gt) goto loc_82127D18;
loc_82127D08:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,6168(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6168);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.Compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x82127d3c
	if (!ctx.cr6.lt) goto loc_82127D3C;
loc_82127D18:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r10,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// lwz r9,364(r16)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r16.u32 + 364);
	// lfs f0,276(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 276);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,268(r16)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r16.u32 + 268, temp.u32);
	// stfs f0,280(r16)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r16.u32 + 280, temp.u32);
	// b 0x82127d40
	goto loc_82127D40;
loc_82127D3C:
	// stfs f1,268(r16)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r16.u32 + 268, temp.u32);
loc_82127D40:
	// lfs f13,308(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 308);
	ctx.f13.f64 = f64(temp.f32);
	// fmr f0,f21
	ctx.f0.f64 = ctx.f21.f64;
	// fsubs f12,f27,f13
	ctx.f12.f64 = f64(f32(ctx.f27.f64 - ctx.f13.f64));
	// lfs f11,312(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 312);
	ctx.f11.f64 = f64(temp.f32);
	// fsubs f10,f28,f11
	ctx.f10.f64 = f64(f32(ctx.f28.f64 - ctx.f11.f64));
	// lfs f9,304(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 304);
	ctx.f9.f64 = f64(temp.f32);
	// fsubs f8,f26,f9
	ctx.f8.f64 = f64(f32(ctx.f26.f64 - ctx.f9.f64));
	// fmuls f7,f12,f12
	ctx.f7.f64 = f64(f32(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f6,f10,f10,f7
	ctx.f6.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f7.f64)));
	// fmadds f5,f8,f8,f6
	ctx.f5.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f6.f64)));
	// fsqrts f13,f5
	ctx.f13.f64 = f64(f32(sqrt(ctx.f5.f64)));
	// fcmpu cr6,f13,f17
	ctx.cr6.Compare(ctx.f13.f64, ctx.f17.f64);
	// beq cr6,0x82127d98
	if (ctx.cr6.eq) goto loc_82127D98;
	// fsubs f0,f13,f1
	ctx.f0.f64 = f64(f32(ctx.f13.f64 - ctx.f1.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 / ctx.f13.f64));
	// fcmpu cr6,f0,f21
	ctx.cr6.Compare(ctx.f0.f64, ctx.f21.f64);
	// bge cr6,0x82127d94
	if (!ctx.cr6.lt) goto loc_82127D94;
	// fcmpu cr6,f0,f17
	ctx.cr6.Compare(ctx.f0.f64, ctx.f17.f64);
	// bge cr6,0x82127d98
	if (!ctx.cr6.lt) goto loc_82127D98;
	// fmr f0,f17
	ctx.f0.f64 = ctx.f17.f64;
	// b 0x82127d98
	goto loc_82127D98;
loc_82127D94:
	// fmr f0,f21
	ctx.f0.f64 = ctx.f21.f64;
loc_82127D98:
	// lfs f12,292(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 292);
	ctx.f12.f64 = f64(temp.f32);
	// addi r11,r16,292
	ctx.r11.s64 = ctx.r16.s64 + 292;
	// lfs f13,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// fmr f10,f12
	ctx.f10.f64 = ctx.f12.f64;
	// fsubs f11,f13,f12
	ctx.f11.f64 = f64(f32(ctx.f13.f64 - ctx.f12.f64));
	// lfs f9,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,296(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 296);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f6,f9,f8
	ctx.f6.f64 = f64(f32(ctx.f9.f64 - ctx.f8.f64));
	// lfs f5,300(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 300);
	ctx.f5.f64 = f64(temp.f32);
	// fsubs f4,f7,f5
	ctx.f4.f64 = f64(f32(ctx.f7.f64 - ctx.f5.f64));
	// fmadds f3,f11,f0,f12
	ctx.f3.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f0.f64, ctx.f12.f64)));
	// stfs f3,0(r30)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f2,296(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 296);
	ctx.f2.f64 = f64(temp.f32);
	// fmadds f1,f6,f0,f2
	ctx.f1.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f0.f64, ctx.f2.f64)));
	// stfs f1,4(r30)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f13,300(r16)
	temp.u32 = REX_LOAD_U32(ctx.r16.u32 + 300);
	ctx.f13.f64 = f64(temp.f32);
	// fmadds f12,f4,f0,f13
	ctx.f12.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f0.f64, ctx.f13.f64)));
	// stfs f12,8(r30)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r30.u32 + 8, temp.u32);
loc_82127DE4:
	// lfs f0,0(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lfs f13,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,4(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// lfs f10,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f9.f64 = f64(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = f64(f32(ctx.f12.f64 - ctx.f10.f64));
	// lfs f7,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f6,f9,f7
	ctx.f6.f64 = f64(f32(ctx.f9.f64 - ctx.f7.f64));
	// stfs f11,176(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f8,180(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f6,184(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// bl 0x821a0028
	ctx.lr = 0x82127E1C;
	sub_821A0028(ctx, base);
	// lfs f0,176(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f11,f0,f17
	ctx.f11.f64 = f64(f32(ctx.f0.f64 * ctx.f17.f64));
	// lfs f13,184(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,180(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f12.f64 = f64(temp.f32);
	// fmuls f10,f13,f17
	ctx.f10.f64 = f64(f32(ctx.f13.f64 * ctx.f17.f64));
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// fadds f5,f12,f11
	ctx.f5.f64 = f64(f32(ctx.f12.f64 + ctx.f11.f64));
	// fadds f4,f5,f10
	ctx.f4.f64 = f64(f32(ctx.f5.f64 + ctx.f10.f64));
	// fabs f3,f4
	ctx.f3.u64 = ctx.f4.u64 & ~0x8000000000000000;
	// fcmpu cr6,f3,f15
	ctx.cr6.Compare(ctx.f3.f64, ctx.f15.f64);
	// bge cr6,0x82127ea8
	if (!ctx.cr6.lt) goto loc_82127EA8;
	// fmuls f12,f12,f17
	ctx.f12.f64 = f64(f32(ctx.f12.f64 * ctx.f17.f64));
	// fsubs f11,f11,f10
	ctx.f11.f64 = f64(f32(ctx.f11.f64 - ctx.f10.f64));
	// stfs f11,164(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fsubs f10,f13,f12
	ctx.f10.f64 = f64(f32(ctx.f13.f64 - ctx.f12.f64));
	// stfs f10,160(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fsubs f9,f12,f0
	ctx.f9.f64 = f64(f32(ctx.f12.f64 - ctx.f0.f64));
	// stfs f9,168(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// bl 0x821a0028
	ctx.lr = 0x82127E68;
	sub_821A0028(ctx, base);
	// lfs f0,164(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,184(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,168(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f12.f64 = f64(temp.f32);
	// fmuls f8,f0,f13
	ctx.f8.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// lfs f11,176(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,160(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f10.f64 = f64(temp.f32);
	// fmuls f7,f12,f11
	ctx.f7.f64 = f64(f32(ctx.f12.f64 * ctx.f11.f64));
	// lfs f9,180(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f6,f10,f9
	ctx.f6.f64 = f64(f32(ctx.f10.f64 * ctx.f9.f64));
	// fmsubs f5,f12,f9,f8
	ctx.f5.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f9.f64, -ctx.f8.f64)));
	// stfs f5,192(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// fmsubs f4,f10,f13,f7
	ctx.f4.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f13.f64, -ctx.f7.f64)));
	// stfs f4,196(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fmsubs f3,f0,f11,f6
	ctx.f3.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f11.f64, -ctx.f6.f64)));
	// stfs f3,200(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// b 0x82127f18
	goto loc_82127F18;
loc_82127EA8:
	// fmuls f11,f30,f22
	ctx.f11.f64 = f64(f32(ctx.f30.f64 * ctx.f22.f64));
	// fmuls f10,f31,f22
	ctx.f10.f64 = f64(f32(ctx.f31.f64 * ctx.f22.f64));
	// fmuls f9,f29,f22
	ctx.f9.f64 = f64(f32(ctx.f29.f64 * ctx.f22.f64));
	// fmuls f8,f13,f11
	ctx.f8.f64 = f64(f32(ctx.f13.f64 * ctx.f11.f64));
	// fmuls f7,f10,f0
	ctx.f7.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fmuls f6,f9,f12
	ctx.f6.f64 = f64(f32(ctx.f9.f64 * ctx.f12.f64));
	// fmsubs f5,f9,f0,f8
	ctx.f5.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f0.f64, -ctx.f8.f64)));
	// stfs f5,164(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fmsubs f4,f12,f11,f7
	ctx.f4.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f11.f64, -ctx.f7.f64)));
	// stfs f4,168(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fmsubs f3,f13,f10,f6
	ctx.f3.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f10.f64, -ctx.f6.f64)));
	// stfs f3,160(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// bl 0x821a0028
	ctx.lr = 0x82127EDC;
	sub_821A0028(ctx, base);
	// lfs f0,164(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,184(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,168(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f12.f64 = f64(temp.f32);
	// fmuls f2,f0,f13
	ctx.f2.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// lfs f11,176(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,160(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f10.f64 = f64(temp.f32);
	// fmuls f1,f12,f11
	ctx.f1.f64 = f64(f32(ctx.f12.f64 * ctx.f11.f64));
	// lfs f9,180(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f8,f10,f9
	ctx.f8.f64 = f64(f32(ctx.f10.f64 * ctx.f9.f64));
	// fmsubs f7,f12,f9,f2
	ctx.f7.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f9.f64, -ctx.f2.f64)));
	// stfs f7,192(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// fmsubs f6,f10,f13,f1
	ctx.f6.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f13.f64, -ctx.f1.f64)));
	// stfs f6,196(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fmsubs f5,f0,f11,f8
	ctx.f5.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f11.f64, -ctx.f8.f64)));
	// stfs f5,200(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 200, temp.u32);
loc_82127F18:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821a0028
	ctx.lr = 0x82127F20;
	sub_821A0028(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// fmr f1,f23
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f23.f64;
	// bl 0x82128598
	ctx.lr = 0x82127F30;
	sub_82128598(ctx, base);
	// lwz r11,8(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 8);
	// lfs f0,160(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,128(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 128, temp.u32);
	// lfs f13,164(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,132(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + 132, temp.u32);
	// lfs f12,168(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,136(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 136, temp.u32);
	// stfs f17,140(r11)
	temp.f32 = f32(ctx.f17.f64);
	REX_STORE_U32(ctx.r11.u32 + 140, temp.u32);
	// lwz r11,8(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 8);
	// lfs f11,192(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f11.f64 = f64(temp.f32);
	// stfs f11,144(r11)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// lfs f10,196(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f10.f64 = f64(temp.f32);
	// stfs f10,148(r11)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r11.u32 + 148, temp.u32);
	// lfs f9,200(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f17,156(r11)
	temp.f32 = f32(ctx.f17.f64);
	REX_STORE_U32(ctx.r11.u32 + 156, temp.u32);
	// stfs f9,152(r11)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r11.u32 + 152, temp.u32);
	// lwz r11,8(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 8);
	// lfs f8,176(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f8.f64 = f64(temp.f32);
	// stfs f8,160(r11)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r11.u32 + 160, temp.u32);
	// lfs f7,180(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f7.f64 = f64(temp.f32);
	// stfs f7,164(r11)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r11.u32 + 164, temp.u32);
	// lfs f6,184(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f6.f64 = f64(temp.f32);
	// stfs f17,172(r11)
	temp.f32 = f32(ctx.f17.f64);
	REX_STORE_U32(ctx.r11.u32 + 172, temp.u32);
	// stfs f6,168(r11)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r11.u32 + 168, temp.u32);
	// lwz r11,8(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 8);
	// lfs f5,0(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f5.f64 = f64(temp.f32);
	// stfs f5,176(r11)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r11.u32 + 176, temp.u32);
	// lfs f4,4(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f4.f64 = f64(temp.f32);
	// stfs f4,180(r11)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r11.u32 + 180, temp.u32);
	// lfs f3,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f3.f64 = f64(temp.f32);
	// stfs f3,184(r11)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r11.u32 + 184, temp.u32);
	// stfs f21,188(r11)
	temp.f32 = f32(ctx.f21.f64);
	REX_STORE_U32(ctx.r11.u32 + 188, temp.u32);
loc_82127FB0:
	// addi r1,r1,3456
	ctx.r1.s64 = ctx.r1.s64 + 3456;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x8245d31c
	ctx.lr = 0x82127FBC;
	__restfpr_14(ctx, base);
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82264070) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf64
	ctx.lr = 0x82264078;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,16
	ctx.r29.s64 = 16;
	// lvx128 v0,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r30,32
	ctx.r30.s64 = 32;
	// li r31,48
	ctx.r31.s64 = 48;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// lvx128 v13,r5,r29
	ea = (ctx.r5.u32 + ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// lvx128 v12,r5,r30
	ea = (ctx.r5.u32 + ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v11,r5,r31
	ea = (ctx.r5.u32 + ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stvx128 v11,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f1,16704(r7)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 16704);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x82263780
	ctx.lr = 0x822640D0;
	sub_82263780(ctx, base);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lvx128 v7,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lvx128 v0,r27,r29
	ea = (ctx.r27.u32 + ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lvx128 v13,r27,r30
	ea = (ctx.r27.u32 + ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v30,r27,r31
	ea = (ctx.r27.u32 + ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v10,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v29,v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v29.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xFF));
	// lvx128 v12,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v11,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v28,v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v28.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xFF));
	// lvx128 v9,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v27,v11,0
	simde_mm_store_si128((simde__m128i*)ctx.v27.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0xFF));
	// vspltw v5,v10,1
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xAA));
	// vmulfp128 v4,v29,v7
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v4.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v29.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vspltw v26,v9,0
	simde_mm_store_si128((simde__m128i*)ctx.v26.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0xFF));
	// vspltw v8,v10,2
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0x55));
	// vmulfp128 v2,v28,v7
	simde_mm_store_ps(ctx.v2.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v28.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vspltw v3,v12,1
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xAA));
	// vmulfp128 v31,v27,v7
	simde_mm_store_ps(ctx.v31.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vspltw v10,v12,2
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0x55));
	// vspltw v6,v9,1
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0xAA));
	// vmulfp128 v7,v26,v7
	simde_mm_store_ps(ctx.v7.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v26.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vspltw v12,v9,2
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0x55));
	// vspltw v1,v11,1
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0xAA));
	// vspltw v11,v11,2
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0x55));
	// vmaddfp v9,v5,v0,v4
	simde_mm_store_ps(ctx.v9.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v4.f32)));
	// vmaddfp v4,v3,v0,v2
	simde_mm_store_ps(ctx.v4.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v2.f32)));
	// vmaddfp v5,v1,v0,v31
	simde_mm_store_ps(ctx.v5.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v31.f32)));
	// vmaddfp v0,v6,v0,v7
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v7.f32)));
	// vmaddfp v9,v8,v13,v9
	simde_mm_store_ps(ctx.v9.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v9.f32)));
	// vmaddfp v10,v10,v13,v4
	simde_mm_store_ps(ctx.v10.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v4.f32)));
	// vmaddfp v11,v11,v13,v5
	simde_mm_store_ps(ctx.v11.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v5.f32)));
	// vmaddfp v0,v12,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vaddfp v25,v9,v30
	simde_mm_store_ps(ctx.v25.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v30.f32)));
	// stvx128 v10,r28,r29
	ea = (ctx.r28.u32 + ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v11,r28,r30
	ea = (ctx.r28.u32 + ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v25,r28,r31
	ea = (ctx.r28.u32 + ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82276808) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x82276810;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r31,r3,12
	ctx.r31.s64 = ctx.r3.s64 + 12;
	// li r29,3
	ctx.r29.s64 = 3;
loc_82276824:
	// lhz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r31.u32 + 0);
	// cmplwi cr6,r4,65535
	ctx.cr6.Compare<u32>(ctx.r4.u32, 65535, ctx.xer);
	// beq cr6,0x82276848
	if (ctx.cr6.eq) goto loc_82276848;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82276848;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82276848:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// bne 0x82276824
	if (!ctx.cr0.eq) goto loc_82276824;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82276874
	if (ctx.cr6.eq) goto loc_82276874;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82276874;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82276874:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82279B80) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32216
	ctx.r11.s64 = -2111307776;
	// lis r10,-32216
	ctx.r10.s64 = -2111307776;
	// lis r9,-32216
	ctx.r9.s64 = -2111307776;
	// lis r8,-32216
	ctx.r8.s64 = -2111307776;
	// addi r7,r11,-28168
	ctx.r7.s64 = ctx.r11.s64 + -28168;
	// addi r6,r10,-25248
	ctx.r6.s64 = ctx.r10.s64 + -25248;
	// addi r5,r9,-24304
	ctx.r5.s64 = ctx.r9.s64 + -24304;
	// stw r7,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// addi r4,r8,-25520
	ctx.r4.s64 = ctx.r8.s64 + -25520;
	// stw r6,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r5,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r5.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r4,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r4.u32);
	// stb r11,96(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r31,97(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 97, ctx.r31.u8);
	// li r5,5
	ctx.r5.s64 = 5;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8226fb00
	ctx.lr = 0x82279BE8;
	sub_8226FB00(ctx, base);
	// lis r10,-32216
	ctx.r10.s64 = -2111307776;
	// lis r9,-32216
	ctx.r9.s64 = -2111307776;
	// stb r31,128(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 128, ctx.r31.u8);
	// lis r8,-32216
	ctx.r8.s64 = -2111307776;
	// stb r31,129(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 129, ctx.r31.u8);
	// lis r7,-32214
	ctx.r7.s64 = -2111176704;
	// addi r6,r10,-28384
	ctx.r6.s64 = ctx.r10.s64 + -28384;
	// addi r5,r9,-28056
	ctx.r5.s64 = ctx.r9.s64 + -28056;
	// addi r4,r8,-26424
	ctx.r4.s64 = ctx.r8.s64 + -26424;
	// stw r6,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r6.u32);
	// addi r3,r7,-19088
	ctx.r3.s64 = ctx.r7.s64 + -19088;
	// stw r5,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r5.u32);
	// stw r4,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r4.u32);
	// li r6,5
	ctx.r6.s64 = 5;
	// stw r3,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r3.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8226fb00
	ctx.lr = 0x82279C34;
	sub_8226FB00(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

DEFINE_REX_FUNC(sub_8227D920) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf58
	ctx.lr = 0x8227D928;
	__savegprlr_24(ctx, base);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82249350
	ctx.lr = 0x8227D940;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8227D958;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// li r8,16
	ctx.r8.s64 = 16;
	// addi r7,r9,16916
	ctx.r7.s64 = ctx.r9.s64 + 16916;
	// li r6,1
	ctx.r6.s64 = 1;
	// sth r8,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r8.u16);
	// stw r28,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// sth r6,6(r31)
	REX_STORE_U16(ctx.r31.u32 + 6, ctx.r6.u16);
	// stw r7,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r7.u32);
	// lwz r27,0(r26)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r25,8(r26)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r24,20(r27)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r27.u32 + 20);
	// bl 0x8227e228
	ctx.lr = 0x8227D994;
	sub_8227E228(ctx, base);
	// addi r5,r27,48
	ctx.r5.s64 = ctx.r27.s64 + 48;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8224bd80
	ctx.lr = 0x8227D9A4;
	sub_8224BD80(ctx, base);
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r9,20(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// stw r26,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r26.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// stw r5,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r5.u32);
	// addi r9,r10,1440
	ctx.r9.s64 = ctx.r10.s64 + 1440;
	// stw r24,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r24.u32);
	// stw r4,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// lwz r11,12(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 12);
	// lwz r8,12(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// bne cr6,0x8227d9e0
	if (!ctx.cr6.eq) goto loc_8227D9E0;
	// addi r9,r10,416
	ctx.r9.s64 = ctx.r10.s64 + 416;
loc_8227D9E0:
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbzx r11,r11,r8
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// rotlwi r9,r11,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r7,2464(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 2464);
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x8227DA18;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r3,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x8245cfa8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82282348) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf54
	ctx.lr = 0x82282350;
	__savegprlr_23(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// lis r25,-32768
	ctx.r25.s64 = -2147483648;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r3,84
	ctx.r30.s64 = ctx.r3.s64 + 84;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// mr r24,r25
	ctx.r24.u64 = ctx.r25.u64;
	// bl 0x82249350
	ctx.lr = 0x82282370;
	sub_82249350(ctx, base);
	// lwz r11,88(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822823ac
	if (!ctx.cr6.gt) goto loc_822823AC;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8228239C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// srawi r7,r8,4
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xF) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 4;
	// addze r24,r7
	temp.s64 = ctx.r7.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r24.s64 = temp.s64;
loc_822823AC:
	// lwz r29,4(r30)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x822823d8
	if (!ctx.cr6.gt) goto loc_822823D8;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mtctr r29
	ctx.ctr.u64 = ctx.r29.u64;
	// subf r10,r28,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r28.u64;
loc_822823C8:
	// lvx128 v0,r10,r11
	ea = (ctx.r10.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x822823c8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822823C8;
loc_822823D8:
	// stw r27,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r27.u32);
	// addi r26,r31,88
	ctx.r26.s64 = ctx.r31.s64 + 88;
	// stw r27,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stw r25,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r25.u32);
	// stw r27,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r27.u32);
	// lwz r23,76(r31)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// bl 0x82249350
	ctx.lr = 0x822823F4;
	sub_82249350(ctx, base);
	// rlwinm r11,r23,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r7,r11,127
	ctx.r7.s64 = ctx.r11.s64 + 127;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// or r8,r23,r25
	ctx.r8.u64 = ctx.r23.u64 | ctx.r25.u64;
	// rlwinm r10,r7,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFF80;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r6,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r6.u32);
	// stw r11,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r8,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// stw r11,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// bl 0x822813c0
	ctx.lr = 0x8228242C;
	sub_822813C0(ctx, base);
	// lwz r11,96(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// addi r4,r31,96
	ctx.r4.s64 = ctx.r31.s64 + 96;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8228260c
	if (!ctx.cr6.gt) goto loc_8228260C;
	// rlwinm r11,r29,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 4) & 0xFFFFFFF0;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// add r6,r11,r28
	ctx.r6.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f11,2652(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f12,2708(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2708);
	ctx.f12.f64 = f64(temp.f32);
loc_82282460:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8228263c
	if (ctx.cr6.eq) goto loc_8228263C;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// lbzx r9,r10,r3
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r3.u32);
	// cmpwi cr6,r9,3
	ctx.cr6.Compare<i32>(ctx.r9.s32, 3, ctx.xer);
	// blt cr6,0x822825f8
	if (ctx.cr6.lt) goto loc_822825F8;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r5,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r5,2
	ctx.r8.s64 = ctx.r5.s64 + 2;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r9,r5
	ctx.r5.u64 = ctx.r9.u64 + ctx.r5.u64;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r31,2(r11)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// lhzx r7,r7,r10
	ctx.r7.u64 = REX_LOAD_U16(ctx.r7.u32 + ctx.r10.u32);
	// rotlwi r10,r9,4
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 4);
	// lwz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// rotlwi r9,r31,4
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r31.u32, 4);
	// rotlwi r7,r7,4
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 4);
	// lvx128 v0,r10,r11
	ea = (ctx.r10.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r9,r11
	ea = (ctx.r9.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r7,r11
	ea = (ctx.r7.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v11,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vsubfp v10,v12,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vpermwi128 v9,v11,135
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0x78));
	// vpermwi128 v8,v10,99
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0x9C));
	// vpermwi128 v7,v10,135
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0x78));
	// vpermwi128 v6,v11,99
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0x9C));
	// vmulfp128 v5,v9,v8
	simde_mm_store_ps(ctx.v5.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v8.f32)));
	// vmulfp128 v4,v6,v7
	simde_mm_store_ps(ctx.v4.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vsubfp v0,v4,v5
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v5.f32)));
	// vmsum3fp128 v3,v0,v0
	simde_mm_store_ps(ctx.v3.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// stvewx v3,r0,r8
	ea = (ctx.r8.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v3.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,88(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f11
	ctx.cr6.Compare(ctx.f0.f64, ctx.f11.f64);
	// beq cr6,0x822825d4
	if (ctx.cr6.eq) goto loc_822825D4;
	// fsqrts f0,f0
	ctx.f0.f64 = f64(f32(sqrt(ctx.f0.f64)));
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// lvx128 v13,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,92
	ctx.r10.s64 = ctx.r1.s64 + 92;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// cmpwi cr6,r29,1
	ctx.cr6.Compare<i32>(ctx.r29.s32, 1, ctx.xer);
	// fdivs f13,f12,f0
	ctx.f13.f64 = f64(f32(ctx.f12.f64 / ctx.f0.f64));
	// stfs f13,96(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lvlx v12,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v11,v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xFF));
	// vmulfp128 v0,v0,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmsum3fp128 v10,v13,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// stvewx v10,r0,r10
	ea = (ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v10.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,92(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = f64(temp.f32);
	// ble cr6,0x82282578
	if (!ctx.cr6.gt) goto loc_82282578;
	// addi r7,r29,-1
	ctx.r7.s64 = ctx.r29.s64 + -1;
	// addi r11,r28,16
	ctx.r11.s64 = ctx.r28.s64 + 16;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_82282548:
	// lvx128 v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v12,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// stvewx v12,r0,r10
	ea = (ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v12.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f13,80(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82282568
	if (!ctx.cr6.gt) goto loc_82282568;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
loc_82282568:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// bdnz 0x82282548
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82282548;
loc_82282578:
	// lwz r9,4(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm r11,r8,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmpw cr6,r29,r8
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r8.s32, ctx.xer);
	// addi r6,r6,-16
	ctx.r6.s64 = ctx.r6.s64 + -16;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// stw r8,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r8.u32);
	// beq cr6,0x822825f8
	if (ctx.cr6.eq) goto loc_822825F8;
	// li r10,2
	ctx.r10.s64 = 2;
	// subf r9,r11,r6
	ctx.r9.u64 = ctx.r6.u64 - ctx.r11.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_822825C0:
	// ldx r10,r9,r11
	ctx.r10.u64 = REX_LOAD_U64(ctx.r9.u32 + ctx.r11.u32);
	// std r10,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bdnz 0x822825c0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822825C0;
	// b 0x822825f8
	goto loc_822825F8;
loc_822825D4:
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lvx128 v0,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// stw r9,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r9.u32);
loc_822825F8:
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// cmpw cr6,r3,r10
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82282460
	if (ctx.cr6.lt) goto loc_82282460;
loc_8228260C:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x8228263c
	if (!ctx.cr6.gt) goto loc_8228263C;
	// lwz r31,0(r26)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// bl 0x82249350
	ctx.lr = 0x8228261C;
	sub_82249350(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x82282818
	ctx.lr = 0x8228263C;
	sub_82282818(ctx, base);
loc_8228263C:
	// lwz r11,124(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,112(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// subf r8,r11,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r11.u64;
	// subfic r7,r8,0
	ctx.xer.ca = ctx.r8.u32 <= 0;
	ctx.r7.u64 = static_cast<u64>(0) - ctx.r8.u64;
	// subfe r5,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r5.u64 = ~ctx.r6.u64 + ctx.r6.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r4,r5,r9
	ctx.r4.u64 = ctx.r5.u64 & ctx.r9.u64;
	// stw r4,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r4.u32);
	// bl 0x82249350
	ctx.lr = 0x82282664;
	sub_82249350(ctx, base);
	// stw r31,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// bl 0x82249350
	ctx.lr = 0x8228266C;
	sub_82249350(ctx, base);
	// lwz r11,120(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r27,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8228269c
	if (!ctx.cr6.eq) goto loc_8228269C;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8228269C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8228269C:
	// stw r27,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r27.u32);
	// stw r25,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r25.u32);
	// bl 0x82249350
	ctx.lr = 0x822826A8;
	sub_82249350(ctx, base);
	// rlwinm r11,r24,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 0) & 0x80000000;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822826d0
	if (!ctx.cr6.eq) goto loc_822826D0;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r24,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822826D0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822826D0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x8245cfa4
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8229CB68) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf30
	ctx.lr = 0x8229CB70;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x8245d304
	ctx.lr = 0x8229CB78;
	__savefpr_27(ctx, base);
	// li r12,-208
	ctx.r12.s64 = -208;
	// stvx128 v127,r1,r12
	ea = (ctx.r1.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r17,612(r1)
	ctx.r17.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 612);
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// mr r20,r5
	ctx.r20.u64 = ctx.r5.u64;
	// fmr f27,f2
	ctx.f27.f64 = ctx.f2.f64;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// li r31,3
	ctx.r31.s64 = 3;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r17,0
	ctx.cr6.Compare<u32>(ctx.r17.u32, 0, ctx.xer);
	// beq cr6,0x8229cbc4
	if (ctx.cr6.eq) goto loc_8229CBC4;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// mtctr r31
	ctx.ctr.u64 = ctx.r31.u64;
	// addi r10,r17,-8
	ctx.r10.s64 = ctx.r17.s64 + -8;
loc_8229CBBC:
	// stbu r29,8(r10)
	ea = 8 + ctx.r10.u32;
	REX_STORE_U8(ea, ctx.r29.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x8229cbbc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8229CBBC;
loc_8229CBC4:
	// li r10,32
	ctx.r10.s64 = 32;
	// lvx128 v0,r0,r20
	ea = (ctx.r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r4,16
	ctx.r4.s64 = 16;
	// lvlx v13,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// li r8,12
	ctx.r8.s64 = 12;
	// vspltw v12,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// li r30,8
	ctx.r30.s64 = 8;
	// lfs f0,16(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f0.f64 = f64(temp.f32);
	// li r6,4
	ctx.r6.s64 = 4;
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// lvx128 v10,r20,r10
	ea = (ctx.r20.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lvx128 v11,r20,r4
	ea = (ctx.r20.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v6,v0,v10
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v6.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vsubfp v8,v10,v11
	simde_mm_store_ps(ctx.v8.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32)));
	// lvlx v7,r11,r8
	temp.u32 = ctx.r11.u32 + ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v5,v7,0
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v7.u32), 0xFF));
	// lvlx v3,r11,r30
	temp.u32 = ctx.r11.u32 + ctx.r30.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsubfp v9,v11,v0
	simde_mm_store_ps(ctx.v9.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vspltw v1,v3,0
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v3.u32), 0xFF));
	// lvlx v4,r11,r6
	temp.u32 = ctx.r11.u32 + ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r6,r19,16
	ctx.r6.s64 = ctx.r19.s64 + 16;
	// vspltw v2,v4,0
	simde_mm_store_si128((simde__m128i*)ctx.v2.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v4.u32), 0xFF));
	// addi r11,r1,240
	ctx.r11.s64 = ctx.r1.s64 + 240;
	// fmuls f12,f0,f13
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.f12.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// lvx128 v31,r0,r19
	ea = (ctx.r19.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v30,v31,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v30.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v31.f32), simde_mm_load_ps(ctx.v0.f32)));
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// addi r8,r1,208
	ctx.r8.s64 = ctx.r1.s64 + 208;
	// lvx128 v29,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r28,r1,224
	ctx.r28.s64 = ctx.r1.s64 + 224;
	// vsubfp v28,v29,v0
	simde_mm_store_ps(ctx.v28.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v29.f32), simde_mm_load_ps(ctx.v0.f32)));
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v27,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_setzero_si128());
	// addi r27,r1,160
	ctx.r27.s64 = ctx.r1.s64 + 160;
	// vpermwi128 v22,v6,99
	simde_mm_store_si128((simde__m128i*)ctx.v22.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v6.u32), 0x9C));
	// vmulfp128 v21,v6,v2
	simde_mm_store_ps(ctx.v21.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v2.f32)));
	// vpermwi128 v24,v8,135
	simde_mm_store_si128((simde__m128i*)ctx.v24.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), 0x78));
	// vmulfp128 v23,v8,v12
	simde_mm_store_ps(ctx.v23.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vpermwi128 v20,v6,135
	simde_mm_store_si128((simde__m128i*)ctx.v20.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v6.u32), 0x78));
	// addi r26,r1,176
	ctx.r26.s64 = ctx.r1.s64 + 176;
	// vpermwi128 v19,v8,99
	simde_mm_store_si128((simde__m128i*)ctx.v19.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), 0x9C));
	// vmulfp128 v25,v9,v1
	simde_mm_store_ps(ctx.v25.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v1.f32)));
	// li r3,2
	ctx.r3.s64 = 2;
	// stvx128 v27,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v18,v24,v22
	simde_mm_store_ps(ctx.v18.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v24.f32), simde_mm_load_ps(ctx.v22.f32)));
	// fneg f11,f12
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.f11.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// addi r25,r1,192
	ctx.r25.s64 = ctx.r1.s64 + 192;
	// stfs f11,240(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// vmulfp128 v17,v19,v20
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v17.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v19.f32), simde_mm_load_ps(ctx.v20.f32)));
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stvx128 v30,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// mtctr r3
	ctx.ctr.u64 = ctx.r3.u64;
	// stvx128 v28,r0,r26
	ea = (ctx.r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v14,v21,135
	simde_mm_store_si128((simde__m128i*)ctx.v14.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v21.u32), 0x78));
	// vpermwi128 v63,v21,99
	simde_mm_store_si128((simde__m128i*)ctx.v63.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v21.u32), 0x9C));
	// vpermwi128 v62,v23,135
	simde_mm_store_si128((simde__m128i*)ctx.v62.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v23.u32), 0x78));
	// vpermwi128 v16,v25,135
	simde_mm_store_si128((simde__m128i*)ctx.v16.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v25.u32), 0x78));
	// vpermwi128 v15,v25,99
	simde_mm_store_si128((simde__m128i*)ctx.v15.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v25.u32), 0x9C));
	// vpermwi128 v61,v23,99
	simde_mm_store_si128((simde__m128i*)ctx.v61.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v23.u32), 0x9C));
	// vsubfp128 v60,v17,v18
	simde_mm_store_ps(ctx.v60.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v17.f32), simde_mm_load_ps(ctx.v18.f32)));
	// vmulfp128 v3,v60,v5
	simde_mm_store_ps(ctx.v3.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v60.f32), simde_mm_load_ps(ctx.v5.f32)));
	// stvx128 v3,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v59,v3,99
	simde_mm_store_si128((simde__m128i*)ctx.v59.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v3.u32), 0x9C));
	// lfs f10,136(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f10.f64 = f64(temp.f32);
	// vpermwi128 v58,v3,135
	simde_mm_store_si128((simde__m128i*)ctx.v58.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v3.u32), 0x78));
	// lfs f9,132(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f9.f64 = f64(temp.f32);
	// vor128 v127,v3,v3
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_load_si128((simde__m128i*)ctx.v3.u8));
	// vmulfp128 v57,v14,v59
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v57.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v14.f32), simde_mm_load_ps(ctx.v59.f32)));
	// vmulfp128 v56,v63,v58
	simde_mm_store_ps(ctx.v56.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v58.f32)));
	// vmulfp128 v55,v16,v59
	simde_mm_store_ps(ctx.v55.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v16.f32), simde_mm_load_ps(ctx.v59.f32)));
	// vmulfp128 v54,v15,v58
	simde_mm_store_ps(ctx.v54.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v15.f32), simde_mm_load_ps(ctx.v58.f32)));
	// vmulfp128 v53,v62,v59
	simde_mm_store_ps(ctx.v53.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v59.f32)));
	// vmulfp128 v52,v61,v58
	simde_mm_store_ps(ctx.v52.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v61.f32), simde_mm_load_ps(ctx.v58.f32)));
	// vsubfp128 v51,v56,v57
	simde_mm_store_ps(ctx.v51.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v56.f32), simde_mm_load_ps(ctx.v57.f32)));
	// vsubfp128 v50,v54,v55
	simde_mm_store_ps(ctx.v50.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v54.f32), simde_mm_load_ps(ctx.v55.f32)));
	// stvx128 v51,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v51.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f9,220(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// stvx128 v50,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v50.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f10,236(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// vsubfp128 v49,v52,v53
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v49.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v52.f32), simde_mm_load_ps(ctx.v53.f32)));
	// addi r11,r1,240
	ctx.r11.s64 = ctx.r1.s64 + 240;
	// addi r8,r1,224
	ctx.r8.s64 = ctx.r1.s64 + 224;
	// lfs f8,128(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f8.f64 = f64(temp.f32);
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// addi r28,r1,192
	ctx.r28.s64 = ctx.r1.s64 + 192;
	// stvx128 v49,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f5,208(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 208);
	ctx.f5.f64 = f64(temp.f32);
	// lfs f4,196(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f2,224(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,200(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f1.f64 = f64(temp.f32);
	// lfs f7,228(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,216(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f6.f64 = f64(temp.f32);
	// stfs f8,204(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stfs f6,228(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// stfs f1,224(r1)
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f4,208(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// stfs f5,196(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f2,200(r1)
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f7,216(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// lvx128 v11,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v10,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v9,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v8,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_8229CD68:
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v7,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// vspltw v13,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xAA));
	// vspltw v12,v0,2
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x55));
	// vmulfp128 v0,v8,v7
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vmaddfp v0,v9,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v0,v10,v12,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vaddfp v6,v0,v11
	simde_mm_store_ps(ctx.v6.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32)));
	// stvx128 v6,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r10,-16
	ctx.r10.s64 = ctx.r10.s64 + -16;
	// bdnz 0x8229cd68
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8229CD68;
	// fadds f30,f31,f27
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.f30.f64 = f64(f32(ctx.f31.f64 + ctx.f27.f64));
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// vspltisw v4,0
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_set1_epi32(int(0x0)));
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lvx128 v10,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v9,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f0,5940(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 5940);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,28(r7)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r7.u32 + 28, temp.u32);
	// fadds f13,f30,f3
	ctx.f13.f64 = f64(f32(ctx.f30.f64 + ctx.f3.f64));
	// stfs f13,112(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v13,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// vcmpgtfp v12,v10,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v13.f32)));
	// stfs f0,60(r7)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r7.u32 + 60, temp.u32);
	// vcmpgtfp v11,v9,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v13.f32)));
	// stfs f0,92(r7)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r7.u32 + 92, temp.u32);
	// vand v8,v11,v12
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	// vcmpequw. v7,v8,v4
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_cmpeq_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), simde_mm_load_si128((simde__m128i*)ctx.v4.u32)));
	ctx.cr6.SetFromMask(simde_mm_load_ps(ctx.v7.f32), 0xF);
	// mfocrf r11,2
	ctx.r11.u64 = (ctx.cr6.lt << 7) | (ctx.cr6.gt << 6) | (ctx.cr6.eq << 5) | (ctx.cr6.so << 4);
	// not r10,r11
	ctx.r10.u64 = ~ctx.r11.u64;
	// rlwinm r8,r10,0,24,24
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x8229d1ec
	if (!ctx.cr6.eq) goto loc_8229D1EC;
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f9,172(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f12,188(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 188);
	ctx.f12.f64 = f64(temp.f32);
	// fcmpu cr6,f9,f13
	ctx.cr6.Compare(ctx.f9.f64, ctx.f13.f64);
	// bge cr6,0x8229ce14
	if (!ctx.cr6.lt) goto loc_8229CE14;
	// fcmpu cr6,f12,f13
	ctx.cr6.Compare(ctx.f12.f64, ctx.f13.f64);
	// blt cr6,0x8229d1ec
	if (ctx.cr6.lt) goto loc_8229D1EC;
loc_8229CE14:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// vcmpgtfp v0,v4,v10
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vcmpgtfp v13,v4,v9
	simde_mm_store_ps(ctx.v13.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v9.f32)));
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r8,r11,-80
	ctx.r8.s64 = ctx.r11.s64 + -80;
	// addi r5,r10,-96
	ctx.r5.s64 = ctx.r10.s64 + -96;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// lvx128 v12,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor v8,v12,v12
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)ctx.v12.u8));
	// lvx128 v11,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor v7,v11,v11
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)ctx.v11.u8));
	// vand v6,v0,v12
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	// vand v5,v13,v8
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	// vmsum4fp128 v2,v6,v11
	simde_mm_store_ps(ctx.v2.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v11.f32), 0xFF));
	// vmsum4fp128 v1,v5,v7
	simde_mm_store_ps(ctx.v1.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v7.f32), 0xFF));
	// vctsxs v31,v2,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v2.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v2.f32)));
	// vctsxs v30,v1,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v1.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v1.f32)));
	// stvx128 v31,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r8,112(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// stvx128 v30,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r8,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// lwz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// xor r5,r8,r11
	ctx.r5.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// mr r14,r11
	ctx.r14.u64 = ctx.r11.u64;
	// clrlwi r10,r5,31
	ctx.r10.u64 = ctx.r5.u32 & 0x1;
	// stw r11,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8229d204
	if (ctx.cr6.eq) goto loc_8229D204;
	// fsubs f13,f9,f12
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.f13.f64 = f64(f32(ctx.f9.f64 - ctx.f12.f64));
	// addi r28,r1,88
	ctx.r28.s64 = ctx.r1.s64 + 88;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// vspltisw v8,-1
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_set1_epi32(int(0xFFFFFFFF)));
	// lis r27,-32144
	ctx.r27.s64 = -2106589184;
	// addi r5,r10,-7008
	ctx.r5.s64 = ctx.r10.s64 + -7008;
	// addi r10,r27,-26992
	ctx.r10.s64 = ctx.r27.s64 + -26992;
	// lis r27,-32144
	ctx.r27.s64 = -2106589184;
	// li r26,224
	ctx.r26.s64 = 224;
	// addi r27,r27,-26544
	ctx.r27.s64 = ctx.r27.s64 + -26544;
	// lvx128 v13,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// fdivs f11,f9,f13
	ctx.f11.f64 = f64(f32(ctx.f9.f64 / ctx.f13.f64));
	// stfs f11,88(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lvlx v7,0,r28
	temp.u32 = ctx.r28.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v6,v7,0
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v7.u32), 0xFF));
	// vspltw v0,v6,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v6.u32), 0xFF));
	// lvx128 v11,r27,r26
	ea = (ctx.r27.u32 + ctx.r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v5,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v5.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v13,v5,v9
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vmaddfp v0,v0,v10,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vcmpgtfp v2,v12,v0
	simde_mm_store_ps(ctx.v2.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vor v1,v2,v11
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// vcmpequw. v31,v1,v8
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_cmpeq_epi32(simde_mm_load_si128((simde__m128i*)ctx.v1.u32), simde_mm_load_si128((simde__m128i*)ctx.v8.u32)));
	ctx.cr6.SetFromMask(simde_mm_load_ps(ctx.v31.f32), 0xF);
	// bge cr6,0x8229d204
	if (!ctx.cr6.lt) goto loc_8229D204;
	// lis r30,-32254
	ctx.r30.s64 = -2113798144;
	// rlwinm r28,r11,0,28,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r10,r7,32
	ctx.r10.s64 = ctx.r7.s64 + 32;
	// cmpwi cr6,r28,14
	ctx.cr6.Compare<i32>(ctx.r28.s32, 14, ctx.xer);
	// lfs f0,17604(r30)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 17604);
	ctx.f0.f64 = f64(temp.f32);
	// addi r9,r9,-24320
	ctx.r9.s64 = ctx.r9.s64 + -24320;
	// stfs f0,60(r7)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r7.u32 + 60, temp.u32);
	// bne cr6,0x8229cf7c
	if (!ctx.cr6.eq) goto loc_8229CF7C;
	// fnabs f0,f9
	ctx.f0.u64 = ctx.f9.u64 | 0x8000000000000000;
	// lfs f13,28(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f30.f64));
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8229cf7c
	if (!ctx.cr6.gt) goto loc_8229CF7C;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// beq cr6,0x8229cf4c
	if (ctx.cr6.eq) goto loc_8229CF4C;
	// fsubs f13,f27,f9
	ctx.f13.f64 = f64(f32(ctx.f27.f64 - ctx.f9.f64));
	// stfs f13,80(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lvlx v0,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v13,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// stvx128 v3,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// b 0x8229cf6c
	goto loc_8229CF6C;
loc_8229CF4C:
	// fneg f13,f27
	ctx.f13.u64 = ctx.f27.u64 ^ 0x8000000000000000;
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v0,v3,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvx128 v0,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// fsubs f11,f13,f9
	ctx.f11.f64 = f64(f32(ctx.f13.f64 - ctx.f9.f64));
	// stfs f11,80(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lvlx v13,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v13,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
loc_8229CF6C:
	// lvx128 v0,r0,r19
	ea = (ctx.r19.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v0,v3,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// stfs f0,28(r10)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 28, temp.u32);
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_8229CF7C:
	// rlwinm r11,r8,0,28,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xE;
	// cmpwi cr6,r11,14
	ctx.cr6.Compare<i32>(ctx.r11.s32, 14, ctx.xer);
	// bne cr6,0x8229cff4
	if (!ctx.cr6.eq) goto loc_8229CFF4;
	// fnabs f0,f12
	ctx.f0.u64 = ctx.f12.u64 | 0x8000000000000000;
	// lfs f13,28(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f30.f64));
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8229cff4
	if (!ctx.cr6.gt) goto loc_8229CFF4;
	// clrlwi r11,r8,31
	ctx.r11.u64 = ctx.r8.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// beq cr6,0x8229cfc4
	if (ctx.cr6.eq) goto loc_8229CFC4;
	// fsubs f13,f27,f12
	ctx.f13.f64 = f64(f32(ctx.f27.f64 - ctx.f12.f64));
	// stfs f13,80(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stvx128 v3,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvlx v0,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v13,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// b 0x8229cfe4
	goto loc_8229CFE4;
loc_8229CFC4:
	// fneg f13,f27
	ctx.f13.u64 = ctx.f27.u64 ^ 0x8000000000000000;
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v0,v3,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvx128 v0,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// fsubs f12,f13,f12
	ctx.f12.f64 = f64(f32(ctx.f13.f64 - ctx.f12.f64));
	// stfs f12,80(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lvlx v13,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v13,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
loc_8229CFE4:
	// lvx128 v0,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v0,v3,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// stfs f0,28(r10)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 28, temp.u32);
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_8229CFF4:
	// vsubfp v0,v10,v9
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v9.f32)));
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lis r30,-32254
	ctx.r30.s64 = -2113798144;
	// mtctr r31
	ctx.ctr.u64 = ctx.r31.u64;
	// lis r28,-32254
	ctx.r28.s64 = -2113798144;
	// lis r27,-32256
	ctx.r27.s64 = -2113929216;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lfs f4,19700(r30)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 19700);
	ctx.f4.f64 = f64(temp.f32);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// lfs f6,18252(r28)
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 18252);
	ctx.f6.f64 = f64(temp.f32);
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// lfs f8,2708(r27)
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 2708);
	ctx.f8.f64 = f64(temp.f32);
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// addi r7,r7,-6912
	ctx.r7.s64 = ctx.r7.s64 + -6912;
	// stvx128 v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lfs f11,140(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f11.f64 = f64(temp.f32);
	// fmuls f7,f11,f11
	ctx.f7.f64 = f64(f32(ctx.f11.f64 * ctx.f11.f64));
	// lfs f5,2652(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 2652);
	ctx.f5.f64 = f64(temp.f32);
loc_8229D044:
	// lfsx f13,r9,r8
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f13,f11
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f11.f64));
	// lfs f3,28(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f3.f64 = f64(temp.f32);
	// lfsx f0,r9,r11
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fadds f2,f3,f30
	ctx.f2.f64 = f64(f32(ctx.f3.f64 + ctx.f30.f64));
	// fmadds f10,f0,f0,f7
	ctx.f10.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f0.f64, ctx.f7.f64)));
	// stfs f11,80(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmsubs f1,f9,f0,f12
	ctx.f1.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f0.f64, -ctx.f12.f64)));
	// fmuls f3,f2,f2
	ctx.f3.f64 = f64(f32(ctx.f2.f64 * ctx.f2.f64));
	// fdivs f12,f8,f10
	ctx.f12.f64 = f64(f32(ctx.f8.f64 / ctx.f10.f64));
	// fmuls f2,f1,f1
	ctx.f2.f64 = f64(f32(ctx.f1.f64 * ctx.f1.f64));
	// fmuls f10,f2,f12
	ctx.f10.f64 = f64(f32(ctx.f2.f64 * ctx.f12.f64));
	// fcmpu cr6,f10,f3
	ctx.cr6.Compare(ctx.f10.f64, ctx.f3.f64);
	// bge cr6,0x8229d1ac
	if (!ctx.cr6.lt) goto loc_8229D1AC;
	// fmuls f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// fmadds f3,f11,f9,f13
	ctx.f3.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f9.f64, ctx.f13.f64)));
	// fmuls f2,f3,f12
	ctx.f2.f64 = f64(f32(ctx.f3.f64 * ctx.f12.f64));
	// fneg f13,f2
	ctx.f13.u64 = ctx.f2.u64 ^ 0x8000000000000000;
	// stfs f13,84(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fcmpu cr6,f13,f6
	ctx.cr6.Compare(ctx.f13.f64, ctx.f6.f64);
	// ble cr6,0x8229d1ac
	if (!ctx.cr6.gt) goto loc_8229D1AC;
	// fcmpu cr6,f13,f4
	ctx.cr6.Compare(ctx.f13.f64, ctx.f4.f64);
	// bge cr6,0x8229d1ac
	if (!ctx.cr6.lt) goto loc_8229D1AC;
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// stfs f5,108(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r8,r1,208
	ctx.r8.s64 = ctx.r1.s64 + 208;
	// fcmpu cr6,f11,f5
	ctx.cr6.Compare(ctx.f11.f64, ctx.f5.f64);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// lfsx f13,r9,r11
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	ctx.f13.f64 = f64(temp.f32);
	// lfsx f12,r9,r8
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f12.f64 = f64(temp.f32);
	// lfsx f3,r9,r4
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	ctx.f3.f64 = f64(temp.f32);
	// stfs f13,96(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,100(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f3,104(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bge cr6,0x8229d0dc
	if (!ctx.cr6.lt) goto loc_8229D0DC;
	// fneg f13,f11
	ctx.f13.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f13,80(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
loc_8229D0DC:
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f0,88(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// fsqrts f13,f10
	ctx.f13.f64 = f64(f32(sqrt(ctx.f10.f64)));
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r30,r1,88
	ctx.r30.s64 = ctx.r1.s64 + 88;
	// addi r11,r10,16
	ctx.r11.s64 = ctx.r10.s64 + 16;
	// addi r28,r1,84
	ctx.r28.s64 = ctx.r1.s64 + 84;
	// lvlx v0,0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// vspltw v13,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// lvx128 v12,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvlx v11,0,r28
	temp.u32 = ctx.r28.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vmulfp128 v0,v12,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vspltw v10,v11,0
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0xFF));
	// vspltw v8,v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xFF));
	// lvlx v7,0,r30
	temp.u32 = ctx.r30.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v13,v7,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v7.u32), 0xFF));
	// vmaddfp v0,v3,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vor v2,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v1,v2,v2
	simde_mm_store_ps(ctx.v1.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v2.f32), 0xEF));
	// vrsqrtefp v0,v1
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v1.f32))));
	// lvx128 v13,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v10,v1,v13
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vcmpeqfp v5,v4,v1
	simde_mm_store_ps(ctx.v5.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vmulfp128 v11,v0,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// fneg f12,f13
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.f12.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// vnmsubfp v6,v10,v11,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v6.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// fsubs f10,f27,f12
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.f10.f64 = f64(f32(ctx.f27.f64 - ctx.f12.f64));
	// stfs f10,80(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fsubs f3,f12,f30
	ctx.f3.f64 = f64(f32(ctx.f12.f64 - ctx.f30.f64));
	// vmaddfp v0,v0,v6,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v6.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v12,v0,v0
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// lvlx v31,0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v7,v31,0
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v31.u32), 0xFF));
	// vnmsubfp v13,v10,v12,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v13,v0,v4,v5
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8))));
	// vspltw v30,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v30.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v29,v2,v30
	simde_mm_store_ps(ctx.v29.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v30.f32)));
	// stvx128 v29,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor v13,v29,v29
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)ctx.v29.u8));
	// lvx128 v28,r0,r19
	ea = (ctx.r19.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v0,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v27,v0,v8
	simde_mm_store_ps(ctx.v27.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v8.f32)));
	// vmulfp128 v0,v27,v28
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v28.f32)));
	// stfs f3,28(r10)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r10.u32 + 28, temp.u32);
	// vmaddfp v0,v8,v12,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v0,v13,v7,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v7.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_8229D1AC:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// bdnz 0x8229d044
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8229D044;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// mtctr r31
	ctx.ctr.u64 = ctx.r31.u64;
	// addi r11,r17,4
	ctx.r11.s64 = ctx.r17.s64 + 4;
	// li r15,1
	ctx.r15.s64 = 1;
loc_8229D1CC:
	// cmplwi cr6,r17,0
	ctx.cr6.Compare<u32>(ctx.r17.u32, 0, ctx.xer);
	// beq cr6,0x8229d1e4
	if (ctx.cr6.eq) goto loc_8229D1E4;
	// stb r31,-4(r11)
	REX_STORE_U8(ctx.r11.u32 + -4, ctx.r31.u8);
	// sth r29,-2(r11)
	REX_STORE_U16(ctx.r11.u32 + -2, ctx.r29.u16);
	// sth r15,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r15.u16);
	// sth r3,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r3.u16);
loc_8229D1E4:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bdnz 0x8229d1cc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8229D1CC;
loc_8229D1EC:
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// li r0,-208
	ctx.r0.s64 = -208;
	// lvx128 v127,r1,r0
	ea = (ctx.r1.u32 + ctx.r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x8245d350
	ctx.lr = 0x8229D200;
	__restfpr_27(ctx, base);
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
loc_8229D204:
	// lvx128 v13,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// or r27,r8,r11
	ctx.r27.u64 = ctx.r8.u64 | ctx.r11.u64;
	// lvx128 v0,r0,r19
	ea = (ctx.r19.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r28,-32256
	ctx.r28.s64 = -2113929216;
	// vsubfp v12,v13,v0
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// rlwinm r26,r27,0,28,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xE;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lfs f29,2652(r28)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 2652);
	ctx.f29.f64 = f64(temp.f32);
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// cmpwi cr6,r26,14
	ctx.cr6.Compare<i32>(ctx.r26.s32, 14, ctx.xer);
	// lfs f28,18596(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 18596);
	ctx.f28.f64 = f64(temp.f32);
	// li r15,1
	ctx.r15.s64 = 1;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// mr r18,r29
	ctx.r18.u64 = ctx.r29.u64;
	// addi r24,r11,19692
	ctx.r24.s64 = ctx.r11.s64 + 19692;
	// addi r26,r10,-6912
	ctx.r26.s64 = ctx.r10.s64 + -6912;
	// stvx128 v12,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r16,r8,-24320
	ctx.r16.s64 = ctx.r8.s64 + -24320;
	// beq cr6,0x8229d39c
	if (ctx.cr6.eq) goto loc_8229D39C;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8229d368
	if (ctx.cr6.eq) goto loc_8229D368;
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// stfs f0,188(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// stfs f3,28(r7)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r7.u32 + 28, temp.u32);
	// stfs f3,60(r7)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r7.u32 + 60, temp.u32);
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
	// stfs f3,92(r7)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r7.u32 + 92, temp.u32);
	// addi r28,r11,19692
	ctx.r28.s64 = ctx.r11.s64 + 19692;
	// li r24,16
	ctx.r24.s64 = 16;
	// lvx128 v27,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r25,2
	ctx.r25.s64 = 2;
loc_8229D294:
	// and r11,r26,r27
	ctx.r11.u64 = ctx.r26.u64 & ctx.r27.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229d354
	if (!ctx.cr6.eq) goto loc_8229D354;
	// add r11,r29,r28
	ctx.r11.u64 = ctx.r29.u64 + ctx.r28.u64;
	// lbzx r10,r29,r28
	ctx.r10.u64 = REX_LOAD_U8(ctx.r29.u32 + ctx.r28.u32);
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// fmr f2,f27
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = ctx.f27.f64;
	// extsb r30,r10
	ctx.r30.s64 = ctx.r10.s8;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// rlwinm r6,r30,4,0,27
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// lbz r4,2(r11)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// extsb r31,r4
	ctx.r31.s64 = ctx.r4.s8;
	// rlwinm r11,r31,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFFFFFFF0;
	// lvx128 v0,r6,r20
	ea = (ctx.r6.u32 + ctx.r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r11,r20
	ea = (ctx.r11.u32 + ctx.r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v13,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x8229c3b0
	ctx.lr = 0x8229D2E8;
	sub_8229C3B0(ctx, base);
	// cmplwi cr6,r17,0
	ctx.cr6.Compare<u32>(ctx.r17.u32, 0, ctx.xer);
	// beq cr6,0x8229d328
	if (ctx.cr6.eq) goto loc_8229D328;
	// li r10,3
	ctx.r10.s64 = 3;
	// clrlwi r9,r31,16
	ctx.r9.u64 = ctx.r31.u32 & 0xFFFF;
	// rlwinm r8,r3,0,28,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xC;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_8229D304:
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// sth r9,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// beq cr6,0x8229d318
	if (ctx.cr6.eq) goto loc_8229D318;
	// stb r15,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r15.u8);
	// b 0x8229d320
	goto loc_8229D320;
loc_8229D318:
	// stb r25,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r25.u8);
	// sth r30,4(r11)
	REX_STORE_U16(ctx.r11.u32 + 4, ctx.r30.u16);
loc_8229D320:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bdnz 0x8229d304
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8229D304;
loc_8229D328:
	// lfs f0,28(r7)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 28);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,188(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 188);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8229d344
	if (!ctx.cr6.gt) goto loc_8229D344;
	// stvx128 v26,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v27,r7,r24
	ea = (ctx.r7.u32 + ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// b 0x8229d354
	goto loc_8229D354;
loc_8229D344:
	// addi r11,r1,176
	ctx.r11.s64 = ctx.r1.s64 + 176;
	// lvx128 v27,r7,r24
	ea = (ctx.r7.u32 + ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v26,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v27,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_8229D354:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// srawi r26,r26,1
	ctx.xer.ca = (ctx.r26.s32 < 0) & ((ctx.r26.u32 & 0x1) != 0);
	ctx.r26.s64 = ctx.r26.s32 >> 1;
	// cmpwi cr6,r29,3
	ctx.cr6.Compare<i32>(ctx.r29.s32, 3, ctx.xer);
	// blt cr6,0x8229d294
	if (ctx.cr6.lt) goto loc_8229D294;
	// b 0x8229d1ec
	goto loc_8229D1EC;
loc_8229D368:
	// mr r18,r15
	ctx.r18.u64 = ctx.r15.u64;
loc_8229D36C:
	// li r27,8
	ctx.r27.s64 = 8;
	// rotlw r22,r15,r28
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r15.u32, ctx.r28.u8 & 0x1F);
	// clrlwi r21,r18,24
	ctx.r21.u64 = ctx.r18.u32 & 0xFF;
	// addi r23,r1,208
	ctx.r23.s64 = ctx.r1.s64 + 208;
loc_8229D37C:
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// bne cr6,0x8229d460
	if (!ctx.cr6.eq) goto loc_8229D460;
	// rlwinm r11,r28,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lwzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// and r8,r9,r27
	ctx.r8.u64 = ctx.r9.u64 & ctx.r27.u64;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// b 0x8229d470
	goto loc_8229D470;
loc_8229D39C:
	// cmpwi cr6,r28,2
	ctx.cr6.Compare<i32>(ctx.r28.s32, 2, ctx.xer);
	// bge cr6,0x8229d1ec
	if (!ctx.cr6.lt) goto loc_8229D1EC;
	// rlwinm r11,r28,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lwzx r11,r11,r10
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r9,r11,0,28,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE;
	// cmpwi cr6,r9,14
	ctx.cr6.Compare<i32>(ctx.r9.s32, 14, ctx.xer);
	// bne cr6,0x8229d36c
	if (!ctx.cr6.eq) goto loc_8229D36C;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addi r10,r1,172
	ctx.r10.s64 = ctx.r1.s64 + 172;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// rlwinm r11,r28,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// lvx128 v13,r11,r19
	ea = (ctx.r11.u32 + ctx.r19.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// beq cr6,0x8229d414
	if (ctx.cr6.eq) goto loc_8229D414;
	// fneg f0,f27
	ctx.fpscr.DisableFlushMode();
	ctx.f0.u64 = ctx.f27.u64 ^ 0x8000000000000000;
	// lfsx f13,r11,r10
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f13.f64 = f64(temp.f32);
	// fneg f12,f13
	ctx.f12.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fsubs f11,f0,f13
	ctx.f11.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// stfs f11,84(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fsubs f10,f12,f30
	ctx.f10.f64 = f64(f32(ctx.f12.f64 - ctx.f30.f64));
	// lvlx v0,0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v0,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// vmaddcfp128 v0,v127,v0,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v0,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v0,r0,r16
	ea = (ctx.r16.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor128 v13,v127,v0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stvx128 v13,r25,r4
	ea = (ctx.r25.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f10,28(r25)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r25.u32 + 28, temp.u32);
	// b 0x8229d43c
	goto loc_8229D43C;
loc_8229D414:
	// lfsx f0,r11,r10
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fsubs f13,f27,f0
	ctx.f13.f64 = f64(f32(ctx.f27.f64 - ctx.f0.f64));
	// stfs f13,84(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lvlx v0,0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v0,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// vmaddcfp128 v0,v127,v0,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v127,r25,r4
	ea = (ctx.r25.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// fsubs f12,f0,f30
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.f12.f64 = f64(f32(ctx.f0.f64 - ctx.f30.f64));
	// stvx128 v0,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f12,28(r25)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r25.u32 + 28, temp.u32);
loc_8229D43C:
	// cmplwi cr6,r17,0
	ctx.cr6.Compare<u32>(ctx.r17.u32, 0, ctx.xer);
	// beq cr6,0x8229d6a8
	if (ctx.cr6.eq) goto loc_8229D6A8;
	// rlwinm r11,r28,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r17
	ctx.r11.u64 = ctx.r11.u64 + ctx.r17.u64;
	// stb r31,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// sth r29,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r29.u16);
	// sth r15,4(r11)
	REX_STORE_U16(ctx.r11.u32 + 4, ctx.r15.u16);
	// sth r3,6(r11)
	REX_STORE_U16(ctx.r11.u32 + 6, ctx.r3.u16);
	// b 0x8229d6a8
	goto loc_8229D6A8;
loc_8229D460:
	// lwz r11,100(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// and r10,r11,r14
	ctx.r10.u64 = ctx.r11.u64 & ctx.r14.u64;
	// and r9,r10,r27
	ctx.r9.u64 = ctx.r10.u64 & ctx.r27.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
loc_8229D470:
	// bne cr6,0x8229d684
	if (!ctx.cr6.eq) goto loc_8229D684;
	// add r11,r29,r24
	ctx.r11.u64 = ctx.r29.u64 + ctx.r24.u64;
	// lbzx r10,r29,r24
	ctx.r10.u64 = REX_LOAD_U8(ctx.r29.u32 + ctx.r24.u32);
	// addi r9,r1,256
	ctx.r9.s64 = ctx.r1.s64 + 256;
	// extsb r30,r10
	ctx.r30.s64 = ctx.r10.s8;
	// addi r7,r1,272
	ctx.r7.s64 = ctx.r1.s64 + 272;
	// rlwinm r8,r30,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// lbz r5,2(r11)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// addi r6,r1,256
	ctx.r6.s64 = ctx.r1.s64 + 256;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// extsb r31,r5
	ctx.r31.s64 = ctx.r5.s8;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// rlwinm r11,r31,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFFFFFFF0;
	// lvx128 v0,r8,r20
	ea = (ctx.r8.u32 + ctx.r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r5,r11,r20
	ctx.r5.u64 = ctx.r11.u64 + ctx.r20.u64;
	// lvx128 v13,r11,r20
	ea = (ctx.r11.u32 + ctx.r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v12,v0,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x825bd870
	ctx.lr = 0x8229D4BC;
	sub_825BD870(ctx, base);
	// cmplwi cr6,r17,0
	ctx.cr6.Compare<u32>(ctx.r17.u32, 0, ctx.xer);
	// beq cr6,0x8229d4f0
	if (ctx.cr6.eq) goto loc_8229D4F0;
	// rlwinm r11,r28,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r9,r3,0,28,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xC;
	// add r11,r11,r17
	ctx.r11.u64 = ctx.r11.u64 + ctx.r17.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// sth r31,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r31.u16);
	// beq cr6,0x8229d4e4
	if (ctx.cr6.eq) goto loc_8229D4E4;
	// stb r15,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r15.u8);
	// b 0x8229d4f0
	goto loc_8229D4F0;
loc_8229D4E4:
	// li r9,2
	ctx.r9.s64 = 2;
	// sth r30,4(r11)
	REX_STORE_U16(ctx.r11.u32 + 4, ctx.r30.u16);
	// stb r9,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
loc_8229D4F0:
	// lfs f0,28(r25)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r25.u32 + 28);
	ctx.f0.f64 = f64(temp.f32);
	// addi r11,r25,28
	ctx.r11.s64 = ctx.r25.s64 + 28;
	// fadds f13,f0,f30
	ctx.f13.f64 = f64(f32(ctx.f0.f64 + ctx.f30.f64));
	// lfs f0,304(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 304);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f12,f13,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x8229d684
	if (!ctx.cr6.lt) goto loc_8229D684;
	// and r10,r22,r3
	ctx.r10.u64 = ctx.r22.u64 & ctx.r3.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8229d528
	if (ctx.cr6.eq) goto loc_8229D528;
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x8229d684
	if (ctx.cr6.eq) goto loc_8229D684;
	// mr r28,r15
	ctx.r28.u64 = ctx.r15.u64;
	// li r22,2
	ctx.r22.s64 = 2;
loc_8229D528:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8229d560
	if (!ctx.cr6.eq) goto loc_8229D560;
	// addi r10,r1,256
	ctx.r10.s64 = ctx.r1.s64 + 256;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v12,v0,99
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x9C));
	// vpermwi128 v11,v13,135
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x78));
	// vpermwi128 v10,v13,99
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x9C));
	// vpermwi128 v9,v0,135
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x78));
	// vmulfp128 v8,v11,v12
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v8.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmulfp128 v7,v10,v9
	simde_mm_store_ps(ctx.v7.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vsubfp v13,v7,v8
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v8.f32)));
	// b 0x8229d5e8
	goto loc_8229D5E8;
loc_8229D560:
	// fcmpu cr6,f0,f28
	ctx.cr6.Compare(ctx.f0.f64, ctx.f28.f64);
	// bgt cr6,0x8229d5e0
	if (ctx.cr6.gt) goto loc_8229D5E0;
	// addi r10,r1,256
	ctx.r10.s64 = ctx.r1.s64 + 256;
	// lfs f13,0(r23)
	temp.u32 = REX_LOAD_U32(ctx.r23.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// stfs f29,140(r1)
	temp.f32 = f32(ctx.f29.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// stfs f13,132(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r7,r1,288
	ctx.r7.s64 = ctx.r1.s64 + 288;
	// lfs f0,-16(r23)
	temp.u32 = REX_LOAD_U32(ctx.r23.u32 + -16);
	ctx.f0.f64 = f64(temp.f32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfs f12,16(r23)
	temp.u32 = REX_LOAD_U32(ctx.r23.u32 + 16);
	ctx.f12.f64 = f64(temp.f32);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v12,v0,99
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x9C));
	// vpermwi128 v11,v13,135
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x78));
	// stfs f0,128(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// vpermwi128 v10,v0,135
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x78));
	// stfs f12,136(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// vpermwi128 v9,v13,99
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x9C));
	// vmulfp128 v8,v11,v12
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v8.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmulfp128 v7,v9,v10
	simde_mm_store_ps(ctx.v7.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)));
	// lvx128 v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v13,v7,v8
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v8.f32)));
	// vmsum3fp128 v6,v13,v13
	simde_mm_store_ps(ctx.v6.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32), 0xEF));
	// stvewx v6,r0,r6
	ea = (ctx.r6.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v6.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f11,80(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = f64(temp.f32);
	// fcmpu cr6,f11,f28
	ctx.cr6.Compare(ctx.f11.f64, ctx.f28.f64);
	// bgt cr6,0x8229d5e8
	if (ctx.cr6.gt) goto loc_8229D5E8;
	// vor v13,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// b 0x8229d5e8
	goto loc_8229D5E8;
loc_8229D5E0:
	// addi r10,r1,288
	ctx.r10.s64 = ctx.r1.s64 + 288;
	// lvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_8229D5E8:
	// vmsum3fp128 v10,v13,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v10.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32), 0xEF));
	// vspltisw v9,0
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_set1_epi32(int(0x0)));
	// lvx128 v12,r0,r26
	ea = (ctx.r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,288
	ctx.r10.s64 = ctx.r1.s64 + 288;
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// lvx128 v5,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vrsqrtefp v0,v10
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v10.f32))));
	// vmulfp128 v4,v10,v12
	simde_mm_store_ps(ctx.v4.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vcmpeqfp v7,v9,v10
	simde_mm_store_ps(ctx.v7.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vmulfp128 v10,v0,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v6,v4,v10,v12
	simde_mm_store_ps(ctx.v6.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v12.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v6,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v6.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v10,v0,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v12,v4,v10,v12
	simde_mm_store_ps(ctx.v12.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v12.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v12,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v12,v0,v9,v7
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8))));
	// vspltw v3,v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xFF));
	// vmulfp128 v0,v13,v3
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v3.f32)));
	// vmsum3fp128 v2,v0,v5
	simde_mm_store_ps(ctx.v2.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v5.f32), 0xEF));
	// stvewx v2,r0,r9
	ea = (ctx.r9.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v2.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,88(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f29
	ctx.cr6.Compare(ctx.f0.f64, ctx.f29.f64);
	// bge cr6,0x8229d650
	if (!ctx.cr6.lt) goto loc_8229D650;
	// lvx128 v13,r0,r16
	ea = (ctx.r16.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// vxor v0,v0,v13
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
loc_8229D650:
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// fsubs f13,f27,f0
	ctx.f13.f64 = f64(f32(ctx.f27.f64 - ctx.f0.f64));
	// addi r9,r1,272
	ctx.r9.s64 = ctx.r1.s64 + 272;
	// stfs f13,84(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r8,16
	ctx.r8.s64 = 16;
	// fsubs f12,f0,f30
	ctx.f12.f64 = f64(f32(ctx.f0.f64 - ctx.f30.f64));
	// lvlx v13,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v13,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// lvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r25,r8
	ea = (ctx.r25.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v0,v0,v13,v12
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// stvx128 v0,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f12,0(r11)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
loc_8229D684:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// srawi r27,r27,1
	ctx.xer.ca = (ctx.r27.s32 < 0) & ((ctx.r27.u32 & 0x1) != 0);
	ctx.r27.s64 = ctx.r27.s32 >> 1;
	// addi r23,r23,4
	ctx.r23.s64 = ctx.r23.s64 + 4;
	// cmpwi cr6,r29,3
	ctx.cr6.Compare<i32>(ctx.r29.s32, 3, ctx.xer);
	// blt cr6,0x8229d37c
	if (ctx.cr6.lt) goto loc_8229D37C;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r31,3
	ctx.r31.s64 = 3;
loc_8229D6A8:
	// clrlwi r11,r18,24
	ctx.r11.u64 = ctx.r18.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8229d1ec
	if (!ctx.cr6.eq) goto loc_8229D1EC;
	// addi r25,r25,32
	ctx.r25.s64 = ctx.r25.s64 + 32;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// b 0x8229d39c
	goto loc_8229D39C;
}

DEFINE_REX_FUNC(sub_82316C30) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r10,432
	ctx.r10.s64 = 432;
	// lvx128 v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// vspltisw v12,-1
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_set1_epi32(int(0xFFFFFFFF)));
	// addi r7,r9,-7088
	ctx.r7.s64 = ctx.r9.s64 + -7088;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lvx128 v11,r31,r10
	ea = (ctx.r31.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r5,-32144
	ctx.r5.s64 = -2106589184;
	// vsubfp v0,v0,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32)));
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f0,6172(r8)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 6172);
	ctx.f0.f64 = f64(temp.f32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lvx128 v13,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r4,224
	ctx.r4.s64 = 224;
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r3,r5,-26544
	ctx.r3.s64 = ctx.r5.s64 + -26544;
	// lvx128 v10,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v9,v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xFF));
	// vand v8,v0,v13
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// lvx128 v13,r3,r4
	ea = (ctx.r3.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcmpgefp v7,v9,v8
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v7.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v8.f32)));
	// vor v6,v7,v13
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vcmpequw. v5,v6,v12
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_cmpeq_epi32(simde_mm_load_si128((simde__m128i*)ctx.v6.u32), simde_mm_load_si128((simde__m128i*)ctx.v12.u32)));
	ctx.cr6.SetFromMask(simde_mm_load_ps(ctx.v5.f32), 0xF);
	// blt cr6,0x82316cf4
	if (ctx.cr6.lt) goto loc_82316CF4;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// li r8,80
	ctx.r8.s64 = 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,2708(r10)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2708);
	ctx.f0.f64 = f64(temp.f32);
	// fdivs f0,f0,f1
	ctx.f0.f64 = f64(f32(ctx.f0.f64 / ctx.f1.f64));
	// stfs f0,80(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lvlx v13,0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v12,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v11,v0,v12
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)));
	// stvx128 v11,r11,r8
	ea = (ctx.r11.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x822b5150
	ctx.lr = 0x82316CDC;
	sub_822B5150(ctx, base);
	// lwz r7,224(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 224);
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r6,64(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 64);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82316CF4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82316CF4:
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

DEFINE_REX_FUNC(sub_82319EA8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-20
	ctx.r3.s64 = ctx.r3.s64 + -20;
	// b 0x82319e20
	REX_MUSTTAIL return sub_82319E20(ctx, base);
}

DEFINE_REX_FUNC(sub_8231A0B0) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-12
	ctx.r3.s64 = ctx.r3.s64 + -12;
	// b 0x8231a040
	REX_MUSTTAIL return sub_8231A040(ctx, base);
}

DEFINE_REX_FUNC(sub_8231A1A0) {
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
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r10,r11,-14420
	ctx.r10.s64 = ctx.r11.s64 + -14420;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// stw r10,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x822521e0
	ctx.lr = 0x8231A1C4;
	sub_822521E0(ctx, base);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r3,r9,2716
	ctx.r3.s64 = ctx.r9.s64 + 2716;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8231B578) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x8231B580;
	__savegprlr_29(ctx, base);
	// stfd f29,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f29.u64);
	// stfd f30,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// lfs f0,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.Compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x8231b754
	if (!ctx.cr6.gt) goto loc_8231B754;
	// lfs f13,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f2
	ctx.cr6.Compare(ctx.f13.f64, ctx.f2.f64);
	// ble cr6,0x8231b754
	if (!ctx.cr6.gt) goto loc_8231B754;
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f2
	ctx.cr6.Compare(ctx.f13.f64, ctx.f2.f64);
	// ble cr6,0x8231b754
	if (!ctx.cr6.gt) goto loc_8231B754;
	// lfs f13,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f2
	ctx.cr6.Compare(ctx.f13.f64, ctx.f2.f64);
	// ble cr6,0x8231b754
	if (!ctx.cr6.gt) goto loc_8231B754;
	// fcmpu cr6,f2,f0
	ctx.cr6.Compare(ctx.f2.f64, ctx.f0.f64);
	// ble cr6,0x8231b754
	if (!ctx.cr6.gt) goto loc_8231B754;
	// lfs f13,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lfs f12,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// fsubs f11,f13,f2
	ctx.f11.f64 = f64(f32(ctx.f13.f64 - ctx.f2.f64));
	// stfs f0,92(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fsubs f10,f12,f2
	ctx.f10.f64 = f64(f32(ctx.f12.f64 - ctx.f2.f64));
	// stfs f11,80(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f10,84(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// lfs f9,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f9.f64 = f64(temp.f32);
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// fsubs f8,f9,f2
	ctx.f8.f64 = f64(f32(ctx.f9.f64 - ctx.f2.f64));
	// stfs f8,88(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// fmuls f7,f9,f12
	ctx.f7.f64 = f64(f32(ctx.f9.f64 * ctx.f12.f64));
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// vxor v13,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_setzero_si128());
	// lvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// vxor v12,v12,v12
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_setzero_si128());
	// lvx128 v11,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r29,r1,160
	ctx.r29.s64 = ctx.r1.s64 + 160;
	// vxor v11,v11,v11
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_setzero_si128());
	// addi r9,r1,208
	ctx.r9.s64 = ctx.r1.s64 + 208;
	// vxor v10,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_setzero_si128());
	// stvx128 v12,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r1,224
	ctx.r30.s64 = ctx.r1.s64 + 224;
	// addi r7,r1,240
	ctx.r7.s64 = ctx.r1.s64 + 240;
	// stfs f0,100(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stvx128 v11,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmuls f6,f7,f13
	ctx.f6.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// stfs f0,176(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f0,180(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stvx128 v13,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v13,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v13,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v10,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v10,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v9,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v9,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f4,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f5,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f5.f64 = f64(temp.f32);
	// fmuls f3,f5,f4
	ctx.f3.f64 = f64(f32(ctx.f5.f64 * ctx.f4.f64));
	// stvx128 v10,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f0,-15388(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -15388);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f2,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f2.f64 = f64(temp.f32);
	// fmuls f30,f6,f0
	ctx.f30.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fmuls f13,f3,f2
	ctx.f13.f64 = f64(f32(ctx.f3.f64 * ctx.f2.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// fmuls f29,f13,f0
	ctx.f29.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x8231a2f8
	ctx.lr = 0x8231B6B4;
	sub_8231A2F8(ctx, base);
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fmr f1,f29
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x8231a2f8
	ctx.lr = 0x8231B6C4;
	sub_8231A2F8(ctx, base);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,32
	ctx.r8.s64 = 32;
	// lvx128 v8,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v7,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// lvx128 v6,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v5,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v4,v5,v5
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_setzero_si128());
	// stvx128 v4,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v8,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v7,r3,r9
	ea = (ctx.r3.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v6,r3,r8
	ea = (ctx.r3.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x82254e10
	ctx.lr = 0x8231B70C;
	sub_82254E10(ctx, base);
	// lfs f12,180(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f10,176(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f10.f64 = f64(temp.f32);
	// fsubs f11,f30,f29
	ctx.f11.f64 = f64(f32(ctx.f30.f64 - ctx.f29.f64));
	// lfs f9,100(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f9.f64 = f64(temp.f32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lfs f8,96(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f8.f64 = f64(temp.f32);
	// fsubs f7,f9,f12
	ctx.f7.f64 = f64(f32(ctx.f9.f64 - ctx.f12.f64));
	// fsubs f6,f8,f10
	ctx.f6.f64 = f64(f32(ctx.f8.f64 - ctx.f10.f64));
	// stfs f7,4(r31)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f6,0(r31)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// fdivs f1,f31,f11
	ctx.f1.f64 = f64(f32(ctx.f31.f64 / ctx.f11.f64));
	// bl 0x8231a838
	ctx.lr = 0x8231B73C;
	sub_8231A838(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lfd f29,-56(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f30,-48(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
loc_8231B754:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lfd f29,-56(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f30,-48(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8232AD48) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf64
	ctx.lr = 0x8232AD50;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,5004
	ctx.r9.s64 = ctx.r10.s64 + 5004;
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stw r8,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r8.u32);
	// addi r31,r3,4
	ctx.r31.s64 = ctx.r3.s64 + 4;
	// bl 0x82249350
	ctx.lr = 0x8232AD88;
	sub_82249350(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,16(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 16);
	// bl 0x8225f920
	ctx.lr = 0x8232AD9C;
	sub_8225F920(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8225f2a0
	ctx.lr = 0x8232ADA4;
	sub_8225F2A0(ctx, base);
	// bl 0x82249350
	ctx.lr = 0x8232ADA8;
	sub_82249350(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,16(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 16);
	// bl 0x8225f920
	ctx.lr = 0x8232ADBC;
	sub_8225F920(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x8232adf0
	if (!ctx.cr6.gt) goto loc_8232ADF0;
	// addi r29,r29,-4
	ctx.r29.s64 = ctx.r29.s64 + -4;
loc_8232ADC8:
	// lwzu r28,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r28.u64 = REX_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// bl 0x82249350
	ctx.lr = 0x8232ADD0;
	sub_82249350(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x8225ef80
	ctx.lr = 0x8232ADE8;
	sub_8225EF80(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bne 0x8232adc8
	if (!ctx.cr0.eq) goto loc_8232ADC8;
loc_8232ADF0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8232C348) {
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
	// bl 0x82331ac8
	ctx.lr = 0x8232C368;
	sub_82331AC8(ctx, base);
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8232c394
	if (ctx.cr6.eq) goto loc_8232C394;
	// bl 0x82249350
	ctx.lr = 0x8232C378;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8232C394;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8232C394:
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

DEFINE_REX_FUNC(sub_8232DF00) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r10,r5,48
	ctx.r10.s64 = ctx.r5.s64 + 48;
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r9,r5,16
	ctx.r9.s64 = ctx.r5.s64 + 16;
	// stb r8,0(r5)
	REX_STORE_U8(ctx.r5.u32 + 0, ctx.r8.u8);
	// addi r8,r5,32
	ctx.r8.s64 = ctx.r5.s64 + 32;
	// lfs f0,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// addi r6,r1,-16
	ctx.r6.s64 = ctx.r1.s64 + -16;
	// stfs f0,8(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// addi r7,r5,64
	ctx.r7.s64 = ctx.r5.s64 + 64;
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v13,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_setzero_si128());
	// stvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r5,80
	ctx.r11.s64 = ctx.r5.s64 + 80;
	// lvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v11,v12,v12
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_setzero_si128());
	// stvx128 v11,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r5,16
	ctx.r5.s64 = 16;
	// lvx128 v10,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v9,v10,v10
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_setzero_si128());
	// stvx128 v9,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r4,32
	ctx.r4.s64 = 32;
	// lvx128 v8,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v7,v8,v8
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_setzero_si128());
	// lvx128 v0,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v6,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_setzero_si128());
	// stvx128 v7,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v6,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v6,r11,r5
	ea = (ctx.r11.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v6,r11,r4
	ea = (ctx.r11.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82331BF8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x822ac650
	REX_MUSTTAIL return sub_822AC650(ctx, base);
}

DEFINE_REX_FUNC(sub_82331C80) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r10,52(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82331CB0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// bl 0x82249350
	ctx.lr = 0x82331CB4;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r4,224
	ctx.r4.s64 = 224;
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x82331CCC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r7,224
	ctx.r7.s64 = 224;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r7,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r7.u16);
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x822b92a8
	ctx.lr = 0x82331CE0;
	sub_822B92A8(ctx, base);
	// stw r3,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// lwz r11,24(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// addi r5,r11,16
	ctx.r5.s64 = ctx.r11.s64 + 16;
	// addic. r6,r31,20
	ctx.xer.ca = ctx.r31.u32 > 4294967275;
	ctx.r6.s64 = ctx.r31.s64 + 20;
	ctx.cr0.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// stw r5,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r5.u32);
	// addi r4,r31,28
	ctx.r4.s64 = ctx.r31.s64 + 28;
	// bne 0x82331d00
	if (!ctx.cr0.eq) goto loc_82331D00;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82331D00:
	// bl 0x822b8440
	ctx.lr = 0x82331D04;
	sub_822B8440(ctx, base);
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

DEFINE_REX_FUNC(sub_82333DB0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f0,14336(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 14336);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f11,f1,f0
	ctx.f11.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// lfs f0,14332(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 14332);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,14012(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 14012);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,18420(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 18420);
	ctx.f12.f64 = f64(temp.f32);
	// fmuls f10,f11,f0
	ctx.f10.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// fdivs f9,f10,f2
	ctx.f9.f64 = f64(f32(ctx.f10.f64 / ctx.f2.f64));
	// fmuls f8,f9,f13
	ctx.f8.f64 = f64(f32(ctx.f9.f64 * ctx.f13.f64));
	// fmuls f7,f8,f12
	ctx.f7.f64 = f64(f32(ctx.f8.f64 * ctx.f12.f64));
	// fdivs f6,f3,f7
	ctx.f6.f64 = f64(f32(ctx.f3.f64 / ctx.f7.f64));
	// fdivs f1,f6,f4
	ctx.f1.f64 = f64(f32(ctx.f6.f64 / ctx.f4.f64));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823349E8) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// addi r3,r11,-10276
	ctx.r3.s64 = ctx.r11.s64 + -10276;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82334BC8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf5c
	ctx.lr = 0x82334BD0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r9,4(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r8,8(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// subf r10,r6,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r6.u64;
	// clrlwi r11,r8,2
	ctx.r11.u64 = ctx.r8.u32 & 0x3FFFFFFF;
	// subf r7,r5,r9
	ctx.r7.u64 = ctx.r9.u64 - ctx.r5.u64;
	// add r26,r10,r29
	ctx.r26.u64 = ctx.r10.u64 + ctx.r29.u64;
	// subf r27,r6,r7
	ctx.r27.u64 = ctx.r7.u64 - ctx.r6.u64;
	// cmpw cr6,r11,r26
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r26.s32, ctx.xer);
	// bge cr6,0x82334c30
	if (!ctx.cr6.lt) goto loc_82334C30;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r26,r11
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82334c20
	if (ctx.cr6.lt) goto loc_82334C20;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82334C20:
	// li r6,16
	ctx.r6.s64 = 16;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8224c8f0
	ctx.lr = 0x82334C30;
	sub_8224C8F0(ctx, base);
loc_82334C30:
	// add r10,r31,r28
	ctx.r10.u64 = ctx.r31.u64 + ctx.r28.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r8,r31,r29
	ctx.r8.u64 = ctx.r31.u64 + ctx.r29.u64;
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r10,r8,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r5,r27,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 4) & 0xFFFFFFF0;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82253770
	ctx.lr = 0x82334C54;
	sub_82253770(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r11,r31,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFFFFFFF0;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// ble cr6,0x82334c9c
	if (!ctx.cr6.gt) goto loc_82334C9C;
	// subf r10,r11,r25
	ctx.r10.u64 = ctx.r25.u64 - ctx.r11.u64;
loc_82334C6C:
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r7,4(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// lwz r6,8(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// stw r6,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r6.u32);
	// lwz r5,12(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// stw r5,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r5.u32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x82334c6c
	if (!ctx.cr0.eq) goto loc_82334C6C;
loc_82334C9C:
	// stw r26,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r26.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82338A48) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// b 0x82337f60
	REX_MUSTTAIL return sub_82337F60(ctx, base);
}

DEFINE_REX_FUNC(sub_82338E88) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x82338E90;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x8233b510
	ctx.lr = 0x82338EA8;
	sub_8233B510(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82338ec4
	if (!ctx.cr6.eq) goto loc_82338EC4;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8233c8f0
	ctx.lr = 0x82338EC4;
	sub_8233C8F0(ctx, base);
loc_82338EC4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82339408) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8233b510
	ctx.lr = 0x82339424;
	sub_8233B510(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82339438
	if (!ctx.cr6.eq) goto loc_82339438;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8233f810
	ctx.lr = 0x82339438;
	sub_8233F810(ctx, base);
loc_82339438:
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

DEFINE_REX_FUNC(sub_8233A2C8) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82348190
	ctx.lr = 0x8233A2E4;
	sub_82348190(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8233a310
	if (ctx.cr6.eq) goto loc_8233A310;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8233a31c
	if (ctx.cr6.eq) goto loc_8233A31C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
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
loc_8233A310:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8234a830
	ctx.lr = 0x8233A31C;
	sub_8234A830(ctx, base);
loc_8233A31C:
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

DEFINE_REX_FUNC(sub_8233C7F8) {
	REX_FUNC_PROLOGUE();
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,10
	ctx.cr6.Compare<i32>(ctx.r11.s32, 10, ctx.xer);
	// bne cr6,0x8233c810
	if (!ctx.cr6.eq) goto loc_8233C810;
	// addi r3,r3,23440
	ctx.r3.s64 = ctx.r3.s64 + 23440;
	// b 0x8235b778
	REX_MUSTTAIL return sub_8235B778(ctx, base);
loc_8233C810:
	// cmpwi cr6,r11,9
	ctx.cr6.Compare<i32>(ctx.r11.s32, 9, ctx.xer);
	// bne cr6,0x8233c820
	if (!ctx.cr6.eq) goto loc_8233C820;
	// addi r3,r3,24000
	ctx.r3.s64 = ctx.r3.s64 + 24000;
	// b 0x8235b778
	REX_MUSTTAIL return sub_8235B778(ctx, base);
loc_8233C820:
	// cmpwi cr6,r11,7
	ctx.cr6.Compare<i32>(ctx.r11.s32, 7, ctx.xer);
	// bne cr6,0x8233c830
	if (!ctx.cr6.eq) goto loc_8233C830;
	// addi r3,r3,23720
	ctx.r3.s64 = ctx.r3.s64 + 23720;
	// b 0x8235b778
	REX_MUSTTAIL return sub_8235B778(ctx, base);
loc_8233C830:
	// cmpwi cr6,r11,11
	ctx.cr6.Compare<i32>(ctx.r11.s32, 11, ctx.xer);
	// bne cr6,0x8233c840
	if (!ctx.cr6.eq) goto loc_8233C840;
	// addi r3,r3,24280
	ctx.r3.s64 = ctx.r3.s64 + 24280;
	// b 0x8235b778
	REX_MUSTTAIL return sub_8235B778(ctx, base);
loc_8233C840:
	// li r3,25
	ctx.r3.s64 = 25;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823410B8) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x823410c8
	if (!ctx.cr6.eq) goto loc_823410C8;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_823410C8:
	// lwz r11,20884(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20884);
	// li r7,1
	ctx.r7.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823410e0
	if (ctx.cr6.eq) goto loc_823410E0;
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x82340db0
	REX_MUSTTAIL return sub_82340DB0(ctx, base);
loc_823410E0:
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x82340db0
	REX_MUSTTAIL return sub_82340DB0(ctx, base);
}

DEFINE_REX_FUNC(sub_82347968) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32146
	ctx.r11.s64 = -2106720256;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r11,-27708(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -27708);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82347220
	REX_MUSTTAIL return sub_82347220(ctx, base);
}

DEFINE_REX_FUNC(sub_82347D30) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82361b10
	ctx.lr = 0x82347D4C;
	sub_82361B10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82347d78
	if (!ctx.cr6.eq) goto loc_82347D78;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,284(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 284);
	// ori r9,r10,4
	ctx.r9.u64 = ctx.r10.u64 | 4;
	// bne cr6,0x82347d70
	if (!ctx.cr6.eq) goto loc_82347D70;
	// rlwinm r9,r10,0,30,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_82347D70:
	// stw r9,284(r11)
	REX_STORE_U32(ctx.r11.u32 + 284, ctx.r9.u32);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82347D78:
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

DEFINE_REX_FUNC(sub_82349638) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x82349640;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,76(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r3,76
	ctx.r30.s64 = ctx.r3.s64 + 76;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82349668
	if (!ctx.cr6.eq) goto loc_82349668;
	// li r3,36
	ctx.r3.s64 = 36;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
loc_82349668:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x82349680
	if (!ctx.cr6.eq) goto loc_82349680;
	// stw r5,136(r31)
	REX_STORE_U32(ctx.r31.u32 + 136, ctx.r5.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
loc_82349680:
	// cmpwi cr6,r4,1
	ctx.cr6.Compare<i32>(ctx.r4.s32, 1, ctx.xer);
	// bne cr6,0x823496e0
	if (!ctx.cr6.eq) goto loc_823496E0;
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r5,144(r31)
	REX_STORE_U32(ctx.r31.u32 + 144, ctx.r5.u32);
	// stw r6,148(r31)
	REX_STORE_U32(ctx.r31.u32 + 148, ctx.r6.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x823497a0
	if (!ctx.cr6.gt) goto loc_823497A0;
loc_823496A0:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823496B4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x823496c0
	if (!ctx.cr6.eq) goto loc_823496C0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_823496C0:
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x823496a0
	if (ctx.cr6.lt) goto loc_823496A0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
loc_823496E0:
	// cmpwi cr6,r4,2
	ctx.cr6.Compare<i32>(ctx.r4.s32, 2, ctx.xer);
	// bne cr6,0x82349740
	if (!ctx.cr6.eq) goto loc_82349740;
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r5,152(r31)
	REX_STORE_U32(ctx.r31.u32 + 152, ctx.r5.u32);
	// stw r6,156(r31)
	REX_STORE_U32(ctx.r31.u32 + 156, ctx.r6.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x823497a0
	if (!ctx.cr6.gt) goto loc_823497A0;
loc_82349700:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82349714;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x82349720
	if (!ctx.cr6.eq) goto loc_82349720;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82349720:
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82349700
	if (ctx.cr6.lt) goto loc_82349700;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
loc_82349740:
	// cmpwi cr6,r4,3
	ctx.cr6.Compare<i32>(ctx.r4.s32, 3, ctx.xer);
	// bne cr6,0x823497ac
	if (!ctx.cr6.eq) goto loc_823497AC;
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r5,160(r31)
	REX_STORE_U32(ctx.r31.u32 + 160, ctx.r5.u32);
	// stw r6,164(r31)
	REX_STORE_U32(ctx.r31.u32 + 164, ctx.r6.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82349794
	if (!ctx.cr6.gt) goto loc_82349794;
loc_82349760:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82349774;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x82349780
	if (!ctx.cr6.eq) goto loc_82349780;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82349780:
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82349760
	if (ctx.cr6.lt) goto loc_82349760;
loc_82349794:
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// ori r10,r11,512
	ctx.r10.u64 = ctx.r11.u64 | 512;
	// stw r10,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
loc_823497A0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
loc_823497AC:
	// li r3,37
	ctx.r3.s64 = 37;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82353848) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x82353850;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8235386c
	if (ctx.cr6.eq) goto loc_8235386C;
	// stb r4,96(r3)
	REX_STORE_U8(ctx.r3.u32 + 96, ctx.r4.u8);
loc_8235386C:
	// lwz r10,40(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823538c4
	if (ctx.cr6.eq) goto loc_823538C4;
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// addi r31,r11,-4
	ctx.r31.s64 = ctx.r11.s64 + -4;
	// bne cr6,0x8235388c
	if (!ctx.cr6.eq) goto loc_8235388C;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8235388C:
	// cmplw cr6,r31,r10
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823538c4
	if (ctx.cr6.eq) goto loc_823538C4;
loc_82353894:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82353848
	ctx.lr = 0x823538A4;
	sub_82353848(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// addi r31,r11,-4
	ctx.r31.s64 = ctx.r11.s64 + -4;
	// bne cr6,0x823538b8
	if (!ctx.cr6.eq) goto loc_823538B8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_823538B8:
	// lwz r11,40(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82353894
	if (!ctx.cr6.eq) goto loc_82353894;
loc_823538C4:
	// lwz r31,44(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 44);
	// addi r30,r30,44
	ctx.r30.s64 = ctx.r30.s64 + 44;
	// cmplw cr6,r31,r30
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x823538f0
	if (ctx.cr6.eq) goto loc_823538F0;
loc_823538D4:
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,84(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// rlwinm r4,r11,31,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	// bl 0x8234a270
	ctx.lr = 0x823538E4;
	sub_8234A270(ctx, base);
	// lwz r31,0(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r31,r30
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x823538d4
	if (!ctx.cr6.eq) goto loc_823538D4;
loc_823538F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82355BB8) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x823554e8
	ctx.lr = 0x82355BE0;
	sub_823554E8(ctx, base);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82355bf0
	if (ctx.cr6.eq) goto loc_82355BF0;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82355BF0:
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

DEFINE_REX_FUNC(sub_823569A8) {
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
	// bl 0x824743b0
	ctx.lr = 0x823569B8;
	sub_824743B0(ctx, base);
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

DEFINE_REX_FUNC(sub_82357078) {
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
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82357104
	if (ctx.cr6.eq) goto loc_82357104;
	// lwz r10,36(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x82357104
	if (ctx.cr6.lt) goto loc_82357104;
	// lwz r11,116(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 116);
	// cmplwi cr6,r11,8
	ctx.cr6.Compare<u32>(ctx.r11.u32, 8, ctx.xer);
	// bgt cr6,0x82357104
	if (ctx.cr6.gt) goto loc_82357104;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x823570fc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823570FC;
	// bdzf 4*cr6+eq,0x823570fc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823570FC;
	// bdzf 4*cr6+eq,0x823570fc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823570FC;
	// bdzf 4*cr6+eq,0x823570fc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823570FC;
	// bdzf 4*cr6+eq,0x823570fc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823570FC;
	// bdzf 4*cr6+eq,0x82357124
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82357124;
	// bdzf 4*cr6+eq,0x82357124
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82357124;
	// bne cr6,0x8235711c
	if (!ctx.cr6.eq) goto loc_8235711C;
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r9,1200(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 1200);
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x82357124
	if (!ctx.cr6.gt) goto loc_82357124;
	// li r3,79
	ctx.r3.s64 = 79;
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
loc_823570FC:
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82357124
	if (!ctx.cr6.eq) goto loc_82357124;
loc_82357104:
	// li r3,37
	ctx.r3.s64 = 37;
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
loc_8235711C:
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82357104
	if (!ctx.cr6.eq) goto loc_82357104;
loc_82357124:
	// li r5,152
	ctx.r5.s64 = 152;
	// addi r3,r31,104
	ctx.r3.s64 = ctx.r31.s64 + 104;
	// bl 0x82472878
	ctx.lr = 0x82357130;
	sub_82472878(ctx, base);
	// lwz r9,284(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 284);
	// li r11,0
	ctx.r11.s64 = 0;
	// rlwinm r8,r9,0,31,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,280(r31)
	REX_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// rlwinm r8,r8,0,27,25
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// li r3,0
	ctx.r3.s64 = 0;
	// sth r10,36(r31)
	REX_STORE_U16(ctx.r31.u32 + 36, ctx.r10.u16);
	// stw r8,284(r31)
	REX_STORE_U32(ctx.r31.u32 + 284, ctx.r8.u32);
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

DEFINE_REX_FUNC(sub_8235C600) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x8235C608;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,48(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8235c62c
	if (!ctx.cr6.eq) goto loc_8235C62C;
	// li r3,81
	ctx.r3.s64 = 81;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
loc_8235C62C:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x8235c728
	if (ctx.cr6.eq) goto loc_8235C728;
	// lis r29,-32146
	ctx.r29.s64 = -2106720256;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r30,r11,19504
	ctx.r30.s64 = ctx.r11.s64 + 19504;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,-27708(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + -27708);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r6,88
	ctx.r6.s64 = 88;
	// li r4,24
	ctx.r4.s64 = 24;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82347220
	ctx.lr = 0x8235C660;
	sub_82347220(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8235c670
	if (ctx.cr6.eq) goto loc_8235C670;
	// bl 0x8235ec48
	ctx.lr = 0x8235C66C;
	sub_8235EC48(ctx, base);
	// b 0x8235c674
	goto loc_8235C674;
loc_8235C670:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8235C674:
	// stw r3,52(r31)
	REX_STORE_U32(ctx.r31.u32 + 52, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r3.u32);
	// bne cr6,0x8235c690
	if (!ctx.cr6.eq) goto loc_8235C690;
loc_8235C684:
	// li r3,44
	ctx.r3.s64 = 44;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
loc_8235C690:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lwz r4,48(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x8235ec68
	ctx.lr = 0x8235C6A0;
	sub_8235EC68(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8235c72c
	if (!ctx.cr6.eq) goto loc_8235C72C;
	// lwz r11,-27708(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + -27708);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,100
	ctx.r6.s64 = 100;
	// mulli r4,r28,792
	ctx.r4.s64 = static_cast<i64>(ctx.r28.u64 * static_cast<u64>(792));
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82347628
	ctx.lr = 0x8235C6C4;
	sub_82347628(ctx, base);
	// stw r3,364(r31)
	REX_STORE_U32(ctx.r31.u32 + 364, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8235c684
	if (ctx.cr6.eq) goto loc_8235C684;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// ble cr6,0x8235c728
	if (!ctx.cr6.gt) goto loc_8235C728;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8235C6E0:
	// lwz r11,364(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// add. r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8235c6f0
	if (ctx.cr0.eq) goto loc_8235C6F0;
	// bl 0x823b4c90
	ctx.lr = 0x8235C6F0;
	sub_823B4C90(ctx, base);
loc_8235C6F0:
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,364(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r3,40(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// add r5,r11,r30
	ctx.r5.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r9,21816(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 21816);
	// lwz r6,28(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// bl 0x8235f038
	ctx.lr = 0x8235C710;
	sub_8235F038(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8235c72c
	if (!ctx.cr6.eq) goto loc_8235C72C;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,792
	ctx.r30.s64 = ctx.r30.s64 + 792;
	// cmpw cr6,r29,r28
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r28.s32, ctx.xer);
	// blt cr6,0x8235c6e0
	if (ctx.cr6.lt) goto loc_8235C6E0;
loc_8235C728:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8235C72C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82364650) {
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
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r30,r3,16
	ctx.r30.s64 = ctx.r3.s64 + 16;
	// addi r10,r11,20228
	ctx.r10.s64 = ctx.r11.s64 + 20228;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// bl 0x823546a8
	ctx.lr = 0x82364680;
	sub_823546A8(ctx, base);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r7,r9,20236
	ctx.r7.s64 = ctx.r9.s64 + 20236;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r30,304
	ctx.r10.s64 = ctx.r30.s64 + 304;
	// stw r7,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r7.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r11,328(r31)
	REX_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// stw r10,320(r31)
	REX_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// lfs f0,5968(r8)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 5968);
	ctx.f0.f64 = f64(temp.f32);
	// stw r10,324(r31)
	REX_STORE_U32(ctx.r31.u32 + 324, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,332(r31)
	REX_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// stw r11,316(r31)
	REX_STORE_U32(ctx.r31.u32 + 316, ctx.r11.u32);
	// stw r11,336(r31)
	REX_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// stb r11,312(r31)
	REX_STORE_U8(ctx.r31.u32 + 312, ctx.r11.u8);
	// stfs f0,356(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 356, temp.u32);
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,344(r31)
	REX_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// stw r11,348(r31)
	REX_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// stw r11,352(r31)
	REX_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
	// stb r6,12(r31)
	REX_STORE_U8(ctx.r31.u32 + 12, ctx.r6.u8);
	// stw r31,336(r31)
	REX_STORE_U32(ctx.r31.u32 + 336, ctx.r31.u32);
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

DEFINE_REX_FUNC(sub_82368B60) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82368cb8
	if (ctx.cr6.eq) goto loc_82368CB8;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82368cb8
	if (ctx.cr6.eq) goto loc_82368CB8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// lwz r5,12(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// ble cr6,0x82368c04
	if (!ctx.cr6.gt) goto loc_82368C04;
loc_82368BA4:
	// add r7,r10,r31
	ctx.r7.u64 = ctx.r10.u64 + ctx.r31.u64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpw cr6,r10,r7
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// bge cr6,0x82368bec
	if (!ctx.cr6.lt) goto loc_82368BEC;
	// lwz r9,16(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 16);
	// rlwinm r8,r10,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
loc_82368BC0:
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x82368be8
	if (!ctx.cr6.eq) goto loc_82368BE8;
	// cmpw cr6,r5,r11
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x82368be8
	if (!ctx.cr6.gt) goto loc_82368BE8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// cmpw cr6,r11,r7
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x82368bc0
	if (ctx.cr6.lt) goto loc_82368BC0;
	// b 0x82368bec
	goto loc_82368BEC;
loc_82368BE8:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82368BEC:
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// cmpw cr6,r11,r31
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r31.s32, ctx.xer);
	// beq cr6,0x82368c04
	if (ctx.cr6.eq) goto loc_82368C04;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r10,r5
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// blt cr6,0x82368ba4
	if (ctx.cr6.lt) goto loc_82368BA4;
loc_82368C04:
	// cmpw cr6,r10,r5
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// bge cr6,0x82368c74
	if (!ctx.cr6.lt) goto loc_82368C74;
	// add r8,r10,r31
	ctx.r8.u64 = ctx.r10.u64 + ctx.r31.u64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpw cr6,r10,r8
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// bge cr6,0x82368c44
	if (!ctx.cr6.lt) goto loc_82368C44;
	// rlwinm r9,r10,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
loc_82368C20:
	// lwz r7,12(r6)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + 12);
	// cmpw cr6,r7,r11
	ctx.cr6.Compare<i32>(ctx.r7.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82368c6c
	if (ctx.cr6.lt) goto loc_82368C6C;
	// lwz r7,16(r6)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + 16);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// stwx r31,r7,r9
	REX_STORE_U32(ctx.r7.u32 + ctx.r9.u32, ctx.r31.u32);
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// blt cr6,0x82368c20
	if (ctx.cr6.lt) goto loc_82368C20;
loc_82368C44:
	// lwz r11,16(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 16);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r3,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// lwz r10,8(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// mullw r5,r10,r31
	ctx.r5.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r31.s32);
	// bl 0x82474188
	ctx.lr = 0x82368C68;
	sub_82474188(ctx, base);
	// b 0x82368ca0
	goto loc_82368CA0;
loc_82368C6C:
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x82368cbc
	goto loc_82368CBC;
loc_82368C74:
	// lis r11,-32146
	ctx.r11.s64 = -2106720256;
	// lwz r10,8(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r9,20492
	ctx.r5.s64 = ctx.r9.s64 + 20492;
	// li r6,153
	ctx.r6.s64 = 153;
	// lwz r11,-27708(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -27708);
	// mullw r4,r10,r31
	ctx.r4.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r31.s32);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82347628
	ctx.lr = 0x82368C9C;
	sub_82347628(ctx, base);
	// stw r3,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
loc_82368CA0:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r10,44
	ctx.r10.s64 = 44;
	// addic r9,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r7,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r7.u64 = ~ctx.r8.u64 + ctx.r8.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r3,r7,r10
	ctx.r3.u64 = ctx.r7.u64 & ctx.r10.u64;
	// b 0x82368cbc
	goto loc_82368CBC;
loc_82368CB8:
	// li r3,37
	ctx.r3.s64 = 37;
loc_82368CBC:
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

DEFINE_REX_FUNC(sub_82373C98) {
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
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r11,r11,-28
	ctx.r11.s64 = ctx.r11.s64 + -28;
	// bne cr6,0x82373cb8
	if (!ctx.cr6.eq) goto loc_82373CB8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82373CB8:
	// lfs f0,312(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 312);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f1,312(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 312);
	ctx.f1.f64 = f64(temp.f32);
	// addi r4,r10,21092
	ctx.r4.s64 = ctx.r10.s64 + 21092;
	// stfd f1,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8245e3a8
	ctx.lr = 0x82373CDC;
	sub_8245E3A8(ctx, base);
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

DEFINE_REX_FUNC(sub_82376C40) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82376c50
	if (!ctx.cr6.eq) goto loc_82376C50;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82376C50:
	// b 0x82376ab0
	REX_MUSTTAIL return sub_82376AB0(ctx, base);
}

DEFINE_REX_FUNC(sub_82378030) {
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
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,4
	ctx.cr6.Compare<u32>(ctx.r4.u32, 4, ctx.xer);
	// bgt cr6,0x82378184
	if (ctx.cr6.gt) goto loc_82378184;
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x82378098
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82378098;
	// bdzf 4*cr6+eq,0x823780d8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823780D8;
	// bdzf 4*cr6+eq,0x82378118
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82378118;
	// bne cr6,0x82378158
	if (!ctx.cr6.eq) goto loc_82378158;
	// lfs f0,312(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 312);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f1,312(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 312);
	ctx.f1.f64 = f64(temp.f32);
	// addi r4,r10,21092
	ctx.r4.s64 = ctx.r10.s64 + 21092;
	// stfd f1,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8245e3a8
	ctx.lr = 0x82378084;
	sub_8245E3A8(ctx, base);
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
loc_82378098:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,316(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 316);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lfs f13,316(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 316);
	ctx.f13.f64 = f64(temp.f32);
	// addi r4,r9,21848
	ctx.r4.s64 = ctx.r9.s64 + 21848;
	// lfs f0,27612(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 27612);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfd f1,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8245e3a8
	ctx.lr = 0x823780C4;
	sub_8245E3A8(ctx, base);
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
loc_823780D8:
	// lwz r10,328(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 328);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// addi r4,r9,-20136
	ctx.r4.s64 = ctx.r9.s64 + -20136;
	// std r8,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// stfs f12,0(r5)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lwz r5,328(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 328);
	// bl 0x8245e3a8
	ctx.lr = 0x82378104;
	sub_8245E3A8(ctx, base);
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
loc_82378118:
	// lfs f0,320(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 320);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r4,r9,21848
	ctx.r4.s64 = ctx.r9.s64 + 21848;
	// lfs f0,27612(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 27612);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,320(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 320);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfd f1,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8245e3a8
	ctx.lr = 0x82378144;
	sub_8245E3A8(ctx, base);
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
loc_82378158:
	// lfs f0,324(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 324);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r4,r9,21848
	ctx.r4.s64 = ctx.r9.s64 + 21848;
	// lfs f0,27612(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 27612);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,324(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 324);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfd f1,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8245e3a8
	ctx.lr = 0x82378184;
	sub_8245E3A8(ctx, base);
loc_82378184:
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

DEFINE_REX_FUNC(sub_82385E80) {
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
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82385ebc
	if (ctx.cr6.lt) goto loc_82385EBC;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,22
	ctx.r3.s64 = 22;
	// stb r11,28(r31)
	REX_STORE_U8(ctx.r31.u32 + 28, ctx.r11.u8);
	// b 0x82385ef8
	goto loc_82385EF8;
loc_82385EBC:
	// add r9,r11,r30
	ctx.r9.u64 = ctx.r11.u64 + ctx.r30.u64;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x82385ecc
	if (!ctx.cr6.gt) goto loc_82385ECC;
	// subf r30,r11,r10
	ctx.r30.u64 = ctx.r10.u64 - ctx.r11.u64;
loc_82385ECC:
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82385ee8
	if (ctx.cr6.eq) goto loc_82385EE8;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82472878
	ctx.lr = 0x82385EE8;
	sub_82472878(ctx, base);
loc_82385EE8:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// li r3,0
	ctx.r3.s64 = 0;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82385EF8:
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

DEFINE_REX_FUNC(sub_823898A0) {
	REX_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf50
	ctx.lr = 0x823898A8;
	__savegprlr_22(ctx, base);
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x823898f4
	if (!ctx.cr6.lt) goto loc_823898F4;
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r31,0(r4)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lhz r3,1(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 1);
	// cmpw cr6,r31,r3
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r3.s32, ctx.xer);
	// beq cr6,0x82389924
	if (ctx.cr6.eq) goto loc_82389924;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r11,16(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r11.u32);
	// bge 0x823898f4
	if (!ctx.cr0.lt) goto loc_823898F4;
	// cmpwi cr6,r8,2
	ctx.cr6.Compare<i32>(ctx.r8.s32, 2, ctx.xer);
	// bne cr6,0x823898f4
	if (!ctx.cr6.eq) goto loc_823898F4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r11.u32);
loc_823898F4:
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// lhz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r4.u32 + 8);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lbz r6,103(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 103);
	// extsh r7,r10
	ctx.r7.s64 = ctx.r10.s16;
	// stw r9,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// stw r7,12(r4)
	REX_STORE_U32(ctx.r4.u32 + 12, ctx.r7.u32);
	// lbz r4,460(r5)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + 460);
	// or r11,r4,r6
	ctx.r11.u64 = ctx.r4.u64 | ctx.r6.u64;
	// stb r11,460(r5)
	REX_STORE_U8(ctx.r5.u32 + 460, ctx.r11.u8);
	// b 0x8245cfa0
	__restgprlr_22(ctx, base);
	return;
loc_82389924:
	// lwz r24,92(r1)
	ctx.r24.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// li r23,0
	ctx.r23.s64 = 0;
	// lwz r25,84(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_82389930:
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// cmpw cr6,r11,r6
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x823898f4
	if (!ctx.cr6.lt) goto loc_823898F4;
	// rlwinm r26,r8,0,30,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x2;
loc_82389940:
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r30,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// add r31,r30,r31
	ctx.r31.u64 = ctx.r30.u64 + ctx.r31.u64;
	// add r3,r3,r7
	ctx.r3.u64 = ctx.r3.u64 + ctx.r7.u64;
	// add r31,r31,r7
	ctx.r31.u64 = ctx.r31.u64 + ctx.r7.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// lbz r29,0(r3)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// lbz r27,0(r31)
	ctx.r27.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r29,r29
	ctx.r29.s64 = ctx.r29.s8;
	// lhz r28,1(r3)
	ctx.r28.u64 = REX_LOAD_U16(ctx.r3.u32 + 1);
	// extsb r27,r27
	ctx.r27.s64 = ctx.r27.s8;
	// lhz r31,1(r31)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r31.u32 + 1);
	// rlwinm r3,r29,16,0,15
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 16) & 0xFFFF0000;
	// rlwinm r27,r27,16,0,15
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 16) & 0xFFFF0000;
	// beq cr6,0x823899c4
	if (ctx.cr6.eq) goto loc_823899C4;
	// cmpw cr6,r11,r24
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r24.s32, ctx.xer);
	// blt cr6,0x823899c4
	if (ctx.cr6.lt) goto loc_823899C4;
	// lbz r22,584(r5)
	ctx.r22.u64 = REX_LOAD_U8(ctx.r5.u32 + 584);
	// cmplwi cr6,r22,0
	ctx.cr6.Compare<u32>(ctx.r22.u32, 0, ctx.xer);
	// bne cr6,0x823899c4
	if (!ctx.cr6.eq) goto loc_823899C4;
	// cmpw cr6,r24,r25
	ctx.cr6.Compare<i32>(ctx.r24.s32, ctx.r25.s32, ctx.xer);
	// beq cr6,0x82389a6c
	if (ctx.cr6.eq) goto loc_82389A6C;
	// rlwinm r3,r25,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r25,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// add r3,r25,r3
	ctx.r3.u64 = ctx.r25.u64 + ctx.r3.u64;
	// add r3,r3,r7
	ctx.r3.u64 = ctx.r3.u64 + ctx.r7.u64;
	// lhz r3,1(r3)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r3.u32 + 1);
	// addi r3,r3,-1
	ctx.r3.s64 = ctx.r3.s64 + -1;
	// stw r3,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r3.u32);
	// b 0x82389940
	goto loc_82389940;
loc_823899C4:
	// rlwinm r22,r8,0,29,29
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r22,0
	ctx.cr6.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// beq cr6,0x82389a04
	if (ctx.cr6.eq) goto loc_82389A04;
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82389a04
	if (ctx.cr6.lt) goto loc_82389A04;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x82389a78
	if (!ctx.cr6.gt) goto loc_82389A78;
	// rlwinm r3,r9,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r9,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r9.u32);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// add r3,r9,r3
	ctx.r3.u64 = ctx.r9.u64 + ctx.r3.u64;
	// add r3,r3,r7
	ctx.r3.u64 = ctx.r3.u64 + ctx.r7.u64;
	// lhz r3,1(r3)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r3.u32 + 1);
	// addi r3,r3,-1
	ctx.r3.s64 = ctx.r3.s64 + -1;
	// stw r3,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r3.u32);
	// b 0x82389940
	goto loc_82389940;
loc_82389A04:
	// addi r26,r6,-1
	ctx.r26.s64 = ctx.r6.s64 + -1;
	// cmpw cr6,r11,r26
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r26.s32, ctx.xer);
	// beq cr6,0x82389a94
	if (ctx.cr6.eq) goto loc_82389A94;
	// subf. r11,r28,r31
	ctx.r11.u64 = ctx.r31.u64 - ctx.r28.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82389a3c
	if (ctx.cr0.eq) goto loc_82389A3C;
	// subf r29,r3,r27
	ctx.r29.u64 = ctx.r27.u64 - ctx.r3.u64;
	// twllei r11,0
	if (ctx.r11.s32 == 0 || ctx.r11.u32 < 0u) ppc_trap(ctx, base, 0);
	// rotlwi r31,r29,1
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r29.u32, 1);
	// divw r29,r29,r11
	ctx.r29.u64 = static_cast<u32>((ctx.r11.s32 && !(ctx.r29.s32 == INT32_MIN && ctx.r11.s32 == -1)) ? ctx.r29.s32 / ctx.r11.s32 : 0);
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// stw r29,16(r4)
	REX_STORE_U32(ctx.r4.u32 + 16, ctx.r29.u32);
	// andc r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r31.u64;
	// twlgei r11,-1
	if (ctx.r11.s32 == -1 || ctx.r11.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// b 0x82389a40
	goto loc_82389A40;
loc_82389A3C:
	// stw r23,16(r4)
	REX_STORE_U32(ctx.r4.u32 + 16, ctx.r23.u32);
loc_82389A40:
	// stw r3,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r3.u32);
	// rotlwi r11,r30,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// stw r30,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r30.u32);
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r31,0(r4)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lhz r3,1(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 1);
	// cmpw cr6,r31,r3
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r3.s32, ctx.xer);
	// beq cr6,0x82389930
	if (ctx.cr6.eq) goto loc_82389930;
	// b 0x823898f4
	goto loc_823898F4;
loc_82389A6C:
	// stw r29,12(r4)
	REX_STORE_U32(ctx.r4.u32 + 12, ctx.r29.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8245cfa0
	__restgprlr_22(ctx, base);
	return;
loc_82389A78:
	// rlwinm r11,r9,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// li r3,0
	ctx.r3.s64 = 0;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbzx r10,r11,r7
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r7.u32);
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// stw r9,12(r4)
	REX_STORE_U32(ctx.r4.u32 + 12, ctx.r9.u32);
	// b 0x8245cfa0
	__restgprlr_22(ctx, base);
	return;
loc_82389A94:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r29,12(r4)
	REX_STORE_U32(ctx.r4.u32 + 12, ctx.r29.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,20(r4)
	REX_STORE_U8(ctx.r4.u32 + 20, ctx.r11.u8);
	// b 0x8245cfa0
	__restgprlr_22(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8239EE10) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x8239EE18;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,324(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 324);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8239ee3c
	if (!ctx.cr6.eq) goto loc_8239EE3C;
	// lwz r11,320(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8239ee54
	if (ctx.cr6.eq) goto loc_8239EE54;
loc_8239EE3C:
	// lwz r11,276(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 276);
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239EE54;
	sub_823648C8(ctx, base);
loc_8239EE54:
	// li r5,128
	ctx.r5.s64 = 128;
	// lwz r6,280(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 280);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239EE68;
	sub_823648C8(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8239ee8c
	if (ctx.cr6.eq) goto loc_8239EE8C;
	// lwz r11,276(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 276);
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239EE8C;
	sub_823648C8(ctx, base);
loc_8239EE8C:
	// lwz r11,356(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 356);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8239eef8
	if (ctx.cr6.eq) goto loc_8239EEF8;
	// li r6,360
	ctx.r6.s64 = 360;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239EEAC;
	sub_823648C8(ctx, base);
	// lwz r11,356(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 356);
	// lwz r10,64(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8239eed0
	if (ctx.cr6.eq) goto loc_8239EED0;
	// li r6,296
	ctx.r6.s64 = 296;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239EED0;
	sub_823648C8(ctx, base);
loc_8239EED0:
	// lwz r11,356(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 356);
	// lwz r10,224(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 224);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8239eef8
	if (ctx.cr6.eq) goto loc_8239EEF8;
	// lwz r11,232(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 232);
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r11,16
	ctx.r6.s64 = ctx.r11.s64 + 16;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239EEF8;
	sub_823648C8(ctx, base);
loc_8239EEF8:
	// lwz r11,364(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8239ef9c
	if (ctx.cr6.eq) goto loc_8239EF9C;
	// li r6,292
	ctx.r6.s64 = 292;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239EF18;
	sub_823648C8(ctx, base);
	// lwz r11,364(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r10,64(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8239ef3c
	if (ctx.cr6.eq) goto loc_8239EF3C;
	// li r6,296
	ctx.r6.s64 = 296;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239EF3C;
	sub_823648C8(ctx, base);
loc_8239EF3C:
	// lwz r11,364(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r10,268(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 268);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8239ef74
	if (ctx.cr6.eq) goto loc_8239EF74;
	// lwz r11,376(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 376);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bgt cr6,0x8239ef5c
	if (ctx.cr6.gt) goto loc_8239EF5C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8239EF5C:
	// mulli r11,r11,18732
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(18732));
	// addi r6,r11,16
	ctx.r6.s64 = ctx.r11.s64 + 16;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239EF74;
	sub_823648C8(ctx, base);
loc_8239EF74:
	// lwz r11,364(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// lwz r10,284(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 284);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8239ef9c
	if (ctx.cr6.eq) goto loc_8239EF9C;
	// lwz r11,232(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 232);
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r11,16
	ctx.r6.s64 = ctx.r11.s64 + 16;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239EF9C;
	sub_823648C8(ctx, base);
loc_8239EF9C:
	// lwz r11,368(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 368);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8239efe0
	if (ctx.cr6.eq) goto loc_8239EFE0;
	// li r6,744
	ctx.r6.s64 = 744;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239EFBC;
	sub_823648C8(ctx, base);
	// lwz r11,368(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 368);
	// lwz r10,64(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8239efe0
	if (ctx.cr6.eq) goto loc_8239EFE0;
	// li r6,296
	ctx.r6.s64 = 296;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239EFE0;
	sub_823648C8(ctx, base);
loc_8239EFE0:
	// lwz r11,212(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 212);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8239f000
	if (ctx.cr6.eq) goto loc_8239F000;
	// li r5,128
	ctx.r5.s64 = 128;
	// lwz r6,216(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 216);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239F000;
	sub_823648C8(ctx, base);
loc_8239F000:
	// lwz r11,224(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 224);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8239f024
	if (ctx.cr6.eq) goto loc_8239F024;
	// lwz r11,232(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 232);
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r11,16
	ctx.r6.s64 = ctx.r11.s64 + 16;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239F024;
	sub_823648C8(ctx, base);
loc_8239F024:
	// lwz r11,344(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8239f048
	if (ctx.cr6.eq) goto loc_8239F048;
	// lwz r11,276(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 276);
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239F048;
	sub_823648C8(ctx, base);
loc_8239F048:
	// lis r28,-32146
	ctx.r28.s64 = -2106720256;
	// lwz r11,-27708(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + -27708);
	// lwz r3,56(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// bl 0x82356e18
	ctx.lr = 0x8239F058;
	sub_82356E18(ctx, base);
	// lis r11,-32146
	ctx.r11.s64 = -2106720256;
	// addi r30,r11,-12520
	ctx.r30.s64 = ctx.r11.s64 + -12520;
	// lwz r31,-12520(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + -12520);
	// cmplw cr6,r31,r30
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x8239f08c
	if (ctx.cr6.eq) goto loc_8239F08C;
loc_8239F06C:
	// li r6,88
	ctx.r6.s64 = 88;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823648c8
	ctx.lr = 0x8239F080;
	sub_823648C8(ctx, base);
	// lwz r31,0(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r31,r30
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x8239f06c
	if (!ctx.cr6.eq) goto loc_8239F06C;
loc_8239F08C:
	// lwz r11,-27708(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + -27708);
	// lwz r3,56(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// bl 0x82356e58
	ctx.lr = 0x8239F098;
	sub_82356E58(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823AFED8) {
	REX_FUNC_PROLOGUE();
	// lbz r11,80(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 80);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lis r7,-32142
	ctx.r7.s64 = -2106458112;
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// addi r6,r7,7540
	ctx.r6.s64 = ctx.r7.s64 + 7540;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// lis r9,1024
	ctx.r9.s64 = 67108864;
	// stw r11,7540(r7)
	REX_STORE_U32(ctx.r7.u32 + 7540, ctx.r11.u32);
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// lis r5,-32142
	ctx.r5.s64 = -2106458112;
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// stw r10,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r10.u32);
	// ori r11,r11,3
	ctx.r11.u64 = ctx.r11.u64 | 3;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r9,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,12(r6)
	REX_STORE_U32(ctx.r6.u32 + 12, ctx.r11.u32);
	// stb r4,80(r8)
	REX_STORE_U8(ctx.r8.u32 + 80, ctx.r4.u8);
	// stb r10,7556(r5)
	REX_STORE_U8(ctx.r5.u32 + 7556, ctx.r10.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823B1178) {
	REX_FUNC_PROLOGUE();
	// b 0x823b09d0
	REX_MUSTTAIL return sub_823B09D0(ctx, base);
}

DEFINE_REX_FUNC(sub_823B1A38) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf64
	ctx.lr = 0x823B1A40;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,136(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 136);
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r27,1216(r3)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 1216);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwzx r31,r11,r10
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r29,68(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x823b1a74
	if (!ctx.cr6.eq) goto loc_823B1A74;
	// lwz r11,152(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r29,68(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 68);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x823b1b34
	if (ctx.cr6.eq) goto loc_823B1B34;
loc_823B1A74:
	// lwz r5,32(r27)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r27.u32 + 32);
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x823b1b34
	if (ctx.cr6.eq) goto loc_823B1B34;
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// rlwinm r10,r11,0,22,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823b1a9c
	if (!ctx.cr6.eq) goto loc_823B1A9C;
	// li r3,25
	ctx.r3.s64 = 25;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
loc_823B1A9C:
	// lwz r11,116(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 116);
	// addi r28,r29,28
	ctx.r28.s64 = ctx.r29.s64 + 28;
	// lwz r4,156(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 156);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B1AB4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,48(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// addi r3,r30,472
	ctx.r3.s64 = ctx.r30.s64 + 472;
	// lwz r4,20(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// bl 0x82354b38
	ctx.lr = 0x823B1AC8;
	sub_82354B38(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,884(r30)
	REX_STORE_U32(ctx.r30.u32 + 884, ctx.r10.u32);
	// lwz r9,292(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 292);
	// stw r9,888(r30)
	REX_STORE_U32(ctx.r30.u32 + 888, ctx.r9.u32);
	// lwz r8,24(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r8,8
	ctx.cr6.Compare<i32>(ctx.r8.s32, 8, ctx.xer);
	// bne cr6,0x823b1b28
	if (!ctx.cr6.eq) goto loc_823B1B28;
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// cmpwi cr6,r11,9
	ctx.cr6.Compare<i32>(ctx.r11.s32, 9, ctx.xer);
	// bne cr6,0x823b1b28
	if (!ctx.cr6.eq) goto loc_823B1B28;
	// lbz r11,261(r27)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r27.u32 + 261);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823b1b10
	if (ctx.cr6.eq) goto loc_823B1B10;
	// lwz r11,156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r10,36(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 36);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// stw r8,284(r27)
	REX_STORE_U32(ctx.r27.u32 + 284, ctx.r8.u32);
loc_823B1B10:
	// lwz r11,116(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 116);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r5,32(r27)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r27.u32 + 32);
	// lwz r4,156(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 156);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B1B28;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_823B1B28:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
loc_823B1B34:
	// li r3,33
	ctx.r3.s64 = 33;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823B7930) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82357078
	ctx.lr = 0x823B7950;
	sub_82357078(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823b79b4
	if (!ctx.cr6.eq) goto loc_823B79B4;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addic. r11,r31,80
	ctx.xer.ca = ctx.r31.u32 > 4294967215;
	ctx.r11.s64 = ctx.r31.s64 + 80;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lfs f0,2652(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,324(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 324, temp.u32);
	// beq 0x823b7978
	if (ctx.cr0.eq) goto loc_823B7978;
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r9,1188(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 1188);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
loc_823B7978:
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,304(r31)
	REX_STORE_U32(ctx.r31.u32 + 304, ctx.r11.u32);
	// stw r10,320(r31)
	REX_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// stw r11,360(r31)
	REX_STORE_U32(ctx.r31.u32 + 360, ctx.r11.u32);
	// stw r11,280(r31)
	REX_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// lwz r11,136(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 136);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823b79a4
	if (ctx.cr6.eq) goto loc_823B79A4;
	// stw r11,364(r31)
	REX_STORE_U32(ctx.r31.u32 + 364, ctx.r11.u32);
	// b 0x823b79b0
	goto loc_823B79B0;
loc_823B79A4:
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r10,4368(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4368);
	// stw r10,364(r31)
	REX_STORE_U32(ctx.r31.u32 + 364, ctx.r10.u32);
loc_823B79B0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B79B4:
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

DEFINE_REX_FUNC(sub_823BC548) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf3c
	ctx.lr = 0x823BC550;
	__savegprlr_17(ctx, base);
	// stfd f29,-152(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -152, ctx.f29.u64);
	// stfd f30,-144(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -144, ctx.f30.u64);
	// stfd f31,-136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -136, ctx.f31.u64);
	// addi r11,r6,-1
	ctx.r11.s64 = ctx.r6.s64 + -1;
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// bgt cr6,0x823bf1b8
	if (ctx.cr6.gt) goto loc_823BF1B8;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x823bd1e4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823BD1E4;
	// bdzf 4*cr6+eq,0x823bdeb8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823BDEB8;
	// bdzf 4*cr6+eq,0x823be338
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823BE338;
	// bne cr6,0x823be84c
	if (!ctx.cr6.eq) goto loc_823BE84C;
	// cmpwi cr6,r9,1
	ctx.cr6.Compare<i32>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x823bcb8c
	if (!ctx.cr6.eq) goto loc_823BCB8C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r9,r11,-80
	ctx.r9.s64 = ctx.r11.s64 + -80;
	// addi r6,r10,-23728
	ctx.r6.s64 = ctx.r10.s64 + -23728;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r31,-32252
	ctx.r31.s64 = -2113667072;
	// clrlwi r30,r3,28
	ctx.r30.u64 = ctx.r3.u32 & 0xF;
	// lvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v61,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f12,2708(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2708);
	ctx.f12.f64 = f64(temp.f32);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// lfs f0,-12796(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -12796);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,-23744(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + -23744);
	ctx.f13.f64 = f64(temp.f32);
	// beq cr6,0x823bc670
	if (ctx.cr6.eq) goto loc_823BC670;
	// addi r11,r3,15
	ctx.r11.s64 = ctx.r3.s64 + 15;
	// rlwinm r10,r11,0,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF0;
	// subf r9,r3,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r3.u64;
	// rlwinm r11,r9,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// cmpw cr6,r11,r4
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r4.s32, ctx.xer);
	// ble cr6,0x823bc5e0
	if (!ctx.cr6.gt) goto loc_823BC5E0;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823BC5E0:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823bc670
	if (ctx.cr6.eq) goto loc_823BC670;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// subf r4,r11,r4
	ctx.r4.u64 = ctx.r4.u64 - ctx.r11.u64;
loc_823BC5F0:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// std r6,-216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -216, ctx.r6.u64);
	// lfd f11,-216(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -216);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// lbz r6,1(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// fcfid f10,f11
	ctx.fpscr.DisableFlushMode();
	ctx.f10.f64 = f64(ctx.f11.s64);
	// std r9,-224(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -224, ctx.r9.u64);
	// lfd f8,-224(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -224);
	// extsb r6,r6
	ctx.r6.s64 = ctx.r6.s8;
	// frsp f9,f10
	ctx.f9.f64 = f64(f32(ctx.f10.f64));
	// std r6,-232(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -232, ctx.r6.u64);
	// lfd f7,-232(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -232);
	// fcfid f6,f7
	ctx.f6.f64 = f64(ctx.f7.s64);
	// fcfid f5,f8
	ctx.f5.f64 = f64(ctx.f8.s64);
	// frsp f4,f6
	ctx.f4.f64 = f64(f32(ctx.f6.f64));
	// fmuls f3,f9,f13
	ctx.f3.f64 = f64(f32(ctx.f9.f64 * ctx.f13.f64));
	// frsp f2,f5
	ctx.f2.f64 = f64(f32(ctx.f5.f64));
	// fmuls f1,f4,f0
	ctx.f1.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fsubs f11,f12,f3
	ctx.f11.f64 = f64(f32(ctx.f12.f64 - ctx.f3.f64));
	// fmuls f10,f2,f0
	ctx.f10.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f9,f1,f3
	ctx.f9.f64 = f64(f32(ctx.f1.f64 * ctx.f3.f64));
	// fmadds f8,f10,f11,f9
	ctx.f8.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f11.f64, ctx.f9.f64)));
	// stfs f8,0(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bdnz 0x823bc5f0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BC5F0;
loc_823BC670:
	// srawi. r9,r4,3
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r4.s32 >> 3;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x823bcaec
	if (ctx.cr0.eq) goto loc_823BCAEC;
	// ld r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r29,4(r7)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r10,r6,r5
	ctx.r10.u64 = ctx.r6.u64 + ctx.r5.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// lwz r31,0(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// lwz r28,4(r7)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// lwz r30,0(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r27,1(r10)
	ctx.r27.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r10,r31,r5
	ctx.r10.u64 = ctx.r31.u64 + ctx.r5.u64;
	// lwz r26,4(r7)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// extsb r25,r6
	ctx.r25.s64 = ctx.r6.s8;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// extsb r27,r27
	ctx.r27.s64 = ctx.r27.s8;
	// ld r31,0(r8)
	ctx.r31.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r24,4(r7)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lbz r23,0(r10)
	ctx.r23.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r22,1(r10)
	ctx.r22.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r10,r30,r5
	ctx.r10.u64 = ctx.r30.u64 + ctx.r5.u64;
	// stw r29,-368(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -368, ctx.r29.u32);
	// extsb r23,r23
	ctx.r23.s64 = ctx.r23.s8;
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// extsb r22,r22
	ctx.r22.s64 = ctx.r22.s8;
	// lbzx r21,r6,r5
	ctx.r21.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r5.u32);
	// lbzx r30,r30,r5
	ctx.r30.u64 = REX_LOAD_U8(ctx.r30.u32 + ctx.r5.u32);
	// lbz r29,1(r10)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r10,r6,r5
	ctx.r10.u64 = ctx.r6.u64 + ctx.r5.u64;
	// lbz r10,1(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// extsb r30,r30
	ctx.r30.s64 = ctx.r30.s8;
	// stw r28,-364(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -364, ctx.r28.u32);
	// extsb r6,r29
	ctx.r6.s64 = ctx.r29.s8;
	// stw r25,-336(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -336, ctx.r25.u32);
	// extsb r31,r21
	ctx.r31.s64 = ctx.r21.s8;
	// stw r27,-352(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -352, ctx.r27.u32);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// stw r26,-360(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -360, ctx.r26.u32);
	// stw r23,-332(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -332, ctx.r23.u32);
	// stw r24,-356(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -356, ctx.r24.u32);
	// stw r22,-348(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -348, ctx.r22.u32);
	// stw r30,-328(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -328, ctx.r30.u32);
	// stw r6,-344(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -344, ctx.r6.u32);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// stw r31,-324(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -324, ctx.r31.u32);
	// stw r10,-340(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -340, ctx.r10.u32);
	// beq 0x823bc9a4
	if (ctx.cr0.eq) goto loc_823BC9A4;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// li r6,-16
	ctx.r6.s64 = -16;
loc_823BC75C:
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// addi r28,r1,-352
	ctx.r28.s64 = ctx.r1.s64 + -352;
	// lwz r30,4(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r29,r1,-368
	ctx.r29.s64 = ctx.r1.s64 + -368;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r1,-304
	ctx.r31.s64 = ctx.r1.s64 + -304;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// lvx128 v58,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r27,4(r7)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lvx128 v63,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r30,-304(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -304, ctx.r30.u32);
	// addi r26,r1,-336
	ctx.r26.s64 = ctx.r1.s64 + -336;
	// lbzx r29,r9,r5
	ctx.r29.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r5.u32);
	// vcuxwfp128 v59,v63,31
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v59.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v63.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// lbz r28,0(r10)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// vcsxwfp128 v60,v58,7
	simde_mm_store_ps(ctx.v60.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v58.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3C000000)))));
	// lbz r25,1(r10)
	ctx.r25.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r10,r9,r5
	ctx.r10.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lbz r24,1(r10)
	ctx.r24.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// lvx128 v57,r0,r26
	ea = (ctx.r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// vcsxwfp128 v0,v57,7
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v57.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3C000000)))));
	// stw r27,-300(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -300, ctx.r27.u32);
	// addi r27,r1,-336
	ctx.r27.s64 = ctx.r1.s64 + -336;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// vmulfp128 v63,v59,v61
	simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v59.f32), simde_mm_load_ps(ctx.v61.f32)));
	// addi r23,r1,-368
	ctx.r23.s64 = ctx.r1.s64 + -368;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// extsb r28,r28
	ctx.r28.s64 = ctx.r28.s8;
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r30,4(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stvx128 v0,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// vmulfp128 v12,v60,v63
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v60.f32), simde_mm_load_ps(ctx.v63.f32)));
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// vsubfp128 v13,v62,v63
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v63.f32)));
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// stvx128 v63,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r26,4(r7)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r26,-292(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -292, ctx.r26.u32);
	// addi r26,r1,-352
	ctx.r26.s64 = ctx.r1.s64 + -352;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r30,-296(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -296, ctx.r30.u32);
	// lvx128 v56,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r31,0(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// vcuxwfp128 v55,v56,31
	simde_mm_store_ps(ctx.v55.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v56.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// lwz r27,4(r7)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// vmaddfp v0,v0,v13,v12
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// vmulfp128 v63,v55,v61
	simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v55.f32), simde_mm_load_ps(ctx.v61.f32)));
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r30,0(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// addi r23,r1,-304
	ctx.r23.s64 = ctx.r1.s64 + -304;
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lbz r22,0(r10)
	ctx.r22.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r25,r25
	ctx.r25.s64 = ctx.r25.s8;
	// extsb r29,r29
	ctx.r29.s64 = ctx.r29.s8;
	// lwz r21,4(r7)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// extsb r24,r24
	ctx.r24.s64 = ctx.r24.s8;
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lbz r20,1(r10)
	ctx.r20.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// stvx128 v60,r0,r26
	ea = (ctx.r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// extsb r22,r22
	ctx.r22.s64 = ctx.r22.s8;
	// lwz r26,4(r7)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r10,r31,r5
	ctx.r10.u64 = ctx.r31.u64 + ctx.r5.u64;
	// stw r28,-320(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -320, ctx.r28.u32);
	// stvx128 v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r25,-288(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -288, ctx.r25.u32);
	// stvx128 v63,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r29,-316(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -316, ctx.r29.u32);
	// stw r24,-284(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -284, ctx.r24.u32);
	// stw r27,-368(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -368, ctx.r27.u32);
	// lbz r31,1(r10)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// addi r28,r1,-288
	ctx.r28.s64 = ctx.r1.s64 + -288;
	// extsb r29,r20
	ctx.r29.s64 = ctx.r20.s8;
	// stw r29,-280(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -280, ctx.r29.u32);
	// extsb r31,r31
	ctx.r31.s64 = ctx.r31.s8;
	// stw r31,-276(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -276, ctx.r31.u32);
	// lbz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// addi r27,r1,-320
	ctx.r27.s64 = ctx.r1.s64 + -320;
	// ld r29,0(r8)
	ctx.r29.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// addi r24,r1,-320
	ctx.r24.s64 = ctx.r1.s64 + -320;
	// extsb r25,r10
	ctx.r25.s64 = ctx.r10.s8;
	// lwz r31,0(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 + ctx.r29.u64;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// add r11,r30,r5
	ctx.r11.u64 = ctx.r30.u64 + ctx.r5.u64;
	// stw r22,-312(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -312, ctx.r22.u32);
	// stw r25,-308(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -308, ctx.r25.u32);
	// lvx128 v53,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcsxwfp128 v0,v53,7
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v53.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3C000000)))));
	// lbzx r29,r9,r5
	ctx.r29.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r5.u32);
	// lvx128 v54,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp128 v13,v62,v63
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v63.f32)));
	// vcsxwfp128 v60,v54,7
	simde_mm_store_ps(ctx.v60.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v54.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3C000000)))));
	// lbz r22,1(r11)
	ctx.r22.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// stvx128 v0,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lbzx r23,r31,r5
	ctx.r23.u64 = REX_LOAD_U8(ctx.r31.u32 + ctx.r5.u32);
	// add r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lbzx r30,r30,r5
	ctx.r30.u64 = REX_LOAD_U8(ctx.r30.u32 + ctx.r5.u32);
	// addi r25,r1,-288
	ctx.r25.s64 = ctx.r1.s64 + -288;
	// stw r21,-364(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -364, ctx.r21.u32);
	// extsb r30,r30
	ctx.r30.s64 = ctx.r30.s8;
	// stw r26,-360(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -360, ctx.r26.u32);
	// lbz r28,1(r11)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// add r11,r31,r5
	ctx.r11.u64 = ctx.r31.u64 + ctx.r5.u64;
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// stw r30,-336(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -336, ctx.r30.u32);
	// lbz r24,0(r9)
	ctx.r24.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// extsb r29,r29
	ctx.r29.s64 = ctx.r29.s8;
	// lbz r9,1(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 1);
	// extsb r27,r22
	ctx.r27.s64 = ctx.r22.s8;
	// extsb r28,r28
	ctx.r28.s64 = ctx.r28.s8;
	// stw r29,-332(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -332, ctx.r29.u32);
	// lbz r31,1(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// extsb r23,r23
	ctx.r23.s64 = ctx.r23.s8;
	// vmulfp128 v12,v60,v63
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v60.f32), simde_mm_load_ps(ctx.v63.f32)));
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// extsb r31,r31
	ctx.r31.s64 = ctx.r31.s8;
	// stw r27,-352(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -352, ctx.r27.u32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,4(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// extsb r30,r24
	ctx.r30.s64 = ctx.r24.s8;
	// stw r28,-348(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -348, ctx.r28.u32);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// stvx128 v60,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r23,-328(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -328, ctx.r23.u32);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// stw r31,-344(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -344, ctx.r31.u32);
	// stw r10,-356(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -356, ctx.r10.u32);
	// stw r30,-324(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -324, ctx.r30.u32);
	// stw r9,-340(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -340, ctx.r9.u32);
	// vmaddfp v0,v0,v13,v12
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// stvx128 v0,r3,r6
	ea = (ctx.r3.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bdnz 0x823bc75c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BC75C;
loc_823BC9A4:
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// addi r9,r1,-368
	ctx.r9.s64 = ctx.r1.s64 + -368;
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r29,r1,-352
	ctx.r29.s64 = ctx.r1.s64 + -352;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r30,r1,-304
	ctx.r30.s64 = ctx.r1.s64 + -304;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// lvx128 v52,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v52.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r28,4(r7)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lvx128 v50,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v50.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r28,-300(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -300, ctx.r28.u32);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// addi r27,r1,-288
	ctx.r27.s64 = ctx.r1.s64 + -288;
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// vcuxwfp128 v51,v52,31
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v51.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v52.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lbz r26,0(r10)
	ctx.r26.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r24,1(r10)
	ctx.r24.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r10,r6,r5
	ctx.r10.u64 = ctx.r6.u64 + ctx.r5.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// vcsxwfp128 v48,v50,7
	simde_mm_store_ps(ctx.v48.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v50.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3C000000)))));
	// extsb r28,r24
	ctx.r28.s64 = ctx.r24.s8;
	// stw r31,-304(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -304, ctx.r31.u32);
	// lbzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r5.u32);
	// addi r24,r1,-320
	ctx.r24.s64 = ctx.r1.s64 + -320;
	// stw r28,-288(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -288, ctx.r28.u32);
	// addi r25,r1,-336
	ctx.r25.s64 = ctx.r1.s64 + -336;
	// lbz r28,1(r10)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// extsb r6,r6
	ctx.r6.s64 = ctx.r6.s8;
	// extsb r31,r26
	ctx.r31.s64 = ctx.r26.s8;
	// stw r6,-316(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -316, ctx.r6.u32);
	// extsb r28,r28
	ctx.r28.s64 = ctx.r28.s8;
	// stw r31,-320(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -320, ctx.r31.u32);
	// stw r28,-284(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -284, ctx.r28.u32);
	// lvx128 v47,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v47.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v49,v51,v61
	simde_mm_store_ps(ctx.v49.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v51.f32), simde_mm_load_ps(ctx.v61.f32)));
	// li r28,16
	ctx.r28.s64 = 16;
	// vcsxwfp128 v12,v47,7
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v47.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3C000000)))));
	// lwz r29,4(r7)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r10,r9,r5
	ctx.r10.u64 = ctx.r9.u64 + ctx.r5.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// vmulfp128 v13,v48,v49
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v48.f32), simde_mm_load_ps(ctx.v49.f32)));
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// vsubfp128 v0,v62,v49
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v49.f32)));
	// stw r29,-296(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -296, ctx.r29.u32);
	// lbz r29,0(r10)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r10,1(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// lwz r26,4(r7)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// extsb r29,r29
	ctx.r29.s64 = ctx.r29.s8;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// stw r26,-292(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -292, ctx.r26.u32);
	// stw r10,-280(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -280, ctx.r10.u32);
	// add r10,r9,r5
	ctx.r10.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lbzx r9,r9,r5
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r5.u32);
	// lvx128 v46,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v46.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcuxwfp128 v45,v46,31
	simde_mm_store_ps(ctx.v45.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v46.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// stw r29,-312(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -312, ctx.r29.u32);
	// extsb r6,r9
	ctx.r6.s64 = ctx.r9.s8;
	// lbz r9,1(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// vmaddfp v0,v12,v0,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// vmulfp128 v44,v45,v61
	simde_mm_store_ps(ctx.v44.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v45.f32), simde_mm_load_ps(ctx.v61.f32)));
	// stw r6,-308(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -308, ctx.r6.u32);
	// lvx128 v43,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v43.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r9,-276(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -276, ctx.r9.u32);
	// vcsxwfp128 v12,v43,7
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v43.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3C000000)))));
	// lvx128 v42,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v42.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// vcsxwfp128 v41,v42,7
	simde_mm_store_ps(ctx.v41.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v42.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3C000000)))));
	// stvx128 v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp128 v0,v62,v44
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v44.f32)));
	// std r6,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r6.u64);
	// vmulfp128 v13,v41,v44
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v41.f32), simde_mm_load_ps(ctx.v44.f32)));
	// vmaddfp v0,v12,v0,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v0,r3,r28
	ea = (ctx.r3.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
loc_823BCAEC:
	// clrlwi r11,r4,29
	ctx.r11.u64 = ctx.r4.u32 & 0x7;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823bf1b8
	if (ctx.cr6.eq) goto loc_823BF1B8;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_823BCB00:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r4,4(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r3,r6,r9
	ctx.r3.u64 = ctx.r6.u64 + ctx.r9.u64;
	// std r3,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r3.u64);
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,1(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// extsb r11,r9
	ctx.r11.s64 = ctx.r9.s8;
	// std r4,-216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -216, ctx.r4.u64);
	// extsb r9,r6
	ctx.r9.s64 = ctx.r6.s8;
	// std r11,-232(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -232, ctx.r11.u64);
	// lfd f11,-232(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -232);
	// std r9,-224(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -224, ctx.r9.u64);
	// lfd f10,-224(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -224);
	// fcfid f7,f11
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f11.s64);
	// lfd f8,-216(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -216);
	// fcfid f9,f10
	ctx.f9.f64 = f64(ctx.f10.s64);
	// fcfid f6,f8
	ctx.f6.f64 = f64(ctx.f8.s64);
	// frsp f4,f7
	ctx.f4.f64 = f64(f32(ctx.f7.f64));
	// frsp f5,f9
	ctx.f5.f64 = f64(f32(ctx.f9.f64));
	// frsp f3,f6
	ctx.f3.f64 = f64(f32(ctx.f6.f64));
	// fmuls f1,f4,f0
	ctx.f1.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f2,f5,f0
	ctx.f2.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fmuls f11,f3,f13
	ctx.f11.f64 = f64(f32(ctx.f3.f64 * ctx.f13.f64));
	// fsubs f10,f12,f11
	ctx.f10.f64 = f64(f32(ctx.f12.f64 - ctx.f11.f64));
	// fmuls f9,f2,f11
	ctx.f9.f64 = f64(f32(ctx.f2.f64 * ctx.f11.f64));
	// fmadds f8,f1,f10,f9
	ctx.f8.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f10.f64, ctx.f9.f64)));
	// stfsu f8,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823bcb00
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BCB00;
	// lfd f29,-152(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8245cf8c
	__restgprlr_17(ctx, base);
	return;
loc_823BCB8C:
	// cmpwi cr6,r9,2
	ctx.cr6.Compare<i32>(ctx.r9.s32, 2, ctx.xer);
	// bne cr6,0x823bcfa4
	if (!ctx.cr6.eq) goto loc_823BCFA4;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// srawi. r11,r4,2
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lfs f12,2708(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2708);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f0,-12796(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -12796);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,-23744(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -23744);
	ctx.f13.f64 = f64(temp.f32);
	// beq 0x823bcebc
	if (ctx.cr0.eq) goto loc_823BCEBC;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_823BCBB8:
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// ld r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// rlwinm r11,r6,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r31,0(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// std r9,-192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -192, ctx.r9.u64);
	// rlwinm r9,r31,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// lfd f7,-192(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -192);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lbz r31,2(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// fcfid f5,f7
	ctx.fpscr.DisableFlushMode();
	ctx.f5.f64 = f64(ctx.f7.s64);
	// lbz r30,0(r11)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r29,3(r11)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// std r6,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r6.u64);
	// extsb r29,r29
	ctx.r29.s64 = ctx.r29.s8;
	// lbz r6,1(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lbzx r9,r9,r5
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r5.u32);
	// extsb r6,r6
	ctx.r6.s64 = ctx.r6.s8;
	// std r29,-224(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -224, ctx.r29.u64);
	// lfd f10,-224(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -224);
	// std r6,-232(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -232, ctx.r6.u64);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lbz r31,2(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lfd f11,-232(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -232);
	// extsb r6,r6
	ctx.r6.s64 = ctx.r6.s8;
	// frsp f7,f5
	ctx.f7.f64 = f64(f32(ctx.f5.f64));
	// lbz r28,3(r11)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// std r6,-216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -216, ctx.r6.u64);
	// extsb r6,r31
	ctx.r6.s64 = ctx.r31.s8;
	// lfd f9,-216(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -216);
	// lbz r31,1(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// std r6,-176(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -176, ctx.r6.u64);
	// extsb r6,r9
	ctx.r6.s64 = ctx.r9.s8;
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// std r6,-200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -200, ctx.r6.u64);
	// extsb r6,r30
	ctx.r6.s64 = ctx.r30.s8;
	// lfd f6,-184(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// std r6,-168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -168, ctx.r6.u64);
	// lfd f3,-168(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -168);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// lfd f8,-176(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -176);
	// fcfid f6,f11
	ctx.f6.f64 = f64(ctx.f11.s64);
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// fcfid f11,f8
	ctx.f11.f64 = f64(ctx.f8.s64);
	// extsb r6,r28
	ctx.r6.s64 = ctx.r28.s8;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lfd f1,-200(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -200);
	// fcfid f2,f3
	ctx.f2.f64 = f64(ctx.f3.s64);
	// fcfid f5,f1
	ctx.f5.f64 = f64(ctx.f1.s64);
	// frsp f4,f4
	ctx.f4.f64 = f64(f32(ctx.f4.f64));
	// fcfid f3,f9
	ctx.f3.f64 = f64(ctx.f9.s64);
	// fcfid f1,f10
	ctx.f1.f64 = f64(ctx.f10.s64);
	// fmuls f9,f7,f13
	ctx.f9.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// frsp f8,f6
	ctx.f8.f64 = f64(f32(ctx.f6.f64));
	// frsp f10,f2
	ctx.f10.f64 = f64(f32(ctx.f2.f64));
	// frsp f7,f5
	ctx.f7.f64 = f64(f32(ctx.f5.f64));
	// fmuls f6,f4,f13
	ctx.f6.f64 = f64(f32(ctx.f4.f64 * ctx.f13.f64));
	// frsp f5,f3
	ctx.f5.f64 = f64(f32(ctx.f3.f64));
	// frsp f4,f1
	ctx.f4.f64 = f64(f32(ctx.f1.f64));
	// frsp f3,f11
	ctx.f3.f64 = f64(f32(ctx.f11.f64));
	// fsubs f1,f12,f9
	ctx.f1.f64 = f64(f32(ctx.f12.f64 - ctx.f9.f64));
	// fmuls f11,f8,f0
	ctx.f11.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f2,f10,f0
	ctx.f2.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fmuls f10,f7,f0
	ctx.f10.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fsubs f8,f12,f6
	ctx.f8.f64 = f64(f32(ctx.f12.f64 - ctx.f6.f64));
	// fmuls f7,f5,f0
	ctx.f7.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fmuls f5,f4,f0
	ctx.f5.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f4,f3,f0
	ctx.f4.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmuls f3,f2,f1
	ctx.f3.f64 = f64(f32(ctx.f2.f64 * ctx.f1.f64));
	// fmuls f2,f11,f1
	ctx.f2.f64 = f64(f32(ctx.f11.f64 * ctx.f1.f64));
	// fmuls f1,f10,f8
	ctx.f1.f64 = f64(f32(ctx.f10.f64 * ctx.f8.f64));
	// fmadds f11,f7,f9,f3
	ctx.f11.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f9.f64, ctx.f3.f64)));
	// fmadds f10,f5,f9,f2
	ctx.f10.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f9.f64, ctx.f2.f64)));
	// fmadds f9,f4,f6,f1
	ctx.f9.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f6.f64, ctx.f1.f64)));
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lwz r30,4(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// extsb r31,r31
	ctx.r31.s64 = ctx.r31.s8;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// std r6,-248(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -248, ctx.r6.u64);
	// std r31,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r31.u64);
	// lfd f31,-288(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lfd f1,-248(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -248);
	// lbz r31,1(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// fcfid f1,f1
	ctx.f1.f64 = f64(ctx.f1.s64);
	// std r9,-264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -264, ctx.r9.u64);
	// extsb r9,r31
	ctx.r9.s64 = ctx.r31.s8;
	// lbz r30,3(r11)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// fcfid f31,f31
	ctx.f31.f64 = f64(ctx.f31.s64);
	// std r9,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r9.u64);
	// lfd f7,-208(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// lbz r29,2(r11)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// extsb r9,r30
	ctx.r9.s64 = ctx.r30.s8;
	// lbz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// fcfid f7,f7
	ctx.f7.f64 = f64(ctx.f7.s64);
	// std r9,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r9.u64);
	// extsb r9,r11
	ctx.r9.s64 = ctx.r11.s8;
	// extsb r31,r29
	ctx.r31.s64 = ctx.r29.s8;
	// std r6,-320(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -320, ctx.r6.u64);
	// std r9,-256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -256, ctx.r9.u64);
	// lfd f30,-320(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -320);
	// std r31,-240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -240, ctx.r31.u64);
	// lfd f4,-240(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -240);
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// frsp f31,f31
	ctx.f31.f64 = f64(f32(ctx.f31.f64));
	// frsp f7,f7
	ctx.f7.f64 = f64(f32(ctx.f7.f64));
	// stfs f11,0(r3)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// frsp f1,f1
	ctx.f1.f64 = f64(f32(ctx.f1.f64));
	// stfs f10,4(r3)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f9,8(r3)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// fmuls f31,f31,f0
	ctx.f31.f64 = f64(f32(ctx.f31.f64 * ctx.f0.f64));
	// fmuls f7,f7,f0
	ctx.f7.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f1,f1,f0
	ctx.f1.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// lfd f5,-272(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// fcfid f5,f5
	ctx.f5.f64 = f64(ctx.f5.s64);
	// lfd f3,-256(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -256);
	// fcfid f2,f3
	ctx.f2.f64 = f64(ctx.f3.s64);
	// lfd f3,-264(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -264);
	// fcfid f3,f3
	ctx.f3.f64 = f64(ctx.f3.s64);
	// frsp f3,f3
	ctx.f3.f64 = f64(f32(ctx.f3.f64));
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// fcfid f4,f4
	ctx.f4.f64 = f64(ctx.f4.s64);
	// frsp f2,f2
	ctx.f2.f64 = f64(f32(ctx.f2.f64));
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// fcfid f30,f30
	ctx.f30.f64 = f64(ctx.f30.s64);
	// fmuls f8,f31,f8
	ctx.f8.f64 = f64(f32(ctx.f31.f64 * ctx.f8.f64));
	// frsp f5,f5
	ctx.f5.f64 = f64(f32(ctx.f5.f64));
	// lbz r9,1(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r6,3(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// lbz r31,2(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// fmuls f3,f3,f13
	ctx.f3.f64 = f64(f32(ctx.f3.f64 * ctx.f13.f64));
	// extsb r6,r6
	ctx.r6.s64 = ctx.r6.s8;
	// frsp f4,f4
	ctx.f4.f64 = f64(f32(ctx.f4.f64));
	// lbz r30,0(r11)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// fmuls f2,f2,f0
	ctx.f2.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// std r9,-336(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -336, ctx.r9.u64);
	// frsp f31,f30
	ctx.f31.f64 = f64(f32(ctx.f30.f64));
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// fmadds f6,f1,f6,f8
	ctx.f6.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f6.f64, ctx.f8.f64)));
	// stfs f6,12(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// fmuls f5,f5,f0
	ctx.f5.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// extsb r9,r31
	ctx.r9.s64 = ctx.r31.s8;
	// std r6,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r6.u64);
	// fsubs f29,f12,f3
	ctx.f29.f64 = f64(f32(ctx.f12.f64 - ctx.f3.f64));
	// fmuls f4,f4,f0
	ctx.f4.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f31,f31,f13
	ctx.f31.f64 = f64(f32(ctx.f31.f64 * ctx.f13.f64));
	// fmuls f2,f2,f29
	ctx.f2.f64 = f64(f32(ctx.f2.f64 * ctx.f29.f64));
	// fmuls f7,f7,f29
	ctx.f7.f64 = f64(f32(ctx.f7.f64 * ctx.f29.f64));
	// fmadds f4,f4,f3,f2
	ctx.f4.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f3.f64, ctx.f2.f64)));
	// fmadds f3,f5,f3,f7
	ctx.f3.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f3.f64, ctx.f7.f64)));
	// fsubs f2,f12,f31
	ctx.f2.f64 = f64(f32(ctx.f12.f64 - ctx.f31.f64));
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lfd f10,-336(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -336);
	// extsb r10,r30
	ctx.r10.s64 = ctx.r30.s8;
	// fcfid f8,f10
	ctx.f8.f64 = f64(ctx.f10.s64);
	// lfd f6,-368(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// std r9,-352(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -352, ctx.r9.u64);
	// std r10,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r10.u64);
	// lfd f1,-304(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// lfd f7,-352(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -352);
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// fcfid f11,f1
	ctx.f11.f64 = f64(ctx.f1.s64);
	// stfs f4,16(r3)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// stfs f3,20(r3)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// frsp f1,f8
	ctx.f1.f64 = f64(f32(ctx.f8.f64));
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// frsp f9,f11
	ctx.f9.f64 = f64(f32(ctx.f11.f64));
	// frsp f11,f5
	ctx.f11.f64 = f64(f32(ctx.f5.f64));
	// frsp f10,f4
	ctx.f10.f64 = f64(f32(ctx.f4.f64));
	// fmuls f8,f1,f0
	ctx.f8.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f3,f9,f0
	ctx.f3.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// fmuls f7,f11,f0
	ctx.f7.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f6,f10,f0
	ctx.f6.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fmuls f5,f8,f2
	ctx.f5.f64 = f64(f32(ctx.f8.f64 * ctx.f2.f64));
	// fmuls f9,f3,f2
	ctx.f9.f64 = f64(f32(ctx.f3.f64 * ctx.f2.f64));
	// fmadds f3,f6,f31,f5
	ctx.f3.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f31.f64, ctx.f5.f64)));
	// stfs f3,28(r3)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// fmadds f4,f7,f31,f9
	ctx.f4.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f31.f64, ctx.f9.f64)));
	// stfs f4,24(r3)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// bdnz 0x823bcbb8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BCBB8;
loc_823BCEBC:
	// clrlwi r11,r4,30
	ctx.r11.u64 = ctx.r4.u32 & 0x3;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823bf1b8
	if (ctx.cr6.eq) goto loc_823BF1B8;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_823BCECC:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// ld r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// std r6,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r6.u64);
	// std r4,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r4.u64);
	// lbz r9,1(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r6,2(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r10,3(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// extsb r4,r9
	ctx.r4.s64 = ctx.r9.s8;
	// lbz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// extsb r6,r6
	ctx.r6.s64 = ctx.r6.s8;
	// std r4,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r4.u64);
	// lfd f4,-304(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// extsb r4,r11
	ctx.r4.s64 = ctx.r11.s8;
	// std r6,-352(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -352, ctx.r6.u64);
	// lfd f8,-352(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -352);
	// extsb r6,r10
	ctx.r6.s64 = ctx.r10.s8;
	// std r4,-336(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -336, ctx.r4.u64);
	// lfd f6,-336(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -336);
	// std r6,-320(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -320, ctx.r6.u64);
	// fcfid f2,f4
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = f64(ctx.f4.s64);
	// lfd f11,-368(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f10,f11
	ctx.f10.f64 = f64(ctx.f11.s64);
	// lfd f1,-320(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -320);
	// fcfid f5,f6
	ctx.f5.f64 = f64(ctx.f6.s64);
	// fcfid f3,f8
	ctx.f3.f64 = f64(ctx.f8.s64);
	// frsp f6,f2
	ctx.f6.f64 = f64(f32(ctx.f2.f64));
	// frsp f9,f10
	ctx.f9.f64 = f64(f32(ctx.f10.f64));
	// frsp f11,f5
	ctx.f11.f64 = f64(f32(ctx.f5.f64));
	// fcfid f10,f1
	ctx.f10.f64 = f64(ctx.f1.s64);
	// frsp f8,f3
	ctx.f8.f64 = f64(f32(ctx.f3.f64));
	// fmuls f2,f6,f0
	ctx.f2.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fmuls f7,f9,f13
	ctx.f7.f64 = f64(f32(ctx.f9.f64 * ctx.f13.f64));
	// fmuls f5,f11,f0
	ctx.f5.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// frsp f4,f10
	ctx.f4.f64 = f64(f32(ctx.f10.f64));
	// fmuls f3,f8,f0
	ctx.f3.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fsubs f9,f12,f7
	ctx.f9.f64 = f64(f32(ctx.f12.f64 - ctx.f7.f64));
	// fmuls f11,f4,f0
	ctx.f11.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f1,f5,f9
	ctx.f1.f64 = f64(f32(ctx.f5.f64 * ctx.f9.f64));
	// fmuls f10,f2,f9
	ctx.f10.f64 = f64(f32(ctx.f2.f64 * ctx.f9.f64));
	// fmadds f9,f3,f7,f1
	ctx.f9.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f7.f64, ctx.f1.f64)));
	// stfs f9,0(r3)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fmadds f8,f11,f7,f10
	ctx.f8.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f7.f64, ctx.f10.f64)));
	// stfsu f8,4(r3)
	ea = 4 + ctx.r3.u32;
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r3.u32 = ea;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bdnz 0x823bcecc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BCECC;
	// lfd f29,-152(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8245cf8c
	__restgprlr_17(ctx, base);
	return;
loc_823BCFA4:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x823bf1b8
	if (ctx.cr6.eq) goto loc_823BF1B8;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// lfs f11,2708(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2708);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f0,-12796(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -12796);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f10,-23744(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + -23744);
	ctx.f10.f64 = f64(temp.f32);
loc_823BCFC8:
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r9,4
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4, ctx.xer);
	// std r6,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r6.u64);
	// lfd f13,-368(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f12,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f9,f12
	ctx.f9.f64 = f64(f32(ctx.f12.f64));
	// fmuls f13,f9,f10
	ctx.f13.f64 = f64(f32(ctx.f9.f64 * ctx.f10.f64));
	// blt cr6,0x823bd144
	if (ctx.cr6.lt) goto loc_823BD144;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r6,r9,-4
	ctx.r6.s64 = ctx.r9.s64 + -4;
	// fsubs f12,f11,f13
	ctx.f12.f64 = f64(f32(ctx.f11.f64 - ctx.f13.f64));
	// addi r30,r9,-1
	ctx.r30.s64 = ctx.r9.s64 + -1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// rlwinm r6,r6,30,2,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0x3FFFFFFF;
	// mullw r31,r3,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// addi r3,r6,1
	ctx.r3.s64 = ctx.r6.s64 + 1;
	// mullw r6,r11,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// mtctr r3
	ctx.ctr.u64 = ctx.r3.u64;
	// add r11,r31,r5
	ctx.r11.u64 = ctx.r31.u64 + ctx.r5.u64;
	// add r31,r6,r5
	ctx.r31.u64 = ctx.r6.u64 + ctx.r5.u64;
	// addi r6,r11,-1
	ctx.r6.s64 = ctx.r11.s64 + -1;
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
loc_823BD028:
	// lbz r29,2(r11)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r31,1(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r27,3(r6)
	ctx.r27.u64 = REX_LOAD_U8(ctx.r6.u32 + 3);
	// extsb r29,r29
	ctx.r29.s64 = ctx.r29.s8;
	// lbz r26,-1(r11)
	ctx.r26.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// extsb r25,r31
	ctx.r25.s64 = ctx.r31.s8;
	// lbzu r31,4(r6)
	ea = 4 + ctx.r6.u32;
	ctx.r31.u64 = REX_LOAD_U8(ea);
	ctx.r6.u32 = ea;
	// extsb r27,r27
	ctx.r27.s64 = ctx.r27.s8;
	// std r29,-336(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -336, ctx.r29.u64);
	// extsb r29,r26
	ctx.r29.s64 = ctx.r26.s8;
	// extsb r31,r31
	ctx.r31.s64 = ctx.r31.s8;
	// std r25,-352(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -352, ctx.r25.u64);
	// lbzx r24,r11,r30
	ctx.r24.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// std r27,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r27.u64);
	// lbzx r28,r11,r9
	ctx.r28.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// std r29,-264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -264, ctx.r29.u64);
	// std r31,-248(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -248, ctx.r31.u64);
	// extsb r31,r24
	ctx.r31.s64 = ctx.r24.s8;
	// extsb r28,r28
	ctx.r28.s64 = ctx.r28.s8;
	// std r31,-256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -256, ctx.r31.u64);
	// std r28,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r28.u64);
	// lbz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// extsb r29,r28
	ctx.r29.s64 = ctx.r28.s8;
	// std r29,-320(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -320, ctx.r29.u64);
	// lfd f6,-320(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -320);
	// fcfid f5,f6
	ctx.fpscr.DisableFlushMode();
	ctx.f5.f64 = f64(ctx.f6.s64);
	// lfd f9,-352(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -352);
	// lfd f4,-288(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// fcfid f3,f9
	ctx.f3.f64 = f64(ctx.f9.s64);
	// lfd f2,-264(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -264);
	// fcfid f1,f4
	ctx.f1.f64 = f64(ctx.f4.s64);
	// lfd f9,-248(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -248);
	// fcfid f6,f2
	ctx.f6.f64 = f64(ctx.f2.s64);
	// fcfid f4,f9
	ctx.f4.f64 = f64(ctx.f9.s64);
	// lfd f2,-256(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -256);
	// lfd f7,-304(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// fcfid f9,f2
	ctx.f9.f64 = f64(ctx.f2.s64);
	// lfd f8,-336(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -336);
	// fcfid f7,f7
	ctx.f7.f64 = f64(ctx.f7.s64);
	// fcfid f2,f8
	ctx.f2.f64 = f64(ctx.f8.s64);
	// frsp f8,f5
	ctx.f8.f64 = f64(f32(ctx.f5.f64));
	// frsp f5,f3
	ctx.f5.f64 = f64(f32(ctx.f3.f64));
	// frsp f3,f1
	ctx.f3.f64 = f64(f32(ctx.f1.f64));
	// frsp f1,f6
	ctx.f1.f64 = f64(f32(ctx.f6.f64));
	// frsp f6,f4
	ctx.f6.f64 = f64(f32(ctx.f4.f64));
	// frsp f4,f9
	ctx.f4.f64 = f64(f32(ctx.f9.f64));
	// frsp f9,f7
	ctx.f9.f64 = f64(f32(ctx.f7.f64));
	// frsp f7,f2
	ctx.f7.f64 = f64(f32(ctx.f2.f64));
	// fmuls f2,f8,f0
	ctx.f2.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f8,f5,f0
	ctx.f8.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fmuls f5,f3,f0
	ctx.f5.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmuls f3,f1,f0
	ctx.f3.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f1,f6,f0
	ctx.f1.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fmuls f6,f4,f0
	ctx.f6.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f4,f9,f0
	ctx.f4.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// fmuls f9,f7,f0
	ctx.f9.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f7,f2,f12
	ctx.f7.f64 = f64(f32(ctx.f2.f64 * ctx.f12.f64));
	// fmuls f5,f5,f13
	ctx.f5.f64 = f64(f32(ctx.f5.f64 * ctx.f13.f64));
	// fmuls f3,f3,f12
	ctx.f3.f64 = f64(f32(ctx.f3.f64 * ctx.f12.f64));
	// fmuls f2,f1,f13
	ctx.f2.f64 = f64(f32(ctx.f1.f64 * ctx.f13.f64));
	// fmadds f1,f4,f13,f7
	ctx.f1.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f13.f64, ctx.f7.f64)));
	// stfs f1,8(r10)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// fmadds f8,f8,f12,f5
	ctx.f8.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f5.f64)));
	// stfs f8,12(r10)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// fmadds f7,f6,f13,f3
	ctx.f7.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f13.f64, ctx.f3.f64)));
	// stfs f7,4(r10)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fmadds f6,f9,f12,f2
	ctx.f6.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f12.f64, ctx.f2.f64)));
	// stfs f6,16(r10)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x823bd028
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BD028;
loc_823BD144:
	// cmpw cr6,r3,r9
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x823bd1bc
	if (!ctx.cr6.lt) goto loc_823BD1BC;
	// subf r6,r3,r9
	ctx.r6.u64 = ctx.r9.u64 - ctx.r3.u64;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// fsubs f12,f11,f13
	ctx.f12.f64 = f64(f32(ctx.f11.f64 - ctx.f13.f64));
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// mullw r11,r11,r9
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// mullw r6,r31,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 + ctx.r5.u64;
loc_823BD170:
	// lbzx r31,r11,r3
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// lbzx r30,r6,r3
	ctx.r30.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r3.u32);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// extsb r31,r31
	ctx.r31.s64 = ctx.r31.s8;
	// extsb r30,r30
	ctx.r30.s64 = ctx.r30.s8;
	// std r31,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r31.u64);
	// lfd f7,-272(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// std r30,-240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -240, ctx.r30.u64);
	// lfd f9,-240(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -240);
	// fcfid f8,f9
	ctx.fpscr.DisableFlushMode();
	ctx.f8.f64 = f64(ctx.f9.s64);
	// frsp f6,f8
	ctx.f6.f64 = f64(f32(ctx.f8.f64));
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// fmuls f4,f6,f0
	ctx.f4.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// frsp f3,f5
	ctx.f3.f64 = f64(f32(ctx.f5.f64));
	// fmuls f2,f4,f13
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f1,f3,f0
	ctx.f1.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmadds f9,f1,f12,f2
	ctx.f9.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f12.f64, ctx.f2.f64)));
	// stfsu f9,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823bd170
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BD170;
loc_823BD1BC:
	// ld r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 + ctx.r11.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// bne 0x823bcfc8
	if (!ctx.cr0.eq) goto loc_823BCFC8;
	// lfd f29,-152(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8245cf8c
	__restgprlr_17(ctx, base);
	return;
loc_823BD1E4:
	// cmpwi cr6,r9,1
	ctx.cr6.Compare<i32>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x823bd838
	if (!ctx.cr6.eq) goto loc_823BD838;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// clrlwi r6,r3,28
	ctx.r6.u64 = ctx.r3.u32 & 0xF;
	// lfs f0,18372(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 18372);
	ctx.f0.f64 = f64(temp.f32);
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// lfs f12,2708(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2708);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f13,-23744(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -23744);
	ctx.f13.f64 = f64(temp.f32);
	// beq cr6,0x823bd2c0
	if (ctx.cr6.eq) goto loc_823BD2C0;
	// addi r11,r3,15
	ctx.r11.s64 = ctx.r3.s64 + 15;
	// rlwinm r10,r11,0,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF0;
	// subf r9,r3,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r3.u64;
	// rlwinm r11,r9,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// cmpw cr6,r11,r4
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r4.s32, ctx.xer);
	// ble cr6,0x823bd22c
	if (!ctx.cr6.gt) goto loc_823BD22C;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823BD22C:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823bd2c0
	if (ctx.cr6.eq) goto loc_823BD2C0;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// subf r4,r11,r4
	ctx.r4.u64 = ctx.r4.u64 - ctx.r11.u64;
loc_823BD23C:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// ld r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// std r6,-352(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -352, ctx.r6.u64);
	// lfd f9,-352(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -352);
	// fcfid f7,f9
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f9.s64);
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// lhz r6,2(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// frsp f3,f7
	ctx.f3.f64 = f64(f32(ctx.f7.f64));
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// std r6,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r6.u64);
	// std r9,-336(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -336, ctx.r9.u64);
	// lfd f6,-336(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -336);
	// fcfid f5,f6
	ctx.f5.f64 = f64(ctx.f6.s64);
	// lfd f11,-368(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fmuls f1,f3,f13
	ctx.f1.f64 = f64(f32(ctx.f3.f64 * ctx.f13.f64));
	// fcfid f10,f11
	ctx.f10.f64 = f64(ctx.f11.s64);
	// frsp f2,f5
	ctx.f2.f64 = f64(f32(ctx.f5.f64));
	// frsp f8,f10
	ctx.f8.f64 = f64(f32(ctx.f10.f64));
	// fmuls f11,f2,f0
	ctx.f11.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fsubs f10,f12,f1
	ctx.f10.f64 = f64(f32(ctx.f12.f64 - ctx.f1.f64));
	// fmuls f4,f8,f0
	ctx.f4.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f9,f4,f1
	ctx.f9.f64 = f64(f32(ctx.f4.f64 * ctx.f1.f64));
	// fmadds f8,f11,f10,f9
	ctx.f8.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f10.f64, ctx.f9.f64)));
	// stfs f8,0(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bdnz 0x823bd23c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BD23C;
loc_823BD2C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,-80
	ctx.r6.s64 = ctx.r11.s64 + -80;
	// addi r11,r10,-23728
	ctx.r11.s64 = ctx.r10.s64 + -23728;
	// srawi. r9,r4,3
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r4.s32 >> 3;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// lvx128 v62,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v61,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// beq 0x823bd794
	if (ctx.cr0.eq) goto loc_823BD794;
	// ld r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r10,r6,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r31,-368(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -368, ctx.r31.u32);
	// lhz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// lhz r10,2(r10)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// stw r6,-336(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -336, ctx.r6.u32);
	// stw r10,-352(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -352, ctx.r10.u32);
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r10,r6,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stw r6,-360(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -360, ctx.r6.u32);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// ld r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r30,0(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// lhz r29,0(r10)
	ctx.r29.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// rlwinm r6,r30,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lhz r30,2(r10)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// stw r31,-364(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -364, ctx.r31.u32);
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// add r10,r6,r5
	ctx.r10.u64 = ctx.r6.u64 + ctx.r5.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// lwz r28,0(r7)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// lwz r27,4(r7)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lhzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r5.u32);
	// stw r29,-332(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -332, ctx.r29.u32);
	// lhz r31,2(r10)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// stw r6,-328(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -328, ctx.r6.u32);
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// stw r30,-348(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -348, ctx.r30.u32);
	// stw r31,-344(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -344, ctx.r31.u32);
	// stw r27,-356(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -356, ctx.r27.u32);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r28,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lhz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r11,2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// stw r6,-324(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -324, ctx.r6.u32);
	// stw r11,-340(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -340, ctx.r11.u32);
	// beq 0x823bd63c
	if (ctx.cr0.eq) goto loc_823BD63C;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// li r6,-16
	ctx.r6.s64 = -16;
loc_823BD3D4:
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// addi r29,r1,-336
	ctx.r29.s64 = ctx.r1.s64 + -336;
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r9,r1,-368
	ctx.r9.s64 = ctx.r1.s64 + -368;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r30,r1,-352
	ctx.r30.s64 = ctx.r1.s64 + -352;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lvx128 v37,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v37.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r28,r1,-368
	ctx.r28.s64 = ctx.r1.s64 + -368;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// vcsxwfp128 v0,v37,15
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v37.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x38000000)))));
	// lvx128 v40,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v40.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,-304
	ctx.r9.s64 = ctx.r1.s64 + -304;
	// stw r31,-304(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -304, ctx.r31.u32);
	// addi r31,r1,-336
	ctx.r31.s64 = ctx.r1.s64 + -336;
	// lvx128 v38,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v38.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r1,-352
	ctx.r30.s64 = ctx.r1.s64 + -352;
	// vcsxwfp128 v60,v38,15
	simde_mm_store_ps(ctx.v60.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v38.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x38000000)))));
	// lhz r29,0(r10)
	ctx.r29.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// vcuxwfp128 v39,v40,31
	simde_mm_store_ps(ctx.v39.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v40.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// lhz r10,2(r10)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// stw r29,-320(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -320, ctx.r29.u32);
	// stw r10,-288(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -288, ctx.r10.u32);
	// stvx128 v0,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v60,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v63,v39,v61
	simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v39.f32), simde_mm_load_ps(ctx.v61.f32)));
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r31,-300(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -300, ctx.r31.u32);
	// lhz r31,0(r10)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// stvx128 v63,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v12,v60,v63
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v60.f32), simde_mm_load_ps(ctx.v63.f32)));
	// vsubfp128 v13,v62,v63
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v63.f32)));
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// stw r31,-316(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -316, ctx.r31.u32);
	// lwz r30,0(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r29,4(r7)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// vmaddfp v0,v0,v13,v12
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// stw r29,-296(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -296, ctx.r29.u32);
	// lhz r29,2(r10)
	ctx.r29.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// stvx128 v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r30,0(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// lwz r28,4(r7)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r28,-292(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -292, ctx.r28.u32);
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// lhz r28,0(r10)
	ctx.r28.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// lvx128 v36,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v36.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lhz r27,2(r10)
	ctx.r27.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// vcuxwfp128 v35,v36,31
	simde_mm_store_ps(ctx.v35.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v36.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// extsh r30,r28
	ctx.r30.s64 = ctx.r28.s16;
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// lwz r28,4(r7)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// extsh r27,r27
	ctx.r27.s64 = ctx.r27.s16;
	// stw r30,-312(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -312, ctx.r30.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lhz r30,0(r10)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// rlwinm r31,r9,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lhz r10,2(r10)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// stw r29,-284(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -284, ctx.r29.u32);
	// stw r27,-280(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -280, ctx.r27.u32);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// extsh r27,r10
	ctx.r27.s64 = ctx.r10.s16;
	// addi r9,r1,-288
	ctx.r9.s64 = ctx.r1.s64 + -288;
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// stw r27,-276(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -276, ctx.r27.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r29,0(r7)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r10,r31,r5
	ctx.r10.u64 = ctx.r31.u64 + ctx.r5.u64;
	// lwz r27,4(r7)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lvx128 v34,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v34.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r9,r29,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lhz r26,2(r10)
	ctx.r26.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// add r10,r9,r5
	ctx.r10.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lhzx r9,r9,r5
	ctx.r9.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r5.u32);
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// lhzx r31,r31,r5
	ctx.r31.u64 = REX_LOAD_U16(ctx.r31.u32 + ctx.r5.u32);
	// addi r29,r1,-320
	ctx.r29.s64 = ctx.r1.s64 + -320;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// stw r30,-308(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -308, ctx.r30.u32);
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// vmulfp128 v63,v35,v61
	simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v35.f32), simde_mm_load_ps(ctx.v61.f32)));
	// stw r9,-332(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -332, ctx.r9.u32);
	// vcsxwfp128 v60,v34,15
	simde_mm_store_ps(ctx.v60.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v34.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x38000000)))));
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r30,r1,-320
	ctx.r30.s64 = ctx.r1.s64 + -320;
	// lhz r10,2(r10)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// addi r25,r1,-304
	ctx.r25.s64 = ctx.r1.s64 + -304;
	// stw r31,-336(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -336, ctx.r31.u32);
	// addi r24,r1,-288
	ctx.r24.s64 = ctx.r1.s64 + -288;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stw r28,-368(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -368, ctx.r28.u32);
	// extsh r28,r26
	ctx.r28.s64 = ctx.r26.s16;
	// stw r10,-348(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -348, ctx.r10.u32);
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// stw r28,-352(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -352, ctx.r28.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// stw r27,-364(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -364, ctx.r27.u32);
	// vsubfp128 v13,v62,v63
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v63.f32)));
	// stvx128 v63,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v12,v60,v63
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v60.f32), simde_mm_load_ps(ctx.v63.f32)));
	// stvx128 v60,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r31,-360(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -360, ctx.r31.u32);
	// lvx128 v33,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v33.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rlwinm r10,r9,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// vcsxwfp128 v0,v33,15
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v33.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x38000000)))));
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r9,-356(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -356, ctx.r9.u32);
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lhz r29,0(r10)
	ctx.r29.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// stw r29,-328(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -328, ctx.r29.u32);
	// stvx128 v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lhz r30,2(r10)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// vmaddfp v0,v0,v13,v12
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lhzx r9,r9,r5
	ctx.r9.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r5.u32);
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// stw r30,-344(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -344, ctx.r30.u32);
	// lhz r11,2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// stw r9,-324(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -324, ctx.r9.u32);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// stw r11,-340(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -340, ctx.r11.u32);
	// stvx128 v0,r3,r6
	ea = (ctx.r3.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bdnz 0x823bd3d4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BD3D4;
loc_823BD63C:
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// addi r6,r1,-304
	ctx.r6.s64 = ctx.r1.s64 + -304;
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r30,r1,-352
	ctx.r30.s64 = ctx.r1.s64 + -352;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r1,-368
	ctx.r31.s64 = ctx.r1.s64 + -368;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r1,-336
	ctx.r29.s64 = ctx.r1.s64 + -336;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r9,-304(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -304, ctx.r9.u32);
	// lvx128 v60,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r1,-288
	ctx.r30.s64 = ctx.r1.s64 + -288;
	// lvx128 v32,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v32.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r31,r1,-320
	ctx.r31.s64 = ctx.r1.s64 + -320;
	// vcuxwfp128 v63,v32,31
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v32.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vcsxwfp128 v59,v60,15
	simde_mm_store_ps(ctx.v59.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v60.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x38000000)))));
	// lvx128 v58,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lhz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// vcsxwfp128 v12,v58,15
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v58.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x38000000)))));
	// lhz r10,2(r10)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// li r29,16
	ctx.r29.s64 = 16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// stw r9,-320(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -320, ctx.r9.u32);
	// stw r10,-288(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -288, ctx.r10.u32);
	// vmulfp128 v57,v63,v61
	simde_mm_store_ps(ctx.v57.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v61.f32)));
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// stw r9,-300(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -300, ctx.r9.u32);
	// vmulfp128 v13,v59,v57
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v59.f32), simde_mm_load_ps(ctx.v57.f32)));
	// vsubfp128 v0,v62,v57
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v57.f32)));
	// vmaddfp v0,v12,v0,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// lwz r28,4(r7)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stw r28,-296(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -296, ctx.r28.u32);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r27,0(r7)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// stvx128 v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// lhz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// lhz r28,2(r10)
	ctx.r28.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r10,r27,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r9,-316(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -316, ctx.r9.u32);
	// extsh r28,r28
	ctx.r28.s64 = ctx.r28.s16;
	// stw r28,-284(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -284, ctx.r28.u32);
	// lhz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// lhz r28,2(r10)
	ctx.r28.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// extsh r27,r9
	ctx.r27.s64 = ctx.r9.s16;
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,4(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// stw r11,-292(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -292, ctx.r11.u32);
	// lvx128 v56,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// vcuxwfp128 v53,v56,31
	simde_mm_store_ps(ctx.v53.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v56.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r27,-312(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -312, ctx.r27.u32);
	// vmulfp128 v51,v53,v61
	simde_mm_store_ps(ctx.v51.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v53.f32), simde_mm_load_ps(ctx.v61.f32)));
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lhzx r6,r9,r5
	ctx.r6.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r5.u32);
	// extsh r9,r28
	ctx.r9.s64 = ctx.r28.s16;
	// lhz r11,2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// stw r9,-280(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -280, ctx.r9.u32);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// stw r6,-308(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -308, ctx.r6.u32);
	// lvx128 v52,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v52.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcsxwfp128 v12,v52,15
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v52.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x38000000)))));
	// stw r10,-276(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -276, ctx.r10.u32);
	// lvx128 v55,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcsxwfp128 v54,v55,15
	simde_mm_store_ps(ctx.v54.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v55.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x38000000)))));
	// vmulfp128 v13,v54,v51
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v54.f32), simde_mm_load_ps(ctx.v51.f32)));
	// vsubfp128 v0,v62,v51
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v51.f32)));
	// vmaddfp v0,v12,v0,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v0,r3,r29
	ea = (ctx.r3.u32 + ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
loc_823BD794:
	// clrlwi r11,r4,29
	ctx.r11.u64 = ctx.r4.u32 & 0x7;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823bf1b8
	if (ctx.cr6.eq) goto loc_823BF1B8;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_823BD7A8:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r4,4(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r3,r6,r9
	ctx.r3.u64 = ctx.r6.u64 + ctx.r9.u64;
	// std r3,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r3.u64);
	// std r4,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r4.u64);
	// lfd f11,-368(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// lhz r9,2(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// fcfid f10,f11
	ctx.fpscr.DisableFlushMode();
	ctx.f10.f64 = f64(ctx.f11.s64);
	// lhz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// extsh r11,r9
	ctx.r11.s64 = ctx.r9.s16;
	// frsp f5,f10
	ctx.f5.f64 = f64(f32(ctx.f10.f64));
	// std r11,-352(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -352, ctx.r11.u64);
	// extsh r9,r6
	ctx.r9.s64 = ctx.r6.s16;
	// std r9,-336(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -336, ctx.r9.u64);
	// fmuls f2,f5,f13
	ctx.f2.f64 = f64(f32(ctx.f5.f64 * ctx.f13.f64));
	// fsubs f10,f12,f2
	ctx.f10.f64 = f64(f32(ctx.f12.f64 - ctx.f2.f64));
	// lfd f9,-352(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -352);
	// fcfid f8,f9
	ctx.f8.f64 = f64(ctx.f9.s64);
	// lfd f7,-336(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -336);
	// fcfid f6,f7
	ctx.f6.f64 = f64(ctx.f7.s64);
	// frsp f4,f8
	ctx.f4.f64 = f64(f32(ctx.f8.f64));
	// frsp f3,f6
	ctx.f3.f64 = f64(f32(ctx.f6.f64));
	// fmuls f1,f4,f0
	ctx.f1.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f11,f3,f0
	ctx.f11.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmuls f9,f1,f2
	ctx.f9.f64 = f64(f32(ctx.f1.f64 * ctx.f2.f64));
	// fmadds f8,f11,f10,f9
	ctx.f8.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f10.f64, ctx.f9.f64)));
	// stfsu f8,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823bd7a8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BD7A8;
	// lfd f29,-152(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8245cf8c
	__restgprlr_17(ctx, base);
	return;
loc_823BD838:
	// cmpwi cr6,r9,2
	ctx.cr6.Compare<i32>(ctx.r9.s32, 2, ctx.xer);
	// bne cr6,0x823bdc64
	if (!ctx.cr6.eq) goto loc_823BDC64;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// clrlwi r6,r3,27
	ctx.r6.u64 = ctx.r3.u32 & 0x1F;
	// lfs f0,18372(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 18372);
	ctx.f0.f64 = f64(temp.f32);
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// lfs f12,2708(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2708);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f13,-23744(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -23744);
	ctx.f13.f64 = f64(temp.f32);
	// beq cr6,0x823bd958
	if (ctx.cr6.eq) goto loc_823BD958;
	// addi r11,r3,31
	ctx.r11.s64 = ctx.r3.s64 + 31;
	// rlwinm r10,r11,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// subf r9,r3,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r3.u64;
	// rlwinm r11,r9,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFF;
	// cmpw cr6,r11,r4
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r4.s32, ctx.xer);
	// ble cr6,0x823bd880
	if (!ctx.cr6.gt) goto loc_823BD880;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823BD880:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823bd958
	if (ctx.cr6.eq) goto loc_823BD958;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// subf r4,r11,r4
	ctx.r4.u64 = ctx.r4.u64 - ctx.r11.u64;
loc_823BD890:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ld r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// std r6,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r6.u64);
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// lhz r6,6(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// lhz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r11,2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// std r6,-336(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -336, ctx.r6.u64);
	// extsh r6,r9
	ctx.r6.s64 = ctx.r9.s16;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// std r6,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r6.u64);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// std r10,-352(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -352, ctx.r10.u64);
	// lfd f9,-352(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -352);
	// fcfid f6,f9
	ctx.fpscr.DisableFlushMode();
	ctx.f6.f64 = f64(ctx.f9.s64);
	// std r11,-320(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -320, ctx.r11.u64);
	// lfd f11,-368(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f10,f11
	ctx.f10.f64 = f64(ctx.f11.s64);
	// lfd f8,-336(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -336);
	// fcfid f5,f8
	ctx.f5.f64 = f64(ctx.f8.s64);
	// lfd f4,-304(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// lfd f3,-320(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -320);
	// fcfid f2,f4
	ctx.f2.f64 = f64(ctx.f4.s64);
	// fcfid f1,f3
	ctx.f1.f64 = f64(ctx.f3.s64);
	// frsp f7,f10
	ctx.f7.f64 = f64(f32(ctx.f10.f64));
	// frsp f10,f6
	ctx.f10.f64 = f64(f32(ctx.f6.f64));
	// frsp f9,f5
	ctx.f9.f64 = f64(f32(ctx.f5.f64));
	// frsp f8,f2
	ctx.f8.f64 = f64(f32(ctx.f2.f64));
	// fmuls f11,f7,f13
	ctx.f11.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// frsp f7,f1
	ctx.f7.f64 = f64(f32(ctx.f1.f64));
	// fmuls f5,f10,f0
	ctx.f5.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fmuls f4,f9,f0
	ctx.f4.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// fmuls f3,f8,f0
	ctx.f3.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fsubs f6,f12,f11
	ctx.f6.f64 = f64(f32(ctx.f12.f64 - ctx.f11.f64));
	// fmuls f2,f7,f0
	ctx.f2.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f10,f4,f11
	ctx.f10.f64 = f64(f32(ctx.f4.f64 * ctx.f11.f64));
	// fmuls f1,f5,f6
	ctx.f1.f64 = f64(f32(ctx.f5.f64 * ctx.f6.f64));
	// fmadds f8,f2,f6,f10
	ctx.f8.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f6.f64, ctx.f10.f64)));
	// stfs f8,4(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fmadds f9,f3,f11,f1
	ctx.f9.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f11.f64, ctx.f1.f64)));
	// stfs f9,0(r3)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bdnz 0x823bd890
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BD890;
loc_823BD958:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r9,r11,-80
	ctx.r9.s64 = ctx.r11.s64 + -80;
	// addi r6,r10,-23728
	ctx.r6.s64 = ctx.r10.s64 + -23728;
	// srawi. r11,r4,2
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lvx128 v61,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v60,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// beq 0x823bdb7c
	if (ctx.cr0.eq) goto loc_823BDB7C;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// li r31,16
	ctx.r31.s64 = 16;
loc_823BD980:
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// addi r29,r1,-352
	ctx.r29.s64 = ctx.r1.s64 + -352;
	// ld r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addi r27,r1,-352
	ctx.r27.s64 = ctx.r1.s64 + -352;
	// lwz r30,4(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r9,r1,-336
	ctx.r9.s64 = ctx.r1.s64 + -336;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r6,r1,-368
	ctx.r6.s64 = ctx.r1.s64 + -368;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r1,-368
	ctx.r28.s64 = ctx.r1.s64 + -368;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r30,-336(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -336, ctx.r30.u32);
	// stw r30,-332(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -332, ctx.r30.u32);
	// addi r30,r1,-320
	ctx.r30.s64 = ctx.r1.s64 + -320;
	// lhz r26,0(r11)
	ctx.r26.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r25,2(r11)
	ctx.r25.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// extsh r26,r26
	ctx.r26.s64 = ctx.r26.s16;
	// lhz r24,4(r11)
	ctx.r24.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// stw r26,-352(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -352, ctx.r26.u32);
	// extsh r25,r25
	ctx.r25.s64 = ctx.r25.s16;
	// lhz r11,6(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// extsh r24,r24
	ctx.r24.s64 = ctx.r24.s16;
	// lwz r26,4(r7)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stw r26,-324(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -324, ctx.r26.u32);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// stw r11,-364(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -364, ctx.r11.u32);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// stw r26,-328(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -328, ctx.r26.u32);
	// lvx128 v50,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v50.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// stw r24,-368(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -368, ctx.r24.u32);
	// vcuxwfp128 v49,v50,31
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v49.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v50.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// stw r25,-348(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -348, ctx.r25.u32);
	// vmulfp128 v63,v49,v60
	simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v49.f32), simde_mm_load_ps(ctx.v60.f32)));
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lhz r26,4(r11)
	ctx.r26.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// lhz r9,6(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// lhz r24,0(r11)
	ctx.r24.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// extsh r26,r26
	ctx.r26.s64 = ctx.r26.s16;
	// lhz r23,2(r11)
	ctx.r23.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// extsh r24,r24
	ctx.r24.s64 = ctx.r24.s16;
	// extsh r23,r23
	ctx.r23.s64 = ctx.r23.s16;
	// stw r9,-356(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -356, ctx.r9.u32);
	// stw r24,-344(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -344, ctx.r24.u32);
	// stw r23,-340(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -340, ctx.r23.u32);
	// stw r26,-360(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -360, ctx.r26.u32);
	// lvx128 v48,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v48.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcsxwfp128 v59,v48,15
	simde_mm_store_ps(ctx.v59.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v48.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x38000000)))));
	// lwz r22,0(r7)
	ctx.r22.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r11,r22,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 2) & 0xFFFFFFFC;
	// lvx128 v47,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v47.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lwz r25,4(r7)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// vcsxwfp128 v0,v47,15
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v47.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x38000000)))));
	// stvx128 v59,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// stw r25,-320(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -320, ctx.r25.u32);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// stw r25,-316(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -316, ctx.r25.u32);
	// lhz r25,2(r11)
	ctx.r25.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// stw r9,-304(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -304, ctx.r9.u32);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lhz r24,4(r11)
	ctx.r24.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// lhz r23,6(r11)
	ctx.r23.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// lwz r11,4(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stvx128 v0,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r11,-312(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -312, ctx.r11.u32);
	// lwz r26,0(r7)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r11,-308(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -308, ctx.r11.u32);
	// rlwinm r6,r26,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r6,r5
	ctx.r11.u64 = ctx.r6.u64 + ctx.r5.u64;
	// extsh r29,r24
	ctx.r29.s64 = ctx.r24.s16;
	// lhz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// lhz r28,6(r11)
	ctx.r28.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// extsh r27,r23
	ctx.r27.s64 = ctx.r23.s16;
	// stw r29,-288(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -288, ctx.r29.u32);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// extsh r29,r28
	ctx.r29.s64 = ctx.r28.s16;
	// stw r27,-284(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -284, ctx.r27.u32);
	// stw r9,-280(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -280, ctx.r9.u32);
	// lvx128 v46,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v46.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r29,-276(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -276, ctx.r29.u32);
	// vsubfp128 v13,v61,v63
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v61.f32), simde_mm_load_ps(ctx.v63.f32)));
	// lhz r11,2(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// vmulfp128 v12,v59,v63
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v59.f32), simde_mm_load_ps(ctx.v63.f32)));
	// lhzx r6,r6,r5
	ctx.r6.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r5.u32);
	// extsh r9,r25
	ctx.r9.s64 = ctx.r25.s16;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// extsh r10,r6
	ctx.r10.s64 = ctx.r6.s16;
	// vcuxwfp128 v45,v46,31
	simde_mm_store_ps(ctx.v45.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v46.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// addi r30,r1,-304
	ctx.r30.s64 = ctx.r1.s64 + -304;
	// stw r11,-292(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -292, ctx.r11.u32);
	// addi r6,r1,-304
	ctx.r6.s64 = ctx.r1.s64 + -304;
	// stw r9,-300(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -300, ctx.r9.u32);
	// stw r10,-296(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -296, ctx.r10.u32);
	// addi r9,r1,-288
	ctx.r9.s64 = ctx.r1.s64 + -288;
	// addi r11,r1,-336
	ctx.r11.s64 = ctx.r1.s64 + -336;
	// addi r10,r1,-320
	ctx.r10.s64 = ctx.r1.s64 + -320;
	// vmaddfp v0,v0,v13,v12
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// stvx128 v63,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,-288
	ctx.r11.s64 = ctx.r1.s64 + -288;
	// vmulfp128 v62,v45,v60
	simde_mm_store_ps(ctx.v62.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v45.f32), simde_mm_load_ps(ctx.v60.f32)));
	// lvx128 v44,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v44.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcsxwfp128 v63,v44,15
	simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v44.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x38000000)))));
	// stvx128 v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v43,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v43.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcsxwfp128 v0,v43,15
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v43.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x38000000)))));
	// stvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp128 v13,v61,v62
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v61.f32), simde_mm_load_ps(ctx.v62.f32)));
	// vmulfp128 v12,v63,v62
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v62.f32)));
	// stvx128 v63,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v0,v0,v13,v12
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// stvx128 v0,r3,r31
	ea = (ctx.r3.u32 + ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// bdnz 0x823bd980
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BD980;
loc_823BDB7C:
	// clrlwi r11,r4,30
	ctx.r11.u64 = ctx.r4.u32 & 0x3;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823bf1b8
	if (ctx.cr6.eq) goto loc_823BF1B8;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_823BDB90:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r4,4(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ld r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r3,r6,r9
	ctx.r3.u64 = ctx.r6.u64 + ctx.r9.u64;
	// std r4,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r4.u64);
	// std r3,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r3.u64);
	// lhz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// extsh r4,r4
	ctx.r4.s64 = ctx.r4.s16;
	// lhz r6,2(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// lhz r9,6(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// std r4,-352(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -352, ctx.r4.u64);
	// extsh r4,r3
	ctx.r4.s64 = ctx.r3.s16;
	// extsh r3,r6
	ctx.r3.s64 = ctx.r6.s16;
	// extsh r11,r9
	ctx.r11.s64 = ctx.r9.s16;
	// std r4,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r4.u64);
	// std r3,-320(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -320, ctx.r3.u64);
	// lfd f3,-320(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -320);
	// std r11,-336(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -336, ctx.r11.u64);
	// lfd f4,-304(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// fcfid f2,f4
	ctx.fpscr.DisableFlushMode();
	ctx.f2.f64 = f64(ctx.f4.s64);
	// lfd f11,-368(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f1,f3
	ctx.f1.f64 = f64(ctx.f3.s64);
	// fcfid f10,f11
	ctx.f10.f64 = f64(ctx.f11.s64);
	// lfd f9,-352(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -352);
	// lfd f8,-336(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -336);
	// fcfid f7,f9
	ctx.f7.f64 = f64(ctx.f9.s64);
	// fcfid f5,f8
	ctx.f5.f64 = f64(ctx.f8.s64);
	// frsp f8,f2
	ctx.f8.f64 = f64(f32(ctx.f2.f64));
	// frsp f6,f10
	ctx.f6.f64 = f64(f32(ctx.f10.f64));
	// frsp f11,f7
	ctx.f11.f64 = f64(f32(ctx.f7.f64));
	// frsp f9,f5
	ctx.f9.f64 = f64(f32(ctx.f5.f64));
	// frsp f7,f1
	ctx.f7.f64 = f64(f32(ctx.f1.f64));
	// fmuls f3,f8,f0
	ctx.f3.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f10,f6,f13
	ctx.f10.f64 = f64(f32(ctx.f6.f64 * ctx.f13.f64));
	// fmuls f6,f11,f0
	ctx.f6.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f4,f9,f0
	ctx.f4.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// fmuls f2,f7,f0
	ctx.f2.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fsubs f5,f12,f10
	ctx.f5.f64 = f64(f32(ctx.f12.f64 - ctx.f10.f64));
	// fmuls f11,f4,f10
	ctx.f11.f64 = f64(f32(ctx.f4.f64 * ctx.f10.f64));
	// fmuls f1,f6,f5
	ctx.f1.f64 = f64(f32(ctx.f6.f64 * ctx.f5.f64));
	// fmadds f9,f2,f5,f11
	ctx.f9.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f5.f64, ctx.f11.f64)));
	// fmadds f10,f3,f10,f1
	ctx.f10.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f10.f64, ctx.f1.f64)));
	// stfs f10,4(r10)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfsu f9,8(r10)
	ea = 8 + ctx.r10.u32;
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823bdb90
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BDB90;
	// lfd f29,-152(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8245cf8c
	__restgprlr_17(ctx, base);
	return;
loc_823BDC64:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x823bf1b8
	if (ctx.cr6.eq) goto loc_823BF1B8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// lfs f0,18372(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 18372);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f11,2708(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2708);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,-23744(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -23744);
	ctx.f10.f64 = f64(temp.f32);
loc_823BDC88:
	// lwz r10,4(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r9,4
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4, ctx.xer);
	// std r10,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r10.u64);
	// lfd f13,-368(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f12,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f9,f12
	ctx.f9.f64 = f64(f32(ctx.f12.f64));
	// fmuls f13,f9,f10
	ctx.f13.f64 = f64(f32(ctx.f9.f64 * ctx.f10.f64));
	// blt cr6,0x823bde04
	if (ctx.cr6.lt) goto loc_823BDE04;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// fsubs f12,f11,f13
	ctx.f12.f64 = f64(f32(ctx.f11.f64 - ctx.f13.f64));
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// mullw r31,r11,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r11,r10,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// mullw r10,r6,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r10,r5
	ctx.r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r31,r31,r5
	ctx.r31.u64 = ctx.r31.u64 + ctx.r5.u64;
	// addi r10,r11,-2
	ctx.r10.s64 = ctx.r11.s64 + -2;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// addi r11,r31,-2
	ctx.r11.s64 = ctx.r31.s64 + -2;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
loc_823BDCEC:
	// lhz r28,4(r11)
	ctx.r28.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// lhz r30,6(r11)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// lhz r29,2(r11)
	ctx.r29.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// extsh r28,r28
	ctx.r28.s64 = ctx.r28.s16;
	// lhzu r31,8(r11)
	ea = 8 + ctx.r11.u32;
	ctx.r31.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// extsh r30,r30
	ctx.r30.s64 = ctx.r30.s16;
	// extsh r29,r29
	ctx.r29.s64 = ctx.r29.s16;
	// std r28,-352(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -352, ctx.r28.u64);
	// extsh r24,r31
	ctx.r24.s64 = ctx.r31.s16;
	// lhz r27,2(r10)
	ctx.r27.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// std r30,-320(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -320, ctx.r30.u64);
	// lhz r26,4(r10)
	ctx.r26.u64 = REX_LOAD_U16(ctx.r10.u32 + 4);
	// lhz r25,6(r10)
	ctx.r25.u64 = REX_LOAD_U16(ctx.r10.u32 + 6);
	// std r29,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r29.u64);
	// extsh r29,r27
	ctx.r29.s64 = ctx.r27.s16;
	// std r24,-336(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -336, ctx.r24.u64);
	// extsh r30,r26
	ctx.r30.s64 = ctx.r26.s16;
	// lhzu r31,8(r10)
	ea = 8 + ctx.r10.u32;
	ctx.r31.u64 = REX_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// extsh r28,r25
	ctx.r28.s64 = ctx.r25.s16;
	// std r29,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r29.u64);
	// lfd f6,-304(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// std r30,-264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -264, ctx.r30.u64);
	// std r28,-248(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -248, ctx.r28.u64);
	// fcfid f3,f6
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = f64(ctx.f6.s64);
	// std r31,-256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -256, ctx.r31.u64);
	// lfd f9,-352(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -352);
	// lfd f4,-320(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -320);
	// fcfid f7,f9
	ctx.f7.f64 = f64(ctx.f9.s64);
	// lfd f8,-336(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -336);
	// fcfid f2,f4
	ctx.f2.f64 = f64(ctx.f4.s64);
	// fcfid f5,f8
	ctx.f5.f64 = f64(ctx.f8.s64);
	// lfd f1,-288(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// lfd f9,-264(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -264);
	// fcfid f8,f1
	ctx.f8.f64 = f64(ctx.f1.s64);
	// lfd f6,-248(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -248);
	// fcfid f4,f9
	ctx.f4.f64 = f64(ctx.f9.s64);
	// fcfid f9,f6
	ctx.f9.f64 = f64(ctx.f6.s64);
	// frsp f3,f3
	ctx.f3.f64 = f64(f32(ctx.f3.f64));
	// frsp f8,f8
	ctx.f8.f64 = f64(f32(ctx.f8.f64));
	// lfd f1,-256(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -256);
	// fcfid f6,f1
	ctx.f6.f64 = f64(ctx.f1.s64);
	// frsp f1,f7
	ctx.f1.f64 = f64(f32(ctx.f7.f64));
	// frsp f7,f2
	ctx.f7.f64 = f64(f32(ctx.f2.f64));
	// frsp f2,f5
	ctx.f2.f64 = f64(f32(ctx.f5.f64));
	// frsp f5,f4
	ctx.f5.f64 = f64(f32(ctx.f4.f64));
	// frsp f4,f9
	ctx.f4.f64 = f64(f32(ctx.f9.f64));
	// frsp f9,f6
	ctx.f9.f64 = f64(f32(ctx.f6.f64));
	// fmuls f6,f1,f0
	ctx.f6.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f1,f7,f0
	ctx.f1.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f7,f3,f0
	ctx.f7.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmuls f3,f2,f0
	ctx.f3.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f2,f8,f0
	ctx.f2.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f8,f5,f0
	ctx.f8.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fmuls f5,f4,f0
	ctx.f5.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f4,f9,f0
	ctx.f4.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// fmuls f9,f6,f12
	ctx.f9.f64 = f64(f32(ctx.f6.f64 * ctx.f12.f64));
	// fmuls f6,f1,f12
	ctx.f6.f64 = f64(f32(ctx.f1.f64 * ctx.f12.f64));
	// fmuls f1,f7,f12
	ctx.f1.f64 = f64(f32(ctx.f7.f64 * ctx.f12.f64));
	// fmuls f7,f3,f12
	ctx.f7.f64 = f64(f32(ctx.f3.f64 * ctx.f12.f64));
	// fmadds f3,f8,f13,f9
	ctx.f3.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f13.f64, ctx.f9.f64)));
	// stfs f3,8(r3)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// fmadds f9,f5,f13,f6
	ctx.f9.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f6.f64)));
	// stfs f9,12(r3)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// fmadds f8,f2,f13,f1
	ctx.f8.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f13.f64, ctx.f1.f64)));
	// stfs f8,4(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fmadds f7,f4,f13,f7
	ctx.f7.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f13.f64, ctx.f7.f64)));
	// stfs f7,16(r3)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bdnz 0x823bdcec
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BDCEC;
loc_823BDE04:
	// cmpw cr6,r6,r9
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x823bde90
	if (!ctx.cr6.lt) goto loc_823BDE90;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// subf r31,r6,r9
	ctx.r31.u64 = ctx.r9.u64 - ctx.r6.u64;
	// fsubs f12,f11,f13
	ctx.f12.f64 = f64(f32(ctx.f11.f64 - ctx.f13.f64));
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// mtctr r31
	ctx.ctr.u64 = ctx.r31.u64;
	// mullw r11,r30,r9
	ctx.r11.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r6,r10,r5
	ctx.r6.u64 = ctx.r10.u64 + ctx.r5.u64;
	// addi r10,r11,-2
	ctx.r10.s64 = ctx.r11.s64 + -2;
	// addi r11,r6,-2
	ctx.r11.s64 = ctx.r6.s64 + -2;
loc_823BDE48:
	// lhzu r31,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r31.u64 = REX_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// lhzu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r6.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// std r31,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r31.u64);
	// std r6,-240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -240, ctx.r6.u64);
	// lfd f9,-240(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -240);
	// fcfid f8,f9
	ctx.fpscr.DisableFlushMode();
	ctx.f8.f64 = f64(ctx.f9.s64);
	// lfd f7,-272(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// frsp f5,f8
	ctx.f5.f64 = f64(f32(ctx.f8.f64));
	// fcfid f6,f7
	ctx.f6.f64 = f64(ctx.f7.s64);
	// fmuls f3,f5,f0
	ctx.f3.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// frsp f4,f6
	ctx.f4.f64 = f64(f32(ctx.f6.f64));
	// fmuls f1,f3,f12
	ctx.f1.f64 = f64(f32(ctx.f3.f64 * ctx.f12.f64));
	// fmuls f2,f4,f0
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmadds f9,f2,f13,f1
	ctx.f9.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f13.f64, ctx.f1.f64)));
	// stfsu f9,4(r3)
	ea = 4 + ctx.r3.u32;
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r3.u32 = ea;
	// bdnz 0x823bde48
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BDE48;
loc_823BDE90:
	// ld r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// bne 0x823bdc88
	if (!ctx.cr0.eq) goto loc_823BDC88;
	// lfd f29,-152(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8245cf8c
	__restgprlr_17(ctx, base);
	return;
loc_823BDEB8:
	// cmpwi cr6,r9,1
	ctx.cr6.Compare<i32>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x823bdfbc
	if (!ctx.cr6.eq) goto loc_823BDFBC;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x823bf1b8
	if (ctx.cr6.eq) goto loc_823BF1B8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// lfs f0,16704(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16704);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f12,2708(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2708);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f13,-23744(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -23744);
	ctx.f13.f64 = f64(temp.f32);
loc_823BDEE4:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// ld r3,0(r7)
	ctx.r3.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r3,r3,r6
	ctx.r3.u64 = ctx.r3.u64 + ctx.r6.u64;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// std r3,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r3.u64);
	// std r31,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r31.u64);
	// lbz r9,2(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r6,5(r11)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r11.u32 + 5);
	// lbz r3,1(r11)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// rotlwi r9,r9,8
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// lbz r31,4(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// rotlwi r6,r6,8
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r6.u32, 8);
	// or r3,r9,r3
	ctx.r3.u64 = ctx.r9.u64 | ctx.r3.u64;
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// or r6,r6,r31
	ctx.r6.u64 = ctx.r6.u64 | ctx.r31.u64;
	// lbz r11,3(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// rlwinm r3,r3,8,0,23
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r6,r6,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r3,r3,r9
	ctx.r3.u64 = ctx.r3.u64 | ctx.r9.u64;
	// or r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 | ctx.r11.u64;
	// rlwinm r9,r3,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r6,r11,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r3,r9,8
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r3.s64 = ctx.r9.s32 >> 8;
	// srawi r11,r6,8
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r6.s32 >> 8;
	// extsw r9,r3
	ctx.r9.s64 = ctx.r3.s32;
	// extsw r6,r11
	ctx.r6.s64 = ctx.r11.s32;
	// std r9,-352(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -352, ctx.r9.u64);
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// std r6,-336(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -336, ctx.r6.u64);
	// lfd f11,-368(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f10,f11
	ctx.fpscr.DisableFlushMode();
	ctx.f10.f64 = f64(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = f64(f32(ctx.f10.f64));
	// lfd f7,-352(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -352);
	// lfd f6,-336(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -336);
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// fmuls f8,f9,f13
	ctx.f8.f64 = f64(f32(ctx.f9.f64 * ctx.f13.f64));
	// frsp f2,f5
	ctx.f2.f64 = f64(f32(ctx.f5.f64));
	// frsp f1,f4
	ctx.f1.f64 = f64(f32(ctx.f4.f64));
	// fsubs f3,f12,f8
	ctx.f3.f64 = f64(f32(ctx.f12.f64 - ctx.f8.f64));
	// fmuls f11,f2,f0
	ctx.f11.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f10,f1,f0
	ctx.f10.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f9,f10,f8
	ctx.f9.f64 = f64(f32(ctx.f10.f64 * ctx.f8.f64));
	// fmadds f8,f11,f3,f9
	ctx.f8.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f3.f64, ctx.f9.f64)));
	// stfsu f8,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bne 0x823bdee4
	if (!ctx.cr0.eq) goto loc_823BDEE4;
	// lfd f29,-152(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8245cf8c
	__restgprlr_17(ctx, base);
	return;
loc_823BDFBC:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x823bf1b8
	if (ctx.cr6.eq) goto loc_823BF1B8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// lfs f0,16704(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16704);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f11,2708(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2708);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,-23744(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -23744);
	ctx.f10.f64 = f64(temp.f32);
loc_823BDFE0:
	// lwz r10,4(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r9,4
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4, ctx.xer);
	// std r10,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r10.u64);
	// lfd f13,-368(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f12,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f9,f12
	ctx.f9.f64 = f64(f32(ctx.f12.f64));
	// fmuls f13,f9,f10
	ctx.f13.f64 = f64(f32(ctx.f9.f64 * ctx.f10.f64));
	// blt cr6,0x823be244
	if (ctx.cr6.lt) goto loc_823BE244;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r31,r9,-4
	ctx.r31.s64 = ctx.r9.s64 + -4;
	// fsubs f12,f11,f13
	ctx.f12.f64 = f64(f32(ctx.f11.f64 - ctx.f13.f64));
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// mullw r11,r6,r9
	ctx.r11.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r6,r11,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r31,30,2,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r30,r10,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// addi r6,r31,1
	ctx.r6.s64 = ctx.r31.s64 + 1;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r31,r10,r5
	ctx.r31.u64 = ctx.r10.u64 + ctx.r5.u64;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
loc_823BE04C:
	// lbz r30,3(r11)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r11.u32 + 3);
	// lbz r31,2(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r29,2(r10)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r10.u32 + 2);
	// rlwimi r31,r30,8,16,23
	ctx.r31.u64 = (__builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 8) & 0xFF00) | (ctx.r31.u64 & 0xFFFFFFFFFFFF00FF);
	// lbz r30,3(r10)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r10.u32 + 3);
	// lbz r28,1(r11)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// clrlwi r31,r31,16
	ctx.r31.u64 = ctx.r31.u32 & 0xFFFF;
	// lbz r26,6(r11)
	ctx.r26.u64 = REX_LOAD_U8(ctx.r11.u32 + 6);
	// rlwimi r29,r30,8,16,23
	ctx.r29.u64 = (__builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 8) & 0xFF00) | (ctx.r29.u64 & 0xFFFFFFFFFFFF00FF);
	// lbz r27,5(r11)
	ctx.r27.u64 = REX_LOAD_U8(ctx.r11.u32 + 5);
	// rlwimi r28,r31,8,0,23
	ctx.r28.u64 = (__builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r28.u64 & 0xFFFFFFFF000000FF);
	// lbz r31,6(r10)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r10.u32 + 6);
	// lbz r30,5(r10)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r10.u32 + 5);
	// rlwimi r27,r26,8,16,23
	ctx.r27.u64 = (__builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 8) & 0xFF00) | (ctx.r27.u64 & 0xFFFFFFFFFFFF00FF);
	// lbz r26,1(r10)
	ctx.r26.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// rlwinm r28,r28,8,0,23
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 8) & 0xFFFFFF00;
	// rlwimi r30,r31,8,16,23
	ctx.r30.u64 = (__builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 8) & 0xFF00) | (ctx.r30.u64 & 0xFFFFFFFFFFFF00FF);
	// lbz r31,4(r11)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + 4);
	// clrlwi r29,r29,16
	ctx.r29.u64 = ctx.r29.u32 & 0xFFFF;
	// lbz r25,4(r10)
	ctx.r25.u64 = REX_LOAD_U8(ctx.r10.u32 + 4);
	// clrlwi r27,r27,16
	ctx.r27.u64 = ctx.r27.u32 & 0xFFFF;
	// lbz r24,8(r11)
	ctx.r24.u64 = REX_LOAD_U8(ctx.r11.u32 + 8);
	// clrlwi r30,r30,16
	ctx.r30.u64 = ctx.r30.u32 & 0xFFFF;
	// lbz r23,9(r11)
	ctx.r23.u64 = REX_LOAD_U8(ctx.r11.u32 + 9);
	// srawi r28,r28,8
	ctx.xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0xFF) != 0);
	ctx.r28.s64 = ctx.r28.s32 >> 8;
	// lbz r22,8(r10)
	ctx.r22.u64 = REX_LOAD_U8(ctx.r10.u32 + 8);
	// rlwimi r26,r29,8,0,23
	ctx.r26.u64 = (__builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r26.u64 & 0xFFFFFFFF000000FF);
	// lbz r29,9(r10)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r10.u32 + 9);
	// rlwimi r31,r27,8,0,23
	ctx.r31.u64 = (__builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r31.u64 & 0xFFFFFFFF000000FF);
	// lbz r27,7(r11)
	ctx.r27.u64 = REX_LOAD_U8(ctx.r11.u32 + 7);
	// rlwimi r25,r30,8,0,23
	ctx.r25.u64 = (__builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r25.u64 & 0xFFFFFFFF000000FF);
	// lbz r21,11(r11)
	ctx.r21.u64 = REX_LOAD_U8(ctx.r11.u32 + 11);
	// extsw r28,r28
	ctx.r28.s64 = ctx.r28.s32;
	// lbz r19,10(r11)
	ctx.r19.u64 = REX_LOAD_U8(ctx.r11.u32 + 10);
	// rlwinm r30,r26,8,0,23
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r26,11(r10)
	ctx.r26.u64 = REX_LOAD_U8(ctx.r10.u32 + 11);
	// rlwinm r31,r31,8,0,23
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 8) & 0xFFFFFF00;
	// std r28,-352(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -352, ctx.r28.u64);
	// srawi r30,r30,8
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xFF) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 8;
	// lbz r20,7(r10)
	ctx.r20.u64 = REX_LOAD_U8(ctx.r10.u32 + 7);
	// srawi r28,r31,8
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0xFF) != 0);
	ctx.r28.s64 = ctx.r31.s32 >> 8;
	// lbzu r31,12(r11)
	ea = 12 + ctx.r11.u32;
	ctx.r31.u64 = REX_LOAD_U8(ea);
	ctx.r11.u32 = ea;
	// rlwinm r25,r25,8,0,23
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r18,10(r10)
	ctx.r18.u64 = REX_LOAD_U8(ctx.r10.u32 + 10);
	// extsw r28,r28
	ctx.r28.s64 = ctx.r28.s32;
	// srawi r25,r25,8
	ctx.xer.ca = (ctx.r25.s32 < 0) & ((ctx.r25.u32 & 0xFF) != 0);
	ctx.r25.s64 = ctx.r25.s32 >> 8;
	// std r28,-336(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -336, ctx.r28.u64);
	// lfd f8,-336(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -336);
	// extsw r25,r25
	ctx.r25.s64 = ctx.r25.s32;
	// extsw r17,r30
	ctx.r17.s64 = ctx.r30.s32;
	// lbzu r30,12(r10)
	ea = 12 + ctx.r10.u32;
	ctx.r30.u64 = REX_LOAD_U8(ea);
	ctx.r10.u32 = ea;
	// std r25,-320(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -320, ctx.r25.u64);
	// rlwimi r24,r23,8,16,23
	ctx.r24.u64 = (__builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 8) & 0xFF00) | (ctx.r24.u64 & 0xFFFFFFFFFFFF00FF);
	// std r17,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r17.u64);
	// lfd f6,-304(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// fcfid f3,f6
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = f64(ctx.f6.s64);
	// clrlwi r28,r24,16
	ctx.r28.u64 = ctx.r24.u32 & 0xFFFF;
	// lfd f4,-320(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -320);
	// fcfid f7,f8
	ctx.f7.f64 = f64(ctx.f8.s64);
	// fcfid f2,f4
	ctx.f2.f64 = f64(ctx.f4.s64);
	// lfd f9,-352(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -352);
	// fcfid f5,f9
	ctx.f5.f64 = f64(ctx.f9.s64);
	// rlwimi r22,r29,8,16,23
	ctx.r22.u64 = (__builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFF00) | (ctx.r22.u64 & 0xFFFFFFFFFFFF00FF);
	// frsp f8,f3
	ctx.f8.f64 = f64(f32(ctx.f3.f64));
	// rlwimi r21,r31,8,16,23
	ctx.r21.u64 = (__builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 8) & 0xFF00) | (ctx.r21.u64 & 0xFFFFFFFFFFFF00FF);
	// rlwimi r27,r28,8,0,23
	ctx.r27.u64 = (__builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r27.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r26,r30,8,16,23
	ctx.r26.u64 = (__builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 8) & 0xFF00) | (ctx.r26.u64 & 0xFFFFFFFFFFFF00FF);
	// clrlwi r31,r22,16
	ctx.r31.u64 = ctx.r22.u32 & 0xFFFF;
	// frsp f1,f7
	ctx.f1.f64 = f64(f32(ctx.f7.f64));
	// frsp f7,f2
	ctx.f7.f64 = f64(f32(ctx.f2.f64));
	// frsp f9,f5
	ctx.f9.f64 = f64(f32(ctx.f5.f64));
	// fmuls f4,f8,f0
	ctx.f4.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f6,f1,f0
	ctx.f6.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f3,f7,f0
	ctx.f3.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f5,f9,f0
	ctx.f5.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// fmuls f2,f4,f13
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f1,f3,f13
	ctx.f1.f64 = f64(f32(ctx.f3.f64 * ctx.f13.f64));
	// fmadds f9,f5,f12,f2
	ctx.f9.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f12.f64, ctx.f2.f64)));
	// stfs f9,4(r3)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fmadds f8,f6,f12,f1
	ctx.f8.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f1.f64)));
	// stfs f8,8(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// clrlwi r30,r21,16
	ctx.r30.u64 = ctx.r21.u32 & 0xFFFF;
	// clrlwi r29,r26,16
	ctx.r29.u64 = ctx.r26.u32 & 0xFFFF;
	// rlwimi r20,r31,8,0,23
	ctx.r20.u64 = (__builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r20.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r19,r30,8,0,23
	ctx.r19.u64 = (__builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r19.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r18,r29,8,0,23
	ctx.r18.u64 = (__builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r18.u64 & 0xFFFFFFFF000000FF);
	// rlwinm r31,r27,8,0,23
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r30,r20,8,0,23
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r29,r19,8,0,23
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r31,r31,8
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0xFF) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 8;
	// rlwinm r28,r18,8,0,23
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r18.u32 | (ctx.r18.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r30,r30,8
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xFF) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 8;
	// srawi r29,r29,8
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xFF) != 0);
	ctx.r29.s64 = ctx.r29.s32 >> 8;
	// srawi r28,r28,8
	ctx.xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0xFF) != 0);
	ctx.r28.s64 = ctx.r28.s32 >> 8;
	// extsw r30,r30
	ctx.r30.s64 = ctx.r30.s32;
	// extsw r28,r28
	ctx.r28.s64 = ctx.r28.s32;
	// std r30,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r30.u64);
	// extsw r30,r29
	ctx.r30.s64 = ctx.r29.s32;
	// std r28,-264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -264, ctx.r28.u64);
	// extsw r31,r31
	ctx.r31.s64 = ctx.r31.s32;
	// std r30,-256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -256, ctx.r30.u64);
	// std r31,-248(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -248, ctx.r31.u64);
	// lfd f3,-248(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -248);
	// fcfid f1,f3
	ctx.f1.f64 = f64(ctx.f3.s64);
	// lfd f7,-288(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// lfd f6,-264(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -264);
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// lfd f2,-256(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -256);
	// fcfid f9,f2
	ctx.f9.f64 = f64(ctx.f2.s64);
	// frsp f6,f1
	ctx.f6.f64 = f64(f32(ctx.f1.f64));
	// frsp f8,f5
	ctx.f8.f64 = f64(f32(ctx.f5.f64));
	// frsp f7,f4
	ctx.f7.f64 = f64(f32(ctx.f4.f64));
	// frsp f5,f9
	ctx.f5.f64 = f64(f32(ctx.f9.f64));
	// fmuls f2,f6,f0
	ctx.f2.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fmuls f4,f8,f0
	ctx.f4.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f3,f7,f0
	ctx.f3.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f1,f5,f0
	ctx.f1.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fmuls f9,f4,f13
	ctx.f9.f64 = f64(f32(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f8,f3,f13
	ctx.f8.f64 = f64(f32(ctx.f3.f64 * ctx.f13.f64));
	// fmadds f7,f2,f12,f9
	ctx.f7.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f12.f64, ctx.f9.f64)));
	// stfs f7,12(r3)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// fmadds f6,f1,f12,f8
	ctx.f6.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f12.f64, ctx.f8.f64)));
	// stfs f6,16(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bdnz 0x823be04c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BE04C;
loc_823BE244:
	// cmpw cr6,r6,r9
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x823be310
	if (!ctx.cr6.lt) goto loc_823BE310;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// subf r31,r6,r9
	ctx.r31.u64 = ctx.r9.u64 - ctx.r6.u64;
	// fsubs f12,f11,f13
	ctx.f12.f64 = f64(f32(ctx.f11.f64 - ctx.f13.f64));
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// mtctr r31
	ctx.ctr.u64 = ctx.r31.u64;
	// mullw r11,r30,r9
	ctx.r11.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// rlwinm r6,r11,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r10,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r6,r10,r5
	ctx.r6.u64 = ctx.r10.u64 + ctx.r5.u64;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// addi r11,r6,-1
	ctx.r11.s64 = ctx.r6.s64 + -1;
loc_823BE290:
	// lbz r30,2(r11)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r29,1(r11)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r28,2(r10)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r10.u32 + 2);
	// lbz r27,1(r10)
	ctx.r27.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// lbzu r6,3(r11)
	ea = 3 + ctx.r11.u32;
	ctx.r6.u64 = REX_LOAD_U8(ea);
	ctx.r11.u32 = ea;
	// lbzu r31,3(r10)
	ea = 3 + ctx.r10.u32;
	ctx.r31.u64 = REX_LOAD_U8(ea);
	ctx.r10.u32 = ea;
	// rlwimi r30,r6,8,16,23
	ctx.r30.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFF00) | (ctx.r30.u64 & 0xFFFFFFFFFFFF00FF);
	// rlwimi r28,r31,8,16,23
	ctx.r28.u64 = (__builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 8) & 0xFF00) | (ctx.r28.u64 & 0xFFFFFFFFFFFF00FF);
	// clrlwi r6,r30,16
	ctx.r6.u64 = ctx.r30.u32 & 0xFFFF;
	// clrlwi r31,r28,16
	ctx.r31.u64 = ctx.r28.u32 & 0xFFFF;
	// rlwimi r29,r6,8,0,23
	ctx.r29.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r29.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r27,r31,8,0,23
	ctx.r27.u64 = (__builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r27.u64 & 0xFFFFFFFF000000FF);
	// rlwinm r6,r29,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r31,r27,8,0,23
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r6,r6,8
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFF) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 8;
	// srawi r31,r31,8
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0xFF) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 8;
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// extsw r31,r31
	ctx.r31.s64 = ctx.r31.s32;
	// std r6,-240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -240, ctx.r6.u64);
	// std r31,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r31.u64);
	// lfd f9,-240(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -240);
	// lfd f8,-272(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// fcfid f7,f9
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f9.s64);
	// fcfid f6,f8
	ctx.f6.f64 = f64(ctx.f8.s64);
	// frsp f5,f7
	ctx.f5.f64 = f64(f32(ctx.f7.f64));
	// frsp f4,f6
	ctx.f4.f64 = f64(f32(ctx.f6.f64));
	// fmuls f3,f5,f0
	ctx.f3.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fmuls f2,f4,f0
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f1,f2,f13
	ctx.f1.f64 = f64(f32(ctx.f2.f64 * ctx.f13.f64));
	// fmadds f9,f3,f12,f1
	ctx.f9.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f12.f64, ctx.f1.f64)));
	// stfsu f9,4(r3)
	ea = 4 + ctx.r3.u32;
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r3.u32 = ea;
	// bdnz 0x823be290
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BE290;
loc_823BE310:
	// ld r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// bne 0x823bdfe0
	if (!ctx.cr0.eq) goto loc_823BDFE0;
	// lfd f29,-152(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8245cf8c
	__restgprlr_17(ctx, base);
	return;
loc_823BE338:
	// cmpwi cr6,r9,1
	ctx.cr6.Compare<i32>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x823be5f8
	if (!ctx.cr6.eq) goto loc_823BE5F8;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// srawi. r11,r4,2
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lfs f0,31960(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 31960);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f12,2708(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2708);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f13,-23744(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -23744);
	ctx.f13.f64 = f64(temp.f32);
	// beq 0x823be554
	if (ctx.cr0.eq) goto loc_823BE554;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_823BE364:
	// ld r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// std r31,-352(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -352, ctx.r31.u64);
	// lfd f9,-352(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -352);
	// fcfid f6,f9
	ctx.fpscr.DisableFlushMode();
	ctx.f6.f64 = f64(ctx.f9.s64);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// frsp f9,f6
	ctx.f9.f64 = f64(f32(ctx.f6.f64));
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r31,4(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r30,0(r10)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// extsw r31,r31
	ctx.r31.s64 = ctx.r31.s32;
	// add r10,r9,r5
	ctx.r10.u64 = ctx.r9.u64 + ctx.r5.u64;
	// std r6,-336(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -336, ctx.r6.u64);
	// extsw r6,r30
	ctx.r6.s64 = ctx.r30.s32;
	// std r31,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r31.u64);
	// std r6,-320(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -320, ctx.r6.u64);
	// lwzx r9,r9,r5
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// lwz r6,4(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// extsw r10,r6
	ctx.r10.s64 = ctx.r6.s32;
	// std r9,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r9.u64);
	// std r10,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r10.u64);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lfd f7,-304(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// fcfid f4,f7
	ctx.f4.f64 = f64(ctx.f7.s64);
	// lfd f11,-368(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// lfd f8,-336(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -336);
	// fcfid f10,f11
	ctx.f10.f64 = f64(ctx.f11.s64);
	// lfd f3,-320(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -320);
	// fcfid f5,f8
	ctx.f5.f64 = f64(ctx.f8.s64);
	// fcfid f11,f3
	ctx.f11.f64 = f64(ctx.f3.s64);
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// std r6,-264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -264, ctx.r6.u64);
	// lfd f1,-288(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// fmuls f3,f9,f13
	ctx.f3.f64 = f64(f32(ctx.f9.f64 * ctx.f13.f64));
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// extsw r9,r6
	ctx.r9.s64 = ctx.r6.s32;
	// extsw r6,r10
	ctx.r6.s64 = ctx.r10.s32;
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// std r9,-248(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -248, ctx.r9.u64);
	// frsp f7,f4
	ctx.f7.f64 = f64(f32(ctx.f4.f64));
	// frsp f2,f10
	ctx.f2.f64 = f64(f32(ctx.f10.f64));
	// frsp f8,f5
	ctx.f8.f64 = f64(f32(ctx.f5.f64));
	// frsp f5,f11
	ctx.f5.f64 = f64(f32(ctx.f11.f64));
	// fcfid f10,f1
	ctx.f10.f64 = f64(ctx.f1.s64);
	// lfd f1,-264(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -264);
	// fmuls f11,f7,f0
	ctx.f11.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// lfd f7,-248(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -248);
	// fmuls f6,f2,f0
	ctx.f6.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f2,f8,f13
	ctx.f2.f64 = f64(f32(ctx.f8.f64 * ctx.f13.f64));
	// fmuls f9,f5,f0
	ctx.f9.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// frsp f4,f10
	ctx.f4.f64 = f64(f32(ctx.f10.f64));
	// fcfid f10,f1
	ctx.f10.f64 = f64(ctx.f1.s64);
	// fmuls f8,f4,f0
	ctx.f8.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fcfid f4,f7
	ctx.f4.f64 = f64(ctx.f7.s64);
	// frsp f10,f10
	ctx.f10.f64 = f64(f32(ctx.f10.f64));
	// fmuls f7,f11,f3
	ctx.f7.f64 = f64(f32(ctx.f11.f64 * ctx.f3.f64));
	// fsubs f5,f12,f3
	ctx.f5.f64 = f64(f32(ctx.f12.f64 - ctx.f3.f64));
	// fsubs f1,f12,f2
	ctx.f1.f64 = f64(f32(ctx.f12.f64 - ctx.f2.f64));
	// fmuls f6,f6,f2
	ctx.f6.f64 = f64(f32(ctx.f6.f64 * ctx.f2.f64));
	// frsp f4,f4
	ctx.f4.f64 = f64(f32(ctx.f4.f64));
	// fmuls f3,f10,f13
	ctx.f3.f64 = f64(f32(ctx.f10.f64 * ctx.f13.f64));
	// fmadds f2,f9,f5,f7
	ctx.f2.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f5.f64, ctx.f7.f64)));
	// stfs f2,0(r3)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fmadds f1,f8,f1,f6
	ctx.f1.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f1.f64, ctx.f6.f64)));
	// fmuls f11,f4,f0
	ctx.f11.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fsubs f10,f12,f3
	ctx.f10.f64 = f64(f32(ctx.f12.f64 - ctx.f3.f64));
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r6,-256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -256, ctx.r6.u64);
	// stfs f1,4(r3)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// lfd f9,-256(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -256);
	// fcfid f8,f9
	ctx.f8.f64 = f64(ctx.f9.s64);
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// std r6,-240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -240, ctx.r6.u64);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// frsp f7,f8
	ctx.f7.f64 = f64(f32(ctx.f8.f64));
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// extsw r11,r9
	ctx.r11.s64 = ctx.r9.s32;
	// extsw r10,r6
	ctx.r10.s64 = ctx.r6.s32;
	// std r11,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r11.u64);
	// std r10,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r10.u64);
	// fmuls f6,f7,f0
	ctx.f6.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// lfd f5,-240(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -240);
	// fcfid f4,f5
	ctx.f4.f64 = f64(ctx.f5.s64);
	// fmuls f3,f6,f3
	ctx.f3.f64 = f64(f32(ctx.f6.f64 * ctx.f3.f64));
	// lfd f2,-272(r1)
	ctx.f2.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// fcfid f1,f2
	ctx.f1.f64 = f64(ctx.f2.s64);
	// lfd f9,-208(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// fcfid f8,f9
	ctx.f8.f64 = f64(ctx.f9.s64);
	// frsp f7,f4
	ctx.f7.f64 = f64(f32(ctx.f4.f64));
	// fmadds f6,f11,f10,f3
	ctx.f6.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f10.f64, ctx.f3.f64)));
	// stfs f6,8(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// frsp f5,f1
	ctx.f5.f64 = f64(f32(ctx.f1.f64));
	// frsp f4,f8
	ctx.f4.f64 = f64(f32(ctx.f8.f64));
	// fmuls f3,f7,f13
	ctx.f3.f64 = f64(f32(ctx.f7.f64 * ctx.f13.f64));
	// fmuls f2,f5,f0
	ctx.f2.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fmuls f1,f4,f0
	ctx.f1.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fsubs f11,f12,f3
	ctx.f11.f64 = f64(f32(ctx.f12.f64 - ctx.f3.f64));
	// fmuls f10,f2,f3
	ctx.f10.f64 = f64(f32(ctx.f2.f64 * ctx.f3.f64));
	// fmadds f9,f1,f11,f10
	ctx.f9.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f11.f64, ctx.f10.f64)));
	// stfs f9,12(r3)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bdnz 0x823be364
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BE364;
loc_823BE554:
	// clrlwi r11,r4,30
	ctx.r11.u64 = ctx.r4.u32 & 0x3;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823bf1b8
	if (ctx.cr6.eq) goto loc_823BF1B8;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
loc_823BE568:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r4,4(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ld r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r3,r6,r9
	ctx.r3.u64 = ctx.r6.u64 + ctx.r9.u64;
	// std r4,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r4.u64);
	// std r3,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r3.u64);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// extsw r4,r9
	ctx.r4.s64 = ctx.r9.s32;
	// extsw r3,r6
	ctx.r3.s64 = ctx.r6.s32;
	// std r4,-352(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -352, ctx.r4.u64);
	// std r3,-336(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -336, ctx.r3.u64);
	// lfd f11,-368(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f10,f11
	ctx.fpscr.DisableFlushMode();
	ctx.f10.f64 = f64(ctx.f11.s64);
	// lfd f9,-352(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -352);
	// fcfid f8,f9
	ctx.f8.f64 = f64(ctx.f9.s64);
	// lfd f7,-336(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -336);
	// fcfid f6,f7
	ctx.f6.f64 = f64(ctx.f7.s64);
	// frsp f5,f10
	ctx.f5.f64 = f64(f32(ctx.f10.f64));
	// frsp f4,f8
	ctx.f4.f64 = f64(f32(ctx.f8.f64));
	// frsp f3,f6
	ctx.f3.f64 = f64(f32(ctx.f6.f64));
	// fmuls f2,f5,f13
	ctx.f2.f64 = f64(f32(ctx.f5.f64 * ctx.f13.f64));
	// fmuls f1,f4,f0
	ctx.f1.f64 = f64(f32(ctx.f4.f64 * ctx.f0.f64));
	// fmuls f11,f3,f0
	ctx.f11.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fsubs f10,f12,f2
	ctx.f10.f64 = f64(f32(ctx.f12.f64 - ctx.f2.f64));
	// fmuls f9,f1,f2
	ctx.f9.f64 = f64(f32(ctx.f1.f64 * ctx.f2.f64));
	// fmadds f8,f11,f10,f9
	ctx.f8.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f10.f64, ctx.f9.f64)));
	// stfsu f8,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823be568
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BE568;
	// lfd f29,-152(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8245cf8c
	__restgprlr_17(ctx, base);
	return;
loc_823BE5F8:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x823bf1b8
	if (ctx.cr6.eq) goto loc_823BF1B8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// lfs f0,31960(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 31960);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f11,2708(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2708);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,-23744(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -23744);
	ctx.f10.f64 = f64(temp.f32);
loc_823BE61C:
	// lwz r10,4(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r9,4
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4, ctx.xer);
	// std r10,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r10.u64);
	// lfd f13,-368(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f12,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f9,f12
	ctx.f9.f64 = f64(f32(ctx.f12.f64));
	// fmuls f13,f9,f10
	ctx.f13.f64 = f64(f32(ctx.f9.f64 * ctx.f10.f64));
	// blt cr6,0x823be798
	if (ctx.cr6.lt) goto loc_823BE798;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// fsubs f12,f11,f13
	ctx.f12.f64 = f64(f32(ctx.f11.f64 - ctx.f13.f64));
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// mullw r31,r11,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r11,r10,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// mullw r10,r6,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r5
	ctx.r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r31,r31,r5
	ctx.r31.u64 = ctx.r31.u64 + ctx.r5.u64;
	// addi r10,r11,-4
	ctx.r10.s64 = ctx.r11.s64 + -4;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// addi r11,r31,-4
	ctx.r11.s64 = ctx.r31.s64 + -4;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
loc_823BE680:
	// lwz r31,4(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r30,8(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// extsw r28,r31
	ctx.r28.s64 = ctx.r31.s32;
	// lwz r29,12(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwzu r31,16(r11)
	ea = 16 + ctx.r11.u32;
	ctx.r31.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// extsw r30,r30
	ctx.r30.s64 = ctx.r30.s32;
	// extsw r29,r29
	ctx.r29.s64 = ctx.r29.s32;
	// std r28,-352(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -352, ctx.r28.u64);
	// extsw r31,r31
	ctx.r31.s64 = ctx.r31.s32;
	// std r30,-336(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -336, ctx.r30.u64);
	// std r29,-304(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -304, ctx.r29.u64);
	// std r31,-320(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -320, ctx.r31.u64);
	// lwz r31,4(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r30,8(r10)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// extsw r28,r31
	ctx.r28.s64 = ctx.r31.s32;
	// lwz r29,12(r10)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// extsw r30,r30
	ctx.r30.s64 = ctx.r30.s32;
	// lwzu r31,16(r10)
	ea = 16 + ctx.r10.u32;
	ctx.r31.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// std r28,-288(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -288, ctx.r28.u64);
	// extsw r29,r29
	ctx.r29.s64 = ctx.r29.s32;
	// std r30,-264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -264, ctx.r30.u64);
	// extsw r31,r31
	ctx.r31.s64 = ctx.r31.s32;
	// std r29,-248(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -248, ctx.r29.u64);
	// std r31,-256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -256, ctx.r31.u64);
	// lfd f9,-352(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -352);
	// lfd f8,-336(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -336);
	// fcfid f7,f9
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(ctx.f9.s64);
	// lfd f6,-304(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -304);
	// fcfid f5,f8
	ctx.f5.f64 = f64(ctx.f8.s64);
	// lfd f4,-320(r1)
	ctx.f4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -320);
	// fcfid f3,f6
	ctx.f3.f64 = f64(ctx.f6.s64);
	// fcfid f2,f4
	ctx.f2.f64 = f64(ctx.f4.s64);
	// lfd f1,-288(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -288);
	// lfd f9,-264(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -264);
	// fcfid f8,f1
	ctx.f8.f64 = f64(ctx.f1.s64);
	// fcfid f4,f9
	ctx.f4.f64 = f64(ctx.f9.s64);
	// lfd f6,-248(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -248);
	// frsp f9,f7
	ctx.f9.f64 = f64(f32(ctx.f7.f64));
	// lfd f1,-256(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -256);
	// frsp f7,f5
	ctx.f7.f64 = f64(f32(ctx.f5.f64));
	// fcfid f6,f6
	ctx.f6.f64 = f64(ctx.f6.s64);
	// frsp f5,f3
	ctx.f5.f64 = f64(f32(ctx.f3.f64));
	// fcfid f3,f1
	ctx.f3.f64 = f64(ctx.f1.s64);
	// frsp f2,f2
	ctx.f2.f64 = f64(f32(ctx.f2.f64));
	// frsp f1,f8
	ctx.f1.f64 = f64(f32(ctx.f8.f64));
	// frsp f8,f4
	ctx.f8.f64 = f64(f32(ctx.f4.f64));
	// fmuls f4,f9,f0
	ctx.f4.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// fmuls f9,f7,f0
	ctx.f9.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// frsp f7,f6
	ctx.f7.f64 = f64(f32(ctx.f6.f64));
	// fmuls f6,f5,f0
	ctx.f6.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// frsp f5,f3
	ctx.f5.f64 = f64(f32(ctx.f3.f64));
	// fmuls f3,f2,f0
	ctx.f3.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f2,f1,f0
	ctx.f2.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f1,f8,f0
	ctx.f1.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f8,f4,f12
	ctx.f8.f64 = f64(f32(ctx.f4.f64 * ctx.f12.f64));
	// fmuls f4,f9,f12
	ctx.f4.f64 = f64(f32(ctx.f9.f64 * ctx.f12.f64));
	// fmuls f9,f7,f0
	ctx.f9.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// fmuls f7,f6,f12
	ctx.f7.f64 = f64(f32(ctx.f6.f64 * ctx.f12.f64));
	// fmuls f6,f5,f0
	ctx.f6.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fmuls f5,f3,f12
	ctx.f5.f64 = f64(f32(ctx.f3.f64 * ctx.f12.f64));
	// fmadds f3,f2,f13,f8
	ctx.f3.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f13.f64, ctx.f8.f64)));
	// stfs f3,4(r3)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fmadds f2,f1,f13,f4
	ctx.f2.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f13.f64, ctx.f4.f64)));
	// stfs f2,8(r3)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// fmadds f1,f9,f13,f7
	ctx.f1.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f7.f64)));
	// stfs f1,12(r3)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// fmadds f9,f6,f13,f5
	ctx.f9.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f13.f64, ctx.f5.f64)));
	// stfs f9,16(r3)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bdnz 0x823be680
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BE680;
loc_823BE798:
	// cmpw cr6,r6,r9
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x823be824
	if (!ctx.cr6.lt) goto loc_823BE824;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// subf r31,r6,r9
	ctx.r31.u64 = ctx.r9.u64 - ctx.r6.u64;
	// fsubs f12,f11,f13
	ctx.f12.f64 = f64(f32(ctx.f11.f64 - ctx.f13.f64));
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// mullw r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// mtctr r31
	ctx.ctr.u64 = ctx.r31.u64;
	// mullw r11,r30,r9
	ctx.r11.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r6,r10,r5
	ctx.r6.u64 = ctx.r10.u64 + ctx.r5.u64;
	// addi r10,r11,-4
	ctx.r10.s64 = ctx.r11.s64 + -4;
	// addi r11,r6,-4
	ctx.r11.s64 = ctx.r6.s64 + -4;
loc_823BE7DC:
	// lwzu r6,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r6.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r31,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r31.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// extsw r31,r31
	ctx.r31.s64 = ctx.r31.s32;
	// std r6,-272(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -272, ctx.r6.u64);
	// std r31,-240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -240, ctx.r31.u64);
	// lfd f7,-272(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -272);
	// fcfid f5,f7
	ctx.fpscr.DisableFlushMode();
	ctx.f5.f64 = f64(ctx.f7.s64);
	// lfd f9,-240(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -240);
	// fcfid f8,f9
	ctx.f8.f64 = f64(ctx.f9.s64);
	// frsp f3,f5
	ctx.f3.f64 = f64(f32(ctx.f5.f64));
	// frsp f6,f8
	ctx.f6.f64 = f64(f32(ctx.f8.f64));
	// fmuls f2,f3,f0
	ctx.f2.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fmuls f4,f6,f0
	ctx.f4.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fmuls f1,f2,f12
	ctx.f1.f64 = f64(f32(ctx.f2.f64 * ctx.f12.f64));
	// fmadds f9,f4,f13,f1
	ctx.f9.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f13.f64, ctx.f1.f64)));
	// stfsu f9,4(r3)
	ea = 4 + ctx.r3.u32;
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r3.u32 = ea;
	// bdnz 0x823be7dc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BE7DC;
loc_823BE824:
	// ld r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// bne 0x823be61c
	if (!ctx.cr0.eq) goto loc_823BE61C;
	// lfd f29,-152(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8245cf8c
	__restgprlr_17(ctx, base);
	return;
loc_823BE84C:
	// cmpwi cr6,r9,1
	ctx.cr6.Compare<i32>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x823bed78
	if (!ctx.cr6.eq) goto loc_823BED78;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// clrlwi r9,r3,28
	ctx.r9.u64 = ctx.r3.u32 & 0xF;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// lfs f13,2708(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2708);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,-23744(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -23744);
	ctx.f0.f64 = f64(temp.f32);
	// beq cr6,0x823be8f0
	if (ctx.cr6.eq) goto loc_823BE8F0;
	// addi r11,r3,15
	ctx.r11.s64 = ctx.r3.s64 + 15;
	// rlwinm r10,r11,0,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF0;
	// subf r9,r3,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r3.u64;
	// rlwinm r11,r9,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// cmpw cr6,r11,r4
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r4.s32, ctx.xer);
	// ble cr6,0x823be88c
	if (!ctx.cr6.gt) goto loc_823BE88C;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823BE88C:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823be8f0
	if (ctx.cr6.eq) goto loc_823BE8F0;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// subf r4,r11,r4
	ctx.r4.u64 = ctx.r4.u64 - ctx.r11.u64;
loc_823BE89C:
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// std r6,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r6.u64);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// lfs f12,4(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f11.f64 = f64(temp.f32);
	// lfd f10,-368(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f9,f10
	ctx.f9.f64 = f64(ctx.f10.s64);
	// frsp f8,f9
	ctx.f8.f64 = f64(f32(ctx.f9.f64));
	// fmuls f7,f8,f0
	ctx.f7.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// fsubs f6,f13,f7
	ctx.f6.f64 = f64(f32(ctx.f13.f64 - ctx.f7.f64));
	// fmuls f5,f12,f7
	ctx.f5.f64 = f64(f32(ctx.f12.f64 * ctx.f7.f64));
	// fmadds f4,f6,f11,f5
	ctx.f4.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f11.f64, ctx.f5.f64)));
	// stfs f4,0(r3)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bdnz 0x823be89c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BE89C;
loc_823BE8F0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,-80
	ctx.r6.s64 = ctx.r11.s64 + -80;
	// addi r11,r10,-23728
	ctx.r11.s64 = ctx.r10.s64 + -23728;
	// srawi. r9,r4,3
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r4.s32 >> 3;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// lvx128 v62,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v61,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// beq 0x823bed04
	if (ctx.cr0.eq) goto loc_823BED04;
	// ld r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r31,-368(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -368, ctx.r31.u32);
	// lfs f12,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f11.f64 = f64(temp.f32);
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stfs f12,-304(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -304, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// stfs f11,-336(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -336, temp.u32);
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r31,-364(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -364, ctx.r31.u32);
	// lfs f10,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f10,-300(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -300, temp.u32);
	// stfs f9,-332(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -332, temp.u32);
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// stw r6,-360(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -360, ctx.r6.u32);
	// ld r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r31,0(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// lfs f8,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f7.f64 = f64(temp.f32);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stfs f8,-296(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -296, temp.u32);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// stfs f7,-328(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -328, temp.u32);
	// lfs f6,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f6.f64 = f64(temp.f32);
	// stw r31,-356(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -356, ctx.r31.u32);
	// lfs f5,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f5.f64 = f64(temp.f32);
	// stfs f6,-292(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -292, temp.u32);
	// stfs f5,-324(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -324, temp.u32);
	// beq 0x823bebdc
	if (ctx.cr0.eq) goto loc_823BEBDC;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// li r6,-16
	ctx.r6.s64 = -16;
loc_823BE9E4:
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// addi r9,r1,-368
	ctx.r9.s64 = ctx.r1.s64 + -368;
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r29,r1,-352
	ctx.r29.s64 = ctx.r1.s64 + -352;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r30,r1,-336
	ctx.r30.s64 = ctx.r1.s64 + -336;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lvx128 v42,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v42.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,-304
	ctx.r9.s64 = ctx.r1.s64 + -304;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// vcuxwfp128 v41,v42,31
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v41.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v42.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// stw r31,-352(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -352, ctx.r31.u32);
	// addi r31,r1,-368
	ctx.r31.s64 = ctx.r1.s64 + -368;
	// lvx128 v40,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v40.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f12,0(r10)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f11.f64 = f64(temp.f32);
	// stfs f12,-320(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -320, temp.u32);
	// stfs f11,-288(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -288, temp.u32);
	// vmulfp128 v63,v41,v61
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v41.f32), simde_mm_load_ps(ctx.v61.f32)));
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r9,-348(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -348, ctx.r9.u32);
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stvx128 v63,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r9,-344(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -344, ctx.r9.u32);
	// vmulfp128 v13,v40,v63
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v40.f32), simde_mm_load_ps(ctx.v63.f32)));
	// lfs f10,0(r10)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// vsubfp128 v0,v62,v63
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v63.f32)));
	// lfs f9,4(r10)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// stfs f10,-316(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -316, temp.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stfs f9,-284(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -284, temp.u32);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// vmaddfp v0,v12,v0,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// lfs f8,0(r10)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f7.f64 = f64(temp.f32);
	// stfs f8,-312(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -312, temp.u32);
	// stfs f7,-280(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -280, temp.u32);
	// stvx128 v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// lwz r31,0(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// stw r9,-340(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -340, ctx.r9.u32);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r30,4(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lvx128 v39,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v39.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lfs f6,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f6.f64 = f64(temp.f32);
	// lwz r29,0(r7)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lfs f5,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f5.f64 = f64(temp.f32);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// stfs f6,-308(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -308, temp.u32);
	// lwz r28,0(r7)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// stfs f5,-276(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -276, temp.u32);
	// stw r30,-368(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -368, ctx.r30.u32);
	// vcuxwfp128 v38,v39,31
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v38.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v39.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// stw r9,-364(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -364, ctx.r9.u32);
	// add r10,r31,r5
	ctx.r10.u64 = ctx.r31.u64 + ctx.r5.u64;
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// vmulfp128 v63,v38,v61
	simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v38.f32), simde_mm_load_ps(ctx.v61.f32)));
	// lwz r30,4(r7)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r27,r1,-288
	ctx.r27.s64 = ctx.r1.s64 + -288;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lfs f4,4(r10)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f4.f64 = f64(temp.f32);
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f3,r31,r5
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	ctx.f3.f64 = f64(temp.f32);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// addi r31,r1,-320
	ctx.r31.s64 = ctx.r1.s64 + -320;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stfs f3,-304(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -304, temp.u32);
	// lvx128 v37,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v37.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rlwinm r9,r28,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r29,r1,-352
	ctx.r29.s64 = ctx.r1.s64 + -352;
	// stfs f4,-336(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -336, temp.u32);
	// stw r30,-360(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -360, ctx.r30.u32);
	// lvx128 v12,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f2,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f1.f64 = f64(temp.f32);
	// add r10,r9,r5
	ctx.r10.u64 = ctx.r9.u64 + ctx.r5.u64;
	// vmulfp128 v13,v37,v63
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v37.f32), simde_mm_load_ps(ctx.v63.f32)));
	// lfsx f12,r9,r5
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f12.f64 = f64(temp.f32);
	// vsubfp128 v0,v62,v63
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v63.f32)));
	// stfs f2,-300(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -300, temp.u32);
	// stfs f1,-332(r1)
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -332, temp.u32);
	// stfs f12,-296(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -296, temp.u32);
	// lfs f11,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f11.f64 = f64(temp.f32);
	// stfs f11,-328(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -328, temp.u32);
	// stvx128 v63,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// vmaddfp v0,v12,v0,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r31,4(r7)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r10,r9,r5
	ctx.r10.u64 = ctx.r9.u64 + ctx.r5.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// lfsx f10,r9,r5
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f10.f64 = f64(temp.f32);
	// stw r31,-356(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -356, ctx.r31.u32);
	// stfs f10,-292(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -292, temp.u32);
	// lfs f9,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f9,-324(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -324, temp.u32);
	// stvx128 v0,r3,r6
	ea = (ctx.r3.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bdnz 0x823be9e4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BE9E4;
loc_823BEBDC:
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// addi r31,r1,-352
	ctx.r31.s64 = ctx.r1.s64 + -352;
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r9,r1,-368
	ctx.r9.s64 = ctx.r1.s64 + -368;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r30,r1,-336
	ctx.r30.s64 = ctx.r1.s64 + -336;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r29,r1,-288
	ctx.r29.s64 = ctx.r1.s64 + -288;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r6,-352(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -352, ctx.r6.u32);
	// lvx128 v36,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v36.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,-304
	ctx.r9.s64 = ctx.r1.s64 + -304;
	// vcuxwfp128 v35,v36,31
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v35.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v36.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// lvx128 v34,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v34.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r1,-320
	ctx.r30.s64 = ctx.r1.s64 + -320;
	// li r28,16
	ctx.r28.s64 = 16;
	// lfs f12,0(r10)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f11.f64 = f64(temp.f32);
	// lvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f12,-320(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -320, temp.u32);
	// stfs f11,-288(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -288, temp.u32);
	// vmulfp128 v33,v35,v61
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v33.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v35.f32), simde_mm_load_ps(ctx.v61.f32)));
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r6,-348(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -348, ctx.r6.u32);
	// vmulfp128 v13,v34,v33
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v34.f32), simde_mm_load_ps(ctx.v33.f32)));
	// vsubfp128 v0,v62,v33
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v33.f32)));
	// lfs f10,0(r10)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f10,-316(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -316, temp.u32);
	// stfs f9,-284(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -284, temp.u32);
	// vmaddfp v0,v12,v0,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lfs f8,4(r10)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = f64(temp.f32);
	// stw r6,-344(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -344, ctx.r6.u32);
	// lfs f7,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = f64(temp.f32);
	// lwz r10,4(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,-340(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -340, ctx.r10.u32);
	// lfsx f6,r6,r5
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	ctx.f6.f64 = f64(temp.f32);
	// stfs f7,-312(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -312, temp.u32);
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// stfs f6,-308(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -308, temp.u32);
	// add r11,r6,r5
	ctx.r11.u64 = ctx.r6.u64 + ctx.r5.u64;
	// lvx128 v12,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f8,-280(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -280, temp.u32);
	// stvx128 v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f5,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f5.f64 = f64(temp.f32);
	// stfs f5,-276(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -276, temp.u32);
	// lvx128 v60,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v32,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v32.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcuxwfp128 v63,v32,31
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v32.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vmulfp128 v61,v63,v61
	simde_mm_store_ps(ctx.v61.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v61.f32)));
	// vsubfp128 v0,v62,v61
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v61.f32)));
	// vmulfp128 v13,v60,v61
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v60.f32), simde_mm_load_ps(ctx.v61.f32)));
	// vmaddfp v0,v12,v0,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v0,r3,r28
	ea = (ctx.r3.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
loc_823BED04:
	// clrlwi r11,r4,29
	ctx.r11.u64 = ctx.r4.u32 & 0x7;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823bf1b8
	if (ctx.cr6.eq) goto loc_823BF1B8;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_823BED18:
	// lwz r4,4(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// rlwinm r11,r6,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// ld r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// std r4,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r4.u64);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r3,r9,r6
	ctx.r3.u64 = ctx.r9.u64 + ctx.r6.u64;
	// std r3,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r3.u64);
	// lfs f9,4(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f8.f64 = f64(temp.f32);
	// lfd f12,-368(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f11,f12
	ctx.f11.f64 = f64(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = f64(f32(ctx.f11.f64));
	// fmuls f7,f10,f0
	ctx.f7.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fsubs f6,f13,f7
	ctx.f6.f64 = f64(f32(ctx.f13.f64 - ctx.f7.f64));
	// fmuls f5,f9,f7
	ctx.f5.f64 = f64(f32(ctx.f9.f64 * ctx.f7.f64));
	// fmadds f4,f6,f8,f5
	ctx.f4.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f8.f64, ctx.f5.f64)));
	// stfsu f4,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823bed18
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BED18;
	// lfd f29,-152(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8245cf8c
	__restgprlr_17(ctx, base);
	return;
loc_823BED78:
	// cmpwi cr6,r9,2
	ctx.cr6.Compare<i32>(ctx.r9.s32, 2, ctx.xer);
	// bne cr6,0x823bf06c
	if (!ctx.cr6.eq) goto loc_823BF06C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// clrlwi r9,r3,27
	ctx.r9.u64 = ctx.r3.u32 & 0x1F;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// lfs f13,2708(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2708);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,-23744(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -23744);
	ctx.f0.f64 = f64(temp.f32);
	// beq cr6,0x823bee30
	if (ctx.cr6.eq) goto loc_823BEE30;
	// addi r11,r3,31
	ctx.r11.s64 = ctx.r3.s64 + 31;
	// rlwinm r10,r11,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// subf r9,r3,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r3.u64;
	// rlwinm r11,r9,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFF;
	// cmpw cr6,r11,r4
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r4.s32, ctx.xer);
	// ble cr6,0x823bedb8
	if (!ctx.cr6.gt) goto loc_823BEDB8;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823BEDB8:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823bee30
	if (ctx.cr6.eq) goto loc_823BEE30;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// subf r4,r11,r4
	ctx.r4.u64 = ctx.r4.u64 - ctx.r11.u64;
loc_823BEDC8:
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// rlwinm r11,r9,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// std r6,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r6.u64);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// lfs f12,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,12(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// lfd f8,-368(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f7,f8
	ctx.f7.f64 = f64(ctx.f8.s64);
	// frsp f6,f7
	ctx.f6.f64 = f64(f32(ctx.f7.f64));
	// fmuls f5,f6,f0
	ctx.f5.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fsubs f4,f13,f5
	ctx.f4.f64 = f64(f32(ctx.f13.f64 - ctx.f5.f64));
	// fmuls f3,f11,f5
	ctx.f3.f64 = f64(f32(ctx.f11.f64 * ctx.f5.f64));
	// fmuls f2,f4,f12
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f12.f64));
	// fmadds f1,f9,f4,f3
	ctx.f1.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f4.f64, ctx.f3.f64)));
	// stfs f1,4(r3)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fmadds f12,f10,f5,f2
	ctx.f12.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f5.f64, ctx.f2.f64)));
	// stfs f12,0(r3)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bdnz 0x823bedc8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BEDC8;
loc_823BEE30:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r9,r11,-80
	ctx.r9.s64 = ctx.r11.s64 + -80;
	// addi r6,r10,-23728
	ctx.r6.s64 = ctx.r10.s64 + -23728;
	// srawi. r11,r4,2
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 2;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v61,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// beq 0x823befe4
	if (ctx.cr0.eq) goto loc_823BEFE4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// li r31,16
	ctx.r31.s64 = 16;
loc_823BEE58:
	// ld r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r1,-368
	ctx.r6.s64 = ctx.r1.s64 + -368;
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// addi r28,r1,-368
	ctx.r28.s64 = ctx.r1.s64 + -368;
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r29,r1,-336
	ctx.r29.s64 = ctx.r1.s64 + -336;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r30,r1,-352
	ctx.r30.s64 = ctx.r1.s64 + -352;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r9,-368(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -368, ctx.r9.u32);
	// stw r9,-364(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -364, ctx.r9.u32);
	// lfs f12,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,12(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f10,-336(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -336, temp.u32);
	// stfs f9,-332(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -332, temp.u32);
	// stfs f12,-304(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -304, temp.u32);
	// stfs f11,-300(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -300, temp.u32);
	// ld r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// stw r9,-360(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -360, ctx.r9.u32);
	// stw r9,-356(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -356, ctx.r9.u32);
	// lfs f8,12(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f5,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f5.f64 = f64(temp.f32);
	// stfs f8,-324(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -324, temp.u32);
	// stfs f7,-328(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -328, temp.u32);
	// stfs f6,-296(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -296, temp.u32);
	// stfs f5,-292(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -292, temp.u32);
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lvx128 v59,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r27,4(r7)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// vcuxwfp128 v58,v59,31
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v58.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v59.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r27,-352(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -352, ctx.r27.u32);
	// lvx128 v57,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfsx f4,r9,r5
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f4.f64 = f64(temp.f32);
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
	// ld r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// vmulfp128 v63,v58,v61
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v58.f32), simde_mm_load_ps(ctx.v61.f32)));
	// stw r27,-348(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -348, ctx.r27.u32);
	// stfs f4,-288(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -288, temp.u32);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lfs f3,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f3.f64 = f64(temp.f32);
	// lfs f2,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,12(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f1.f64 = f64(temp.f32);
	// rlwinm r11,r6,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stfs f3,-284(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -284, temp.u32);
	// stfs f2,-320(r1)
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -320, temp.u32);
	// vmulfp128 v13,v57,v63
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v57.f32), simde_mm_load_ps(ctx.v63.f32)));
	// stfs f1,-316(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -316, temp.u32);
	// vsubfp128 v0,v62,v63
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v63.f32)));
	// stvx128 v63,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// stw r6,-340(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -340, ctx.r6.u32);
	// lfs f12,8(r11)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// stw r6,-344(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -344, ctx.r6.u32);
	// lfs f11,12(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// lvx128 v56,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcuxwfp128 v55,v56,31
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v55.f32, simde_mm_mul_ps(rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v56.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// lfs f9,4(r11)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f12,-312(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -312, temp.u32);
	// stfs f11,-308(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -308, temp.u32);
	// stfs f10,-280(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -280, temp.u32);
	// vmulfp128 v63,v55,v61
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v55.f32), simde_mm_load_ps(ctx.v61.f32)));
	// stfs f9,-276(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -276, temp.u32);
	// addi r9,r1,-304
	ctx.r9.s64 = ctx.r1.s64 + -304;
	// addi r6,r1,-320
	ctx.r6.s64 = ctx.r1.s64 + -320;
	// addi r11,r1,-288
	ctx.r11.s64 = ctx.r1.s64 + -288;
	// addi r10,r1,-352
	ctx.r10.s64 = ctx.r1.s64 + -352;
	// lvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v54,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v11,v12,v0,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vmulfp128 v13,v54,v63
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v54.f32), simde_mm_load_ps(ctx.v63.f32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp128 v0,v62,v63
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v63.f32)));
	// stvx128 v11,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v0,v12,v0,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v0,r3,r31
	ea = (ctx.r3.u32 + ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// bdnz 0x823bee58
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BEE58;
loc_823BEFE4:
	// clrlwi r11,r4,30
	ctx.r11.u64 = ctx.r4.u32 & 0x3;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823bf1b8
	if (ctx.cr6.eq) goto loc_823BF1B8;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_823BEFF8:
	// lwz r4,4(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// ld r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// rlwinm r11,r6,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// ld r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// std r4,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r4.u64);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r3,r9,r6
	ctx.r3.u64 = ctx.r9.u64 + ctx.r6.u64;
	// std r3,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r3.u64);
	// lfs f12,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,12(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// lfd f8,-368(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f7,f8
	ctx.f7.f64 = f64(ctx.f8.s64);
	// frsp f6,f7
	ctx.f6.f64 = f64(f32(ctx.f7.f64));
	// fmuls f5,f6,f0
	ctx.f5.f64 = f64(f32(ctx.f6.f64 * ctx.f0.f64));
	// fsubs f4,f13,f5
	ctx.f4.f64 = f64(f32(ctx.f13.f64 - ctx.f5.f64));
	// fmuls f3,f11,f5
	ctx.f3.f64 = f64(f32(ctx.f11.f64 * ctx.f5.f64));
	// fmuls f2,f4,f12
	ctx.f2.f64 = f64(f32(ctx.f4.f64 * ctx.f12.f64));
	// fmadds f1,f9,f4,f3
	ctx.f1.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f4.f64, ctx.f3.f64)));
	// fmadds f12,f10,f5,f2
	ctx.f12.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f5.f64, ctx.f2.f64)));
	// stfs f12,4(r10)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfsu f1,8(r10)
	ea = 8 + ctx.r10.u32;
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823beff8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BEFF8;
	// lfd f29,-152(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8245cf8c
	__restgprlr_17(ctx, base);
	return;
loc_823BF06C:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x823bf1b8
	if (ctx.cr6.eq) goto loc_823BF1B8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// lfs f11,2708(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2708);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,-23744(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -23744);
	ctx.f10.f64 = f64(temp.f32);
loc_823BF088:
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r9,4
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4, ctx.xer);
	// std r6,-368(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -368, ctx.r6.u64);
	// lfd f0,-368(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -368);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f0,f12,f10
	ctx.f0.f64 = f64(f32(ctx.f12.f64 * ctx.f10.f64));
	// blt cr6,0x823bf144
	if (ctx.cr6.lt) goto loc_823BF144;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// fsubs f13,f11,f0
	ctx.f13.f64 = f64(f32(ctx.f11.f64 - ctx.f0.f64));
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// mullw r31,r11,r9
	ctx.r31.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32);
	// rlwinm r11,r10,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// mullw r10,r6,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r9.s32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r6,r31,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 + ctx.r5.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// addi r6,r6,-4
	ctx.r6.s64 = ctx.r6.s64 + -4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_823BF0EC:
	// lfs f12,4(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f9,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f8,f0,f12
	ctx.f8.f64 = f64(f32(ctx.f0.f64 * ctx.f12.f64));
	// lfs f7,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f7.f64 = f64(temp.f32);
	// fmuls f6,f0,f9
	ctx.f6.f64 = f64(f32(ctx.f0.f64 * ctx.f9.f64));
	// lfsu f12,16(r10)
	ea = 16 + ctx.r10.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f12.f64 = f64(temp.f32);
	ctx.r10.u32 = ea;
	// fmuls f5,f0,f7
	ctx.f5.f64 = f64(f32(ctx.f0.f64 * ctx.f7.f64));
	// fmuls f4,f0,f12
	ctx.f4.f64 = f64(f32(ctx.f0.f64 * ctx.f12.f64));
	// lfs f3,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f3.f64 = f64(temp.f32);
	// lfs f2,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,12(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 12);
	ctx.f1.f64 = f64(temp.f32);
	// lfsu f12,16(r6)
	ea = 16 + ctx.r6.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f12.f64 = f64(temp.f32);
	ctx.r6.u32 = ea;
	// fmadds f9,f13,f3,f8
	ctx.f9.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f3.f64, ctx.f8.f64)));
	// stfs f9,4(r3)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fmadds f8,f13,f2,f6
	ctx.f8.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f2.f64, ctx.f6.f64)));
	// stfs f8,8(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// fmadds f7,f13,f1,f5
	ctx.f7.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f1.f64, ctx.f5.f64)));
	// stfs f7,12(r3)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// fmadds f6,f13,f12,f4
	ctx.f6.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f12.f64, ctx.f4.f64)));
	// stfs f6,16(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bdnz 0x823bf0ec
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BF0EC;
loc_823BF144:
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x823bf1a0
	if (!ctx.cr6.lt) goto loc_823BF1A0;
	// subf r6,r11,r9
	ctx.r6.u64 = ctx.r9.u64 - ctx.r11.u64;
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// fsubs f12,f11,f0
	ctx.f12.f64 = f64(f32(ctx.f11.f64 - ctx.f0.f64));
	// addi r31,r10,1
	ctx.r31.s64 = ctx.r10.s64 + 1;
	// mullw r10,r10,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r9.s32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// mullw r6,r31,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r9.s32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r6,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
loc_823BF188:
	// lfsu f13,4(r11)
	ctx.fpscr.DisableFlushMode();
	ea = 4 + ctx.r11.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f13.f64 = f64(temp.f32);
	ctx.r11.u32 = ea;
	// fmuls f9,f0,f13
	ctx.f9.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// lfsu f13,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f13.f64 = f64(temp.f32);
	ctx.r10.u32 = ea;
	// fmadds f8,f12,f13,f9
	ctx.f8.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f13.f64, ctx.f9.f64)));
	// stfsu f8,4(r3)
	ea = 4 + ctx.r3.u32;
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r3.u32 = ea;
	// bdnz 0x823bf188
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823BF188;
loc_823BF1A0:
	// ld r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ld r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r11,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// bne 0x823bf088
	if (!ctx.cr0.eq) goto loc_823BF088;
loc_823BF1B8:
	// lfd f29,-152(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8245cf8c
	__restgprlr_17(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824F8048) {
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
	// bl 0x824f7e00
	ctx.lr = 0x824F8064;
	sub_824F7E00(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824f80b8
	if (ctx.cr6.lt) goto loc_824F80B8;
	// li r5,720
	ctx.r5.s64 = 720;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8245e1c0
	ctx.lr = 0x824F8080;
	sub_8245E1C0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r10,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stw r11,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r11,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stw r9,52(r31)
	REX_STORE_U32(ctx.r31.u32 + 52, ctx.r9.u32);
	// stw r11,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// stw r10,216(r31)
	REX_STORE_U32(ctx.r31.u32 + 216, ctx.r10.u32);
	// stw r9,164(r31)
	REX_STORE_U32(ctx.r31.u32 + 164, ctx.r9.u32);
	// stw r11,692(r31)
	REX_STORE_U32(ctx.r31.u32 + 692, ctx.r11.u32);
	// stw r10,696(r31)
	REX_STORE_U32(ctx.r31.u32 + 696, ctx.r10.u32);
loc_824F80B8:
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

DEFINE_REX_FUNC(sub_824FDF00) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf30
	ctx.lr = 0x824FDF08;
	__savegprlr_14(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r18,r7
	ctx.r18.u64 = ctx.r7.u64;
	// mr r21,r8
	ctx.r21.u64 = ctx.r8.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// beq cr6,0x824fe850
	if (ctx.cr6.eq) goto loc_824FE850;
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x824fe850
	if (ctx.cr6.eq) goto loc_824FE850;
	// lhz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 0);
	// mr r19,r24
	ctx.r19.u64 = ctx.r24.u64;
	// addi r11,r11,-352
	ctx.r11.s64 = ctx.r11.s64 + -352;
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// bgt cr6,0x824fe328
	if (ctx.cr6.gt) goto loc_824FE328;
	// li r20,1
	ctx.r20.s64 = 1;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x824fdff0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_824FDFF0;
	// bdzf 4*cr6+eq,0x824fdff8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_824FDFF8;
	// bdzf 4*cr6+eq,0x824fe000
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_824FE000;
	// bdzf 4*cr6+eq,0x824fe328
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_824FE328;
	// bdzf 4*cr6+eq,0x824fe00c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_824FE00C;
	// bdzf 4*cr6+eq,0x824fe01c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_824FE01C;
	// bne cr6,0x824fe02c
	if (!ctx.cr6.eq) goto loc_824FE02C;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
loc_824FDF80:
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x824f8278
	ctx.lr = 0x824FDF94;
	sub_824F8278(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824fe858
	if (ctx.cr6.lt) goto loc_824FE858;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824f8048
	ctx.lr = 0x824FDFA8;
	sub_824F8048(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824fe858
	if (ctx.cr6.lt) goto loc_824FE858;
	// bl 0x8250deb8
	ctx.lr = 0x824FDFB8;
	sub_8250DEB8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r3,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824fe1c8
	if (ctx.cr6.eq) goto loc_824FE1C8;
	// lis r11,-32174
	ctx.r11.s64 = -2108555264;
	// lis r10,-32181
	ctx.r10.s64 = -2109014016;
	// addi r9,r11,-8504
	ctx.r9.s64 = ctx.r11.s64 + -8504;
	// addi r8,r10,-11440
	ctx.r8.s64 = ctx.r10.s64 + -11440;
	// stw r9,484(r3)
	REX_STORE_U32(ctx.r3.u32 + 484, ctx.r9.u32);
	// stw r8,712(r31)
	REX_STORE_U32(ctx.r31.u32 + 712, ctx.r8.u32);
loc_824FDFE0:
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x824fe040
	if (ctx.cr6.eq) goto loc_824FE040;
	// lwz r11,12(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 12);
	// b 0x824fe044
	goto loc_824FE044;
loc_824FDFF0:
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x824fdf80
	goto loc_824FDF80;
loc_824FDFF8:
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x824fdf80
	goto loc_824FDF80;
loc_824FE000:
	// li r30,3
	ctx.r30.s64 = 3;
	// mr r19,r20
	ctx.r19.u64 = ctx.r20.u64;
	// b 0x824fdf80
	goto loc_824FDF80;
loc_824FE00C:
	// li r20,1
	ctx.r20.s64 = 1;
	// li r30,2
	ctx.r30.s64 = 2;
	// mr r26,r20
	ctx.r26.u64 = ctx.r20.u64;
	// b 0x824fdfe0
	goto loc_824FDFE0;
loc_824FE01C:
	// li r20,1
	ctx.r20.s64 = 1;
	// li r30,3
	ctx.r30.s64 = 3;
	// mr r26,r20
	ctx.r26.u64 = ctx.r20.u64;
	// b 0x824fdfe0
	goto loc_824FDFE0;
loc_824FE02C:
	// li r20,1
	ctx.r20.s64 = 1;
	// li r30,3
	ctx.r30.s64 = 3;
	// mr r26,r20
	ctx.r26.u64 = ctx.r20.u64;
	// mr r19,r20
	ctx.r19.u64 = ctx.r20.u64;
	// b 0x824fdfe0
	goto loc_824FDFE0;
loc_824FE040:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_824FE044:
	// stw r11,704(r31)
	REX_STORE_U32(ctx.r31.u32 + 704, ctx.r11.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r11,708(r31)
	REX_STORE_U32(ctx.r31.u32 + 708, ctx.r11.u32);
	// lhz r6,20(r25)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r25.u32 + 20);
	// lwz r3,4(r25)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// rlwinm r4,r11,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x8251da48
	ctx.lr = 0x824FE064;
	sub_8251DA48(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x824fe328
	if (!ctx.cr6.gt) goto loc_824FE328;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// addi r11,r31,476
	ctx.r11.s64 = ctx.r31.s64 + 476;
	// beq cr6,0x824fe09c
	if (ctx.cr6.eq) goto loc_824FE09C;
	// li r8,7
	ctx.r8.s64 = 7;
	// addi r10,r27,-4
	ctx.r10.s64 = ctx.r27.s64 + -4;
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_824FE08C:
	// lwzu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x824fe08c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824FE08C;
	// b 0x824fe0b4
	goto loc_824FE0B4;
loc_824FE09C:
	// li r9,7
	ctx.r9.s64 = 7;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// addi r10,r11,-4
	ctx.r10.s64 = ctx.r11.s64 + -4;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_824FE0AC:
	// stwu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x824fe0ac
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824FE0AC;
loc_824FE0B4:
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lwz r27,480(r31)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r31.u32 + 480);
	// rlwinm r8,r10,0,22,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x200;
	// mr r22,r10
	ctx.r22.u64 = ctx.r10.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x824fe0d4
	if (ctx.cr6.eq) goto loc_824FE0D4;
	// stw r20,412(r31)
	REX_STORE_U32(ctx.r31.u32 + 412, ctx.r20.u32);
loc_824FE0D4:
	// lhz r8,500(r31)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r31.u32 + 500);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x824fe0f4
	if (ctx.cr6.eq) goto loc_824FE0F4;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// ori r8,r10,128
	ctx.r8.u64 = ctx.r10.u64 | 128;
	// ori r22,r9,128
	ctx.r22.u64 = ctx.r9.u64 | 128;
	// sth r8,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
loc_824FE0F4:
	// lhz r10,14(r25)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r25.u32 + 14);
	// lwz r9,16(r23)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r23.u32 + 16);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// addi r8,r8,7
	ctx.r8.s64 = ctx.r8.s64 + 7;
	// rlwinm r8,r8,29,3,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFF;
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// bgt cr6,0x824fe114
	if (ctx.cr6.gt) goto loc_824FE114;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
loc_824FE114:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// lwz r29,20(r23)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r23.u32 + 20);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r17,0(r23)
	ctx.r17.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// lhz r16,22(r25)
	ctx.r16.u64 = REX_LOAD_U16(ctx.r25.u32 + 22);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lhz r15,20(r25)
	ctx.r15.u64 = REX_LOAD_U16(ctx.r25.u32 + 20);
	// lhz r26,12(r25)
	ctx.r26.u64 = REX_LOAD_U16(ctx.r25.u32 + 12);
	// lwz r30,8(r25)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r14,16(r25)
	ctx.r14.u64 = REX_LOAD_U32(ctx.r25.u32 + 16);
	// lhz r8,2(r25)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r25.u32 + 2);
	// lwz r7,4(r25)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// stw r11,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// stw r29,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// stw r17,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r17.u32);
	// sth r16,118(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 118, ctx.r16.u16);
	// sth r15,110(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 110, ctx.r15.u16);
	// stw r26,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// stw r30,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// stw r14,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r14.u32);
	// bl 0x8250e7e0
	ctx.lr = 0x824FE168;
	sub_8250E7E0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824fe858
	if (ctx.cr6.lt) goto loc_824FE858;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824f7cf0
	ctx.lr = 0x824FE17C;
	sub_824F7CF0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,32
	ctx.cr6.Compare<u32>(ctx.r11.u32, 32, ctx.xer);
	// bgt cr6,0x824fe328
	if (ctx.cr6.gt) goto loc_824FE328;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lhz r10,110(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 110);
	// cmplwi cr6,r10,16
	ctx.cr6.Compare<u32>(ctx.r10.u32, 16, ctx.xer);
	// bgt cr6,0x824fe1a4
	if (ctx.cr6.gt) goto loc_824FE1A4;
	// lis r11,-32175
	ctx.r11.s64 = -2108620800;
	// addi r10,r11,1864
	ctx.r10.s64 = ctx.r11.s64 + 1864;
	// b 0x824fe1ac
	goto loc_824FE1AC;
loc_824FE1A4:
	// lis r11,-32175
	ctx.r11.s64 = -2108620800;
	// addi r10,r11,3136
	ctx.r10.s64 = ctx.r11.s64 + 3136;
loc_824FE1AC:
	// stw r10,212(r31)
	REX_STORE_U32(ctx.r31.u32 + 212, ctx.r10.u32);
	// lhz r11,34(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// mulli r3,r11,1776
	ctx.r3.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(1776));
	// bl 0x8250c520
	ctx.lr = 0x824FE1BC;
	sub_8250C520(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// bne cr6,0x824fe1dc
	if (!ctx.cr6.eq) goto loc_824FE1DC;
loc_824FE1C8:
	// lis r29,-32761
	ctx.r29.s64 = -2147024896;
	// ori r29,r29,14
	ctx.r29.u64 = ctx.r29.u64 | 14;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
loc_824FE1DC:
	// lhz r11,34(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// li r4,0
	ctx.r4.s64 = 0;
	// mulli r5,r11,1776
	ctx.r5.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(1776));
	// bl 0x8245e1c0
	ctx.lr = 0x824FE1EC;
	sub_8245E1C0(ctx, base);
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8250caf0
	ctx.lr = 0x824FE1F8;
	sub_8250CAF0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824fe858
	if (ctx.cr6.lt) goto loc_824FE858;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x824f8158
	ctx.lr = 0x824FE210;
	sub_824F8158(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824fe858
	if (ctx.cr6.lt) goto loc_824FE858;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x8250d090
	ctx.lr = 0x824FE228;
	sub_8250D090(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824fe858
	if (ctx.cr6.lt) goto loc_824FE858;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,320(r28)
	REX_STORE_U32(ctx.r28.u32 + 320, ctx.r11.u32);
	// bl 0x824fbc18
	ctx.lr = 0x824FE244;
	sub_824FBC18(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824fe858
	if (ctx.cr6.lt) goto loc_824FE858;
	// lwz r11,588(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 588);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x824fe278
	if (ctx.cr6.eq) goto loc_824FE278;
	// lis r11,-32174
	ctx.r11.s64 = -2108555264;
	// stw r24,516(r31)
	REX_STORE_U32(ctx.r31.u32 + 516, ctx.r24.u32);
	// lis r10,-32174
	ctx.r10.s64 = -2108555264;
	// addi r9,r11,-9696
	ctx.r9.s64 = ctx.r11.s64 + -9696;
	// addi r8,r10,-9952
	ctx.r8.s64 = ctx.r10.s64 + -9952;
	// stw r9,512(r31)
	REX_STORE_U32(ctx.r31.u32 + 512, ctx.r9.u32);
	// stw r8,484(r28)
	REX_STORE_U32(ctx.r28.u32 + 484, ctx.r8.u32);
loc_824FE278:
	// stw r24,420(r31)
	REX_STORE_U32(ctx.r31.u32 + 420, ctx.r24.u32);
	// stw r24,352(r31)
	REX_STORE_U32(ctx.r31.u32 + 352, ctx.r24.u32);
	// lwz r11,4(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 4);
	// stw r11,360(r31)
	REX_STORE_U32(ctx.r31.u32 + 360, ctx.r11.u32);
	// lwz r7,360(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// lwz r11,8(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 8);
	// stw r11,364(r31)
	REX_STORE_U32(ctx.r31.u32 + 364, ctx.r11.u32);
	// lhz r10,34(r28)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// cmpw cr6,r10,r7
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// bne cr6,0x824fe2ac
	if (!ctx.cr6.eq) goto loc_824FE2AC;
	// lwz r10,104(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 104);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x824fe2bc
	if (ctx.cr6.eq) goto loc_824FE2BC;
loc_824FE2AC:
	// lwz r11,60(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 60);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// ble cr6,0x824fe328
	if (!ctx.cr6.gt) goto loc_824FE328;
	// stw r20,352(r31)
	REX_STORE_U32(ctx.r31.u32 + 352, ctx.r20.u32);
loc_824FE2BC:
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x824fe3e0
	if (!ctx.cr6.eq) goto loc_824FE3E0;
	// rlwinm r11,r22,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 0) & 0x100;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824fe2d8
	if (ctx.cr6.eq) goto loc_824FE2D8;
	// stw r20,420(r31)
	REX_STORE_U32(ctx.r31.u32 + 420, ctx.r20.u32);
loc_824FE2D8:
	// lwz r11,420(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 420);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x824fe2f8
	if (!ctx.cr6.eq) goto loc_824FE2F8;
	// cmpwi cr6,r7,2
	ctx.cr6.Compare<i32>(ctx.r7.s32, 2, ctx.xer);
	// bne cr6,0x824fe2f8
	if (!ctx.cr6.eq) goto loc_824FE2F8;
	// lhz r11,34(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// bgt cr6,0x824fe2fc
	if (ctx.cr6.gt) goto loc_824FE2FC;
loc_824FE2F8:
	// stw r24,420(r31)
	REX_STORE_U32(ctx.r31.u32 + 420, ctx.r24.u32);
loc_824FE2FC:
	// lwz r11,420(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 420);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x824fe338
	if (!ctx.cr6.eq) goto loc_824FE338;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r8,364(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r6,104(r28)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r28.u32 + 104);
	// lhz r5,34(r28)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// bl 0x824fcd08
	ctx.lr = 0x824FE320;
	sub_824FCD08(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x824fe3e0
	if (ctx.cr6.eq) goto loc_824FE3E0;
loc_824FE328:
	// lis r29,-32764
	ctx.r29.s64 = -2147221504;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
loc_824FE338:
	// stw r24,424(r31)
	REX_STORE_U32(ctx.r31.u32 + 424, ctx.r24.u32);
	// lhz r5,34(r28)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// cmplwi cr6,r5,6
	ctx.cr6.Compare<u32>(ctx.r5.u32, 6, ctx.xer);
	// bne cr6,0x824fe354
	if (!ctx.cr6.eq) goto loc_824FE354;
	// lwz r11,104(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 104);
	// cmplwi cr6,r11,63
	ctx.cr6.Compare<u32>(ctx.r11.u32, 63, ctx.xer);
	// beq cr6,0x824fe37c
	if (ctx.cr6.eq) goto loc_824FE37C;
loc_824FE354:
	// li r8,63
	ctx.r8.s64 = 63;
	// lwz r6,104(r28)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r28.u32 + 104);
	// li r7,6
	ctx.r7.s64 = 6;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824fcd08
	ctx.lr = 0x824FE36C;
	sub_824FCD08(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824fe858
	if (ctx.cr6.lt) goto loc_824FE858;
	// stw r20,424(r31)
	REX_STORE_U32(ctx.r31.u32 + 424, ctx.r20.u32);
loc_824FE37C:
	// li r3,168
	ctx.r3.s64 = 168;
	// bl 0x8250c520
	ctx.lr = 0x824FE384;
	sub_8250C520(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,428(r31)
	REX_STORE_U32(ctx.r31.u32 + 428, ctx.r3.u32);
	// beq cr6,0x824fe1c8
	if (ctx.cr6.eq) goto loc_824FE1C8;
	// bl 0x824c6118
	ctx.lr = 0x824FE394;
	sub_824C6118(ctx, base);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// li r7,1000
	ctx.r7.s64 = 1000;
	// lwz r3,428(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 428);
	// stw r11,432(r31)
	REX_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r5,452(r28)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r28.u32 + 452);
	// lhz r11,110(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 110);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// slw r11,r20,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r20.u32 << (ctx.r10.u8 & 0x3F));
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r8,144(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 144, ctx.r8.u64);
	// lfd f0,144(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 144);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f1,f13
	ctx.f1.f64 = f64(f32(ctx.f13.f64));
	// bl 0x8250e940
	ctx.lr = 0x824FE3D4;
	sub_8250E940(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824fe858
	if (ctx.cr6.lt) goto loc_824FE858;
loc_824FE3E0:
	// stw r24,448(r31)
	REX_STORE_U32(ctx.r31.u32 + 448, ctx.r24.u32);
	// stw r24,468(r31)
	REX_STORE_U32(ctx.r31.u32 + 468, ctx.r24.u32);
	// stw r24,464(r31)
	REX_STORE_U32(ctx.r31.u32 + 464, ctx.r24.u32);
	// stw r24,460(r31)
	REX_STORE_U32(ctx.r31.u32 + 460, ctx.r24.u32);
	// stw r24,440(r31)
	REX_STORE_U32(ctx.r31.u32 + 440, ctx.r24.u32);
	// lwz r11,60(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 60);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// ble cr6,0x824fe454
	if (!ctx.cr6.gt) goto loc_824FE454;
	// lhz r11,34(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// mullw r10,r11,r11
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r11.s32);
	// rlwinm r3,r10,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8250c520
	ctx.lr = 0x824FE410;
	sub_8250C520(ctx, base);
	// stw r3,448(r31)
	REX_STORE_U32(ctx.r31.u32 + 448, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824fe1c8
	if (ctx.cr6.eq) goto loc_824FE1C8;
	// lhz r11,34(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// mullw r10,r11,r11
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r11.s32);
	// rlwinm r3,r10,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8250c520
	ctx.lr = 0x824FE42C;
	sub_8250C520(ctx, base);
	// stw r3,464(r31)
	REX_STORE_U32(ctx.r31.u32 + 464, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824fe1c8
	if (ctx.cr6.eq) goto loc_824FE1C8;
	// lhz r11,34(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// mullw r10,r11,r11
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r11.s32);
	// rlwinm r3,r10,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8250c520
	ctx.lr = 0x824FE448;
	sub_8250C520(ctx, base);
	// stw r3,468(r31)
	REX_STORE_U32(ctx.r31.u32 + 468, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824fe1c8
	if (ctx.cr6.eq) goto loc_824FE1C8;
loc_824FE454:
	// lhz r11,34(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// lwz r10,360(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bgt cr6,0x824fe468
	if (ctx.cr6.gt) goto loc_824FE468;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_824FE468:
	// lwz r10,424(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 424);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x824fe480
	if (ctx.cr6.eq) goto loc_824FE480;
	// cmpwi cr6,r11,6
	ctx.cr6.Compare<i32>(ctx.r11.s32, 6, ctx.xer);
	// bgt cr6,0x824fe480
	if (ctx.cr6.gt) goto loc_824FE480;
	// li r11,6
	ctx.r11.s64 = 6;
loc_824FE480:
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8250c520
	ctx.lr = 0x824FE48C;
	sub_8250C520(ctx, base);
	// stw r3,380(r31)
	REX_STORE_U32(ctx.r31.u32 + 380, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824fe1c8
	if (ctx.cr6.eq) goto loc_824FE1C8;
	// stw r3,384(r31)
	REX_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8250c520
	ctx.lr = 0x824FE4A4;
	sub_8250C520(ctx, base);
	// stw r3,388(r31)
	REX_STORE_U32(ctx.r31.u32 + 388, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824fe1c8
	if (ctx.cr6.eq) goto loc_824FE1C8;
	// stw r3,392(r31)
	REX_STORE_U32(ctx.r31.u32 + 392, ctx.r3.u32);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ad178
	ctx.lr = 0x824FE4C0;
	sub_824AD178(ctx, base);
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// stw r24,316(r31)
	REX_STORE_U32(ctx.r31.u32 + 316, ctx.r24.u32);
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r24,324(r31)
	REX_STORE_U32(ctx.r31.u32 + 324, ctx.r24.u32);
	// stw r24,320(r31)
	REX_STORE_U32(ctx.r31.u32 + 320, ctx.r24.u32);
	// stw r11,336(r31)
	REX_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// lwz r11,452(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 452);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r5,r10
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x824fe4f0
	if (!ctx.cr6.eq) goto loc_824FE4F0;
	// stw r20,316(r31)
	REX_STORE_U32(ctx.r31.u32 + 316, ctx.r20.u32);
	// b 0x824fe50c
	goto loc_824FE50C;
loc_824FE4F0:
	// cmpw cr6,r5,r11
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x824fe50c
	if (ctx.cr6.eq) goto loc_824FE50C;
	// stw r20,324(r31)
	REX_STORE_U32(ctx.r31.u32 + 324, ctx.r20.u32);
	// lwz r11,452(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 452);
	// cmpw cr6,r5,r11
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x824fe50c
	if (!ctx.cr6.lt) goto loc_824FE50C;
	// stw r20,320(r31)
	REX_STORE_U32(ctx.r31.u32 + 320, ctx.r20.u32);
loc_824FE50C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,452(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 452);
	// bl 0x824f94e8
	ctx.lr = 0x824FE518;
	sub_824F94E8(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,328(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 328);
	// cmpwi cr6,r10,10000
	ctx.cr6.Compare<i32>(ctx.r10.s32, 10000, ctx.xer);
	// stw r11,340(r31)
	REX_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// bge cr6,0x824fe328
	if (!ctx.cr6.lt) goto loc_824FE328;
	// cmpwi cr6,r11,10000
	ctx.cr6.Compare<i32>(ctx.r11.s32, 10000, ctx.xer);
	// bge cr6,0x824fe328
	if (!ctx.cr6.lt) goto loc_824FE328;
	// lwz r11,316(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x824fe54c
	if (!ctx.cr6.eq) goto loc_824FE54C;
	// lwz r11,324(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 324);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x824fe5ac
	if (ctx.cr6.eq) goto loc_824FE5AC;
loc_824FE54C:
	// lwz r11,360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// rlwinm r3,r11,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8250c520
	ctx.lr = 0x824FE558;
	sub_8250C520(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,344(r31)
	REX_STORE_U32(ctx.r31.u32 + 344, ctx.r3.u32);
	// beq cr6,0x824fe1c8
	if (ctx.cr6.eq) goto loc_824FE1C8;
	// lwz r11,360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x824fe594
	if (!ctx.cr6.gt) goto loc_824FE594;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_824FE578:
	// lwz r9,344(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwx r24,r11,r9
	REX_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r24.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r8,360(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// cmpw cr6,r10,r8
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x824fe578
	if (ctx.cr6.lt) goto loc_824FE578;
loc_824FE594:
	// lwz r11,360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// rlwinm r3,r11,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8250c520
	ctx.lr = 0x824FE5A0;
	sub_8250C520(ctx, base);
	// stw r3,348(r31)
	REX_STORE_U32(ctx.r31.u32 + 348, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824fe1c8
	if (ctx.cr6.eq) goto loc_824FE1C8;
loc_824FE5AC:
	// lis r11,-32176
	ctx.r11.s64 = -2108686336;
	// rlwinm r10,r22,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 0) & 0x80;
	// addi r9,r11,-10024
	ctx.r9.s64 = ctx.r11.s64 + -10024;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stw r9,492(r28)
	REX_STORE_U32(ctx.r28.u32 + 492, ctx.r9.u32);
	// stw r24,472(r31)
	REX_STORE_U32(ctx.r31.u32 + 472, ctx.r24.u32);
	// beq cr6,0x824fe5e4
	if (ctx.cr6.eq) goto loc_824FE5E4;
	// lhz r11,500(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 500);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824fd4c0
	ctx.lr = 0x824FE5D8;
	sub_824FD4C0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824fe858
	if (ctx.cr6.lt) goto loc_824FE858;
loc_824FE5E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824f84f0
	ctx.lr = 0x824FE5EC;
	sub_824F84F0(ctx, base);
	// lhz r11,2(r25)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r25.u32 + 2);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x824fe604
	if (!ctx.cr6.eq) goto loc_824FE604;
	// lis r11,-32174
	ctx.r11.s64 = -2108555264;
	// addi r10,r11,-18432
	ctx.r10.s64 = ctx.r11.s64 + -18432;
	// b 0x824fe60c
	goto loc_824FE60C;
loc_824FE604:
	// lis r11,-32174
	ctx.r11.s64 = -2108555264;
	// addi r10,r11,-18312
	ctx.r10.s64 = ctx.r11.s64 + -18312;
loc_824FE60C:
	// stw r10,508(r31)
	REX_STORE_U32(ctx.r31.u32 + 508, ctx.r10.u32);
	// addi r25,r31,224
	ctx.r25.s64 = ctx.r31.s64 + 224;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x824c7668
	ctx.lr = 0x824FE620;
	sub_824C7668(ctx, base);
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x824fe638
	if (ctx.cr6.eq) goto loc_824FE638;
	// lwz r11,4(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 4);
	// stw r11,0(r25)
	REX_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// lwz r10,8(r21)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r21.u32 + 8);
	// stw r10,228(r31)
	REX_STORE_U32(ctx.r31.u32 + 228, ctx.r10.u32);
loc_824FE638:
	// lwz r11,288(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 288);
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x824fe670
	if (!ctx.cr6.eq) goto loc_824FE670;
	// lwz r11,320(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 320);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r8,r10,-32392
	ctx.r8.s64 = ctx.r10.s64 + -32392;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// addi r6,r9,-13912
	ctx.r6.s64 = ctx.r9.s64 + -13912;
	// stw r8,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r8.u32);
	// addi r5,r7,-12960
	ctx.r5.s64 = ctx.r7.s64 + -12960;
	// lwz r4,320(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 320);
	// stw r6,28(r4)
	REX_STORE_U32(ctx.r4.u32 + 28, ctx.r6.u32);
	// b 0x824fe6c4
	goto loc_824FE6C4;
loc_824FE670:
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x824fe694
	if (!ctx.cr6.eq) goto loc_824FE694;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// addi r8,r10,-19248
	ctx.r8.s64 = ctx.r10.s64 + -19248;
	// addi r7,r9,-632
	ctx.r7.s64 = ctx.r9.s64 + -632;
	// addi r5,r6,696
	ctx.r5.s64 = ctx.r6.s64 + 696;
	// b 0x824fe6b4
	goto loc_824FE6B4;
loc_824FE694:
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x824fe850
	if (!ctx.cr6.eq) goto loc_824FE850;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// addi r8,r10,-30648
	ctx.r8.s64 = ctx.r10.s64 + -30648;
	// addi r7,r9,-10264
	ctx.r7.s64 = ctx.r9.s64 + -10264;
	// addi r5,r6,-7592
	ctx.r5.s64 = ctx.r6.s64 + -7592;
loc_824FE6B4:
	// lwz r11,320(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 320);
	// stw r8,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r8.u32);
	// lwz r4,320(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 320);
	// stw r7,28(r4)
	REX_STORE_U32(ctx.r4.u32 + 28, ctx.r7.u32);
loc_824FE6C4:
	// lwz r3,320(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 320);
	// li r11,-2
	ctx.r11.s64 = -2;
	// li r10,3
	ctx.r10.s64 = 3;
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// stw r5,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r5.u32);
	// stw r11,4(r28)
	REX_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// stw r10,72(r28)
	REX_STORE_U32(ctx.r28.u32 + 72, ctx.r10.u32);
	// beq cr6,0x824fe6ec
	if (ctx.cr6.eq) goto loc_824FE6EC;
	// bl 0x822166a0
	ctx.lr = 0x824FE6E8;
	sub_822166A0(ctx, base);
	// stw r3,0(r21)
	REX_STORE_U32(ctx.r21.u32 + 0, ctx.r3.u32);
loc_824FE6EC:
	// stw r24,116(r31)
	REX_STORE_U32(ctx.r31.u32 + 116, ctx.r24.u32);
	// addi r27,r31,120
	ctx.r27.s64 = ctx.r31.s64 + 120;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lhz r4,34(r28)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// bl 0x8250fd30
	ctx.lr = 0x824FE700;
	sub_8250FD30(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824fe858
	if (ctx.cr6.lt) goto loc_824FE858;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// lhz r10,34(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 34);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x824fe78c
	if (ctx.cr6.eq) goto loc_824FE78C;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_824FE724:
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stw r24,144(r11)
	REX_STORE_U32(ctx.r11.u32 + 144, ctx.r24.u32);
	// lhz r10,34(r28)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// mullw r9,r10,r10
	ctx.r9.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r10.s32);
	// rlwinm r3,r9,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8250c520
	ctx.lr = 0x824FE740;
	sub_8250C520(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// add r8,r30,r11
	ctx.r8.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stw r3,148(r8)
	REX_STORE_U32(ctx.r8.u32 + 148, ctx.r3.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// add r7,r30,r11
	ctx.r7.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lwz r3,148(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 148);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824fe1c8
	if (ctx.cr6.eq) goto loc_824FE1C8;
	// lhz r11,34(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// li r4,0
	ctx.r4.s64 = 0;
	// mullw r10,r11,r11
	ctx.r10.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r11.s32);
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8245e1c0
	ctx.lr = 0x824FE774;
	sub_8245E1C0(ctx, base);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
	// lhz r8,34(r9)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r9.u32 + 34);
	// cmpw cr6,r26,r8
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x824fe724
	if (ctx.cr6.lt) goto loc_824FE724;
loc_824FE78C:
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,60(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 60);
	// stw r24,572(r28)
	REX_STORE_U32(ctx.r28.u32 + 572, ctx.r24.u32);
	// cmpwi cr6,r10,3
	ctx.cr6.Compare<i32>(ctx.r10.s32, 3, ctx.xer);
	// stw r11,576(r28)
	REX_STORE_U32(ctx.r28.u32 + 576, ctx.r11.u32);
	// blt cr6,0x824fe7b4
	if (ctx.cr6.lt) goto loc_824FE7B4;
	// lwz r11,64(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 64);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x824fe7bc
	if (!ctx.cr6.eq) goto loc_824FE7BC;
loc_824FE7B4:
	// cmpwi cr6,r19,0
	ctx.cr6.Compare<i32>(ctx.r19.s32, 0, ctx.xer);
	// beq cr6,0x824fe7c4
	if (ctx.cr6.eq) goto loc_824FE7C4;
loc_824FE7BC:
	// stw r20,176(r28)
	REX_STORE_U32(ctx.r28.u32 + 176, ctx.r20.u32);
	// b 0x824fe7c8
	goto loc_824FE7C8;
loc_824FE7C4:
	// stw r24,176(r28)
	REX_STORE_U32(ctx.r28.u32 + 176, ctx.r24.u32);
loc_824FE7C8:
	// stw r24,124(r28)
	REX_STORE_U32(ctx.r28.u32 + 124, ctx.r24.u32);
	// stw r20,732(r28)
	REX_STORE_U32(ctx.r28.u32 + 732, ctx.r20.u32);
	// lhz r11,34(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// rotlwi r3,r11,2
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// bl 0x8250c520
	ctx.lr = 0x824FE7DC;
	sub_8250C520(ctx, base);
	// stw r3,192(r31)
	REX_STORE_U32(ctx.r31.u32 + 192, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824fe1c8
	if (ctx.cr6.eq) goto loc_824FE1C8;
	// lhz r11,34(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 34);
	// li r4,0
	ctx.r4.s64 = 0;
	// rotlwi r5,r11,2
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// bl 0x8245e1c0
	ctx.lr = 0x824FE7F8;
	sub_8245E1C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8249efe8
	ctx.lr = 0x824FE808;
	sub_8249EFE8(ctx, base);
	// lwz r9,0(r25)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r20,696(r31)
	REX_STORE_U32(ctx.r31.u32 + 696, ctx.r20.u32);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// stw r24,300(r31)
	REX_STORE_U32(ctx.r31.u32 + 300, ctx.r24.u32);
	// rldicr r11,r10,63,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// stw r24,156(r31)
	REX_STORE_U32(ctx.r31.u32 + 156, ctx.r24.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// sth r24,154(r31)
	REX_STORE_U16(ctx.r31.u32 + 154, ctx.r24.u16);
	// std r11,168(r31)
	REX_STORE_U64(ctx.r31.u32 + 168, ctx.r11.u64);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// std r11,176(r31)
	REX_STORE_U64(ctx.r31.u32 + 176, ctx.r11.u64);
	// xori r11,r7,1
	ctx.r11.u64 = ctx.r7.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,692(r31)
	REX_STORE_U32(ctx.r31.u32 + 692, ctx.r11.u32);
	// stw r11,0(r18)
	REX_STORE_U32(ctx.r18.u32 + 0, ctx.r11.u32);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
loc_824FE850:
	// lis r29,-32761
	ctx.r29.s64 = -2147024896;
	// ori r29,r29,87
	ctx.r29.u64 = ctx.r29.u64 | 87;
loc_824FE858:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8254D340) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf54
	ctx.lr = 0x8254D348;
	__savegprlr_23(ctx, base);
	// rlwinm r11,r7,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// lbz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r30,r7,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r9,r4
	ctx.r8.u64 = ctx.r9.u64 + ctx.r4.u64;
	// mulli r10,r10,34
	ctx.r10.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(34));
	// lbzx r9,r11,r4
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// lbz r29,0(r8)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// rotlwi r31,r9,1
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// add r30,r7,r30
	ctx.r30.u64 = ctx.r7.u64 + ctx.r30.u64;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// rlwinm r31,r30,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r9,r9,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r9.u64;
	// addi r24,r6,-4
	ctx.r24.s64 = ctx.r6.s64 + -4;
	// add r30,r9,r29
	ctx.r30.u64 = ctx.r9.u64 + ctx.r29.u64;
	// add r9,r31,r4
	ctx.r9.u64 = ctx.r31.u64 + ctx.r4.u64;
	// addi r31,r30,16
	ctx.r31.s64 = ctx.r30.s64 + 16;
	// add r10,r11,r4
	ctx.r10.u64 = ctx.r11.u64 + ctx.r4.u64;
	// srawi r31,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 5;
	// cmpwi cr6,r24,4
	ctx.cr6.Compare<i32>(ctx.r24.s32, 4, ctx.xer);
	// stw r31,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r31.u32);
	// lbz r31,0(r4)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// lbzx r29,r11,r4
	ctx.r29.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// rotlwi r28,r29,3
	ctx.r28.u64 = __builtin_rotateleft32(ctx.r29.u32, 3);
	// mulli r30,r31,25
	ctx.r30.s64 = static_cast<i64>(ctx.r31.u64 * static_cast<u64>(25));
	// subf r31,r29,r28
	ctx.r31.u64 = ctx.r28.u64 - ctx.r29.u64;
	// add r31,r30,r31
	ctx.r31.u64 = ctx.r30.u64 + ctx.r31.u64;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// srawi r31,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 5;
	// stw r31,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r31.u32);
	// lbz r31,0(r8)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// lbzx r28,r11,r4
	ctx.r28.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// lbz r29,0(r9)
	ctx.r29.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// lbz r30,0(r4)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// rotlwi r30,r30,1
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r30.u32, 1);
	// subf r31,r31,r30
	ctx.r31.u64 = ctx.r30.u64 - ctx.r31.u64;
	// rotlwi r27,r28,3
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r28.u32, 3);
	// rlwinm r30,r31,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r28,r28,r27
	ctx.r28.u64 = ctx.r27.u64 - ctx.r28.u64;
	// add r30,r31,r30
	ctx.r30.u64 = ctx.r31.u64 + ctx.r30.u64;
	// rlwinm r31,r28,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r30,r31
	ctx.r31.u64 = ctx.r30.u64 + ctx.r31.u64;
	// add r31,r31,r29
	ctx.r31.u64 = ctx.r31.u64 + ctx.r29.u64;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// srawi r31,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 5;
	// stw r31,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, ctx.r31.u32);
	// lbz r31,0(r8)
	ctx.r31.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// lbz r28,0(r4)
	ctx.r28.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// lbzx r30,r11,r4
	ctx.r30.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// rotlwi r27,r30,3
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r30.u32, 3);
	// rotlwi r29,r31,1
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r31.u32, 1);
	// subf r30,r30,r27
	ctx.r30.u64 = ctx.r27.u64 - ctx.r30.u64;
	// add r31,r31,r29
	ctx.r31.u64 = ctx.r31.u64 + ctx.r29.u64;
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r31,r31,r30
	ctx.r31.u64 = ctx.r31.u64 + ctx.r30.u64;
	// subf r31,r28,r31
	ctx.r31.u64 = ctx.r31.u64 - ctx.r28.u64;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r31,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 5;
	// stw r31,12(r5)
	REX_STORE_U32(ctx.r5.u32 + 12, ctx.r31.u32);
	// ble cr6,0x8254d4f0
	if (!ctx.cr6.gt) goto loc_8254D4F0;
	// addi r31,r24,-5
	ctx.r31.s64 = ctx.r24.s64 + -5;
	// rlwinm r30,r7,3,0,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r31,r31,31,1,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 31) & 0x7FFFFFFF;
	// subf r29,r11,r30
	ctx.r29.u64 = ctx.r30.u64 - ctx.r11.u64;
	// addi r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 1;
	// addi r31,r5,12
	ctx.r31.s64 = ctx.r5.s64 + 12;
	// subf r28,r11,r4
	ctx.r28.u64 = ctx.r4.u64 - ctx.r11.u64;
	// add r29,r29,r4
	ctx.r29.u64 = ctx.r29.u64 + ctx.r4.u64;
	// mtctr r30
	ctx.ctr.u64 = ctx.r30.u64;
loc_8254D460:
	// lbz r30,0(r10)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r26,0(r8)
	ctx.r26.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// rotlwi r30,r30,1
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r30.u32, 1);
	// lbz r25,0(r9)
	ctx.r25.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// rotlwi r23,r26,3
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r26.u32, 3);
	// lbzux r27,r29,r11
	ea = ctx.r29.u32 + ctx.r11.u32;
	ctx.r27.u64 = REX_LOAD_U8(ea);
	ctx.r29.u32 = ea;
	// subf r30,r25,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r25.u64;
	// subf r26,r26,r23
	ctx.r26.u64 = ctx.r23.u64 - ctx.r26.u64;
	// rlwinm r25,r30,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r26,r26,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r30,r25
	ctx.r30.u64 = ctx.r30.u64 + ctx.r25.u64;
	// add r30,r30,r26
	ctx.r30.u64 = ctx.r30.u64 + ctx.r26.u64;
	// add r30,r30,r27
	ctx.r30.u64 = ctx.r30.u64 + ctx.r27.u64;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// srawi r30,r30,5
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1F) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 5;
	// stw r30,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// lbz r26,0(r8)
	ctx.r26.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lbz r30,0(r10)
	ctx.r30.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbzux r27,r28,r11
	ea = ctx.r28.u32 + ctx.r11.u32;
	ctx.r27.u64 = REX_LOAD_U8(ea);
	ctx.r28.u32 = ea;
	// lbz r25,0(r9)
	ctx.r25.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// rotlwi r25,r25,1
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r25.u32, 1);
	// subf r30,r30,r25
	ctx.r30.u64 = ctx.r25.u64 - ctx.r30.u64;
	// rotlwi r23,r26,3
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r26.u32, 3);
	// rlwinm r25,r30,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r26,r26,r23
	ctx.r26.u64 = ctx.r23.u64 - ctx.r26.u64;
	// add r30,r30,r25
	ctx.r30.u64 = ctx.r30.u64 + ctx.r25.u64;
	// rlwinm r26,r26,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r30,r30,r26
	ctx.r30.u64 = ctx.r30.u64 + ctx.r26.u64;
	// add r30,r30,r27
	ctx.r30.u64 = ctx.r30.u64 + ctx.r27.u64;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// srawi r30,r30,5
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1F) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 5;
	// stwu r30,8(r31)
	ea = 8 + ctx.r31.u32;
	REX_STORE_U32(ea, ctx.r30.u32);
	ctx.r31.u32 = ea;
	// bdnz 0x8254d460
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8254D460;
loc_8254D4F0:
	// addi r11,r6,-6
	ctx.r11.s64 = ctx.r6.s64 + -6;
	// mullw r10,r24,r7
	ctx.r10.s64 = static_cast<i64>(ctx.r24.s32) * static_cast<i64>(ctx.r7.s32);
	// lbzx r29,r10,r4
	ctx.r29.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r4.u32);
	// mullw r9,r11,r7
	ctx.r9.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r7.s32);
	// lbzx r31,r9,r4
	ctx.r31.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r4.u32);
	// rotlwi r28,r29,3
	ctx.r28.u64 = __builtin_rotateleft32(ctx.r29.u32, 3);
	// addi r8,r6,-2
	ctx.r8.s64 = ctx.r6.s64 + -2;
	// rotlwi r30,r31,1
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r31.u32, 1);
	// mullw r11,r8,r7
	ctx.r11.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r7.s32);
	// lbzx r27,r11,r4
	ctx.r27.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// subf r29,r29,r28
	ctx.r29.u64 = ctx.r28.u64 - ctx.r29.u64;
	// add r31,r31,r30
	ctx.r31.u64 = ctx.r31.u64 + ctx.r30.u64;
	// rlwinm r30,r29,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r6,-8
	ctx.r29.s64 = ctx.r6.s64 + -8;
	// add r31,r31,r30
	ctx.r31.u64 = ctx.r31.u64 + ctx.r30.u64;
	// rlwinm r30,r24,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r31,r27,r31
	ctx.r31.u64 = ctx.r31.u64 - ctx.r27.u64;
	// mullw r29,r29,r7
	ctx.r29.s64 = static_cast<i64>(ctx.r29.s32) * static_cast<i64>(ctx.r7.s32);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// rlwinm r28,r8,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r8,r6,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// srawi r31,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 5;
	// add r27,r8,r5
	ctx.r27.u64 = ctx.r8.u64 + ctx.r5.u64;
	// stwx r31,r30,r5
	REX_STORE_U32(ctx.r30.u32 + ctx.r5.u32, ctx.r31.u32);
	// addi r8,r6,-3
	ctx.r8.s64 = ctx.r6.s64 + -3;
	// lbzx r30,r29,r4
	ctx.r30.u64 = REX_LOAD_U8(ctx.r29.u32 + ctx.r4.u32);
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// lbzx r29,r9,r4
	ctx.r29.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r4.u32);
	// rlwinm r26,r8,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lbzx r25,r10,r4
	ctx.r25.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r4.u32);
	// lbzx r31,r11,r4
	ctx.r31.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// rotlwi r31,r31,1
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r31.u32, 1);
	// subf r8,r29,r31
	ctx.r8.u64 = ctx.r31.u64 - ctx.r29.u64;
	// rotlwi r29,r25,3
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r25.u32, 3);
	// rlwinm r31,r8,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r29,r25,r29
	ctx.r29.u64 = ctx.r29.u64 - ctx.r25.u64;
	// add r8,r8,r31
	ctx.r8.u64 = ctx.r8.u64 + ctx.r31.u64;
	// rlwinm r31,r29,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r30
	ctx.r8.u64 = ctx.r8.u64 + ctx.r30.u64;
	// add r8,r8,r31
	ctx.r8.u64 = ctx.r8.u64 + ctx.r31.u64;
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// srawi r8,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 5;
	// stwx r8,r26,r5
	REX_STORE_U32(ctx.r26.u32 + ctx.r5.u32, ctx.r8.u32);
	// lbzx r8,r11,r4
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// lbzx r31,r10,r4
	ctx.r31.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r4.u32);
	// rotlwi r30,r31,3
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r31.u32, 3);
	// mulli r8,r8,25
	ctx.r8.s64 = static_cast<i64>(ctx.r8.u64 * static_cast<u64>(25));
	// subf r31,r31,r30
	ctx.r31.u64 = ctx.r30.u64 - ctx.r31.u64;
	// add r8,r8,r31
	ctx.r8.u64 = ctx.r8.u64 + ctx.r31.u64;
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// srawi r8,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 5;
	// stwx r8,r28,r5
	REX_STORE_U32(ctx.r28.u32 + ctx.r5.u32, ctx.r8.u32);
	// lbzx r10,r10,r4
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r4.u32);
	// lbzx r9,r9,r4
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r4.u32);
	// lbzx r11,r11,r4
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// mulli r8,r11,34
	ctx.r8.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(34));
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// subf r11,r4,r8
	ctx.r11.u64 = ctx.r8.u64 - ctx.r4.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// srawi r10,r11,5
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 5;
	// stw r10,-4(r27)
	REX_STORE_U32(ctx.r27.u32 + -4, ctx.r10.u32);
	// ble cr6,0x8254d624
	if (!ctx.cr6.gt) goto loc_8254D624;
	// subf r10,r7,r3
	ctx.r10.u64 = ctx.r3.u64 - ctx.r7.u64;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// li r9,255
	ctx.r9.s64 = 255;
loc_8254D600:
	// lwz r11,0(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmplwi cr6,r11,255
	ctx.cr6.Compare<u32>(ctx.r11.u32, 255, ctx.xer);
	// ble cr6,0x8254d618
	if (!ctx.cr6.gt) goto loc_8254D618;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
loc_8254D618:
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// stbux r11,r10,r7
	ea = ctx.r10.u32 + ctx.r7.u32;
	REX_STORE_U8(ea, ctx.r11.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x8254d600
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8254D600;
loc_8254D624:
	// b 0x8245cfa4
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825640A0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	PPCVRegister vTemp{};
	u32 ea{};
	// li r11,32
	ctx.r11.s64 = 32;
	// vspltisw128 v63,11
	simde_mm_store_si128((simde__m128i*)ctx.v63.u32, simde_mm_set1_epi32(int(0xB)));
	// li r10,96
	ctx.r10.s64 = 96;
	// lvx128 v62,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// vspltisw128 v61,2
	simde_mm_store_si128((simde__m128i*)ctx.v61.u32, simde_mm_set1_epi32(int(0x2)));
	// li r8,112
	ctx.r8.s64 = 112;
	// vspltisw128 v60,4
	simde_mm_store_si128((simde__m128i*)ctx.v60.u32, simde_mm_set1_epi32(int(0x4)));
	// addi r7,r9,23792
	ctx.r7.s64 = ctx.r9.s64 + 23792;
	// vslw128 v0,v62,v63
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v62.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v63.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_sllv_epi32(a, shift));
	}
	// lvx128 v59,r5,r11
	ea = (ctx.r5.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r6,32
	ctx.r6.s64 = 32;
	// lvx128 v58,r5,r10
	ea = (ctx.r5.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcsxwfp128 v57,v59,0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v57.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v59.u32)));
	// vcsxwfp128 v56,v58,0
	simde_mm_store_ps(ctx.v56.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v58.u32)));
	// li r11,64
	ctx.r11.s64 = 64;
	// li r10,80
	ctx.r10.s64 = 80;
	// vspltisw128 v55,3
	simde_mm_store_si128((simde__m128i*)ctx.v55.u32, simde_mm_set1_epi32(int(0x3)));
	// li r9,64
	ctx.r9.s64 = 64;
	// lvx128 v10,r7,r8
	ea = (ctx.r7.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v9,r7,r6
	ea = (ctx.r7.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r8,96
	ctx.r8.s64 = 96;
	// li r6,48
	ctx.r6.s64 = 48;
	// vspltisw128 v54,8
	simde_mm_store_si128((simde__m128i*)ctx.v54.u32, simde_mm_set1_epi32(int(0x8)));
	// lvx128 v8,r7,r11
	ea = (ctx.r7.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-32
	ctx.r11.s64 = -32;
	// lvx128 v7,r7,r10
	ea = (ctx.r7.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r10,-16
	ctx.r10.s64 = -16;
	// lvx128 v53,r5,r9
	ea = (ctx.r5.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltisw128 v52,14
	simde_mm_store_si128((simde__m128i*)ctx.v52.u32, simde_mm_set1_epi32(int(0xE)));
	// vcsxwfp128 v51,v53,0
	simde_mm_store_ps(ctx.v51.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v53.u32)));
	// lvx128 v6,r7,r8
	ea = (ctx.r7.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v5,r7,r6
	ea = (ctx.r7.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r7,r11
	ea = (ctx.r7.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v50,v10,v57
	simde_mm_store_ps(ctx.v50.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v57.f32)));
	// vaddsws v0,v0,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vmulfp128 v49,v9,v57
	simde_mm_store_ps(ctx.v49.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v57.f32)));
	// vmulfp128 v48,v8,v56
	simde_mm_store_ps(ctx.v48.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v56.f32)));
	// vmulfp128 v47,v7,v56
	simde_mm_store_ps(ctx.v47.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v56.f32)));
	// vmulfp128 v46,v6,v51
	simde_mm_store_ps(ctx.v46.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v51.f32)));
	// vmulfp128 v45,v5,v51
	simde_mm_store_ps(ctx.v45.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v51.f32)));
	// vcfpsxws128 v12,v50,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v50.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v12.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v50.f32)));
	// vcfpsxws128 v11,v49,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v49.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v11.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v49.f32)));
	// vcfpsxws128 v4,v48,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v48.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v48.f32)));
	// vcfpsxws128 v3,v47,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v47.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v47.f32)));
	// vcfpsxws128 v2,v46,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v46.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v46.f32)));
	// vcfpsxws128 v1,v45,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v45.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v45.f32)));
	// vsubsws v30,v11,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	temp.s64 = i64(ctx.v11.s32[0]) - i64(ctx.v4.s32[0]);
	ctx.v30.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[1]) - i64(ctx.v4.s32[1]);
	ctx.v30.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[2]) - i64(ctx.v4.s32[2]);
	ctx.v30.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[3]) - i64(ctx.v4.s32[3]);
	ctx.v30.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsubsws v29,v12,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	temp.s64 = i64(ctx.v12.s32[0]) - i64(ctx.v3.s32[0]);
	ctx.v29.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[1]) - i64(ctx.v3.s32[1]);
	ctx.v29.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[2]) - i64(ctx.v3.s32[2]);
	ctx.v29.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[3]) - i64(ctx.v3.s32[3]);
	ctx.v29.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v31,v11,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v3,v12,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vor v11,v30,v30
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)ctx.v30.u8));
	// vor v4,v29,v29
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_load_si128((simde__m128i*)ctx.v29.u8));
	// vsubsws v28,v0,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	temp.s64 = i64(ctx.v0.s32[0]) - i64(ctx.v2.s32[0]);
	ctx.v28.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[1]) - i64(ctx.v2.s32[1]);
	ctx.v28.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[2]) - i64(ctx.v2.s32[2]);
	ctx.v28.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[3]) - i64(ctx.v2.s32[3]);
	ctx.v28.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v2,v0,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v12,v11,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v11,v11,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	temp.s64 = i64(ctx.v11.s32[0]) - i64(ctx.v4.s32[0]);
	ctx.v11.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[1]) - i64(ctx.v4.s32[1]);
	ctx.v11.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[2]) - i64(ctx.v4.s32[2]);
	ctx.v11.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[3]) - i64(ctx.v4.s32[3]);
	ctx.v11.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v4,v0,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v0,v0,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	temp.s64 = i64(ctx.v0.s32[0]) - i64(ctx.v1.s32[0]);
	ctx.v0.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[1]) - i64(ctx.v1.s32[1]);
	ctx.v0.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[2]) - i64(ctx.v1.s32[2]);
	ctx.v0.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[3]) - i64(ctx.v1.s32[3]);
	ctx.v0.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vslw128 v27,v12,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v26,v12,v61
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v61.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v25,v11,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v24,v11,v61
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v61.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v23,v0,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v30,v26,v27
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v26.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v22,v0,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	temp.s64 = i64(ctx.v0.s32[0]) - i64(ctx.v3.s32[0]);
	ctx.v22.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[1]) - i64(ctx.v3.s32[1]);
	ctx.v22.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[2]) - i64(ctx.v3.s32[2]);
	ctx.v22.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[3]) - i64(ctx.v3.s32[3]);
	ctx.v22.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// lvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddsws v21,v24,v25
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v25.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v24.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v25.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v21.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v20,v4,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v20.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v3,v12,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v19,v30,v55
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v55.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vor v12,v21,v21
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v21.u8));
	// vsubsws v18,v4,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	temp.s64 = i64(ctx.v4.s32[0]) - i64(ctx.v31.s32[0]);
	ctx.v18.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v4.s32[1]) - i64(ctx.v31.s32[1]);
	ctx.v18.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v4.s32[2]) - i64(ctx.v31.s32[2]);
	ctx.v18.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v4.s32[3]) - i64(ctx.v31.s32[3]);
	ctx.v18.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// lvx128 v31,r7,r10
	ea = (ctx.r7.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor v1,v28,v28
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_load_si128((simde__m128i*)ctx.v28.u8));
	// vsraw128 v44,v20,v54
	ctx.v44.s32[0] = ctx.v20.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v44.s32[1] = ctx.v20.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v44.s32[2] = ctx.v20.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v44.s32[3] = ctx.v20.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vaddsws v11,v11,v12
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v17,v12,v55
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v55.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vsraw128 v43,v23,v54
	ctx.v43.s32[0] = ctx.v23.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v43.s32[1] = ctx.v23.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v43.s32[2] = ctx.v23.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v43.s32[3] = ctx.v23.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vaddsws v16,v3,v19
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v19.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v19.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v15,v11,v17
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v17.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v17.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v14,v16,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v16.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vspltisw128 v42,0
	simde_mm_store_si128((simde__m128i*)ctx.v42.u32, simde_mm_set1_epi32(int(0x0)));
	// vaddsws v11,v15,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v15.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsraw128 v41,v22,v54
	ctx.v41.s32[0] = ctx.v22.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v41.s32[1] = ctx.v22.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v41.s32[2] = ctx.v22.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v41.s32[3] = ctx.v22.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vsraw128 v40,v18,v54
	ctx.v40.s32[0] = ctx.v18.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v40.s32[1] = ctx.v18.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v40.s32[2] = ctx.v18.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v40.s32[3] = ctx.v18.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vsraw128 v12,v14,v54
	ctx.v12.s32[0] = ctx.v14.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v12.s32[1] = ctx.v14.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v12.s32[2] = ctx.v14.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v12.s32[3] = ctx.v14.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vsraw128 v11,v11,v54
	ctx.v11.s32[0] = ctx.v11.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v11.s32[1] = ctx.v11.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v11.s32[2] = ctx.v11.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v11.s32[3] = ctx.v11.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vaddsws v4,v2,v12
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v3,v2,v12
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	temp.s64 = i64(ctx.v2.s32[0]) - i64(ctx.v12.s32[0]);
	ctx.v3.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v2.s32[1]) - i64(ctx.v12.s32[1]);
	ctx.v3.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v2.s32[2]) - i64(ctx.v12.s32[2]);
	ctx.v3.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v2.s32[3]) - i64(ctx.v12.s32[3]);
	ctx.v3.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v2,v1,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v1,v1,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	temp.s64 = i64(ctx.v1.s32[0]) - i64(ctx.v11.s32[0]);
	ctx.v1.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v1.s32[1]) - i64(ctx.v11.s32[1]);
	ctx.v1.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v1.s32[2]) - i64(ctx.v11.s32[2]);
	ctx.v1.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v1.s32[3]) - i64(ctx.v11.s32[3]);
	ctx.v1.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsraw128 v39,v4,v54
	ctx.v39.s32[0] = ctx.v4.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v39.s32[1] = ctx.v4.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v39.s32[2] = ctx.v4.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v39.s32[3] = ctx.v4.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vsraw128 v38,v3,v54
	ctx.v38.s32[0] = ctx.v3.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v38.s32[1] = ctx.v3.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v38.s32[2] = ctx.v3.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v38.s32[3] = ctx.v3.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vsraw128 v37,v2,v54
	ctx.v37.s32[0] = ctx.v2.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v37.s32[1] = ctx.v2.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v37.s32[2] = ctx.v2.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v37.s32[3] = ctx.v2.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vsraw128 v36,v1,v54
	ctx.v36.s32[0] = ctx.v1.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v36.s32[1] = ctx.v1.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v36.s32[2] = ctx.v1.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v36.s32[3] = ctx.v1.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vmrghw128 v35,v39,v43
	simde_mm_store_si128((simde__m128i*)ctx.v35.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v43.u32), simde_mm_load_si128((simde__m128i*)ctx.v39.u32)));
	// vmrglw128 v34,v39,v43
	simde_mm_store_si128((simde__m128i*)ctx.v34.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v43.u32), simde_mm_load_si128((simde__m128i*)ctx.v39.u32)));
	// vmrghw128 v33,v44,v37
	simde_mm_store_si128((simde__m128i*)ctx.v33.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v37.u32), simde_mm_load_si128((simde__m128i*)ctx.v44.u32)));
	// vmrglw128 v32,v44,v37
	simde_mm_store_si128((simde__m128i*)ctx.v32.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v37.u32), simde_mm_load_si128((simde__m128i*)ctx.v44.u32)));
	// vmrghw128 v63,v41,v38
	simde_mm_store_si128((simde__m128i*)ctx.v63.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v38.u32), simde_mm_load_si128((simde__m128i*)ctx.v41.u32)));
	// vmrglw128 v62,v41,v38
	simde_mm_store_si128((simde__m128i*)ctx.v62.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v38.u32), simde_mm_load_si128((simde__m128i*)ctx.v41.u32)));
	// vmrghw128 v59,v36,v40
	simde_mm_store_si128((simde__m128i*)ctx.v59.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v40.u32), simde_mm_load_si128((simde__m128i*)ctx.v36.u32)));
	// vmrglw128 v58,v36,v40
	simde_mm_store_si128((simde__m128i*)ctx.v58.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v40.u32), simde_mm_load_si128((simde__m128i*)ctx.v36.u32)));
	// vmrglw128 v57,v33,v35
	simde_mm_store_si128((simde__m128i*)ctx.v57.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v35.u32), simde_mm_load_si128((simde__m128i*)ctx.v33.u32)));
	// vmrglw128 v56,v32,v34
	simde_mm_store_si128((simde__m128i*)ctx.v56.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v34.u32), simde_mm_load_si128((simde__m128i*)ctx.v32.u32)));
	// vmrglw128 v53,v63,v59
	simde_mm_store_si128((simde__m128i*)ctx.v53.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v59.u32), simde_mm_load_si128((simde__m128i*)ctx.v63.u32)));
	// vmrglw128 v51,v62,v58
	simde_mm_store_si128((simde__m128i*)ctx.v51.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)ctx.v58.u32), simde_mm_load_si128((simde__m128i*)ctx.v62.u32)));
	// vcsxwfp128 v4,v57,0
	simde_mm_store_ps(ctx.v4.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v57.u32)));
	// vmrghw128 v50,v33,v35
	simde_mm_store_si128((simde__m128i*)ctx.v50.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v35.u32), simde_mm_load_si128((simde__m128i*)ctx.v33.u32)));
	// vcsxwfp128 v2,v56,0
	simde_mm_store_ps(ctx.v2.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v56.u32)));
	// vmrghw128 v49,v63,v59
	simde_mm_store_si128((simde__m128i*)ctx.v49.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v59.u32), simde_mm_load_si128((simde__m128i*)ctx.v63.u32)));
	// vcsxwfp128 v1,v53,0
	simde_mm_store_ps(ctx.v1.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v53.u32)));
	// vmrghw128 v48,v32,v34
	simde_mm_store_si128((simde__m128i*)ctx.v48.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v34.u32), simde_mm_load_si128((simde__m128i*)ctx.v32.u32)));
	// vcsxwfp128 v30,v51,0
	simde_mm_store_ps(ctx.v30.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v51.u32)));
	// vmrghw128 v47,v62,v58
	simde_mm_store_si128((simde__m128i*)ctx.v47.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v58.u32), simde_mm_load_si128((simde__m128i*)ctx.v62.u32)));
	// vslw128 v28,v50,v54
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v50.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v54.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v27,v49,v54
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v49.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v54.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vcsxwfp128 v3,v48,0
	simde_mm_store_ps(ctx.v3.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v48.u32)));
	// vcsxwfp128 v29,v47,0
	simde_mm_store_ps(ctx.v29.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v47.u32)));
	// vaddsws v12,v28,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v28.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v11,v27,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vmaddfp v28,v10,v4,v0
	simde_mm_store_ps(ctx.v28.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v4.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v31,v8,v2,v0
	simde_mm_store_ps(ctx.v31.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v2.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v4,v9,v4,v0
	simde_mm_store_ps(ctx.v4.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v4.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v2,v7,v2,v0
	simde_mm_store_ps(ctx.v2.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v2.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v9,v9,v1,v0
	simde_mm_store_ps(ctx.v9.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v1.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v10,v10,v1,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v1.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v8,v8,v30,v0
	simde_mm_store_ps(ctx.v8.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v30.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v7,v7,v30,v0
	simde_mm_store_ps(ctx.v7.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v30.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v27,v6,v3,v0
	simde_mm_store_ps(ctx.v27.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v3.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v3,v5,v3,v0
	simde_mm_store_ps(ctx.v3.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v3.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v6,v6,v29,v0
	simde_mm_store_ps(ctx.v6.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v29.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v0,v5,v29,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v29.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vcfpsxws128 v46,v28,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v28.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v46.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v28.f32)));
	// vcfpsxws128 v45,v31,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v31.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v45.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v31.f32)));
	// vcfpsxws128 v44,v4,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v4.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v44.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v4.f32)));
	// vcfpsxws128 v43,v2,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v2.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v43.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v2.f32)));
	// vcfpsxws128 v41,v9,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v9.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v41.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v9.f32)));
	// vcfpsxws128 v40,v10,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v10.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v40.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v10.f32)));
	// vcfpsxws128 v39,v8,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v8.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v39.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v8.f32)));
	// vcfpsxws128 v38,v7,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v7.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v38.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v7.f32)));
	// vcfpsxws128 v37,v27,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v27.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v37.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v27.f32)));
	// vcfpsxws128 v36,v3,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v3.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v36.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v3.f32)));
	// vcfpsxws128 v35,v6,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v6.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v35.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v6.f32)));
	// vcfpsxws128 v34,v0,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v0.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v34.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v0.f32)));
	// vsraw128 v0,v46,v55
	ctx.v0.s32[0] = ctx.v46.s32[0] >> (ctx.v55.u8[0] & 0x1F);
	ctx.v0.s32[1] = ctx.v46.s32[1] >> (ctx.v55.u8[4] & 0x1F);
	ctx.v0.s32[2] = ctx.v46.s32[2] >> (ctx.v55.u8[8] & 0x1F);
	ctx.v0.s32[3] = ctx.v46.s32[3] >> (ctx.v55.u8[12] & 0x1F);
	// vsraw128 v9,v45,v55
	ctx.v9.s32[0] = ctx.v45.s32[0] >> (ctx.v55.u8[0] & 0x1F);
	ctx.v9.s32[1] = ctx.v45.s32[1] >> (ctx.v55.u8[4] & 0x1F);
	ctx.v9.s32[2] = ctx.v45.s32[2] >> (ctx.v55.u8[8] & 0x1F);
	ctx.v9.s32[3] = ctx.v45.s32[3] >> (ctx.v55.u8[12] & 0x1F);
	// vsraw128 v10,v44,v55
	ctx.v10.s32[0] = ctx.v44.s32[0] >> (ctx.v55.u8[0] & 0x1F);
	ctx.v10.s32[1] = ctx.v44.s32[1] >> (ctx.v55.u8[4] & 0x1F);
	ctx.v10.s32[2] = ctx.v44.s32[2] >> (ctx.v55.u8[8] & 0x1F);
	ctx.v10.s32[3] = ctx.v44.s32[3] >> (ctx.v55.u8[12] & 0x1F);
	// vsraw128 v8,v43,v55
	ctx.v8.s32[0] = ctx.v43.s32[0] >> (ctx.v55.u8[0] & 0x1F);
	ctx.v8.s32[1] = ctx.v43.s32[1] >> (ctx.v55.u8[4] & 0x1F);
	ctx.v8.s32[2] = ctx.v43.s32[2] >> (ctx.v55.u8[8] & 0x1F);
	ctx.v8.s32[3] = ctx.v43.s32[3] >> (ctx.v55.u8[12] & 0x1F);
	// vsraw128 v7,v41,v55
	ctx.v7.s32[0] = ctx.v41.s32[0] >> (ctx.v55.u8[0] & 0x1F);
	ctx.v7.s32[1] = ctx.v41.s32[1] >> (ctx.v55.u8[4] & 0x1F);
	ctx.v7.s32[2] = ctx.v41.s32[2] >> (ctx.v55.u8[8] & 0x1F);
	ctx.v7.s32[3] = ctx.v41.s32[3] >> (ctx.v55.u8[12] & 0x1F);
	// vsraw128 v5,v40,v55
	ctx.v5.s32[0] = ctx.v40.s32[0] >> (ctx.v55.u8[0] & 0x1F);
	ctx.v5.s32[1] = ctx.v40.s32[1] >> (ctx.v55.u8[4] & 0x1F);
	ctx.v5.s32[2] = ctx.v40.s32[2] >> (ctx.v55.u8[8] & 0x1F);
	ctx.v5.s32[3] = ctx.v40.s32[3] >> (ctx.v55.u8[12] & 0x1F);
	// vsraw128 v6,v39,v55
	ctx.v6.s32[0] = ctx.v39.s32[0] >> (ctx.v55.u8[0] & 0x1F);
	ctx.v6.s32[1] = ctx.v39.s32[1] >> (ctx.v55.u8[4] & 0x1F);
	ctx.v6.s32[2] = ctx.v39.s32[2] >> (ctx.v55.u8[8] & 0x1F);
	ctx.v6.s32[3] = ctx.v39.s32[3] >> (ctx.v55.u8[12] & 0x1F);
	// vsraw128 v4,v38,v55
	ctx.v4.s32[0] = ctx.v38.s32[0] >> (ctx.v55.u8[0] & 0x1F);
	ctx.v4.s32[1] = ctx.v38.s32[1] >> (ctx.v55.u8[4] & 0x1F);
	ctx.v4.s32[2] = ctx.v38.s32[2] >> (ctx.v55.u8[8] & 0x1F);
	ctx.v4.s32[3] = ctx.v38.s32[3] >> (ctx.v55.u8[12] & 0x1F);
	// vsubsws v26,v10,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	temp.s64 = i64(ctx.v10.s32[0]) - i64(ctx.v9.s32[0]);
	ctx.v26.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v10.s32[1]) - i64(ctx.v9.s32[1]);
	ctx.v26.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v10.s32[2]) - i64(ctx.v9.s32[2]);
	ctx.v26.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v10.s32[3]) - i64(ctx.v9.s32[3]);
	ctx.v26.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsubsws v25,v0,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	temp.s64 = i64(ctx.v0.s32[0]) - i64(ctx.v8.s32[0]);
	ctx.v25.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[1]) - i64(ctx.v8.s32[1]);
	ctx.v25.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[2]) - i64(ctx.v8.s32[2]);
	ctx.v25.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[3]) - i64(ctx.v8.s32[3]);
	ctx.v25.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsubsws v24,v7,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	temp.s64 = i64(ctx.v7.s32[0]) - i64(ctx.v6.s32[0]);
	ctx.v24.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v7.s32[1]) - i64(ctx.v6.s32[1]);
	ctx.v24.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v7.s32[2]) - i64(ctx.v6.s32[2]);
	ctx.v24.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v7.s32[3]) - i64(ctx.v6.s32[3]);
	ctx.v24.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsubsws v23,v5,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	temp.s64 = i64(ctx.v5.s32[0]) - i64(ctx.v4.s32[0]);
	ctx.v23.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v5.s32[1]) - i64(ctx.v4.s32[1]);
	ctx.v23.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v5.s32[2]) - i64(ctx.v4.s32[2]);
	ctx.v23.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v5.s32[3]) - i64(ctx.v4.s32[3]);
	ctx.v23.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v3,v10,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v1,v0,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v2,v7,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v22,v5,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vor v7,v25,v25
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)ctx.v25.u8));
	// rlwinm r10,r4,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// vor v9,v26,v26
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v26.u8));
	// vor v5,v23,v23
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_load_si128((simde__m128i*)ctx.v23.u8));
	// add r11,r10,r4
	ctx.r11.u64 = ctx.r10.u64 + ctx.r4.u64;
	// vor v8,v24,v24
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)ctx.v24.u8));
	// vsraw128 v0,v37,v55
	ctx.v0.s32[0] = ctx.v37.s32[0] >> (ctx.v55.u8[0] & 0x1F);
	ctx.v0.s32[1] = ctx.v37.s32[1] >> (ctx.v55.u8[4] & 0x1F);
	ctx.v0.s32[2] = ctx.v37.s32[2] >> (ctx.v55.u8[8] & 0x1F);
	ctx.v0.s32[3] = ctx.v37.s32[3] >> (ctx.v55.u8[12] & 0x1F);
	// vaddsws v21,v9,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v21.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsraw128 v10,v35,v55
	ctx.v10.s32[0] = ctx.v35.s32[0] >> (ctx.v55.u8[0] & 0x1F);
	ctx.v10.s32[1] = ctx.v35.s32[1] >> (ctx.v55.u8[4] & 0x1F);
	ctx.v10.s32[2] = ctx.v35.s32[2] >> (ctx.v55.u8[8] & 0x1F);
	ctx.v10.s32[3] = ctx.v35.s32[3] >> (ctx.v55.u8[12] & 0x1F);
	// vaddsws v20,v8,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v20.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v19,v12,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	temp.s64 = i64(ctx.v12.s32[0]) - i64(ctx.v0.s32[0]);
	ctx.v19.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[1]) - i64(ctx.v0.s32[1]);
	ctx.v19.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[2]) - i64(ctx.v0.s32[2]);
	ctx.v19.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[3]) - i64(ctx.v0.s32[3]);
	ctx.v19.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vaddsws v18,v12,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v17,v11,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v16,v11,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	temp.s64 = i64(ctx.v11.s32[0]) - i64(ctx.v10.s32[0]);
	ctx.v16.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[1]) - i64(ctx.v10.s32[1]);
	ctx.v16.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[2]) - i64(ctx.v10.s32[2]);
	ctx.v16.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[3]) - i64(ctx.v10.s32[3]);
	ctx.v16.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vor v0,v21,v21
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)ctx.v21.u8));
	// vor v10,v20,v20
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v20.u8));
	// vsubsws v8,v8,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	temp.s64 = i64(ctx.v8.s32[0]) - i64(ctx.v5.s32[0]);
	ctx.v8.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v8.s32[1]) - i64(ctx.v5.s32[1]);
	ctx.v8.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v8.s32[2]) - i64(ctx.v5.s32[2]);
	ctx.v8.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v8.s32[3]) - i64(ctx.v5.s32[3]);
	ctx.v8.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsubsws v9,v9,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	temp.s64 = i64(ctx.v9.s32[0]) - i64(ctx.v7.s32[0]);
	ctx.v9.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[1]) - i64(ctx.v7.s32[1]);
	ctx.v9.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[2]) - i64(ctx.v7.s32[2]);
	ctx.v9.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[3]) - i64(ctx.v7.s32[3]);
	ctx.v9.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vslw128 v15,v0,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v14,v0,v61
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v61.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v31,v10,v61
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v61.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v4,v10,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v28,v8,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v27,v8,v61
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v61.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v30,v9,v60
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v60.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v29,v9,v61
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v61.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v5,v14,v15
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v14.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v15.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v4,v31,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v25,v27,v28
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v28.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v28.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v26,v29,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsraw128 v7,v36,v55
	ctx.v7.s32[0] = ctx.v36.s32[0] >> (ctx.v55.u8[0] & 0x1F);
	ctx.v7.s32[1] = ctx.v36.s32[1] >> (ctx.v55.u8[4] & 0x1F);
	ctx.v7.s32[2] = ctx.v36.s32[2] >> (ctx.v55.u8[8] & 0x1F);
	ctx.v7.s32[3] = ctx.v36.s32[3] >> (ctx.v55.u8[12] & 0x1F);
	// vsraw128 v6,v34,v55
	ctx.v6.s32[0] = ctx.v34.s32[0] >> (ctx.v55.u8[0] & 0x1F);
	ctx.v6.s32[1] = ctx.v34.s32[1] >> (ctx.v55.u8[4] & 0x1F);
	ctx.v6.s32[2] = ctx.v34.s32[2] >> (ctx.v55.u8[8] & 0x1F);
	ctx.v6.s32[3] = ctx.v34.s32[3] >> (ctx.v55.u8[12] & 0x1F);
	// vaddsws v29,v0,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v24,v5,v55
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v55.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v5,v10,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vor v10,v25,v25
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v25.u8));
	// vaddsws v31,v12,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v30,v11,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vor v0,v26,v26
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)ctx.v26.u8));
	// vslw128 v23,v4,v55
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v55.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v8,v8,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v14,v10,v55
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v55.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v21,v30,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v21.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v20,v31,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v20.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v9,v9,v0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vslw128 v15,v0,v55
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v55.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vaddsws v10,v29,v24
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v24.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v24.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v0,v5,v23
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v23.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v23.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v8,v8,v14
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v14.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v14.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsraw128 v33,v21,v52
	ctx.v33.s32[0] = ctx.v21.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v33.s32[1] = ctx.v21.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v33.s32[2] = ctx.v21.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v33.s32[3] = ctx.v21.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vsraw128 v32,v20,v52
	ctx.v32.s32[0] = ctx.v20.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v32.s32[1] = ctx.v20.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v32.s32[2] = ctx.v20.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v32.s32[3] = ctx.v20.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vaddsws v9,v9,v15
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v15.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v4,v10,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v5,v0,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v26,v8,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vpkswus128 v63,v32,v33
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v32.u8), simde_mm_load_si128((simde__m128i*)ctx.v33.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v63.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v33.s32), simde_mm_load_si128((simde__m128i*)ctx.v32.s32)));
	// vaddsws v27,v9,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsubsws v29,v12,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	temp.s64 = i64(ctx.v12.s32[0]) - i64(ctx.v7.s32[0]);
	ctx.v29.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[1]) - i64(ctx.v7.s32[1]);
	ctx.v29.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[2]) - i64(ctx.v7.s32[2]);
	ctx.v29.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[3]) - i64(ctx.v7.s32[3]);
	ctx.v29.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsubsws v28,v11,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	temp.s64 = i64(ctx.v11.s32[0]) - i64(ctx.v6.s32[0]);
	ctx.v28.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[1]) - i64(ctx.v6.s32[1]);
	ctx.v28.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[2]) - i64(ctx.v6.s32[2]);
	ctx.v28.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v11.s32[3]) - i64(ctx.v6.s32[3]);
	ctx.v28.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsraw128 v13,v4,v54
	ctx.v13.s32[0] = ctx.v4.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v13.s32[1] = ctx.v4.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v13.s32[2] = ctx.v4.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v13.s32[3] = ctx.v4.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vpkuhus128 v62,v63,v42
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v42.u8)));
	vTemp.u8[15] = ctx.v63.u16[7] > 0xFF ? 0xFF : (u8)ctx.v63.u16[7];
	vTemp.u8[7] = ctx.v42.u16[7] > 0xFF ? 0xFF : (u8)ctx.v42.u16[7];
	vTemp.u8[14] = ctx.v63.u16[6] > 0xFF ? 0xFF : (u8)ctx.v63.u16[6];
	vTemp.u8[6] = ctx.v42.u16[6] > 0xFF ? 0xFF : (u8)ctx.v42.u16[6];
	vTemp.u8[13] = ctx.v63.u16[5] > 0xFF ? 0xFF : (u8)ctx.v63.u16[5];
	vTemp.u8[5] = ctx.v42.u16[5] > 0xFF ? 0xFF : (u8)ctx.v42.u16[5];
	vTemp.u8[12] = ctx.v63.u16[4] > 0xFF ? 0xFF : (u8)ctx.v63.u16[4];
	vTemp.u8[4] = ctx.v42.u16[4] > 0xFF ? 0xFF : (u8)ctx.v42.u16[4];
	vTemp.u8[11] = ctx.v63.u16[3] > 0xFF ? 0xFF : (u8)ctx.v63.u16[3];
	vTemp.u8[3] = ctx.v42.u16[3] > 0xFF ? 0xFF : (u8)ctx.v42.u16[3];
	vTemp.u8[10] = ctx.v63.u16[2] > 0xFF ? 0xFF : (u8)ctx.v63.u16[2];
	vTemp.u8[2] = ctx.v42.u16[2] > 0xFF ? 0xFF : (u8)ctx.v42.u16[2];
	vTemp.u8[9] = ctx.v63.u16[1] > 0xFF ? 0xFF : (u8)ctx.v63.u16[1];
	vTemp.u8[1] = ctx.v42.u16[1] > 0xFF ? 0xFF : (u8)ctx.v42.u16[1];
	vTemp.u8[8] = ctx.v63.u16[0] > 0xFF ? 0xFF : (u8)ctx.v63.u16[0];
	vTemp.u8[0] = ctx.v42.u16[0] > 0xFF ? 0xFF : (u8)ctx.v42.u16[0];
	ctx.v62 = vTemp;
	// vsraw128 v11,v5,v54
	ctx.v11.s32[0] = ctx.v5.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v11.s32[1] = ctx.v5.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v11.s32[2] = ctx.v5.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v11.s32[3] = ctx.v5.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vor v0,v18,v18
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)ctx.v18.u8));
	// vor v12,v17,v17
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v17.u8));
	// vor v6,v16,v16
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_load_si128((simde__m128i*)ctx.v16.u8));
	// vsraw128 v4,v26,v54
	ctx.v4.s32[0] = ctx.v26.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v4.s32[1] = ctx.v26.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v4.s32[2] = ctx.v26.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v4.s32[3] = ctx.v26.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vor v10,v22,v22
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v22.u8));
	// vor v7,v19,v19
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)ctx.v19.u8));
	// stvlx128 v62,r0,r3
	ea = ctx.r3.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v62.u8));
	// vsraw128 v5,v27,v54
	ctx.v5.s32[0] = ctx.v27.s32[0] >> (ctx.v54.u8[0] & 0x1F);
	ctx.v5.s32[1] = ctx.v27.s32[1] >> (ctx.v54.u8[4] & 0x1F);
	ctx.v5.s32[2] = ctx.v27.s32[2] >> (ctx.v54.u8[8] & 0x1F);
	ctx.v5.s32[3] = ctx.v27.s32[3] >> (ctx.v54.u8[12] & 0x1F);
	// vor v9,v29,v29
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)ctx.v29.u8));
	// vor v8,v28,v28
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)ctx.v28.u8));
	// vaddsws v25,v0,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v0.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v24,v12,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v11.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v23,v6,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v22,v7,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v21,v8,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v21.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vaddsws v20,v9,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i sum = simde_mm_add_epi32(a, b);
		simde__m128i overflow = simde_mm_and_si128(simde_mm_xor_si128(a, sum), simde_mm_xor_si128(b, sum));
		simde__m128i sat_val = simde_mm_xor_si128(simde_mm_srai_epi32(a, 31), simde_mm_set1_epi32(0x7FFFFFFF));
		simde_mm_store_si128((simde__m128i*)ctx.v20.u8, simde_mm_castps_si128(simde_mm_blendv_ps(simde_mm_castsi128_ps(sum), simde_mm_castsi128_ps(sat_val), simde_mm_castsi128_ps(overflow))));
	}
	// vsraw128 v61,v24,v52
	ctx.v61.s32[0] = ctx.v24.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v61.s32[1] = ctx.v24.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v61.s32[2] = ctx.v24.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v61.s32[3] = ctx.v24.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vsraw128 v60,v25,v52
	ctx.v60.s32[0] = ctx.v25.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v60.s32[1] = ctx.v25.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v60.s32[2] = ctx.v25.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v60.s32[3] = ctx.v25.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vsraw128 v59,v23,v52
	ctx.v59.s32[0] = ctx.v23.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v59.s32[1] = ctx.v23.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v59.s32[2] = ctx.v23.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v59.s32[3] = ctx.v23.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vsraw128 v57,v22,v52
	ctx.v57.s32[0] = ctx.v22.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v57.s32[1] = ctx.v22.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v57.s32[2] = ctx.v22.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v57.s32[3] = ctx.v22.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vpkswus128 v58,v60,v61
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)ctx.v61.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v58.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v61.s32), simde_mm_load_si128((simde__m128i*)ctx.v60.s32)));
	// vsraw128 v56,v21,v52
	ctx.v56.s32[0] = ctx.v21.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v56.s32[1] = ctx.v21.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v56.s32[2] = ctx.v21.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v56.s32[3] = ctx.v21.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vsraw128 v55,v20,v52
	ctx.v55.s32[0] = ctx.v20.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v55.s32[1] = ctx.v20.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v55.s32[2] = ctx.v20.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v55.s32[3] = ctx.v20.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vsubsws v19,v8,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	temp.s64 = i64(ctx.v8.s32[0]) - i64(ctx.v10.s32[0]);
	ctx.v19.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v8.s32[1]) - i64(ctx.v10.s32[1]);
	ctx.v19.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v8.s32[2]) - i64(ctx.v10.s32[2]);
	ctx.v19.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v8.s32[3]) - i64(ctx.v10.s32[3]);
	ctx.v19.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsubsws v18,v9,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	temp.s64 = i64(ctx.v9.s32[0]) - i64(ctx.v1.s32[0]);
	ctx.v18.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[1]) - i64(ctx.v1.s32[1]);
	ctx.v18.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[2]) - i64(ctx.v1.s32[2]);
	ctx.v18.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v9.s32[3]) - i64(ctx.v1.s32[3]);
	ctx.v18.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vpkswus128 v53,v57,v59
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v57.u8), simde_mm_load_si128((simde__m128i*)ctx.v59.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v53.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v59.s32), simde_mm_load_si128((simde__m128i*)ctx.v57.s32)));
	// vpkuhus128 v54,v58,v42
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v58.u8), simde_mm_load_si128((simde__m128i*)ctx.v42.u8)));
	vTemp.u8[15] = ctx.v58.u16[7] > 0xFF ? 0xFF : (u8)ctx.v58.u16[7];
	vTemp.u8[7] = ctx.v42.u16[7] > 0xFF ? 0xFF : (u8)ctx.v42.u16[7];
	vTemp.u8[14] = ctx.v58.u16[6] > 0xFF ? 0xFF : (u8)ctx.v58.u16[6];
	vTemp.u8[6] = ctx.v42.u16[6] > 0xFF ? 0xFF : (u8)ctx.v42.u16[6];
	vTemp.u8[13] = ctx.v58.u16[5] > 0xFF ? 0xFF : (u8)ctx.v58.u16[5];
	vTemp.u8[5] = ctx.v42.u16[5] > 0xFF ? 0xFF : (u8)ctx.v42.u16[5];
	vTemp.u8[12] = ctx.v58.u16[4] > 0xFF ? 0xFF : (u8)ctx.v58.u16[4];
	vTemp.u8[4] = ctx.v42.u16[4] > 0xFF ? 0xFF : (u8)ctx.v42.u16[4];
	vTemp.u8[11] = ctx.v58.u16[3] > 0xFF ? 0xFF : (u8)ctx.v58.u16[3];
	vTemp.u8[3] = ctx.v42.u16[3] > 0xFF ? 0xFF : (u8)ctx.v42.u16[3];
	vTemp.u8[10] = ctx.v58.u16[2] > 0xFF ? 0xFF : (u8)ctx.v58.u16[2];
	vTemp.u8[2] = ctx.v42.u16[2] > 0xFF ? 0xFF : (u8)ctx.v42.u16[2];
	vTemp.u8[9] = ctx.v58.u16[1] > 0xFF ? 0xFF : (u8)ctx.v58.u16[1];
	vTemp.u8[1] = ctx.v42.u16[1] > 0xFF ? 0xFF : (u8)ctx.v42.u16[1];
	vTemp.u8[8] = ctx.v58.u16[0] > 0xFF ? 0xFF : (u8)ctx.v58.u16[0];
	vTemp.u8[0] = ctx.v42.u16[0] > 0xFF ? 0xFF : (u8)ctx.v42.u16[0];
	ctx.v54 = vTemp;
	// vsubsws v17,v6,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	temp.s64 = i64(ctx.v6.s32[0]) - i64(ctx.v4.s32[0]);
	ctx.v17.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v6.s32[1]) - i64(ctx.v4.s32[1]);
	ctx.v17.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v6.s32[2]) - i64(ctx.v4.s32[2]);
	ctx.v17.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v6.s32[3]) - i64(ctx.v4.s32[3]);
	ctx.v17.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vpkswus128 v51,v55,v56
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v55.u8), simde_mm_load_si128((simde__m128i*)ctx.v56.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v51.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v56.s32), simde_mm_load_si128((simde__m128i*)ctx.v55.s32)));
	// vsubsws v16,v7,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	temp.s64 = i64(ctx.v7.s32[0]) - i64(ctx.v5.s32[0]);
	ctx.v16.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v7.s32[1]) - i64(ctx.v5.s32[1]);
	ctx.v16.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v7.s32[2]) - i64(ctx.v5.s32[2]);
	ctx.v16.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v7.s32[3]) - i64(ctx.v5.s32[3]);
	ctx.v16.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsraw128 v50,v19,v52
	ctx.v50.s32[0] = ctx.v19.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v50.s32[1] = ctx.v19.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v50.s32[2] = ctx.v19.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v50.s32[3] = ctx.v19.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vsraw128 v49,v18,v52
	ctx.v49.s32[0] = ctx.v18.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v49.s32[1] = ctx.v18.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v49.s32[2] = ctx.v18.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v49.s32[3] = ctx.v18.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vpkuhus128 v48,v53,v42
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v53.u8), simde_mm_load_si128((simde__m128i*)ctx.v42.u8)));
	vTemp.u8[15] = ctx.v53.u16[7] > 0xFF ? 0xFF : (u8)ctx.v53.u16[7];
	vTemp.u8[7] = ctx.v42.u16[7] > 0xFF ? 0xFF : (u8)ctx.v42.u16[7];
	vTemp.u8[14] = ctx.v53.u16[6] > 0xFF ? 0xFF : (u8)ctx.v53.u16[6];
	vTemp.u8[6] = ctx.v42.u16[6] > 0xFF ? 0xFF : (u8)ctx.v42.u16[6];
	vTemp.u8[13] = ctx.v53.u16[5] > 0xFF ? 0xFF : (u8)ctx.v53.u16[5];
	vTemp.u8[5] = ctx.v42.u16[5] > 0xFF ? 0xFF : (u8)ctx.v42.u16[5];
	vTemp.u8[12] = ctx.v53.u16[4] > 0xFF ? 0xFF : (u8)ctx.v53.u16[4];
	vTemp.u8[4] = ctx.v42.u16[4] > 0xFF ? 0xFF : (u8)ctx.v42.u16[4];
	vTemp.u8[11] = ctx.v53.u16[3] > 0xFF ? 0xFF : (u8)ctx.v53.u16[3];
	vTemp.u8[3] = ctx.v42.u16[3] > 0xFF ? 0xFF : (u8)ctx.v42.u16[3];
	vTemp.u8[10] = ctx.v53.u16[2] > 0xFF ? 0xFF : (u8)ctx.v53.u16[2];
	vTemp.u8[2] = ctx.v42.u16[2] > 0xFF ? 0xFF : (u8)ctx.v42.u16[2];
	vTemp.u8[9] = ctx.v53.u16[1] > 0xFF ? 0xFF : (u8)ctx.v53.u16[1];
	vTemp.u8[1] = ctx.v42.u16[1] > 0xFF ? 0xFF : (u8)ctx.v42.u16[1];
	vTemp.u8[8] = ctx.v53.u16[0] > 0xFF ? 0xFF : (u8)ctx.v53.u16[0];
	vTemp.u8[0] = ctx.v42.u16[0] > 0xFF ? 0xFF : (u8)ctx.v42.u16[0];
	ctx.v48 = vTemp;
	// vsraw128 v47,v17,v52
	ctx.v47.s32[0] = ctx.v17.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v47.s32[1] = ctx.v17.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v47.s32[2] = ctx.v17.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v47.s32[3] = ctx.v17.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vpkuhus128 v46,v51,v42
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v51.u8), simde_mm_load_si128((simde__m128i*)ctx.v42.u8)));
	vTemp.u8[15] = ctx.v51.u16[7] > 0xFF ? 0xFF : (u8)ctx.v51.u16[7];
	vTemp.u8[7] = ctx.v42.u16[7] > 0xFF ? 0xFF : (u8)ctx.v42.u16[7];
	vTemp.u8[14] = ctx.v51.u16[6] > 0xFF ? 0xFF : (u8)ctx.v51.u16[6];
	vTemp.u8[6] = ctx.v42.u16[6] > 0xFF ? 0xFF : (u8)ctx.v42.u16[6];
	vTemp.u8[13] = ctx.v51.u16[5] > 0xFF ? 0xFF : (u8)ctx.v51.u16[5];
	vTemp.u8[5] = ctx.v42.u16[5] > 0xFF ? 0xFF : (u8)ctx.v42.u16[5];
	vTemp.u8[12] = ctx.v51.u16[4] > 0xFF ? 0xFF : (u8)ctx.v51.u16[4];
	vTemp.u8[4] = ctx.v42.u16[4] > 0xFF ? 0xFF : (u8)ctx.v42.u16[4];
	vTemp.u8[11] = ctx.v51.u16[3] > 0xFF ? 0xFF : (u8)ctx.v51.u16[3];
	vTemp.u8[3] = ctx.v42.u16[3] > 0xFF ? 0xFF : (u8)ctx.v42.u16[3];
	vTemp.u8[10] = ctx.v51.u16[2] > 0xFF ? 0xFF : (u8)ctx.v51.u16[2];
	vTemp.u8[2] = ctx.v42.u16[2] > 0xFF ? 0xFF : (u8)ctx.v42.u16[2];
	vTemp.u8[9] = ctx.v51.u16[1] > 0xFF ? 0xFF : (u8)ctx.v51.u16[1];
	vTemp.u8[1] = ctx.v42.u16[1] > 0xFF ? 0xFF : (u8)ctx.v42.u16[1];
	vTemp.u8[8] = ctx.v51.u16[0] > 0xFF ? 0xFF : (u8)ctx.v51.u16[0];
	vTemp.u8[0] = ctx.v42.u16[0] > 0xFF ? 0xFF : (u8)ctx.v42.u16[0];
	ctx.v46 = vTemp;
	// vsraw128 v45,v16,v52
	ctx.v45.s32[0] = ctx.v16.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v45.s32[1] = ctx.v16.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v45.s32[2] = ctx.v16.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v45.s32[3] = ctx.v16.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vsubsws v14,v0,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	temp.s64 = i64(ctx.v0.s32[0]) - i64(ctx.v13.s32[0]);
	ctx.v14.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[1]) - i64(ctx.v13.s32[1]);
	ctx.v14.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[2]) - i64(ctx.v13.s32[2]);
	ctx.v14.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v0.s32[3]) - i64(ctx.v13.s32[3]);
	ctx.v14.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vpkswus128 v44,v49,v50
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v44.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v50.s32), simde_mm_load_si128((simde__m128i*)ctx.v49.s32)));
	// stvlx128 v54,r3,r4
	ea = ctx.r3.u32 + ctx.r4.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v54.u8));
	// vsubsws v15,v12,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	temp.s64 = i64(ctx.v12.s32[0]) - i64(ctx.v11.s32[0]);
	ctx.v15.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[1]) - i64(ctx.v11.s32[1]);
	ctx.v15.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[2]) - i64(ctx.v11.s32[2]);
	ctx.v15.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v12.s32[3]) - i64(ctx.v11.s32[3]);
	ctx.v15.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vsubsws v0,v30,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	temp.s64 = i64(ctx.v30.s32[0]) - i64(ctx.v2.s32[0]);
	ctx.v0.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v30.s32[1]) - i64(ctx.v2.s32[1]);
	ctx.v0.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v30.s32[2]) - i64(ctx.v2.s32[2]);
	ctx.v0.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v30.s32[3]) - i64(ctx.v2.s32[3]);
	ctx.v0.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vpkswus128 v43,v45,v47
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v45.u8), simde_mm_load_si128((simde__m128i*)ctx.v47.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v43.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v47.s32), simde_mm_load_si128((simde__m128i*)ctx.v45.s32)));
	// stvlx128 v48,r3,r10
	ea = ctx.r3.u32 + ctx.r10.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v48.u8));
	// vsubsws v13,v31,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<32, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	temp.s64 = i64(ctx.v31.s32[0]) - i64(ctx.v3.s32[0]);
	ctx.v13.s32[0] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v31.s32[1]) - i64(ctx.v3.s32[1]);
	ctx.v13.s32[1] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v31.s32[2]) - i64(ctx.v3.s32[2]);
	ctx.v13.s32[2] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	temp.s64 = i64(ctx.v31.s32[3]) - i64(ctx.v3.s32[3]);
	ctx.v13.s32[3] = temp.s64 > INT_MAX ? INT_MAX : temp.s64 < INT_MIN ? INT_MIN : temp.s64;
	// vpkuhus128 v40,v44,v42
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v44.u8), simde_mm_load_si128((simde__m128i*)ctx.v42.u8)));
	vTemp.u8[15] = ctx.v44.u16[7] > 0xFF ? 0xFF : (u8)ctx.v44.u16[7];
	vTemp.u8[7] = ctx.v42.u16[7] > 0xFF ? 0xFF : (u8)ctx.v42.u16[7];
	vTemp.u8[14] = ctx.v44.u16[6] > 0xFF ? 0xFF : (u8)ctx.v44.u16[6];
	vTemp.u8[6] = ctx.v42.u16[6] > 0xFF ? 0xFF : (u8)ctx.v42.u16[6];
	vTemp.u8[13] = ctx.v44.u16[5] > 0xFF ? 0xFF : (u8)ctx.v44.u16[5];
	vTemp.u8[5] = ctx.v42.u16[5] > 0xFF ? 0xFF : (u8)ctx.v42.u16[5];
	vTemp.u8[12] = ctx.v44.u16[4] > 0xFF ? 0xFF : (u8)ctx.v44.u16[4];
	vTemp.u8[4] = ctx.v42.u16[4] > 0xFF ? 0xFF : (u8)ctx.v42.u16[4];
	vTemp.u8[11] = ctx.v44.u16[3] > 0xFF ? 0xFF : (u8)ctx.v44.u16[3];
	vTemp.u8[3] = ctx.v42.u16[3] > 0xFF ? 0xFF : (u8)ctx.v42.u16[3];
	vTemp.u8[10] = ctx.v44.u16[2] > 0xFF ? 0xFF : (u8)ctx.v44.u16[2];
	vTemp.u8[2] = ctx.v42.u16[2] > 0xFF ? 0xFF : (u8)ctx.v42.u16[2];
	vTemp.u8[9] = ctx.v44.u16[1] > 0xFF ? 0xFF : (u8)ctx.v44.u16[1];
	vTemp.u8[1] = ctx.v42.u16[1] > 0xFF ? 0xFF : (u8)ctx.v42.u16[1];
	vTemp.u8[8] = ctx.v44.u16[0] > 0xFF ? 0xFF : (u8)ctx.v44.u16[0];
	vTemp.u8[0] = ctx.v42.u16[0] > 0xFF ? 0xFF : (u8)ctx.v42.u16[0];
	ctx.v40 = vTemp;
	// vsraw128 v39,v14,v52
	ctx.v39.s32[0] = ctx.v14.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v39.s32[1] = ctx.v14.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v39.s32[2] = ctx.v14.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v39.s32[3] = ctx.v14.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// stvlx128 v46,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v46.u8));
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// vsraw128 v41,v15,v52
	ctx.v41.s32[0] = ctx.v15.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v41.s32[1] = ctx.v15.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v41.s32[2] = ctx.v15.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v41.s32[3] = ctx.v15.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vpkuhus128 v38,v43,v42
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v43.u8), simde_mm_load_si128((simde__m128i*)ctx.v42.u8)));
	vTemp.u8[15] = ctx.v43.u16[7] > 0xFF ? 0xFF : (u8)ctx.v43.u16[7];
	vTemp.u8[7] = ctx.v42.u16[7] > 0xFF ? 0xFF : (u8)ctx.v42.u16[7];
	vTemp.u8[14] = ctx.v43.u16[6] > 0xFF ? 0xFF : (u8)ctx.v43.u16[6];
	vTemp.u8[6] = ctx.v42.u16[6] > 0xFF ? 0xFF : (u8)ctx.v42.u16[6];
	vTemp.u8[13] = ctx.v43.u16[5] > 0xFF ? 0xFF : (u8)ctx.v43.u16[5];
	vTemp.u8[5] = ctx.v42.u16[5] > 0xFF ? 0xFF : (u8)ctx.v42.u16[5];
	vTemp.u8[12] = ctx.v43.u16[4] > 0xFF ? 0xFF : (u8)ctx.v43.u16[4];
	vTemp.u8[4] = ctx.v42.u16[4] > 0xFF ? 0xFF : (u8)ctx.v42.u16[4];
	vTemp.u8[11] = ctx.v43.u16[3] > 0xFF ? 0xFF : (u8)ctx.v43.u16[3];
	vTemp.u8[3] = ctx.v42.u16[3] > 0xFF ? 0xFF : (u8)ctx.v42.u16[3];
	vTemp.u8[10] = ctx.v43.u16[2] > 0xFF ? 0xFF : (u8)ctx.v43.u16[2];
	vTemp.u8[2] = ctx.v42.u16[2] > 0xFF ? 0xFF : (u8)ctx.v42.u16[2];
	vTemp.u8[9] = ctx.v43.u16[1] > 0xFF ? 0xFF : (u8)ctx.v43.u16[1];
	vTemp.u8[1] = ctx.v42.u16[1] > 0xFF ? 0xFF : (u8)ctx.v42.u16[1];
	vTemp.u8[8] = ctx.v43.u16[0] > 0xFF ? 0xFF : (u8)ctx.v43.u16[0];
	vTemp.u8[0] = ctx.v42.u16[0] > 0xFF ? 0xFF : (u8)ctx.v42.u16[0];
	ctx.v38 = vTemp;
	// vsraw128 v37,v0,v52
	ctx.v37.s32[0] = ctx.v0.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v37.s32[1] = ctx.v0.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v37.s32[2] = ctx.v0.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v37.s32[3] = ctx.v0.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vsraw128 v36,v13,v52
	ctx.v36.s32[0] = ctx.v13.s32[0] >> (ctx.v52.u8[0] & 0x1F);
	ctx.v36.s32[1] = ctx.v13.s32[1] >> (ctx.v52.u8[4] & 0x1F);
	ctx.v36.s32[2] = ctx.v13.s32[2] >> (ctx.v52.u8[8] & 0x1F);
	ctx.v36.s32[3] = ctx.v13.s32[3] >> (ctx.v52.u8[12] & 0x1F);
	// vpkswus128 v35,v39,v41
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v39.u8), simde_mm_load_si128((simde__m128i*)ctx.v41.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v35.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v41.s32), simde_mm_load_si128((simde__m128i*)ctx.v39.s32)));
	// stvlx128 v40,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v40.u8));
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// vpkswus128 v34,v36,v37
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<32, false>(simde_mm_load_si128((simde__m128i*)ctx.v36.u8), simde_mm_load_si128((simde__m128i*)ctx.v37.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v34.u16, simde_mm_packus_epi32(simde_mm_load_si128((simde__m128i*)ctx.v37.s32), simde_mm_load_si128((simde__m128i*)ctx.v36.s32)));
	// vpkuhus128 v33,v35,v42
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v35.u8), simde_mm_load_si128((simde__m128i*)ctx.v42.u8)));
	vTemp.u8[15] = ctx.v35.u16[7] > 0xFF ? 0xFF : (u8)ctx.v35.u16[7];
	vTemp.u8[7] = ctx.v42.u16[7] > 0xFF ? 0xFF : (u8)ctx.v42.u16[7];
	vTemp.u8[14] = ctx.v35.u16[6] > 0xFF ? 0xFF : (u8)ctx.v35.u16[6];
	vTemp.u8[6] = ctx.v42.u16[6] > 0xFF ? 0xFF : (u8)ctx.v42.u16[6];
	vTemp.u8[13] = ctx.v35.u16[5] > 0xFF ? 0xFF : (u8)ctx.v35.u16[5];
	vTemp.u8[5] = ctx.v42.u16[5] > 0xFF ? 0xFF : (u8)ctx.v42.u16[5];
	vTemp.u8[12] = ctx.v35.u16[4] > 0xFF ? 0xFF : (u8)ctx.v35.u16[4];
	vTemp.u8[4] = ctx.v42.u16[4] > 0xFF ? 0xFF : (u8)ctx.v42.u16[4];
	vTemp.u8[11] = ctx.v35.u16[3] > 0xFF ? 0xFF : (u8)ctx.v35.u16[3];
	vTemp.u8[3] = ctx.v42.u16[3] > 0xFF ? 0xFF : (u8)ctx.v42.u16[3];
	vTemp.u8[10] = ctx.v35.u16[2] > 0xFF ? 0xFF : (u8)ctx.v35.u16[2];
	vTemp.u8[2] = ctx.v42.u16[2] > 0xFF ? 0xFF : (u8)ctx.v42.u16[2];
	vTemp.u8[9] = ctx.v35.u16[1] > 0xFF ? 0xFF : (u8)ctx.v35.u16[1];
	vTemp.u8[1] = ctx.v42.u16[1] > 0xFF ? 0xFF : (u8)ctx.v42.u16[1];
	vTemp.u8[8] = ctx.v35.u16[0] > 0xFF ? 0xFF : (u8)ctx.v35.u16[0];
	vTemp.u8[0] = ctx.v42.u16[0] > 0xFF ? 0xFF : (u8)ctx.v42.u16[0];
	ctx.v33 = vTemp;
	// stvlx128 v38,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v38.u8));
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// vpkuhus128 v32,v34,v42
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v34.u8), simde_mm_load_si128((simde__m128i*)ctx.v42.u8)));
	vTemp.u8[15] = ctx.v34.u16[7] > 0xFF ? 0xFF : (u8)ctx.v34.u16[7];
	vTemp.u8[7] = ctx.v42.u16[7] > 0xFF ? 0xFF : (u8)ctx.v42.u16[7];
	vTemp.u8[14] = ctx.v34.u16[6] > 0xFF ? 0xFF : (u8)ctx.v34.u16[6];
	vTemp.u8[6] = ctx.v42.u16[6] > 0xFF ? 0xFF : (u8)ctx.v42.u16[6];
	vTemp.u8[13] = ctx.v34.u16[5] > 0xFF ? 0xFF : (u8)ctx.v34.u16[5];
	vTemp.u8[5] = ctx.v42.u16[5] > 0xFF ? 0xFF : (u8)ctx.v42.u16[5];
	vTemp.u8[12] = ctx.v34.u16[4] > 0xFF ? 0xFF : (u8)ctx.v34.u16[4];
	vTemp.u8[4] = ctx.v42.u16[4] > 0xFF ? 0xFF : (u8)ctx.v42.u16[4];
	vTemp.u8[11] = ctx.v34.u16[3] > 0xFF ? 0xFF : (u8)ctx.v34.u16[3];
	vTemp.u8[3] = ctx.v42.u16[3] > 0xFF ? 0xFF : (u8)ctx.v42.u16[3];
	vTemp.u8[10] = ctx.v34.u16[2] > 0xFF ? 0xFF : (u8)ctx.v34.u16[2];
	vTemp.u8[2] = ctx.v42.u16[2] > 0xFF ? 0xFF : (u8)ctx.v42.u16[2];
	vTemp.u8[9] = ctx.v34.u16[1] > 0xFF ? 0xFF : (u8)ctx.v34.u16[1];
	vTemp.u8[1] = ctx.v42.u16[1] > 0xFF ? 0xFF : (u8)ctx.v42.u16[1];
	vTemp.u8[8] = ctx.v34.u16[0] > 0xFF ? 0xFF : (u8)ctx.v34.u16[0];
	vTemp.u8[0] = ctx.v42.u16[0] > 0xFF ? 0xFF : (u8)ctx.v42.u16[0];
	ctx.v32 = vTemp;
	// add r9,r11,r4
	ctx.r9.u64 = ctx.r11.u64 + ctx.r4.u64;
	// stvlx128 v33,r3,r11
	ea = ctx.r3.u32 + ctx.r11.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v33.u8));
	// stvlx128 v32,r3,r9
	ea = ctx.r3.u32 + ctx.r9.u32;
	rex::ppc::simd::StoreVectorLeft(REX_RAW_ADDR(ea), ea, simde_mm_load_si128((simde__m128i*)ctx.v32.u8));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825E3998) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,0(r4)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// stfs f13,100(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfs f0,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stfs f0,108(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x825e3158
	ctx.lr = 0x825E39EC;
	sub_825E3158(ctx, base);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lvx128 v12,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v11,v0,v12
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32), 0xEF));
	// vspltw v13,v0,3
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x0));
	// vaddfp v10,v11,v13
	simde_mm_store_ps(ctx.v10.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v13.f32)));
	// stvewx v10,r0,r6
	ea = (ctx.r6.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v10.u32[3 - ((ea & 0xF) >> 2)]);
	// bl 0x825e37e8
	ctx.lr = 0x825E3A1C;
	sub_825E37E8(ctx, base);
	// lfs f11,80(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = f64(temp.f32);
	// fsubs f1,f11,f1
	ctx.f1.f64 = f64(f32(ctx.f11.f64 - ctx.f1.f64));
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825E8A08) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x825E8A10;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lfs f30,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f30.f64 = f64(temp.f32);
	// lfs f31,4232(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4232);
	ctx.f31.f64 = f64(temp.f32);
loc_825E8A38:
	// add r11,r4,r29
	ctx.r11.u64 = ctx.r4.u64 + ctx.r29.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r30
	ctx.r9.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwzx r8,r11,r30
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// lwz r6,8(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r7,4(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// stw r8,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stw r6,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r6.u32);
	// lfs f0,88(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = f64(temp.f32);
	// stw r7,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
loc_825E8A74:
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r10,r11,8
	ctx.r10.s64 = ctx.r11.s64 + 8;
loc_825E8A88:
	// lfs f13,0(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fsubs f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// fmuls f11,f12,f31
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f31.f64));
	// fcmpu cr6,f11,f30
	ctx.cr6.Compare(ctx.f11.f64, ctx.f30.f64);
	// bgt cr6,0x825e8aa4
	if (ctx.cr6.gt) goto loc_825E8AA4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_825E8AA4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825e8abc
	if (ctx.cr6.eq) goto loc_825E8ABC;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// b 0x825e8a88
	goto loc_825E8A88;
loc_825E8ABC:
	// rlwinm r11,r5,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r5,r11
	ctx.r11.u64 = ctx.r5.u64 + ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r10,r11,8
	ctx.r10.s64 = ctx.r11.s64 + 8;
loc_825E8AD0:
	// lfs f13,0(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fsubs f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// fmuls f11,f12,f31
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f31.f64));
	// fcmpu cr6,f11,f30
	ctx.cr6.Compare(ctx.f11.f64, ctx.f30.f64);
	// bgt cr6,0x825e8aec
	if (ctx.cr6.gt) goto loc_825E8AEC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_825E8AEC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825e8b04
	if (ctx.cr6.eq) goto loc_825E8B04;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// addi r10,r10,-12
	ctx.r10.s64 = ctx.r10.s64 + -12;
	// b 0x825e8ad0
	goto loc_825E8AD0;
loc_825E8B04:
	// cmpw cr6,r5,r31
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r31.s32, ctx.xer);
	// blt cr6,0x825e8b70
	if (ctx.cr6.lt) goto loc_825E8B70;
	// beq cr6,0x825e8b60
	if (ctx.cr6.eq) goto loc_825E8B60;
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r5,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// add r10,r5,r10
	ctx.r10.u64 = ctx.r5.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r11,r9,r30
	ctx.r11.u64 = ctx.r9.u64 + ctx.r30.u64;
	// lwzx r8,r9,r30
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r30.u32);
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stwx r7,r9,r30
	REX_STORE_U32(ctx.r9.u32 + ctx.r30.u32, ctx.r7.u32);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r9,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// lwz r7,8(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r7,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// stw r6,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r6.u32);
	// stw r3,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r3.u32);
loc_825E8B60:
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r5
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r5.s32, ctx.xer);
	// ble cr6,0x825e8a74
	if (!ctx.cr6.gt) goto loc_825E8A74;
loc_825E8B70:
	// cmpw cr6,r4,r5
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r5.s32, ctx.xer);
	// bge cr6,0x825e8b84
	if (!ctx.cr6.lt) goto loc_825E8B84;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825e8a08
	ctx.lr = 0x825E8B84;
	sub_825E8A08(ctx, base);
loc_825E8B84:
	// cmpw cr6,r31,r29
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r29.s32, ctx.xer);
	// bge cr6,0x825e8b94
	if (!ctx.cr6.lt) goto loc_825E8B94;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// b 0x825e8a38
	goto loc_825E8A38;
loc_825E8B94:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-56(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825F6050) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,256(r3)
	REX_STORE_U32(ctx.r3.u32 + 256, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825F6088) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// addi r11,r1,-16
	ctx.r11.s64 = ctx.r1.s64 + -16;
	// lvlx v13,0,r3
	temp.u32 = ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// li r10,16
	ctx.r10.s64 = 16;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvrx v12,r10,r3
	temp.u32 = ctx.r10.u32 + ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vxor v0,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_setzero_si128());
	// vor v13,v13,v12
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	// vmrghh v11,v0,v13
	simde_mm_store_si128((simde__m128i*)ctx.v11.u16, simde_mm_unpackhi_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.u16), simde_mm_load_si128((simde__m128i*)ctx.v0.u16)));
	// vmrglh v10,v0,v13
	simde_mm_store_si128((simde__m128i*)ctx.v10.u16, simde_mm_unpacklo_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.u16), simde_mm_load_si128((simde__m128i*)ctx.v0.u16)));
	// vcfux v9,v11,0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v9.f32, rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v11.u32)));
	// vcfux v8,v10,0
	simde_mm_store_ps(ctx.v8.f32, rex::ppc::simd::Convert<f32, u32>(simde_mm_load_si128((simde__m128i*)ctx.v10.u32)));
	// vsubfp v7,v8,v9
	simde_mm_store_ps(ctx.v7.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v9.f32)));
	// stvx128 v7,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825F8BC0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// lvx128 v0,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lvx128 v13,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp v12,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// lvx128 v11,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r11,-28496
	ctx.r10.s64 = ctx.r11.s64 + -28496;
	// lvlx v10,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v9,v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xFF));
	// vaddfp v8,v12,v11
	simde_mm_store_ps(ctx.v8.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmulfp128 v7,v8,v9
	simde_mm_store_ps(ctx.v7.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v9.f32)));
	// stvx128 v7,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825FD3A8) {
	REX_FUNC_PROLOGUE();
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x825fcc18
	REX_MUSTTAIL return sub_825FCC18(ctx, base);
}

DEFINE_REX_FUNC(sub_825FD3B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// li r10,16
	ctx.r10.s64 = 16;
	// lvx128 v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r9,r1,-16
	ctx.r9.s64 = ctx.r1.s64 + -16;
	// addi r8,r11,-6912
	ctx.r8.s64 = ctx.r11.s64 + -6912;
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// lvx128 v13,r4,r10
	ea = (ctx.r4.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp v12,v0,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
	// lvx128 v11,r3,r10
	ea = (ctx.r3.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v10,v0,v12
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vsubfp v9,v11,v10
	simde_mm_store_ps(ctx.v9.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vmsum3fp128 v8,v9,v9
	simde_mm_store_ps(ctx.v8.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v9.f32), 0xEF));
	// stvewx v8,r0,r9
	ea = (ctx.r9.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v8.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,-16(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,32(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x825fd414
	if (!ctx.cr6.lt) goto loc_825FD414;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,0(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stw r4,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r4.u32);
	// lfs f1,2708(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2708);
	ctx.f1.f64 = f64(temp.f32);
	// blr 
	return;
loc_825FD414:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,2708(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2708);
	ctx.f1.f64 = f64(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825FEA60) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x825FEA68;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,44(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x825feadc
	if (ctx.cr6.eq) goto loc_825FEADC;
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// addi r29,r11,-26992
	ctx.r29.s64 = ctx.r11.s64 + -26992;
loc_825FEA84:
	// addi r30,r31,32
	ctx.r30.s64 = ctx.r31.s64 + 32;
	// lvx128 v0,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stvx128 v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r4,r11,16
	ctx.r4.s64 = ctx.r11.s64 + 16;
	// addi r5,r10,16
	ctx.r5.s64 = ctx.r10.s64 + 16;
	// addi r6,r9,16
	ctx.r6.s64 = ctx.r9.s64 + 16;
	// bl 0x825fe710
	ctx.lr = 0x825FEAB8;
	sub_825FE710(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825fead0
	if (ctx.cr6.eq) goto loc_825FEAD0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_825FEAD0:
	// lwz r31,0(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x825fea84
	if (!ctx.cr6.eq) goto loc_825FEA84;
loc_825FEADC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825FF5A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf5c
	ctx.lr = 0x825FF5B0;
	__savegprlr_25(ctx, base);
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x825ff798
	if (!ctx.cr6.gt) goto loc_825FF798;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// li r27,8
	ctx.r27.s64 = 8;
loc_825FF5CC:
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x825ff77c
	if (!ctx.cr6.lt) goto loc_825FF77C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_825FF5E0:
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x825ff674
	if (ctx.cr6.eq) goto loc_825FF674;
	// lwz r10,4(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// addi r5,r10,-2
	ctx.r5.s64 = ctx.r10.s64 + -2;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r26,r10,1
	ctx.r26.s64 = ctx.r10.s64 + 1;
	// subfic r5,r5,0
	ctx.xer.ca = ctx.r5.u32 <= 0;
	ctx.r5.u64 = static_cast<u64>(0) - ctx.r5.u64;
	// addi r25,r9,2
	ctx.r25.s64 = ctx.r9.s64 + 2;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r25,r25,2,0,29
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 2) & 0xFFFFFFFC;
	// and r5,r5,r26
	ctx.r5.u64 = ctx.r5.u64 & ctx.r26.u64;
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r26,r25,r6
	ctx.r26.u64 = REX_LOAD_U32(ctx.r25.u32 + ctx.r6.u32);
	// lwzx r5,r5,r7
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// cmplw cr6,r26,r5
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r5.u32, ctx.xer);
	// bne cr6,0x825ff66c
	if (!ctx.cr6.eq) goto loc_825FF66C;
	// addi r5,r9,-2
	ctx.r5.s64 = ctx.r9.s64 + -2;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// subfic r5,r5,0
	ctx.xer.ca = ctx.r5.u32 <= 0;
	ctx.r5.u64 = static_cast<u64>(0) - ctx.r5.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r26,r10,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// and r10,r5,r9
	ctx.r10.u64 = ctx.r5.u64 & ctx.r9.u64;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r26,r7
	ctx.r5.u64 = REX_LOAD_U32(ctx.r26.u32 + ctx.r7.u32);
	// lwzx r10,r9,r6
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// cmplw cr6,r10,r5
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r5.u32, ctx.xer);
	// beq cr6,0x825ff674
	if (ctx.cr6.eq) goto loc_825FF674;
loc_825FF66C:
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x825ff678
	goto loc_825FF678;
loc_825FF674:
	// li r10,1
	ctx.r10.s64 = 1;
loc_825FF678:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825ff6cc
	if (ctx.cr6.eq) goto loc_825FF6CC;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,4(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// addi r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 + 5;
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r7,r5
	REX_STORE_U32(ctx.r7.u32 + ctx.r5.u32, ctx.r9.u32);
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x825ff6cc
	if (ctx.cr6.eq) goto loc_825FF6CC;
	// lwz r8,4(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// addi r8,r8,5
	ctx.r8.s64 = ctx.r8.s64 + 5;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r9,r11
	ctx.r5.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stwx r5,r7,r10
	REX_STORE_U32(ctx.r7.u32 + ctx.r10.u32, ctx.r5.u32);
loc_825FF6CC:
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x825ff6ec
	if (!ctx.cr6.eq) goto loc_825FF6EC;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// cmpw cr6,r31,r11
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x825ff5e0
	if (ctx.cr6.lt) goto loc_825FF5E0;
	// b 0x825ff77c
	goto loc_825FF77C;
loc_825FF6EC:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// cmpw cr6,r11,r31
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r31.s32, ctx.xer);
	// beq cr6,0x825ff72c
	if (ctx.cr6.eq) goto loc_825FF72C;
	// rlwinm r8,r11,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r11,r31,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// li r9,2
	ctx.r9.s64 = 2;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_825FF71C:
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x825ff71c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825FF71C;
loc_825FF72C:
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// cmpw cr6,r11,r29
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r29.s32, ctx.xer);
	// beq cr6,0x825ff76c
	if (ctx.cr6.eq) goto loc_825FF76C;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r8,r11,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// li r9,2
	ctx.r9.s64 = 2;
	// add r11,r30,r10
	ctx.r11.u64 = ctx.r30.u64 + ctx.r10.u64;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r11.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_825FF75C:
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x825ff75c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825FF75C;
loc_825FF76C:
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// addi r28,r28,-1
	ctx.r28.s64 = ctx.r28.s64 + -1;
	// addi r27,r27,-8
	ctx.r27.s64 = ctx.r27.s64 + -8;
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
loc_825FF77C:
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r27,r27,8
	ctx.r27.s64 = ctx.r27.s64 + 8;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x825ff5cc
	if (ctx.cr6.lt) goto loc_825FF5CC;
loc_825FF798:
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8260C4C8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf30
	ctx.lr = 0x8260C4D0;
	__savegprlr_14(ctx, base);
	// stfd f29,-176(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -176, ctx.f29.u64);
	// stfd f30,-168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -168, ctx.f30.u64);
	// stfd f31,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// li r12,-224
	ctx.r12.s64 = -224;
	// stvx128 v125,r1,r12
	ea = (ctx.r1.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v125.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r12,-208
	ctx.r12.s64 = -208;
	// stvx128 v126,r1,r12
	ea = (ctx.r1.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r12,-192
	ctx.r12.s64 = -192;
	// stvx128 v127,r1,r12
	ea = (ctx.r1.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stwu r1,-2560(r1)
	ea = -2560 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r20,0
	ctx.r20.s64 = 0;
	// stw r3,2580(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 2580, ctx.r3.u32);
	// lis r18,-32768
	ctx.r18.s64 = -2147483648;
	// stw r20,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r20.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stw r18,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r18.u32);
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// mr r14,r5
	ctx.r14.u64 = ctx.r5.u64;
	// bl 0x825ffa70
	ctx.lr = 0x8260C524;
	sub_825FFA70(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8260a310
	ctx.lr = 0x8260C534;
	sub_8260A310(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r27,84(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// bne cr6,0x8260d7d4
	if (!ctx.cr6.eq) goto loc_8260D7D4;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// stw r11,164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8260d6f8
	if (ctx.cr6.eq) goto loc_8260D6F8;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lwz r22,320(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 320);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lvx128 v127,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f31,2952(r8)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 2952);
	ctx.f31.f64 = f64(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f29,16704(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 16704);
	ctx.f29.f64 = f64(temp.f32);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lfs f30,2652(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 2652);
	ctx.f30.f64 = f64(temp.f32);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lis r4,-32144
	ctx.r4.s64 = -2106589184;
	// addi r23,r11,-7040
	ctx.r23.s64 = ctx.r11.s64 + -7040;
	// addi r21,r10,-28976
	ctx.r21.s64 = ctx.r10.s64 + -28976;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// stw r23,172(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 172, ctx.r23.u32);
	// addi r3,r9,4232
	ctx.r3.s64 = ctx.r9.s64 + 4232;
	// stw r21,180(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 180, ctx.r21.u32);
	// addi r24,r8,-29080
	ctx.r24.s64 = ctx.r8.s64 + -29080;
	// addi r25,r7,-7800
	ctx.r25.s64 = ctx.r7.s64 + -7800;
	// stw r3,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// addi r11,r5,-6912
	ctx.r11.s64 = ctx.r5.s64 + -6912;
	// stw r24,184(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 184, ctx.r24.u32);
	// addi r10,r4,-26992
	ctx.r10.s64 = ctx.r4.s64 + -26992;
	// stw r25,160(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, ctx.r25.u32);
	// mr r17,r20
	ctx.r17.u64 = ctx.r20.u64;
	// stw r11,176(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// li r15,32
	ctx.r15.s64 = 32;
	// stw r10,168(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// addi r16,r6,-28988
	ctx.r16.s64 = ctx.r6.s64 + -28988;
loc_8260C5DC:
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// ble cr6,0x8260c66c
	if (!ctx.cr6.gt) goto loc_8260C66C;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
loc_8260C5EC:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwzx r31,r11,r30
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8260c65c
	if (ctx.cr6.eq) goto loc_8260C65C;
	// bl 0x82249350
	ctx.lr = 0x8260C600;
	sub_82249350(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r20,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r20.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8260c630
	if (!ctx.cr6.eq) goto loc_8260C630;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,6,0,25
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8260C630;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8260C630:
	// stw r20,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r20.u32);
	// stw r18,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r18.u32);
	// bl 0x82249350
	ctx.lr = 0x8260C63C;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8260C658;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r27,84(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_8260C65C:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r27
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r27.s32, ctx.xer);
	// blt cr6,0x8260c5ec
	if (ctx.cr6.lt) goto loc_8260C5EC;
loc_8260C66C:
	// lwz r29,44(r19)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r19.u32 + 44);
	// mr r27,r20
	ctx.r27.u64 = ctx.r20.u64;
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8260d574
	if (ctx.cr6.eq) goto loc_8260D574;
loc_8260C680:
	// lwz r11,48(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 48);
	// cmpw cr6,r11,r17
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r17.s32, ctx.xer);
	// bne cr6,0x8260c7cc
	if (!ctx.cr6.eq) goto loc_8260C7CC;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
	// stw r29,200(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 200, ctx.r29.u32);
	// addi r28,r29,8
	ctx.r28.s64 = ctx.r29.s64 + 8;
	// subfic r26,r29,1
	ctx.xer.ca = ctx.r29.u32 <= 1;
	ctx.r26.u64 = static_cast<u64>(1) - ctx.r29.u64;
loc_8260C69C:
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// stw r30,204(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 204, ctx.r30.u32);
	// rlwinm r10,r11,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8260c7bc
	if (!ctx.cr6.eq) goto loc_8260C7BC;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lfs f0,48(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f30
	ctx.cr6.Compare(ctx.f0.f64, ctx.f30.f64);
	// bne cr6,0x8260c7bc
	if (!ctx.cr6.eq) goto loc_8260C7BC;
	// addi r11,r30,-2
	ctx.r11.s64 = ctx.r30.s64 + -2;
	// add r6,r30,r29
	ctx.r6.u64 = ctx.r30.u64 + ctx.r29.u64;
	// subfic r11,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// add r9,r6,r26
	ctx.r9.u64 = ctx.r6.u64 + ctx.r26.u64;
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r11,r8,r9
	ctx.r11.u64 = ctx.r8.u64 & ctx.r9.u64;
	// addi r7,r11,2
	ctx.r7.s64 = ctx.r11.s64 + 2;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r5,r29
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r29.u32);
	// lfs f0,48(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 48);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f30
	ctx.cr6.Compare(ctx.f0.f64, ctx.f30.f64);
	// bne cr6,0x8260c7bc
	if (!ctx.cr6.eq) goto loc_8260C7BC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// ble cr6,0x8260c750
	if (!ctx.cr6.gt) goto loc_8260C750;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mtctr r27
	ctx.ctr.u64 = ctx.r27.u64;
loc_8260C704:
	// lwz r11,0(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// ble cr6,0x8260c748
	if (!ctx.cr6.gt) goto loc_8260C748;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_8260C71C:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplw cr6,r10,r6
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r6.u32, ctx.xer);
	// beq cr6,0x8260c744
	if (ctx.cr6.eq) goto loc_8260C744;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// cmpw cr6,r8,r7
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x8260c71c
	if (ctx.cr6.lt) goto loc_8260C71C;
	// b 0x8260c748
	goto loc_8260C748;
loc_8260C744:
	// li r4,1
	ctx.r4.s64 = 1;
loc_8260C748:
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// bdnz 0x8260c704
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8260C704;
loc_8260C750:
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8260c7bc
	if (!ctx.cr6.eq) goto loc_8260C7BC;
	// ld r3,200(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 200);
	// bl 0x82613b18
	ctx.lr = 0x8260C764;
	sub_82613B18(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8260c7b8
	if (ctx.cr6.eq) goto loc_8260C7B8;
	// bl 0x82249350
	ctx.lr = 0x8260C774;
	sub_82249350(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r9,r11,2
	ctx.r9.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x8260c798
	if (!ctx.cr6.eq) goto loc_8260C798;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8224c998
	ctx.lr = 0x8260C798;
	sub_8224C998(ctx, base);
loc_8260C798:
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r31,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r31.u32);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// addi r27,r9,1
	ctx.r27.s64 = ctx.r9.s64 + 1;
	// stw r27,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// b 0x8260c7bc
	goto loc_8260C7BC;
loc_8260C7B8:
	// lwz r27,84(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_8260C7BC:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpwi cr6,r30,3
	ctx.cr6.Compare<i32>(ctx.r30.s32, 3, ctx.xer);
	// blt cr6,0x8260c69c
	if (ctx.cr6.lt) goto loc_8260C69C;
loc_8260C7CC:
	// lwz r29,0(r29)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x8260c680
	if (!ctx.cr6.eq) goto loc_8260C680;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x8260d574
	if (ctx.cr6.eq) goto loc_8260D574;
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
	// ble cr6,0x8260c918
	if (!ctx.cr6.gt) goto loc_8260C918;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
loc_8260C7EC:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwzx r31,r30,r11
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x8260c82c
	if (ctx.cr6.eq) goto loc_8260C82C;
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x8260c908
	if (!ctx.cr6.eq) goto loc_8260C908;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,64(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x8260c908
	if (!ctx.cr6.eq) goto loc_8260C908;
	// lwz r11,128(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 128);
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8260c908
	if (!ctx.cr6.eq) goto loc_8260C908;
	// b 0x8260c87c
	goto loc_8260C87C;
loc_8260C82C:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r11,64
	ctx.r10.s64 = ctx.r11.s64 + 64;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,64(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// addi r7,r9,5
	ctx.r7.s64 = ctx.r9.s64 + 5;
	// lwz r9,68(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 68);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r9,r8
	ctx.r4.u64 = ctx.r9.u64 + ctx.r8.u64;
	// stwx r4,r5,r6
	REX_STORE_U32(ctx.r5.u32 + ctx.r6.u32, ctx.r4.u32);
	// lwz r9,64(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8260c87c
	if (ctx.cr6.eq) goto loc_8260C87C;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// addi r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 + 5;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r8,r11
	ctx.r6.u64 = ctx.r8.u64 + ctx.r11.u64;
	// stwx r6,r7,r9
	REX_STORE_U32(ctx.r7.u32 + ctx.r9.u32, ctx.r6.u32);
loc_8260C87C:
	// bl 0x82249350
	ctx.lr = 0x8260C880;
	sub_82249350(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r20,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r20.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8260c8b0
	if (!ctx.cr6.eq) goto loc_8260C8B0;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,6,0,25
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8260C8B0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8260C8B0:
	// stw r20,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r20.u32);
	// stw r18,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r18.u32);
	// bl 0x82249350
	ctx.lr = 0x8260C8BC;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8260C8D8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// addi r27,r9,-1
	ctx.r27.s64 = ctx.r9.s64 + -1;
	// cmpw cr6,r27,r29
	ctx.cr6.Compare<i32>(ctx.r27.s32, ctx.r29.s32, ctx.xer);
	// stw r27,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// beq cr6,0x8260c900
	if (ctx.cr6.eq) goto loc_8260C900;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r10,r27,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stwx r10,r30,r11
	REX_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
	// lwz r27,84(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_8260C900:
	// addi r30,r30,-4
	ctx.r30.s64 = ctx.r30.s64 + -4;
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
loc_8260C908:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r27
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r27.s32, ctx.xer);
	// blt cr6,0x8260c7ec
	if (ctx.cr6.lt) goto loc_8260C7EC;
loc_8260C918:
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x8260d564
	if (ctx.cr6.eq) goto loc_8260D564;
	// lwz r11,168(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	// lfs f0,0(r14)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r14.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,4(r14)
	temp.u32 = REX_LOAD_U32(ctx.r14.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// addi r8,r1,352
	ctx.r8.s64 = ctx.r1.s64 + 352;
	// addi r7,r1,336
	ctx.r7.s64 = ctx.r1.s64 + 336;
	// lfs f12,8(r14)
	temp.u32 = REX_LOAD_U32(ctx.r14.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,1
	ctx.r11.s64 = 1;
	// vor128 v126,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// li r9,2
	ctx.r9.s64 = 2;
	// vor128 v125,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// stvx128 v126,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v125,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v125.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8260c978
	if (!ctx.cr6.lt) goto loc_8260C978;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
	// li r10,1
	ctx.r10.s64 = 1;
loc_8260C978:
	// fcmpu cr6,f12,f0
	ctx.cr6.Compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x8260c984
	if (!ctx.cr6.lt) goto loc_8260C984;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_8260C984:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// vxor128 v0,v127,v127
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_setzero_si128());
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// lwz r8,176(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// vspltisw v3,0
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_set1_epi32(int(0x0)));
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// lvx128 v2,r0,r14
	ea = (ctx.r14.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// vpermwi128 v1,v2,135
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v2.u32), 0x78));
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lfsx f0,r11,r14
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + ctx.r14.u32);
	ctx.f0.f64 = f64(temp.f32);
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// fneg f13,f0
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// lfsx f12,r7,r14
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r14.u32);
	ctx.f12.f64 = f64(temp.f32);
	// vpermwi128 v31,v2,99
	simde_mm_store_si128((simde__m128i*)ctx.v31.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v2.u32), 0x9C));
	// stfsx f12,r11,r6
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + ctx.r6.u32, temp.u32);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// stfsx f13,r7,r5
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r7.u32 + ctx.r5.u32, temp.u32);
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// lvx128 v6,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v30,v6,v6
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v30.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v6.f32), 0xEF));
	// vrsqrtefp v13,v30
	simde_mm_store_ps(ctx.v13.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v30.f32))));
	// lvx128 v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v8,v30,v0
	simde_mm_store_ps(ctx.v8.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v30.f32), simde_mm_load_ps(ctx.v0.f32)));
	// addi r9,r1,240
	ctx.r9.s64 = ctx.r1.s64 + 240;
	// vcmpeqfp v4,v3,v30
	simde_mm_store_ps(ctx.v4.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v30.f32)));
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// cmpwi cr6,r17,0
	ctx.cr6.Compare<i32>(ctx.r17.s32, 0, ctx.xer);
	// vmulfp128 v9,v13,v13
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vnmsubfp v5,v8,v9,v0
	simde_mm_store_ps(ctx.v5.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v9.f32)), simde_mm_load_ps(ctx.v0.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v13,v13,v5,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v5.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vmulfp128 v10,v13,v13
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vnmsubfp v9,v8,v10,v0
	simde_mm_store_ps(ctx.v9.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v0.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v13,v13,v9,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v9.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vsel v10,v13,v3,v4
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8))));
	// vspltw v29,v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v29.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xFF));
	// vmulfp128 v127,v6,v29
	simde_mm_store_ps(ctx.v127.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v29.f32)));
	// vpermwi128 v28,v127,99
	simde_mm_store_si128((simde__m128i*)ctx.v28.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v127.u32), 0x9C));
	// stvx128 v127,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v27,v127,135
	simde_mm_store_si128((simde__m128i*)ctx.v27.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v127.u32), 0x78));
	// vmulfp128 v26,v1,v28
	simde_mm_store_ps(ctx.v26.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v28.f32)));
	// vmulfp128 v25,v31,v27
	simde_mm_store_ps(ctx.v25.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v31.f32), simde_mm_load_ps(ctx.v27.f32)));
	// vsubfp v24,v25,v26
	simde_mm_store_ps(ctx.v24.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v25.f32), simde_mm_load_ps(ctx.v26.f32)));
	// vmsum3fp128 v23,v24,v24
	simde_mm_store_ps(ctx.v23.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v24.f32), simde_mm_load_ps(ctx.v24.f32), 0xEF));
	// vrsqrtefp v13,v23
	simde_mm_store_ps(ctx.v13.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v23.f32))));
	// vmulfp128 v8,v23,v0
	simde_mm_store_ps(ctx.v8.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v23.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vcmpeqfp v7,v3,v23
	simde_mm_store_ps(ctx.v7.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v23.f32)));
	// vmulfp128 v9,v13,v13
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vnmsubfp v6,v8,v9,v0
	simde_mm_store_ps(ctx.v6.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v9.f32)), simde_mm_load_ps(ctx.v0.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v13,v13,v6,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v6.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vmulfp128 v10,v13,v13
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vnmsubfp v9,v8,v10,v0
	simde_mm_store_ps(ctx.v9.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v0.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v13,v13,v9,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v9.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vsel v10,v13,v3,v7
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8))));
	// vspltw v22,v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v22.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xFF));
	// vmulfp128 v13,v24,v22
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v24.f32), simde_mm_load_ps(ctx.v22.f32)));
	// vpermwi128 v21,v13,99
	simde_mm_store_si128((simde__m128i*)ctx.v21.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x9C));
	// stvx128 v13,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v20,v13,135
	simde_mm_store_si128((simde__m128i*)ctx.v20.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x78));
	// vmulfp128 v19,v27,v21
	simde_mm_store_ps(ctx.v19.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v21.f32)));
	// vmulfp128 v18,v28,v20
	simde_mm_store_ps(ctx.v18.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v28.f32), simde_mm_load_ps(ctx.v20.f32)));
	// vsubfp v12,v18,v19
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v18.f32), simde_mm_load_ps(ctx.v19.f32)));
	// vmsum3fp128 v17,v12,v12
	simde_mm_store_ps(ctx.v17.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v12.f32), 0xEF));
	// stvx128 v12,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vrsqrtefp v13,v17
	simde_mm_store_ps(ctx.v13.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v17.f32))));
	// vmulfp128 v9,v17,v0
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v17.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vcmpeqfp v7,v3,v17
	simde_mm_store_ps(ctx.v7.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v17.f32)));
	// vmulfp128 v10,v13,v13
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vnmsubfp v6,v9,v10,v0
	simde_mm_store_ps(ctx.v6.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v0.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v13,v13,v6,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v6.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vmulfp128 v10,v13,v13
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vnmsubfp v0,v9,v10,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v0.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v13,v0,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vsel v13,v0,v3,v7
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8))));
	// vspltw v16,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v16.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v15,v12,v16
	simde_mm_store_ps(ctx.v15.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v16.f32)));
	// stvx128 v15,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// beq cr6,0x8260cad8
	if (ctx.cr6.eq) goto loc_8260CAD8;
	// lwz r11,132(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// lvlx v0,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v13,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// vmulfp128 v127,v127,v13
	simde_mm_store_ps(ctx.v127.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v127,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_8260CAD8:
	// addi r10,r1,272
	ctx.r10.s64 = ctx.r1.s64 + 272;
	// lfs f11,296(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 296);
	ctx.f11.f64 = f64(temp.f32);
	// addi r9,r1,224
	ctx.r9.s64 = ctx.r1.s64 + 224;
	// lfs f10,248(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 248);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,152(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f9.f64 = f64(temp.f32);
	// addi r11,r1,256
	ctx.r11.s64 = ctx.r1.s64 + 256;
	// lfs f8,144(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f8.f64 = f64(temp.f32);
	// addi r8,r1,448
	ctx.r8.s64 = ctx.r1.s64 + 448;
	// lfs f7,288(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 288);
	ctx.f7.f64 = f64(temp.f32);
	// addi r7,r1,464
	ctx.r7.s64 = ctx.r1.s64 + 464;
	// lfs f6,240(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f6.f64 = f64(temp.f32);
	// addi r6,r1,480
	ctx.r6.s64 = ctx.r1.s64 + 480;
	// stfs f11,276(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 276, temp.u32);
	// mr r28,r20
	ctx.r28.u64 = ctx.r20.u64;
	// stfs f10,280(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// stfs f30,284(r1)
	temp.f32 = f32(ctx.f30.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 284, temp.u32);
	// stfs f9,272(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// stfs f8,224(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f7,228(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// stfs f6,232(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// stfs f30,236(r1)
	temp.f32 = f32(ctx.f30.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// lvx128 v13,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f0,148(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,292(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 292);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,244(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 244);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f30,268(r1)
	temp.f32 = f32(ctx.f30.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 268, temp.u32);
	// stfs f0,256(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// stfs f13,260(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 260, temp.u32);
	// stfs f12,264(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v13,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v12,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// ble cr6,0x8260cc18
	if (!ctx.cr6.gt) goto loc_8260CC18;
	// rlwinm r11,r20,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 2) & 0xFFFFFFFC;
loc_8260CB6C:
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
	// lwzx r29,r11,r10
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r9,4(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8260cbf8
	if (!ctx.cr6.gt) goto loc_8260CBF8;
loc_8260CB84:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r10,r30,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r31,r11,16
	ctx.r31.s64 = ctx.r11.s64 + 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// addi r5,r11,16
	ctx.r5.s64 = ctx.r11.s64 + 16;
	// bl 0x8224c1f8
	ctx.lr = 0x8260CBB8;
	sub_8224C1F8(ctx, base);
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x8260cbd8
	if (!ctx.cr6.eq) goto loc_8260CBD8;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x8260cbd8
	if (!ctx.cr6.eq) goto loc_8260CBD8;
	// lvx128 v0,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor128 v126,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vor128 v125,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// b 0x8260cbe4
	goto loc_8260CBE4;
loc_8260CBD8:
	// lvx128 v0,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vminfp128 v126,v126,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v126.f32, simde_mm_min_ps(simde_mm_load_ps(ctx.v126.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmaxfp128 v125,v125,v0
	simde_mm_store_ps(ctx.v125.f32, simde_mm_max_ps(simde_mm_load_ps(ctx.v125.f32), simde_mm_load_ps(ctx.v0.f32)));
loc_8260CBE4:
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8260cb84
	if (ctx.cr6.lt) goto loc_8260CB84;
	// lwz r27,84(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_8260CBF8:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r28,r27
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r27.s32, ctx.xer);
	// rlwinm r11,r28,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// blt cr6,0x8260cb6c
	if (ctx.cr6.lt) goto loc_8260CB6C;
	// addi r11,r1,336
	ctx.r11.s64 = ctx.r1.s64 + 336;
	// addi r10,r1,352
	ctx.r10.s64 = ctx.r1.s64 + 352;
	// stvx128 v125,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v125.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v126,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_8260CC18:
	// vsubfp128 v0,v125,v126
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v125.f32), simde_mm_load_ps(ctx.v126.f32)));
	// addi r11,r1,368
	ctx.r11.s64 = ctx.r1.s64 + 368;
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f0,368(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 368);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f29
	ctx.cr6.Compare(ctx.f0.f64, ctx.f29.f64);
	// blt cr6,0x8260d6e0
	if (ctx.cr6.lt) goto loc_8260D6E0;
	// lfs f0,372(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 372);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f29
	ctx.cr6.Compare(ctx.f0.f64, ctx.f29.f64);
	// blt cr6,0x8260d6e0
	if (ctx.cr6.lt) goto loc_8260D6E0;
	// addi r10,r1,304
	ctx.r10.s64 = ctx.r1.s64 + 304;
	// lvx128 v0,r0,r21
	ea = (ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,432
	ctx.r9.s64 = ctx.r1.s64 + 432;
	// lvx128 v13,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r8,-32768
	ctx.r8.s64 = -2147483648;
	// stw r16,496(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 496, ctx.r16.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r24,504(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 504, ctx.r24.u32);
	// addi r6,r1,572
	ctx.r6.s64 = ctx.r1.s64 + 572;
	// stw r20,512(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 512, ctx.r20.u32);
	// ori r8,r8,64
	ctx.r8.u64 = ctx.r8.u64 | 64;
	// sth r11,502(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 502, ctx.r11.u16);
	// sth r11,510(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 510, ctx.r11.u16);
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r20,516(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 516, ctx.r20.u32);
	// stvx128 v13,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r18,520(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 520, ctx.r18.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r20,524(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 524, ctx.r20.u32);
	// addi r5,r1,432
	ctx.r5.s64 = ctx.r1.s64 + 432;
	// stw r20,528(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 528, ctx.r20.u32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// stw r20,536(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 536, ctx.r20.u32);
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// stw r20,540(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 540, ctx.r20.u32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r18,544(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 544, ctx.r18.u32);
	// stw r20,548(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 548, ctx.r20.u32);
	// stw r20,552(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 552, ctx.r20.u32);
	// stw r6,560(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 560, ctx.r6.u32);
	// stw r20,564(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 564, ctx.r20.u32);
	// stw r8,568(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 568, ctx.r8.u32);
	// stw r20,1088(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 1088, ctx.r20.u32);
	// stw r20,1092(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 1092, ctx.r20.u32);
	// stw r18,1096(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 1096, ctx.r18.u32);
	// stw r20,1084(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 1084, ctx.r20.u32);
	// bl 0x82618680
	ctx.lr = 0x8260CCD0;
	sub_82618680(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// fmr f1,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82618680
	ctx.lr = 0x8260CCE8;
	sub_82618680(ctx, base);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mr r28,r20
	ctx.r28.u64 = ctx.r20.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lwz r30,80(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// ble cr6,0x8260ce2c
	if (!ctx.cr6.gt) goto loc_8260CE2C;
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
loc_8260CD00:
	// lwzx r5,r29,r30
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// lwz r11,4(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8260ce1c
	if (!ctx.cr6.gt) goto loc_8260CE1C;
	// rlwinm r3,r22,0,0,0
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 0) & 0x80000000;
	// clrlwi r31,r22,1
	ctx.r31.u64 = ctx.r22.u32 & 0x7FFFFFFF;
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
loc_8260CD20:
	// lwz r11,0(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// addi r7,r1,2192
	ctx.r7.s64 = ctx.r1.s64 + 2192;
	// addi r6,r1,2208
	ctx.r6.s64 = ctx.r1.s64 + 2208;
	// lwz r9,2124(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2124);
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r30,r1,2224
	ctx.r30.s64 = ctx.r1.s64 + 2224;
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// lvx128 v11,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r27,r1,2240
	ctx.r27.s64 = ctx.r1.s64 + 2240;
	// lvx128 v12,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,384
	ctx.r6.s64 = ctx.r1.s64 + 384;
	// subfic r7,r9,32767
	ctx.xer.ca = ctx.r9.u32 <= 32767;
	ctx.r7.u64 = static_cast<u64>(32767) - ctx.r9.u64;
	// lvx128 v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v9,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v8,v9,0
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0xFF));
	// lvx128 v7,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v10,v9,1
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0xAA));
	// vspltw v13,v9,2
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0x55));
	// vmulfp128 v11,v8,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v12,v10,v12,v11
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v0,v13,v0,v12
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// vaddfp v6,v0,v7
	simde_mm_store_ps(ctx.v6.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v7.f32)));
	// stvx128 v6,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f0,384(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 384);
	ctx.f0.f64 = f64(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = f64(f32(ctx.f0.f64 - ctx.f31.f64));
	// fadds f12,f0,f31
	ctx.f12.f64 = f64(f32(ctx.f0.f64 + ctx.f31.f64));
	// fsel f11,f0,f12,f13
	ctx.f11.f64 = ctx.f0.f64 >= 0.0 ? ctx.f12.f64 : ctx.f13.f64;
	// fctiwz f10,f11
	ctx.f10.s64 = std::isnan(ctx.f11.f64) ? i64(INT_MIN) : (ctx.f11.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,112(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 112, ctx.f10.u64);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x8260cda8
	if (!ctx.cr6.lt) goto loc_8260CDA8;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// b 0x8260cdb4
	goto loc_8260CDB4;
loc_8260CDA8:
	// cmpw cr6,r10,r7
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// ble cr6,0x8260cdb4
	if (!ctx.cr6.gt) goto loc_8260CDB4;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
loc_8260CDB4:
	// lfs f0,388(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 388);
	ctx.f0.f64 = f64(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = f64(f32(ctx.f0.f64 - ctx.f31.f64));
	// fadds f12,f0,f31
	ctx.f12.f64 = f64(f32(ctx.f0.f64 + ctx.f31.f64));
	// fsel f11,f0,f12,f13
	ctx.f11.f64 = ctx.f0.f64 >= 0.0 ? ctx.f12.f64 : ctx.f13.f64;
	// fctiwz f10,f11
	ctx.f10.s64 = std::isnan(ctx.f11.f64) ? i64(INT_MIN) : (ctx.f11.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,112(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 112, ctx.f10.u64);
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// cmpw cr6,r6,r9
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8260cde8
	if (ctx.cr6.lt) goto loc_8260CDE8;
	// cmpw cr6,r6,r7
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r7.s32, ctx.xer);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// bgt cr6,0x8260cde8
	if (ctx.cr6.gt) goto loc_8260CDE8;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
loc_8260CDE8:
	// rlwinm r7,r3,0,0,0
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x80000000;
	// stw r10,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// stw r9,44(r11)
	REX_STORE_U32(ctx.r11.u32 + 44, ctx.r9.u32);
	// or r6,r7,r31
	ctx.r6.u64 = ctx.r7.u64 | ctx.r31.u64;
	// addi r10,r11,32
	ctx.r10.s64 = ctx.r11.s64 + 32;
	// stw r6,48(r11)
	REX_STORE_U32(ctx.r11.u32 + 48, ctx.r6.u32);
	// addi r8,r8,64
	ctx.r8.s64 = ctx.r8.s64 + 64;
	// lwz r11,4(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// cmpw cr6,r4,r11
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8260cd20
	if (ctx.cr6.lt) goto loc_8260CD20;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r30,80(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_8260CE1C:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r28,r3
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x8260cd00
	if (ctx.cr6.lt) goto loc_8260CD00;
loc_8260CE2C:
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_8260CE34:
	// cmpw cr6,r5,r3
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r3.s32, ctx.xer);
	// bge cr6,0x8260cf58
	if (!ctx.cr6.lt) goto loc_8260CF58;
	// lwz r9,0(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// lwz r10,4(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8260ceb0
	if (!ctx.cr6.gt) goto loc_8260CEB0;
	// lwz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// addi r9,r7,44
	ctx.r9.s64 = ctx.r7.s64 + 44;
loc_8260CE58:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r4,-4(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + -4);
	// twllei r10,0
	if (ctx.r10.s32 == 0 || ctx.r10.u32 < 0u) ppc_trap(ctx, base, 0);
	// divw r31,r11,r10
	ctx.r31.u64 = static_cast<u32>((ctx.r10.s32 && !(ctx.r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r11.s32 / ctx.r10.s32 : 0);
	// rotlwi r8,r11,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// mullw r31,r31,r10
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r10.s32);
	// subf r31,r31,r11
	ctx.r31.u64 = ctx.r11.u64 - ctx.r31.u64;
	// addi r29,r8,-1
	ctx.r29.s64 = ctx.r8.s64 + -1;
	// rlwinm r8,r31,6,0,25
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 6) & 0xFFFFFFC0;
	// andc r31,r10,r29
	ctx.r31.u64 = ctx.r10.u64 & ~ctx.r29.u64;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// twlgei r31,-1
	if (ctx.r31.s32 == -1 || ctx.r31.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// lwz r31,40(r8)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r8.u32 + 40);
	// cmpw cr6,r4,r31
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r31.s32, ctx.xer);
	// bne cr6,0x8260cea4
	if (!ctx.cr6.eq) goto loc_8260CEA4;
	// lwz r4,0(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r8,44(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 44);
	// cmpw cr6,r4,r8
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r8.s32, ctx.xer);
	// beq cr6,0x8260cebc
	if (ctx.cr6.eq) goto loc_8260CEBC;
loc_8260CEA4:
	// addi r9,r9,64
	ctx.r9.s64 = ctx.r9.s64 + 64;
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8260ce58
	if (ctx.cr6.lt) goto loc_8260CE58;
loc_8260CEB0:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x8260ce34
	goto loc_8260CE34;
loc_8260CEBC:
	// li r5,0
	ctx.r5.s64 = 0;
	// ld r4,-44(r9)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r9.u32 + -44);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x826039e8
	ctx.lr = 0x8260CECC;
	sub_826039E8(ctx, base);
	// stw r16,496(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 496, ctx.r16.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82617e58
	ctx.lr = 0x8260CEDC;
	sub_82617E58(ctx, base);
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x82612ba0
	ctx.lr = 0x8260CEE4;
	sub_82612BA0(ctx, base);
	// bl 0x82249350
	ctx.lr = 0x8260CEE8;
	sub_82249350(ctx, base);
	// lwz r11,568(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 568);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r20,564(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 564, ctx.r20.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8260cf18
	if (!ctx.cr6.eq) goto loc_8260CF18;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,560(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 560);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8260CF18;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8260CF18:
	// stw r24,504(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 504, ctx.r24.u32);
	// addi r3,r1,536
	ctx.r3.s64 = ctx.r1.s64 + 536;
	// stw r20,560(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 560, ctx.r20.u32);
	// stw r18,568(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 568, ctx.r18.u32);
	// bl 0x82612778
	ctx.lr = 0x8260CF2C;
	sub_82612778(ctx, base);
	// addi r3,r1,536
	ctx.r3.s64 = ctx.r1.s64 + 536;
	// bl 0x82612c50
	ctx.lr = 0x8260CF34;
	sub_82612C50(ctx, base);
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82612700
	ctx.lr = 0x8260CF3C;
	sub_82612700(ctx, base);
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82612af0
	ctx.lr = 0x8260CF44;
	sub_82612AF0(ctx, base);
	// stw r25,504(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 504, ctx.r25.u32);
	// stw r25,496(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 496, ctx.r25.u32);
	// bl 0x82249350
	ctx.lr = 0x8260CF50;
	sub_82249350(ctx, base);
	// lwz r27,84(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x8260c5dc
	goto loc_8260C5DC;
loc_8260CF58:
	// mr r21,r20
	ctx.r21.u64 = ctx.r20.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8260d080
	if (!ctx.cr6.gt) goto loc_8260D080;
	// mr r22,r20
	ctx.r22.u64 = ctx.r20.u64;
loc_8260CF68:
	// lwzx r24,r22,r30
	ctx.r24.u64 = REX_LOAD_U32(ctx.r22.u32 + ctx.r30.u32);
	// mr r23,r20
	ctx.r23.u64 = ctx.r20.u64;
	// lwz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8260d060
	if (!ctx.cr6.gt) goto loc_8260D060;
	// mr r25,r20
	ctx.r25.u64 = ctx.r20.u64;
loc_8260CF80:
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// mr r26,r20
	ctx.r26.u64 = ctx.r20.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// add r31,r25,r11
	ctx.r31.u64 = ctx.r25.u64 + ctx.r11.u64;
	// ble cr6,0x8260d04c
	if (!ctx.cr6.gt) goto loc_8260D04C;
	// mr r27,r20
	ctx.r27.u64 = ctx.r20.u64;
loc_8260CF98:
	// lwzx r29,r27,r30
	ctx.r29.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r30.u32);
	// mr r28,r20
	ctx.r28.u64 = ctx.r20.u64;
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8260d03c
	if (!ctx.cr6.gt) goto loc_8260D03C;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
loc_8260CFB0:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8260d020
	if (ctx.cr6.eq) goto loc_8260D020;
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r9,40(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// cmpw cr6,r9,r10
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8260d020
	if (!ctx.cr6.eq) goto loc_8260D020;
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r9,44(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x8260d020
	if (!ctx.cr6.eq) goto loc_8260D020;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r8,r9,2
	ctx.r8.s64 = ctx.r9.s64 + 2;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r10,r11
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r8,r9
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmplw cr6,r6,r7
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x8260d020
	if (ctx.cr6.eq) goto loc_8260D020;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// rotlwi r5,r7,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// rotlwi r4,r6,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// bl 0x825ffdb8
	ctx.lr = 0x8260D020;
	sub_825FFDB8(ctx, base);
loc_8260D020:
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,64
	ctx.r30.s64 = ctx.r30.s64 + 64;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8260cfb0
	if (ctx.cr6.lt) goto loc_8260CFB0;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r30,80(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_8260D03C:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmpw cr6,r26,r3
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x8260cf98
	if (ctx.cr6.lt) goto loc_8260CF98;
loc_8260D04C:
	// lwz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// addi r25,r25,64
	ctx.r25.s64 = ctx.r25.s64 + 64;
	// cmpw cr6,r23,r11
	ctx.cr6.Compare<i32>(ctx.r23.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8260cf80
	if (ctx.cr6.lt) goto loc_8260CF80;
loc_8260D060:
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// addi r22,r22,4
	ctx.r22.s64 = ctx.r22.s64 + 4;
	// cmpw cr6,r21,r3
	ctx.cr6.Compare<i32>(ctx.r21.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x8260cf68
	if (ctx.cr6.lt) goto loc_8260CF68;
	// lwz r25,160(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	// lwz r24,184(r1)
	ctx.r24.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 184);
	// lwz r23,172(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 172);
	// lwz r22,320(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 320);
loc_8260D080:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r20,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r20.u32);
	// stw r20,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r20.u32);
	// stw r11,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// bl 0x82249350
	ctx.lr = 0x8260D094;
	sub_82249350(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,16(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// bl 0x8225f920
	ctx.lr = 0x8260D0A8;
	sub_8225F920(ctx, base);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mr r26,r20
	ctx.r26.u64 = ctx.r20.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8260d190
	if (!ctx.cr6.gt) goto loc_8260D190;
	// mr r27,r20
	ctx.r27.u64 = ctx.r20.u64;
loc_8260D0BC:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
	// lwzx r28,r27,r11
	ctx.r28.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8260d17c
	if (!ctx.cr6.gt) goto loc_8260D17C;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
loc_8260D0D8:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// add r31,r30,r11
	ctx.r31.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lwz r22,44(r31)
	ctx.r22.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r21,40(r31)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// bl 0x826132b0
	ctx.lr = 0x8260D0FC;
	sub_826132B0(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,400
	ctx.r8.s64 = ctx.r1.s64 + 400;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82618980
	ctx.lr = 0x8260D11C;
	sub_82618980(ctx, base);
	// lwz r11,208(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// bge cr6,0x8260d588
	if (!ctx.cr6.lt) goto loc_8260D588;
	// lwz r11,216(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 216);
	// lwz r9,212(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 212);
	// addi r8,r11,2
	ctx.r8.s64 = ctx.r11.s64 + 2;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwzx r22,r7,r9
	ctx.r22.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// bl 0x82249350
	ctx.lr = 0x8260D14C;
	sub_82249350(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,16(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// bl 0x8225ef80
	ctx.lr = 0x8260D164;
	sub_8225EF80(ctx, base);
	// lwz r3,4(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,64
	ctx.r30.s64 = ctx.r30.s64 + 64;
	// cmpw cr6,r29,r3
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x8260d0d8
	if (ctx.cr6.lt) goto loc_8260D0D8;
	// lwz r22,320(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 320);
loc_8260D17C:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmpw cr6,r26,r11
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8260d0bc
	if (ctx.cr6.lt) goto loc_8260D0BC;
loc_8260D190:
	// mr r26,r20
	ctx.r26.u64 = ctx.r20.u64;
	// mr r27,r20
	ctx.r27.u64 = ctx.r20.u64;
loc_8260D198:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r26,r11
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x8260d240
	if (!ctx.cr6.lt) goto loc_8260D240;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r31,r20
	ctx.r31.u64 = ctx.r20.u64;
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
	// lwzx r28,r27,r11
	ctx.r28.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
loc_8260D1B4:
	// lwz r9,4(r28)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// cmpw cr6,r31,r9
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x8260d234
	if (!ctx.cr6.lt) goto loc_8260D234;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lwz r8,0(r28)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// divw r7,r31,r9
	ctx.r7.u64 = static_cast<u32>((ctx.r9.s32 && !(ctx.r31.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r31.s32 / ctx.r9.s32 : 0);
	// add r11,r29,r8
	ctx.r11.u64 = ctx.r29.u64 + ctx.r8.u64;
	// mullw r6,r7,r9
	ctx.r6.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r9.s32);
	// lwz r5,40(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// subf r4,r6,r31
	ctx.r4.u64 = ctx.r31.u64 - ctx.r6.u64;
	// rotlwi r6,r31,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r31.u32, 1);
	// rlwinm r7,r4,6,0,25
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r3,r6,-1
	ctx.r3.s64 = ctx.r6.s64 + -1;
	// lwz r6,44(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// add r30,r7,r8
	ctx.r30.u64 = ctx.r7.u64 + ctx.r8.u64;
	// andc r21,r9,r3
	ctx.r21.u64 = ctx.r9.u64 & ~ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// lwz r8,44(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 44);
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// lwz r7,40(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// addi r11,r30,32
	ctx.r11.s64 = ctx.r30.s64 + 32;
	// twlgei r21,-1
	if (ctx.r21.s32 == -1 || ctx.r21.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// bl 0x82615f70
	ctx.lr = 0x8260D220;
	sub_82615F70(ctx, base);
	// lwz r11,416(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 416);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8260d634
	if (!ctx.cr6.eq) goto loc_8260D634;
	// addi r29,r29,64
	ctx.r29.s64 = ctx.r29.s64 + 64;
	// b 0x8260d1b4
	goto loc_8260D1B4;
loc_8260D234:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// b 0x8260d198
	goto loc_8260D198;
loc_8260D240:
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82613fd8
	ctx.lr = 0x8260D248;
	sub_82613FD8(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r20,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r20.u32);
	// stw r20,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r20.u32);
	// stw r11,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// bl 0x82249350
	ctx.lr = 0x8260D25C;
	sub_82249350(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// lwz r4,16(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// bl 0x8225f920
	ctx.lr = 0x8260D270;
	sub_8225F920(ctx, base);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mr r27,r20
	ctx.r27.u64 = ctx.r20.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8260d350
	if (!ctx.cr6.gt) goto loc_8260D350;
	// mr r28,r20
	ctx.r28.u64 = ctx.r20.u64;
loc_8260D284:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// lwzx r29,r28,r11
	ctx.r29.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8260d33c
	if (!ctx.cr6.gt) goto loc_8260D33C;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
loc_8260D2A0:
	// addi r31,r10,1
	ctx.r31.s64 = ctx.r10.s64 + 1;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// divw r9,r31,r11
	ctx.r9.u64 = static_cast<u32>((ctx.r11.s32 && !(ctx.r31.s32 == INT32_MIN && ctx.r11.s32 == -1)) ? ctx.r31.s32 / ctx.r11.s32 : 0);
	// rotlwi r8,r31,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r31.u32, 1);
	// mullw r7,r9,r11
	ctx.r7.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r11.s32);
	// ldx r6,r10,r30
	ctx.r6.u64 = REX_LOAD_U64(ctx.r10.u32 + ctx.r30.u32);
	// std r6,112(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 112, ctx.r6.u64);
	// subf r5,r7,r31
	ctx.r5.u64 = ctx.r31.u64 - ctx.r7.u64;
	// add r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 + ctx.r30.u64;
	// rlwinm r7,r5,6,0,25
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r3,r8,-1
	ctx.r3.s64 = ctx.r8.s64 + -1;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// andc r8,r11,r3
	ctx.r8.u64 = ctx.r11.u64 & ~ctx.r3.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lwz r6,44(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 44);
	// twllei r11,0
	if (ctx.r11.s32 == 0 || ctx.r11.u32 < 0u) ppc_trap(ctx, base, 0);
	// lwz r5,40(r9)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + 40);
	// twlgei r8,-1
	if (ctx.r8.s32 == -1 || ctx.r8.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// lwz r8,44(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 44);
	// addi r11,r10,32
	ctx.r11.s64 = ctx.r10.s64 + 32;
	// lwz r7,40(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// bl 0x82613ed8
	ctx.lr = 0x8260D2FC;
	sub_82613ED8(ctx, base);
	// bl 0x82249350
	ctx.lr = 0x8260D300;
	sub_82249350(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// lwz r11,112(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r8,196(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r9,192(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 192);
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r4,16(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 16);
	// add r5,r8,r9
	ctx.r5.u64 = ctx.r8.u64 + ctx.r9.u64;
	// bl 0x8225ef80
	ctx.lr = 0x8260D328;
	sub_8225EF80(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// addi r30,r30,64
	ctx.r30.s64 = ctx.r30.s64 + 64;
	// cmpw cr6,r31,r11
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8260d2a0
	if (ctx.cr6.lt) goto loc_8260D2A0;
loc_8260D33C:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r27,r11
	ctx.cr6.Compare<i32>(ctx.r27.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8260d284
	if (ctx.cr6.lt) goto loc_8260D284;
loc_8260D350:
	// lvx128 v126,r0,r14
	ea = (ctx.r14.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// cmpwi cr6,r17,0
	ctx.cr6.Compare<i32>(ctx.r17.s32, 0, ctx.xer);
	// bne cr6,0x8260d36c
	if (!ctx.cr6.eq) goto loc_8260D36C;
	// lwz r11,132(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// lvlx v0,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v13,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// vmulfp128 v126,v126,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v126.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v126.f32), simde_mm_load_ps(ctx.v13.f32)));
loc_8260D36C:
	// lwz r28,548(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 548);
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8260d4c0
	if (ctx.cr6.eq) goto loc_8260D4C0;
loc_8260D378:
	// lhz r11,32(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 32);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8260d4b4
	if (ctx.cr6.eq) goto loc_8260D4B4;
	// addi r4,r1,2256
	ctx.r4.s64 = ctx.r1.s64 + 2256;
	// addi r3,r19,32
	ctx.r3.s64 = ctx.r19.s64 + 32;
	// bl 0x826131a0
	ctx.lr = 0x8260D394;
	sub_826131A0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,8(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8225f0a0
	ctx.lr = 0x8260D3A8;
	sub_8225F0A0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,12(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// clrlwi r30,r11,30
	ctx.r30.u64 = ctx.r11.u32 & 0x3;
	// rlwinm r27,r11,0,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// bl 0x8225f0a0
	ctx.lr = 0x8260D3C4;
	sub_8225F0A0(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r4,16(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// clrlwi r29,r10,30
	ctx.r29.u64 = ctx.r10.u32 & 0x3;
	// rlwinm r21,r10,0,0,29
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// bl 0x8225f0a0
	ctx.lr = 0x8260D3E0;
	sub_8225F0A0(ctx, base);
	// addi r9,r30,2
	ctx.r9.s64 = ctx.r30.s64 + 2;
	// addi r7,r29,2
	ctx.r7.s64 = ctx.r29.s64 + 2;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r11,r3,30
	ctx.r11.u64 = ctx.r3.u32 & 0x3;
	// rlwinm r3,r3,0,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r6,r11,2
	ctx.r6.s64 = ctx.r11.s64 + 2;
	// lwzx r4,r8,r27
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r27.u32);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// rlwinm r11,r6,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r31,20
	ctx.r30.s64 = ctx.r31.s64 + 20;
	// subf r27,r31,r28
	ctx.r27.u64 = ctx.r28.u64 - ctx.r31.u64;
	// li r26,3
	ctx.r26.s64 = 3;
	// stw r4,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r4.u32);
	// lwzx r10,r5,r21
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r21.u32);
	// stw r10,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// lwzx r9,r11,r3
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// stvx128 v126,r31,r15
	ea = (ctx.r31.u32 + ctx.r15.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r9,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r9.u32);
	// stw r17,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r17.u32);
loc_8260D430:
	// lwzx r11,r27,r30
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// clrlwi r10,r11,30
	ctx.r10.u64 = ctx.r11.u32 & 0x3;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8225f0a0
	ctx.lr = 0x8260D450;
	sub_8225F0A0(ctx, base);
	// rlwinm r11,r3,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFC;
	// clrlwi r10,r3,30
	ctx.r10.u64 = ctx.r3.u32 & 0x3;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8260d484
	if (ctx.cr6.eq) goto loc_8260D484;
	// addi r9,r10,5
	ctx.r9.s64 = ctx.r10.s64 + 5;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r8,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r8.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// stwx r29,r7,r11
	REX_STORE_U32(ctx.r7.u32 + ctx.r11.u32, ctx.r29.u32);
	// bl 0x8225f8c0
	ctx.lr = 0x8260D480;
	sub_8225F8C0(ctx, base);
	// b 0x8260d4a4
	goto loc_8260D4A4;
loc_8260D484:
	// bl 0x82249350
	ctx.lr = 0x8260D488;
	sub_82249350(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// add r5,r27,r29
	ctx.r5.u64 = ctx.r27.u64 + ctx.r29.u64;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x8225ef80
	ctx.lr = 0x8260D4A0;
	sub_8225EF80(ctx, base);
	// stw r20,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r20.u32);
loc_8260D4A4:
	// addic. r26,r26,-1
	ctx.xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bne 0x8260d430
	if (!ctx.cr0.eq) goto loc_8260D430;
loc_8260D4B4:
	// lwz r28,0(r28)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x8260d378
	if (!ctx.cr6.eq) goto loc_8260D378;
loc_8260D4C0:
	// bl 0x82249350
	ctx.lr = 0x8260D4C4;
	sub_82249350(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x8225f2d8
	ctx.lr = 0x8260D4D4;
	sub_8225F2D8(ctx, base);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x8249efe8
	ctx.lr = 0x8260D4DC;
	sub_8249EFE8(ctx, base);
	// bl 0x82249350
	ctx.lr = 0x8260D4E0;
	sub_82249350(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,16(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// bl 0x8225f2d8
	ctx.lr = 0x8260D4F0;
	sub_8225F2D8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8249efe8
	ctx.lr = 0x8260D4F8;
	sub_8249EFE8(ctx, base);
	// stw r16,496(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 496, ctx.r16.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82617e58
	ctx.lr = 0x8260D508;
	sub_82617E58(ctx, base);
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x82612ba0
	ctx.lr = 0x8260D510;
	sub_82612BA0(ctx, base);
	// bl 0x82249350
	ctx.lr = 0x8260D514;
	sub_82249350(ctx, base);
	// lwz r11,568(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 568);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r9,r11,0,0,0
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r20,564(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 564, ctx.r20.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8260d544
	if (!ctx.cr6.eq) goto loc_8260D544;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,560(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 560);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8260D544;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8260D544:
	// stw r20,560(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 560, ctx.r20.u32);
	// addi r3,r1,504
	ctx.r3.s64 = ctx.r1.s64 + 504;
	// stw r18,568(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 568, ctx.r18.u32);
	// bl 0x82613e30
	ctx.lr = 0x8260D554;
	sub_82613E30(ctx, base);
	// stw r25,496(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 496, ctx.r25.u32);
	// bl 0x82249350
	ctx.lr = 0x8260D55C;
	sub_82249350(ctx, base);
	// lwz r21,180(r1)
	ctx.r21.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r27,84(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_8260D564:
	// addi r17,r17,1
	ctx.r17.s64 = ctx.r17.s64 + 1;
	// cmpwi cr6,r17,2
	ctx.cr6.Compare<i32>(ctx.r17.s32, 2, ctx.xer);
	// blt cr6,0x8260c5dc
	if (ctx.cr6.lt) goto loc_8260C5DC;
	// b 0x8260d6f4
	goto loc_8260D6F4;
loc_8260D574:
	// lwz r11,2580(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2580);
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// b 0x8260d7d4
	goto loc_8260D7D4;
loc_8260D588:
	// lwz r11,2580(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2580);
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bl 0x82249350
	ctx.lr = 0x8260D598;
	sub_82249350(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,16(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// bl 0x8225f2d8
	ctx.lr = 0x8260D5A8;
	sub_8225F2D8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8249efe8
	ctx.lr = 0x8260D5B0;
	sub_8249EFE8(ctx, base);
	// stw r16,496(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 496, ctx.r16.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82617e58
	ctx.lr = 0x8260D5C0;
	sub_82617E58(ctx, base);
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x82612ba0
	ctx.lr = 0x8260D5C8;
	sub_82612BA0(ctx, base);
	// bl 0x82249350
	ctx.lr = 0x8260D5CC;
	sub_82249350(ctx, base);
	// lwz r11,568(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 568);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r8,r11,0,0,0
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r20,564(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 564, ctx.r20.u32);
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x8260d5fc
	if (!ctx.cr6.eq) goto loc_8260D5FC;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,560(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 560);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8260D5FC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8260D5FC:
	// stw r24,504(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 504, ctx.r24.u32);
	// addi r3,r1,536
	ctx.r3.s64 = ctx.r1.s64 + 536;
	// stw r20,560(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 560, ctx.r20.u32);
	// stw r18,568(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 568, ctx.r18.u32);
	// bl 0x82612778
	ctx.lr = 0x8260D610;
	sub_82612778(ctx, base);
	// addi r3,r1,536
	ctx.r3.s64 = ctx.r1.s64 + 536;
	// bl 0x82612c50
	ctx.lr = 0x8260D618;
	sub_82612C50(ctx, base);
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82612700
	ctx.lr = 0x8260D620;
	sub_82612700(ctx, base);
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82612af0
	ctx.lr = 0x8260D628;
	sub_82612AF0(ctx, base);
	// stw r25,504(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 504, ctx.r25.u32);
	// stw r25,496(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 496, ctx.r25.u32);
	// b 0x8260d6ec
	goto loc_8260D6EC;
loc_8260D634:
	// lwz r11,2580(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2580);
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bl 0x82249350
	ctx.lr = 0x8260D644;
	sub_82249350(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,16(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// bl 0x8225f2d8
	ctx.lr = 0x8260D654;
	sub_8225F2D8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8249efe8
	ctx.lr = 0x8260D65C;
	sub_8249EFE8(ctx, base);
	// stw r16,496(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 496, ctx.r16.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82617e58
	ctx.lr = 0x8260D66C;
	sub_82617E58(ctx, base);
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x82612ba0
	ctx.lr = 0x8260D674;
	sub_82612BA0(ctx, base);
	// bl 0x82249350
	ctx.lr = 0x8260D678;
	sub_82249350(ctx, base);
	// lwz r11,568(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 568);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r8,r11,0,0,0
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r20,564(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 564, ctx.r20.u32);
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x8260d6a8
	if (!ctx.cr6.eq) goto loc_8260D6A8;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,560(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 560);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8260D6A8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8260D6A8:
	// stw r24,504(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 504, ctx.r24.u32);
	// addi r3,r1,536
	ctx.r3.s64 = ctx.r1.s64 + 536;
	// stw r20,560(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 560, ctx.r20.u32);
	// stw r18,568(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 568, ctx.r18.u32);
	// bl 0x82612778
	ctx.lr = 0x8260D6BC;
	sub_82612778(ctx, base);
	// addi r3,r1,536
	ctx.r3.s64 = ctx.r1.s64 + 536;
	// bl 0x82612c50
	ctx.lr = 0x8260D6C4;
	sub_82612C50(ctx, base);
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82612700
	ctx.lr = 0x8260D6CC;
	sub_82612700(ctx, base);
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82612af0
	ctx.lr = 0x8260D6D4;
	sub_82612AF0(ctx, base);
	// stw r25,504(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 504, ctx.r25.u32);
	// stw r25,496(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 496, ctx.r25.u32);
	// b 0x8260d6ec
	goto loc_8260D6EC;
loc_8260D6E0:
	// lwz r11,2580(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2580);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_8260D6EC:
	// bl 0x82249350
	ctx.lr = 0x8260D6F0;
	sub_82249350(ctx, base);
	// lwz r27,84(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_8260D6F4:
	// lwz r28,2580(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 2580);
loc_8260D6F8:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8260d7d4
	if (!ctx.cr6.eq) goto loc_8260D7D4;
	// lwz r7,44(r19)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r19.u32 + 44);
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8260d78c
	if (ctx.cr6.eq) goto loc_8260D78C;
loc_8260D710:
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
loc_8260D714:
	// addi r11,r8,5
	ctx.r11.s64 = ctx.r8.s64 + 5;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r10,r7
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// rlwinm r9,r6,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFC;
	// clrlwi r11,r6,30
	ctx.r11.u64 = ctx.r6.u32 & 0x3;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8260d774
	if (ctx.cr6.eq) goto loc_8260D774;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// li r10,2
	ctx.r10.s64 = 2;
	// beq cr6,0x8260d740
	if (ctx.cr6.eq) goto loc_8260D740;
	// addi r10,r8,-1
	ctx.r10.s64 = ctx.r8.s64 + -1;
loc_8260D740:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8260d750
	if (!ctx.cr6.eq) goto loc_8260D750;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8260d754
	goto loc_8260D754;
loc_8260D750:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
loc_8260D754:
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r6,r9
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// lwzx r3,r5,r7
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// cmplw cr6,r3,r4
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8260d7a4
	if (ctx.cr6.eq) goto loc_8260D7A4;
loc_8260D774:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpwi cr6,r8,3
	ctx.cr6.Compare<i32>(ctx.r8.s32, 3, ctx.xer);
	// blt cr6,0x8260d714
	if (ctx.cr6.lt) goto loc_8260D714;
	// lwz r7,0(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x8260d710
	if (!ctx.cr6.eq) goto loc_8260D710;
loc_8260D78C:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_8260D790:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8260d7ac
	if (ctx.cr6.eq) goto loc_8260D7AC;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x8260d7d0
	goto loc_8260D7D0;
loc_8260D7A4:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8260d790
	goto loc_8260D790;
loc_8260D7AC:
	// lwz r11,164(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8260d7d4
	if (ctx.cr6.eq) goto loc_8260D7D4;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x825ffa70
	ctx.lr = 0x8260D7C0;
	sub_825FFA70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8260d7d4
	if (!ctx.cr6.eq) goto loc_8260D7D4;
	// li r11,9
	ctx.r11.s64 = 9;
loc_8260D7D0:
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_8260D7D4:
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// ble cr6,0x8260d830
	if (!ctx.cr6.gt) goto loc_8260D830;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
loc_8260D7E4:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwzx r31,r30,r11
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8260d820
	if (ctx.cr6.eq) goto loc_8260D820;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x826122f8
	ctx.lr = 0x8260D7FC;
	sub_826122F8(ctx, base);
	// bl 0x82249350
	ctx.lr = 0x8260D800;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8260D81C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r27,84(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_8260D820:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r27
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r27.s32, ctx.xer);
	// blt cr6,0x8260d7e4
	if (ctx.cr6.lt) goto loc_8260D7E4;
loc_8260D830:
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x826024b0
	ctx.lr = 0x8260D83C;
	sub_826024B0(ctx, base);
	// bl 0x82249350
	ctx.lr = 0x8260D840;
	sub_82249350(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8260d870
	if (!ctx.cr6.eq) goto loc_8260D870;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8260D870;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8260D870:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,2560
	ctx.r1.s64 = ctx.r1.s64 + 2560;
	// li r0,-224
	ctx.r0.s64 = -224;
	// lvx128 v125,r1,r0
	ea = (ctx.r1.u32 + ctx.r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r0,-208
	ctx.r0.s64 = -208;
	// lvx128 v126,r1,r0
	ea = (ctx.r1.u32 + ctx.r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r0,-192
	ctx.r0.s64 = -192;
	// lvx128 v127,r1,r0
	ea = (ctx.r1.u32 + ctx.r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfd f29,-176(r1)
	ctx.f29.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -176);
	// lfd f30,-168(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82685EE0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf64
	ctx.lr = 0x82685EE8;
	__savegprlr_27(ctx, base);
	// stwu r1,-1664(r1)
	ea = -1664 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,21928(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 21928);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mulli r11,r11,2336
	ctx.r11.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(2336));
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r30,r11,15952
	ctx.r30.s64 = ctx.r11.s64 + 15952;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8264e068
	ctx.lr = 0x82685F08;
	sub_8264E068(ctx, base);
	// lis r10,-32136
	ctx.r10.s64 = -2106064896;
	// addi r28,r31,22640
	ctx.r28.s64 = ctx.r31.s64 + 22640;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,21128(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 21128);
	// bl 0x826862d0
	ctx.lr = 0x82685F1C;
	sub_826862D0(ctx, base);
	// addi r29,r30,1408
	ctx.r29.s64 = ctx.r30.s64 + 1408;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8265e0c8
	ctx.lr = 0x82685F30;
	sub_8265E0C8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82686068
	if (!ctx.cr6.eq) goto loc_82686068;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8267f940
	ctx.lr = 0x82685F48;
	sub_8267F940(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82686068
	if (!ctx.cr6.eq) goto loc_82686068;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82697838
	ctx.lr = 0x82685F60;
	sub_82697838(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82686068
	if (!ctx.cr6.eq) goto loc_82686068;
	// lhz r11,52(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 52);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r8,r11,31,1,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// bl 0x82662900
	ctx.lr = 0x82685F88;
	sub_82662900(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82686068
	if (!ctx.cr6.eq) goto loc_82686068;
	// lwz r11,3916(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3916);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82686018
	if (ctx.cr6.eq) goto loc_82686018;
	// lhz r11,52(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 52);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r7,r11,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255f0a0
	ctx.lr = 0x82685FB8;
	sub_8255F0A0(ctx, base);
	// lwz r10,208(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 208);
	// lwz r9,204(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 204);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// srawi r10,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// lwz r7,3752(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 3752);
	// srawi r9,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// lwz r6,3748(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 3748);
	// lwz r11,224(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 224);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r5,220(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 220);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r27,1368(r30)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r30.u32 + 1368);
	// lwz r29,3744(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 3744);
	// mullw r10,r10,r27
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r27.s32);
	// lhz r30,52(r30)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r30.u32 + 52);
	// mullw r9,r9,r27
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r27.s32);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 + ctx.r10.u64;
	// add r10,r9,r29
	ctx.r10.u64 = ctx.r9.u64 + ctx.r29.u64;
	// rlwinm r9,r30,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 31) & 0x7FFFFFFF;
	// add r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 + ctx.r11.u64;
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// add r5,r10,r5
	ctx.r5.u64 = ctx.r10.u64 + ctx.r5.u64;
	// bl 0x8255de08
	ctx.lr = 0x82686018;
	sub_8255DE08(ctx, base);
loc_82686018:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82686618
	ctx.lr = 0x82686024;
	sub_82686618(ctx, base);
	// lwz r11,3916(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3916);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8268604c
	if (!ctx.cr6.eq) goto loc_8268604C;
	// lwz r11,14856(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 14856);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8268604c
	if (!ctx.cr6.eq) goto loc_8268604C;
	// lwz r11,15228(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15228);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x82686050
	if (ctx.cr6.eq) goto loc_82686050;
loc_8268604C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82686050:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,15592(r31)
	REX_STORE_U32(ctx.r31.u32 + 15592, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,15596(r31)
	REX_STORE_U32(ctx.r31.u32 + 15596, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r9,15568(r31)
	REX_STORE_U32(ctx.r31.u32 + 15568, ctx.r9.u32);
loc_82686068:
	// addi r1,r1,1664
	ctx.r1.s64 = ctx.r1.s64 + 1664;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
}

