#include "cosmic_recomp_funcs.89.h"

DEFINE_REX_FUNC(sub_820E2CF8) {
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
	// lis r3,2385
	ctx.r3.s64 = 156303360;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// ori r3,r3,37349
	ctx.r3.u64 = ctx.r3.u64 | 37349;
	// bl 0x82237b00
	ctx.lr = 0x820E2D18;
	sub_82237B00(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x820e2d54
	if (ctx.cr6.eq) goto loc_820E2D54;
	// lhz r11,80(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 80);
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// rlwinm r9,r11,0,23,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x180;
	// beq cr6,0x820e2d54
	if (ctx.cr6.eq) goto loc_820E2D54;
	// lis r10,-32144
	ctx.r10.s64 = -2106589184;
	// rlwinm r11,r31,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r10,-30952
	ctx.r10.s64 = ctx.r10.s64 + -30952;
	// li r8,1
	ctx.r8.s64 = 1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// sth r8,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// sth r7,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// stw r9,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
loc_820E2D54:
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

DEFINE_REX_FUNC(sub_820E7148) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x820E7150;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// li r3,15840
	ctx.r3.s64 = 15840;
	// bl 0x82164080
	ctx.lr = 0x820E7164;
	sub_82164080(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r3,1036(r31)
	REX_STORE_U32(ctx.r31.u32 + 1036, ctx.r3.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stb r30,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
loc_820E7174:
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x820e718c
	if (ctx.cr6.eq) goto loc_820E718C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// bl 0x820e3948
	ctx.lr = 0x820E7188;
	sub_820E3948(ctx, base);
	// b 0x820e7190
	goto loc_820E7190;
loc_820E718C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_820E7190:
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// addi r29,r29,528
	ctx.r29.s64 = ctx.r29.s64 + 528;
	// addi r11,r11,260
	ctx.r11.s64 = ctx.r11.s64 + 260;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r10,r31
	REX_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r3.u32);
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// stb r9,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
	// cmplwi cr6,r7,30
	ctx.cr6.Compare<u32>(ctx.r7.u32, 30, ctx.xer);
	// blt cr6,0x820e7174
	if (ctx.cr6.lt) goto loc_820E7174;
	// stb r30,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r30.u8);
	// li r4,300
	ctx.r4.s64 = 300;
	// stb r30,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r30.u8);
	// li r3,251
	ctx.r3.s64 = 251;
	// stb r30,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r30.u8);
	// stb r30,4(r31)
	REX_STORE_U8(ctx.r31.u32 + 4, ctx.r30.u8);
	// stb r30,5(r31)
	REX_STORE_U8(ctx.r31.u32 + 5, ctx.r30.u8);
	// stw r30,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stb r30,6(r31)
	REX_STORE_U8(ctx.r31.u32 + 6, ctx.r30.u8);
	// stb r30,7(r31)
	REX_STORE_U8(ctx.r31.u32 + 7, ctx.r30.u8);
	// bl 0x821e5db0
	ctx.lr = 0x820E71E8;
	sub_821E5DB0(ctx, base);
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// stw r3,-23228(r11)
	REX_STORE_U32(ctx.r11.u32 + -23228, ctx.r3.u32);
	// bl 0x821e5da0
	ctx.lr = 0x820E71F4;
	sub_821E5DA0(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r7,4
	ctx.r7.s64 = 4;
	// stb r30,6499(r31)
	REX_STORE_U8(ctx.r31.u32 + 6499, ctx.r30.u8);
	// li r6,8
	ctx.r6.s64 = 8;
	// stb r11,6484(r31)
	REX_STORE_U8(ctx.r31.u32 + 6484, ctx.r11.u8);
	// stb r7,6485(r31)
	REX_STORE_U8(ctx.r31.u32 + 6485, ctx.r7.u8);
	// li r8,6
	ctx.r8.s64 = 6;
	// stb r7,6489(r31)
	REX_STORE_U8(ctx.r31.u32 + 6489, ctx.r7.u8);
	// li r9,2
	ctx.r9.s64 = 2;
	// stb r6,6488(r31)
	REX_STORE_U8(ctx.r31.u32 + 6488, ctx.r6.u8);
	// li r10,10
	ctx.r10.s64 = 10;
	// stb r11,6492(r31)
	REX_STORE_U8(ctx.r31.u32 + 6492, ctx.r11.u8);
	// li r5,16
	ctx.r5.s64 = 16;
	// stb r11,6493(r31)
	REX_STORE_U8(ctx.r31.u32 + 6493, ctx.r11.u8);
	// li r4,20
	ctx.r4.s64 = 20;
	// li r7,14
	ctx.r7.s64 = 14;
	// stb r8,6486(r31)
	REX_STORE_U8(ctx.r31.u32 + 6486, ctx.r8.u8);
	// li r6,5
	ctx.r6.s64 = 5;
	// stb r9,6487(r31)
	REX_STORE_U8(ctx.r31.u32 + 6487, ctx.r9.u8);
	// li r11,15
	ctx.r11.s64 = 15;
	// stb r5,6494(r31)
	REX_STORE_U8(ctx.r31.u32 + 6494, ctx.r5.u8);
	// stb r4,6495(r31)
	REX_STORE_U8(ctx.r31.u32 + 6495, ctx.r4.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r8,6496(r31)
	REX_STORE_U8(ctx.r31.u32 + 6496, ctx.r8.u8);
	// stb r10,6497(r31)
	REX_STORE_U8(ctx.r31.u32 + 6497, ctx.r10.u8);
	// stb r7,6498(r31)
	REX_STORE_U8(ctx.r31.u32 + 6498, ctx.r7.u8);
	// stb r9,6500(r31)
	REX_STORE_U8(ctx.r31.u32 + 6500, ctx.r9.u8);
	// stb r6,6501(r31)
	REX_STORE_U8(ctx.r31.u32 + 6501, ctx.r6.u8);
	// stb r10,6502(r31)
	REX_STORE_U8(ctx.r31.u32 + 6502, ctx.r10.u8);
	// stb r11,6503(r31)
	REX_STORE_U8(ctx.r31.u32 + 6503, ctx.r11.u8);
	// stw r30,6504(r31)
	REX_STORE_U32(ctx.r31.u32 + 6504, ctx.r30.u32);
	// bl 0x820e5d40
	ctx.lr = 0x820E7274;
	sub_820E5D40(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_820F1D50) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,224(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 224);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x820f1ea0
	if (ctx.cr6.eq) goto loc_820F1EA0;
	// lbz r11,13(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x820f1ea0
	if (!ctx.cr6.eq) goto loc_820F1EA0;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x820f1ea0
	if (ctx.cr6.eq) goto loc_820F1EA0;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x820f1ea0
	if (ctx.cr6.eq) goto loc_820F1EA0;
	// bl 0x820ed190
	ctx.lr = 0x820F1DA0;
	sub_820ED190(ctx, base);
	// lfs f10,0(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f0,168(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 168);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// fadds f0,f0,f10
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f10.f64));
	// stfs f0,96(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f13,172(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 172);
	ctx.f13.f64 = f64(temp.f32);
	// addi r31,r30,228
	ctx.r31.s64 = ctx.r30.s64 + 228;
	// lfs f9,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f9.f64 = f64(temp.f32);
	// fadds f13,f13,f9
	ctx.f13.f64 = f64(f32(ctx.f13.f64 + ctx.f9.f64));
	// stfs f13,100(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f12,176(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 176);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f8,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f8.f64 = f64(temp.f32);
	// fadds f12,f12,f8
	ctx.f12.f64 = f64(f32(ctx.f12.f64 + ctx.f8.f64));
	// stfs f12,104(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// lfs f11,232(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 232);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f5,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f5.f64 = f64(temp.f32);
	// lfs f3,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f3.f64 = f64(temp.f32);
	// lfs f6,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f6.f64 = f64(temp.f32);
	// fsubs f10,f13,f6
	ctx.f10.f64 = f64(f32(ctx.f13.f64 - ctx.f6.f64));
	// fsubs f11,f11,f6
	ctx.f11.f64 = f64(f32(ctx.f11.f64 - ctx.f6.f64));
	// lfs f7,236(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 236);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f9,228(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 228);
	ctx.f9.f64 = f64(temp.f32);
	// fsubs f8,f12,f5
	ctx.f8.f64 = f64(f32(ctx.f12.f64 - ctx.f5.f64));
	// fmr f4,f5
	ctx.f4.f64 = ctx.f5.f64;
	// fsubs f7,f7,f5
	ctx.f7.f64 = f64(f32(ctx.f7.f64 - ctx.f5.f64));
	// fsubs f5,f0,f3
	ctx.f5.f64 = f64(f32(ctx.f0.f64 - ctx.f3.f64));
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// fmr f1,f6
	ctx.f1.f64 = ctx.f6.f64;
	// fsubs f4,f9,f3
	ctx.f4.f64 = f64(f32(ctx.f9.f64 - ctx.f3.f64));
	// fmuls f3,f10,f10
	ctx.f3.f64 = f64(f32(ctx.f10.f64 * ctx.f10.f64));
	// fmuls f6,f11,f11
	ctx.f6.f64 = f64(f32(ctx.f11.f64 * ctx.f11.f64));
	// fmadds f1,f8,f8,f3
	ctx.f1.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f3.f64)));
	// fmadds f2,f7,f7,f6
	ctx.f2.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f7.f64, ctx.f6.f64)));
	// fmadds f13,f5,f5,f1
	ctx.f13.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f5.f64, ctx.f1.f64)));
	// fmadds f0,f4,f4,f2
	ctx.f0.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f4.f64, ctx.f2.f64)));
	// fsqrts f11,f13
	ctx.f11.f64 = f64(f32(sqrt(ctx.f13.f64)));
	// fsqrts f12,f0
	ctx.f12.f64 = f64(f32(sqrt(ctx.f0.f64)));
	// fcmpu cr6,f11,f12
	ctx.cr6.Compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x820f1ea0
	if (!ctx.cr6.lt) goto loc_820F1EA0;
	// lwz r11,140(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 140);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x820f4910
	ctx.lr = 0x820F1E60;
	sub_820F4910(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x820f1ea0
	if (ctx.cr6.eq) goto loc_820F1EA0;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,96(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,100(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = f64(temp.f32);
	// fmr f11,f0
	ctx.f11.f64 = ctx.f0.f64;
	// lfs f12,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = f64(temp.f32);
	// stw r11,140(r30)
	REX_STORE_U32(ctx.r30.u32 + 140, ctx.r11.u32);
	// stfs f0,0(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f13,4(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f12,8(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// stfs f0,192(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 192, temp.u32);
	// lfs f10,4(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f10.f64 = f64(temp.f32);
	// stfs f10,196(r30)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r30.u32 + 196, temp.u32);
	// lfs f9,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f9,200(r30)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r30.u32 + 200, temp.u32);
loc_820F1EA0:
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

DEFINE_REX_FUNC(sub_820FC848) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x820FC850;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r28,8(r10)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x820FC878;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r8,-32149
	ctx.r8.s64 = -2106916864;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r6,r8,7840
	ctx.r6.s64 = ctx.r8.s64 + 7840;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// bl 0x821a4240
	ctx.lr = 0x820FC89C;
	sub_821A4240(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_820FEB38) {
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
	// bl 0x820fe650
	ctx.lr = 0x820FEB58;
	sub_820FE650(ctx, base);
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x820feb70
	if (ctx.cr6.eq) goto loc_820FEB70;
	// bl 0x82163cc8
	ctx.lr = 0x820FEB6C;
	sub_82163CC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_820FEB70:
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

DEFINE_REX_FUNC(sub_82100208) {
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
	// lwz r3,44(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r10,r11,11800
	ctx.r10.s64 = ctx.r11.s64 + 11800;
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// beq cr6,0x82100250
	if (ctx.cr6.eq) goto loc_82100250;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82100248;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r9.u32);
loc_82100250:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// addi r9,r10,9888
	ctx.r9.s64 = ctx.r10.s64 + 9888;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// beq cr6,0x82100270
	if (ctx.cr6.eq) goto loc_82100270;
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// stw r10,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
loc_82100270:
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82100284
	if (ctx.cr6.eq) goto loc_82100284;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// stw r10,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
loc_82100284:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82237a88
	ctx.lr = 0x8210028C;
	sub_82237A88(ctx, base);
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

DEFINE_REX_FUNC(sub_821047D0) {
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
	// bl 0x821e9d08
	ctx.lr = 0x821047E8;
	sub_821E9D08(ctx, base);
	// lis r3,15132
	ctx.r3.s64 = 991690752;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// ori r3,r3,60933
	ctx.r3.u64 = ctx.r3.u64 | 60933;
	// bl 0x821e9e88
	ctx.lr = 0x821047F8;
	sub_821E9E88(ctx, base);
	// lis r11,-32149
	ctx.r11.s64 = -2106916864;
	// lis r3,15132
	ctx.r3.s64 = 991690752;
	// li r6,5
	ctx.r6.s64 = 5;
	// addi r5,r11,12488
	ctx.r5.s64 = ctx.r11.s64 + 12488;
	// li r4,20
	ctx.r4.s64 = 20;
	// ori r3,r3,60933
	ctx.r3.u64 = ctx.r3.u64 | 60933;
	// bl 0x821af8b8
	ctx.lr = 0x82104814;
	sub_821AF8B8(ctx, base);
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

DEFINE_REX_FUNC(sub_82106970) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf5c
	ctx.lr = 0x82106978;
	__savegprlr_25(ctx, base);
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x8245d2f8
	ctx.lr = 0x82106980;
	__savefpr_24(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,120(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// li r25,0
	ctx.r25.s64 = 0;
	// lwz r10,116(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,60(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// lfs f0,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = f64(temp.f32);
	// fsubs f28,f0,f11
	ctx.f28.f64 = f64(f32(ctx.f0.f64 - ctx.f11.f64));
	// lfs f9,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f9.f64 = f64(temp.f32);
	// fsubs f27,f13,f10
	ctx.f27.f64 = f64(f32(ctx.f13.f64 - ctx.f10.f64));
	// fsubs f26,f12,f9
	ctx.f26.f64 = f64(f32(ctx.f12.f64 - ctx.f9.f64));
	// ble cr6,0x82106c80
	if (!ctx.cr6.gt) goto loc_82106C80;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-11855
	ctx.r8.s64 = -776929280;
	// lis r7,10381
	ctx.r7.s64 = 680329216;
	// lfs f24,7028(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 7028);
	ctx.f24.f64 = f64(temp.f32);
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lfs f25,2952(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f25.f64 = f64(temp.f32);
	// ori r27,r8,47385
	ctx.r27.u64 = ctx.r8.u64 | 47385;
	// lfs f31,7112(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 7112);
	ctx.f31.f64 = f64(temp.f32);
	// ori r28,r7,61643
	ctx.r28.u64 = ctx.r7.u64 | 61643;
loc_821069F4:
	// lwz r11,40(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82106a80
	if (ctx.cr6.eq) goto loc_82106A80;
	// bl 0x8245e290
	ctx.lr = 0x82106A04;
	sub_8245E290(ctx, base);
	// mulhw r11,r3,r27
	ctx.r11.s64 = (static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r27.s32)) >> 32;
	// fmuls f29,f27,f25
	ctx.fpscr.DisableFlushMode();
	ctx.f29.f64 = f64(f32(ctx.f27.f64 * ctx.f25.f64));
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// srawi r11,r11,13
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1FFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 13;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r9,r10,10001
	ctx.r9.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(10001));
	// subf r8,r9,r3
	ctx.r8.u64 = ctx.r3.u64 - ctx.r9.u64;
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f11,f12,f31
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f31.f64));
	// fmuls f30,f11,f28
	ctx.f30.f64 = f64(f32(ctx.f11.f64 * ctx.f28.f64));
	// bl 0x8245e290
	ctx.lr = 0x82106A44;
	sub_8245E290(ctx, base);
	// mulhw r11,r3,r27
	ctx.r11.s64 = (static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r27.s32)) >> 32;
	// add r6,r11,r3
	ctx.r6.u64 = ctx.r11.u64 + ctx.r3.u64;
	// srawi r11,r6,13
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1FFF) != 0);
	ctx.r11.s64 = ctx.r6.s32 >> 13;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r4,r5,10001
	ctx.r4.s64 = static_cast<i64>(ctx.r5.u64 * static_cast<u64>(10001));
	// subf r3,r4,r3
	ctx.r3.u64 = ctx.r3.u64 - ctx.r4.u64;
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// std r11,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f10,88(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f9,f10
	ctx.fpscr.DisableFlushMode();
	ctx.f9.f64 = f64(ctx.f10.s64);
	// frsp f8,f9
	ctx.f8.f64 = f64(f32(ctx.f9.f64));
	// fmuls f7,f8,f31
	ctx.f7.f64 = f64(f32(ctx.f8.f64 * ctx.f31.f64));
	// fmuls f0,f7,f26
	ctx.f0.f64 = f64(f32(ctx.f7.f64 * ctx.f26.f64));
	// b 0x82106b34
	goto loc_82106B34;
loc_82106A80:
	// bl 0x8245e290
	ctx.lr = 0x82106A84;
	sub_8245E290(ctx, base);
	// mulhw r11,r3,r27
	ctx.r11.s64 = (static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r27.s32)) >> 32;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// srawi r11,r11,13
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1FFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 13;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r9,r10,10001
	ctx.r9.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(10001));
	// subf r8,r9,r3
	ctx.r8.u64 = ctx.r3.u64 - ctx.r9.u64;
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r7.u64);
	// lfd f0,96(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f11,f12,f31
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f31.f64));
	// fmuls f30,f11,f28
	ctx.f30.f64 = f64(f32(ctx.f11.f64 * ctx.f28.f64));
	// bl 0x8245e290
	ctx.lr = 0x82106AC0;
	sub_8245E290(ctx, base);
	// mulhw r11,r3,r27
	ctx.r11.s64 = (static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r27.s32)) >> 32;
	// add r6,r11,r3
	ctx.r6.u64 = ctx.r11.u64 + ctx.r3.u64;
	// srawi r11,r6,13
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1FFF) != 0);
	ctx.r11.s64 = ctx.r6.s32 >> 13;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r4,r5,10001
	ctx.r4.s64 = static_cast<i64>(ctx.r5.u64 * static_cast<u64>(10001));
	// subf r3,r4,r3
	ctx.r3.u64 = ctx.r3.u64 - ctx.r4.u64;
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// std r11,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f10,104(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f9,f10
	ctx.fpscr.DisableFlushMode();
	ctx.f9.f64 = f64(ctx.f10.s64);
	// frsp f8,f9
	ctx.f8.f64 = f64(f32(ctx.f9.f64));
	// fmuls f7,f8,f31
	ctx.f7.f64 = f64(f32(ctx.f8.f64 * ctx.f31.f64));
	// fmuls f29,f7,f27
	ctx.f29.f64 = f64(f32(ctx.f7.f64 * ctx.f27.f64));
	// bl 0x8245e290
	ctx.lr = 0x82106AFC;
	sub_8245E290(ctx, base);
	// mulhw r11,r3,r27
	ctx.r11.s64 = (static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r27.s32)) >> 32;
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// srawi r11,r10,13
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1FFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 13;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r8,r9,10001
	ctx.r8.s64 = static_cast<i64>(ctx.r9.u64 * static_cast<u64>(10001));
	// subf r7,r8,r3
	ctx.r7.u64 = ctx.r3.u64 - ctx.r8.u64;
	// extsw r6,r7
	ctx.r6.s64 = ctx.r7.s32;
	// std r6,112(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 112, ctx.r6.u64);
	// lfd f6,112(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f5,f6
	ctx.fpscr.DisableFlushMode();
	ctx.f5.f64 = f64(ctx.f6.s64);
	// frsp f4,f5
	ctx.f4.f64 = f64(f32(ctx.f5.f64));
	// fmuls f3,f4,f31
	ctx.f3.f64 = f64(f32(ctx.f4.f64 * ctx.f31.f64));
	// fmuls f0,f3,f26
	ctx.f0.f64 = f64(f32(ctx.f3.f64 * ctx.f26.f64));
loc_82106B34:
	// lwz r10,116(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,108(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lfs f13,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// fadds f12,f30,f13
	ctx.f12.f64 = f64(f32(ctx.f30.f64 + ctx.f13.f64));
	// stfs f12,0(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f11,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f11.f64 = f64(temp.f32);
	// fadds f10,f11,f29
	ctx.f10.f64 = f64(f32(ctx.f11.f64 + ctx.f29.f64));
	// stfs f10,4(r11)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f9,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f9.f64 = f64(temp.f32);
	// fadds f8,f9,f0
	ctx.f8.f64 = f64(f32(ctx.f9.f64 + ctx.f0.f64));
	// stfs f8,8(r11)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lwz r11,108(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// add r30,r29,r11
	ctx.r30.u64 = ctx.r29.u64 + ctx.r11.u64;
	// addi r11,r30,16
	ctx.r11.s64 = ctx.r30.s64 + 16;
	// bl 0x8245e290
	ctx.lr = 0x82106B74;
	sub_8245E290(ctx, base);
	// mulhw r9,r3,r28
	ctx.r9.s64 = (static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r28.s32)) >> 32;
	// lfs f7,84(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f7.f64 = f64(temp.f32);
	// srawi r11,r9,4
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 4;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r7,r8,101
	ctx.r7.s64 = static_cast<i64>(ctx.r8.u64 * static_cast<u64>(101));
	// subf r11,r7,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r7.u64;
	// addi r6,r11,-50
	ctx.r6.s64 = ctx.r11.s64 + -50;
	// extsw r5,r6
	ctx.r5.s64 = ctx.r6.s32;
	// std r5,120(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 120, ctx.r5.u64);
	// lfd f6,120(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 120);
	// fcfid f5,f6
	ctx.f5.f64 = f64(ctx.f6.s64);
	// frsp f4,f5
	ctx.f4.f64 = f64(f32(ctx.f5.f64));
	// fmuls f3,f4,f24
	ctx.f3.f64 = f64(f32(ctx.f4.f64 * ctx.f24.f64));
	// fmuls f2,f3,f7
	ctx.f2.f64 = f64(f32(ctx.f3.f64 * ctx.f7.f64));
	// stfs f2,16(r30)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r30.u32 + 16, temp.u32);
	// bl 0x8245e290
	ctx.lr = 0x82106BB8;
	sub_8245E290(ctx, base);
	// mulhw r4,r3,r28
	ctx.r4.s64 = (static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r28.s32)) >> 32;
	// lfs f1,88(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f1.f64 = f64(temp.f32);
	// srawi r11,r4,4
	ctx.xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 4;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r10,r11,101
	ctx.r10.s64 = static_cast<i64>(ctx.r11.u64 * static_cast<u64>(101));
	// subf r11,r10,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r10.u64;
	// addi r9,r11,-50
	ctx.r9.s64 = ctx.r11.s64 + -50;
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r8,128(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 128, ctx.r8.u64);
	// lfd f0,128(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f13,f0
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f11,f12,f24
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f24.f64));
	// fmuls f10,f11,f1
	ctx.f10.f64 = f64(f32(ctx.f11.f64 * ctx.f1.f64));
	// stfs f10,20(r30)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r30.u32 + 20, temp.u32);
	// bl 0x8245e290
	ctx.lr = 0x82106BFC;
	sub_8245E290(ctx, base);
	// mulhw r7,r3,r28
	ctx.r7.s64 = (static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r28.s32)) >> 32;
	// lfs f9,84(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f9.f64 = f64(temp.f32);
	// srawi r11,r7,4
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r7.s32 >> 4;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r5,r6,101
	ctx.r5.s64 = static_cast<i64>(ctx.r6.u64 * static_cast<u64>(101));
	// subf r11,r5,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r5.u64;
	// addi r4,r11,-50
	ctx.r4.s64 = ctx.r11.s64 + -50;
	// extsw r3,r4
	ctx.r3.s64 = ctx.r4.s32;
	// std r3,136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 136, ctx.r3.u64);
	// lfd f8,136(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 136);
	// fcfid f7,f8
	ctx.f7.f64 = f64(ctx.f8.s64);
	// frsp f6,f7
	ctx.f6.f64 = f64(f32(ctx.f7.f64));
	// fmuls f5,f6,f24
	ctx.f5.f64 = f64(f32(ctx.f6.f64 * ctx.f24.f64));
	// fmuls f4,f5,f9
	ctx.f4.f64 = f64(f32(ctx.f5.f64 * ctx.f9.f64));
	// stfs f4,24(r30)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r30.u32 + 24, temp.u32);
	// bl 0x8245e290
	ctx.lr = 0x82106C40;
	sub_8245E290(ctx, base);
	// lwz r10,124(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 124);
	// lwz r11,108(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// divwu r9,r3,r10
	ctx.r9.u64 = static_cast<u32>(ctx.r10.u32 ? ctx.r3.u32 / ctx.r10.u32 : 0);
	// add r6,r29,r11
	ctx.r6.u64 = ctx.r29.u64 + ctx.r11.u64;
	// mullw r8,r9,r10
	ctx.r8.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r10.s32);
	// subf r7,r8,r3
	ctx.r7.u64 = ctx.r3.u64 - ctx.r8.u64;
	// twllei r10,0
	if (ctx.r10.s32 == 0 || ctx.r10.u32 < 0u) ppc_trap(ctx, base, 0);
	// stw r7,28(r6)
	REX_STORE_U32(ctx.r6.u32 + 28, ctx.r7.u32);
	// lwz r11,108(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// add r5,r29,r11
	ctx.r5.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stw r25,12(r5)
	REX_STORE_U32(ctx.r5.u32 + 12, ctx.r25.u32);
	// addi r29,r29,32
	ctx.r29.s64 = ctx.r29.s64 + 32;
	// lwz r4,60(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmpw cr6,r26,r4
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x821069f4
	if (ctx.cr6.lt) goto loc_821069F4;
loc_82106C80:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x8245d344
	ctx.lr = 0x82106C8C;
	__restfpr_24(ctx, base);
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821227B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// lwz r11,-19000(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -19000);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821227d0
	if (ctx.cr6.eq) goto loc_821227D0;
	// lfs f1,76(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 76);
	ctx.f1.f64 = f64(temp.f32);
	// blr 
	return;
loc_821227D0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = f64(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82124B68) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x82124B70;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x8245d308
	ctx.lr = 0x82124B78;
	__savefpr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r3,-31632
	ctx.r3.s64 = -2073034752;
	// ori r3,r3,24025
	ctx.r3.u64 = ctx.r3.u64 | 24025;
	// bl 0x82237b00
	ctx.lr = 0x82124B88;
	sub_82237B00(ctx, base);
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// lwz r10,364(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 364);
	// lfs f0,68(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 68);
	ctx.f0.f64 = f64(temp.f32);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lfs f31,64(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 64);
	ctx.f31.f64 = f64(temp.f32);
	// lfs f30,72(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 72);
	ctx.f30.f64 = f64(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r3,64
	ctx.r30.s64 = ctx.r3.s64 + 64;
	// lwz r11,-31096(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -31096);
	// lfs f13,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f28,24(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f28.f64 = f64(temp.f32);
	// fadds f29,f13,f0
	ctx.f29.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x821adf60
	ctx.lr = 0x82124BC0;
	sub_821ADF60(ctx, base);
	// stw r3,364(r31)
	REX_STORE_U32(ctx.r31.u32 + 364, ctx.r3.u32);
	// lfs f12,24(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f12.f64 = f64(temp.f32);
	// fcmpu cr6,f28,f12
	ctx.cr6.Compare(ctx.f28.f64, ctx.f12.f64);
	// beq cr6,0x82124c30
	if (ctx.cr6.eq) goto loc_82124C30;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x8224a2b8
	ctx.lr = 0x82124BD8;
	sub_8224A2B8(ctx, base);
	// bl 0x82249350
	ctx.lr = 0x82124BDC;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r4,32
	ctx.r4.s64 = 32;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82124BF4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// sth r9,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r9.u16);
	// lwz r8,364(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// lfs f1,24(r8)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 24);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x822642e0
	ctx.lr = 0x82124C08;
	sub_822642E0(ctx, base);
	// lwz r7,320(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r5,12(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 12);
	// mtctr r5
	ctx.ctr.u64 = ctx.r5.u64;
	// bctrl 
	ctx.lr = 0x82124C28;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8224a9d8
	ctx.lr = 0x82124C30;
	sub_8224A9D8(ctx, base);
loc_82124C30:
	// lwz r10,364(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// lfs f13,0(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,48(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f0.f64 = f64(temp.f32);
	// fmr f5,f13
	ctx.f5.f64 = ctx.f13.f64;
	// lfs f12,52(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f12.f64 = f64(temp.f32);
	// addi r11,r31,80
	ctx.r11.s64 = ctx.r31.s64 + 80;
	// lfs f11,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,56(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f8.f64 = f64(temp.f32);
	// fneg f7,f9
	ctx.f7.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// lfs f6,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f6.f64 = f64(temp.f32);
	// stfs f13,80(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// fmadds f2,f0,f7,f13
	ctx.f2.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f7.f64, ctx.f13.f64)));
	// fmadds f13,f12,f7,f11
	ctx.f13.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f7.f64, ctx.f11.f64)));
	// fmadds f1,f10,f7,f8
	ctx.f1.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f7.f64, ctx.f8.f64)));
	// fadds f12,f6,f13
	ctx.f12.f64 = f64(f32(ctx.f6.f64 + ctx.f13.f64));
	// lfs f4,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f4.f64 = f64(temp.f32);
	// stfs f4,84(r31)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// fmr f0,f4
	ctx.f0.f64 = ctx.f4.f64;
	// lfs f3,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f3.f64 = f64(temp.f32);
	// stfs f3,88(r31)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// lwz r9,364(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// lfs f11,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f11.f64 = f64(temp.f32);
	// fadds f10,f11,f4
	ctx.f10.f64 = f64(f32(ctx.f11.f64 + ctx.f4.f64));
	// stfs f10,84(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// fsubs f3,f12,f10
	ctx.f3.f64 = f64(f32(ctx.f12.f64 - ctx.f10.f64));
	// lfs f9,88(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f9.f64 = f64(temp.f32);
	// fmr f8,f10
	ctx.f8.f64 = ctx.f10.f64;
	// lfs f7,80(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 80);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f6,f2,f7
	ctx.f6.f64 = f64(f32(ctx.f2.f64 - ctx.f7.f64));
	// fsubs f5,f1,f9
	ctx.f5.f64 = f64(f32(ctx.f1.f64 - ctx.f9.f64));
	// fmuls f4,f6,f6
	ctx.f4.f64 = f64(f32(ctx.f6.f64 * ctx.f6.f64));
	// fmadds f2,f5,f5,f4
	ctx.f2.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f5.f64, ctx.f4.f64)));
	// fsqrts f1,f2
	ctx.f1.f64 = f64(f32(sqrt(ctx.f2.f64)));
	// fdivs f1,f3,f1
	ctx.f1.f64 = f64(f32(ctx.f3.f64 / ctx.f1.f64));
	// bl 0x8245d530
	ctx.lr = 0x82124CC4;
	sub_8245D530(ctx, base);
	// frsp f0,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f1.f64));
	// stfs f0,276(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 276, temp.u32);
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r7,20(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 20);
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x82124CE4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stfs f31,292(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// stfs f29,296(r31)
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r31.u32 + 296, temp.u32);
	// stfs f30,300(r31)
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x8245d354
	ctx.lr = 0x82124CFC;
	__restfpr_28(ctx, base);
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821316E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf38
	ctx.lr = 0x821316E8;
	__savegprlr_16(ctx, base);
	// lfs f0,8(r4)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f0.f64 = f64(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,184(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 184);
	ctx.f13.f64 = f64(temp.f32);
	// lis r31,-261
	ctx.r31.s64 = -17104896;
	// fmuls f11,f13,f0
	ctx.f11.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// lfs f10,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,180(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 180);
	ctx.f9.f64 = f64(temp.f32);
	// lis r30,31335
	ctx.r30.s64 = 2053570560;
	// lfs f8,152(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 152);
	ctx.f8.f64 = f64(temp.f32);
	// lis r29,-21223
	ctx.r29.s64 = -1390870528;
	// fmuls f7,f8,f0
	ctx.f7.f64 = f64(f32(ctx.f8.f64 * ctx.f0.f64));
	// lfs f6,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f5,176(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 176);
	ctx.f5.f64 = f64(temp.f32);
	// lis r4,-19254
	ctx.r4.s64 = -1261830144;
	// lfs f4,148(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 148);
	ctx.f4.f64 = f64(temp.f32);
	// ori r19,r31,25334
	ctx.r19.u64 = ctx.r31.u64 | 25334;
	// ori r18,r30,59240
	ctx.r18.u64 = ctx.r30.u64 | 59240;
	// lfs f12,6172(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6172);
	ctx.f12.f64 = f64(temp.f32);
	// ori r16,r4,29972
	ctx.r16.u64 = ctx.r4.u64 | 29972;
	// lfs f3,144(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f3.f64 = f64(temp.f32);
	// ori r17,r29,15332
	ctx.r17.u64 = ctx.r29.u64 | 15332;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// fmadds f2,f9,f10,f11
	ctx.f2.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f10.f64, ctx.f11.f64)));
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// mr r30,r17
	ctx.r30.u64 = ctx.r17.u64;
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// fmadds f1,f4,f10,f7
	ctx.f1.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f10.f64, ctx.f7.f64)));
	// fmadds f13,f5,f6,f2
	ctx.f13.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f6.f64, ctx.f2.f64)));
	// fmadds f0,f6,f3,f1
	ctx.f0.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f3.f64, ctx.f1.f64)));
	// fcmpu cr6,f13,f12
	ctx.cr6.Compare(ctx.f13.f64, ctx.f12.f64);
	// ble cr6,0x8213176c
	if (!ctx.cr6.gt) goto loc_8213176C;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r30,r19
	ctx.r30.u64 = ctx.r19.u64;
loc_8213176C:
	// lis r29,-32256
	ctx.r29.s64 = -2113929216;
	// lfs f12,2652(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 2652);
	ctx.f12.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x82131784
	if (!ctx.cr6.gt) goto loc_82131784;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_82131784:
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fabs f11,f0
	ctx.f11.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f11
	ctx.cr6.Compare(ctx.f13.f64, ctx.f11.f64);
	// blt cr6,0x821317a0
	if (ctx.cr6.lt) goto loc_821317A0;
	// mr r20,r4
	ctx.r20.u64 = ctx.r4.u64;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// b 0x821317a8
	goto loc_821317A8;
loc_821317A0:
	// mr r20,r11
	ctx.r20.u64 = ctx.r11.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_821317A8:
	// lwz r23,24(r3)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// li r25,0
	ctx.r25.s64 = 0;
	// li r29,15
	ctx.r29.s64 = 15;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r22,756(r23)
	ctx.r22.u64 = REX_LOAD_U32(ctx.r23.u32 + 756);
	// cmpwi cr6,r22,0
	ctx.cr6.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// ble cr6,0x82131ac0
	if (!ctx.cr6.gt) goto loc_82131AC0;
	// lis r4,-21336
	ctx.r4.s64 = -1398276096;
	// li r24,0
	ctx.r24.s64 = 0;
	// ori r21,r4,41169
	ctx.r21.u64 = ctx.r4.u64 | 41169;
loc_821317D0:
	// add r27,r24,r23
	ctx.r27.u64 = ctx.r24.u64 + ctx.r23.u64;
	// lwz r4,760(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 760);
	// cmpw cr6,r4,r10
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x82131918
	if (!ctx.cr6.eq) goto loc_82131918;
	// add r4,r24,r23
	ctx.r4.u64 = ctx.r24.u64 + ctx.r23.u64;
	// lwz r28,768(r4)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r4.u32 + 768);
	// cmpw cr6,r28,r20
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r20.s32, ctx.xer);
	// bne cr6,0x82131814
	if (!ctx.cr6.eq) goto loc_82131814;
	// lwz r28,764(r27)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r27.u32 + 764);
	// cmpw cr6,r28,r5
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x821319a4
	if (ctx.cr6.eq) goto loc_821319A4;
	// cmpwi cr6,r29,5
	ctx.cr6.Compare<i32>(ctx.r29.s32, 5, ctx.xer);
	// ble cr6,0x82131918
	if (!ctx.cr6.gt) goto loc_82131918;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x82131918
	if (!ctx.cr6.eq) goto loc_82131918;
	// li r29,5
	ctx.r29.s64 = 5;
	// b 0x82131914
	goto loc_82131914;
loc_82131814:
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x82131854
	if (!ctx.cr6.eq) goto loc_82131854;
	// cmpwi cr6,r29,2
	ctx.cr6.Compare<i32>(ctx.r29.s32, 2, ctx.xer);
	// ble cr6,0x82131838
	if (!ctx.cr6.gt) goto loc_82131838;
	// lwz r4,764(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 764);
	// cmpw cr6,r4,r5
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r5.s32, ctx.xer);
	// bne cr6,0x82131838
	if (!ctx.cr6.eq) goto loc_82131838;
	// li r29,2
	ctx.r29.s64 = 2;
	// b 0x82131914
	goto loc_82131914;
loc_82131838:
	// cmpwi cr6,r29,6
	ctx.cr6.Compare<i32>(ctx.r29.s32, 6, ctx.xer);
	// ble cr6,0x82131918
	if (!ctx.cr6.gt) goto loc_82131918;
	// lwz r4,764(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 764);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x82131918
	if (!ctx.cr6.eq) goto loc_82131918;
	// li r29,6
	ctx.r29.s64 = 6;
	// b 0x82131914
	goto loc_82131914;
loc_82131854:
	// lfs f0,780(r27)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 780);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// bne cr6,0x82131898
	if (!ctx.cr6.eq) goto loc_82131898;
	// cmpwi cr6,r29,4
	ctx.cr6.Compare<i32>(ctx.r29.s32, 4, ctx.xer);
	// ble cr6,0x8213187c
	if (!ctx.cr6.gt) goto loc_8213187C;
	// lwz r4,764(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 764);
	// cmpw cr6,r4,r5
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r5.s32, ctx.xer);
	// bne cr6,0x8213187c
	if (!ctx.cr6.eq) goto loc_8213187C;
	// li r29,4
	ctx.r29.s64 = 4;
	// b 0x82131914
	goto loc_82131914;
loc_8213187C:
	// cmpwi cr6,r29,7
	ctx.cr6.Compare<i32>(ctx.r29.s32, 7, ctx.xer);
	// ble cr6,0x82131918
	if (!ctx.cr6.gt) goto loc_82131918;
	// lwz r4,764(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 764);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x82131918
	if (!ctx.cr6.eq) goto loc_82131918;
	// li r29,7
	ctx.r29.s64 = 7;
	// b 0x82131914
	goto loc_82131914;
loc_82131898:
	// cmpwi cr6,r29,3
	ctx.cr6.Compare<i32>(ctx.r29.s32, 3, ctx.xer);
	// ble cr6,0x821318bc
	if (!ctx.cr6.gt) goto loc_821318BC;
	// lwz r4,764(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 764);
	// cmpw cr6,r4,r5
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r5.s32, ctx.xer);
	// bne cr6,0x821318bc
	if (!ctx.cr6.eq) goto loc_821318BC;
	// cmplw cr6,r5,r21
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r21.u32, ctx.xer);
	// bne cr6,0x821318bc
	if (!ctx.cr6.eq) goto loc_821318BC;
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x82131914
	goto loc_82131914;
loc_821318BC:
	// cmpw cr6,r28,r31
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r31.s32, ctx.xer);
	// beq cr6,0x821318e0
	if (ctx.cr6.eq) goto loc_821318E0;
	// cmpwi cr6,r29,8
	ctx.cr6.Compare<i32>(ctx.r29.s32, 8, ctx.xer);
	// ble cr6,0x82131918
	if (!ctx.cr6.gt) goto loc_82131918;
	// lwz r4,764(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 764);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x82131918
	if (!ctx.cr6.eq) goto loc_82131918;
	// li r29,8
	ctx.r29.s64 = 8;
	// b 0x82131914
	goto loc_82131914;
loc_821318E0:
	// cmpwi cr6,r29,9
	ctx.cr6.Compare<i32>(ctx.r29.s32, 9, ctx.xer);
	// ble cr6,0x821318fc
	if (!ctx.cr6.gt) goto loc_821318FC;
	// lwz r4,764(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 764);
	// cmpw cr6,r4,r5
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r5.s32, ctx.xer);
	// bne cr6,0x821318fc
	if (!ctx.cr6.eq) goto loc_821318FC;
	// li r29,9
	ctx.r29.s64 = 9;
	// b 0x82131914
	goto loc_82131914;
loc_821318FC:
	// cmpwi cr6,r29,10
	ctx.cr6.Compare<i32>(ctx.r29.s32, 10, ctx.xer);
	// ble cr6,0x82131918
	if (!ctx.cr6.gt) goto loc_82131918;
	// lwz r4,764(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 764);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x82131918
	if (!ctx.cr6.eq) goto loc_82131918;
	// li r29,10
	ctx.r29.s64 = 10;
loc_82131914:
	// mr r25,r26
	ctx.r25.u64 = ctx.r26.u64;
loc_82131918:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r24,r24,24
	ctx.r24.s64 = ctx.r24.s64 + 24;
	// cmpw cr6,r26,r22
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r22.s32, ctx.xer);
	// blt cr6,0x821317d0
	if (ctx.cr6.lt) goto loc_821317D0;
	// cmpwi cr6,r29,15
	ctx.cr6.Compare<i32>(ctx.r29.s32, 15, ctx.xer);
	// bge cr6,0x82131ac0
	if (!ctx.cr6.lt) goto loc_82131AC0;
loc_82131930:
	// rlwinm r10,r25,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// add r10,r25,r10
	ctx.r10.u64 = ctx.r25.u64 + ctx.r10.u64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r4,r10,r23
	ctx.r4.u64 = ctx.r10.u64 + ctx.r23.u64;
	// lwz r4,764(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 764);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x82131964
	if (ctx.cr6.eq) goto loc_82131964;
	// cmpwi cr6,r29,2
	ctx.cr6.Compare<i32>(ctx.r29.s32, 2, ctx.xer);
	// beq cr6,0x82131960
	if (ctx.cr6.eq) goto loc_82131960;
	// cmpwi cr6,r29,5
	ctx.cr6.Compare<i32>(ctx.r29.s32, 5, ctx.xer);
	// bne cr6,0x82131964
	if (!ctx.cr6.eq) goto loc_82131964;
loc_82131960:
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
loc_82131964:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// cmpw cr6,r5,r19
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r19.s32, ctx.xer);
	// lfs f0,4232(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4232);
	ctx.f0.f64 = f64(temp.f32);
	// bgt cr6,0x821319ec
	if (ctx.cr6.gt) goto loc_821319EC;
	// beq cr6,0x821319cc
	if (ctx.cr6.eq) goto loc_821319CC;
	// cmpw cr6,r5,r17
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r17.s32, ctx.xer);
	// beq cr6,0x821319b0
	if (ctx.cr6.eq) goto loc_821319B0;
	// cmpw cr6,r5,r16
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r16.s32, ctx.xer);
	// bne cr6,0x82131a18
	if (!ctx.cr6.eq) goto loc_82131A18;
	// lfs f13,144(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,0(r9)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f12,148(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 148);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,4(r9)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// lfs f11,152(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 152);
	ctx.f11.f64 = f64(temp.f32);
	// stfs f11,8(r9)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// b 0x82131a18
	goto loc_82131A18;
loc_821319A4:
	// mr r25,r26
	ctx.r25.u64 = ctx.r26.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82131930
	goto loc_82131930;
loc_821319B0:
	// lfs f13,176(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 176);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,0(r9)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f12,180(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 180);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,4(r9)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// lfs f11,184(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 184);
	ctx.f11.f64 = f64(temp.f32);
	// stfs f11,8(r9)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// b 0x82131a18
	goto loc_82131A18;
loc_821319CC:
	// lfs f13,176(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 176);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f12,0(r9)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f11,180(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 180);
	ctx.f11.f64 = f64(temp.f32);
	// fmuls f10,f11,f0
	ctx.f10.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// stfs f10,4(r9)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// lfs f9,184(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 184);
	ctx.f9.f64 = f64(temp.f32);
	// b 0x82131a10
	goto loc_82131A10;
loc_821319EC:
	// cmpw cr6,r5,r18
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r18.s32, ctx.xer);
	// bne cr6,0x82131a18
	if (!ctx.cr6.eq) goto loc_82131A18;
	// lfs f13,144(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f12,0(r9)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f11,148(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 148);
	ctx.f11.f64 = f64(temp.f32);
	// fmuls f10,f11,f0
	ctx.f10.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// stfs f10,4(r9)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// lfs f9,152(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 152);
	ctx.f9.f64 = f64(temp.f32);
loc_82131A10:
	// fmuls f8,f9,f0
	ctx.f8.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// stfs f8,8(r9)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r9.u32 + 8, temp.u32);
loc_82131A18:
	// lwz r5,24(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// addi r11,r25,32
	ctx.r11.s64 = ctx.r25.s64 + 32;
	// lis r4,-21223
	ctx.r4.s64 = -1390870528;
	// add r31,r10,r5
	ctx.r31.u64 = ctx.r10.u64 + ctx.r5.u64;
	// rlwinm r5,r11,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// ori r4,r4,15332
	ctx.r4.u64 = ctx.r4.u64 | 15332;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lwz r5,772(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 772);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r5,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r5.u32);
	// lwz r6,24(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// add r6,r10,r6
	ctx.r6.u64 = ctx.r10.u64 + ctx.r6.u64;
	// lwz r5,776(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 776);
	// stw r5,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r5.u32);
	// lwz r7,24(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lfs f13,780(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 780);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,0(r8)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lwz r7,24(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwzx r6,r11,r7
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// cmplw cr6,r6,r4
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r4.u32, ctx.xer);
	// bne cr6,0x82131aa0
	if (!ctx.cr6.eq) goto loc_82131AA0;
	// lfs f10,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f10.f64 = f64(temp.f32);
	// fneg f8,f10
	ctx.f8.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// stfs f8,8(r9)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// lfs f13,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f11,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f11.f64 = f64(temp.f32);
	// fneg f12,f13
	ctx.f12.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f9,f11
	ctx.f9.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f12,4(r9)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// stfs f9,0(r9)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f7,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f7.f64 = f64(temp.f32);
	// fmuls f6,f7,f0
	ctx.f6.f64 = f64(f32(ctx.f7.f64 * ctx.f0.f64));
	// stfs f6,0(r8)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
loc_82131AA0:
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// subf r8,r9,r20
	ctx.r8.u64 = ctx.r20.u64 - ctx.r9.u64;
	// cntlzw r7,r8
	ctx.r7.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r11,r6,1
	ctx.r11.u64 = ctx.r6.u64 ^ 1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x8245cf88
	__restgprlr_16(ctx, base);
	return;
loc_82131AC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8245cf88
	__restgprlr_16(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8214E088) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f0,2444(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 2444);
	ctx.f0.f64 = f64(temp.f32);
	// fsubs f13,f0,f1
	ctx.f13.f64 = f64(f32(ctx.f0.f64 - ctx.f1.f64));
	// stfs f13,2444(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 2444, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8214E910) {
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
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x8219ec80
	ctx.lr = 0x8214E92C;
	sub_8219EC80(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lbz r10,2469(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + 2469);
	// lfs f0,9992(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 9992);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// stfs f0,2460(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 2460, temp.u32);
	// stb r10,2468(r31)
	REX_STORE_U8(ctx.r31.u32 + 2468, ctx.r10.u8);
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

DEFINE_REX_FUNC(sub_82150A18) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,2196(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 2196);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,7
	ctx.cr6.Compare<i32>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x82150ad0
	if (ctx.cr6.eq) goto loc_82150AD0;
	// lfs f0,2300(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 2300);
	ctx.f0.f64 = f64(temp.f32);
	// li r11,6
	ctx.r11.s64 = 6;
	// stfs f0,2212(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 2212, temp.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f13,2304(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 2304);
	ctx.f13.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f13,2216(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 2216, temp.u32);
	// lfs f12,2308(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 2308);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,2220(r3)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 2220, temp.u32);
	// lwz r8,2284(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 2284);
	// ori r7,r8,2
	ctx.r7.u64 = ctx.r8.u64 | 2;
	// rotlwi r6,r7,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// stw r7,2284(r3)
	REX_STORE_U32(ctx.r3.u32 + 2284, ctx.r7.u32);
	// lfs f31,2652(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2652);
	ctx.f31.f64 = f64(temp.f32);
	// rlwinm r5,r6,0,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFE;
	// lfs f2,2704(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2704);
	ctx.f2.f64 = f64(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stw r5,2284(r3)
	REX_STORE_U32(ctx.r3.u32 + 2284, ctx.r5.u32);
	// stw r11,2196(r3)
	REX_STORE_U32(ctx.r3.u32 + 2196, ctx.r11.u32);
	// lwz r3,36(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,120(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 120);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82150A9C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82150abc
	if (ctx.cr6.eq) goto loc_82150ABC;
	// lwz r11,2280(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 2280);
	// lfs f0,68(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 68);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x82150abc
	if (ctx.cr6.eq) goto loc_82150ABC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8213d2e0
	ctx.lr = 0x82150ABC;
	sub_8213D2E0(ctx, base);
loc_82150ABC:
	// stfs f31,1504(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 1504, temp.u32);
	// stfs f31,1508(r31)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 1508, temp.u32);
	// stfs f31,1492(r31)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 1492, temp.u32);
	// stfs f31,1496(r31)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 1496, temp.u32);
	// stfs f31,1500(r31)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 1500, temp.u32);
loc_82150AD0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82155568) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,148(r3)
	REX_STORE_U32(ctx.r3.u32 + 148, ctx.r11.u32);
	// bl 0x821c7318
	ctx.lr = 0x82155588;
	sub_821C7318(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821555d4
	if (ctx.cr6.eq) goto loc_821555D4;
	// bl 0x821d2138
	ctx.lr = 0x82155594;
	sub_821D2138(ctx, base);
	// bl 0x8215c958
	ctx.lr = 0x82155598;
	sub_8215C958(ctx, base);
	// bl 0x820e24c8
	ctx.lr = 0x8215559C;
	sub_820E24C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82152990
	ctx.lr = 0x821555A4;
	sub_82152990(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82159f60
	ctx.lr = 0x821555B0;
	sub_82159F60(ctx, base);
	// bl 0x821e8130
	ctx.lr = 0x821555B4;
	sub_821E8130(ctx, base);
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-14692(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -14692);
	// stw r10,508(r11)
	REX_STORE_U32(ctx.r11.u32 + 508, ctx.r10.u32);
	// bl 0x82153fa8
	ctx.lr = 0x821555D4;
	sub_82153FA8(ctx, base);
loc_821555D4:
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

DEFINE_REX_FUNC(sub_82159680) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x82159688;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32145
	ctx.r30.s64 = -2106654720;
	// lwz r11,-16900(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + -16900);
	// lwz r10,256(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 256);
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// stw r8,256(r11)
	REX_STORE_U32(ctx.r11.u32 + 256, ctx.r8.u32);
	// lwz r11,-16900(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + -16900);
	// lwz r3,256(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 256);
	// bl 0x821b7de0
	ctx.lr = 0x821596B0;
	sub_821B7DE0(ctx, base);
	// lwz r11,-16900(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + -16900);
	// lwz r7,256(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 256);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x82159728
	if (ctx.cr6.eq) goto loc_82159728;
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// lwz r3,-16312(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -16312);
	// bl 0x821a8e00
	ctx.lr = 0x821596CC;
	sub_821A8E00(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f1,2952(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x821b7e80
	ctx.lr = 0x821596E4;
	sub_821B7E80(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_821596E8:
	// addi r31,r29,1
	ctx.r31.s64 = ctx.r29.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba348
	ctx.lr = 0x821596F4;
	sub_821BA348(ctx, base);
	// lwz r11,-16900(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + -16900);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// add r9,r11,r29
	ctx.r9.u64 = ctx.r11.u64 + ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,304(r9)
	REX_STORE_U8(ctx.r9.u32 + 304, ctx.r10.u8);
	// bl 0x821ba278
	ctx.lr = 0x82159714;
	sub_821BA278(ctx, base);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// cmpwi cr6,r31,4
	ctx.cr6.Compare<i32>(ctx.r31.s32, 4, ctx.xer);
	// blt cr6,0x821596e8
	if (ctx.cr6.lt) goto loc_821596E8;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
loc_82159728:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f1,2952(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2952);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x821b7e80
	ctx.lr = 0x82159740;
	sub_821B7E80(ctx, base);
	// lwz r10,-16900(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + -16900);
	// li r11,0
	ctx.r11.s64 = 0;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_8215974C:
	// lbz r10,304(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 304);
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// extsb r4,r10
	ctx.r4.s64 = ctx.r10.s8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba278
	ctx.lr = 0x82159764;
	sub_821BA278(ctx, base);
	// lwz r10,-16900(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + -16900);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmpwi cr6,r31,4
	ctx.cr6.Compare<i32>(ctx.r31.s32, 4, ctx.xer);
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// blt cr6,0x8215974c
	if (ctx.cr6.lt) goto loc_8215974C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8215E1B0) {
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
	// lis r30,-32145
	ctx.r30.s64 = -2106654720;
	// lwz r31,-16888(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + -16888);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8215e1ec
	if (ctx.cr6.eq) goto loc_8215E1EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8215d9e8
	ctx.lr = 0x8215E1DC;
	sub_8215D9E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82163cc8
	ctx.lr = 0x8215E1E4;
	sub_82163CC8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-16888(r30)
	REX_STORE_U32(ctx.r30.u32 + -16888, ctx.r11.u32);
loc_8215E1EC:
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

DEFINE_REX_FUNC(sub_82160168) {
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
	// lwz r11,-16876(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + -16876);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821601b8
	if (!ctx.cr6.eq) goto loc_821601B8;
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x82164540
	ctx.lr = 0x82160198;
	sub_82164540(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821601b0
	if (ctx.cr6.eq) goto loc_821601B0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8215f688
	ctx.lr = 0x821601A8;
	sub_8215F688(ctx, base);
	// stw r3,-16876(r31)
	REX_STORE_U32(ctx.r31.u32 + -16876, ctx.r3.u32);
	// b 0x821601b8
	goto loc_821601B8;
loc_821601B0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-16876(r31)
	REX_STORE_U32(ctx.r31.u32 + -16876, ctx.r11.u32);
loc_821601B8:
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

DEFINE_REX_FUNC(sub_82162DD8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf58
	ctx.lr = 0x82162DE0;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,204
	ctx.r3.s64 = 204;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// bl 0x82164540
	ctx.lr = 0x82162E08;
	sub_82164540(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82162e84
	if (ctx.cr6.eq) goto loc_82162E84;
	// lwz r3,268(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 268);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lwz r11,276(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 276);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// lwz r25,260(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 260);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// stw r3,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r25,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// bl 0x821e4310
	ctx.lr = 0x82162E50;
	sub_821E4310(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r4,18944
	ctx.r4.s64 = 1241513984;
	// addi r10,r11,-24148
	ctx.r10.s64 = ctx.r11.s64 + -24148;
	// ori r4,r4,8198
	ctx.r4.u64 = ctx.r4.u64 | 8198;
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e2550
	ctx.lr = 0x82162E6C;
	sub_821E2550(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r3,196(r31)
	REX_STORE_U32(ctx.r31.u32 + 196, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,200(r31)
	REX_STORE_U8(ctx.r31.u32 + 200, ctx.r9.u8);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x8245cfa8
	__restgprlr_24(ctx, base);
	return;
loc_82162E84:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x8245cfa8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82165C00) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r4,4
	ctx.r3.s64 = ctx.r4.s64 + 4;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821651d0
	ctx.lr = 0x82165C2C;
	sub_821651D0(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r5,r6,8
	ctx.r5.s64 = ctx.r6.s64 + 8;
	// bl 0x821659d0
	ctx.lr = 0x82165C44;
	sub_821659D0(ctx, base);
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

DEFINE_REX_FUNC(sub_82166E60) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82166e78
	if (ctx.cr6.eq) goto loc_82166E78;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82166E78:
	// rlwinm r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82166e88
	if (ctx.cr6.eq) goto loc_82166E88;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82166E88:
	// rlwinm r9,r10,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82166e98
	if (ctx.cr6.eq) goto loc_82166E98;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82166E98:
	// rlwinm r9,r10,0,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82166ea8
	if (ctx.cr6.eq) goto loc_82166EA8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82166EA8:
	// rlwinm r9,r10,0,27,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82166eb8
	if (ctx.cr6.eq) goto loc_82166EB8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82166EB8:
	// rlwinm r9,r10,0,26,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82166ec8
	if (ctx.cr6.eq) goto loc_82166EC8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82166EC8:
	// rlwinm r10,r10,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82166ed8
	if (ctx.cr6.eq) goto loc_82166ED8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82166ED8:
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// lis r10,-32148
	ctx.r10.s64 = -2106851328;
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r8,r10,23688
	ctx.r8.s64 = ctx.r10.s64 + 23688;
	// addi r11,r3,10316
	ctx.r11.s64 = ctx.r3.s64 + 10316;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lfsx f0,r9,r5
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f0.f64 = f64(temp.f32);
	// li r5,-1
	ctx.r5.s64 = -1;
	// stfs f0,10316(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 10316, temp.u32);
	// stw r11,1256(r8)
	REX_STORE_U32(ctx.r8.u32 + 1256, ctx.r11.u32);
	// li r4,62
	ctx.r4.s64 = 62;
	// b 0x82166b08
	REX_MUSTTAIL return sub_82166B08(ctx, base);
}

DEFINE_REX_FUNC(sub_8216DA90) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x8216DA98;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32138
	ctx.r11.s64 = -2106195968;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r3,22564(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 22564);
	// bl 0x821a9f40
	ctx.lr = 0x8216DAB4;
	sub_821A9F40(ctx, base);
	// lis r10,-32148
	ctx.r10.s64 = -2106851328;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r28,r10,23688
	ctx.r28.s64 = ctx.r10.s64 + 23688;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// stw r11,16(r28)
	REX_STORE_U32(ctx.r28.u32 + 16, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82166b08
	ctx.lr = 0x8216DADC;
	sub_82166B08(ctx, base);
	// lis r11,-32138
	ctx.r11.s64 = -2106195968;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,22592
	ctx.r11.s64 = ctx.r11.s64 + 22592;
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r11,56(r28)
	REX_STORE_U32(ctx.r28.u32 + 56, ctx.r11.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82166b08
	ctx.lr = 0x8216DB00;
	sub_82166B08(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82168f08
	ctx.lr = 0x8216DB10;
	sub_82168F08(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82168fa0
	ctx.lr = 0x8216DB20;
	sub_82168FA0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82169080
	ctx.lr = 0x8216DB30;
	sub_82169080(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x821691b0
	ctx.lr = 0x8216DB44;
	sub_821691B0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821675d0
	ctx.lr = 0x8216DB54;
	sub_821675D0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82169380
	ctx.lr = 0x8216DB68;
	sub_82169380(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82176C28) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf64
	ctx.lr = 0x82176C30;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-32138
	ctx.r27.s64 = -2106195968;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r3,22564(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 22564);
	// bl 0x821a9f40
	ctx.lr = 0x82176C4C;
	sub_821A9F40(ctx, base);
	// lis r10,-32148
	ctx.r10.s64 = -2106851328;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r28,r10,23688
	ctx.r28.s64 = ctx.r10.s64 + 23688;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// stw r11,16(r28)
	REX_STORE_U32(ctx.r28.u32 + 16, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82166b08
	ctx.lr = 0x82176C74;
	sub_82166B08(ctx, base);
	// lwz r3,22564(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 22564);
	// bl 0x821a9f40
	ctx.lr = 0x82176C7C;
	sub_821A9F40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,10344(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 10344);
	// bl 0x821a0bf8
	ctx.lr = 0x82176C88;
	sub_821A0BF8(ctx, base);
	// lwz r11,10344(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 10344);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// stw r11,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82166b08
	ctx.lr = 0x82176CA8;
	sub_82166B08(ctx, base);
	// lis r11,-32138
	ctx.r11.s64 = -2106195968;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,22592
	ctx.r11.s64 = ctx.r11.s64 + 22592;
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r11,56(r28)
	REX_STORE_U32(ctx.r28.u32 + 56, ctx.r11.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82166b08
	ctx.lr = 0x82176CCC;
	sub_82166B08(ctx, base);
	// lis r11,-32138
	ctx.r11.s64 = -2106195968;
	// lwz r3,22568(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 22568);
	// bl 0x821a9f40
	ctx.lr = 0x82176CD8;
	sub_821A9F40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,76(r28)
	REX_STORE_U32(ctx.r28.u32 + 76, ctx.r11.u32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82166b08
	ctx.lr = 0x82176CF8;
	sub_82166B08(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82168f08
	ctx.lr = 0x82176D08;
	sub_82168F08(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82168fa0
	ctx.lr = 0x82176D18;
	sub_82168FA0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821671f0
	ctx.lr = 0x82176D28;
	sub_821671F0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82167118
	ctx.lr = 0x82176D38;
	sub_82167118(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x821672d8
	ctx.lr = 0x82176D4C;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82167358
	ctx.lr = 0x82176D60;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x821673d8
	ctx.lr = 0x82176D74;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x821672d8
	ctx.lr = 0x82176D88;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82167358
	ctx.lr = 0x82176D9C;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x821673d8
	ctx.lr = 0x82176DB0;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x821672d8
	ctx.lr = 0x82176DC4;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x82167358
	ctx.lr = 0x82176DD8;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x821673d8
	ctx.lr = 0x82176DEC;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x821672d8
	ctx.lr = 0x82176E00;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x82167358
	ctx.lr = 0x82176E14;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x821673d8
	ctx.lr = 0x82176E28;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x821672d8
	ctx.lr = 0x82176E3C;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82167358
	ctx.lr = 0x82176E50;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x821673d8
	ctx.lr = 0x82176E64;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x821672d8
	ctx.lr = 0x82176E78;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82167358
	ctx.lr = 0x82176E8C;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x821673d8
	ctx.lr = 0x82176EA0;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x821672d8
	ctx.lr = 0x82176EB4;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82167358
	ctx.lr = 0x82176EC8;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x821673d8
	ctx.lr = 0x82176EDC;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x821672d8
	ctx.lr = 0x82176EF0;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82167358
	ctx.lr = 0x82176F04;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x821673d8
	ctx.lr = 0x82176F18;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82169080
	ctx.lr = 0x82176F28;
	sub_82169080(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82166e60
	ctx.lr = 0x82176F38;
	sub_82166E60(ctx, base);
	// bl 0x8243f068
	ctx.lr = 0x82176F3C;
	sub_8243F068(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82176f5c
	if (ctx.cr6.eq) goto loc_82176F5C;
	// lbz r11,11(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 11);
	// lwz r4,1824(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 1824);
	// rotlwi r11,r11,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r3,12(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// bl 0x8243eba8
	ctx.lr = 0x82176F5C;
	sub_8243EBA8(ctx, base);
loc_82176F5C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821675d0
	ctx.lr = 0x82176F6C;
	sub_821675D0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82167688
	ctx.lr = 0x82176F7C;
	sub_82167688(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82169248
	ctx.lr = 0x82176F8C;
	sub_82169248(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82188510) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf64
	ctx.lr = 0x82188518;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-32138
	ctx.r27.s64 = -2106195968;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r3,22564(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 22564);
	// bl 0x821a9f40
	ctx.lr = 0x82188534;
	sub_821A9F40(ctx, base);
	// lis r10,-32148
	ctx.r10.s64 = -2106851328;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r28,r10,23688
	ctx.r28.s64 = ctx.r10.s64 + 23688;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// stw r11,16(r28)
	REX_STORE_U32(ctx.r28.u32 + 16, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82166b08
	ctx.lr = 0x8218855C;
	sub_82166B08(ctx, base);
	// lwz r3,22564(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 22564);
	// bl 0x821a9f40
	ctx.lr = 0x82188564;
	sub_821A9F40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,10344(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 10344);
	// bl 0x821a0bf8
	ctx.lr = 0x82188570;
	sub_821A0BF8(ctx, base);
	// lwz r11,10344(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 10344);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// stw r11,36(r28)
	REX_STORE_U32(ctx.r28.u32 + 36, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82166b08
	ctx.lr = 0x82188590;
	sub_82166B08(ctx, base);
	// lis r11,-32138
	ctx.r11.s64 = -2106195968;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,22592
	ctx.r11.s64 = ctx.r11.s64 + 22592;
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r11,56(r28)
	REX_STORE_U32(ctx.r28.u32 + 56, ctx.r11.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82166b08
	ctx.lr = 0x821885B4;
	sub_82166B08(ctx, base);
	// lis r11,-32138
	ctx.r11.s64 = -2106195968;
	// lwz r3,22568(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 22568);
	// bl 0x821a9f40
	ctx.lr = 0x821885C0;
	sub_821A9F40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,76(r28)
	REX_STORE_U32(ctx.r28.u32 + 76, ctx.r11.u32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82166b08
	ctx.lr = 0x821885E0;
	sub_82166B08(ctx, base);
	// lis r10,-32145
	ctx.r10.s64 = -2106654720;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// lwz r11,-16536(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -16536);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,284(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 284);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// stw r11,96(r28)
	REX_STORE_U32(ctx.r28.u32 + 96, ctx.r11.u32);
	// bl 0x82166b08
	ctx.lr = 0x82188610;
	sub_82166B08(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82168f08
	ctx.lr = 0x82188620;
	sub_82168F08(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82168fa0
	ctx.lr = 0x82188630;
	sub_82168FA0(ctx, base);
	// bl 0x82441298
	ctx.lr = 0x82188634;
	sub_82441298(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,296(r28)
	REX_STORE_U32(ctx.r28.u32 + 296, ctx.r11.u32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,14
	ctx.r4.s64 = 14;
	// bl 0x82166b08
	ctx.lr = 0x82188654;
	sub_82166B08(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821671f0
	ctx.lr = 0x82188664;
	sub_821671F0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82167118
	ctx.lr = 0x82188674;
	sub_82167118(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x821672d8
	ctx.lr = 0x82188688;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82167358
	ctx.lr = 0x8218869C;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x821673d8
	ctx.lr = 0x821886B0;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x821672d8
	ctx.lr = 0x821886C4;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82167358
	ctx.lr = 0x821886D8;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x821673d8
	ctx.lr = 0x821886EC;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x821672d8
	ctx.lr = 0x82188700;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x82167358
	ctx.lr = 0x82188714;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x821673d8
	ctx.lr = 0x82188728;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x821672d8
	ctx.lr = 0x8218873C;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x82167358
	ctx.lr = 0x82188750;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x821673d8
	ctx.lr = 0x82188764;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x821672d8
	ctx.lr = 0x82188778;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82167358
	ctx.lr = 0x8218878C;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x821673d8
	ctx.lr = 0x821887A0;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x821672d8
	ctx.lr = 0x821887B4;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82167358
	ctx.lr = 0x821887C8;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x821673d8
	ctx.lr = 0x821887DC;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x821672d8
	ctx.lr = 0x821887F0;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82167358
	ctx.lr = 0x82188804;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x821673d8
	ctx.lr = 0x82188818;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x821672d8
	ctx.lr = 0x8218882C;
	sub_821672D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82167358
	ctx.lr = 0x82188840;
	sub_82167358(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x821673d8
	ctx.lr = 0x82188854;
	sub_821673D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82169080
	ctx.lr = 0x82188864;
	sub_82169080(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821691b0
	ctx.lr = 0x82188878;
	sub_821691B0(ctx, base);
	// bl 0x8243f068
	ctx.lr = 0x8218887C;
	sub_8243F068(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8218889c
	if (ctx.cr6.eq) goto loc_8218889C;
	// lbz r11,11(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 11);
	// lwz r4,1824(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 1824);
	// rotlwi r11,r11,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r3,12(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// bl 0x8243eba8
	ctx.lr = 0x8218889C;
	sub_8243EBA8(ctx, base);
loc_8218889C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821675d0
	ctx.lr = 0x821888AC;
	sub_821675D0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82169248
	ctx.lr = 0x821888BC;
	sub_82169248(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82169380
	ctx.lr = 0x821888D0;
	sub_82169380(ctx, base);
	// lis r31,-32145
	ctx.r31.s64 = -2106654720;
	// lwz r3,-23280(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -23280);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8218891c
	if (!ctx.cr6.eq) goto loc_8218891C;
	// li r3,508
	ctx.r3.s64 = 508;
	// bl 0x82164540
	ctx.lr = 0x821888E8;
	sub_82164540(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8218890c
	if (ctx.cr6.eq) goto loc_8218890C;
	// bl 0x8242e3f0
	ctx.lr = 0x821888F4;
	sub_8242E3F0(ctx, base);
	// stw r3,-23280(r31)
	REX_STORE_U32(ctx.r31.u32 + -23280, ctx.r3.u32);
	// bl 0x820e08b0
	ctx.lr = 0x821888FC;
	sub_820E08B0(ctx, base);
	// lwz r3,-23280(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -23280);
	// bl 0x824301b0
	ctx.lr = 0x82188904;
	sub_824301B0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
loc_8218890C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-23280(r31)
	REX_STORE_U32(ctx.r31.u32 + -23280, ctx.r11.u32);
	// bl 0x820e08b0
	ctx.lr = 0x82188918;
	sub_820E08B0(ctx, base);
	// lwz r3,-23280(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -23280);
loc_8218891C:
	// bl 0x824301b0
	ctx.lr = 0x82188920;
	sub_824301B0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8219EC28) {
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
	// li r4,4
	ctx.r4.s64 = 4;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82164080
	ctx.lr = 0x8219EC50;
	sub_82164080(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8219ec60
	if (ctx.cr6.eq) goto loc_8219EC60;
	// stw r31,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
loc_8219EC60:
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

DEFINE_REX_FUNC(sub_8219FA20) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821640c8
	ctx.lr = 0x8219FA44;
	sub_821640C8(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8219fa5c
	if (ctx.cr6.eq) goto loc_8219FA5C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r31,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_8219FA5C:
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

DEFINE_REX_FUNC(sub_821A1960) {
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
	// lis r31,-32145
	ctx.r31.s64 = -2106654720;
	// lwz r3,-16176(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -16176);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x821a1998
	if (!ctx.cr6.eq) goto loc_821A1998;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821a1708
	ctx.lr = 0x821A1988;
	sub_821A1708(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,-16176(r31)
	REX_STORE_U32(ctx.r31.u32 + -16176, ctx.r3.u32);
	// stw r11,368(r3)
	REX_STORE_U32(ctx.r3.u32 + 368, ctx.r11.u32);
	// lwz r3,-16176(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -16176);
loc_821A1998:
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

DEFINE_REX_FUNC(sub_821A3120) {
	REX_FUNC_PROLOGUE();
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821a3164
	if (ctx.cr6.eq) goto loc_821A3164;
	// lhz r9,26(r3)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r3.u32 + 26);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x821a3164
	if (!ctx.cr6.eq) goto loc_821A3164;
	// lhz r8,16(r3)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r3.u32 + 16);
	// addi r7,r10,-1
	ctx.r7.s64 = ctx.r10.s64 + -1;
	// lwz r6,4(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mullw r10,r6,r8
	ctx.r10.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r8.s32);
	// lhzx r5,r10,r9
	ctx.r5.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// stw r7,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r7.u32);
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// sth r5,16(r11)
	REX_STORE_U16(ctx.r11.u32 + 16, ctx.r5.u16);
	// blr 
	return;
loc_821A3164:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821A5898) {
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
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x8245d308
	ctx.lr = 0x821A58B0;
	__savefpr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,80(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 80);
	ctx.f13.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f31,72(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 72);
	ctx.f31.f64 = f64(temp.f32);
	// lfs f30,76(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 76);
	ctx.f30.f64 = f64(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lfs f0,4136(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4136);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// lfs f0,2952(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f29,f12,f0
	ctx.f29.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x8245d828
	ctx.lr = 0x821A58E8;
	sub_8245D828(ctx, base);
	// frsp f28,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f28.f64 = f64(f32(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x8245d748
	ctx.lr = 0x821A58F4;
	sub_8245D748(ctx, base);
	// frsp f11,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f11.f64 = f64(f32(ctx.f1.f64));
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fsubs f10,f31,f30
	ctx.f10.f64 = f64(f32(ctx.f31.f64 - ctx.f30.f64));
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// fmuls f9,f30,f31
	ctx.f9.f64 = f64(f32(ctx.f30.f64 * ctx.f31.f64));
	// lfs f8,84(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f0,2652(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,4232(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4232);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f0,4(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// stfs f0,8(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// stfs f0,12(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 12, temp.u32);
	// fdivs f7,f28,f11
	ctx.f7.f64 = f64(f32(ctx.f28.f64 / ctx.f11.f64));
	// stfs f0,16(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 16, temp.u32);
	// fdivs f6,f30,f10
	ctx.f6.f64 = f64(f32(ctx.f30.f64 / ctx.f10.f64));
	// stfs f0,24(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 24, temp.u32);
	// fdivs f5,f9,f10
	ctx.f5.f64 = f64(f32(ctx.f9.f64 / ctx.f10.f64));
	// stfs f0,28(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 28, temp.u32);
	// stfs f0,32(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 32, temp.u32);
	// stfs f0,36(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 36, temp.u32);
	// stfs f13,44(r30)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r30.u32 + 44, temp.u32);
	// stfs f7,20(r30)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r30.u32 + 20, temp.u32);
	// stfs f6,40(r30)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r30.u32 + 40, temp.u32);
	// stfs f0,48(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 48, temp.u32);
	// stfs f0,52(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 52, temp.u32);
	// fdivs f4,f7,f8
	ctx.f4.f64 = f64(f32(ctx.f7.f64 / ctx.f8.f64));
	// stfs f5,56(r30)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r30.u32 + 56, temp.u32);
	// stfs f0,60(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 60, temp.u32);
	// stfs f4,0(r30)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x8245d354
	ctx.lr = 0x821A5970;
	__restfpr_28(ctx, base);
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

DEFINE_REX_FUNC(sub_821AB400) {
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
	// stw r5,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r5.u32);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// stw r4,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r4.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r6,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r6.u32);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r8,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// stw r7,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r7.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r4,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stw r6,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r6.u32);
	// bl 0x821ab120
	ctx.lr = 0x821AB44C;
	sub_821AB120(ctx, base);
	// lis r10,-28087
	ctx.r10.s64 = -1840709632;
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// ori r9,r10,9363
	ctx.r9.u64 = ctx.r10.u64 | 9363;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mulhw r10,r11,r9
	ctx.r10.s64 = (static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r9.s32)) >> 32;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r10,r8,2
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 2;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r7,r10,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r6,r10,r7
	ctx.r6.u64 = ctx.r7.u64 - ctx.r10.u64;
	// subf r5,r6,r11
	ctx.r5.u64 = ctx.r11.u64 - ctx.r6.u64;
	// stw r5,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r5.u32);
	// bl 0x821ab348
	ctx.lr = 0x821AB484;
	sub_821AB348(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// stw r4,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r4.u32);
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

DEFINE_REX_FUNC(sub_821AF6B8) {
	REX_FUNC_PROLOGUE();
	// lbz r11,6(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 6);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821AF810) {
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
	// lis r30,-32145
	ctx.r30.s64 = -2106654720;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-14760(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + -14760);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x821e5e18
	ctx.lr = 0x821AF83C;
	sub_821E5E18(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x821af89c
	if (!ctx.cr6.eq) goto loc_821AF89C;
loc_821AF844:
	// lwz r10,-14760(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + -14760);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,1552
	ctx.r9.s64 = ctx.r10.s64 + 1552;
	// lwz r8,1548(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 1548);
loc_821AF854:
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// bge cr6,0x821af898
	if (!ctx.cr6.lt) goto loc_821AF898;
	// lwz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmpw cr6,r7,r31
	ctx.cr6.Compare<i32>(ctx.r7.s32, ctx.r31.s32, ctx.xer);
	// beq cr6,0x821af874
	if (ctx.cr6.eq) goto loc_821AF874;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// b 0x821af854
	goto loc_821AF854;
loc_821AF874:
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r3,4(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r31,1556(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 1556);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821e5e18
	ctx.lr = 0x821AF88C;
	sub_821E5E18(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821af844
	if (ctx.cr6.eq) goto loc_821AF844;
	// b 0x821af89c
	goto loc_821AF89C;
loc_821AF898:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821AF89C:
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

DEFINE_REX_FUNC(sub_821B42E0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf60
	ctx.lr = 0x821B42E8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// sth r27,28(r3)
	REX_STORE_U16(ctx.r3.u32 + 28, ctx.r27.u16);
	// bl 0x821b1810
	ctx.lr = 0x821B42FC;
	sub_821B1810(ctx, base);
	// lwz r3,0(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// bl 0x82163c30
	ctx.lr = 0x821B4304;
	sub_82163C30(ctx, base);
	// lwz r3,88(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 88);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b4334
	if (ctx.cr6.eq) goto loc_821B4334;
	// bl 0x821b55a8
	ctx.lr = 0x821B4314;
	sub_821B55A8(ctx, base);
	// lwz r31,88(r28)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r28.u32 + 88);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821b4330
	if (ctx.cr6.eq) goto loc_821B4330;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5b78
	ctx.lr = 0x821B4328;
	sub_821B5B78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82163cc8
	ctx.lr = 0x821B4330;
	sub_82163CC8(ctx, base);
loc_821B4330:
	// stw r27,88(r28)
	REX_STORE_U32(ctx.r28.u32 + 88, ctx.r27.u32);
loc_821B4334:
	// lwz r3,92(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 92);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b4364
	if (ctx.cr6.eq) goto loc_821B4364;
	// bl 0x821b55a8
	ctx.lr = 0x821B4344;
	sub_821B55A8(ctx, base);
	// lwz r31,92(r28)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r28.u32 + 92);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821b4360
	if (ctx.cr6.eq) goto loc_821B4360;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b5b78
	ctx.lr = 0x821B4358;
	sub_821B5B78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82163cc8
	ctx.lr = 0x821B4360;
	sub_82163CC8(ctx, base);
loc_821B4360:
	// stw r27,92(r28)
	REX_STORE_U32(ctx.r28.u32 + 92, ctx.r27.u32);
loc_821B4364:
	// lwz r31,296(r28)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r28.u32 + 296);
	// addi r29,r28,296
	ctx.r29.s64 = ctx.r28.s64 + 296;
	// lwz r11,300(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 300);
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x821b43c0
	if (ctx.cr6.eq) goto loc_821B43C0;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
loc_821B437C:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82163cc8
	ctx.lr = 0x821B4384;
	sub_82163CC8(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// subf r10,r30,r11
	ctx.r10.u64 = ctx.r11.u64 - ctx.r30.u64;
	// srawi r9,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// rlwinm r5,r9,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8245cfe0
	ctx.lr = 0x821B43A0;
	sub_8245CFE0(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// addi r8,r11,-4
	ctx.r8.s64 = ctx.r11.s64 + -4;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// stw r8,4(r29)
	REX_STORE_U32(ctx.r29.u32 + 4, ctx.r8.u32);
	// lwz r7,300(r28)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r28.u32 + 300);
	// cmplw cr6,r31,r7
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x821b437c
	if (!ctx.cr6.eq) goto loc_821B437C;
loc_821B43C0:
	// lwz r11,292(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 292);
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x821b4418
	if (!ctx.cr6.gt) goto loc_821B4418;
	// addi r31,r28,100
	ctx.r31.s64 = ctx.r28.s64 + 100;
loc_821B43D4:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b4404
	if (ctx.cr6.eq) goto loc_821B4404;
	// bl 0x821b55a8
	ctx.lr = 0x821B43E4;
	sub_821B55A8(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821b4400
	if (ctx.cr6.eq) goto loc_821B4400;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b5b78
	ctx.lr = 0x821B43F8;
	sub_821B5B78(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82163cc8
	ctx.lr = 0x821B4400;
	sub_82163CC8(ctx, base);
loc_821B4400:
	// stw r27,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
loc_821B4404:
	// lwz r11,292(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 292);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x821b43d4
	if (ctx.cr6.lt) goto loc_821B43D4;
loc_821B4418:
	// lwz r11,312(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 312);
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x821b4470
	if (!ctx.cr6.gt) goto loc_821B4470;
	// addi r30,r28,312
	ctx.r30.s64 = ctx.r28.s64 + 312;
loc_821B442C:
	// lwz r31,4(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821b445c
	if (ctx.cr6.eq) goto loc_821B445C;
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b4448
	if (ctx.cr6.eq) goto loc_821B4448;
	// bl 0x82163cc8
	ctx.lr = 0x821B4448;
	sub_82163CC8(ctx, base);
loc_821B4448:
	// stw r27,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r27,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r27.u32);
	// stw r27,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r27.u32);
	// bl 0x82163cc8
	ctx.lr = 0x821B445C;
	sub_82163CC8(ctx, base);
loc_821B445C:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// stwu r27,4(r30)
	ea = 4 + ctx.r30.u32;
	REX_STORE_U32(ea, ctx.r27.u32);
	ctx.r30.u32 = ea;
	// lwz r11,312(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 312);
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x821b442c
	if (ctx.cr6.lt) goto loc_821B442C;
loc_821B4470:
	// lwz r30,344(r28)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r28.u32 + 344);
	// li r26,7
	ctx.r26.s64 = 7;
	// lwz r11,348(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 348);
	// addi r29,r28,344
	ctx.r29.s64 = ctx.r28.s64 + 344;
	// stw r27,312(r28)
	REX_STORE_U32(ctx.r28.u32 + 312, ctx.r27.u32);
	// stw r26,20(r28)
	REX_STORE_U32(ctx.r28.u32 + 20, ctx.r26.u32);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// stw r27,24(r28)
	REX_STORE_U32(ctx.r28.u32 + 24, ctx.r27.u32);
	// beq cr6,0x821b44d4
	if (ctx.cr6.eq) goto loc_821B44D4;
loc_821B4494:
	// lwz r31,0(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821b44c4
	if (ctx.cr6.eq) goto loc_821B44C4;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b44b0
	if (ctx.cr6.eq) goto loc_821B44B0;
	// bl 0x82163cc8
	ctx.lr = 0x821B44B0;
	sub_82163CC8(ctx, base);
loc_821B44B0:
	// stw r27,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r27,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r27.u32);
	// stw r27,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// bl 0x82163cc8
	ctx.lr = 0x821B44C4;
	sub_82163CC8(ctx, base);
loc_821B44C4:
	// lwz r11,348(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 348);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x821b4494
	if (!ctx.cr6.eq) goto loc_821B4494;
loc_821B44D4:
	// lwz r31,0(r29)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r4,4(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// cmplw cr6,r31,r4
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x821b4504
	if (ctx.cr6.eq) goto loc_821B4504;
	// subf r11,r4,r4
	ctx.r11.u64 = ctx.r4.u64 - ctx.r4.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x8245cfe0
	ctx.lr = 0x821B44FC;
	sub_8245CFE0(ctx, base);
	// add r10,r30,r31
	ctx.r10.u64 = ctx.r30.u64 + ctx.r31.u64;
	// stw r10,4(r29)
	REX_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
loc_821B4504:
	// lwz r11,48(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 48);
	// lwz r31,0(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x821b452c
	if (ctx.cr6.eq) goto loc_821B452C;
loc_821B4514:
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r31,0(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82163cc8
	ctx.lr = 0x821B4520;
	sub_82163CC8(ctx, base);
	// lwz r11,48(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 48);
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x821b4514
	if (!ctx.cr6.eq) goto loc_821B4514;
loc_821B452C:
	// lwz r11,48(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 48);
	// addi r31,r28,44
	ctx.r31.s64 = ctx.r28.s64 + 44;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r10,48(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 48);
	// stw r10,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r9,48(r28)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r28.u32 + 48);
	// cmplw cr6,r3,r9
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r9.u32, ctx.xer);
	// stw r27,52(r28)
	REX_STORE_U32(ctx.r28.u32 + 52, ctx.r27.u32);
	// beq cr6,0x821b456c
	if (ctx.cr6.eq) goto loc_821B456C;
loc_821B4554:
	// lwz r30,0(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82163cc8
	ctx.lr = 0x821B455C;
	sub_82163CC8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x821b4554
	if (!ctx.cr6.eq) goto loc_821B4554;
loc_821B456C:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x821b45b0
	if (ctx.cr6.eq) goto loc_821B45B0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r10
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x821b45ac
	if (ctx.cr6.eq) goto loc_821B45AC;
loc_821B4594:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne cr6,0x821b4594
	if (!ctx.cr6.eq) goto loc_821B4594;
loc_821B45AC:
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B45B0:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x821b3a08
	ctx.lr = 0x821B45C0;
	sub_821B3A08(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r26,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r26.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r27,12(r28)
	REX_STORE_U32(ctx.r28.u32 + 12, ctx.r27.u32);
	// bl 0x82163c30
	ctx.lr = 0x821B45D8;
	sub_82163C30(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x8245cfb0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821C7B6C) {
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
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x82163cc8
	ctx.lr = 0x821C7B84;
	sub_82163CC8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821C8178) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,-14520(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -14520);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// li r4,12
	ctx.r4.s64 = 12;
	// b 0x821ad188
	REX_MUSTTAIL return sub_821AD188(ctx, base);
}

DEFINE_REX_FUNC(sub_821C9918) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// li r5,32
	ctx.r5.s64 = 32;
	// lwz r11,-12912(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -12912);
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x821a45e0
	REX_MUSTTAIL return sub_821A45E0(ctx, base);
}

DEFINE_REX_FUNC(sub_821C9FC0) {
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
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// clrlwi r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	// addi r9,r11,11552
	ctx.r9.s64 = ctx.r11.s64 + 11552;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// beq cr6,0x821c9ff4
	if (ctx.cr6.eq) goto loc_821C9FF4;
	// bl 0x82163cc8
	ctx.lr = 0x821C9FF0;
	sub_82163CC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_821C9FF4:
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

DEFINE_REX_FUNC(sub_821CD348) {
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
	// bl 0x821019f8
	ctx.lr = 0x821CD360;
	sub_821019F8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821CEBB0) {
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
	// stfd f31,-32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cec5c
	if (ctx.cr6.eq) goto loc_821CEC5C;
	// addi r3,r11,224
	ctx.r3.s64 = ctx.r11.s64 + 224;
	// bl 0x822b4bb8
	ctx.lr = 0x821CEBE8;
	sub_822B4BB8(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,0(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lfs f12,4(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lfs f11,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f11.f64 = f64(temp.f32);
	// lwz r31,8(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lfs f0,672(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 672);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f10,f1,f0
	ctx.f10.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// lfs f0,2652(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,92(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmuls f9,f13,f10
	ctx.f9.f64 = f64(f32(ctx.f13.f64 * ctx.f10.f64));
	// stfs f9,80(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f8,f12,f10
	ctx.f8.f64 = f64(f32(ctx.f12.f64 * ctx.f10.f64));
	// stfs f8,84(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f7,f11,f10
	ctx.f7.f64 = f64(f32(ctx.f11.f64 * ctx.f10.f64));
	// stfs f7,88(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x822b5150
	ctx.lr = 0x821CEC40;
	sub_822B5150(ctx, base);
	// lwz r7,224(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 224);
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r6,92(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 92);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821CEC5C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_821CEC5C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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

DEFINE_REX_FUNC(sub_821DEFE8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lwz r10,924(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 924);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,8208(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8208);
	// lwz r7,12(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// lhz r8,24(r7)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r7.u32 + 24);
	// lwz r10,28(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 28);
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x821df084
	if (!ctx.cr6.gt) goto loc_821DF084;
	// lhz r9,940(r3)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r3.u32 + 940);
	// extsh r7,r9
	ctx.r7.s64 = ctx.r9.s16;
loc_821DF010:
	// cmpw cr6,r11,r7
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// beq cr6,0x821df038
	if (ctx.cr6.eq) goto loc_821DF038;
	// lbz r9,11(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 11);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rotlwi r9,r9,4
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 4);
	// cmpw cr6,r11,r8
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
	// blt cr6,0x821df010
	if (ctx.cr6.lt) goto loc_821DF010;
	// b 0x821df084
	goto loc_821DF084;
loc_821DF038:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r9,255
	ctx.r9.s64 = 255;
	// stb r9,32(r10)
	REX_STORE_U8(ctx.r10.u32 + 32, ctx.r9.u8);
	// lfs f0,-20188(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -20188);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f12,f2,f0
	ctx.f12.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// fmuls f13,f1,f0
	ctx.f13.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// fmuls f11,f3,f0
	ctx.f11.f64 = f64(f32(ctx.f3.f64 * ctx.f0.f64));
	// fctidz f9,f12
	ctx.f9.s64 = std::isnan(ctx.f12.f64) ? i64(0x8000000000000000ULL) : (ctx.f12.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f9,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.f9.u64);
	// lbz r7,-1(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + -1);
	// fctidz f10,f13
	ctx.f10.s64 = std::isnan(ctx.f13.f64) ? i64(0x8000000000000000ULL) : (ctx.f13.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// fctidz f8,f11
	ctx.f8.s64 = std::isnan(ctx.f11.f64) ? i64(0x8000000000000000ULL) : (ctx.f11.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.f10.u64);
	// stfd f8,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.f8.u64);
	// lbz r8,-9(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + -9);
	// lbz r6,-1(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + -1);
	// stb r7,34(r10)
	REX_STORE_U8(ctx.r10.u32 + 34, ctx.r7.u8);
	// stb r8,35(r10)
	REX_STORE_U8(ctx.r10.u32 + 35, ctx.r8.u8);
	// stb r6,33(r10)
	REX_STORE_U8(ctx.r10.u32 + 33, ctx.r6.u8);
loc_821DF084:
	// lwz r11,924(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 924);
	// lwz r10,8208(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8208);
	// lhz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// ori r8,r9,32
	ctx.r8.u64 = ctx.r9.u64 | 32;
	// sth r8,0(r10)
	REX_STORE_U16(ctx.r10.u32 + 0, ctx.r8.u16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821E3A80) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// lwz r11,3360(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 3360);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821e3aac
	if (ctx.cr6.eq) goto loc_821E3AAC;
loc_821E3A94:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmpw cr6,r10,r3
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r3.s32, ctx.xer);
	// beq cr6,0x821e3ab4
	if (ctx.cr6.eq) goto loc_821E3AB4;
	// lwz r11,184(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 184);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821e3a94
	if (!ctx.cr6.eq) goto loc_821E3A94;
loc_821E3AAC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_821E3AB4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821E5238) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x821E5240;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,176(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 176);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821e527c
	if (ctx.cr6.eq) goto loc_821E527C;
	// lwz r3,172(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 172);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821e5274
	if (ctx.cr6.eq) goto loc_821E5274;
loc_821E5260:
	// lwz r31,172(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 172);
	// bl 0x821e5238
	ctx.lr = 0x821E5268;
	sub_821E5238(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x821e5260
	if (!ctx.cr6.eq) goto loc_821E5260;
loc_821E5274:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821e5238
	ctx.lr = 0x821E527C;
	sub_821E5238(ctx, base);
loc_821E527C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821e4da8
	ctx.lr = 0x821E5284;
	sub_821E4DA8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821E529C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821E6FF8) {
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
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x821e7020
	if (!ctx.cr6.eq) goto loc_821E7020;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_821E7020:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8233a450
	ctx.lr = 0x821E7030;
	sub_8233A450(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r9,r10,-16
	ctx.r9.s64 = ctx.r10.s64 + -16;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r3,r8,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821E9228) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf64
	ctx.lr = 0x821E9230;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,32(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f0.f64 = f64(temp.f32);
	// li r28,0
	ctx.r28.s64 = 0;
	// stfs f0,56(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f13,36(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f13.f64 = f64(temp.f32);
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// stfs f13,60(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// lfs f12,40(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f12.f64 = f64(temp.f32);
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// stfs f12,64(r3)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// lfs f11,44(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f11.f64 = f64(temp.f32);
	// stfs f11,68(r3)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// lfs f10,48(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f10.f64 = f64(temp.f32);
	// stfs f10,72(r3)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// lfs f9,52(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f9.f64 = f64(temp.f32);
	// stfs f9,76(r3)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 76, temp.u32);
	// lfs f8,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f8.f64 = f64(temp.f32);
	// stfs f8,32(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// lfs f7,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f7.f64 = f64(temp.f32);
	// stfs f7,36(r3)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// lfs f6,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f6.f64 = f64(temp.f32);
	// stfs f6,40(r3)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// lfs f5,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f5.f64 = f64(temp.f32);
	// stfs f5,44(r3)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// lfs f4,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f4.f64 = f64(temp.f32);
	// stfs f4,48(r3)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// lfs f3,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f3.f64 = f64(temp.f32);
	// stfs f3,52(r3)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// lwz r3,132(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 132);
	// bl 0x82242cb8
	ctx.lr = 0x821E92B0;
	sub_82242CB8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x821e9314
	if (!ctx.cr6.gt) goto loc_821E9314;
loc_821E92B8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x821a96f0
	ctx.lr = 0x821E92C4;
	sub_821A96F0(ctx, base);
	// lwz r29,0(r3)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821e6530
	ctx.lr = 0x821E92D0;
	sub_821E6530(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821e9300
	if (ctx.cr6.eq) goto loc_821E9300;
	// lwz r4,8(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x825bd628
	ctx.lr = 0x821E92E4;
	sub_825BD628(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821e92f0
	if (ctx.cr6.eq) goto loc_821E92F0;
	// bl 0x822300d8
	ctx.lr = 0x821E92F0;
	sub_822300D8(ctx, base);
loc_821E92F0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x821a9970
	ctx.lr = 0x821E92FC;
	sub_821A9970(ctx, base);
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
loc_821E9300:
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bl 0x82242cb8
	ctx.lr = 0x821E930C;
	sub_82242CB8(ctx, base);
	// cmpw cr6,r30,r3
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x821e92b8
	if (ctx.cr6.lt) goto loc_821E92B8;
loc_821E9314:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,44(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,52(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f0.f64 = f64(temp.f32);
	// li r29,1
	ctx.r29.s64 = 1;
	// li r30,2
	ctx.r30.s64 = 2;
	// addi r5,r31,80
	ctx.r5.s64 = ctx.r31.s64 + 80;
	// lfs f12,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f12.f64 = f64(temp.f32);
	// li r11,3
	ctx.r11.s64 = 3;
	// fcmpu cr6,f13,f12
	ctx.cr6.Compare(ctx.f13.f64, ctx.f12.f64);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// ble cr6,0x821e93a4
	if (!ctx.cr6.gt) goto loc_821E93A4;
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// ble cr6,0x821e937c
	if (!ctx.cr6.gt) goto loc_821E937C;
	// fcmpu cr6,f13,f12
	ctx.cr6.Compare(ctx.f13.f64, ctx.f12.f64);
	// ble cr6,0x821e9368
	if (!ctx.cr6.gt) goto loc_821E9368;
	// stw r28,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r28.u32);
	// stw r29,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r29.u32);
	// stw r30,92(r31)
	REX_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stw r11,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// b 0x821e940c
	goto loc_821E940C;
loc_821E9368:
	// stw r28,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
	// stw r29,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r29.u32);
	// stw r30,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r11,92(r31)
	REX_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// b 0x821e940c
	goto loc_821E940C;
loc_821E937C:
	// fcmpu cr6,f13,f12
	ctx.cr6.Compare(ctx.f13.f64, ctx.f12.f64);
	// ble cr6,0x821e9398
	if (!ctx.cr6.gt) goto loc_821E9398;
	// stw r28,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r28.u32);
	// stw r29,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r29.u32);
	// stw r30,92(r31)
	REX_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stw r11,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// b 0x821e940c
	goto loc_821E940C;
loc_821E9398:
	// stw r28,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
	// stw r30,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// b 0x821e9404
	goto loc_821E9404;
loc_821E93A4:
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// ble cr6,0x821e93e0
	if (!ctx.cr6.gt) goto loc_821E93E0;
	// fcmpu cr6,f13,f12
	ctx.cr6.Compare(ctx.f13.f64, ctx.f12.f64);
	// ble cr6,0x821e93cc
	if (!ctx.cr6.gt) goto loc_821E93CC;
	// stw r28,92(r31)
	REX_STORE_U32(ctx.r31.u32 + 92, ctx.r28.u32);
	// stw r30,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// stw r29,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r29.u32);
	// stw r11,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// b 0x821e940c
	goto loc_821E940C;
loc_821E93CC:
	// stw r28,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r28.u32);
	// stw r29,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r29.u32);
	// stw r30,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// stw r11,92(r31)
	REX_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// b 0x821e940c
	goto loc_821E940C;
loc_821E93E0:
	// fcmpu cr6,f13,f12
	ctx.cr6.Compare(ctx.f13.f64, ctx.f12.f64);
	// ble cr6,0x821e93fc
	if (!ctx.cr6.gt) goto loc_821E93FC;
	// stw r28,92(r31)
	REX_STORE_U32(ctx.r31.u32 + 92, ctx.r28.u32);
	// stw r30,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// stw r29,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r29.u32);
	// stw r11,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// b 0x821e940c
	goto loc_821E940C;
loc_821E93FC:
	// stw r28,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r28.u32);
	// stw r30,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
loc_821E9404:
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// stw r29,92(r31)
	REX_STORE_U32(ctx.r31.u32 + 92, ctx.r29.u32);
loc_821E940C:
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,120(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
	// bl 0x8222eab8
	ctx.lr = 0x821E9418;
	sub_8222EAB8(ctx, base);
	// lwz r11,128(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// bgt cr6,0x821e94f8
	if (ctx.cr6.gt) goto loc_821E94F8;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x821e9448
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_821E9448;
	// bdzf 4*cr6+eq,0x821e9454
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_821E9454;
	// bdzf 4*cr6+eq,0x821e9498
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_821E9498;
	// bne cr6,0x821e94e4
	if (!ctx.cr6.eq) goto loc_821E94E4;
	// stw r29,128(r31)
	REX_STORE_U32(ctx.r31.u32 + 128, ctx.r29.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
loc_821E9448:
	// stw r30,128(r31)
	REX_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
loc_821E9454:
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// lwz r3,-14696(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -14696);
	// bl 0x821b6660
	ctx.lr = 0x821E9460;
	sub_821B6660(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821e9474
	if (!ctx.cr6.eq) goto loc_821E9474;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e8b20
	ctx.lr = 0x821E9474;
	sub_821E8B20(ctx, base);
loc_821E9474:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821e9488
	if (ctx.cr6.eq) goto loc_821E9488;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e8908
	ctx.lr = 0x821E9488;
	sub_821E8908(ctx, base);
loc_821E9488:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e8d50
	ctx.lr = 0x821E9490;
	sub_821E8D50(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
loc_821E9498:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821e8d50
	ctx.lr = 0x821E94A0;
	sub_821E8D50(ctx, base);
	// lwz r3,120(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
	// bl 0x8222ec38
	ctx.lr = 0x821E94A8;
	sub_8222EC38(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821e94f8
	if (ctx.cr6.eq) goto loc_821E94F8;
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x82242cb8
	ctx.lr = 0x821E94B8;
	sub_82242CB8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821e94f8
	if (!ctx.cr6.eq) goto loc_821E94F8;
	// lwz r3,120(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
	// bl 0x8222e900
	ctx.lr = 0x821E94C8;
	sub_8222E900(ctx, base);
	// bl 0x821e5130
	ctx.lr = 0x821E94CC;
	sub_821E5130(ctx, base);
	// bl 0x821c36a8
	ctx.lr = 0x821E94D0;
	sub_821C36A8(ctx, base);
	// bl 0x821e3d70
	ctx.lr = 0x821E94D4;
	sub_821E3D70(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,128(r31)
	REX_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
loc_821E94E4:
	// bl 0x821c36a8
	ctx.lr = 0x821E94E8;
	sub_821C36A8(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x821e94f8
	if (!ctx.cr6.eq) goto loc_821E94F8;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,128(r31)
	REX_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
loc_821E94F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821FB8B0) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821FB8B8) {
	REX_FUNC_PROLOGUE();
	// lwz r4,88(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 88);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lhz r11,38(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 38);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x821e2680
	REX_MUSTTAIL return sub_821E2680(ctx, base);
}

DEFINE_REX_FUNC(sub_821FC008) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x821FC010;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r28,8(r10)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x821FC038;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r8,-32147
	ctx.r8.s64 = -2106785792;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r6,r8,-5592
	ctx.r6.s64 = ctx.r8.s64 + -5592;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// bl 0x821a4240
	ctx.lr = 0x821FC05C;
	sub_821A4240(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821FE260) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x821FE268;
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
	ctx.lr = 0x821FE280;
	sub_82237428(ctx, base);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// stw r29,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// addi r9,r10,19384
	ctx.r9.s64 = ctx.r10.s64 + 19384;
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r11,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// beq cr6,0x821fe2bc
	if (ctx.cr6.eq) goto loc_821FE2BC;
	// stw r30,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
loc_821FE2BC:
	// stw r11,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82200D00) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lwz r11,36(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// addi r3,r4,4
	ctx.r3.s64 = ctx.r4.s64 + 4;
	// addic r10,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r9,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r9.u64 = ~ctx.r10.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// stw r9,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82201590) {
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
	// bl 0x8247bfb8
	ctx.lr = 0x822015A0;
	sub_8247BFB8(ctx, base);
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

DEFINE_REX_FUNC(sub_82202090) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r5,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, ctx.r5.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,68(r3)
	REX_STORE_U32(ctx.r3.u32 + 68, ctx.r11.u32);
	// bl 0x821a0240
	ctx.lr = 0x822020B8;
	sub_821A0240(ctx, base);
	// lwz r6,68(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lwz r10,64(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// ori r5,r6,1
	ctx.r5.u64 = ctx.r6.u64 | 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r5,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r5.u32);
	// addi r11,r10,16
	ctx.r11.s64 = ctx.r10.s64 + 16;
	// lfs f13,21024(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 21024);
	ctx.f13.f64 = f64(temp.f32);
	// lwz r4,0(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lfs f0,21020(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 21020);
	ctx.f0.f64 = f64(temp.f32);
	// fmr f3,f13
	ctx.f3.f64 = ctx.f13.f64;
	// fmr f9,f0
	ctx.f9.f64 = ctx.f0.f64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// fmr f5,f0
	ctx.f5.f64 = ctx.f0.f64;
	// fmr f4,f13
	ctx.f4.f64 = ctx.f13.f64;
	// fmr f6,f0
	ctx.f6.f64 = ctx.f0.f64;
	// ble cr6,0x82202244
	if (!ctx.cr6.gt) goto loc_82202244;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f7,-10196(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -10196);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f2,21016(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 21016);
	ctx.f2.f64 = f64(temp.f32);
loc_82202118:
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lhzu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// extsh r4,r9
	ctx.r4.s64 = ctx.r9.s16;
	// extsh r3,r10
	ctx.r3.s64 = ctx.r10.s16;
	// std r4,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r4.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// std r3,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// lhzu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r9.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// fcfid f11,f12
	ctx.fpscr.DisableFlushMode();
	ctx.f11.f64 = f64(ctx.f12.s64);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// lhzu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r8.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// frsp f10,f11
	ctx.f10.f64 = f64(f32(ctx.f11.f64));
	// std r9,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f1,96(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// fcfid f8,f0
	ctx.f8.f64 = f64(ctx.f0.s64);
	// std r5,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r5.u64);
	// lfd f12,104(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f11,f12
	ctx.f11.f64 = f64(ctx.f12.s64);
	// lhzu r10,8(r11)
	ea = 8 + ctx.r11.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// fcfid f0,f1
	ctx.f0.f64 = f64(ctx.f1.s64);
	// extsh r3,r10
	ctx.r3.s64 = ctx.r10.s16;
	// frsp f1,f11
	ctx.f1.f64 = f64(f32(ctx.f11.f64));
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// fmuls f12,f10,f7
	ctx.f12.f64 = f64(f32(ctx.f10.f64 * ctx.f7.f64));
	// std r3,112(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 112, ctx.r3.u64);
	// frsp f11,f8
	ctx.f11.f64 = f64(f32(ctx.f8.f64));
	// lfd f8,112(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 112);
	// frsp f10,f0
	ctx.f10.f64 = f64(f32(ctx.f0.f64));
	// fcfid f0,f8
	ctx.f0.f64 = f64(ctx.f8.s64);
	// fmuls f8,f1,f2
	ctx.f8.f64 = f64(f32(ctx.f1.f64 * ctx.f2.f64));
	// frsp f1,f0
	ctx.f1.f64 = f64(f32(ctx.f0.f64));
	// fmuls f31,f11,f7
	ctx.f31.f64 = f64(f32(ctx.f11.f64 * ctx.f7.f64));
	// fmuls f10,f10,f7
	ctx.f10.f64 = f64(f32(ctx.f10.f64 * ctx.f7.f64));
	// fsubs f0,f12,f8
	ctx.f0.f64 = f64(f32(ctx.f12.f64 - ctx.f8.f64));
	// fmuls f1,f1,f2
	ctx.f1.f64 = f64(f32(ctx.f1.f64 * ctx.f2.f64));
	// fadds f11,f12,f8
	ctx.f11.f64 = f64(f32(ctx.f12.f64 + ctx.f8.f64));
	// fcmpu cr6,f0,f9
	ctx.cr6.Compare(ctx.f0.f64, ctx.f9.f64);
	// fadds f8,f31,f1
	ctx.f8.f64 = f64(f32(ctx.f31.f64 + ctx.f1.f64));
	// fsubs f12,f31,f1
	ctx.f12.f64 = f64(f32(ctx.f31.f64 - ctx.f1.f64));
	// blt cr6,0x822021c4
	if (ctx.cr6.lt) goto loc_822021C4;
	// fmr f0,f9
	ctx.f0.f64 = ctx.f9.f64;
loc_822021C4:
	// fmr f9,f0
	ctx.f9.f64 = ctx.f0.f64;
	// fcmpu cr6,f12,f5
	ctx.cr6.Compare(ctx.f12.f64, ctx.f5.f64);
	// blt cr6,0x822021d4
	if (ctx.cr6.lt) goto loc_822021D4;
	// fmr f12,f5
	ctx.f12.f64 = ctx.f5.f64;
loc_822021D4:
	// fmr f5,f12
	ctx.f5.f64 = ctx.f12.f64;
	// fcmpu cr6,f10,f6
	ctx.cr6.Compare(ctx.f10.f64, ctx.f6.f64);
	// bge cr6,0x822021e8
	if (!ctx.cr6.lt) goto loc_822021E8;
	// fmr f0,f10
	ctx.f0.f64 = ctx.f10.f64;
	// b 0x822021ec
	goto loc_822021EC;
loc_822021E8:
	// fmr f0,f6
	ctx.f0.f64 = ctx.f6.f64;
loc_822021EC:
	// fmr f6,f0
	ctx.f6.f64 = ctx.f0.f64;
	// fcmpu cr6,f11,f3
	ctx.cr6.Compare(ctx.f11.f64, ctx.f3.f64);
	// ble cr6,0x82202200
	if (!ctx.cr6.gt) goto loc_82202200;
	// fmr f0,f11
	ctx.f0.f64 = ctx.f11.f64;
	// b 0x82202204
	goto loc_82202204;
loc_82202200:
	// fmr f0,f3
	ctx.f0.f64 = ctx.f3.f64;
loc_82202204:
	// fmr f3,f0
	ctx.f3.f64 = ctx.f0.f64;
	// fcmpu cr6,f8,f4
	ctx.cr6.Compare(ctx.f8.f64, ctx.f4.f64);
	// ble cr6,0x82202218
	if (!ctx.cr6.gt) goto loc_82202218;
	// fmr f0,f8
	ctx.f0.f64 = ctx.f8.f64;
	// b 0x8220221c
	goto loc_8220221C;
loc_82202218:
	// fmr f0,f4
	ctx.f0.f64 = ctx.f4.f64;
loc_8220221C:
	// fmr f4,f0
	ctx.f4.f64 = ctx.f0.f64;
	// fcmpu cr6,f10,f13
	ctx.cr6.Compare(ctx.f10.f64, ctx.f13.f64);
	// ble cr6,0x82202230
	if (!ctx.cr6.gt) goto loc_82202230;
	// fmr f0,f10
	ctx.f0.f64 = ctx.f10.f64;
	// b 0x82202234
	goto loc_82202234;
loc_82202230:
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_82202234:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
	// cmplw cr6,r7,r6
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x82202118
	if (ctx.cr6.lt) goto loc_82202118;
loc_82202244:
	// fsubs f12,f4,f5
	ctx.f12.f64 = f64(f32(ctx.f4.f64 - ctx.f5.f64));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fsubs f11,f13,f6
	ctx.f11.f64 = f64(f32(ctx.f13.f64 - ctx.f6.f64));
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fsubs f10,f3,f9
	ctx.f10.f64 = f64(f32(ctx.f3.f64 - ctx.f9.f64));
	// lfs f0,2952(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2952);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f8,f12,f0
	ctx.f8.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f7,f11,f0
	ctx.f7.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f4,f10,f0
	ctx.f4.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fmuls f3,f8,f8
	ctx.f3.f64 = f64(f32(ctx.f8.f64 * ctx.f8.f64));
	// fadds f2,f5,f8
	ctx.f2.f64 = f64(f32(ctx.f5.f64 + ctx.f8.f64));
	// fadds f1,f9,f4
	ctx.f1.f64 = f64(f32(ctx.f9.f64 + ctx.f4.f64));
	// fadds f0,f6,f7
	ctx.f0.f64 = f64(f32(ctx.f6.f64 + ctx.f7.f64));
	// fmadds f13,f7,f7,f3
	ctx.f13.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f7.f64, ctx.f3.f64)));
	// fmadds f12,f4,f4,f13
	ctx.f12.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f4.f64, ctx.f13.f64)));
	// fsqrts f11,f12
	ctx.f11.f64 = f64(f32(sqrt(ctx.f12.f64)));
	// stfs f11,84(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stfs f1,72(r31)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// stfs f2,76(r31)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// stfs f0,80(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8220DA88) {
	REX_FUNC_PROLOGUE();
	// lwz r10,76(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r4,8
	ctx.r3.s64 = ctx.r4.s64 + 8;
	// rlwinm r9,r10,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	// stw r9,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// lwz r8,76(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 76);
	// clrlwi r7,r8,31
	ctx.r7.u64 = ctx.r8.u32 & 0x1;
	// stw r7,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r7.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8220E830) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x8220E838;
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
	ctx.lr = 0x8220E850;
	sub_82237428(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// stw r29,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r28,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// addi r10,r11,28232
	ctx.r10.s64 = ctx.r11.s64 + 28232;
	// stw r9,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r9.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
	// stw r9,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r9.u32);
	// beq cr6,0x8220e898
	if (ctx.cr6.eq) goto loc_8220E898;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8245dc90
	ctx.lr = 0x8220E88C;
	sub_8245DC90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
loc_8220E898:
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r31,20
	ctx.r11.s64 = ctx.r31.s64 + 20;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_8220E8A4:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8220e8a4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8220E8A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82211D08) {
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
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82211d64
	if (ctx.cr6.eq) goto loc_82211D64;
	// lwz r10,32(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// addi r3,r4,4
	ctx.r3.s64 = ctx.r4.s64 + 4;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82211d70
	if (!ctx.cr6.eq) goto loc_82211D70;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r9,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r9.u32);
	// lfs f0,2652(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,28(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 28, temp.u32);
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
loc_82211D64:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82211ca8
	ctx.lr = 0x82211D6C;
	sub_82211CA8(ctx, base);
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
loc_82211D70:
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

DEFINE_REX_FUNC(sub_82214844) {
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
	// bl 0x82212910
	ctx.lr = 0x8221485C;
	sub_82212910(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82215EF8) {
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
	// bl 0x82212910
	ctx.lr = 0x82215F10;
	sub_82212910(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82216978) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82216988
	if (!ctx.cr6.eq) goto loc_82216988;
	// addi r3,r3,188
	ctx.r3.s64 = ctx.r3.s64 + 188;
	// blr 
	return;
loc_82216988:
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82216E80) {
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
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// clrlwi r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	// addi r9,r11,-24240
	ctx.r9.s64 = ctx.r11.s64 + -24240;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// beq cr6,0x82216eb4
	if (ctx.cr6.eq) goto loc_82216EB4;
	// bl 0x82163cc8
	ctx.lr = 0x82216EB0;
	sub_82163CC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82216EB4:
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

DEFINE_REX_FUNC(sub_8221A060) {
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
	// lis r11,-32145
	ctx.r11.s64 = -2106654720;
	// lwz r6,196(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r5,204(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 204);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r3,18180(r11)
	REX_STORE_U32(ctx.r11.u32 + 18180, ctx.r3.u32);
	// stw r7,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r7.u32);
	// stw r8,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// stw r10,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// stw r6,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r6.u32);
	// stw r5,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r5.u32);
	// bl 0x822349c0
	ctx.lr = 0x8221A0A4;
	sub_822349C0(ctx, base);
	// lis r4,28416
	ctx.r4.s64 = 1862270976;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r3,r4,57266
	ctx.r3.u64 = ctx.r4.u64 | 57266;
	// stw r30,208(r31)
	REX_STORE_U32(ctx.r31.u32 + 208, ctx.r30.u32);
	// stw r30,212(r31)
	REX_STORE_U32(ctx.r31.u32 + 212, ctx.r30.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stw r3,236(r31)
	REX_STORE_U32(ctx.r31.u32 + 236, ctx.r3.u32);
	// lis r9,-32222
	ctx.r9.s64 = -2111700992;
	// stw r30,216(r31)
	REX_STORE_U32(ctx.r31.u32 + 216, ctx.r30.u32);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// stw r30,220(r31)
	REX_STORE_U32(ctx.r31.u32 + 220, ctx.r30.u32);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// stw r30,240(r31)
	REX_STORE_U32(ctx.r31.u32 + 240, ctx.r30.u32);
	// addi r4,r8,-31448
	ctx.r4.s64 = ctx.r8.s64 + -31448;
	// stw r30,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// lfs f0,27612(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 27612);
	ctx.f0.f64 = f64(temp.f32);
	// stb r11,24(r31)
	REX_STORE_U8(ctx.r31.u32 + 24, ctx.r11.u8);
	// addi r5,r9,-27760
	ctx.r5.s64 = ctx.r9.s64 + -27760;
	// stb r30,235(r31)
	REX_STORE_U8(ctx.r31.u32 + 235, ctx.r30.u8);
	// li r3,83
	ctx.r3.s64 = 83;
	// stb r11,25(r31)
	REX_STORE_U8(ctx.r31.u32 + 25, ctx.r11.u8);
	// stb r30,252(r31)
	REX_STORE_U8(ctx.r31.u32 + 252, ctx.r30.u8);
	// stb r30,233(r31)
	REX_STORE_U8(ctx.r31.u32 + 233, ctx.r30.u8);
	// stb r30,26(r31)
	REX_STORE_U8(ctx.r31.u32 + 26, ctx.r30.u8);
	// stw r30,256(r31)
	REX_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
	// stb r11,232(r31)
	REX_STORE_U8(ctx.r31.u32 + 232, ctx.r11.u8);
	// stb r30,364(r31)
	REX_STORE_U8(ctx.r31.u32 + 364, ctx.r30.u8);
	// stb r30,365(r31)
	REX_STORE_U8(ctx.r31.u32 + 365, ctx.r30.u8);
	// std r30,264(r31)
	REX_STORE_U64(ctx.r31.u32 + 264, ctx.r30.u64);
	// std r30,272(r31)
	REX_STORE_U64(ctx.r31.u32 + 272, ctx.r30.u64);
	// std r30,280(r31)
	REX_STORE_U64(ctx.r31.u32 + 280, ctx.r30.u64);
	// std r30,288(r31)
	REX_STORE_U64(ctx.r31.u32 + 288, ctx.r30.u64);
	// std r30,296(r31)
	REX_STORE_U64(ctx.r31.u32 + 296, ctx.r30.u64);
	// stfs f0,360(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 360, temp.u32);
	// stw r30,304(r31)
	REX_STORE_U32(ctx.r31.u32 + 304, ctx.r30.u32);
	// bl 0x821c7e50
	ctx.lr = 0x8221A138;
	sub_821C7E50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219050
	ctx.lr = 0x8221A140;
	sub_82219050(ctx, base);
	// bl 0x82238ca8
	ctx.lr = 0x8221A144;
	sub_82238CA8(ctx, base);
	// li r7,4
	ctx.r7.s64 = 4;
	// stw r3,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// lis r3,-6918
	ctx.r3.s64 = -453378048;
	// sth r7,80(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 80, ctx.r7.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r30,82(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 82, ctx.r30.u16);
	// ori r3,r3,63034
	ctx.r3.u64 = ctx.r3.u64 | 63034;
	// bl 0x82239880
	ctx.lr = 0x8221A164;
	sub_82239880(ctx, base);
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

DEFINE_REX_FUNC(sub_822211C0) {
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
	// lis r3,-28754
	ctx.r3.s64 = -1884422144;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// ori r3,r3,38032
	ctx.r3.u64 = ctx.r3.u64 | 38032;
	// bl 0x82237b00
	ctx.lr = 0x822211E0;
	sub_82237B00(ctx, base);
	// lwz r11,44(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822211f8
	if (ctx.cr6.eq) goto loc_822211F8;
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x82221204
	if (!ctx.cr6.eq) goto loc_82221204;
loc_822211F8:
	// li r11,2
	ctx.r11.s64 = 2;
	// sth r9,14(r3)
	REX_STORE_U16(ctx.r3.u32 + 14, ctx.r9.u16);
	// stw r11,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
loc_82221204:
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// beq cr6,0x82221224
	if (ctx.cr6.eq) goto loc_82221224;
	// lis r10,-32144
	ctx.r10.s64 = -2106589184;
	// rlwinm r11,r31,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r10,-30952
	ctx.r10.s64 = ctx.r10.s64 + -30952;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// sth r9,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
loc_82221224:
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

DEFINE_REX_FUNC(sub_82223AE0) {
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
	// lis r31,-32144
	ctx.r31.s64 = -2106589184;
	// lwz r3,-31236(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + -31236);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82223b0c
	if (ctx.cr6.eq) goto loc_82223B0C;
	// bl 0x82239640
	ctx.lr = 0x82223B04;
	sub_82239640(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-31236(r31)
	REX_STORE_U32(ctx.r31.u32 + -31236, ctx.r11.u32);
loc_82223B0C:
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

DEFINE_REX_FUNC(sub_82224EC8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x82224ED0;
	__savegprlr_29(ctx, base);
	// stfd f29,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f29.u64);
	// stfd f30,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82224EF4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822255ac
	if (ctx.cr6.eq) goto loc_822255AC;
	// lfs f0,108(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 108);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f13,112(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 112);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,116(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 116);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f0,160(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f13,164(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f12,168(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// bl 0x821f8b68
	ctx.lr = 0x82224F1C;
	sub_821F8B68(ctx, base);
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// stfs f1,172(r1)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,152(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, ctx.r11.u32);
	// bl 0x821fa2c0
	ctx.lr = 0x82224F38;
	sub_821FA2C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f9f70
	ctx.lr = 0x82224F40;
	sub_821F9F70(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821a0248
	ctx.lr = 0x82224F48;
	sub_821A0248(ctx, base);
	// addi r4,r31,128
	ctx.r4.s64 = ctx.r31.s64 + 128;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821f8920
	ctx.lr = 0x82224F54;
	sub_821F8920(ctx, base);
	// li r3,5890
	ctx.r3.s64 = 5890;
	// bl 0x82440b08
	ctx.lr = 0x82224F5C;
	sub_82440B08(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824403b8
	ctx.lr = 0x82224F64;
	sub_824403B8(ctx, base);
	// li r3,5888
	ctx.r3.s64 = 5888;
	// bl 0x82440b08
	ctx.lr = 0x82224F6C;
	sub_82440B08(ctx, base);
	// lwz r11,104(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 104);
	// cmplwi cr6,r11,6
	ctx.cr6.Compare<u32>(ctx.r11.u32, 6, ctx.xer);
	// bgt cr6,0x82225590
	if (ctx.cr6.gt) goto loc_82225590;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x822250b8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_822250B8;
	// bdzf 4*cr6+eq,0x822251fc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_822251FC;
	// bdzf 4*cr6+eq,0x822252f8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_822252F8;
	// bdzf 4*cr6+eq,0x822253f4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_822253F4;
	// bdzf 4*cr6+eq,0x822254f4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_822254F4;
	// bne cr6,0x82225020
	if (!ctx.cr6.eq) goto loc_82225020;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f12,20(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f12.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f11,16(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f11.f64 = f64(temp.f32);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r1,80
	ctx.r29.s64 = ctx.r1.s64 + 80;
	// lfs f0,-30308(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -30308);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,2952(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f10,f12,f0
	ctx.f10.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f9,f11,f0
	ctx.f9.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// stfs f10,80(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f8,f12,f13
	ctx.f8.f64 = f64(f32(ctx.f12.f64 * ctx.f13.f64));
	// stfs f9,84(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f7,f11,f13
	ctx.f7.f64 = f64(f32(ctx.f11.f64 * ctx.f13.f64));
	// stfs f8,88(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f9,92(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f10,96(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f7,100(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f8,104(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f7,108(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
loc_82224FE8:
	// addi r6,r29,4
	ctx.r6.s64 = ctx.r29.s64 + 4;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x82224FFC;
	sub_821FA1E8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// cmpwi cr6,r30,4
	ctx.cr6.Compare<i32>(ctx.r30.s32, 4, ctx.xer);
	// blt cr6,0x82224fe8
	if (ctx.cr6.lt) goto loc_82224FE8;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// lwz r3,152(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821f8210
	ctx.lr = 0x8222501C;
	sub_821F8210(ctx, base);
	// b 0x82225590
	goto loc_82225590;
loc_82225020:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f12,20(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f12.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f11,16(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,120(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 120);
	ctx.f10.f64 = f64(temp.f32);
	// li r30,0
	ctx.r30.s64 = 0;
	// lfs f9,124(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 124);
	ctx.f9.f64 = f64(temp.f32);
	// addi r29,r1,80
	ctx.r29.s64 = ctx.r1.s64 + 80;
	// stfs f10,112(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f0,-30308(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -30308);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,2952(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f8,f12,f0
	ctx.f8.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f7,f11,f0
	ctx.f7.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// stfs f9,116(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f6,f12,f13
	ctx.f6.f64 = f64(f32(ctx.f12.f64 * ctx.f13.f64));
	// stfs f8,80(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f5,f11,f13
	ctx.f5.f64 = f64(f32(ctx.f11.f64 * ctx.f13.f64));
	// stfs f7,84(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f6,88(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f7,92(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f8,96(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f5,100(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f6,104(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f5,108(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
loc_82225080:
	// addi r6,r29,4
	ctx.r6.s64 = ctx.r29.s64 + 4;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x82225094;
	sub_821FA1E8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// cmpwi cr6,r30,4
	ctx.cr6.Compare<i32>(ctx.r30.s32, 4, ctx.xer);
	// blt cr6,0x82225080
	if (ctx.cr6.lt) goto loc_82225080;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// lwz r3,152(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821f82e8
	ctx.lr = 0x822250B4;
	sub_821F82E8(ctx, base);
	// b 0x82225590
	goto loc_82225590;
loc_822250B8:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f13,20(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f13.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f12,16(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f12.f64 = f64(temp.f32);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f0,-30308(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -30308);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f31,2952(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f31.f64 = f64(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f10,f12,f0
	ctx.f10.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// stfs f11,80(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f9,f13,f31
	ctx.f9.f64 = f64(f32(ctx.f13.f64 * ctx.f31.f64));
	// stfs f10,84(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f8,f12,f31
	ctx.f8.f64 = f64(f32(ctx.f12.f64 * ctx.f31.f64));
	// stfs f9,96(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f10,100(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f11,128(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f8,132(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f9,144(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f8,148(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// bl 0x821fa1e8
	ctx.lr = 0x82225114;
	sub_821FA1E8(ctx, base);
	// addi r6,r1,100
	ctx.r6.s64 = ctx.r1.s64 + 100;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x82225128;
	sub_821FA1E8(ctx, base);
	// addi r6,r1,132
	ctx.r6.s64 = ctx.r1.s64 + 132;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x8222513C;
	sub_821FA1E8(ctx, base);
	// addi r6,r1,148
	ctx.r6.s64 = ctx.r1.s64 + 148;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x82225150;
	sub_821FA1E8(ctx, base);
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f12,100(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = f64(temp.f32);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// lfs f11,132(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f11.f64 = f64(temp.f32);
	// fsubs f6,f12,f0
	ctx.f6.f64 = f64(f32(ctx.f12.f64 - ctx.f0.f64));
	// lfs f10,148(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f10.f64 = f64(temp.f32);
	// fsubs f5,f11,f0
	ctx.f5.f64 = f64(f32(ctx.f11.f64 - ctx.f0.f64));
	// lfs f13,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f4,f10,f0
	ctx.f4.f64 = f64(f32(ctx.f10.f64 - ctx.f0.f64));
	// lfs f9,96(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f9.f64 = f64(temp.f32);
	// fsubs f3,f10,f12
	ctx.f3.f64 = f64(f32(ctx.f10.f64 - ctx.f12.f64));
	// lfs f8,128(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f8.f64 = f64(temp.f32);
	// fsubs f2,f10,f11
	ctx.f2.f64 = f64(f32(ctx.f10.f64 - ctx.f11.f64));
	// lfs f7,144(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f1,f9,f13
	ctx.f1.f64 = f64(f32(ctx.f9.f64 - ctx.f13.f64));
	// fsubs f10,f8,f13
	ctx.f10.f64 = f64(f32(ctx.f8.f64 - ctx.f13.f64));
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// fsubs f30,f7,f13
	ctx.f30.f64 = f64(f32(ctx.f7.f64 - ctx.f13.f64));
	// lwz r3,152(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	// fsubs f29,f7,f9
	ctx.f29.f64 = f64(f32(ctx.f7.f64 - ctx.f9.f64));
	// fsubs f7,f7,f8
	ctx.f7.f64 = f64(f32(ctx.f7.f64 - ctx.f8.f64));
	// fmadds f6,f6,f31,f0
	ctx.f6.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f31.f64, ctx.f0.f64)));
	// stfs f6,92(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmadds f5,f5,f31,f0
	ctx.f5.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f31.f64, ctx.f0.f64)));
	// stfs f5,108(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmadds f4,f4,f31,f0
	ctx.f4.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f31.f64, ctx.f0.f64)));
	// stfs f4,116(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmadds f3,f3,f31,f12
	ctx.f3.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f31.f64, ctx.f12.f64)));
	// stfs f3,124(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmadds f2,f2,f31,f11
	ctx.f2.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f31.f64, ctx.f11.f64)));
	// stfs f2,140(r1)
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fmadds f1,f1,f31,f13
	ctx.f1.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f31.f64, ctx.f13.f64)));
	// stfs f1,88(r1)
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmadds f0,f10,f31,f13
	ctx.f0.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f31.f64, ctx.f13.f64)));
	// stfs f0,104(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmadds f13,f30,f31,f13
	ctx.f13.f64 = f64(f32(std::fma(ctx.f30.f64, ctx.f31.f64, ctx.f13.f64)));
	// stfs f13,112(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmadds f12,f29,f31,f9
	ctx.f12.f64 = f64(f32(std::fma(ctx.f29.f64, ctx.f31.f64, ctx.f9.f64)));
	// stfs f12,120(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmadds f11,f7,f31,f8
	ctx.f11.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f31.f64, ctx.f8.f64)));
	// stfs f11,136(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x821f83d0
	ctx.lr = 0x822251F8;
	sub_821F83D0(ctx, base);
	// b 0x82225590
	goto loc_82225590;
loc_822251FC:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f13,20(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f13.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f12,16(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f12.f64 = f64(temp.f32);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f0,-30308(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -30308);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f31,2952(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f31.f64 = f64(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f10,f12,f0
	ctx.f10.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// stfs f11,80(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f9,f13,f31
	ctx.f9.f64 = f64(f32(ctx.f13.f64 * ctx.f31.f64));
	// stfs f10,84(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f8,f12,f31
	ctx.f8.f64 = f64(f32(ctx.f12.f64 * ctx.f31.f64));
	// stfs f9,88(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f10,92(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f11,112(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f8,116(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f9,120(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f8,124(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// bl 0x821fa1e8
	ctx.lr = 0x82225258;
	sub_821FA1E8(ctx, base);
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x8222526C;
	sub_821FA1E8(ctx, base);
	// addi r6,r1,116
	ctx.r6.s64 = ctx.r1.s64 + 116;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x82225280;
	sub_821FA1E8(ctx, base);
	// addi r6,r1,124
	ctx.r6.s64 = ctx.r1.s64 + 124;
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x82225294;
	sub_821FA1E8(ctx, base);
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,92(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = f64(temp.f32);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// lfs f12,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = f64(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f11,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = f64(temp.f32);
	// lwz r3,152(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	// lfs f7,116(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,124(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f6.f64 = f64(temp.f32);
	// fsubs f5,f7,f0
	ctx.f5.f64 = f64(f32(ctx.f7.f64 - ctx.f0.f64));
	// lfs f4,112(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f4.f64 = f64(temp.f32);
	// fsubs f3,f6,f13
	ctx.f3.f64 = f64(f32(ctx.f6.f64 - ctx.f13.f64));
	// lfs f2,120(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f2.f64 = f64(temp.f32);
	// fsubs f1,f4,f12
	ctx.f1.f64 = f64(f32(ctx.f4.f64 - ctx.f12.f64));
	// fsubs f10,f2,f11
	ctx.f10.f64 = f64(f32(ctx.f2.f64 - ctx.f11.f64));
	// fmadds f9,f5,f31,f0
	ctx.f9.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f31.f64, ctx.f0.f64)));
	// stfs f9,100(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmadds f8,f3,f31,f13
	ctx.f8.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f31.f64, ctx.f13.f64)));
	// stfs f8,108(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmadds f7,f1,f31,f12
	ctx.f7.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f31.f64, ctx.f12.f64)));
	// stfs f7,96(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f6,f10,f31,f11
	ctx.f6.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f31.f64, ctx.f11.f64)));
	// stfs f6,104(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x821f8548
	ctx.lr = 0x822252F4;
	sub_821F8548(ctx, base);
	// b 0x82225590
	goto loc_82225590;
loc_822252F8:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f13,20(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f13.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f12,16(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f12.f64 = f64(temp.f32);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f0,-30308(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -30308);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f31,2952(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f31.f64 = f64(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f10,f12,f0
	ctx.f10.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// stfs f11,80(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f9,f13,f31
	ctx.f9.f64 = f64(f32(ctx.f13.f64 * ctx.f31.f64));
	// stfs f10,84(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f8,f12,f31
	ctx.f8.f64 = f64(f32(ctx.f12.f64 * ctx.f31.f64));
	// stfs f9,96(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f10,100(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f11,104(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f8,108(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f9,120(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f8,124(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// bl 0x821fa1e8
	ctx.lr = 0x82225354;
	sub_821FA1E8(ctx, base);
	// addi r6,r1,100
	ctx.r6.s64 = ctx.r1.s64 + 100;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x82225368;
	sub_821FA1E8(ctx, base);
	// addi r6,r1,108
	ctx.r6.s64 = ctx.r1.s64 + 108;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x8222537C;
	sub_821FA1E8(ctx, base);
	// addi r6,r1,124
	ctx.r6.s64 = ctx.r1.s64 + 124;
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x82225390;
	sub_821FA1E8(ctx, base);
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,108(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f13.f64 = f64(temp.f32);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// lfs f12,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = f64(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f11,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = f64(temp.f32);
	// lwz r3,152(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	// lfs f7,100(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,124(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f6.f64 = f64(temp.f32);
	// fsubs f5,f7,f0
	ctx.f5.f64 = f64(f32(ctx.f7.f64 - ctx.f0.f64));
	// lfs f4,96(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f4.f64 = f64(temp.f32);
	// fsubs f3,f6,f13
	ctx.f3.f64 = f64(f32(ctx.f6.f64 - ctx.f13.f64));
	// lfs f2,120(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f2.f64 = f64(temp.f32);
	// fsubs f1,f4,f12
	ctx.f1.f64 = f64(f32(ctx.f4.f64 - ctx.f12.f64));
	// fsubs f10,f2,f11
	ctx.f10.f64 = f64(f32(ctx.f2.f64 - ctx.f11.f64));
	// fmadds f9,f5,f31,f0
	ctx.f9.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f31.f64, ctx.f0.f64)));
	// stfs f9,92(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmadds f8,f3,f31,f13
	ctx.f8.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f31.f64, ctx.f13.f64)));
	// stfs f8,116(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmadds f7,f1,f31,f12
	ctx.f7.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f31.f64, ctx.f12.f64)));
	// stfs f7,88(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmadds f6,f10,f31,f11
	ctx.f6.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f31.f64, ctx.f11.f64)));
	// stfs f6,112(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x821f8650
	ctx.lr = 0x822253F0;
	sub_821F8650(ctx, base);
	// b 0x82225590
	goto loc_82225590;
loc_822253F4:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f13,20(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f13.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f12,16(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f12.f64 = f64(temp.f32);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f0,-30308(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -30308);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f31,2952(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f31.f64 = f64(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f10,f12,f0
	ctx.f10.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// stfs f11,80(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f9,f13,f31
	ctx.f9.f64 = f64(f32(ctx.f13.f64 * ctx.f31.f64));
	// stfs f10,84(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f8,f12,f31
	ctx.f8.f64 = f64(f32(ctx.f12.f64 * ctx.f31.f64));
	// stfs f9,88(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f10,92(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f11,112(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f8,116(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f9,120(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f8,124(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// bl 0x821fa1e8
	ctx.lr = 0x82225450;
	sub_821FA1E8(ctx, base);
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x82225464;
	sub_821FA1E8(ctx, base);
	// addi r6,r1,116
	ctx.r6.s64 = ctx.r1.s64 + 116;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x82225478;
	sub_821FA1E8(ctx, base);
	// addi r6,r1,124
	ctx.r6.s64 = ctx.r1.s64 + 124;
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa1e8
	ctx.lr = 0x8222548C;
	sub_821FA1E8(ctx, base);
	// lfs f0,84(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,92(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = f64(temp.f32);
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// lfs f12,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = f64(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f11,88(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = f64(temp.f32);
	// lwz r4,100(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// lfs f7,116(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f7.f64 = f64(temp.f32);
	// lwz r3,152(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	// lfs f6,124(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f6.f64 = f64(temp.f32);
	// fsubs f5,f7,f0
	ctx.f5.f64 = f64(f32(ctx.f7.f64 - ctx.f0.f64));
	// lfs f4,112(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f4.f64 = f64(temp.f32);
	// fsubs f3,f6,f13
	ctx.f3.f64 = f64(f32(ctx.f6.f64 - ctx.f13.f64));
	// lfs f2,120(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f2.f64 = f64(temp.f32);
	// fsubs f1,f4,f12
	ctx.f1.f64 = f64(f32(ctx.f4.f64 - ctx.f12.f64));
	// fsubs f10,f2,f11
	ctx.f10.f64 = f64(f32(ctx.f2.f64 - ctx.f11.f64));
	// fmadds f9,f5,f31,f0
	ctx.f9.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f31.f64, ctx.f0.f64)));
	// stfs f9,100(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmadds f8,f3,f31,f13
	ctx.f8.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f31.f64, ctx.f13.f64)));
	// stfs f8,108(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmadds f7,f1,f31,f12
	ctx.f7.f64 = f64(f32(std::fma(ctx.f1.f64, ctx.f31.f64, ctx.f12.f64)));
	// stfs f7,96(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f6,f10,f31,f11
	ctx.f6.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f31.f64, ctx.f11.f64)));
	// stfs f6,104(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x821f8770
	ctx.lr = 0x822254F0;
	sub_821F8770(ctx, base);
	// b 0x82225590
	goto loc_82225590;
loc_822254F4:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f11,16(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f11.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f10,20(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f10.f64 = f64(temp.f32);
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// lwz r4,100(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lfs f13,-30308(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -30308);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,2952(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f12,f11,f13
	ctx.f12.f64 = f64(f32(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f13,f10,f13
	ctx.f13.f64 = f64(f32(ctx.f10.f64 * ctx.f13.f64));
	// stfs f12,84(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f10,f10,f0
	ctx.f10.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// stfs f12,100(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// stfs f11,108(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f11,124(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f13,80(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f10,96(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,104(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f10,120(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f5,f12,f12
	ctx.f5.f64 = f64(f32(ctx.f12.f64 - ctx.f12.f64));
	// fmr f9,f12
	ctx.f9.f64 = ctx.f12.f64;
	// fmr f6,f10
	ctx.f6.f64 = ctx.f10.f64;
	// fsubs f4,f11,f11
	ctx.f4.f64 = f64(f32(ctx.f11.f64 - ctx.f11.f64));
	// fsubs f3,f10,f13
	ctx.f3.f64 = f64(f32(ctx.f10.f64 - ctx.f13.f64));
	// fmr f8,f11
	ctx.f8.f64 = ctx.f11.f64;
	// fmr f7,f13
	ctx.f7.f64 = ctx.f13.f64;
	// fmadds f1,f5,f0,f12
	ctx.f1.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f0.f64, ctx.f12.f64)));
	// stfs f1,92(r1)
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fsubs f6,f6,f13
	ctx.f6.f64 = f64(f32(ctx.f6.f64 - ctx.f13.f64));
	// fmadds f12,f4,f0,f11
	ctx.f12.f64 = f64(f32(std::fma(ctx.f4.f64, ctx.f0.f64, ctx.f11.f64)));
	// stfs f12,116(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmadds f11,f3,f0,f13
	ctx.f11.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f0.f64, ctx.f13.f64)));
	// stfs f11,112(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmadds f2,f6,f0,f13
	ctx.f2.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f0.f64, ctx.f13.f64)));
	// stfs f2,88(r1)
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x821f87b0
	ctx.lr = 0x82225590;
	sub_821F87B0(ctx, base);
loc_82225590:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fa010
	ctx.lr = 0x82225598;
	sub_821FA010(ctx, base);
	// li r3,5890
	ctx.r3.s64 = 5890;
	// bl 0x82440b08
	ctx.lr = 0x822255A0;
	sub_82440B08(ctx, base);
	// bl 0x82440b78
	ctx.lr = 0x822255A4;
	sub_82440B78(ctx, base);
	// li r3,5888
	ctx.r3.s64 = 5888;
	// bl 0x82440b08
	ctx.lr = 0x822255AC;
	sub_82440B08(ctx, base);
loc_822255AC:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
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

DEFINE_REX_FUNC(sub_82257D68) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r6,12(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82462150
	ctx.lr = 0x82257D8C;
	sub_82462150(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bgt cr6,0x82257d9c
	if (ctx.cr6.gt) goto loc_82257D9C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,16(r31)
	REX_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
loc_82257D9C:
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

DEFINE_REX_FUNC(sub_82259AC8) {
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
	// stw r4,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82259AEC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8225B148) {
	REX_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8225B318) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x8225B320;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 12);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,24
	ctx.cr6.Compare<i32>(ctx.r11.s32, 24, ctx.xer);
	// beq cr6,0x8225b33c
	if (ctx.cr6.eq) goto loc_8225B33C;
	// cmpwi cr6,r11,31
	ctx.cr6.Compare<i32>(ctx.r11.s32, 31, ctx.xer);
	// bne cr6,0x8225b340
	if (!ctx.cr6.eq) goto loc_8225B340;
loc_8225B33C:
	// lbz r11,13(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 13);
loc_8225B340:
	// cmpwi cr6,r11,25
	ctx.cr6.Compare<i32>(ctx.r11.s32, 25, ctx.xer);
	// bne cr6,0x8225b3a8
	if (!ctx.cr6.eq) goto loc_8225B3A8;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// li r29,1
	ctx.r29.s64 = 1;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82252a48
	ctx.lr = 0x8225B358;
	sub_82252A48(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8225b3a0
	if (!ctx.cr6.gt) goto loc_8225B3A0;
loc_8225B360:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x82252a70
	ctx.lr = 0x8225B36C;
	sub_82252A70(ctx, base);
	// bl 0x8225b318
	ctx.lr = 0x8225B370;
	sub_8225B318(ctx, base);
	// cmpw cr6,r3,r29
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r29.s32, ctx.xer);
	// ble cr6,0x8225b38c
	if (!ctx.cr6.gt) goto loc_8225B38C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x82252a70
	ctx.lr = 0x8225B384;
	sub_82252A70(ctx, base);
	// bl 0x8225b318
	ctx.lr = 0x8225B388;
	sub_8225B318(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_8225B38C:
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bl 0x82252a48
	ctx.lr = 0x8225B398;
	sub_82252A48(ctx, base);
	// cmpw cr6,r31,r3
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x8225b360
	if (ctx.cr6.lt) goto loc_8225B360;
loc_8225B3A0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x8225b3c8
	goto loc_8225B3C8;
loc_8225B3A8:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-32147
	ctx.r9.s64 = -2106785792;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r9,4816
	ctx.r11.s64 = ctx.r9.s64 + 4816;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r11,10
	ctx.r6.s64 = ctx.r11.s64 + 10;
	// lhzx r5,r7,r6
	ctx.r5.u64 = REX_LOAD_U16(ctx.r7.u32 + ctx.r6.u32);
	// extsh r3,r5
	ctx.r3.s64 = ctx.r5.s16;
loc_8225B3C8:
	// lhz r11,16(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 16);
	// rlwinm r10,r11,0,23,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x180;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8225b3fc
	if (ctx.cr6.eq) goto loc_8225B3FC;
	// rlwinm r11,r11,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// subfic r9,r10,0
	ctx.xer.ca = ctx.r10.u32 <= 0;
	ctx.r9.u64 = static_cast<u64>(0) - ctx.r10.u64;
	// subfe r8,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r9.u64 + ctx.r9.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r11,r8,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x8;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmpw cr6,r11,r3
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r3.s32, ctx.xer);
	// ble cr6,0x8225b3fc
	if (!ctx.cr6.gt) goto loc_8225B3FC;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_8225B3FC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82261A70) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf5c
	ctx.lr = 0x82261A78;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// ble cr6,0x82261b2c
	if (!ctx.cr6.gt) goto loc_82261B2C;
loc_82261A9C:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82261ae4
	if (ctx.cr6.eq) goto loc_82261AE4;
	// lwz r30,0(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82261b4c
	if (ctx.cr6.eq) goto loc_82261B4C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822618f0
	ctx.lr = 0x82261AC0;
	sub_822618F0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82261b1c
	if (ctx.cr6.eq) goto loc_82261B1C;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// stw r9,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r9.u32);
	// stw r30,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// b 0x82261b20
	goto loc_82261B20;
loc_82261AE4:
	// lwz r30,12(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82261b4c
	if (ctx.cr6.eq) goto loc_82261B4C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822618f0
	ctx.lr = 0x82261AFC;
	sub_822618F0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82261b1c
	if (ctx.cr6.eq) goto loc_82261B1C;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// stw r30,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// b 0x82261b20
	goto loc_82261B20;
loc_82261B1C:
	// stw r30,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
loc_82261B20:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r27
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r27.s32, ctx.xer);
	// blt cr6,0x82261a9c
	if (ctx.cr6.lt) goto loc_82261A9C;
loc_82261B2C:
	// stw r29,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r29.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r9,0(r28)
	REX_STORE_U8(ctx.r28.u32 + 0, ctx.r9.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
loc_82261B4C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r29,0(r26)
	REX_STORE_U32(ctx.r26.u32 + 0, ctx.r29.u32);
	// stw r25,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r25.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r11,0(r28)
	REX_STORE_U8(ctx.r28.u32 + 0, ctx.r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822676AC) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82267768) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,-612
	ctx.r9.s64 = ctx.r10.s64 + -612;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// beq cr6,0x82267784
	if (ctx.cr6.eq) goto loc_82267784;
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_82267784:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// addi r9,r10,2816
	ctx.r9.s64 = ctx.r10.s64 + 2816;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// beq cr6,0x822677a8
	if (ctx.cr6.eq) goto loc_822677A8;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r10,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// stb r9,16(r3)
	REX_STORE_U8(ctx.r3.u32 + 16, ctx.r9.u8);
loc_822677A8:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// addi r9,r10,2756
	ctx.r9.s64 = ctx.r10.s64 + 2756;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// beq cr6,0x822677c0
	if (ctx.cr6.eq) goto loc_822677C0;
	// stb r11,16(r3)
	REX_STORE_U8(ctx.r3.u32 + 16, ctx.r11.u8);
loc_822677C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r9,r11,2876
	ctx.r9.s64 = ctx.r11.s64 + 2876;
	// addi r8,r10,-408
	ctx.r8.s64 = ctx.r10.s64 + -408;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// cmpwi cr6,r4,1
	ctx.cr6.Compare<i32>(ctx.r4.s32, 1, ctx.xer);
	// stw r8,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r8.u32);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lwz r11,20(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// li r10,16
	ctx.r10.s64 = 16;
	// li r9,32
	ctx.r9.s64 = 32;
	// li r8,10
	ctx.r8.s64 = 10;
	// stw r8,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r8.u32);
	// lvx128 v0,r11,r10
	ea = (ctx.r11.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r3,r9
	ea = (ctx.r3.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r7,32(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// stw r7,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r7.u32);
	// lwz r6,36(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// stw r6,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r6.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8226B6A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf64
	ctx.lr = 0x8226B6B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8226b7b0
	if (ctx.cr6.eq) goto loc_8226B7B0;
	// lwz r3,16(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8226B6E8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x8226b75c
	if (ctx.cr6.lt) goto loc_8226B75C;
	// beq cr6,0x8226b708
	if (ctx.cr6.eq) goto loc_8226B708;
	// cmplwi cr6,r3,3
	ctx.cr6.Compare<u32>(ctx.r3.u32, 3, ctx.xer);
	// blt cr6,0x8226b75c
	if (ctx.cr6.lt) goto loc_8226B75C;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
loc_8226B708:
	// bl 0x82249350
	ctx.lr = 0x8226B70C;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r4,56
	ctx.r4.s64 = 56;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8226B724;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r9,56
	ctx.r9.s64 = 56;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// sth r9,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r9.u16);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x8227f4d8
	ctx.lr = 0x8226B744;
	sub_8227F4D8(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r7,r8,14648
	ctx.r7.s64 = ctx.r8.s64 + 14648;
	// stw r7,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r7.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
loc_8226B75C:
	// bl 0x82249350
	ctx.lr = 0x8226B760;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r4,64
	ctx.r4.s64 = 64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8226B778;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r9,64
	ctx.r9.s64 = 64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// sth r9,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r9.u16);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x8226aca0
	ctx.lr = 0x8226B798;
	sub_8226ACA0(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r7,r8,14588
	ctx.r7.s64 = ctx.r8.s64 + 14588;
	// stw r7,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r7.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
loc_8226B7B0:
	// bl 0x82249350
	ctx.lr = 0x8226B7B4;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r4,64
	ctx.r4.s64 = 64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8226B7CC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r9,64
	ctx.r9.s64 = 64;
	// li r7,0
	ctx.r7.s64 = 0;
	// sth r9,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r9.u16);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8226aca0
	ctx.lr = 0x8226B7EC;
	sub_8226ACA0(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r7,r8,14588
	ctx.r7.s64 = ctx.r8.s64 + 14588;
	// stw r7,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r7.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822765F0) {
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
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stw r6,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r6.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r10,14500
	ctx.r8.s64 = ctx.r10.s64 + 14500;
	// stb r9,84(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 84, ctx.r9.u8);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// stw r8,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82275e98
	ctx.lr = 0x82276628;
	sub_82275E98(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82278300) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf58
	ctx.lr = 0x82278308;
	__savegprlr_24(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,0(r13)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r27,16
	ctx.r27.s64 = 16;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// lwzx r11,r27,r28
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r28.u32);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x82278350
	if (!ctx.cr6.lt) goto loc_82278350;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,16448
	ctx.r8.s64 = ctx.r9.s64 + 16448;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r10,12
	ctx.r5.s64 = ctx.r10.s64 + 12;
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// stw r5,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
loc_82278350:
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// li r11,48
	ctx.r11.s64 = 48;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// li r8,16
	ctx.r8.s64 = 16;
	// li r7,32
	ctx.r7.s64 = 32;
	// lwz r29,0(r30)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// lwz r25,0(r31)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r24,r1,80
	ctx.r24.s64 = ctx.r1.s64 + 80;
	// lvx128 v0,r10,r11
	ea = (ctx.r10.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r6,-7024
	ctx.r4.s64 = ctx.r6.s64 + -7024;
	// lvx128 v13,r9,r11
	ea = (ctx.r9.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r3,16
	ctx.r5.s64 = ctx.r3.s64 + 16;
	// vsubfp v12,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// lvx128 v10,r10,r7
	ea = (ctx.r10.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v11,r10,r8
	ea = (ctx.r10.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r7,0
	ctx.r7.s64 = 0;
	// lvx128 v9,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lvx128 v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r29,32
	ctx.r4.s64 = ctx.r29.s64 + 32;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// vmsum3fp128 v8,v11,v12
	simde_mm_store_ps(ctx.v8.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v12.f32), 0xEF));
	// vmsum3fp128 v7,v10,v12
	simde_mm_store_ps(ctx.v7.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v12.f32), 0xEF));
	// vmsum3fp128 v6,v9,v12
	simde_mm_store_ps(ctx.v6.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v12.f32), 0xEF));
	// vmrghw v5,v8,v0
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), simde_mm_load_si128((simde__m128i*)ctx.v8.u32)));
	// vmrghw v4,v6,v7
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v7.u32), simde_mm_load_si128((simde__m128i*)ctx.v6.u32)));
	// vmrghw v3,v4,v5
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v5.u32), simde_mm_load_si128((simde__m128i*)ctx.v4.u32)));
	// stvx128 v3,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x8229bd90
	ctx.lr = 0x822783C8;
	sub_8229BD90(ctx, base);
	// lfs f0,16(r29)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 16);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,16(r25)
	temp.u32 = REX_LOAD_U32(ctx.r25.u32 + 16);
	ctx.f13.f64 = f64(temp.f32);
	// fadds f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 + ctx.f13.f64));
	// lfs f11,112(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = f64(temp.f32);
	// fcmpu cr6,f11,f12
	ctx.cr6.Compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x822783fc
	if (!ctx.cr6.lt) goto loc_822783FC;
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822783FC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822783FC:
	// lwzx r10,r27,r28
	ctx.r10.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r28.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x8227842c
	if (!ctx.cr6.lt) goto loc_8227842C;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,-4800
	ctx.r8.s64 = ctx.r9.s64 + -4800;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_8227842C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x8245cfa8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82280A30) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,8(r3)
	REX_STORE_U8(ctx.r3.u32 + 8, ctx.r10.u8);
	// lfs f0,5940(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 5940);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,44(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// stfs f0,4(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82280E10) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lwz r11,64(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 64);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f13,16(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,4(r4)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lfs f12,32(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f0,2652(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f12,8(r4)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// stfs f0,12(r4)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 12, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82282B58) {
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
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r9,r11,2876
	ctx.r9.s64 = ctx.r11.s64 + 2876;
	// addi r8,r10,-408
	ctx.r8.s64 = ctx.r10.s64 + -408;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// lwz r3,52(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r8,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r8.u32);
	// beq cr6,0x82282b94
	if (ctx.cr6.eq) goto loc_82282B94;
	// bl 0x8224a9d8
	ctx.lr = 0x82282B94;
	sub_8224A9D8(ctx, base);
loc_82282B94:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r9,r11,-440
	ctx.r9.s64 = ctx.r11.s64 + -440;
	// addi r8,r10,2756
	ctx.r8.s64 = ctx.r10.s64 + 2756;
	// stw r9,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r9.u32);
	// stw r8,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x8224a9d8
	ctx.lr = 0x82282BB4;
	sub_8224A9D8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r6,r7,-7800
	ctx.r6.s64 = ctx.r7.s64 + -7800;
	// stw r6,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r6.u32);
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

DEFINE_REX_FUNC(sub_82284B80) {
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
	// stfd f31,-32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,14
	ctx.r4.s64 = 14;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82285768
	ctx.lr = 0x82284BB0;
	sub_82285768(ctx, base);
	// addi r10,r31,32
	ctx.r10.s64 = ctx.r31.s64 + 32;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// addi r7,r9,17612
	ctx.r7.s64 = ctx.r9.s64 + 17612;
	// addi r8,r11,17644
	ctx.r8.s64 = ctx.r11.s64 + 17644;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r7,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r7.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r8,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// stb r11,32(r31)
	REX_STORE_U8(ctx.r31.u32 + 32, ctx.r11.u8);
	// lis r8,-32768
	ctx.r8.s64 = -2147483648;
	// stb r9,33(r31)
	REX_STORE_U8(ctx.r31.u32 + 33, ctx.r9.u8);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// sth r9,42(r31)
	REX_STORE_U16(ctx.r31.u32 + 42, ctx.r9.u16);
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// sth r11,40(r31)
	REX_STORE_U16(ctx.r31.u32 + 40, ctx.r11.u16);
	// addi r9,r31,128
	ctx.r9.s64 = ctx.r31.s64 + 128;
	// sth r11,34(r31)
	REX_STORE_U16(ctx.r31.u32 + 34, ctx.r11.u16);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// stw r11,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// li r7,6
	ctx.r7.s64 = 6;
	// stw r11,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// lfs f0,2708(r6)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 2708);
	ctx.f0.f64 = f64(temp.f32);
	// stw r11,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// stb r11,105(r31)
	REX_STORE_U8(ctx.r31.u32 + 105, ctx.r11.u8);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v13,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_setzero_si128());
	// lfs f13,17604(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 17604);
	ctx.f13.f64 = f64(temp.f32);
	// stvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r11,112(r31)
	REX_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// stw r8,188(r31)
	REX_STORE_U32(ctx.r31.u32 + 188, ctx.r8.u32);
	// addi r10,r31,144
	ctx.r10.s64 = ctx.r31.s64 + 144;
	// stw r11,180(r31)
	REX_STORE_U32(ctx.r31.u32 + 180, ctx.r11.u32);
	// addi r8,r31,160
	ctx.r8.s64 = ctx.r31.s64 + 160;
	// stw r11,184(r31)
	REX_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,192(r31)
	REX_STORE_U32(ctx.r31.u32 + 192, ctx.r11.u32);
	// stw r11,196(r31)
	REX_STORE_U32(ctx.r31.u32 + 196, ctx.r11.u32);
	// stw r4,200(r31)
	REX_STORE_U32(ctx.r31.u32 + 200, ctx.r4.u32);
	// stw r11,204(r31)
	REX_STORE_U32(ctx.r31.u32 + 204, ctx.r11.u32);
	// stw r11,208(r31)
	REX_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// stw r4,212(r31)
	REX_STORE_U32(ctx.r31.u32 + 212, ctx.r4.u32);
	// stfs f0,128(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 128, temp.u32);
	// lvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v11,v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xFF));
	// stvx128 v11,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r11,220(r31)
	REX_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// stfs f31,228(r31)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 228, temp.u32);
	// stw r30,176(r31)
	REX_STORE_U32(ctx.r31.u32 + 176, ctx.r30.u32);
	// stb r7,216(r31)
	REX_STORE_U8(ctx.r31.u32 + 216, ctx.r7.u8);
	// stfs f13,144(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lvx128 v10,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v9,v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xFF));
	// stvx128 v9,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v8,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v7,v8,v8
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_setzero_si128());
	// stvx128 v7,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r11,224(r31)
	REX_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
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

DEFINE_REX_FUNC(sub_8228CF88) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8228CF90) {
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
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// addi r30,r5,-112
	ctx.r30.s64 = ctx.r5.s64 + -112;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8228CFC4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x8228cfd4
	if (!ctx.cr6.lt) goto loc_8228CFD4;
loc_8228CFCC:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x8228d004
	goto loc_8228D004;
loc_8228CFD4:
	// cmpw cr6,r3,r30
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r30.s32, ctx.xer);
	// bgt cr6,0x8228cfcc
	if (ctx.cr6.gt) goto loc_8228CFCC;
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r31,112
	ctx.r10.s64 = ctx.r31.s64 + 112;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8228cffc
	if (!ctx.cr6.eq) goto loc_8228CFFC;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r3,112
	ctx.r3.s64 = ctx.r3.s64 + 112;
	// stw r11,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// b 0x8228d004
	goto loc_8228D004;
loc_8228CFFC:
	// stw r3,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// li r3,112
	ctx.r3.s64 = 112;
loc_8228D004:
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

DEFINE_REX_FUNC(sub_822908C8) {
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
	// bl 0x82290760
	ctx.lr = 0x822908E8;
	sub_82290760(ctx, base);
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82290914
	if (ctx.cr6.eq) goto loc_82290914;
	// bl 0x82249350
	ctx.lr = 0x822908F8;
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
	ctx.lr = 0x82290914;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82290914:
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

DEFINE_REX_FUNC(sub_82292CA0) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822931D0) {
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
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82293200;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// lvx128 v13,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v0,r31,r9
	ea = (ctx.r31.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp v12,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// stvx128 v12,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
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

DEFINE_REX_FUNC(sub_82294FE8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x82294FF0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lwz r10,72(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 72);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r8,r11,13660
	ctx.r8.s64 = ctx.r11.s64 + 13660;
	// addi r7,r9,13628
	ctx.r7.s64 = ctx.r9.s64 + 13628;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r8,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// stw r7,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r7.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82295048
	if (!ctx.cr6.gt) goto loc_82295048;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82295028:
	// lwz r11,68(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// lwzx r3,r11,r30
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x8224a9d8
	ctx.lr = 0x82295034;
	sub_8224A9D8(ctx, base);
	// lwz r10,72(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r10
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82295028
	if (ctx.cr6.lt) goto loc_82295028;
loc_82295048:
	// addi r30,r31,68
	ctx.r30.s64 = ctx.r31.s64 + 68;
	// bl 0x82249350
	ctx.lr = 0x82295050;
	sub_82249350(ctx, base);
	// lwz r11,76(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r28,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r28.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82295080
	if (!ctx.cr6.eq) goto loc_82295080;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x82295080;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82295080:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// stw r28,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32768
	ctx.r9.s64 = -2147483648;
	// addi r8,r11,-440
	ctx.r8.s64 = ctx.r11.s64 + -440;
	// addi r7,r10,-7800
	ctx.r7.s64 = ctx.r10.s64 + -7800;
	// stw r9,8(r30)
	REX_STORE_U32(ctx.r30.u32 + 8, ctx.r9.u32);
	// stw r8,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r8.u32);
	// stw r7,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r7.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8229AA78) {
	REX_FUNC_PROLOGUE();
	// lwz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_8229B150) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x8229B158;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8229b17c
	if (!ctx.cr6.eq) goto loc_8229B17C;
	// stb r11,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
loc_8229B17C:
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// li r31,1
	ctx.r31.s64 = 1;
	// li r30,100
	ctx.r30.s64 = 100;
	// cmpwi cr6,r10,9
	ctx.cr6.Compare<i32>(ctx.r10.s32, 9, ctx.xer);
	// bne cr6,0x8229b1b8
	if (!ctx.cr6.eq) goto loc_8229B1B8;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8229B1A4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// xoris r8,r3,32768
	ctx.r8.u64 = ctx.r3.u64 ^ 2147483648;
	// subf r7,r3,r30
	ctx.r7.u64 = ctx.r30.u64 - ctx.r3.u64;
	// addc r6,r7,r8
	ctx.xer.ca = ctx.r7.u32 + ctx.r8.u32 < ctx.r7.u32;
	ctx.r6.u64 = ctx.r7.u64 + ctx.r8.u64;
	// subfe r4,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r4.u64 = ~ctx.r5.u64 + ctx.r5.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r31,r4,r31
	ctx.r31.u64 = ctx.r4.u64 & ctx.r31.u64;
loc_8229B1B8:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,24
	ctx.cr6.Compare<i32>(ctx.r10.s32, 24, ctx.xer);
	// bne cr6,0x8229b1f0
	if (!ctx.cr6.eq) goto loc_8229B1F0;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8229B1DC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// xoris r8,r3,32768
	ctx.r8.u64 = ctx.r3.u64 ^ 2147483648;
	// subf r7,r3,r30
	ctx.r7.u64 = ctx.r30.u64 - ctx.r3.u64;
	// addc r6,r7,r8
	ctx.xer.ca = ctx.r7.u32 + ctx.r8.u32 < ctx.r7.u32;
	ctx.r6.u64 = ctx.r7.u64 + ctx.r8.u64;
	// subfe r4,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r4.u64 = ~ctx.r5.u64 + ctx.r5.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r31,r4,r31
	ctx.r31.u64 = ctx.r4.u64 & ctx.r31.u64;
loc_8229B1F0:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,7
	ctx.cr6.Compare<i32>(ctx.r10.s32, 7, ctx.xer);
	// bne cr6,0x8229b228
	if (!ctx.cr6.eq) goto loc_8229B228;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8229B214;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// xoris r8,r3,32768
	ctx.r8.u64 = ctx.r3.u64 ^ 2147483648;
	// subf r7,r3,r30
	ctx.r7.u64 = ctx.r30.u64 - ctx.r3.u64;
	// addc r6,r7,r8
	ctx.xer.ca = ctx.r7.u32 + ctx.r8.u32 < ctx.r7.u32;
	ctx.r6.u64 = ctx.r7.u64 + ctx.r8.u64;
	// subfe r4,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r4.u64 = ~ctx.r5.u64 + ctx.r5.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r31,r4,r31
	ctx.r31.u64 = ctx.r4.u64 & ctx.r31.u64;
loc_8229B228:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r11,r11,-15
	ctx.r11.s64 = ctx.r11.s64 + -15;
	// subfic r10,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// subfe r8,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r9.u64 + ctx.r9.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 & ctx.r31.u64;
	// stb r7,0(r28)
	REX_STORE_U8(ctx.r28.u32 + 0, ctx.r7.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822A5658) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf54
	ctx.lr = 0x822A5660;
	__savegprlr_23(ctx, base);
	// stfd f31,-88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// lwz r24,0(r5)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r23,r7
	ctx.r23.u64 = ctx.r7.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r6,32
	ctx.r6.s64 = 32;
	// lwz r4,8(r25)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// li r7,48
	ctx.r7.s64 = 48;
	// li r8,3
	ctx.r8.s64 = 3;
	// lwz r10,0(r27)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// addi r11,r24,32
	ctx.r11.s64 = ctx.r24.s64 + 32;
	// addi r31,r1,112
	ctx.r31.s64 = ctx.r1.s64 + 112;
	// addi r9,r11,32
	ctx.r9.s64 = ctx.r11.s64 + 32;
	// lvx128 v11,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// subf r11,r11,r31
	ctx.r11.u64 = ctx.r31.u64 - ctx.r11.u64;
	// lvx128 v10,r4,r5
	ea = (ctx.r4.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// lvx128 v9,r4,r6
	ea = (ctx.r4.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v8,r4,r7
	ea = (ctx.r4.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_822A56B4:
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v7,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// vspltw v13,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xAA));
	// vspltw v12,v0,2
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x55));
	// vmulfp128 v0,v11,v7
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vmaddfp v0,v10,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v0,v9,v12,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vaddfp v6,v0,v8
	simde_mm_store_ps(ctx.v6.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v8.f32)));
	// stvx128 v6,r11,r9
	ea = (ctx.r11.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r9,-16
	ctx.r9.s64 = ctx.r9.s64 + -16;
	// bdnz 0x822a56b4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822A56B4;
	// lwz r28,16(r10)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// addi r9,r10,32
	ctx.r9.s64 = ctx.r10.s64 + 32;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// lwz r4,8(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// addi r11,r28,-1
	ctx.r11.s64 = ctx.r28.s64 + -1;
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lvx128 v11,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lvx128 v10,r4,r5
	ea = (ctx.r4.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v9,r4,r6
	ea = (ctx.r4.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v8,r4,r7
	ea = (ctx.r4.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_822A5710:
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// vspltw v12,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// vspltw v13,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xAA));
	// vspltw v0,v0,2
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x55));
	// vmulfp128 v12,v11,v12
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v13,v10,v13,v12
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v0,v9,v0,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vaddfp v7,v0,v8
	simde_mm_store_ps(ctx.v7.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v8.f32)));
	// stvx128 v7,r8,r10
	ea = (ctx.r8.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r10,-16
	ctx.r10.s64 = ctx.r10.s64 + -16;
	// bge 0x822a5710
	if (!ctx.cr0.lt) goto loc_822A5710;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// ble cr6,0x822a57c4
	if (!ctx.cr6.gt) goto loc_822A57C4;
	// addi r26,r3,12
	ctx.r26.s64 = ctx.r3.s64 + 12;
	// addi r30,r1,160
	ctx.r30.s64 = ctx.r1.s64 + 160;
	// addi r31,r9,12
	ctx.r31.s64 = ctx.r9.s64 + 12;
loc_822A5758:
	// lfs f0,0(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f13,16(r24)
	temp.u32 = REX_LOAD_U32(ctx.r24.u32 + 16);
	ctx.f13.f64 = f64(temp.f32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// fadds f31,f13,f0
	ctx.f31.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8229bd90
	ctx.lr = 0x822A577C;
	sub_8229BD90(ctx, base);
	// lfs f12,96(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = f64(temp.f32);
	// fcmpu cr6,f12,f31
	ctx.cr6.Compare(ctx.f12.f64, ctx.f31.f64);
	// blt cr6,0x822a57a8
	if (ctx.cr6.lt) goto loc_822A57A8;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// cmpw cr6,r29,r28
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r28.s32, ctx.xer);
	// blt cr6,0x822a5758
	if (ctx.cr6.lt) goto loc_822A5758;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// lfd f31,-88(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x8245cfa4
	__restgprlr_23(ctx, base);
	return;
loc_822A57A8:
	// lwz r11,0(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 0);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822A57C4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822A57C4:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// lfd f31,-88(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x8245cfa4
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822B3400) {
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
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r9,r11,21076
	ctx.r9.s64 = ctx.r11.s64 + 21076;
	// addi r8,r10,-7800
	ctx.r8.s64 = ctx.r10.s64 + -7800;
	// clrlwi r7,r4,31
	ctx.r7.u64 = ctx.r4.u32 & 0x1;
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r8,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x822b3458
	if (ctx.cr6.eq) goto loc_822B3458;
	// bl 0x82249350
	ctx.lr = 0x822B343C;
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
	ctx.lr = 0x822B3458;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822B3458:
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

DEFINE_REX_FUNC(sub_822B4680) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x822B4688;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r28,r3,16
	ctx.r28.s64 = ctx.r3.s64 + 16;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// addi r10,r11,22684
	ctx.r10.s64 = ctx.r11.s64 + 22684;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// beq cr6,0x822b46b0
	if (ctx.cr6.eq) goto loc_822B46B0;
	// bl 0x8224a9d8
	ctx.lr = 0x822B46B0;
	sub_8224A9D8(ctx, base);
loc_822B46B0:
	// lwz r3,132(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 132);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822b46c0
	if (ctx.cr6.eq) goto loc_822B46C0;
	// bl 0x8224a9d8
	ctx.lr = 0x822B46C0;
	sub_8224A9D8(ctx, base);
loc_822B46C0:
	// addi r31,r30,120
	ctx.r31.s64 = ctx.r30.s64 + 120;
	// bl 0x82249350
	ctx.lr = 0x822B46C8;
	sub_82249350(ctx, base);
	// lwz r11,128(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 128);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r29,124(r30)
	REX_STORE_U32(ctx.r30.u32 + 124, ctx.r29.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822b46fc
	if (!ctx.cr6.eq) goto loc_822B46FC;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x822B46FC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822B46FC:
	// lis r11,-32768
	ctx.r11.s64 = -2147483648;
	// stw r29,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// addi r3,r30,116
	ctx.r3.s64 = ctx.r30.s64 + 116;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82252490
	ctx.lr = 0x822B4710;
	sub_82252490(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82267ed0
	ctx.lr = 0x822B4718;
	sub_82267ED0(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r9,r10,-7800
	ctx.r9.s64 = ctx.r10.s64 + -7800;
	// stw r9,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822B72A8) {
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
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822b730c
	if (ctx.cr6.eq) goto loc_822B730C;
	// lwz r11,148(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 148);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822b730c
	if (ctx.cr6.eq) goto loc_822B730C;
	// li r11,25
	ctx.r11.s64 = 25;
	// lfs f0,0(r4)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// stw r31,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// lfs f12,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// stb r11,80(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// stfs f0,88(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f13,92(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f12,96(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x822aa298
	ctx.lr = 0x822B7308;
	sub_822AA298(ctx, base);
	// b 0x822b732c
	goto loc_822B732C;
loc_822B730C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b5150
	ctx.lr = 0x822B7314;
	sub_822B5150(ctx, base);
	// lwz r11,224(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 224);
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r10,64(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822B732C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822B732C:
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

DEFINE_REX_FUNC(sub_822B9A98) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// addi r10,r11,308
	ctx.r10.s64 = ctx.r11.s64 + 308;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,36(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2708(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2708);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,36(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822BA080) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// addi r3,r11,-18188
	ctx.r3.s64 = ctx.r11.s64 + -18188;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822BA2A0) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// addi r3,r11,-17804
	ctx.r3.s64 = ctx.r11.s64 + -17804;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822BA530) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822BA610) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,-28876
	ctx.r3.s64 = ctx.r11.s64 + -28876;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822BA810) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// b 0x822e0bb0
	REX_MUSTTAIL return sub_822E0BB0(ctx, base);
}

DEFINE_REX_FUNC(sub_822BACA8) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// addi r3,r11,-16220
	ctx.r3.s64 = ctx.r11.s64 + -16220;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822BAED8) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// addi r3,r11,-15884
	ctx.r3.s64 = ctx.r11.s64 + -15884;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822BB158) {
	REX_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r3,r3,56
	ctx.r3.s64 = ctx.r3.s64 + 56;
	// addi r9,r10,-15164
	ctx.r9.s64 = ctx.r10.s64 + -15164;
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// b 0x822521e0
	REX_MUSTTAIL return sub_822521E0(ctx, base);
}

DEFINE_REX_FUNC(sub_822BB970) {
	REX_FUNC_PROLOGUE();
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_822BC020) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stfs f1,316(r3)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 316, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822BC6B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf58
	ctx.lr = 0x822BC6C0;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r10,r11,-30436
	ctx.r10.s64 = ctx.r11.s64 + -30436;
	// li r30,0
	ctx.r30.s64 = 0;
	// sth r29,6(r3)
	REX_STORE_U16(ctx.r3.u32 + 6, ctx.r29.u16);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bl 0x822bcb00
	ctx.lr = 0x822BC6EC;
	sub_822BCB00(ctx, base);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r7,32
	ctx.r7.s64 = 32;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// vxor v0,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_setzero_si128());
	// addi r9,r11,48
	ctx.r9.s64 = ctx.r11.s64 + 48;
	// addi r10,r31,96
	ctx.r10.s64 = ctx.r31.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,2708(r8)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 2708);
	ctx.f0.f64 = f64(temp.f32);
	// addi r8,r10,48
	ctx.r8.s64 = ctx.r10.s64 + 48;
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// stvx128 v0,r11,r6
	ea = (ctx.r11.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r28,3
	ctx.r28.s64 = 3;
	// stvx128 v0,r11,r7
	ea = (ctx.r11.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r31,176
	ctx.r11.s64 = ctx.r31.s64 + 176;
	// stfs f0,32(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// lis r27,-32253
	ctx.r27.s64 = -2113732608;
	// stfs f0,52(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// li r26,96
	ctx.r26.s64 = 96;
	// stfs f0,72(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// li r25,100
	ctx.r25.s64 = 100;
	// lvx128 v11,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v10,v11,v11
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_setzero_si128());
	// lvx128 v0,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// vxor v13,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_setzero_si128());
	// stvx128 v10,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// vxor v12,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_setzero_si128());
	// lfs f13,2652(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 2652);
	ctx.f13.f64 = f64(temp.f32);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// stvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stvx128 v13,r10,r6
	ea = (ctx.r10.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r24,56
	ctx.r24.s64 = 56;
	// stvx128 v13,r10,r7
	ea = (ctx.r10.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,96(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// stfs f0,116(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 116, temp.u32);
	// stfs f0,136(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// lvx128 v9,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v8,v9,v9
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_setzero_si128());
	// stvx128 v8,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stb r30,243(r31)
	REX_STORE_U8(ctx.r31.u32 + 243, ctx.r30.u8);
	// stfs f13,248(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// stb r28,244(r31)
	REX_STORE_U8(ctx.r31.u32 + 244, ctx.r28.u8);
	// stb r30,162(r31)
	REX_STORE_U8(ctx.r31.u32 + 162, ctx.r30.u8);
	// lfs f13,-13168(r27)
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + -13168);
	ctx.f13.f64 = f64(temp.f32);
	// sth r26,164(r31)
	REX_STORE_U16(ctx.r31.u32 + 164, ctx.r26.u16);
	// lfs f12,16400(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16400);
	ctx.f12.f64 = f64(temp.f32);
	// sth r25,166(r31)
	REX_STORE_U16(ctx.r31.u32 + 166, ctx.r25.u16);
	// stvx128 v12,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v12,r11,r6
	ea = (ctx.r11.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v12,r11,r7
	ea = (ctx.r11.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f0,176(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 176, temp.u32);
	// stfs f0,196(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 196, temp.u32);
	// stfs f0,216(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 216, temp.u32);
	// stw r30,224(r31)
	REX_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// stfs f13,260(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 260, temp.u32);
	// stw r30,228(r31)
	REX_STORE_U32(ctx.r31.u32 + 228, ctx.r30.u32);
	// stfs f0,284(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// stw r30,232(r31)
	REX_STORE_U32(ctx.r31.u32 + 232, ctx.r30.u32);
	// lfs f13,-13172(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + -13172);
	ctx.f13.f64 = f64(temp.f32);
	// stb r30,255(r31)
	REX_STORE_U8(ctx.r31.u32 + 255, ctx.r30.u8);
	// lfs f0,19424(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 19424);
	ctx.f0.f64 = f64(temp.f32);
	// stb r29,256(r31)
	REX_STORE_U8(ctx.r31.u32 + 256, ctx.r29.u8);
	// lfs f11,17972(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 17972);
	ctx.f11.f64 = f64(temp.f32);
	// stb r30,275(r31)
	REX_STORE_U8(ctx.r31.u32 + 275, ctx.r30.u8);
	// lfs f10,6196(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 6196);
	ctx.f10.f64 = f64(temp.f32);
	// stb r30,276(r31)
	REX_STORE_U8(ctx.r31.u32 + 276, ctx.r30.u8);
	// stfs f13,264(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 264, temp.u32);
	// stb r30,277(r31)
	REX_STORE_U8(ctx.r31.u32 + 277, ctx.r30.u8);
	// stfs f0,268(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 268, temp.u32);
	// stb r24,278(r31)
	REX_STORE_U8(ctx.r31.u32 + 278, ctx.r24.u8);
	// stfs f12,280(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 280, temp.u32);
	// stb r30,295(r31)
	REX_STORE_U8(ctx.r31.u32 + 295, ctx.r30.u8);
	// stfs f0,288(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// stb r29,296(r31)
	REX_STORE_U8(ctx.r31.u32 + 296, ctx.r29.u8);
	// stfs f11,300(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// stb r29,297(r31)
	REX_STORE_U8(ctx.r31.u32 + 297, ctx.r29.u8);
	// stfs f10,304(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 304, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f0,308(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 308, temp.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x8245cfa8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822CE020) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x822CE028;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r30,r4,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwzx r3,r11,r30
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x8224a9d8
	ctx.lr = 0x822CE044;
	sub_8224A9D8(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// stw r10,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// cmpw cr6,r10,r29
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r29.s32, ctx.xer);
	// beq cr6,0x822ce068
	if (ctx.cr6.eq) goto loc_822CE068;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stwx r10,r11,r30
	REX_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u32);
loc_822CE068:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822CFA40) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32144
	ctx.r11.s64 = -2106589184;
	// addi r3,r11,-14588
	ctx.r3.s64 = ctx.r11.s64 + -14588;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822CFCB0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf58
	ctx.lr = 0x822CFCB8;
	__savegprlr_24(ctx, base);
	// stwu r1,-1728(r1)
	ea = -1728 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r10,16(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 16);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// add r26,r11,r3
	ctx.r26.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// add r25,r10,r4
	ctx.r25.u64 = ctx.r10.u64 + ctx.r4.u64;
	// lbz r9,232(r26)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r26.u32 + 232);
	// cmplwi cr6,r9,5
	ctx.cr6.Compare<u32>(ctx.r9.u32, 5, ctx.xer);
	// beq cr6,0x822cfd18
	if (ctx.cr6.eq) goto loc_822CFD18;
	// lbz r11,232(r25)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r25.u32 + 232);
	// cmplwi cr6,r11,5
	ctx.cr6.Compare<u32>(ctx.r11.u32, 5, ctx.xer);
	// beq cr6,0x822cfd18
	if (ctx.cr6.eq) goto loc_822CFD18;
	// lwz r11,204(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 204);
	// lwz r10,204(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 204);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x822cfd18
	if (ctx.cr6.eq) goto loc_822CFD18;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lwz r3,8(r26)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x822c8608
	ctx.lr = 0x822CFD18;
	sub_822C8608(ctx, base);
loc_822CFD18:
	// lwz r11,204(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 204);
	// lwz r10,204(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 204);
	// lhz r9,32(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 32);
	// cmplwi cr6,r9,65535
	ctx.cr6.Compare<u32>(ctx.r9.u32, 65535, ctx.xer);
	// bne cr6,0x822cfd3c
	if (!ctx.cr6.eq) goto loc_822CFD3C;
	// lhz r9,32(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 32);
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// cmplwi cr6,r9,65535
	ctx.cr6.Compare<u32>(ctx.r9.u32, 65535, ctx.xer);
	// bne cr6,0x822cfd40
	if (!ctx.cr6.eq) goto loc_822CFD40;
loc_822CFD3C:
	// mr r24,r11
	ctx.r24.u64 = ctx.r11.u64;
loc_822CFD40:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// stb r10,96(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r9,15
	ctx.cr6.Compare<i32>(ctx.r9.s32, 15, ctx.xer);
	// bne cr6,0x822cfd7c
	if (!ctx.cr6.eq) goto loc_822CFD7C;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822a8268
	ctx.lr = 0x822CFD78;
	sub_822A8268(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_822CFD7C:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,15
	ctx.cr6.Compare<i32>(ctx.r10.s32, 15, ctx.xer);
	// bne cr6,0x822cfda8
	if (!ctx.cr6.eq) goto loc_822CFDA8;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,944
	ctx.r5.s64 = ctx.r1.s64 + 944;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a8268
	ctx.lr = 0x822CFDA4;
	sub_822A8268(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_822CFDA8:
	// addi r7,r1,100
	ctx.r7.s64 = ctx.r1.s64 + 100;
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822a7f48
	ctx.lr = 0x822CFDC0;
	sub_822A7F48(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822cfde4
	if (ctx.cr6.eq) goto loc_822CFDE4;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
loc_822CFDE4:
	// lbz r11,140(r26)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r26.u32 + 140);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// lbz r10,140(r25)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r25.u32 + 140);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// extsb r9,r11
	ctx.r9.s64 = ctx.r11.s8;
	// lwz r8,0(r27)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// rlwinm r11,r9,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r7,r11,3
	ctx.r7.s64 = ctx.r11.s64 + 3;
	// rlwinm r3,r7,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r3,r8
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r8.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822CFE28;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r3,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r9,104(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lbz r8,96(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 96);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r24,88
	ctx.r3.s64 = ctx.r24.s64 + 88;
	// bl 0x822a89e8
	ctx.lr = 0x822CFE50;
	sub_822A89E8(ctx, base);
	// addi r1,r1,1728
	ctx.r1.s64 = ctx.r1.s64 + 1728;
	// b 0x8245cfa8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822DAF18) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x822DAF20;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
loc_822DAF30:
	// add r11,r4,r29
	ctx.r11.u64 = ctx.r4.u64 + ctx.r29.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// srawi r10,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r9,r10,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r8,r9,r30
	ctx.r8.u64 = REX_LOAD_U64(ctx.r9.u32 + ctx.r30.u32);
	// std r8,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_822DAF50:
	// rlwinm r11,r31,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822daf74
	if (!ctx.cr6.lt) goto loc_822DAF74;
loc_822DAF64:
	// lwzu r10,8(r11)
	ea = 8 + ctx.r11.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x822daf64
	if (ctx.cr6.lt) goto loc_822DAF64;
loc_822DAF74:
	// rlwinm r11,r5,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822daf98
	if (!ctx.cr6.lt) goto loc_822DAF98;
loc_822DAF88:
	// lwzu r10,-8(r11)
	ea = -8 + ctx.r11.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x822daf88
	if (ctx.cr6.lt) goto loc_822DAF88;
loc_822DAF98:
	// cmpw cr6,r5,r31
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r31.s32, ctx.xer);
	// blt cr6,0x822dafdc
	if (ctx.cr6.lt) goto loc_822DAFDC;
	// beq cr6,0x822dafcc
	if (ctx.cr6.eq) goto loc_822DAFCC;
	// rlwinm r11,r31,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r10,r5,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// ld r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r10.u32 + 0);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r6,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r6.u32);
	// std r7,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r7.u64);
loc_822DAFCC:
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r5
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r5.s32, ctx.xer);
	// ble cr6,0x822daf50
	if (!ctx.cr6.gt) goto loc_822DAF50;
loc_822DAFDC:
	// cmpw cr6,r4,r5
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r5.s32, ctx.xer);
	// bge cr6,0x822daff0
	if (!ctx.cr6.lt) goto loc_822DAFF0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822daf18
	ctx.lr = 0x822DAFF0;
	sub_822DAF18(ctx, base);
loc_822DAFF0:
	// cmpw cr6,r31,r29
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r29.s32, ctx.xer);
	// bge cr6,0x822db000
	if (!ctx.cr6.lt) goto loc_822DB000;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// b 0x822daf30
	goto loc_822DAF30;
loc_822DB000:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822DE020) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// extsb r11,r4
	ctx.r11.s64 = ctx.r4.s8;
	// addic r10,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r9,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r9.u64 = ~ctx.r10.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r8,r9,4,24,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xF0;
	// stb r8,154(r3)
	REX_STORE_U8(ctx.r3.u32 + 154, ctx.r8.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822DECB8) {
	REX_FUNC_PROLOGUE();
	// li r3,102
	ctx.r3.s64 = 102;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822DEDB8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,28(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r8,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFC;
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r11,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r11.u32);
	// rlwinm r11,r7,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r6,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r6.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822E04B8) {
	REX_FUNC_PROLOGUE();
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,156
	ctx.r4.s64 = 156;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// b 0x822dc6e8
	REX_MUSTTAIL return sub_822DC6E8(ctx, base);
}

DEFINE_REX_FUNC(sub_822E0C70) {
	REX_FUNC_PROLOGUE();
	// extsb r11,r4
	ctx.r11.s64 = ctx.r4.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822e0c98
	if (ctx.cr6.eq) goto loc_822E0C98;
	// lwz r11,28(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r11,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r11.u32);
	// stw r10,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_822E0C98:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// stw r11,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822E16A8) {
	REX_FUNC_PROLOGUE();
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822E1790) {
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
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r10,r11,-15516
	ctx.r10.s64 = ctx.r11.s64 + -15516;
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// beq cr6,0x822e17c0
	if (ctx.cr6.eq) goto loc_822E17C0;
	// bl 0x8224a9d8
	ctx.lr = 0x822E17C0;
	sub_8224A9D8(ctx, base);
loc_822E17C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r10,r11,-7800
	ctx.r10.s64 = ctx.r11.s64 + -7800;
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_822E3288) {
	REX_FUNC_PROLOGUE();
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822E32E0) {
	REX_FUNC_PROLOGUE();
	// lwz r10,40(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r11,r4,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822E3DB8) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lfs f0,2952(r7)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 2952);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// stfs f0,156(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// rlwinm r30,r30,4,0,27
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lvx128 v13,r30,r31
	ea = (ctx.r30.u32 + ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v11,v13,99
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x9C));
	// lvx128 v0,r11,r31
	ea = (ctx.r11.u32 + ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v12,v0,135
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x78));
	// vpermwi128 v10,v13,135
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x78));
	// vmulfp128 v8,v12,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v8.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vpermwi128 v9,v0,99
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x9C));
	// stvx128 v0,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v13,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v7,v9,v10
	simde_mm_store_ps(ctx.v7.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vsubfp v6,v7,v8
	simde_mm_store_ps(ctx.v6.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v8.f32)));
	// vmsum3fp128 v11,v6,v6
	simde_mm_store_ps(ctx.v11.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v6.f32), 0xEF));
	// stvx128 v6,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v11,r0,r3
	ea = (ctx.r3.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v11.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,16704(r7)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 16704);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x822e3f04
	if (ctx.cr6.lt) goto loc_822E3F04;
	// vrsqrtefp v0,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v11.f32))));
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// vspltisw v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_set1_epi32(int(0x0)));
	// lfs f0,100(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f0.f64 = f64(temp.f32);
	// addi r7,r11,-6912
	ctx.r7.s64 = ctx.r11.s64 + -6912;
	// lfs f13,116(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// lfs f11,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,120(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f10.f64 = f64(temp.f32);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// vcmpeqfp v8,v12,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v8.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v11.f32)));
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lfs f9,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f9.f64 = f64(temp.f32);
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// lvx128 v13,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// vmulfp128 v9,v11,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v13.f32)));
	// lfs f8,112(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f8.f64 = f64(temp.f32);
	// stw r3,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r3.u32);
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// vmulfp128 v10,v0,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// fmadds f7,f11,f10,f12
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.f7.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f10.f64, ctx.f12.f64)));
	// fmadds f6,f9,f8,f7
	ctx.f6.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f8.f64, ctx.f7.f64)));
	// stfs f6,152(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// vnmsubfp v7,v9,v10,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v7.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v7,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v7.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v11,v0,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v13,v9,v11,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v13,v0,v12,v8
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8))));
	// vspltw v0,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v13,v6,v0
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v0.f32)));
	// stvx128 v13,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f5,0(r11)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f5.f64 = f64(temp.f32);
	// stfs f5,144(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lfs f4,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f4.f64 = f64(temp.f32);
	// stfs f4,148(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// bl 0x825ccc18
	ctx.lr = 0x822E3EF8;
	sub_825CCC18(ctx, base);
	// lwz r11,184(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 184);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,184(r31)
	REX_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
loc_822E3F04:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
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

DEFINE_REX_FUNC(sub_822F1BB0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf30
	ctx.lr = 0x822F1BB8;
	__savegprlr_14(ctx, base);
	// stwu r1,-960(r1)
	ea = -960 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,20(r5)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r5.u32 + 20);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// mr r14,r4
	ctx.r14.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r22,1
	ctx.r22.s64 = 1;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822f1ce8
	if (ctx.cr6.eq) goto loc_822F1CE8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822eaf50
	ctx.lr = 0x822F1BE8;
	sub_822EAF50(ctx, base);
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// bl 0x82249350
	ctx.lr = 0x822F1BF0;
	sub_82249350(ctx, base);
	// stw r15,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r15.u32);
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822F1C0C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r16,88(r1)
	ctx.r16.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822f1cf4
	if (!ctx.cr6.eq) goto loc_822F1CF4;
	// lwz r31,0(r13)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r27,12
	ctx.r27.s64 = 12;
loc_822F1C24:
	// lwzx r26,r27,r31
	ctx.r26.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stwx r22,r27,r31
	REX_STORE_U32(ctx.r27.u32 + ctx.r31.u32, ctx.r22.u32);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x8224dac0
	ctx.lr = 0x822F1C3C;
	sub_8224DAC0(ctx, base);
	// stwx r26,r27,r31
	REX_STORE_U32(ctx.r27.u32 + ctx.r31.u32, ctx.r26.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822f1c94
	if (ctx.cr6.eq) goto loc_822F1C94;
	// li r10,4000
	ctx.r10.s64 = 4000;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_822F1C54:
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x822f1c54
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822F1C54;
	// bl 0x82249350
	ctx.lr = 0x822F1C64;
	sub_82249350(ctx, base);
	// stw r16,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r16.u32);
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822F1C80;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r16,80(r1)
	ctx.r16.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822f1c24
	if (ctx.cr6.eq) goto loc_822F1C24;
	// b 0x822f1cf4
	goto loc_822F1CF4;
loc_822F1C94:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x8224d4e0
	ctx.lr = 0x822F1CA4;
	sub_8224D4E0(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// stb r29,193(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 193, ctx.r29.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,192(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 192, ctx.r11.u8);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x8224d6f0
	ctx.lr = 0x822F1CC0;
	sub_8224D6F0(ctx, base);
	// li r9,16
	ctx.r9.s64 = 16;
	// addi r11,r1,312
	ctx.r11.s64 = ctx.r1.s64 + 312;
	// addi r10,r30,-8
	ctx.r10.s64 = ctx.r30.s64 + -8;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_822F1CD0:
	// ldu r9,8(r11)
	ea = 8 + ctx.r11.u32;
	ctx.r9.u64 = REX_LOAD_U64(ea);
	ctx.r11.u32 = ea;
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	REX_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x822f1cd0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822F1CD0;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,960
	ctx.r1.s64 = ctx.r1.s64 + 960;
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
loc_822F1CE8:
	// mr r15,r29
	ctx.r15.u64 = ctx.r29.u64;
	// mr r16,r29
	ctx.r16.u64 = ctx.r29.u64;
	// mr r18,r29
	ctx.r18.u64 = ctx.r29.u64;
loc_822F1CF4:
	// lwz r21,0(r13)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r20,16
	ctx.r20.s64 = 16;
	// lwzx r10,r20,r21
	ctx.r10.u64 = REX_LOAD_U32(ctx.r20.u32 + ctx.r21.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822f1d38
	if (!ctx.cr6.lt) goto loc_822F1D38;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r7,r9,-13036
	ctx.r7.s64 = ctx.r9.s64 + -13036;
	// addi r6,r8,15652
	ctx.r6.s64 = ctx.r8.s64 + 15652;
	// stw r7,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// stw r6,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r6.u32);
	// mftb r5
	ctx.r5.u64 = REX_QUERY_TIMEBASE();
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// stw r5,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
	// stw r3,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r3.u32);
loc_822F1D38:
	// lwz r11,0(r17)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r17.u32 + 0);
	// addi r19,r11,464
	ctx.r19.s64 = ctx.r11.s64 + 464;
	// lbz r11,176(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822f1dcc
	if (!ctx.cr6.eq) goto loc_822F1DCC;
	// lwzx r10,r20,r21
	ctx.r10.u64 = REX_LOAD_U32(ctx.r20.u32 + ctx.r21.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822f1d7c
	if (!ctx.cr6.lt) goto loc_822F1D7C;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r9,-13048
	ctx.r8.s64 = ctx.r9.s64 + -13048;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_822F1D7C:
	// lwz r11,60(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 60);
	// addi r27,r28,56
	ctx.r27.s64 = ctx.r28.s64 + 56;
	// mr r26,r29
	ctx.r26.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822f1dcc
	if (!ctx.cr6.gt) goto loc_822F1DCC;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_822F1D94:
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// lwzx r3,r31,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822f1db8
	if (ctx.cr6.eq) goto loc_822F1DB8;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822F1DB8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822F1DB8:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpw cr6,r26,r11
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822f1d94
	if (ctx.cr6.lt) goto loc_822F1D94;
loc_822F1DCC:
	// bl 0x82249350
	ctx.lr = 0x822F1DD0;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r4,128
	ctx.r4.s64 = 128;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822F1DE8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822f1e34
	if (ctx.cr6.eq) goto loc_822F1E34;
	// lis r11,-32768
	ctx.r11.s64 = -2147483648;
	// stw r22,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r22.u32);
	// stw r22,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r22.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r29,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r29.u32);
	// stw r29,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r29.u32);
	// stw r29,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r29.u32);
	// stw r29,92(r3)
	REX_STORE_U32(ctx.r3.u32 + 92, ctx.r29.u32);
	// stw r29,96(r3)
	REX_STORE_U32(ctx.r3.u32 + 96, ctx.r29.u32);
	// stw r11,100(r3)
	REX_STORE_U32(ctx.r3.u32 + 100, ctx.r11.u32);
	// stw r29,104(r3)
	REX_STORE_U32(ctx.r3.u32 + 104, ctx.r29.u32);
	// stw r29,108(r3)
	REX_STORE_U32(ctx.r3.u32 + 108, ctx.r29.u32);
	// stw r29,112(r3)
	REX_STORE_U32(ctx.r3.u32 + 112, ctx.r29.u32);
	// stw r29,116(r3)
	REX_STORE_U32(ctx.r3.u32 + 116, ctx.r29.u32);
	// stw r29,120(r3)
	REX_STORE_U32(ctx.r3.u32 + 120, ctx.r29.u32);
	// sth r29,124(r3)
	REX_STORE_U16(ctx.r3.u32 + 124, ctx.r29.u16);
	// b 0x822f1e38
	goto loc_822F1E38;
loc_822F1E34:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_822F1E38:
	// lwzx r10,r20,r21
	ctx.r10.u64 = REX_LOAD_U32(ctx.r20.u32 + ctx.r21.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822f1e68
	if (!ctx.cr6.lt) goto loc_822F1E68;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r9,-8656
	ctx.r8.s64 = ctx.r9.s64 + -8656;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_822F1E68:
	// lwz r26,76(r28)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r28.u32 + 76);
	// addi r23,r31,104
	ctx.r23.s64 = ctx.r31.s64 + 104;
	// lwz r25,72(r28)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r28.u32 + 72);
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
	// clrlwi r24,r26,16
	ctx.r24.u64 = ctx.r26.u32 & 0xFFFF;
	// sth r24,84(r31)
	REX_STORE_U16(ctx.r31.u32 + 84, ctx.r24.u16);
	// stw r25,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r25.u32);
	// lwz r11,80(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 80);
	// sth r11,86(r31)
	REX_STORE_U16(ctx.r31.u32 + 86, ctx.r11.u16);
	// stw r29,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// stw r22,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r22.u32);
	// stw r29,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r29.u32);
	// stw r29,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r29.u32);
	// stw r29,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r29.u32);
	// stw r29,104(r31)
	REX_STORE_U32(ctx.r31.u32 + 104, ctx.r29.u32);
	// stw r29,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r29.u32);
	// lwzx r11,r20,r21
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + ctx.r21.u32);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822f1ed8
	if (!ctx.cr6.lt) goto loc_822F1ED8;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r9,-8672
	ctx.r8.s64 = ctx.r9.s64 + -8672;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r10,12
	ctx.r5.s64 = ctx.r10.s64 + 12;
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// stw r5,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
loc_822F1ED8:
	// lbz r11,36(r28)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r28.u32 + 36);
	// lbz r8,37(r28)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r28.u32 + 37);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r8,0,26,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x30;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stb r9,36(r28)
	REX_STORE_U8(ctx.r28.u32 + 36, ctx.r9.u8);
	// bne cr6,0x822f1f24
	if (!ctx.cr6.eq) goto loc_822F1F24;
	// rlwinm r11,r8,0,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFC0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822f1f70
	if (ctx.cr6.eq) goto loc_822F1F70;
	// clrlwi r11,r9,29
	ctx.r11.u64 = ctx.r9.u32 & 0x7;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822f1f70
	if (!ctx.cr6.eq) goto loc_822F1F70;
	// lwz r11,0(r17)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r17.u32 + 0);
	// lbz r10,200(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 200);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822f1f70
	if (ctx.cr6.eq) goto loc_822F1F70;
	// b 0x822f1f6c
	goto loc_822F1F6C;
loc_822F1F24:
	// lwz r11,76(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 76);
	// lwz r10,28(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 28);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bgt cr6,0x822f1f38
	if (ctx.cr6.gt) goto loc_822F1F38;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_822F1F38:
	// lwz r10,0(r17)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r17.u32 + 0);
	// lwz r7,180(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 180);
	// cmpw cr6,r11,r7
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x822f1f60
	if (ctx.cr6.lt) goto loc_822F1F60;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r10,r9,30
	ctx.r10.u64 = ctx.r9.u32 & 0x3;
	// rlwinm r11,r11,0,28,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFCF;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stb r11,37(r28)
	REX_STORE_U8(ctx.r28.u32 + 37, ctx.r11.u8);
	// b 0x822f1f68
	goto loc_822F1F68;
loc_822F1F60:
	// clrlwi r11,r9,29
	ctx.r11.u64 = ctx.r9.u32 & 0x7;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
loc_822F1F68:
	// bne cr6,0x822f1f70
	if (!ctx.cr6.eq) goto loc_822F1F70;
loc_822F1F6C:
	// mr r27,r22
	ctx.r27.u64 = ctx.r22.u64;
loc_822F1F70:
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822f218c
	if (!ctx.cr6.eq) goto loc_822F218C;
	// lwz r11,0(r17)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r17.u32 + 0);
	// lbz r10,177(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822f2118
	if (ctx.cr6.eq) goto loc_822F2118;
	// stw r29,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r29.u32);
	// addi r11,r26,-1
	ctx.r11.s64 = ctx.r26.s64 + -1;
	// stw r29,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r29.u32);
	// addi r10,r17,16
	ctx.r10.s64 = ctx.r17.s64 + 16;
	// stw r29,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r29.u32);
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// stw r29,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r29.u32);
	// li r8,11
	ctx.r8.s64 = 11;
	// stw r29,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r29.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r29,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r29.u32);
	// li r24,2
	ctx.r24.s64 = 2;
	// add r6,r11,r27
	ctx.r6.u64 = ctx.r11.u64 + ctx.r27.u64;
	// li r4,64
	ctx.r4.s64 = 64;
	// li r25,-1
	ctx.r25.s64 = -1;
	// lwz r7,16(r28)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r28.u32 + 16);
	// stw r7,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r7.u32);
	// lwz r5,20(r28)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r28.u32 + 20);
	// stw r5,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r5.u32);
	// stw r29,120(r31)
	REX_STORE_U32(ctx.r31.u32 + 120, ctx.r29.u32);
	// stw r6,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r6.u32);
	// stw r10,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r10.u32);
	// stw r16,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r16.u32);
	// stb r27,33(r31)
	REX_STORE_U8(ctx.r31.u32 + 33, ctx.r27.u8);
	// stb r8,0(r30)
	REX_STORE_U8(ctx.r30.u32 + 0, ctx.r8.u8);
	// stb r29,1(r30)
	REX_STORE_U8(ctx.r30.u32 + 1, ctx.r29.u8);
	// stb r24,2(r30)
	REX_STORE_U8(ctx.r30.u32 + 2, ctx.r24.u8);
	// sth r4,4(r30)
	REX_STORE_U16(ctx.r30.u32 + 4, ctx.r4.u16);
	// sth r25,6(r30)
	REX_STORE_U16(ctx.r30.u32 + 6, ctx.r25.u16);
	// lhz r3,16(r30)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r30.u32 + 16);
	// sth r3,16(r30)
	REX_STORE_U16(ctx.r30.u32 + 16, ctx.r3.u16);
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// stw r10,20(r30)
	REX_STORE_U32(ctx.r30.u32 + 20, ctx.r10.u32);
	// lwz r9,24(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// stw r9,24(r30)
	REX_STORE_U32(ctx.r30.u32 + 24, ctx.r9.u32);
	// lwz r8,28(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 28);
	// stw r8,28(r30)
	REX_STORE_U32(ctx.r30.u32 + 28, ctx.r8.u32);
	// lwz r7,120(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
	// stw r7,32(r30)
	REX_STORE_U32(ctx.r30.u32 + 32, ctx.r7.u32);
	// sth r29,54(r30)
	REX_STORE_U16(ctx.r30.u32 + 54, ctx.r29.u16);
	// lhz r6,84(r31)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r31.u32 + 84);
	// sth r6,52(r30)
	REX_STORE_U16(ctx.r30.u32 + 52, ctx.r6.u16);
	// lwz r5,20(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// stw r5,48(r30)
	REX_STORE_U32(ctx.r30.u32 + 48, ctx.r5.u32);
	// stb r29,60(r30)
	REX_STORE_U8(ctx.r30.u32 + 60, ctx.r29.u8);
	// stw r31,24(r30)
	REX_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// stb r22,60(r30)
	REX_STORE_U8(ctx.r30.u32 + 60, ctx.r22.u8);
	// stb r22,2(r30)
	REX_STORE_U8(ctx.r30.u32 + 2, ctx.r22.u8);
	// stb r22,32(r31)
	REX_STORE_U8(ctx.r31.u32 + 32, ctx.r22.u8);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwzx r11,r20,r21
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + ctx.r21.u32);
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r4
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x822f2084
	if (!ctx.cr6.lt) goto loc_822F2084;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,14392
	ctx.r8.s64 = ctx.r9.s64 + 14392;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r10,12
	ctx.r5.s64 = ctx.r10.s64 + 12;
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// stw r5,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
loc_822F2084:
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x8224cb48
	ctx.lr = 0x822F2090;
	sub_8224CB48(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x822f20ec
	if (ctx.cr6.eq) goto loc_822F20EC;
	// lhz r11,16(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 16);
	// li r10,5
	ctx.r10.s64 = 5;
	// lwz r9,20(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// li r8,32
	ctx.r8.s64 = 32;
	// lwz r7,24(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r28,28(r30)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r30.u32 + 28);
	// li r6,0
	ctx.r6.s64 = 0;
	// stb r10,112(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 112, ctx.r10.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// sth r11,128(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 128, ctx.r11.u16);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// stw r9,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// stw r7,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r7.u32);
	// stb r29,113(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 113, ctx.r29.u8);
	// stw r28,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r28.u32);
	// stb r24,114(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 114, ctx.r24.u8);
	// sth r8,116(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 116, ctx.r8.u16);
	// sth r25,118(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 118, ctx.r25.u16);
	// bl 0x8224d438
	ctx.lr = 0x822F20EC;
	sub_8224D438(ctx, base);
loc_822F20EC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x8224cb78
	ctx.lr = 0x822F20F8;
	sub_8224CB78(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x8224d9a0
	ctx.lr = 0x822F2110;
	sub_8224D9A0(ctx, base);
	// addi r1,r1,960
	ctx.r1.s64 = ctx.r1.s64 + 960;
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
loc_822F2118:
	// lwzx r10,r20,r21
	ctx.r10.u64 = REX_LOAD_U32(ctx.r20.u32 + ctx.r21.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822f2148
	if (!ctx.cr6.lt) goto loc_822F2148;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r9,-8684
	ctx.r8.s64 = ctx.r9.s64 + -8684;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_822F2148:
	// li r8,224
	ctx.r8.s64 = 224;
	// lwz r7,76(r28)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r28.u32 + 76);
	// addi r5,r19,48
	ctx.r5.s64 = ctx.r19.s64 + 48;
	// lwz r6,72(r28)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r28.u32 + 72);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// addi r3,r19,16
	ctx.r3.s64 = ctx.r19.s64 + 16;
	// bl 0x822ebe78
	ctx.lr = 0x822F2164;
	sub_822EBE78(ctx, base);
	// lwz r11,24(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 24);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwz r5,76(r28)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r28.u32 + 76);
	// lwz r4,72(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 72);
	// lwz r3,120(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 120);
	// bl 0x822da2c8
	ctx.lr = 0x822F217C;
	sub_822DA2C8(ctx, base);
	// cmpwi cr6,r26,5
	ctx.cr6.Compare<i32>(ctx.r26.s32, 5, ctx.xer);
	// bgt cr6,0x822f2240
	if (ctx.cr6.gt) goto loc_822F2240;
	// stw r29,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// b 0x822f2240
	goto loc_822F2240;
loc_822F218C:
	// lwz r11,76(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 76);
	// lwz r10,28(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 28);
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x822f21a0
	if (!ctx.cr6.gt) goto loc_822F21A0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_822F21A0:
	// lwz r10,272(r17)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r17.u32 + 272);
	// lwz r9,188(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 188);
	// lwzx r10,r20,r21
	ctx.r10.u64 = REX_LOAD_U32(ctx.r20.u32 + ctx.r21.u32);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// bge cr6,0x822f22d8
	if (!ctx.cr6.lt) goto loc_822F22D8;
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822f21e0
	if (!ctx.cr6.lt) goto loc_822F21E0;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r9,-8700
	ctx.r8.s64 = ctx.r9.s64 + -8700;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_822F21E0:
	// addi r4,r17,16
	ctx.r4.s64 = ctx.r17.s64 + 16;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x8245dc90
	ctx.lr = 0x822F21F0;
	sub_8245DC90(ctx, base);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// mr r8,r15
	ctx.r8.u64 = ctx.r15.u64;
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// addi r4,r19,16
	ctx.r4.s64 = ctx.r19.s64 + 16;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x822eb0b0
	ctx.lr = 0x822F2214;
	sub_822EB0B0(ctx, base);
	// cmpwi cr6,r3,5
	ctx.cr6.Compare<i32>(ctx.r3.s32, 5, ctx.xer);
	// bgt cr6,0x822f2220
	if (ctx.cr6.gt) goto loc_822F2220;
	// stw r29,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
loc_822F2220:
	// bl 0x82249350
	ctx.lr = 0x822F2224;
	sub_82249350(ctx, base);
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822F2240;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822F2240:
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x822f2254
	if (ctx.cr6.eq) goto loc_822F2254;
	// addi r4,r31,92
	ctx.r4.s64 = ctx.r31.s64 + 92;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822efcf8
	ctx.lr = 0x822F2254;
	sub_822EFCF8(ctx, base);
loc_822F2254:
	// lwzx r10,r20,r21
	ctx.r10.u64 = REX_LOAD_U32(ctx.r20.u32 + ctx.r21.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822f2284
	if (!ctx.cr6.lt) goto loc_822F2284;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,14392
	ctx.r8.s64 = ctx.r9.s64 + 14392;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_822F2284:
	// li r11,12
	ctx.r11.s64 = 12;
	// stb r22,32(r31)
	REX_STORE_U8(ctx.r31.u32 + 32, ctx.r22.u8);
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r11,0(r30)
	REX_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// li r9,48
	ctx.r9.s64 = 48;
	// li r8,-1
	ctx.r8.s64 = -1;
	// stb r29,1(r30)
	REX_STORE_U8(ctx.r30.u32 + 1, ctx.r29.u8);
	// stb r10,2(r30)
	REX_STORE_U8(ctx.r30.u32 + 2, ctx.r10.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// sth r9,4(r30)
	REX_STORE_U16(ctx.r30.u32 + 4, ctx.r9.u16);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// sth r8,6(r30)
	REX_STORE_U16(ctx.r30.u32 + 6, ctx.r8.u16);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r31,24(r30)
	REX_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// sth r22,32(r30)
	REX_STORE_U16(ctx.r30.u32 + 32, ctx.r22.u16);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x8224d9a0
	ctx.lr = 0x822F22CC;
	sub_8224D9A0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,960
	ctx.r1.s64 = ctx.r1.s64 + 960;
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
loc_822F22D8:
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822f22fc
	if (!ctx.cr6.lt) goto loc_822F22FC;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r9,-8712
	ctx.r8.s64 = ctx.r9.s64 + -8712;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_822F22FC:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ea770
	ctx.lr = 0x822F2310;
	sub_822EA770(ctx, base);
	// addi r11,r26,-1
	ctx.r11.s64 = ctx.r26.s64 + -1;
	// addi r9,r17,16
	ctx.r9.s64 = ctx.r17.s64 + 16;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// add r10,r11,r27
	ctx.r10.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r7,r11,2
	ctx.r7.s64 = ctx.r11.s64 + 2;
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// lwz r11,16(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 16);
	// stw r11,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// lwz r10,20(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 20);
	// stw r9,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r9.u32);
	// stw r16,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r16.u32);
	// stb r29,32(r31)
	REX_STORE_U8(ctx.r31.u32 + 32, ctx.r29.u8);
	// stw r6,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r6.u32);
	// stw r10,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r10.u32);
	// stb r27,33(r31)
	REX_STORE_U8(ctx.r31.u32 + 33, ctx.r27.u8);
	// stw r7,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r7.u32);
	// stb r22,0(r30)
	REX_STORE_U8(ctx.r30.u32 + 0, ctx.r22.u8);
	// stw r31,24(r30)
	REX_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// stw r25,32(r30)
	REX_STORE_U32(ctx.r30.u32 + 32, ctx.r25.u32);
	// sth r29,36(r30)
	REX_STORE_U16(ctx.r30.u32 + 36, ctx.r29.u16);
	// sth r24,38(r30)
	REX_STORE_U16(ctx.r30.u32 + 38, ctx.r24.u16);
	// stb r22,2(r30)
	REX_STORE_U8(ctx.r30.u32 + 2, ctx.r22.u8);
	// bl 0x8224d4e0
	ctx.lr = 0x822F2378;
	sub_8224D4E0(ctx, base);
	// stw r29,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// stw r29,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stw r29,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// stw r29,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r29.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r29,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// sth r29,84(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 84, ctx.r29.u16);
	// lbz r4,308(r19)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r19.u32 + 308);
	// bl 0x822f0df8
	ctx.lr = 0x822F23A8;
	sub_822F0DF8(ctx, base);
	// lwzx r11,r20,r21
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + ctx.r21.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822f23d8
	if (!ctx.cr6.lt) goto loc_822F23D8;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,14392
	ctx.r8.s64 = ctx.r9.s64 + 14392;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r10,12
	ctx.r5.s64 = ctx.r10.s64 + 12;
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// stw r5,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
loc_822F23D8:
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// ld r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// li r8,48
	ctx.r8.s64 = 48;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r28,4(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r27,8(r11)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r26,12(r11)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// std r10,120(r31)
	REX_STORE_U64(ctx.r31.u32 + 120, ctx.r10.u64);
	// stw r28,4(r23)
	REX_STORE_U32(ctx.r23.u32 + 4, ctx.r28.u32);
	// stw r27,8(r23)
	REX_STORE_U32(ctx.r23.u32 + 8, ctx.r27.u32);
	// stw r26,12(r23)
	REX_STORE_U32(ctx.r23.u32 + 12, ctx.r26.u32);
	// stw r11,0(r23)
	REX_STORE_U32(ctx.r23.u32 + 0, ctx.r11.u32);
	// sth r8,148(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 148, ctx.r8.u16);
	// stb r9,144(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 144, ctx.r9.u8);
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// stb r29,145(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 145, ctx.r29.u8);
	// stb r22,146(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 146, ctx.r22.u8);
	// sth r7,150(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 150, ctx.r7.u16);
	// stw r31,168(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, ctx.r31.u32);
	// stw r10,164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// lwz r8,28(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 28);
	// lhz r9,16(r30)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r30.u32 + 16);
	// sth r9,160(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 160, ctx.r9.u16);
	// stw r8,172(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 172, ctx.r8.u32);
	// bl 0x8224d860
	ctx.lr = 0x822F2454;
	sub_8224D860(ctx, base);
	// addi r1,r1,960
	ctx.r1.s64 = ctx.r1.s64 + 960;
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82322B30) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf30
	ctx.lr = 0x82322B38;
	__savegprlr_14(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r4,300(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 300, ctx.r4.u32);
	// bl 0x82249350
	ctx.lr = 0x82322B48;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r4,68
	ctx.r4.s64 = 68;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82322B60;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r27,68
	ctx.r27.s64 = 68;
	// sth r27,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r27.u16);
	// bl 0x822ce728
	ctx.lr = 0x82322B6C;
	sub_822CE728(ctx, base);
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x82322bac
	if (!ctx.cr6.gt) goto loc_82322BAC;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
loc_82322B88:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwzx r4,r28,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// bl 0x822ce4e8
	ctx.lr = 0x82322B98;
	sub_822CE4E8(ctx, base);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r30,r10
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82322b88
	if (ctx.cr6.lt) goto loc_82322B88;
loc_82322BAC:
	// lwz r11,36(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82322be4
	if (!ctx.cr6.gt) goto loc_82322BE4;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82322BC0:
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwzx r4,r30,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x822ce698
	ctx.lr = 0x82322BD0;
	sub_822CE698(ctx, base);
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r28,r10
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82322bc0
	if (ctx.cr6.lt) goto loc_82322BC0;
loc_82322BE4:
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82322c1c
	if (!ctx.cr6.gt) goto loc_82322C1C;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82322BF8:
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwzx r4,r30,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x822ce608
	ctx.lr = 0x82322C08;
	sub_822CE608(ctx, base);
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r28,r10
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82322bf8
	if (ctx.cr6.lt) goto loc_82322BF8;
loc_82322C1C:
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82322c54
	if (!ctx.cr6.gt) goto loc_82322C54;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82322C30:
	// lwz r11,44(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwzx r4,r11,r30
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x822ce578
	ctx.lr = 0x82322C40;
	sub_822CE578(ctx, base);
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r28,r10
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82322c30
	if (ctx.cr6.lt) goto loc_82322C30;
loc_82322C54:
	// addi r30,r25,8
	ctx.r30.s64 = ctx.r25.s64 + 8;
	// bl 0x82249350
	ctx.lr = 0x82322C5C;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r4,68
	ctx.r4.s64 = 68;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82322C74;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// sth r27,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r27.u16);
	// bl 0x822ce728
	ctx.lr = 0x82322C7C;
	sub_822CE728(ctx, base);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,56
	ctx.r3.s64 = ctx.r3.s64 + 56;
	// addi r4,r9,3504
	ctx.r4.s64 = ctx.r9.s64 + 3504;
	// stw r31,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// bl 0x82252500
	ctx.lr = 0x82322C94;
	sub_82252500(ctx, base);
	// lwz r8,60(r25)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r25.u32 + 60);
	// stb r29,64(r31)
	REX_STORE_U8(ctx.r31.u32 + 64, ctx.r29.u8);
	// stw r8,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r8.u32);
	// bl 0x82249350
	ctx.lr = 0x82322CA4;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r4,68
	ctx.r4.s64 = 68;
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82322CBC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// sth r27,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r27.u16);
	// bl 0x822ce728
	ctx.lr = 0x82322CC4;
	sub_822CE728(ctx, base);
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,56
	ctx.r3.s64 = ctx.r3.s64 + 56;
	// addi r4,r5,3484
	ctx.r4.s64 = ctx.r5.s64 + 3484;
	// stw r31,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// bl 0x82252500
	ctx.lr = 0x82322CDC;
	sub_82252500(ctx, base);
	// lwz r4,60(r25)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r25.u32 + 60);
	// stb r29,64(r31)
	REX_STORE_U8(ctx.r31.u32 + 64, ctx.r29.u8);
	// stw r4,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r4.u32);
	// bl 0x82249350
	ctx.lr = 0x82322CEC;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r4,68
	ctx.r4.s64 = 68;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82322D04;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// sth r27,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r27.u16);
	// bl 0x822ce728
	ctx.lr = 0x82322D0C;
	sub_822CE728(ctx, base);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// addi r3,r3,56
	ctx.r3.s64 = ctx.r3.s64 + 56;
	// addi r4,r9,3460
	ctx.r4.s64 = ctx.r9.s64 + 3460;
	// bl 0x82252500
	ctx.lr = 0x82322D20;
	sub_82252500(ctx, base);
	// lwz r8,60(r25)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r25.u32 + 60);
	// stb r29,64(r14)
	REX_STORE_U8(ctx.r14.u32 + 64, ctx.r29.u8);
	// addi r18,r25,20
	ctx.r18.s64 = ctx.r25.s64 + 20;
	// addi r20,r25,32
	ctx.r20.s64 = ctx.r25.s64 + 32;
	// stw r8,60(r14)
	REX_STORE_U32(ctx.r14.u32 + 60, ctx.r8.u32);
	// lwz r7,12(r25)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r25.u32 + 12);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// ble cr6,0x8232312c
	if (!ctx.cr6.gt) goto loc_8232312C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r17,-32768
	ctx.r17.s64 = -2147483648;
	// addi r11,r11,3440
	ctx.r11.s64 = ctx.r11.s64 + 3440;
	// stw r11,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
loc_82322D50:
	// bl 0x82249350
	ctx.lr = 0x82322D54;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r4,68
	ctx.r4.s64 = 68;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82322D6C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r9,68
	ctx.r9.s64 = 68;
	// sth r9,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r9.u16);
	// bl 0x822ce728
	ctx.lr = 0x82322D78;
	sub_822CE728(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r3,r3,56
	ctx.r3.s64 = ctx.r3.s64 + 56;
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x82252500
	ctx.lr = 0x82322D88;
	sub_82252500(ctx, base);
	// lwz r8,60(r25)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r25.u32 + 60);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r25,8
	ctx.r31.s64 = ctx.r25.s64 + 8;
	// stw r8,60(r28)
	REX_STORE_U32(ctx.r28.u32 + 60, ctx.r8.u32);
	// lwz r7,8(r25)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r4,0(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// bl 0x822b4f18
	ctx.lr = 0x82322DA4;
	sub_822B4F18(ctx, base);
	// lbz r6,0(r3)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// stb r6,64(r28)
	REX_STORE_U8(ctx.r28.u32 + 64, ctx.r6.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r5,8(r25)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r4,0(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// bl 0x822ce4e8
	ctx.lr = 0x82322DBC;
	sub_822CE4E8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822ce020
	ctx.lr = 0x82322DC8;
	sub_822CE020(ctx, base);
loc_82322DC8:
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// mr r19,r29
	ctx.r19.u64 = ctx.r29.u64;
	// mr r15,r29
	ctx.r15.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82322fe4
	if (!ctx.cr6.gt) goto loc_82322FE4;
	// mr r16,r29
	ctx.r16.u64 = ctx.r29.u64;
loc_82322DE0:
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// lwz r10,4(r18)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r18.u32 + 4);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// lwzx r21,r16,r11
	ctx.r21.u64 = REX_LOAD_U32(ctx.r16.u32 + ctx.r11.u32);
	// ble cr6,0x82322e84
	if (!ctx.cr6.gt) goto loc_82322E84;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82322DFC:
	// lwz r11,0(r18)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r18.u32 + 0);
	// lwzx r4,r11,r31
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r10,20(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// cmplw cr6,r10,r21
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r21.u32, ctx.xer);
	// beq cr6,0x82322e28
	if (ctx.cr6.eq) goto loc_82322E28;
	// lwz r11,24(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// cmplw cr6,r11,r21
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r21.u32, ctx.xer);
	// beq cr6,0x82322e28
	if (ctx.cr6.eq) goto loc_82322E28;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// b 0x82322e78
	goto loc_82322E78;
loc_82322E28:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r19,1
	ctx.r19.s64 = 1;
	// bl 0x822ce608
	ctx.lr = 0x82322E34;
	sub_822CE608(ctx, base);
	// lwz r11,0(r18)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r18.u32 + 0);
	// lwzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r9,24(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// lwz r8,20(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// xor r7,r9,r8
	ctx.r7.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// xor r5,r7,r21
	ctx.r5.u64 = ctx.r7.u64 ^ ctx.r21.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82322e6c
	if (ctx.cr6.eq) goto loc_82322E6C;
	// lbz r11,232(r5)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r5.u32 + 232);
	// cmplwi cr6,r11,5
	ctx.cr6.Compare<u32>(ctx.r11.u32, 5, ctx.xer);
	// beq cr6,0x82322e6c
	if (ctx.cr6.eq) goto loc_82322E6C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82322560
	ctx.lr = 0x82322E6C;
	sub_82322560(ctx, base);
loc_82322E6C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822ce0c0
	ctx.lr = 0x82322E78;
	sub_822CE0C0(ctx, base);
loc_82322E78:
	// lwz r11,4(r18)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r18.u32 + 4);
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82322dfc
	if (ctx.cr6.lt) goto loc_82322DFC;
loc_82322E84:
	// lwz r11,4(r20)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + 4);
	// mr r24,r29
	ctx.r24.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82322fd0
	if (!ctx.cr6.gt) goto loc_82322FD0;
	// mr r26,r29
	ctx.r26.u64 = ctx.r29.u64;
loc_82322E98:
	// stw r29,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r29,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// stw r17,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r17.u32);
	// lwz r11,0(r20)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + 0);
	// lwzx r3,r11,r26
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x82322EC0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
	// mr r22,r29
	ctx.r22.u64 = ctx.r29.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82322f74
	if (!ctx.cr6.gt) goto loc_82322F74;
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// mr r23,r29
	ctx.r23.u64 = ctx.r29.u64;
loc_82322EDC:
	// lwzx r9,r23,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r23.u32 + ctx.r11.u32);
	// cmplw cr6,r9,r21
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r21.u32, ctx.xer);
	// bne cr6,0x82322f64
	if (!ctx.cr6.eq) goto loc_82322F64;
	// lwz r11,0(r20)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r19,1
	ctx.r19.s64 = 1;
	// lwzx r4,r11,r26
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// bl 0x822ce698
	ctx.lr = 0x82322EFC;
	sub_822CE698(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822ce110
	ctx.lr = 0x82322F08;
	sub_822CE110(ctx, base);
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// li r27,1
	ctx.r27.s64 = 1;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82322f64
	if (!ctx.cr6.gt) goto loc_82322F64;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82322F24:
	// lwzx r9,r31,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplw cr6,r9,r21
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r21.u32, ctx.xer);
	// beq cr6,0x82322f54
	if (ctx.cr6.eq) goto loc_82322F54;
	// rotlwi r5,r9,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lbz r9,232(r5)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r5.u32 + 232);
	// cmplwi cr6,r9,5
	ctx.cr6.Compare<u32>(ctx.r9.u32, 5, ctx.xer);
	// beq cr6,0x82322f54
	if (ctx.cr6.eq) goto loc_82322F54;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82322560
	ctx.lr = 0x82322F4C;
	sub_82322560(ctx, base);
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
loc_82322F54:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpw cr6,r30,r10
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82322f24
	if (ctx.cr6.lt) goto loc_82322F24;
loc_82322F64:
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// addi r23,r23,4
	ctx.r23.s64 = ctx.r23.s64 + 4;
	// cmpw cr6,r22,r10
	ctx.cr6.Compare<i32>(ctx.r22.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82322edc
	if (ctx.cr6.lt) goto loc_82322EDC;
loc_82322F74:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82322f88
	if (!ctx.cr6.eq) goto loc_82322F88;
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
loc_82322F88:
	// bl 0x82249350
	ctx.lr = 0x82322F8C;
	sub_82249350(ctx, base);
	// lwz r11,104(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r29,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82322fbc
	if (!ctx.cr6.eq) goto loc_82322FBC;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x82322FBC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82322FBC:
	// stw r17,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r17.u32);
	// stw r29,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// lwz r11,4(r20)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + 4);
	// cmpw cr6,r24,r11
	ctx.cr6.Compare<i32>(ctx.r24.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82322e98
	if (ctx.cr6.lt) goto loc_82322E98;
loc_82322FD0:
	// lwz r11,12(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 12);
	// addi r15,r15,1
	ctx.r15.s64 = ctx.r15.s64 + 1;
	// addi r16,r16,4
	ctx.r16.s64 = ctx.r16.s64 + 4;
	// cmpw cr6,r15,r11
	ctx.cr6.Compare<i32>(ctx.r15.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82322de0
	if (ctx.cr6.lt) goto loc_82322DE0;
loc_82322FE4:
	// clrlwi r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82322dc8
	if (!ctx.cr6.eq) goto loc_82322DC8;
	// lwz r11,24(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 24);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x823230d0
	if (!ctx.cr6.eq) goto loc_823230D0;
	// lwz r11,36(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 36);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x823230d0
	if (!ctx.cr6.eq) goto loc_823230D0;
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// lwz r31,0(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,204(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 204);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82323038
	if (ctx.cr6.eq) goto loc_82323038;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// bl 0x822b4f18
	ctx.lr = 0x82323028;
	sub_822B4F18(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8232303c
	if (ctx.cr6.eq) goto loc_8232303C;
loc_82323038:
	// li r10,1
	ctx.r10.s64 = 1;
loc_8232303C:
	// lbz r11,232(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 232);
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// bne cr6,0x82323074
	if (!ctx.cr6.eq) goto loc_82323074;
	// lbz r11,64(r14)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r14.u32 + 64);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82323064
	if (!ctx.cr6.eq) goto loc_82323064;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// beq cr6,0x82323068
	if (ctx.cr6.eq) goto loc_82323068;
loc_82323064:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82323068:
	// stb r11,64(r14)
	REX_STORE_U8(ctx.r14.u32 + 64, ctx.r11.u8);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// b 0x823230ac
	goto loc_823230AC;
loc_82323074:
	// cmplwi cr6,r11,5
	ctx.cr6.Compare<u32>(ctx.r11.u32, 5, ctx.xer);
	// bne cr6,0x82323084
	if (!ctx.cr6.eq) goto loc_82323084;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x823230ac
	goto loc_823230AC;
loc_82323084:
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lbz r11,64(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 64);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823230a4
	if (!ctx.cr6.eq) goto loc_823230A4;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// beq cr6,0x823230a8
	if (ctx.cr6.eq) goto loc_823230A8;
loc_823230A4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_823230A8:
	// stb r11,64(r3)
	REX_STORE_U8(ctx.r3.u32 + 64, ctx.r11.u8);
loc_823230AC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822ce4e8
	ctx.lr = 0x823230B4;
	sub_822CE4E8(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823230CC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x8232311c
	goto loc_8232311C;
loc_823230D0:
	// lwz r11,300(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 300);
	// addi r31,r11,16
	ctx.r31.s64 = ctx.r11.s64 + 16;
	// bl 0x82249350
	ctx.lr = 0x823230DC;
	sub_82249350(ctx, base);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// clrlwi r8,r10,2
	ctx.r8.u64 = ctx.r10.u32 & 0x3FFFFFFF;
	// cmpw cr6,r9,r8
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x82323100
	if (!ctx.cr6.eq) goto loc_82323100;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8224c998
	ctx.lr = 0x82323100;
	sub_8224C998(ctx, base);
loc_82323100:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r28.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// stw r9,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
loc_8232311C:
	// lwz r10,12(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 12);
	// addi r11,r25,8
	ctx.r11.s64 = ctx.r25.s64 + 8;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bgt cr6,0x82322d50
	if (ctx.cr6.gt) goto loc_82322D50;
loc_8232312C:
	// lwz r11,12(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82323144
	if (ctx.cr6.eq) goto loc_82323144;
	// lwz r27,300(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 300);
	// stw r14,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r14.u32);
	// b 0x82323164
	goto loc_82323164;
loc_82323144:
	// lwz r11,0(r14)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r14.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8232315C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r27,300(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 300);
	// stw r29,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r29.u32);
loc_82323164:
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8232317c
	if (ctx.cr6.eq) goto loc_8232317C;
	// stw r3,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r3.u32);
	// b 0x82323194
	goto loc_82323194;
loc_8232317C:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82323190;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r29,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r29.u32);
loc_82323194:
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823231ac
	if (ctx.cr6.eq) goto loc_823231AC;
	// stw r3,8(r27)
	REX_STORE_U32(ctx.r27.u32 + 8, ctx.r3.u32);
	// b 0x823231c4
	goto loc_823231C4;
loc_823231AC:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823231C0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r29,8(r27)
	REX_STORE_U32(ctx.r27.u32 + 8, ctx.r29.u32);
loc_823231C4:
	// lwz r11,48(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 48);
	// addi r28,r25,44
	ctx.r28.s64 = ctx.r25.s64 + 44;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82323254
	if (!ctx.cr6.gt) goto loc_82323254;
	// bl 0x82249350
	ctx.lr = 0x823231D8;
	sub_82249350(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r4,68
	ctx.r4.s64 = 68;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823231F0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r9,68
	ctx.r9.s64 = 68;
	// sth r9,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r9.u16);
	// bl 0x822ce728
	ctx.lr = 0x823231FC;
	sub_822CE728(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,56
	ctx.r3.s64 = ctx.r3.s64 + 56;
	// addi r4,r8,21804
	ctx.r4.s64 = ctx.r8.s64 + 21804;
	// bl 0x82252500
	ctx.lr = 0x82323210;
	sub_82252500(ctx, base);
	// lwz r7,60(r25)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r25.u32 + 60);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// stw r7,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r7.u32);
	// stw r31,12(r27)
	REX_STORE_U32(ctx.r27.u32 + 12, ctx.r31.u32);
	// lwz r6,4(r28)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x82323258
	if (!ctx.cr6.gt) goto loc_82323258;
loc_8232322C:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r29,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// bl 0x822ce578
	ctx.lr = 0x8232323C;
	sub_822CE578(ctx, base);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r30,r10
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8232322c
	if (ctx.cr6.lt) goto loc_8232322C;
	// b 0x82323258
	goto loc_82323258;
loc_82323254:
	// stw r29,12(r27)
	REX_STORE_U32(ctx.r27.u32 + 12, ctx.r29.u32);
loc_82323258:
	// lwz r11,0(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82323270;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82347D90) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82361b10
	ctx.lr = 0x82347DB4;
	sub_82361B10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82347dd8
	if (!ctx.cr6.eq) goto loc_82347DD8;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82347DD8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82347DD8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82349A88) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf5c
	ctx.lr = 0x82349A90;
	__savegprlr_25(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82349aec
	if (ctx.cr6.eq) goto loc_82349AEC;
	// lwz r11,68(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 68);
	// lwz r10,1196(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 1196);
	// cmpw cr6,r6,r10
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x82349ad0
	if (!ctx.cr6.gt) goto loc_82349AD0;
	// li r3,79
	ctx.r3.s64 = 79;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
loc_82349AD0:
	// lwz r10,22056(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 22056);
	// cmpwi cr6,r10,7
	ctx.cr6.Compare<i32>(ctx.r10.s32, 7, ctx.xer);
	// bne cr6,0x82349af8
	if (!ctx.cr6.eq) goto loc_82349AF8;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x82349aec
	if (ctx.cr6.lt) goto loc_82349AEC;
	// cmpwi cr6,r31,6
	ctx.cr6.Compare<i32>(ctx.r31.s32, 6, ctx.xer);
	// blt cr6,0x82349b0c
	if (ctx.cr6.lt) goto loc_82349B0C;
loc_82349AEC:
	// li r3,37
	ctx.r3.s64 = 37;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
loc_82349AF8:
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x82349aec
	if (ctx.cr6.lt) goto loc_82349AEC;
	// lwz r11,1200(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 1200);
	// cmpw cr6,r31,r11
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x82349aec
	if (!ctx.cr6.lt) goto loc_82349AEC;
loc_82349B0C:
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r11,6
	ctx.cr6.Compare<u32>(ctx.r11.u32, 6, ctx.xer);
	// bgt cr6,0x82349c20
	if (ctx.cr6.gt) goto loc_82349C20;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x82349b4c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82349B4C;
	// bdzf 4*cr6+eq,0x82349b68
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82349B68;
	// bdzf 4*cr6+eq,0x82349ba8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82349BA8;
	// bdzf 4*cr6+eq,0x82349bdc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82349BDC;
	// bdzf 4*cr6+eq,0x82349c18
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82349C18;
	// bne cr6,0x82349bdc
	if (!ctx.cr6.eq) goto loc_82349BDC;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
loc_82349B40:
	// li r3,39
	ctx.r3.s64 = 39;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
loc_82349B4C:
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
	// cmpwi cr6,r31,1
	ctx.cr6.Compare<i32>(ctx.r31.s32, 1, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
	// li r3,39
	ctx.r3.s64 = 39;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
loc_82349B68:
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x82349b88
	if (ctx.cr6.eq) goto loc_82349B88;
	// cmpwi cr6,r31,1
	ctx.cr6.Compare<i32>(ctx.r31.s32, 1, ctx.xer);
	// beq cr6,0x82349b88
	if (ctx.cr6.eq) goto loc_82349B88;
	// cmpwi cr6,r31,4
	ctx.cr6.Compare<i32>(ctx.r31.s32, 4, ctx.xer);
	// beq cr6,0x82349b90
	if (ctx.cr6.eq) goto loc_82349B90;
	// cmpwi cr6,r31,5
	ctx.cr6.Compare<i32>(ctx.r31.s32, 5, ctx.xer);
	// bne cr6,0x82349b40
	if (!ctx.cr6.eq) goto loc_82349B40;
loc_82349B88:
	// cmpwi cr6,r31,4
	ctx.cr6.Compare<i32>(ctx.r31.s32, 4, ctx.xer);
	// bne cr6,0x82349b98
	if (!ctx.cr6.eq) goto loc_82349B98;
loc_82349B90:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x82349c20
	goto loc_82349C20;
loc_82349B98:
	// cmpwi cr6,r31,5
	ctx.cr6.Compare<i32>(ctx.r31.s32, 5, ctx.xer);
	// bne cr6,0x82349c20
	if (!ctx.cr6.eq) goto loc_82349C20;
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x82349c20
	goto loc_82349C20;
loc_82349BA8:
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
	// cmpwi cr6,r31,1
	ctx.cr6.Compare<i32>(ctx.r31.s32, 1, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
	// cmpwi cr6,r31,4
	ctx.cr6.Compare<i32>(ctx.r31.s32, 4, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
	// cmpwi cr6,r31,5
	ctx.cr6.Compare<i32>(ctx.r31.s32, 5, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
	// cmpwi cr6,r31,2
	ctx.cr6.Compare<i32>(ctx.r31.s32, 2, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
	// li r3,39
	ctx.r3.s64 = 39;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
loc_82349BDC:
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
	// cmpwi cr6,r31,1
	ctx.cr6.Compare<i32>(ctx.r31.s32, 1, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
	// cmpwi cr6,r31,4
	ctx.cr6.Compare<i32>(ctx.r31.s32, 4, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
	// cmpwi cr6,r31,5
	ctx.cr6.Compare<i32>(ctx.r31.s32, 5, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
	// cmpwi cr6,r31,2
	ctx.cr6.Compare<i32>(ctx.r31.s32, 2, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
	// cmpwi cr6,r31,3
	ctx.cr6.Compare<i32>(ctx.r31.s32, 3, ctx.xer);
	// beq cr6,0x82349c20
	if (ctx.cr6.eq) goto loc_82349C20;
	// li r3,39
	ctx.r3.s64 = 39;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
loc_82349C18:
	// cmpwi cr6,r31,7
	ctx.cr6.Compare<i32>(ctx.r31.s32, 7, ctx.xer);
	// bgt cr6,0x82349b40
	if (ctx.cr6.gt) goto loc_82349B40;
loc_82349C20:
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82474188
	ctx.lr = 0x82349C30;
	sub_82474188(ctx, base);
	// lwz r11,284(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 284);
	// addi r30,r29,284
	ctx.r30.s64 = ctx.r29.s64 + 284;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82349c68
	if (!ctx.cr6.eq) goto loc_82349C68;
	// lwz r11,68(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 68);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,22008
	ctx.r3.s64 = ctx.r11.s64 + 22008;
	// bl 0x82368ff0
	ctx.lr = 0x82349C50;
	sub_82368FF0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82349c68
	if (!ctx.cr6.eq) goto loc_82349C68;
	// li r3,44
	ctx.r3.s64 = 44;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
loc_82349C68:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r27,4
	ctx.cr6.Compare<i32>(ctx.r27.s32, 4, ctx.xer);
	// lfs f12,2708(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2708);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f13,2652(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2652);
	ctx.f13.f64 = f64(temp.f32);
	// blt cr6,0x82349dc8
	if (ctx.cr6.lt) goto loc_82349DC8;
	// addi r10,r27,-4
	ctx.r10.s64 = ctx.r27.s64 + -4;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// subf r6,r28,r7
	ctx.r6.u64 = ctx.r7.u64 - ctx.r28.u64;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// addi r10,r28,8
	ctx.r10.s64 = ctx.r28.s64 + 8;
	// subf r7,r28,r5
	ctx.r7.u64 = ctx.r5.u64 - ctx.r28.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_82349CAC:
	// lfs f0,-8(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -8);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82349cc0
	if (!ctx.cr6.lt) goto loc_82349CC0;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
	// b 0x82349ccc
	goto loc_82349CCC;
loc_82349CC0:
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x82349ccc
	if (!ctx.cr6.gt) goto loc_82349CCC;
	// fmr f0,f12
	ctx.f0.f64 = ctx.f12.f64;
loc_82349CCC:
	// lwz r8,68(r29)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + 68);
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,1196(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 1196);
	// mullw r8,r4,r31
	ctx.r8.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r31.s32);
	// add r3,r8,r11
	ctx.r3.u64 = ctx.r8.u64 + ctx.r11.u64;
	// rlwinm r8,r3,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r8,r5
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r8.u32 + ctx.r5.u32, temp.u32);
	// stfs f0,-4(r9)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r9.u32 + -4, temp.u32);
	// lfs f0,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82349d00
	if (!ctx.cr6.lt) goto loc_82349D00;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
	// b 0x82349d0c
	goto loc_82349D0C;
loc_82349D00:
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x82349d0c
	if (!ctx.cr6.gt) goto loc_82349D0C;
	// fmr f0,f12
	ctx.f0.f64 = ctx.f12.f64;
loc_82349D0C:
	// lwz r8,68(r29)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + 68);
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,1196(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 1196);
	// mullw r8,r4,r31
	ctx.r8.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r31.s32);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// addi r3,r8,1
	ctx.r3.s64 = ctx.r8.s64 + 1;
	// rlwinm r8,r3,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r8,r5
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r8.u32 + ctx.r5.u32, temp.u32);
	// stfs f0,0(r9)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f0,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82349d44
	if (!ctx.cr6.lt) goto loc_82349D44;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
	// b 0x82349d50
	goto loc_82349D50;
loc_82349D44:
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x82349d50
	if (!ctx.cr6.gt) goto loc_82349D50;
	// fmr f0,f12
	ctx.f0.f64 = ctx.f12.f64;
loc_82349D50:
	// lwz r8,68(r29)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + 68);
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,1196(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 1196);
	// mullw r8,r4,r31
	ctx.r8.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r31.s32);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// addi r3,r8,2
	ctx.r3.s64 = ctx.r8.s64 + 2;
	// rlwinm r8,r3,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r8,r5
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r8.u32 + ctx.r5.u32, temp.u32);
	// stfsx f0,r6,r10
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r6.u32 + ctx.r10.u32, temp.u32);
	// lfs f0,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82349d88
	if (!ctx.cr6.lt) goto loc_82349D88;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
	// b 0x82349d94
	goto loc_82349D94;
loc_82349D88:
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x82349d94
	if (!ctx.cr6.gt) goto loc_82349D94;
	// fmr f0,f12
	ctx.f0.f64 = ctx.f12.f64;
loc_82349D94:
	// lwz r8,68(r29)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + 68);
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,1196(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 1196);
	// mullw r8,r4,r31
	ctx.r8.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r31.s32);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r3,r8,3
	ctx.r3.s64 = ctx.r8.s64 + 3;
	// rlwinm r8,r3,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r8,r5
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r8.u32 + ctx.r5.u32, temp.u32);
	// stfsx f0,r7,r10
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r7.u32 + ctx.r10.u32, temp.u32);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x82349cac
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82349CAC;
loc_82349DC8:
	// cmpw cr6,r11,r27
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r27.s32, ctx.xer);
	// bge cr6,0x82349e38
	if (!ctx.cr6.lt) goto loc_82349E38;
	// subf r7,r11,r27
	ctx.r7.u64 = ctx.r27.u64 - ctx.r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// subf r8,r6,r28
	ctx.r8.u64 = ctx.r28.u64 - ctx.r6.u64;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
loc_82349DEC:
	// lfsx f0,r8,r10
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82349e00
	if (!ctx.cr6.lt) goto loc_82349E00;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
	// b 0x82349e0c
	goto loc_82349E0C;
loc_82349E00:
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x82349e0c
	if (!ctx.cr6.gt) goto loc_82349E0C;
	// fmr f0,f12
	ctx.f0.f64 = ctx.f12.f64;
loc_82349E0C:
	// lwz r9,68(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 68);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r6,1196(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 1196);
	// mullw r9,r6,r31
	ctx.r9.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r31.s32);
	// add r5,r9,r11
	ctx.r5.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r4,r7
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r4.u32 + ctx.r7.u32, temp.u32);
	// stfs f0,0(r10)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82349dec
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82349DEC;
loc_82349E38:
	// lwz r11,76(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 76);
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r30,r29,76
	ctx.r30.s64 = ctx.r29.s64 + 76;
	// stw r10,88(r29)
	REX_STORE_U32(ctx.r29.u32 + 88, ctx.r10.u32);
	// lwz r9,32(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// rlwinm r8,r9,0,27,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82349e64
	if (ctx.cr6.eq) goto loc_82349E64;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
loc_82349E64:
	// clrlwi r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82349ec0
	if (ctx.cr6.eq) goto loc_82349EC0;
	// lwz r11,72(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 72);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82349ec0
	if (!ctx.cr6.gt) goto loc_82349EC0;
loc_82349E80:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,76(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82349EA0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// bne cr6,0x82349eac
	if (!ctx.cr6.eq) goto loc_82349EAC;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
loc_82349EAC:
	// lwz r11,72(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 72);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82349e80
	if (ctx.cr6.lt) goto loc_82349E80;
loc_82349EC0:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82362788) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82362798
	if (!ctx.cr6.eq) goto loc_82362798;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82362798:
	// lbz r11,562(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 562);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, ctx.r11.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82363538) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf60
	ctx.lr = 0x82363540;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// blt cr6,0x82363708
	if (ctx.cr6.lt) goto loc_82363708;
	// cmpwi cr6,r4,4
	ctx.cr6.Compare<i32>(ctx.r4.s32, 4, ctx.xer);
	// bge cr6,0x82363708
	if (!ctx.cr6.lt) goto loc_82363708;
	// lwz r11,548(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 548);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82363574
	if (!ctx.cr6.eq) goto loc_82363574;
	// li r3,31
	ctx.r3.s64 = 31;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfb0
	__restgprlr_26(ctx, base);
	return;
loc_82363574:
	// mulli r10,r27,132
	ctx.r10.s64 = static_cast<i64>(ctx.r27.u64 * static_cast<u64>(132));
	// add r28,r10,r30
	ctx.r28.u64 = ctx.r10.u64 + ctx.r30.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r10,24(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 24);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82363620
	if (!ctx.cr6.eq) goto loc_82363620;
	// lis r10,-32146
	ctx.r10.s64 = -2106720256;
	// lwz r9,304(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 304);
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r8,20164
	ctx.r5.s64 = ctx.r8.s64 + 20164;
	// li r6,269
	ctx.r6.s64 = 269;
	// lwz r11,-27708(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -27708);
	// mulli r4,r9,84
	ctx.r4.s64 = static_cast<i64>(ctx.r9.u64 * static_cast<u64>(84));
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82347628
	ctx.lr = 0x823635B4;
	sub_82347628(ctx, base);
	// stw r3,24(r28)
	REX_STORE_U32(ctx.r28.u32 + 24, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x823635cc
	if (!ctx.cr6.eq) goto loc_823635CC;
	// li r3,44
	ctx.r3.s64 = 44;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfb0
	__restgprlr_26(ctx, base);
	return;
loc_823635CC:
	// lwz r11,548(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 548);
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// lwz r10,304(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 304);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82363620
	if (!ctx.cr6.gt) goto loc_82363620;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_823635E4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82363160
	ctx.lr = 0x823635F4;
	sub_82363160(ctx, base);
	// lwz r11,24(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82363608
	if (ctx.cr6.eq) goto loc_82363608;
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stw r26,76(r11)
	REX_STORE_U32(ctx.r11.u32 + 76, ctx.r26.u32);
loc_82363608:
	// lwz r11,548(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 548);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,84
	ctx.r29.s64 = ctx.r29.s64 + 84;
	// lwz r10,304(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 304);
	// cmpw cr6,r31,r10
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x823635e4
	if (ctx.cr6.lt) goto loc_823635E4;
loc_82363620:
	// lwz r10,20(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 20);
	// addi r29,r28,20
	ctx.r29.s64 = ctx.r28.s64 + 20;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823636fc
	if (!ctx.cr6.eq) goto loc_823636FC;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,21364(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 21364);
	// bl 0x8235cf58
	ctx.lr = 0x8236363C;
	sub_8235CF58(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8236370c
	if (!ctx.cr6.eq) goto loc_8236370C;
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x823636b0
	if (!ctx.cr6.gt) goto loc_823636B0;
loc_82363654:
	// stw r26,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r11,548(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 548);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,21364(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 21364);
	// bl 0x8235d038
	ctx.lr = 0x8236366C;
	sub_8235D038(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823636a0
	if (!ctx.cr6.eq) goto loc_823636A0;
	// lwz r11,548(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 548);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r3,21364(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 21364);
	// bl 0x8235d170
	ctx.lr = 0x82363688;
	sub_8235D170(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823636a0
	if (!ctx.cr6.eq) goto loc_823636A0;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,108(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 108);
	// cmpwi cr6,r11,18
	ctx.cr6.Compare<i32>(ctx.r11.s32, 18, ctx.xer);
	// beq cr6,0x823636bc
	if (ctx.cr6.eq) goto loc_823636BC;
loc_823636A0:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r11
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82363654
	if (ctx.cr6.lt) goto loc_82363654;
loc_823636B0:
	// li r3,68
	ctx.r3.s64 = 68;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfb0
	__restgprlr_26(ctx, base);
	return;
loc_823636BC:
	// lwz r11,548(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 548);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,21364(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 21364);
	// bl 0x8235e3a0
	ctx.lr = 0x823636CC;
	sub_8235E3A0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8236370c
	if (!ctx.cr6.eq) goto loc_8236370C;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,20188(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 20188);
	ctx.f1.f64 = f64(temp.f32);
	// lwz r9,40(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823636F4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfb0
	__restgprlr_26(ctx, base);
	return;
loc_823636FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfb0
	__restgprlr_26(ctx, base);
	return;
loc_82363708:
	// li r3,73
	ctx.r3.s64 = 73;
loc_8236370C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfb0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8236E5A8) {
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
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r31,r3,-28
	ctx.r31.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x8236e5c8
	if (!ctx.cr6.eq) goto loc_8236E5C8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8236E5C8:
	// lwz r4,344(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8236e5fc
	if (ctx.cr6.eq) goto loc_8236E5FC;
	// lis r11,-32146
	ctx.r11.s64 = -2106720256;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r10,22800
	ctx.r5.s64 = ctx.r10.s64 + 22800;
	// li r6,238
	ctx.r6.s64 = 238;
	// lwz r11,-27708(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -27708);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x823474e8
	ctx.lr = 0x8236E5F4;
	sub_823474E8(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,344(r31)
	REX_STORE_U32(ctx.r31.u32 + 344, ctx.r9.u32);
loc_8236E5FC:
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

DEFINE_REX_FUNC(sub_823732E8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x823732F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lis r9,-32146
	ctx.r9.s64 = -2106720256;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addic. r11,r3,336
	ctx.xer.ca = ctx.r3.u32 > 4294966959;
	ctx.r11.s64 = ctx.r3.s64 + 336;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r10,-27708(r9)
	REX_STORE_U32(ctx.r9.u32 + -27708, ctx.r10.u32);
	// lfs f0,2708(r8)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 2708);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,332(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 332, temp.u32);
	// stfs f0,328(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 328, temp.u32);
	// beq 0x82373328
	if (ctx.cr0.eq) goto loc_82373328;
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r9,1188(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 1188);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
loc_82373328:
	// lwz r11,164(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8237337c
	if (!ctx.cr6.gt) goto loc_8237337C;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8237333C:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,168(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r9,r29,r11
	ctx.r9.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lwz r8,40(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// lfs f1,8(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f1.f64 = f64(temp.f32);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x82373360;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82373380
	if (!ctx.cr6.eq) goto loc_82373380;
	// lwz r11,164(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8237333c
	if (ctx.cr6.lt) goto loc_8237333C;
loc_8237337C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82373380:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82378390) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x8245d308
	ctx.lr = 0x823783A4;
	__savefpr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f29,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,1188(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 1188);
	// lfs f0,4148(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4148);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f0,f2,f0
	ctx.f0.f64 = f64(f32(ctx.f2.f64 * ctx.f0.f64));
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r8,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = f64(f32(ctx.f12.f64));
	// fdivs f28,f0,f11
	ctx.f28.f64 = f64(f32(ctx.f0.f64 / ctx.f11.f64));
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x8245d828
	ctx.lr = 0x823783E4;
	sub_8245D828(ctx, base);
	// frsp f10,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f10.f64 = f64(f32(ctx.f1.f64));
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// lfs f31,2708(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 2708);
	ctx.f31.f64 = f64(temp.f32);
	// lfs f30,2952(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 2952);
	ctx.f30.f64 = f64(temp.f32);
	// fadds f9,f10,f31
	ctx.f9.f64 = f64(f32(ctx.f10.f64 + ctx.f31.f64));
	// fmuls f8,f9,f30
	ctx.f8.f64 = f64(f32(ctx.f9.f64 * ctx.f30.f64));
	// stfs f8,600(r31)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r31.u32 + 600, temp.u32);
	// bl 0x8245d828
	ctx.lr = 0x8237840C;
	sub_8245D828(ctx, base);
	// frsp f7,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f7.f64 = f64(f32(ctx.f1.f64));
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// fadds f6,f7,f31
	ctx.f6.f64 = f64(f32(ctx.f7.f64 + ctx.f31.f64));
	// fneg f5,f6
	ctx.f5.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// stfs f5,604(r31)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r31.u32 + 604, temp.u32);
	// bl 0x8245d828
	ctx.lr = 0x82378424;
	sub_8245D828(ctx, base);
	// frsp f4,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f4.f64 = f64(f32(ctx.f1.f64));
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// lfs f0,5956(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 5956);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f29,f29,f0
	ctx.f29.f64 = f64(f32(ctx.f29.f64 * ctx.f0.f64));
	// fadds f3,f4,f31
	ctx.f3.f64 = f64(f32(ctx.f4.f64 + ctx.f31.f64));
	// fmuls f2,f3,f30
	ctx.f2.f64 = f64(f32(ctx.f3.f64 * ctx.f30.f64));
	// stfs f2,608(r31)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r31.u32 + 608, temp.u32);
	// bl 0x8245d748
	ctx.lr = 0x82378448;
	sub_8245D748(ctx, base);
	// frsp f0,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f1.f64));
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// fdivs f13,f0,f29
	ctx.f13.f64 = f64(f32(ctx.f0.f64 / ctx.f29.f64));
	// fadds f12,f13,f31
	ctx.f12.f64 = f64(f32(ctx.f13.f64 + ctx.f31.f64));
	// stfs f12,588(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 588, temp.u32);
	// bl 0x8245d828
	ctx.lr = 0x82378460;
	sub_8245D828(ctx, base);
	// frsp f11,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f11.f64 = f64(f32(ctx.f1.f64));
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// lfs f0,20672(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 20672);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f10,f11,f0
	ctx.f10.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// stfs f10,592(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 592, temp.u32);
	// bl 0x8245d748
	ctx.lr = 0x8237847C;
	sub_8245D748(ctx, base);
	// frsp f9,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f9.f64 = f64(f32(ctx.f1.f64));
	// li r3,0
	ctx.r3.s64 = 0;
	// fdivs f8,f9,f29
	ctx.f8.f64 = f64(f32(ctx.f9.f64 / ctx.f29.f64));
	// fsubs f7,f31,f8
	ctx.f7.f64 = f64(f32(ctx.f31.f64 - ctx.f8.f64));
	// stfs f7,596(r31)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r31.u32 + 596, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x8245d354
	ctx.lr = 0x8237849C;
	__restfpr_28(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82382B08) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82382b18
	if (!ctx.cr6.eq) goto loc_82382B18;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82382B18:
	// b 0x82382898
	REX_MUSTTAIL return sub_82382898(ctx, base);
}

DEFINE_REX_FUNC(sub_82384C30) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf64
	ctx.lr = 0x82384C38;
	__savegprlr_27(ctx, base);
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x8245d304
	ctx.lr = 0x82384C40;
	__savefpr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r8,12800
	ctx.r8.s64 = 12800;
	// li r29,1
	ctx.r29.s64 = 1;
	// lfs f31,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f31.f64 = f64(temp.f32);
	// lfs f29,28608(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28608);
	ctx.f29.f64 = f64(temp.f32);
	// stb r28,608(r3)
	REX_STORE_U8(ctx.r3.u32 + 608, ctx.r28.u8);
	// lfs f30,2708(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2708);
	ctx.f30.f64 = f64(temp.f32);
	// stw r8,612(r3)
	REX_STORE_U32(ctx.r3.u32 + 612, ctx.r8.u32);
	// stfs f31,448(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 448, temp.u32);
	// stw r28,492(r3)
	REX_STORE_U32(ctx.r3.u32 + 492, ctx.r28.u32);
	// stfs f31,496(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 496, temp.u32);
	// stb r29,508(r3)
	REX_STORE_U8(ctx.r3.u32 + 508, ctx.r29.u8);
	// stfs f31,504(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 504, temp.u32);
	// stw r28,548(r3)
	REX_STORE_U32(ctx.r3.u32 + 548, ctx.r28.u32);
	// stfs f29,460(r3)
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r3.u32 + 460, temp.u32);
	// stb r28,564(r3)
	REX_STORE_U8(ctx.r3.u32 + 564, ctx.r28.u8);
	// stfs f31,464(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 464, temp.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stfs f31,472(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 472, temp.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stfs f29,476(r3)
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r3.u32 + 476, temp.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// stfs f31,484(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 484, temp.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stfs f29,488(r3)
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r3.u32 + 488, temp.u32);
	// stfs f31,552(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 552, temp.u32);
	// stfs f31,516(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 516, temp.u32);
	// stfs f30,520(r3)
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r3.u32 + 520, temp.u32);
	// stfs f30,528(r3)
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r3.u32 + 528, temp.u32);
	// stfs f31,532(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 532, temp.u32);
	// stfs f31,540(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 540, temp.u32);
	// stfs f31,544(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 544, temp.u32);
	// stfs f31,444(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 444, temp.u32);
	// stfs f31,452(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 452, temp.u32);
	// stfs f31,500(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 500, temp.u32);
	// stfs f31,456(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 456, temp.u32);
	// stfs f31,468(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 468, temp.u32);
	// stfs f31,480(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 480, temp.u32);
	// stfs f30,556(r3)
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r3.u32 + 556, temp.u32);
	// stfs f31,560(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 560, temp.u32);
	// stfs f31,512(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 512, temp.u32);
	// stfs f31,524(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 524, temp.u32);
	// stfs f31,536(r3)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 536, temp.u32);
	// bl 0x823848f8
	ctx.lr = 0x82384D00;
	sub_823848F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82384d58
	if (!ctx.cr6.eq) goto loc_82384D58;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// std r8,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// lfs f0,28604(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28604);
	ctx.f0.f64 = f64(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// lfs f13,6208(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 6208);
	ctx.f13.f64 = f64(temp.f32);
	// lfd f1,-28248(r9)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r9.u32 + -28248);
	// fmuls f11,f12,f0
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f10,596(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 596, temp.u32);
	// fmuls f2,f10,f13
	ctx.f2.f64 = f64(f32(ctx.f10.f64 * ctx.f13.f64));
	// bl 0x82460218
	ctx.lr = 0x82384D4C;
	sub_82460218(ctx, base);
	// frsp f9,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f9.f64 = f64(f32(ctx.f1.f64));
	// fsubs f8,f30,f9
	ctx.f8.f64 = f64(f32(ctx.f30.f64 - ctx.f9.f64));
	// stfs f8,596(r31)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r31.u32 + 596, temp.u32);
loc_82384D58:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823848f8
	ctx.lr = 0x82384D6C;
	sub_823848F8(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lfs f27,-7784(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -7784);
	ctx.f27.f64 = f64(temp.f32);
	// bne cr6,0x82384d9c
	if (!ctx.cr6.eq) goto loc_82384D9C;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// std r10,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f11,f12,f27
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f27.f64));
	// stfs f11,600(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 600, temp.u32);
loc_82384D9C:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823848f8
	ctx.lr = 0x82384DB0;
	sub_823848F8(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r27,2048
	ctx.r27.s64 = 134217728;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// lfs f28,28600(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 28600);
	ctx.f28.f64 = f64(temp.f32);
	// bne cr6,0x82384df8
	if (!ctx.cr6.eq) goto loc_82384DF8;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r27
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r27.s32, ctx.xer);
	// bne cr6,0x82384dd8
	if (!ctx.cr6.eq) goto loc_82384DD8;
	// fmr f0,f29
	ctx.f0.f64 = ctx.f29.f64;
	// b 0x82384df4
	goto loc_82384DF4;
loc_82384DD8:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fnmsubs f11,f12,f28,f30
	ctx.f11.f64 = f64(f32(-std::fma(ctx.f12.f64, ctx.f28.f64, -ctx.f30.f64)));
	// fmuls f0,f11,f29
	ctx.f0.f64 = f64(f32(ctx.f11.f64 * ctx.f29.f64));
loc_82384DF4:
	// stfs f0,604(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 604, temp.u32);
loc_82384DF8:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,260
	ctx.r5.s64 = 260;
	// li r4,1997
	ctx.r4.s64 = 1997;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823848f8
	ctx.lr = 0x82384E0C;
	sub_823848F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82384e64
	if (!ctx.cr6.eq) goto loc_82384E64;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// std r8,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// lfs f0,28596(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28596);
	ctx.f0.f64 = f64(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// lfs f13,28592(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 28592);
	ctx.f13.f64 = f64(temp.f32);
	// lfd f1,32400(r9)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r9.u32 + 32400);
	// fmsubs f11,f12,f27,f0
	ctx.f11.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f27.f64, -ctx.f0.f64)));
	// fmuls f2,f11,f13
	ctx.f2.f64 = f64(f32(ctx.f11.f64 * ctx.f13.f64));
	// bl 0x82460218
	ctx.lr = 0x82384E50;
	sub_82460218(ctx, base);
	// frsp f10,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f10.f64 = f64(f32(ctx.f1.f64));
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lfs f0,28588(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 28588);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// stfs f9,452(r31)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r31.u32 + 452, temp.u32);
loc_82384E64:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,261
	ctx.r5.s64 = 261;
	// li r4,1997
	ctx.r4.s64 = 1997;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823848f8
	ctx.lr = 0x82384E78;
	sub_823848F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82384e90
	if (!ctx.cr6.eq) goto loc_82384E90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82384b90
	ctx.lr = 0x82384E8C;
	sub_82384B90(ctx, base);
	// stfs f1,444(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 444, temp.u32);
loc_82384E90:
	// lwz r30,588(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 588);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x82384f00
	if (!ctx.cr6.gt) goto loc_82384F00;
	// lwz r11,592(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 592);
loc_82384EA4:
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82384ebc
	if (!ctx.cr6.eq) goto loc_82384EBC;
	// lhz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi cr6,r8,518
	ctx.cr6.Compare<u32>(ctx.r8.u32, 518, ctx.xer);
	// beq cr6,0x82384ed4
	if (ctx.cr6.eq) goto loc_82384ED4;
loc_82384EBC:
	// lwz r9,588(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 588);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82384ea4
	if (ctx.cr6.lt) goto loc_82384EA4;
	// b 0x82384f00
	goto loc_82384F00;
loc_82384ED4:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,518
	ctx.r5.s64 = 518;
	// li r4,1997
	ctx.r4.s64 = 1997;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823848f8
	ctx.lr = 0x82384EE8;
	sub_823848F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82384f00
	if (!ctx.cr6.eq) goto loc_82384F00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82384b90
	ctx.lr = 0x82384EFC;
	sub_82384B90(ctx, base);
	// stfs f1,456(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 456, temp.u32);
loc_82384F00:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x82384f6c
	if (!ctx.cr6.gt) goto loc_82384F6C;
	// lwz r11,592(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 592);
loc_82384F10:
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82384f28
	if (!ctx.cr6.eq) goto loc_82384F28;
	// lhz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi cr6,r8,519
	ctx.cr6.Compare<u32>(ctx.r8.u32, 519, ctx.xer);
	// beq cr6,0x82384f40
	if (ctx.cr6.eq) goto loc_82384F40;
loc_82384F28:
	// lwz r9,588(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 588);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82384f10
	if (ctx.cr6.lt) goto loc_82384F10;
	// b 0x82384f6c
	goto loc_82384F6C;
loc_82384F40:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,519
	ctx.r5.s64 = 519;
	// li r4,1997
	ctx.r4.s64 = 1997;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823848f8
	ctx.lr = 0x82384F54;
	sub_823848F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82384f6c
	if (!ctx.cr6.eq) goto loc_82384F6C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82384b90
	ctx.lr = 0x82384F68;
	sub_82384B90(ctx, base);
	// stfs f1,468(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 468, temp.u32);
loc_82384F6C:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x82384fd8
	if (!ctx.cr6.gt) goto loc_82384FD8;
	// lwz r11,592(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 592);
loc_82384F7C:
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82384f94
	if (!ctx.cr6.eq) goto loc_82384F94;
	// lhz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi cr6,r8,521
	ctx.cr6.Compare<u32>(ctx.r8.u32, 521, ctx.xer);
	// beq cr6,0x82384fac
	if (ctx.cr6.eq) goto loc_82384FAC;
loc_82384F94:
	// lwz r9,588(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 588);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82384f7c
	if (ctx.cr6.lt) goto loc_82384F7C;
	// b 0x82384fd8
	goto loc_82384FD8;
loc_82384FAC:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,521
	ctx.r5.s64 = 521;
	// li r4,1997
	ctx.r4.s64 = 1997;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823848f8
	ctx.lr = 0x82384FC0;
	sub_823848F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82384fd8
	if (!ctx.cr6.eq) goto loc_82384FD8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82384b90
	ctx.lr = 0x82384FD4;
	sub_82384B90(ctx, base);
	// stfs f1,480(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 480, temp.u32);
loc_82384FD8:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,522
	ctx.r5.s64 = 522;
	// li r4,1997
	ctx.r4.s64 = 1997;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823848f8
	ctx.lr = 0x82384FEC;
	sub_823848F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82385020
	if (!ctx.cr6.eq) goto loc_82385020;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r27
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r27.s32, ctx.xer);
	// beq cr6,0x8238501c
	if (ctx.cr6.eq) goto loc_8238501C;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fnmsubs f11,f12,f28,f30
	ctx.f11.f64 = f64(f32(-std::fma(ctx.f12.f64, ctx.f28.f64, -ctx.f30.f64)));
	// fmuls f29,f11,f29
	ctx.f29.f64 = f64(f32(ctx.f11.f64 * ctx.f29.f64));
loc_8238501C:
	// stfs f29,500(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r31.u32 + 500, temp.u32);
loc_82385020:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823848f8
	ctx.lr = 0x82385034;
	sub_823848F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823851e8
	if (!ctx.cr6.eq) goto loc_823851E8;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// stb r29,564(r31)
	REX_STORE_U8(ctx.r31.u32 + 564, ctx.r29.u8);
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// std r9,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f11,f12,f27
	ctx.f11.f64 = f64(f32(ctx.f12.f64 * ctx.f27.f64));
	// stfs f11,560(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 560, temp.u32);
	// ble cr6,0x823850cc
	if (!ctx.cr6.gt) goto loc_823850CC;
	// lwz r11,592(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 592);
loc_82385070:
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82385088
	if (!ctx.cr6.eq) goto loc_82385088;
	// lhz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi cr6,r8,778
	ctx.cr6.Compare<u32>(ctx.r8.u32, 778, ctx.xer);
	// beq cr6,0x823850a0
	if (ctx.cr6.eq) goto loc_823850A0;
loc_82385088:
	// lwz r9,588(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 588);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82385070
	if (ctx.cr6.lt) goto loc_82385070;
	// b 0x823850cc
	goto loc_823850CC;
loc_823850A0:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,778
	ctx.r5.s64 = 778;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823848f8
	ctx.lr = 0x823850B4;
	sub_823848F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823850cc
	if (!ctx.cr6.eq) goto loc_823850CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82384b90
	ctx.lr = 0x823850C8;
	sub_82384B90(ctx, base);
	// stfs f1,512(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 512, temp.u32);
loc_823850CC:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x82385138
	if (!ctx.cr6.gt) goto loc_82385138;
	// lwz r11,592(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 592);
loc_823850DC:
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x823850f4
	if (!ctx.cr6.eq) goto loc_823850F4;
	// lhz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi cr6,r8,779
	ctx.cr6.Compare<u32>(ctx.r8.u32, 779, ctx.xer);
	// beq cr6,0x8238510c
	if (ctx.cr6.eq) goto loc_8238510C;
loc_823850F4:
	// lwz r9,588(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 588);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x823850dc
	if (ctx.cr6.lt) goto loc_823850DC;
	// b 0x82385138
	goto loc_82385138;
loc_8238510C:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,779
	ctx.r5.s64 = 779;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823848f8
	ctx.lr = 0x82385120;
	sub_823848F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82385138
	if (!ctx.cr6.eq) goto loc_82385138;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82384b90
	ctx.lr = 0x82385134;
	sub_82384B90(ctx, base);
	// stfs f1,524(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 524, temp.u32);
loc_82385138:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x823851a4
	if (!ctx.cr6.gt) goto loc_823851A4;
	// lwz r11,592(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 592);
loc_82385148:
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82385160
	if (!ctx.cr6.eq) goto loc_82385160;
	// lhz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// cmplwi cr6,r8,781
	ctx.cr6.Compare<u32>(ctx.r8.u32, 781, ctx.xer);
	// beq cr6,0x82385178
	if (ctx.cr6.eq) goto loc_82385178;
loc_82385160:
	// lwz r9,588(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 588);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82385148
	if (ctx.cr6.lt) goto loc_82385148;
	// b 0x823851a4
	goto loc_823851A4;
loc_82385178:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,781
	ctx.r5.s64 = 781;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823848f8
	ctx.lr = 0x8238518C;
	sub_823848F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823851a4
	if (!ctx.cr6.eq) goto loc_823851A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82384b90
	ctx.lr = 0x823851A0;
	sub_82384B90(ctx, base);
	// stfs f1,536(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 536, temp.u32);
loc_823851A4:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,782
	ctx.r5.s64 = 782;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823848f8
	ctx.lr = 0x823851B8;
	sub_823848F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823851e8
	if (!ctx.cr6.eq) goto loc_823851E8;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r27
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r27.s32, ctx.xer);
	// beq cr6,0x823851e4
	if (ctx.cr6.eq) goto loc_823851E4;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fmuls f31,f12,f28
	ctx.f31.f64 = f64(f32(ctx.f12.f64 * ctx.f28.f64));
loc_823851E4:
	// stfs f31,556(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 556, temp.u32);
loc_823851E8:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,480(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 480);
	ctx.f13.f64 = f64(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f0,6432(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 6432);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82385204
	if (!ctx.cr6.lt) goto loc_82385204;
	// stfs f0,480(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 480, temp.u32);
loc_82385204:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x8245d350
	ctx.lr = 0x82385210;
	__restfpr_27(ctx, base);
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823B58B0) {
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
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x823b58e4
	if (!ctx.cr6.gt) goto loc_823B58E4;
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
loc_823B58E4:
	// cmplwi cr6,r5,1
	ctx.cr6.Compare<u32>(ctx.r5.u32, 1, ctx.xer);
	// beq cr6,0x823b5910
	if (ctx.cr6.eq) goto loc_823B5910;
	// cmplwi cr6,r5,2
	ctx.cr6.Compare<u32>(ctx.r5.u32, 2, ctx.xer);
	// beq cr6,0x823b5910
	if (ctx.cr6.eq) goto loc_823B5910;
	// cmplwi cr6,r5,4
	ctx.cr6.Compare<u32>(ctx.r5.u32, 4, ctx.xer);
	// beq cr6,0x823b5910
	if (ctx.cr6.eq) goto loc_823B5910;
	// li r3,25
	ctx.r3.s64 = 25;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_823B5910:
	// lwz r8,780(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 780);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x823b5930
	if (ctx.cr6.eq) goto loc_823B5930;
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r9,140(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 140);
	// lfs f0,260(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 260);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r11,208(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 208);
	// b 0x823b596c
	goto loc_823B596C;
loc_823B5930:
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823b5950
	if (ctx.cr6.eq) goto loc_823B5950;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r9,72(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 72);
	// lfs f0,80(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r11,28(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x823b596c
	goto loc_823B596C;
loc_823B5950:
	// lwz r11,768(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 768);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823b5c38
	if (ctx.cr6.eq) goto loc_823B5C38;
	// rotlwi r7,r11,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r11,5
	ctx.r11.s64 = 5;
	// lwz r9,140(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 140);
	// lfs f0,260(r7)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 260);
	ctx.f0.f64 = f64(temp.f32);
loc_823B596C:
	// cmplwi cr6,r5,2
	ctx.cr6.Compare<u32>(ctx.r5.u32, 2, ctx.xer);
	// bne cr6,0x823b597c
	if (!ctx.cr6.eq) goto loc_823B597C;
loc_823B5974:
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// b 0x823b5aec
	goto loc_823B5AEC;
loc_823B597C:
	// cmplwi cr6,r5,4
	ctx.cr6.Compare<u32>(ctx.r5.u32, 4, ctx.xer);
	// bne cr6,0x823b5ab4
	if (!ctx.cr6.eq) goto loc_823B5AB4;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x823b5aec
	if (ctx.cr6.eq) goto loc_823B5AEC;
	// cmplwi cr6,r11,11
	ctx.cr6.Compare<u32>(ctx.r11.u32, 11, ctx.xer);
	// bgt cr6,0x823b5aec
	if (ctx.cr6.gt) goto loc_823B5AEC;
	// lis r12,-32197
	ctx.r12.s64 = -2110062592;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,22956
	ctx.r12.s64 = ctx.r12.s64 + 22956;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_823B5A1C;
	case 1:
		goto loc_823B59DC;
	case 2:
		goto loc_823B59E4;
	case 3:
		goto loc_823B59EC;
	case 4:
		goto loc_823B59F4;
	case 5:
		goto loc_823B59F4;
	case 6:
		goto loc_823B5A1C;
	case 7:
		goto loc_823B5A1C;
	case 8:
		goto loc_823B5A1C;
	case 9:
		goto loc_823B5A1C;
	case 10:
		goto loc_823B5A1C;
	case 11:
		goto loc_823B5A1C;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_823B59DC:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x823b59f8
	goto loc_823B59F8;
loc_823B59E4:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x823b59f8
	goto loc_823B59F8;
loc_823B59EC:
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x823b59f8
	goto loc_823B59F8;
loc_823B59F4:
	// li r11,32
	ctx.r11.s64 = 32;
loc_823B59F8:
	// rldicl r10,r10,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 3) & 0x7FFFFFFFF;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// rldicr r10,r10,0,60
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 0) & 0xFFFFFFFFFFFFFFF8;
	// tdllei r11,0
	if (ctx.r11.s64 == 0ll || ctx.r11.u64 < 0ull) ppc_trap(ctx, base, 0);
	// divdu r7,r10,r11
	ctx.r7.u64 = ctx.r11.u64 ? ctx.r10.u64 / ctx.r11.u64 : 0;
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// divwu r4,r11,r9
	ctx.r4.u64 = static_cast<u32>(ctx.r9.u32 ? ctx.r11.u32 / ctx.r9.u32 : 0);
	// b 0x823b5aec
	goto loc_823B5AEC;
loc_823B5A1C:
	// lis r12,-32197
	ctx.r12.s64 = -2110062592;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,23092
	ctx.r12.s64 = ctx.r12.s64 + 23092;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_823B5AA4;
	case 1:
		goto loc_823B5AEC;
	case 2:
		goto loc_823B5AEC;
	case 3:
		goto loc_823B5AEC;
	case 4:
		goto loc_823B5AEC;
	case 5:
		goto loc_823B5AEC;
	case 6:
		goto loc_823B5A64;
	case 7:
		goto loc_823B5A78;
	case 8:
		goto loc_823B5A90;
	case 9:
		goto loc_823B5974;
	case 10:
		goto loc_823B5974;
	case 11:
		goto loc_823B5974;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_823B5A64:
	// mulli r11,r10,14
	ctx.r11.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(14));
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r4,r11,r9
	ctx.r4.u64 = static_cast<u32>(ctx.r9.u32 ? ctx.r11.u32 / ctx.r9.u32 : 0);
	// b 0x823b5aec
	goto loc_823B5AEC;
loc_823B5A78:
	// rlwinm r11,r10,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// li r10,36
	ctx.r10.s64 = 36;
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r11,r10
	ctx.r11.u64 = static_cast<u32>(ctx.r10.u32 ? ctx.r11.u32 / ctx.r10.u32 : 0);
	// divwu r4,r11,r9
	ctx.r4.u64 = static_cast<u32>(ctx.r9.u32 ? ctx.r11.u32 / ctx.r9.u32 : 0);
	// b 0x823b5aec
	goto loc_823B5AEC;
loc_823B5A90:
	// mulli r11,r10,28
	ctx.r11.s64 = static_cast<i64>(ctx.r10.u64 * static_cast<u64>(28));
	// rlwinm r11,r11,28,4,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFFFFFF;
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r4,r11,r9
	ctx.r4.u64 = static_cast<u32>(ctx.r9.u32 ? ctx.r11.u32 / ctx.r9.u32 : 0);
	// b 0x823b5aec
	goto loc_823B5AEC;
loc_823B5AA4:
	// li r11,0
	ctx.r11.s64 = 0;
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r4,r11,r9
	ctx.r4.u64 = static_cast<u32>(ctx.r9.u32 ? ctx.r11.u32 / ctx.r9.u32 : 0);
	// b 0x823b5aec
	goto loc_823B5AEC;
loc_823B5AB4:
	// cmplwi cr6,r5,1
	ctx.cr6.Compare<u32>(ctx.r5.u32, 1, ctx.xer);
	// bne cr6,0x823b5aec
	if (!ctx.cr6.eq) goto loc_823B5AEC;
	// clrldi r11,r10,32
	ctx.r11.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = f64(f32(ctx.f12.f64));
	// lfs f13,6172(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 6172);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f10,f11,f0
	ctx.f10.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f9,f10,f13
	ctx.f9.f64 = f64(f32(ctx.f10.f64 * ctx.f13.f64));
	// fctidz f8,f9
	ctx.f8.s64 = std::isnan(ctx.f9.f64) ? i64(0x8000000000000000ULL) : (ctx.f9.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f9.f64));
	// stfd f8,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.f8.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_823B5AEC:
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823b5b28
	if (ctx.cr6.eq) goto loc_823B5B28;
	// lwz r10,32(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823b5b14
	if (ctx.cr6.eq) goto loc_823B5B14;
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x823b5b2c
	goto loc_823B5B2C;
loc_823B5B14:
	// lwz r10,60(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// lwz r11,56(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x823b5b2c
	goto loc_823B5B2C;
loc_823B5B28:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_823B5B2C:
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x823b5b48
	if (!ctx.cr6.gt) goto loc_823B5B48;
	// li r3,38
	ctx.r3.s64 = 38;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_823B5B48:
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x823b5b78
	if (ctx.cr6.eq) goto loc_823B5B78;
	// lwz r3,780(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 780);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823B5B68;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_823B5B78:
	// lwz r11,28(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823b5bac
	if (ctx.cr6.eq) goto loc_823B5BAC;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823B5B9C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_823B5BAC:
	// lwz r11,396(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 396);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823b5be0
	if (ctx.cr6.eq) goto loc_823B5BE0;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823B5BD0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_823B5BE0:
	// lwz r11,768(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 768);
	// li r5,1
	ctx.r5.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823b5c14
	if (ctx.cr6.eq) goto loc_823B5C14;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823B5C04;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_823B5C14:
	// lwz r3,84(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823B5C28;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_823B5C38:
	// li r3,36
	ctx.r3.s64 = 36;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823D2548) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x823d2558
	if (!ctx.cr6.eq) goto loc_823D2558;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_823D2558:
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,15
	ctx.cr6.Compare<u32>(ctx.r11.u32, 15, ctx.xer);
	// bgt cr6,0x823d26ac
	if (ctx.cr6.gt) goto loc_823D26AC;
	// lis r12,-32195
	ctx.r12.s64 = -2109931520;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,9596
	ctx.r12.s64 = ctx.r12.s64 + 9596;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_823D26AC;
	case 1:
		goto loc_823D25BC;
	case 2:
		goto loc_823D25CC;
	case 3:
		goto loc_823D25DC;
	case 4:
		goto loc_823D25EC;
	case 5:
		goto loc_823D25FC;
	case 6:
		goto loc_823D260C;
	case 7:
		goto loc_823D261C;
	case 8:
		goto loc_823D262C;
	case 9:
		goto loc_823D263C;
	case 10:
		goto loc_823D264C;
	case 11:
		goto loc_823D265C;
	case 12:
		goto loc_823D266C;
	case 13:
		goto loc_823D267C;
	case 14:
		goto loc_823D268C;
	case 15:
		goto loc_823D269C;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_823D25BC:
	// li r11,8413
	ctx.r11.s64 = 8413;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D25CC:
	// li r11,8463
	ctx.r11.s64 = 8463;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D25DC:
	// li r11,8529
	ctx.r11.s64 = 8529;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D25EC:
	// li r11,8581
	ctx.r11.s64 = 8581;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D25FC:
	// li r11,8651
	ctx.r11.s64 = 8651;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D260C:
	// li r11,8723
	ctx.r11.s64 = 8723;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D261C:
	// li r11,8757
	ctx.r11.s64 = 8757;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D262C:
	// li r11,7895
	ctx.r11.s64 = 7895;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D263C:
	// li r11,7941
	ctx.r11.s64 = 7941;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D264C:
	// li r11,7985
	ctx.r11.s64 = 7985;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D265C:
	// li r11,8046
	ctx.r11.s64 = 8046;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D266C:
	// li r11,8107
	ctx.r11.s64 = 8107;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D267C:
	// li r11,8169
	ctx.r11.s64 = 8169;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D268C:
	// li r11,8232
	ctx.r11.s64 = 8232;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D269C:
	// li r11,8280
	ctx.r11.s64 = 8280;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_823D26AC:
	// li r11,8363
	ctx.r11.s64 = 8363;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823D5AE8) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// bgt cr6,0x823d5b6c
	if (ctx.cr6.gt) goto loc_823D5B6C;
loc_823D5B14:
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x823d5b48
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823D5B48;
	// bdzf 4*cr6+eq,0x823d5b88
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823D5B88;
	// bdzf 4*cr6+eq,0x823d5b88
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823D5B88;
	// bdzf 4*cr6+eq,0x823d5b88
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823D5B88;
	// bdzf 4*cr6+eq,0x823d5b6c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823D5B6C;
	// bdzf 4*cr6+eq,0x823d5b6c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823D5B6C;
	// bne cr6,0x823d5b88
	if (!ctx.cr6.eq) goto loc_823D5B88;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823d4610
	ctx.lr = 0x823D5B44;
	sub_823D4610(ctx, base);
	// b 0x823d5b54
	goto loc_823D5B54;
loc_823D5B48:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823d4828
	ctx.lr = 0x823D5B54;
	sub_823D4828(ctx, base);
loc_823D5B54:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x823d5b6c
	if (ctx.cr6.eq) goto loc_823D5B6C;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// ble cr6,0x823d5b14
	if (!ctx.cr6.gt) goto loc_823D5B14;
loc_823D5B6C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823D5B70:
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
loc_823D5B88:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823d5b70
	goto loc_823D5B70;
}

DEFINE_REX_FUNC(sub_823D7AE0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf40
	ctx.lr = 0x823D7AE8;
	__savegprlr_18(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r22,404(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 404);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lwz r26,448(r4)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r4.u32 + 448);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// std r11,112(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 112, ctx.r11.u64);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// std r8,376(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 376, ctx.r8.u64);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r19,r7
	ctx.r19.u64 = ctx.r7.u64;
	// mtctr r22
	ctx.ctr.u64 = ctx.r22.u64;
	// mr r18,r8
	ctx.r18.u64 = ctx.r8.u64;
	// mr r27,r10
	ctx.r27.u64 = ctx.r10.u64;
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// mr r20,r9
	ctx.r20.u64 = ctx.r9.u64;
	// mr r23,r7
	ctx.r23.u64 = ctx.r7.u64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823d7b54
	if (ctx.cr6.eq) goto loc_823D7B54;
	// cmpwi cr6,r22,0
	ctx.cr6.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// beq cr6,0x823d7b54
	if (ctx.cr6.eq) goto loc_823D7B54;
loc_823D7B40:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r10,r20
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r20.s32, ctx.xer);
	// beq cr6,0x823d7b7c
	if (ctx.cr6.eq) goto loc_823D7B7C;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x823d7b40
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823D7B40;
loc_823D7B54:
	// li r21,0
	ctx.r21.s64 = 0;
	// cmpd cr6,r28,r19
	ctx.cr6.Compare<i64>(ctx.r28.s64, ctx.r19.s64, ctx.xer);
	// stw r21,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r21.u32);
	// stw r21,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// bge cr6,0x823d7de4
	if (!ctx.cr6.lt) goto loc_823D7DE4;
loc_823D7B68:
	// subf r11,r28,r24
	ctx.r11.u64 = ctx.r24.u64 - ctx.r28.u64;
	// cmpdi cr6,r11,8500
	ctx.cr6.Compare<i64>(ctx.r11.s64, 8500, ctx.xer);
	// bge cr6,0x823d7d04
	if (!ctx.cr6.lt) goto loc_823D7D04;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// b 0x823d7d14
	goto loc_823D7D14;
loc_823D7B7C:
	// cmpw cr6,r20,r26
	ctx.cr6.Compare<i32>(ctx.r20.s32, ctx.r26.s32, ctx.xer);
	// beq cr6,0x823d7bb8
	if (ctx.cr6.eq) goto loc_823D7BB8;
loc_823D7B84:
	// stw r26,388(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 388, ctx.r26.u32);
	// addi r8,r1,376
	ctx.r8.s64 = ctx.r1.s64 + 376;
	// addi r7,r1,388
	ctx.r7.s64 = ctx.r1.s64 + 388;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823d74d0
	ctx.lr = 0x823D7BA4;
	sub_823D74D0(ctx, base);
	// lwz r11,388(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 388);
	// std r3,8(r31)
	REX_STORE_U64(ctx.r31.u32 + 8, ctx.r3.u64);
	// cmpw cr6,r11,r26
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r26.s32, ctx.xer);
	// bne cr6,0x823d7b84
	if (!ctx.cr6.eq) goto loc_823D7B84;
	// ld r18,376(r1)
	ctx.r18.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 376);
loc_823D7BB8:
	// lwz r30,412(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 412);
	// li r21,0
	ctx.r21.s64 = 0;
	// lwz r4,56(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// stw r11,52(r31)
	REX_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// beq cr6,0x823d7be0
	if (ctx.cr6.eq) goto loc_823D7BE0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8239c4c0
	ctx.lr = 0x823D7BDC;
	sub_8239C4C0(ctx, base);
	// stw r21,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r21.u32);
loc_823D7BE0:
	// lwz r4,64(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x823d7bf8
	if (ctx.cr6.eq) goto loc_823D7BF8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8239c4c0
	ctx.lr = 0x823D7BF4;
	sub_8239C4C0(ctx, base);
	// stw r21,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r21.u32);
loc_823D7BF8:
	// lwz r4,60(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x823d7c10
	if (ctx.cr6.eq) goto loc_823D7C10;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8239c4c0
	ctx.lr = 0x823D7C0C;
	sub_8239C4C0(ctx, base);
	// stw r21,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r21.u32);
loc_823D7C10:
	// lwz r11,52(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r4,r11,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x8239c358
	ctx.lr = 0x823D7C24;
	sub_8239C358(ctx, base);
	// stw r3,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x823d7c3c
	if (!ctx.cr6.eq) goto loc_823D7C3C;
loc_823D7C30:
	// li r3,-139
	ctx.r3.s64 = -139;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x8245cf90
	__restgprlr_18(ctx, base);
	return;
loc_823D7C3C:
	// lwz r11,52(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r4,72(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// rlwinm r5,r11,5,0,26
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// bl 0x8239c438
	ctx.lr = 0x823D7C50;
	sub_8239C438(ctx, base);
	// stw r3,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d7c30
	if (ctx.cr6.eq) goto loc_823D7C30;
	// lwz r11,52(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r4,76(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// rlwinm r5,r11,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x8239c438
	ctx.lr = 0x823D7C70;
	sub_8239C438(ctx, base);
	// stw r3,76(r31)
	REX_STORE_U32(ctx.r31.u32 + 76, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d7c30
	if (ctx.cr6.eq) goto loc_823D7C30;
	// lwz r11,52(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8239c358
	ctx.lr = 0x823D7C8C;
	sub_8239C358(ctx, base);
	// stw r3,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d7c30
	if (ctx.cr6.eq) goto loc_823D7C30;
	// lwz r11,52(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// rlwinm r4,r11,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x8239c358
	ctx.lr = 0x823D7CA8;
	sub_8239C358(ctx, base);
	// stw r3,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d7c30
	if (ctx.cr6.eq) goto loc_823D7C30;
	// lwz r11,52(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// rlwinm r4,r11,4,0,27
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x8239c358
	ctx.lr = 0x823D7CC4;
	sub_8239C358(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r3.u32);
	// beq cr6,0x823d7c30
	if (ctx.cr6.eq) goto loc_823D7C30;
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// rlwinm r11,r30,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r9,r30,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// std r19,8(r10)
	REX_STORE_U64(ctx.r10.u32 + 8, ctx.r19.u64);
	// lwz r8,56(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// stdx r29,r8,r11
	REX_STORE_U64(ctx.r8.u32 + ctx.r11.u32, ctx.r29.u64);
	// lwz r11,68(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + ctx.r11.u64;
	// std r18,8(r7)
	REX_STORE_U64(ctx.r7.u32 + 8, ctx.r18.u64);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x8245cf90
	__restgprlr_18(ctx, base);
	return;
loc_823D7D04:
	// add r11,r24,r28
	ctx.r11.u64 = ctx.r24.u64 + ctx.r28.u64;
	// rldicl r10,r11,1,63
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sradi r29,r11,1
	ctx.xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x1) != 0);
	ctx.r29.s64 = ctx.r11.s64 >> 1;
loc_823D7D14:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d7d60
	if (ctx.cr6.eq) goto loc_823D7D60;
	// lwz r11,684(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 684);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d7d58
	if (ctx.cr6.eq) goto loc_823D7D58;
	// li r5,0
	ctx.r5.s64 = 0;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bctrl 
	ctx.lr = 0x823D7D3C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x823d7d58
	if (ctx.cr6.eq) goto loc_823D7D58;
	// std r29,8(r31)
	REX_STORE_U64(ctx.r31.u32 + 8, ctx.r29.u64);
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// bl 0x823ead10
	ctx.lr = 0x823D7D50;
	sub_823EAD10(ctx, base);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x823d7d64
	goto loc_823D7D64;
loc_823D7D58:
	// li r11,-128
	ctx.r11.s64 = -128;
	// b 0x823d7d64
	goto loc_823D7D64;
loc_823D7D60:
	// li r11,-129
	ctx.r11.s64 = -129;
loc_823D7D64:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// cmpdi cr6,r11,0
	ctx.cr6.Compare<i64>(ctx.r11.s64, 0, ctx.xer);
	// bne cr6,0x823d7fb8
	if (!ctx.cr6.eq) goto loc_823D7FB8;
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823d7218
	ctx.lr = 0x823D7D84;
	sub_823D7218(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpdi cr6,r3,-128
	ctx.cr6.Compare<i64>(ctx.r3.s64, -128, ctx.xer);
	// beq cr6,0x823d7fc4
	if (ctx.cr6.eq) goto loc_823D7FC4;
	// cmpdi cr6,r3,0
	ctx.cr6.Compare<i64>(ctx.r3.s64, 0, ctx.xer);
	// blt cr6,0x823d7dcc
	if (ctx.cr6.lt) goto loc_823D7DCC;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x823d7460
	ctx.lr = 0x823D7DA8;
	sub_823D7460(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x823d7dcc
	if (ctx.cr6.eq) goto loc_823D7DCC;
	// lwz r11,140(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r9,132(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// extsw r11,r9
	ctx.r11.s64 = ctx.r9.s32;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r28,r11,r30
	ctx.r28.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x823d7ddc
	goto loc_823D7DDC;
loc_823D7DCC:
	// mr r24,r29
	ctx.r24.u64 = ctx.r29.u64;
	// cmpdi cr6,r30,0
	ctx.cr6.Compare<i64>(ctx.r30.s64, 0, ctx.xer);
	// blt cr6,0x823d7ddc
	if (ctx.cr6.lt) goto loc_823D7DDC;
	// mr r23,r30
	ctx.r23.u64 = ctx.r30.u64;
loc_823D7DDC:
	// cmpd cr6,r28,r24
	ctx.cr6.Compare<i64>(ctx.r28.s64, ctx.r24.s64, ctx.xer);
	// blt cr6,0x823d7b68
	if (ctx.cr6.lt) goto loc_823D7B68;
loc_823D7DE4:
	// addi r11,r26,1
	ctx.r11.s64 = ctx.r26.s64 + 1;
	// std r23,8(r31)
	REX_STORE_U64(ctx.r31.u32 + 8, ctx.r23.u64);
	// cmpw cr6,r11,r26
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r26.s32, ctx.xer);
	// beq cr6,0x823d7e24
	if (ctx.cr6.eq) goto loc_823D7E24;
loc_823D7DF4:
	// stw r26,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823d74d0
	ctx.lr = 0x823D7E14;
	sub_823D74D0(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// std r3,8(r31)
	REX_STORE_U64(ctx.r31.u32 + 8, ctx.r3.u64);
	// cmpw cr6,r11,r26
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r26.s32, ctx.xer);
	// bne cr6,0x823d7df4
	if (!ctx.cr6.eq) goto loc_823D7DF4;
loc_823D7E24:
	// ld r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r31.u32 + 8);
	// cmpd cr6,r11,r23
	ctx.cr6.Compare<i64>(ctx.r11.s64, ctx.r23.s64, ctx.xer);
	// beq cr6,0x823d7e48
	if (ctx.cr6.eq) goto loc_823D7E48;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823d7198
	ctx.lr = 0x823D7E3C;
	sub_823D7198(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// cmpdi cr6,r11,0
	ctx.cr6.Compare<i64>(ctx.r11.s64, 0, ctx.xer);
	// bne cr6,0x823d7fb8
	if (!ctx.cr6.eq) goto loc_823D7FB8;
loc_823D7E48:
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,100
	ctx.r8.s64 = ctx.r1.s64 + 100;
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823d7678
	ctx.lr = 0x823D7E68;
	sub_823D7678(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// cmpdi cr6,r11,0
	ctx.cr6.Compare<i64>(ctx.r11.s64, 0, ctx.xer);
	// bne cr6,0x823d7fb8
	if (!ctx.cr6.eq) goto loc_823D7FB8;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// lwz r29,448(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 448);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// ld r28,8(r31)
	ctx.r28.u64 = REX_LOAD_U64(ctx.r31.u32 + 8);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823d79c8
	ctx.lr = 0x823D7E8C;
	sub_823D79C8(ctx, base);
	// lwz r30,412(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 412);
	// lwz r11,100(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r7,r30,1
	ctx.r7.s64 = ctx.r30.s64 + 1;
	// lwz r27,104(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// ld r6,8(r31)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r31.u32 + 8);
	// stw r7,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r8,r18
	ctx.r8.u64 = ctx.r18.u64;
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823d7ae0
	ctx.lr = 0x823D7ECC;
	sub_823D7AE0(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// cmpdi cr6,r11,0
	ctx.cr6.Compare<i64>(ctx.r11.s64, 0, ctx.xer);
	// bne cr6,0x823d7fb8
	if (!ctx.cr6.eq) goto loc_823D7FB8;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x823d7eec
	if (ctx.cr6.eq) goto loc_823D7EEC;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8239c4c0
	ctx.lr = 0x823D7EEC;
	sub_8239C4C0(ctx, base);
loc_823D7EEC:
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// rlwinm r11,r30,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r30,1
	ctx.r9.s64 = ctx.r30.s64 + 1;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r6,r30,1
	ctx.r6.s64 = ctx.r30.s64 + 1;
	// addi r9,r1,156
	ctx.r9.s64 = ctx.r1.s64 + 156;
	// std r23,8(r8)
	REX_STORE_U64(ctx.r8.u32 + 8, ctx.r23.u64);
	// rlwinm r8,r6,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r5,64(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// stwx r29,r7,r5
	REX_STORE_U32(ctx.r7.u32 + ctx.r5.u32, ctx.r29.u32);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// lwz r10,60(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// std r28,8(r4)
	REX_STORE_U64(ctx.r4.u32 + 8, ctx.r28.u64);
	// lwz r11,72(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 72);
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
loc_823D7F38:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823d7f38
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_823D7F38;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lwz r10,76(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// rlwinm r11,r30,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// ld r8,112(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 112);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// addi r6,r10,16
	ctx.r6.s64 = ctx.r10.s64 + 16;
	// stw r7,16(r10)
	REX_STORE_U32(ctx.r10.u32 + 16, ctx.r7.u32);
	// lwz r5,4(r9)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// stw r5,20(r10)
	REX_STORE_U32(ctx.r10.u32 + 20, ctx.r5.u32);
	// lwz r4,8(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// stw r4,24(r10)
	REX_STORE_U32(ctx.r10.u32 + 24, ctx.r4.u32);
	// lwz r3,12(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// stw r3,28(r10)
	REX_STORE_U32(ctx.r10.u32 + 28, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r10,68(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r8,8(r10)
	REX_STORE_U64(ctx.r10.u32 + 8, ctx.r8.u64);
	// lwz r10,68(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r26,16(r9)
	REX_STORE_U64(ctx.r9.u32 + 16, ctx.r26.u64);
	// lwz r10,68(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 68);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// ld r8,24(r11)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r11.u32 + 24);
	// subf r7,r26,r8
	ctx.r7.u64 = ctx.r8.u64 - ctx.r26.u64;
	// addi r10,r11,24
	ctx.r10.s64 = ctx.r11.s64 + 24;
	// std r7,24(r11)
	REX_STORE_U64(ctx.r11.u32 + 24, ctx.r7.u64);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x8245cf90
	__restgprlr_18(ctx, base);
	return;
loc_823D7FB8:
	// extsw r3,r11
	ctx.r3.s64 = ctx.r11.s32;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x8245cf90
	__restgprlr_18(ctx, base);
	return;
loc_823D7FC4:
	// li r3,-128
	ctx.r3.s64 = -128;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x8245cf90
	__restgprlr_18(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823F19C0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf5c
	ctx.lr = 0x823F19C8;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r26,0(r7)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwzu r30,4(r7)
	ea = 4 + ctx.r7.u32;
	ctx.r30.u64 = REX_LOAD_U32(ea);
	ctx.r7.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// cmpwi cr6,r30,1
	ctx.cr6.Compare<i32>(ctx.r30.s32, 1, ctx.xer);
	// beq cr6,0x823f1a04
	if (ctx.cr6.eq) goto loc_823F1A04;
	// stw r30,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// mullw r10,r5,r6
	ctx.r10.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r6.s32);
	// mullw r9,r26,r9
	ctx.r9.s64 = static_cast<i64>(ctx.r26.s32) * static_cast<i64>(ctx.r9.s32);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// mullw r5,r26,r5
	ctx.r5.s64 = static_cast<i64>(ctx.r26.s32) * static_cast<i64>(ctx.r5.s32);
	// bl 0x823f19c0
	ctx.lr = 0x823F1A04;
	sub_823F19C0(ctx, base);
loc_823F1A04:
	// addi r11,r26,-2
	ctx.r11.s64 = ctx.r26.s64 + -2;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bgt cr6,0x823f1adc
	if (ctx.cr6.gt) goto loc_823F1ADC;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x823f1a6c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823F1A6C;
	// bdzf 4*cr6+eq,0x823f1a48
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823F1A48;
	// bne cr6,0x823f1aa4
	if (!ctx.cr6.eq) goto loc_823F1AA4;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r8,244(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 244);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823f05f0
	ctx.lr = 0x823F1A40;
	sub_823F05F0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
loc_823F1A48:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r8,244(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 244);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823f09b8
	ctx.lr = 0x823F1A64;
	sub_823F09B8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
loc_823F1A6C:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x823f1b10
	if (!ctx.cr6.gt) goto loc_823F1B10;
	// lwz r11,244(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 244);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// rlwinm r28,r11,3,0,28
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
loc_823F1A80:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x823f0c78
	ctx.lr = 0x823F1A90;
	sub_823F0C78(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// add r3,r28,r3
	ctx.r3.u64 = ctx.r28.u64 + ctx.r3.u64;
	// bne 0x823f1a80
	if (!ctx.cr0.eq) goto loc_823F1A80;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
loc_823F1AA4:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x823f1b10
	if (!ctx.cr6.gt) goto loc_823F1B10;
	// lwz r11,244(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 244);
	// rlwinm r26,r11,3,0,28
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
loc_823F1AB4:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823f0fe0
	ctx.lr = 0x823F1AC8;
	sub_823F0FE0(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// add r28,r28,r26
	ctx.r28.u64 = ctx.r28.u64 + ctx.r26.u64;
	// bne 0x823f1ab4
	if (!ctx.cr0.eq) goto loc_823F1AB4;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
loc_823F1ADC:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x823f1b10
	if (!ctx.cr6.gt) goto loc_823F1B10;
	// lwz r11,244(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 244);
	// rlwinm r25,r11,3,0,28
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
loc_823F1AEC:
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823f14e8
	ctx.lr = 0x823F1B04;
	sub_823F14E8(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// add r28,r28,r25
	ctx.r28.u64 = ctx.r28.u64 + ctx.r25.u64;
	// bne 0x823f1aec
	if (!ctx.cr0.eq) goto loc_823F1AEC;
loc_823F1B10:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823F6220) {
	REX_FUNC_PROLOGUE();
	// lwz r11,172(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 172);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823f6234
	if (ctx.cr6.eq) goto loc_823F6234;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823f6238
	goto loc_823F6238;
loc_823F6234:
	// li r10,0
	ctx.r10.s64 = 0;
loc_823F6238:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823f625c
	if (ctx.cr6.eq) goto loc_823F625C;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823f6250
	if (ctx.cr6.eq) goto loc_823F6250;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823f6254
	goto loc_823F6254;
loc_823F6250:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823F6254:
	// lwz r11,168(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// b 0x823f6268
	goto loc_823F6268;
loc_823F625C:
	// lwz r11,168(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 168);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823f6270
	if (ctx.cr6.eq) goto loc_823F6270;
loc_823F6268:
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// blr 
	return;
loc_823F6270:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823F6BB0) {
	REX_FUNC_PROLOGUE();
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r11,96(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 96);
	// beq 0x823f6bc4
	if (ctx.cr0.eq) goto loc_823F6BC4;
	// oris r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 131072;
	// b 0x823f6bc8
	goto loc_823F6BC8;
loc_823F6BC4:
	// rlwinm r11,r11,0,15,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFDFFFF;
loc_823F6BC8:
	// stw r11,96(r3)
	REX_STORE_U32(ctx.r3.u32 + 96, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823F7198) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x823f71c4
	if (ctx.cr6.eq) goto loc_823F71C4;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x823f71c4
	if (ctx.cr6.eq) goto loc_823F71C4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// lwz r3,312(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 312);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
loc_823F71C4:
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823F8890) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf60
	ctx.lr = 0x823F8898;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// beq 0x823f8aa4
	if (ctx.cr0.eq) goto loc_823F8AA4;
	// lwz r11,172(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 172);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823f88c4
	if (ctx.cr6.eq) goto loc_823F88C4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823f88c8
	goto loc_823F88C8;
loc_823F88C4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_823F88C8:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823f88e4
	if (ctx.cr6.eq) goto loc_823F88E4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823f88e0
	if (ctx.cr6.eq) goto loc_823F88E0;
	// lwz r28,0(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823f88e4
	goto loc_823F88E4;
loc_823F88E0:
	// li r28,0
	ctx.r28.s64 = 0;
loc_823F88E4:
	// lhz r11,100(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 100);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823f89e0
	if (ctx.cr0.eq) goto loc_823F89E0;
	// lwz r11,40(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 40);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// lwz r11,56(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// lwz r29,8(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r31,16(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x823f8968
	if (!ctx.cr6.gt) goto loc_823F8968;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
loc_823F8914:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823f8958
	if (ctx.cr6.eq) goto loc_823F8958;
	// lwz r11,172(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 172);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823f8934
	if (ctx.cr6.eq) goto loc_823F8934;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823f8938
	goto loc_823F8938;
loc_823F8934:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823F8938:
	// cmplw cr6,r11,r28
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r28.u32, ctx.xer);
	// bne cr6,0x823f8958
	if (!ctx.cr6.eq) goto loc_823F8958;
	// lhz r11,100(r10)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r10.u32 + 100);
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823f8958
	if (ctx.cr0.eq) goto loc_823F8958;
	// lwz r11,96(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 96);
	// rlwinm. r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x823f8994
	if (!ctx.cr0.eq) goto loc_823F8994;
loc_823F8958:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmpw cr6,r9,r29
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r29.s32, ctx.xer);
	// blt cr6,0x823f8914
	if (ctx.cr6.lt) goto loc_823F8914;
loc_823F8968:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x823f8a98
	if (!ctx.cr6.gt) goto loc_823F8A98;
loc_823F8974:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823f89cc
	if (ctx.cr6.eq) goto loc_823F89CC;
	// lwz r11,172(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 172);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823f899c
	if (ctx.cr6.eq) goto loc_823F899C;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823f89a0
	goto loc_823F89A0;
loc_823F8994:
	// li r3,82
	ctx.r3.s64 = 82;
	// b 0x823f8ac8
	goto loc_823F8AC8;
loc_823F899C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823F89A0:
	// cmplw cr6,r11,r28
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r28.u32, ctx.xer);
	// bne cr6,0x823f89cc
	if (!ctx.cr6.eq) goto loc_823F89CC;
	// lhz r11,100(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 100);
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x823f89cc
	if (ctx.cr0.eq) goto loc_823F89CC;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x823f8890
	ctx.lr = 0x823F89C4;
	sub_823F8890(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823f8ac8
	if (!ctx.cr0.eq) goto loc_823F8AC8;
loc_823F89CC:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpw cr6,r30,r29
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r29.s32, ctx.xer);
	// blt cr6,0x823f8974
	if (ctx.cr6.lt) goto loc_823F8974;
	// b 0x823f8a98
	goto loc_823F8A98;
loc_823F89E0:
	// lwz r11,168(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 168);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x823f8a38
	if (!ctx.cr6.gt) goto loc_823F8A38;
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_823F89FC:
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x823f8a20
	if (ctx.cr6.eq) goto loc_823F8A20;
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x823f8a20
	if (ctx.cr6.eq) goto loc_823F8A20;
	// rotlwi r7,r7,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwz r7,96(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 96);
	// rlwinm. r7,r7,0,19,19
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x1000;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// bne 0x823f8994
	if (!ctx.cr0.eq) goto loc_823F8994;
loc_823F8A20:
	// lwz r7,168(r28)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r28.u32 + 168);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r7,0(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmpw cr6,r10,r7
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x823f89fc
	if (ctx.cr6.lt) goto loc_823F89FC;
loc_823F8A38:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x823f8a98
	if (!ctx.cr6.gt) goto loc_823F8A98;
	// li r31,0
	ctx.r31.s64 = 0;
loc_823F8A48:
	// lwz r11,168(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 168);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823f8a80
	if (ctx.cr6.eq) goto loc_823F8A80;
	// lwzx r10,r31,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823f8a80
	if (ctx.cr6.eq) goto loc_823F8A80;
	// li r6,0
	ctx.r6.s64 = 0;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x823f8890
	ctx.lr = 0x823F8A78;
	sub_823F8890(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823f8ac8
	if (!ctx.cr0.eq) goto loc_823F8AC8;
loc_823F8A80:
	// lwz r11,168(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 168);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x823f8a48
	if (ctx.cr6.lt) goto loc_823F8A48;
loc_823F8A98:
	// sth r27,164(r28)
	REX_STORE_U16(ctx.r28.u32 + 164, ctx.r27.u16);
	// sth r26,166(r28)
	REX_STORE_U16(ctx.r28.u32 + 166, ctx.r26.u16);
	// b 0x823f8ac4
	goto loc_823F8AC4;
loc_823F8AA4:
	// lwz r11,96(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 96);
	// rlwinm. r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x823f8994
	if (!ctx.cr0.eq) goto loc_823F8994;
	// lwz r11,172(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 172);
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r27,164(r3)
	REX_STORE_U16(ctx.r3.u32 + 164, ctx.r27.u16);
	// sth r26,166(r3)
	REX_STORE_U16(ctx.r3.u32 + 166, ctx.r26.u16);
	// sth r10,28(r11)
	REX_STORE_U16(ctx.r11.u32 + 28, ctx.r10.u16);
loc_823F8AC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823F8AC8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x8245cfb0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82402028) {
	REX_FUNC_PROLOGUE();
	// lwz r11,148(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 148);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8240203c
	if (!ctx.cr6.eq) goto loc_8240203C;
	// li r3,31
	ctx.r3.s64 = 31;
	// blr 
	return;
loc_8240203C:
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8240204c
	if (!ctx.cr6.eq) goto loc_8240204C;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_8240204C:
	// lwz r11,100(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 100);
	// addi r10,r3,100
	ctx.r10.s64 = ctx.r3.s64 + 100;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82402064
	goto loc_82402064;
loc_8240205C:
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82402064:
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8240205c
	if (!ctx.cr6.eq) goto loc_8240205C;
	// stw r9,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82403CB8) {
	REX_FUNC_PROLOGUE();
	// b 0x82418840
	REX_MUSTTAIL return sub_82418840(ctx, base);
}

DEFINE_REX_FUNC(sub_82403D88) {
	REX_FUNC_PROLOGUE();
	// lwz r10,148(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 148);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82403da4
	if (!ctx.cr6.eq) goto loc_82403DA4;
	// li r3,31
	ctx.r3.s64 = 31;
	// blr 
	return;
loc_82403DA4:
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x82403db4
	if (!ctx.cr6.eq) goto loc_82403DB4;
loc_82403DAC:
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82403DB4:
	// lwz r10,60(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// cmplw cr6,r4,r10
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82403dac
	if (!ctx.cr6.lt) goto loc_82403DAC;
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// lwz r10,68(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 68);
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwzx r4,r10,r9
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// beq 0x82403de0
	if (ctx.cr0.eq) goto loc_82403DE0;
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x82402f88
	REX_MUSTTAIL return sub_82402F88(ctx, base);
loc_82403DE0:
	// lwz r3,40(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 40);
	// b 0x82409710
	REX_MUSTTAIL return sub_82409710(ctx, base);
}

DEFINE_REX_FUNC(sub_82407E98) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x82407EA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x82407ebc
	if (!ctx.cr6.eq) goto loc_82407EBC;
	// li r3,37
	ctx.r3.s64 = 37;
	// b 0x82408034
	goto loc_82408034;
loc_82407EBC:
	// lwz r11,172(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 172);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82407ed4
	if (ctx.cr6.eq) goto loc_82407ED4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82407ed8
	goto loc_82407ED8;
loc_82407ED4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82407ED8:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82407efc
	if (ctx.cr6.eq) goto loc_82407EFC;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82407ef0
	if (ctx.cr6.eq) goto loc_82407EF0;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82407ef4
	goto loc_82407EF4;
loc_82407EF0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82407EF4:
	// lwz r11,168(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// b 0x82407f00
	goto loc_82407F00;
loc_82407EFC:
	// lwz r11,168(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 168);
loc_82407F00:
	// lwz r11,64(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82407fb4
	if (ctx.cr6.eq) goto loc_82407FB4;
	// lis r11,-32146
	ctx.r11.s64 = -2106720256;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r5,r10,20548
	ctx.r5.s64 = ctx.r10.s64 + 20548;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,-27708(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -27708);
	// li r6,1364
	ctx.r6.s64 = 1364;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82347220
	ctx.lr = 0x82407F34;
	sub_82347220(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82407f48
	if (ctx.cr0.eq) goto loc_82407F48;
	// bl 0x8240de20
	ctx.lr = 0x82407F40;
	sub_8240DE20(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82407f4c
	goto loc_82407F4C;
loc_82407F48:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82407F4C:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82407f5c
	if (!ctx.cr6.eq) goto loc_82407F5C;
loc_82407F54:
	// li r3,44
	ctx.r3.s64 = 44;
	// b 0x82408034
	goto loc_82408034;
loc_82407F5C:
	// lwz r11,172(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 172);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82407f70
	if (ctx.cr6.eq) goto loc_82407F70;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82407f74
	goto loc_82407F74;
loc_82407F70:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82407F74:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82407f98
	if (ctx.cr6.eq) goto loc_82407F98;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82407f8c
	if (ctx.cr6.eq) goto loc_82407F8C;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82407f90
	goto loc_82407F90;
loc_82407F8C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82407F90:
	// lwz r11,168(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// b 0x82407f9c
	goto loc_82407F9C;
loc_82407F98:
	// lwz r11,168(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 168);
loc_82407F9C:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,64(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8240dea0
	ctx.lr = 0x82407FAC;
	sub_8240DEA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82407f54
	if (ctx.cr0.eq) goto loc_82407F54;
loc_82407FB4:
	// lis r11,-32138
	ctx.r11.s64 = -2106195968;
	// lhz r10,100(r30)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r30.u32 + 100);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r4,-3
	ctx.r4.s64 = -3;
	// rlwinm r5,r10,0,27,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x18;
	// lwz r3,17440(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 17440);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,244(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 244);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82407FE0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82408034
	if (!ctx.cr0.eq) goto loc_82408034;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r11,172(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 172);
	// stw r31,32(r11)
	REX_STORE_U32(ctx.r11.u32 + 32, ctx.r31.u32);
	// lwz r3,312(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 312);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,120(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 120);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82408010;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82408034
	if (!ctx.cr0.eq) goto loc_82408034;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x823fb9d8
	ctx.lr = 0x82408024;
	sub_823FB9D8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82408034
	if (!ctx.cr0.eq) goto loc_82408034;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_82408034:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82411810) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf64
	ctx.lr = 0x82411818;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,128(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 128);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// addi r27,r3,128
	ctx.r27.s64 = ctx.r3.s64 + 128;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
	// bne cr6,0x82411844
	if (!ctx.cr6.eq) goto loc_82411844;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82411844:
	// lwz r11,52(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 52);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8241191c
	if (ctx.cr6.eq) goto loc_8241191C;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82411854:
	// li r5,76
	ctx.r5.s64 = 76;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82474188
	ctx.lr = 0x82411864;
	sub_82474188(ctx, base);
	// cmplwi cr6,r31,1
	ctx.cr6.Compare<u32>(ctx.r31.u32, 1, ctx.xer);
	// blt cr6,0x824118a0
	if (ctx.cr6.lt) goto loc_824118A0;
	// beq cr6,0x82411894
	if (ctx.cr6.eq) goto loc_82411894;
	// cmplwi cr6,r31,3
	ctx.cr6.Compare<u32>(ctx.r31.u32, 3, ctx.xer);
	// blt cr6,0x82411888
	if (ctx.cr6.lt) goto loc_82411888;
	// bne cr6,0x824118ac
	if (!ctx.cr6.eq) goto loc_824118AC;
	// lwz r11,148(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
	// b 0x824118a8
	goto loc_824118A8;
loc_82411888:
	// lwz r11,148(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
	// b 0x824118a8
	goto loc_824118A8;
loc_82411894:
	// lwz r11,148(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// b 0x824118a8
	goto loc_824118A8;
loc_824118A0:
	// lwz r11,148(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
loc_824118A8:
	// stw r11,148(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
loc_824118AC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,52(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 52);
	// bl 0x82339f60
	ctx.lr = 0x824118B8;
	sub_82339F60(ctx, base);
	// cmpwi cr6,r3,73
	ctx.cr6.Compare<i32>(ctx.r3.s32, 73, ctx.xer);
	// beq cr6,0x82411910
	if (ctx.cr6.eq) goto loc_82411910;
	// cmpwi cr6,r3,36
	ctx.cr6.Compare<i32>(ctx.r3.s32, 36, ctx.xer);
	// beq cr6,0x824118d8
	if (ctx.cr6.eq) goto loc_824118D8;
	// cmpwi cr6,r3,11
	ctx.cr6.Compare<i32>(ctx.r3.s32, 11, ctx.xer);
	// beq cr6,0x824118d8
	if (ctx.cr6.eq) goto loc_824118D8;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82411950
	if (!ctx.cr6.eq) goto loc_82411950;
loc_824118D8:
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823fb360
	ctx.lr = 0x824118E0;
	sub_823FB360(ctx, base);
	// stw r3,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,52(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 52);
	// bl 0x82339f18
	ctx.lr = 0x824118F0;
	sub_82339F18(ctx, base);
	// cmpwi cr6,r3,36
	ctx.cr6.Compare<i32>(ctx.r3.s32, 36, ctx.xer);
	// beq cr6,0x82411910
	if (ctx.cr6.eq) goto loc_82411910;
	// cmpwi cr6,r3,11
	ctx.cr6.Compare<i32>(ctx.r3.s32, 11, ctx.xer);
	// beq cr6,0x82411910
	if (ctx.cr6.eq) goto loc_82411910;
	// cmpwi cr6,r3,82
	ctx.cr6.Compare<i32>(ctx.r3.s32, 82, ctx.xer);
	// beq cr6,0x82411910
	if (ctx.cr6.eq) goto loc_82411910;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82411950
	if (!ctx.cr6.eq) goto loc_82411950;
loc_82411910:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,4
	ctx.cr6.Compare<i32>(ctx.r31.s32, 4, ctx.xer);
	// blt cr6,0x82411854
	if (ctx.cr6.lt) goto loc_82411854;
loc_8241191C:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
	// bne cr6,0x82411934
	if (!ctx.cr6.eq) goto loc_82411934;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82411934:
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// addi r11,r28,124
	ctx.r11.s64 = ctx.r28.s64 + 124;
	// bne cr6,0x82411944
	if (!ctx.cr6.eq) goto loc_82411944;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82411944:
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82411844
	if (!ctx.cr6.eq) goto loc_82411844;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82411950:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-56(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x8245cfb4
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82415688) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x82415690;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x824156b0
	if (!ctx.cr6.eq) goto loc_824156B0;
	// li r3,37
	ctx.r3.s64 = 37;
	// b 0x82415740
	goto loc_82415740;
loc_824156B0:
	// lis r11,-32146
	ctx.r11.s64 = -2106720256;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r5,r10,21488
	ctx.r5.s64 = ctx.r10.s64 + 21488;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,-27708(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -27708);
	// li r6,614
	ctx.r6.s64 = 614;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82347220
	ctx.lr = 0x824156D8;
	sub_82347220(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824156f8
	if (ctx.cr0.eq) goto loc_824156F8;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// b 0x824156fc
	goto loc_824156FC;
loc_824156F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824156FC:
	// stw r3,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82415710
	if (!ctx.cr6.eq) goto loc_82415710;
	// li r3,44
	ctx.r3.s64 = 44;
	// b 0x82415740
	goto loc_82415740;
loc_82415710:
	// stw r29,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82415730
	if (ctx.cr6.eq) goto loc_82415730;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r11,r29
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x82415730
	if (ctx.cr6.eq) goto loc_82415730;
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x82415740
	goto loc_82415740;
loc_82415730:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x824144a0
	ctx.lr = 0x82415738;
	sub_824144A0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82415740
	if (!ctx.cr6.eq) goto loc_82415740;
loc_82415740:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824193A0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x824193A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,36(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// stw r4,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x824193cc
	if (!ctx.cr6.eq) goto loc_824193CC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82419408
	goto loc_82419408;
loc_824193CC:
	// addi r4,r1,140
	ctx.r4.s64 = ctx.r1.s64 + 140;
	// bl 0x82414108
	ctx.lr = 0x824193D4;
	sub_82414108(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bne 0x824193e4
	if (!ctx.cr0.eq) goto loc_824193E4;
loc_824193DC:
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x82419410
	goto loc_82419410;
loc_824193E4:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x824193dc
	if (ctx.cr6.gt) goto loc_824193DC;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82472878
	ctx.lr = 0x82419404;
	sub_82472878(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
loc_82419408:
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82419410:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8241C660) {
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
	// beq cr6,0x8241c6a8
	if (ctx.cr6.eq) goto loc_8241C6A8;
	// lbz r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 16);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x8241c6d0
	if (!ctx.cr0.eq) goto loc_8241C6D0;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8241C698;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8241c6d4
	if (!ctx.cr0.eq) goto loc_8241C6D4;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8241c6cc
	goto loc_8241C6CC;
loc_8241C6A8:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8241C6C0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8241c6d4
	if (!ctx.cr0.eq) goto loc_8241C6D4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8241C6CC:
	// stb r11,16(r31)
	REX_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
loc_8241C6D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8241C6D4:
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

DEFINE_REX_FUNC(sub_8241FD88) {
	REX_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,60(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82420840) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf60
	ctx.lr = 0x82420848;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// addi r4,r3,12
	ctx.r4.s64 = ctx.r3.s64 + 12;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823554e8
	ctx.lr = 0x82420870;
	sub_823554E8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x824209dc
	if (!ctx.cr0.eq) goto loc_824209DC;
	// lis r29,-32146
	ctx.r29.s64 = -2106720256;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r30,r11,22820
	ctx.r30.s64 = ctx.r11.s64 + 22820;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,-27708(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + -27708);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r6,1830
	ctx.r6.s64 = 1830;
	// li r4,60
	ctx.r4.s64 = 60;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82347220
	ctx.lr = 0x824208A4;
	sub_82347220(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824208b8
	if (ctx.cr0.eq) goto loc_824208B8;
	// bl 0x82412280
	ctx.lr = 0x824208B0;
	sub_82412280(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x824208bc
	goto loc_824208BC;
loc_824208B8:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824208BC:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x824208cc
	if (!ctx.cr6.eq) goto loc_824208CC;
loc_824208C4:
	// li r3,44
	ctx.r3.s64 = 44;
	// b 0x824209dc
	goto loc_824209DC;
loc_824208CC:
	// lwz r11,-27708(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + -27708);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1838
	ctx.r6.s64 = 1838;
	// li r4,148
	ctx.r4.s64 = 148;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82347220
	ctx.lr = 0x824208EC;
	sub_82347220(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82420900
	if (ctx.cr0.eq) goto loc_82420900;
	// bl 0x82411dd8
	ctx.lr = 0x824208F8;
	sub_82411DD8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82420904
	goto loc_82420904;
loc_82420900:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82420904:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82420918
	if (!ctx.cr6.eq) goto loc_82420918;
	// bl 0x82411d00
	ctx.lr = 0x82420914;
	sub_82411D00(ctx, base);
	// b 0x824208c4
	goto loc_824208C4;
loc_82420918:
	// bl 0x82411c98
	ctx.lr = 0x8242091C;
	sub_82411C98(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82410598
	ctx.lr = 0x82420928;
	sub_82410598(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,172(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 172);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8242094c
	if (ctx.cr6.eq) goto loc_8242094C;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82420950
	goto loc_82420950;
loc_8242094C:
	// li r9,0
	ctx.r9.s64 = 0;
loc_82420950:
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82420974
	if (ctx.cr6.eq) goto loc_82420974;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82420968
	if (ctx.cr6.eq) goto loc_82420968;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8242096c
	goto loc_8242096C;
loc_82420968:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8242096C:
	// lwz r11,168(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// b 0x82420978
	goto loc_82420978;
loc_82420974:
	// lwz r11,168(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 168);
loc_82420978:
	// lwz r11,64(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// lwz r10,168(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 168);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r11,r11,148
	ctx.r11.s64 = ctx.r11.s64 + 148;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,64(r10)
	REX_STORE_U32(ctx.r10.u32 + 64, ctx.r11.u32);
	// bl 0x82411140
	ctx.lr = 0x82420998;
	sub_82411140(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq 0x824209b4
	if (ctx.cr0.eq) goto loc_824209B4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824122e8
	ctx.lr = 0x824209AC;
	sub_824122E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x824209dc
	goto loc_824209DC;
loc_824209B4:
	// bl 0x82410a58
	ctx.lr = 0x824209B8;
	sub_82410A58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824209cc
	if (ctx.cr0.eq) goto loc_824209CC;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,4(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x823f6bb0
	ctx.lr = 0x824209CC;
	sub_823F6BB0(ctx, base);
loc_824209CC:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,32(r30)
	REX_STORE_U32(ctx.r30.u32 + 32, ctx.r11.u32);
	// stw r30,16(r28)
	REX_STORE_U32(ctx.r28.u32 + 16, ctx.r30.u32);
loc_824209DC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x8245cfb0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8242B0E0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x8242B0E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8242b108
	if (!ctx.cr6.eq) goto loc_8242B108;
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x8242b1f0
	goto loc_8242B1F0;
loc_8242B108:
	// lwz r11,172(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 172);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8242b11c
	if (ctx.cr6.eq) goto loc_8242B11C;
	// lwz r11,32(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// b 0x8242b120
	goto loc_8242B120;
loc_8242B11C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8242B120:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8242b13c
	if (!ctx.cr6.eq) goto loc_8242B13C;
	// li r6,88
	ctx.r6.s64 = 88;
	// lis r5,4
	ctx.r5.s64 = 262144;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823648c8
	ctx.lr = 0x8242B13C;
	sub_823648C8(ctx, base);
loc_8242B13C:
	// lwz r3,44(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 44);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8242b164
	if (ctx.cr6.eq) goto loc_8242B164;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8242B15C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8242b1f0
	if (!ctx.cr0.eq) goto loc_8242B1F0;
loc_8242B164:
	// lwz r31,52(r29)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r29.u32 + 52);
	// addi r30,r29,52
	ctx.r30.s64 = ctx.r29.s64 + 52;
	// b 0x8242b1a0
	goto loc_8242B1A0;
loc_8242B170:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// addi r3,r31,-4
	ctx.r3.s64 = ctx.r31.s64 + -4;
	// bne cr6,0x8242b180
	if (!ctx.cr6.eq) goto loc_8242B180;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8242B180:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8242B194;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8242b1f0
	if (!ctx.cr0.eq) goto loc_8242B1F0;
	// lwz r31,0(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
loc_8242B1A0:
	// cmplw cr6,r31,r30
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x8242b170
	if (!ctx.cr6.eq) goto loc_8242B170;
	// lwz r31,64(r29)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r29.u32 + 64);
	// addi r30,r29,64
	ctx.r30.s64 = ctx.r29.s64 + 64;
	// b 0x8242b1e4
	goto loc_8242B1E4;
loc_8242B1B4:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// addi r3,r31,-4
	ctx.r3.s64 = ctx.r31.s64 + -4;
	// bne cr6,0x8242b1c4
	if (!ctx.cr6.eq) goto loc_8242B1C4;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8242B1C4:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8242B1D8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8242b1f0
	if (!ctx.cr0.eq) goto loc_8242B1F0;
	// lwz r31,0(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
loc_8242B1E4:
	// cmplw cr6,r31,r30
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x8242b1b4
	if (!ctx.cr6.eq) goto loc_8242B1B4;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8242B1F0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82431438) {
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
	// stw r3,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// addi r5,r11,44
	ctx.r5.s64 = ctx.r11.s64 + 44;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,4(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x82433850
	ctx.lr = 0x82431460;
	sub_82433850(ctx, base);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// addi r4,r9,48
	ctx.r4.s64 = ctx.r9.s64 + 48;
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,4(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// bl 0x824338b8
	ctx.lr = 0x82431474;
	sub_824338B8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82432898) {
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
	// stw r3,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// stw r4,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// lis r11,-32148
	ctx.r11.s64 = -2106851328;
	// addi r10,r11,23688
	ctx.r10.s64 = ctx.r11.s64 + 23688;
	// lwz r9,2424(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 2424);
	// stw r9,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,164(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 164);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,4(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// bl 0x821a81d8
	ctx.lr = 0x824328D4;
	sub_821A81D8(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82166828
	ctx.lr = 0x824328EC;
	sub_82166828(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82166828
	ctx.lr = 0x82432904;
	sub_82166828(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,4(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x82166828
	ctx.lr = 0x8243291C;
	sub_82166828(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,20
	ctx.r5.s64 = 20;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,4(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x82166828
	ctx.lr = 0x82432934;
	sub_82166828(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82437000) {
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
	// stw r3,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// stw r4,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x8247f608
	ctx.lr = 0x82437020;
	sub_8247F608(ctx, base);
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

DEFINE_REX_FUNC(sub_82439038) {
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
	// stb r3,119(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 119, ctx.r3.u8);
	// stb r4,127(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 127, ctx.r4.u8);
	// stb r5,135(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 135, ctx.r5.u8);
	// stb r6,143(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 143, ctx.r6.u8);
	// lbz r11,143(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 143);
	// extsb r6,r11
	ctx.r6.s64 = ctx.r11.s8;
	// lbz r10,135(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 135);
	// extsb r5,r10
	ctx.r5.s64 = ctx.r10.s8;
	// lbz r9,127(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 127);
	// extsb r4,r9
	ctx.r4.s64 = ctx.r9.s8;
	// lbz r8,119(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 119);
	// extsb r3,r8
	ctx.r3.s64 = ctx.r8.s8;
	// bl 0x82439250
	ctx.lr = 0x82439078;
	sub_82439250(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8243D980) {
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
	// stw r3,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f3,8(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f3.f64 = f64(temp.f32);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f2,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f2.f64 = f64(temp.f32);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f1,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x8243d948
	ctx.lr = 0x8243D9AC;
	sub_8243D948(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8243EF58) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x8245d308
	ctx.lr = 0x8243EF68;
	__savefpr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stfs f1,148(r1)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f2,156(r1)
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f3,164(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f4,172(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// lfs f31,172(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f31.f64 = f64(temp.f32);
	// lfs f30,164(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f30.f64 = f64(temp.f32);
	// lfs f29,156(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f29.f64 = f64(temp.f32);
	// lfs f28,148(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f28.f64 = f64(temp.f32);
	// bl 0x821687a0
	ctx.lr = 0x8243EF90;
	sub_821687A0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// fmr f1,f28
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f28.f64;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// bl 0x821aa328
	ctx.lr = 0x8243EFA8;
	sub_821AA328(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x8245d354
	ctx.lr = 0x8243EFB4;
	__restfpr_28(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824424C0) {
	REX_FUNC_PROLOGUE();
	// stw r3,20(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// stw r4,28(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// std r5,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// lwz r11,28(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 28);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r9,20(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// ldx r8,r9,r10
	ctx.r8.u64 = REX_LOAD_U64(ctx.r9.u32 + ctx.r10.u32);
	// ld r7,32(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// or r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 | ctx.r7.u64;
	// lwz r5,28(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 28);
	// rlwinm r4,r5,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r3,20(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// stdx r6,r3,r4
	REX_STORE_U64(ctx.r3.u32 + ctx.r4.u32, ctx.r6.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82443FB8) {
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
	// stw r3,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82430ed8
	ctx.lr = 0x82443FD4;
	sub_82430ED8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82444F20) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lhz r9,58(r3)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r3.u32 + 58);
	// addi r10,r3,20
	ctx.r10.s64 = ctx.r3.s64 + 20;
	// lhz r6,22(r3)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r3.u32 + 22);
	// addi r11,r3,56
	ctx.r11.s64 = ctx.r3.s64 + 56;
	// lhz r4,56(r3)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r3.u32 + 56);
	// add r5,r9,r6
	ctx.r5.u64 = ctx.r9.u64 + ctx.r6.u64;
	// lhz r7,20(r3)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r3.u32 + 20);
	// lwz r8,48(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// extsh r10,r4
	ctx.r10.s64 = ctx.r4.s16;
	// sth r5,22(r3)
	REX_STORE_U16(ctx.r3.u32 + 22, ctx.r5.u16);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// lhz r9,56(r3)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r3.u32 + 56);
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// sth r7,20(r3)
	REX_STORE_U16(ctx.r3.u32 + 20, ctx.r7.u16);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// lwz r9,84(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// add r4,r9,r8
	ctx.r4.u64 = ctx.r9.u64 + ctx.r8.u64;
	// stw r4,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r4.u32);
	// beq cr6,0x82444f98
	if (ctx.cr6.eq) goto loc_82444F98;
	// li r9,0
	ctx.r9.s64 = 0;
loc_82444F78:
	// lwz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// lhz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r8.u32 + 0);
	// add r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 + ctx.r6.u64;
	// sth r5,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r5.u16);
	// bne 0x82444f78
	if (!ctx.cr0.eq) goto loc_82444F78;
loc_82444F98:
	// b 0x82444ee0
	REX_MUSTTAIL return sub_82444EE0(ctx, base);
}

DEFINE_REX_FUNC(sub_82447200) {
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
	// lwz r11,20(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82447238
	if (ctx.cr6.eq) goto loc_82447238;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,28(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// bl 0x824469c0
	ctx.lr = 0x8244722C;
	sub_824469C0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x8244723c
	goto loc_8244723C;
loc_82447238:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8244723C:
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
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

DEFINE_REX_FUNC(sub_824491B0) {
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
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824491d8
	if (ctx.cr6.eq) goto loc_824491D8;
	// lwz r31,0(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82448570
	ctx.lr = 0x824491D0;
	sub_82448570(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82449268
	ctx.lr = 0x824491D8;
	sub_82449268(ctx, base);
loc_824491D8:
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

DEFINE_REX_FUNC(sub_8244ACB8) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8244acf8
	if (ctx.cr6.eq) goto loc_8244ACF8;
	// cmpwi cr6,r5,4672
	ctx.cr6.Compare<i32>(ctx.r5.s32, 4672, ctx.xer);
	// blt cr6,0x8244acf8
	if (ctx.cr6.lt) goto loc_8244ACF8;
	// addi r11,r4,2624
	ctx.r11.s64 = ctx.r4.s64 + 2624;
	// stw r4,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// subf r10,r11,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r11.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// add r11,r10,r5
	ctx.r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// rlwinm r10,r11,0,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF0;
	// rlwinm r9,r10,25,7,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x1FFFFFF;
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// blr 
	return;
loc_8244ACF8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8244DA50) {
	REX_FUNC_PROLOGUE();
	// lwz r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// lbz r8,-2(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + -2);
	// lbz r7,-1(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// rotlwi r5,r8,8
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r8.u32, 8);
	// or r9,r5,r7
	ctx.r9.u64 = ctx.r5.u64 | ctx.r7.u64;
	// lbz r8,-2(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + -2);
	// lbz r7,-1(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// rotlwi r5,r8,8
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r8.u32, 8);
	// or r8,r5,r7
	ctx.r8.u64 = ctx.r5.u64 | ctx.r7.u64;
	// bge cr6,0x8244dae8
	if (!ctx.cr6.lt) goto loc_8244DAE8;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x8244daa4
	if (!ctx.cr6.lt) goto loc_8244DAA4;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_8244DAA4:
	// subf r9,r9,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r9.u64;
	// rlwinm r7,r9,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// bge cr6,0x8244dae8
	if (!ctx.cr6.lt) goto loc_8244DAE8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
loc_8244DABC:
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// lbz r7,-1(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// lbz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// rotlwi r3,r7,8
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r7.u32, 8);
	// or r3,r3,r5
	ctx.r3.u64 = ctx.r3.u64 | ctx.r5.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8244daf0
	if (!ctx.cr6.eq) goto loc_8244DAF0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x8244dabc
	if (ctx.cr6.lt) goto loc_8244DABC;
loc_8244DAE8:
	// stw r6,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r6.u32);
	// blr 
	return;
loc_8244DAF0:
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82451790) {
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
	// lis r4,26224
	ctx.r4.s64 = 1718616064;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r11,504(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 504);
	// ori r4,r4,26477
	ctx.r4.u64 = ctx.r4.u64 | 26477;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824517C8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x824517e0
	if (ctx.cr6.eq) goto loc_824517E0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r3,628(r31)
	REX_STORE_U32(ctx.r31.u32 + 628, ctx.r3.u32);
	// stw r3,624(r31)
	REX_STORE_U32(ctx.r31.u32 + 624, ctx.r3.u32);
	// b 0x824517f4
	goto loc_824517F4;
loc_824517E0:
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r5,r31,628
	ctx.r5.s64 = ctx.r31.s64 + 628;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r4,624(r31)
	REX_STORE_U32(ctx.r31.u32 + 624, ctx.r4.u32);
	// bl 0x82448670
	ctx.lr = 0x824517F4;
	sub_82448670(ctx, base);
loc_824517F4:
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

DEFINE_REX_FUNC(sub_824533C0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x824533C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,40(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 40);
	// lwz r30,8(r29)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82453430
	if (!ctx.cr6.eq) goto loc_82453430;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,608
	ctx.r4.s64 = 608;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82447620
	ctx.lr = 0x824533F0;
	sub_82447620(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82453430
	if (!ctx.cr6.eq) goto loc_82453430;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82452f10
	ctx.lr = 0x82453408;
	sub_82452F10(ctx, base);
	// stw r3,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8245342c
	if (ctx.cr6.eq) goto loc_8245342C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824469c0
	ctx.lr = 0x82453420;
	sub_824469C0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
loc_8245342C:
	// stw r31,40(r29)
	REX_STORE_U32(ctx.r29.u32 + 40, ctx.r31.u32);
loc_82453430:
	// lwz r3,40(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 40);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82455418) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x82455420;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,0(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r9,r10,16
	ctx.r9.u64 = ctx.r10.u32 & 0xFFFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lhz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r31.u32 + 80);
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x82455540
	if (!ctx.cr6.lt) goto loc_82455540;
	// lhz r11,116(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 116);
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82455540
	if (!ctx.cr6.lt) goto loc_82455540;
	// rlwinm r30,r10,3,0,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lwz r10,120(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
	// rlwinm r29,r9,3,0,28
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r9,368(r31)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r31.u32 + 368);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// clrlwi r8,r9,31
	ctx.r8.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,4(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// subf r4,r6,r7
	ctx.r4.u64 = ctx.r7.u64 - ctx.r6.u64;
	// subf r5,r3,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r3.u64;
	// beq cr6,0x824554a4
	if (ctx.cr6.eq) goto loc_824554A4;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// neg r4,r11
	ctx.r4.s64 = static_cast<i64>(-ctx.r11.u64);
loc_824554A4:
	// addi r6,r31,290
	ctx.r6.s64 = ctx.r31.s64 + 290;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82454538
	ctx.lr = 0x824554B0;
	sub_82454538(ctx, base);
	// lwz r11,88(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// lwz r10,124(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 124);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r9,368(r31)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r31.u32 + 368);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// clrlwi r6,r9,31
	ctx.r6.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,4(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// subf r4,r7,r8
	ctx.r4.u64 = ctx.r8.u64 - ctx.r7.u64;
	// subf r5,r3,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r3.u64;
	// beq cr6,0x824554f4
	if (ctx.cr6.eq) goto loc_824554F4;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// neg r4,r11
	ctx.r4.s64 = static_cast<i64>(-ctx.r11.u64);
loc_824554F4:
	// addi r6,r31,294
	ctx.r6.s64 = ctx.r31.s64 + 294;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82454538
	ctx.lr = 0x82455500;
	sub_82454538(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r10,652(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 652);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82455530
	if (ctx.cr6.eq) goto loc_82455530;
	// lbz r11,302(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 302);
	// subfic r10,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r7,r9,9,17,17
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0x4000;
	// rlwinm r6,r8,0,17,17
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4000;
	// sth r7,300(r31)
	REX_STORE_U16(ctx.r31.u32 + 300, ctx.r7.u16);
	// sth r6,298(r31)
	REX_STORE_U16(ctx.r31.u32 + 298, ctx.r6.u16);
loc_82455530:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824542e0
	ctx.lr = 0x82455538;
	sub_824542E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
loc_82455540:
	// lbz r11,561(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 561);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82455554
	if (ctx.cr6.eq) goto loc_82455554;
	// li r11,134
	ctx.r11.s64 = 134;
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_82455554:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8245C518) {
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
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x82165108
	ctx.lr = 0x8245C530;
	sub_82165108(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(__savegprlr_19) {
	REX_FUNC_PROLOGUE();
	// std r19,-112(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -112, ctx.r19.u64);
	// std r20,-104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -104, ctx.r20.u64);
	// std r21,-96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -96, ctx.r21.u64);
	// std r22,-88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -88, ctx.r22.u64);
	// std r23,-80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -80, ctx.r23.u64);
	// std r24,-72(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -72, ctx.r24.u64);
	// std r25,-64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -64, ctx.r25.u64);
	// std r26,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.r26.u64);
	// std r27,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.r27.u64);
	// std r28,-40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -40, ctx.r28.u64);
	// std r29,-32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -32, ctx.r29.u64);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(__savefpr_25) {
	REX_FUNC_PROLOGUE();
	// stfd f25,-56(r12)
	REX_STORE_U64(ctx.r12.u32 + -56, ctx.f25.u64);
	// stfd f26,-48(r12)
	REX_STORE_U64(ctx.r12.u32 + -48, ctx.f26.u64);
	// stfd f27,-40(r12)
	REX_STORE_U64(ctx.r12.u32 + -40, ctx.f27.u64);
	// stfd f28,-32(r12)
	REX_STORE_U64(ctx.r12.u32 + -32, ctx.f28.u64);
	// stfd f29,-24(r12)
	REX_STORE_U64(ctx.r12.u32 + -24, ctx.f29.u64);
	// stfd f30,-16(r12)
	REX_STORE_U64(ctx.r12.u32 + -16, ctx.f30.u64);
	// stfd f31,-8(r12)
	REX_STORE_U64(ctx.r12.u32 + -8, ctx.f31.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8245E3A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x8245E3B0;
	__savegprlr_29(ctx, base);
	// std r5,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r29,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x8245e1c0
	ctx.lr = 0x8245E3EC;
	sub_8245E1C0(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x8245e40c
	if (!ctx.cr6.eq) goto loc_8245E40C;
loc_8245E3F4:
	// bl 0x824635d0
	ctx.lr = 0x8245E3F8;
	sub_824635D0(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8245cde0
	ctx.lr = 0x8245E404;
	sub_8245CDE0(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x8245e480
	goto loc_8245E480;
loc_8245E40C:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8245e3f4
	if (ctx.cr6.eq) goto loc_8245E3F4;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// stw r31,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// li r10,66
	ctx.r10.s64 = 66;
	// stw r31,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// stw r10,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82466098
	ctx.lr = 0x8245E450;
	sub_82466098(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// blt 0x8245e470
	if (ctx.cr0.lt) goto loc_8245E470;
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// stb r29,0(r11)
	REX_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// b 0x8245e47c
	goto loc_8245E47C;
loc_8245E470:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82465df0
	ctx.lr = 0x8245E47C;
	sub_82465DF0(ctx, base);
loc_8245E47C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8245E480:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(__savevmx_74) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r11,-864
	ctx.r11.s64 = -864;
	// stvx128 v74,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v74.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-848
	ctx.r11.s64 = -848;
	// stvx128 v75,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v75.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-832
	ctx.r11.s64 = -832;
	// stvx128 v76,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v76.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-816
	ctx.r11.s64 = -816;
	// stvx128 v77,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v77.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-800
	ctx.r11.s64 = -800;
	// stvx128 v78,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v78.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-784
	ctx.r11.s64 = -784;
	// stvx128 v79,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v79.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-768
	ctx.r11.s64 = -768;
	// stvx128 v80,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v80.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-752
	ctx.r11.s64 = -752;
	// stvx128 v81,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v81.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-736
	ctx.r11.s64 = -736;
	// stvx128 v82,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v82.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-720
	ctx.r11.s64 = -720;
	// stvx128 v83,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v83.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-704
	ctx.r11.s64 = -704;
	// stvx128 v84,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v84.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-688
	ctx.r11.s64 = -688;
	// stvx128 v85,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v85.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-672
	ctx.r11.s64 = -672;
	// stvx128 v86,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v86.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-656
	ctx.r11.s64 = -656;
	// stvx128 v87,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v87.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r11,-640
	ctx.r11.s64 = -640;
	// stvx128 v88,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v88.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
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

DEFINE_REX_FUNC(sub_82466D60) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32146
	ctx.r11.s64 = -2106720256;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,10032
	ctx.r11.s64 = ctx.r11.s64 + 10032;
	// lwz r11,200(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 200);
	// lhzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// rlwinm r3,r11,0,28,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82468C10) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32146
	ctx.r11.s64 = -2106720256;
	// addi r3,r11,9512
	ctx.r3.s64 = ctx.r11.s64 + 9512;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82468EC0) {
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
	// lis r10,-8125
	ctx.r10.s64 = -532480000;
	// ori r10,r10,17234
	ctx.r10.u64 = ctx.r10.u64 | 17234;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// subf. r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82468f0c
	if (ctx.cr0.eq) goto loc_82468F0C;
	// cmplwi cr6,r11,3067
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3067, ctx.xer);
	// beq cr6,0x82468f0c
	if (ctx.cr6.eq) goto loc_82468F0C;
	// lis r10,42
	ctx.r10.s64 = 2752512;
	// ori r10,r10,12305
	ctx.r10.u64 = ctx.r10.u64 | 12305;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82468f30
	if (!ctx.cr6.eq) goto loc_82468F30;
	// bl 0x82465ba8
	ctx.lr = 0x82468F00;
	sub_82465BA8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,132(r3)
	REX_STORE_U32(ctx.r3.u32 + 132, ctx.r11.u32);
	// bl 0x82469e48
	ctx.lr = 0x82468F0C;
	sub_82469E48(ctx, base);
loc_82468F0C:
	// bl 0x82465ba8
	ctx.lr = 0x82468F10;
	sub_82465BA8(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 132);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82468f30
	if (!ctx.cr6.gt) goto loc_82468F30;
	// bl 0x82465ba8
	ctx.lr = 0x82468F20;
	sub_82465BA8(ctx, base);
	// addi r10,r3,132
	ctx.r10.s64 = ctx.r3.s64 + 132;
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_82468F30:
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

DEFINE_REX_FUNC(sub_8246CB84) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// std r31,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// std r30,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,180(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 180);
	// b 0x8246cbbc
	goto loc_8246CBBC;
loc_8246CBBC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246db60
	ctx.lr = 0x8246CBC4;
	sub_8246DB60(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8246E2CC) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// std r31,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// std r30,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824618c8
	ctx.lr = 0x8246E2EC;
	sub_824618C8(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82470CE8) {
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
	// lis r4,-8
	ctx.r4.s64 = -524288;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,1792
	ctx.r4.u64 = ctx.r4.u64 | 1792;
	// bl 0x8246d710
	ctx.lr = 0x82470D04;
	sub_8246D710(ctx, base);
	// bl 0x82470c68
	ctx.lr = 0x82470D08;
	sub_82470C68(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82472648) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// b 0x826481e4
	REX_MUSTTAIL return __imp__MmSetAddressProtect(ctx, base);
}

DEFINE_REX_FUNC(sub_82472E68) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf60
	ctx.lr = 0x82472E70;
	__savegprlr_26(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// cmplwi cr6,r7,1
	ctx.cr6.Compare<u32>(ctx.r7.u32, 1, ctx.xer);
	// beq cr6,0x82472ee8
	if (ctx.cr6.eq) goto loc_82472EE8;
	// cmplwi cr6,r7,2
	ctx.cr6.Compare<u32>(ctx.r7.u32, 2, ctx.xer);
	// beq cr6,0x82472ee0
	if (ctx.cr6.eq) goto loc_82472EE0;
	// cmplwi cr6,r7,3
	ctx.cr6.Compare<u32>(ctx.r7.u32, 3, ctx.xer);
	// beq cr6,0x82472ed8
	if (ctx.cr6.eq) goto loc_82472ED8;
	// cmplwi cr6,r7,4
	ctx.cr6.Compare<u32>(ctx.r7.u32, 4, ctx.xer);
	// beq cr6,0x82472ed0
	if (ctx.cr6.eq) goto loc_82472ED0;
	// cmplwi cr6,r7,5
	ctx.cr6.Compare<u32>(ctx.r7.u32, 5, ctx.xer);
	// bne cr6,0x82472ebc
	if (!ctx.cr6.eq) goto loc_82472EBC;
	// rlwinm. r11,r4,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r30,4
	ctx.r30.s64 = 4;
	// bne 0x82472eec
	if (!ctx.cr0.eq) goto loc_82472EEC;
loc_82472EBC:
	// lis r3,-16384
	ctx.r3.s64 = -1073741824;
	// ori r3,r3,13
	ctx.r3.u64 = ctx.r3.u64 | 13;
	// bl 0x82477b58
	ctx.lr = 0x82472EC8;
	sub_82477B58(ctx, base);
loc_82472EC8:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82473054
	goto loc_82473054;
loc_82472ED0:
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x82472eec
	goto loc_82472EEC;
loc_82472ED8:
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82472eec
	goto loc_82472EEC;
loc_82472EE0:
	// li r30,5
	ctx.r30.s64 = 5;
	// b 0x82472eec
	goto loc_82472EEC;
loc_82472EE8:
	// li r30,2
	ctx.r30.s64 = 2;
loc_82472EEC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x82648234
	ctx.lr = 0x82472EF8;
	__imp__RtlInitAnsiString(ctx, base);
	// lhz r11,104(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 104);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// ble cr6,0x82472f18
	if (!ctx.cr6.gt) goto loc_82472F18;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r11,-1(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// cmplwi cr6,r11,92
	ctx.cr6.Compare<u32>(ctx.r11.u32, 92, ctx.xer);
	// beq cr6,0x82472f1c
	if (ctx.cr6.eq) goto loc_82472F1C;
loc_82472F18:
	// li r29,0
	ctx.r29.s64 = 0;
loc_82472F1C:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// rlwinm r9,r31,0,4,4
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0x8000000;
	// rlwimi r11,r31,28,4,4
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 28) & 0x8000000) | (ctx.r11.u64 & 0xFFFFFFFFF7FFFFFF);
	// rlwinm r8,r31,0,3,3
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0x10000000;
	// rlwinm r11,r11,31,3,5
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1C000000;
	// rlwinm r10,r31,0,6,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0x2000000;
	// rlwinm r11,r11,0,5,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFF7FFFFFF;
	// li r7,-3
	ctx.r7.s64 = -3;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// not r9,r31
	ctx.r9.u64 = ~ctx.r31.u64;
	// stw r7,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r7.u32);
	// rlwinm r11,r11,24,8,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFFFFFF;
	// rlwinm r9,r9,7,26,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x20;
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// li r6,64
	ctx.r6.s64 = 64;
	// rlwinm r11,r11,26,6,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x3FFFFFF;
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// stw r6,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r6.u32);
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm. r8,r31,0,5,5
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0x4000000;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// stw r7,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r7.u32);
	// rlwinm r11,r11,21,11,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1FFFFF;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// beq 0x82472f84
	if (ctx.cr0.eq) goto loc_82472F84;
	// ori r11,r11,4096
	ctx.r11.u64 = ctx.r11.u64 | 4096;
	// oris r28,r28,1
	ctx.r28.u64 = ctx.r28.u64 | 65536;
loc_82472F84:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82472f90
	if (!ctx.cr6.eq) goto loc_82472F90;
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
loc_82472F90:
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lis r6,-32146
	ctx.r6.s64 = -2106720256;
	// oris r4,r28,16
	ctx.r4.u64 = ctx.r28.u64 | 1048576;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// andi. r8,r31,32679
	ctx.r8.u64 = ctx.r31.u64 & 32679;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// lwz r11,12824(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 12824);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// ori r4,r4,128
	ctx.r4.u64 = ctx.r4.u64 | 128;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82472FCC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bge 0x8247301c
	if (!ctx.cr0.lt) goto loc_8247301C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82477b58
	ctx.lr = 0x82472FDC;
	sub_82477B58(ctx, base);
	// lis r11,-16384
	ctx.r11.s64 = -1073741824;
	// ori r11,r11,53
	ctx.r11.u64 = ctx.r11.u64 | 53;
	// cmpw cr6,r31,r11
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x82472ff4
	if (!ctx.cr6.eq) goto loc_82472FF4;
	// li r3,80
	ctx.r3.s64 = 80;
	// b 0x82473014
	goto loc_82473014;
loc_82472FF4:
	// lis r11,-16384
	ctx.r11.s64 = -1073741824;
	// ori r11,r11,186
	ctx.r11.u64 = ctx.r11.u64 | 186;
	// cmpw cr6,r31,r11
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x82472ec8
	if (!ctx.cr6.eq) goto loc_82472EC8;
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// li r3,3
	ctx.r3.s64 = 3;
	// bne cr6,0x82473014
	if (!ctx.cr6.eq) goto loc_82473014;
	// li r3,5
	ctx.r3.s64 = 5;
loc_82473014:
	// bl 0x824739f8
	ctx.lr = 0x82473018;
	sub_824739F8(ctx, base);
	// b 0x82472ec8
	goto loc_82472EC8;
loc_8247301C:
	// lwz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r27,2
	ctx.cr6.Compare<u32>(ctx.r27.u32, 2, ctx.xer);
	// bne cr6,0x82473030
	if (!ctx.cr6.eq) goto loc_82473030;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// beq cr6,0x82473040
	if (ctx.cr6.eq) goto loc_82473040;
loc_82473030:
	// cmplwi cr6,r27,4
	ctx.cr6.Compare<u32>(ctx.r27.u32, 4, ctx.xer);
	// bne cr6,0x82473048
	if (!ctx.cr6.eq) goto loc_82473048;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x82473048
	if (!ctx.cr6.eq) goto loc_82473048;
loc_82473040:
	// li r3,183
	ctx.r3.s64 = 183;
	// b 0x8247304c
	goto loc_8247304C;
loc_82473048:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8247304C:
	// bl 0x824739f8
	ctx.lr = 0x82473050;
	sub_824739F8(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
loc_82473054:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x8245cfb0
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8247E490) {
	REX_FUNC_PROLOGUE();
	// lwz r11,10540(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 10540);
	// rlwinm r3,r11,24,28,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xF;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8247E570) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// li r11,1087
	ctx.r11.s64 = 1087;
	// bne cr6,0x8247e580
	if (!ctx.cr6.eq) goto loc_8247E580;
	// li r11,1024
	ctx.r11.s64 = 1024;
loc_8247E580:
	// stw r11,10572(r3)
	REX_STORE_U32(ctx.r3.u32 + 10572, ctx.r11.u32);
	// cntlzw r11,r4
	ctx.r11.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// lwz r10,10564(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 10564);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwimi r10,r11,16,15,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x10000) | (ctx.r10.u64 & 0xFFFFFFFFFFFEFFFF);
	// stw r10,10564(r3)
	REX_STORE_U32(ctx.r3.u32 + 10564, ctx.r10.u32);
	// ld r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 16);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// std r11,16(r3)
	REX_STORE_U64(ctx.r3.u32 + 16, ctx.r11.u64);
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
	// std r11,16(r3)
	REX_STORE_U64(ctx.r3.u32 + 16, ctx.r11.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8247FBB0) {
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
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x8247fc38
	if (!ctx.cr6.eq) goto loc_8247FC38;
	// lwz r11,56(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// lwz r3,48(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// cmplw cr6,r3,r11
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x8247fbe4
	if (!ctx.cr6.gt) goto loc_8247FBE4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824829b8
	ctx.lr = 0x8247FBE4;
	sub_824829B8(ctx, base);
loc_8247FBE4:
	// lis r11,-16384
	ctx.r11.s64 = -1073741824;
	// lis r10,-16384
	ctx.r10.s64 = -1073741824;
	// ori r11,r11,24576
	ctx.r11.u64 = ctx.r11.u64 | 24576;
	// ori r10,r10,25088
	ctx.r10.u64 = ctx.r10.u64 | 25088;
	// stwu r11,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r11.u32);
	ctx.r3.u32 = ea;
	// li r11,-1
	ctx.r11.s64 = -1;
	// lwz r9,12884(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 12884);
	// lis r8,-16384
	ctx.r8.s64 = -1073741824;
	// lis r7,-16384
	ctx.r7.s64 = -1073741824;
	// ori r8,r8,24832
	ctx.r8.u64 = ctx.r8.u64 | 24832;
	// ori r7,r7,25344
	ctx.r7.u64 = ctx.r7.u64 | 25344;
	// li r6,0
	ctx.r6.s64 = 0;
	// stwu r9,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r3.u32 = ea;
	// stwu r10,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r3.u32 = ea;
	// stwu r11,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r11.u32);
	ctx.r3.u32 = ea;
	// stwu r8,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r3.u32 = ea;
	// lwz r11,12888(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12888);
	// stwu r11,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r11.u32);
	ctx.r3.u32 = ea;
	// stwu r7,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r3.u32 = ea;
	// stwu r6,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r6.u32);
	ctx.r3.u32 = ea;
	// stw r3,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r3.u32);
loc_8247FC38:
	// lwz r11,10440(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 10440);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,10436(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 10436);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r11,17,0,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r7,r9,17
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1FFFF) != 0);
	ctx.r7.s64 = ctx.r9.s32 >> 17;
	// rlwinm r10,r10,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0xFFFE0000;
	// srawi r6,r11,17
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1FFFF) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 17;
	// srawi r5,r8,17
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1FFFF) != 0);
	ctx.r5.s64 = ctx.r8.s32 >> 17;
	// srawi r4,r10,17
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1FFFF) != 0);
	ctx.r4.s64 = ctx.r10.s32 >> 17;
	// bl 0x8247d050
	ctx.lr = 0x8247FC68;
	sub_8247D050(ctx, base);
	// lwz r11,10916(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 10916);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r4,r11,20,30,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x3;
	// bl 0x82484898
	ctx.lr = 0x8247FC78;
	sub_82484898(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// std r11,0(r31)
	REX_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
	// std r11,8(r31)
	REX_STORE_U64(ctx.r31.u32 + 8, ctx.r11.u64);
	// std r11,16(r31)
	REX_STORE_U64(ctx.r31.u32 + 16, ctx.r11.u64);
	// std r11,24(r31)
	REX_STORE_U64(ctx.r31.u32 + 24, ctx.r11.u64);
	// std r11,32(r31)
	REX_STORE_U64(ctx.r31.u32 + 32, ctx.r11.u64);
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

DEFINE_REX_FUNC(sub_8248BD48) {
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
	// bl 0x82647d94
	ctx.lr = 0x8248BD64;
	__imp__KeGetCurrentProcessType(ctx, base);
	// cmpwi cr6,r3,2
	ctx.cr6.Compare<i32>(ctx.r3.s32, 2, ctx.xer);
	// bne cr6,0x8248bd78
	if (!ctx.cr6.eq) goto loc_8248BD78;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r11,1960(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 1960);
	// b 0x8248bd80
	goto loc_8248BD80;
loc_8248BD78:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r11,1956(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 1956);
loc_8248BD80:
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r31,r11,15184
	ctx.r31.s64 = ctx.r11.s64 + 15184;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82648094
	ctx.lr = 0x8248BD90;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,176(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 176);
	// lwz r3,164(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 164);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248BDA0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x826480a4
	ctx.lr = 0x8248BDA8;
	__imp__RtlLeaveCriticalSection(ctx, base);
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

DEFINE_REX_FUNC(sub_8248DC60) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf50
	ctx.lr = 0x8248DC68;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// clrlwi r11,r11,29
	ctx.r11.u64 = ctx.r11.u32 & 0x7;
	// mr r22,r5
	ctx.r22.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// beq cr6,0x8248dda8
	if (ctx.cr6.eq) goto loc_8248DDA8;
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm. r11,r10,0,13,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8248dda8
	if (!ctx.cr0.eq) goto loc_8248DDA8;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8248dca8
	if (ctx.cr6.eq) goto loc_8248DCA8;
	// lwz r11,20(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 20);
	// rlwinm. r11,r11,0,14,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8248dda8
	if (!ctx.cr0.eq) goto loc_8248DDA8;
loc_8248DCA8:
	// rlwinm r26,r10,27,27,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1F;
	// lwz r11,28(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 28);
	// lwz r10,24(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,9
	ctx.r11.s64 = ctx.r11.s64 + 9;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r11,r30
	ctx.r31.u64 = ctx.r11.u64 + ctx.r30.u64;
	// beq cr6,0x8248dcec
	if (ctx.cr6.eq) goto loc_8248DCEC;
	// lwz r11,20(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 20);
	// addi r28,r6,32
	ctx.r28.s64 = ctx.r6.s64 + 32;
	// clrlwi. r24,r11,27
	ctx.r24.u64 = ctx.r11.u32 & 0x1F;
	ctx.cr0.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// rlwinm r11,r11,27,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1F;
	// beq 0x8248dcf8
	if (ctx.cr0.eq) goto loc_8248DCF8;
	// addi r24,r24,-1
	ctx.r24.s64 = ctx.r24.s64 + -1;
	// b 0x8248dcf8
	goto loc_8248DCF8;
loc_8248DCEC:
	// li r28,0
	ctx.r28.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r24,0
	ctx.r24.s64 = 0;
loc_8248DCF8:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8248dd74
	if (ctx.cr6.eq) goto loc_8248DD74;
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
loc_8248DD04:
	// lbz r27,3(r28)
	ctx.r27.u64 = REX_LOAD_U8(ctx.r28.u32 + 3);
	// b 0x8248dd30
	goto loc_8248DD30;
loc_8248DD0C:
	// lbz r11,3(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 3);
	// cmplw cr6,r11,r27
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r27.u32, ctx.xer);
	// bge cr6,0x8248dd38
	if (!ctx.cr6.lt) goto loc_8248DD38;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248dad8
	ctx.lr = 0x8248DD28;
	sub_8248DAD8(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
loc_8248DD30:
	// cmplw cr6,r29,r26
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r26.u32, ctx.xer);
	// blt cr6,0x8248dd0c
	if (ctx.cr6.lt) goto loc_8248DD0C;
loc_8248DD38:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r11,r11,0,20,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xF00;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8248dd60
	if (ctx.cr0.eq) goto loc_8248DD60;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248dba8
	ctx.lr = 0x8248DD60;
	sub_8248DBA8(ctx, base);
loc_8248DD60:
	// addic. r25,r25,-1
	ctx.xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r25.s32, 0, ctx.xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bne 0x8248dd04
	if (!ctx.cr0.eq) goto loc_8248DD04;
loc_8248DD74:
	// cmplw cr6,r29,r26
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r26.u32, ctx.xer);
	// bge cr6,0x8248dd9c
	if (!ctx.cr6.lt) goto loc_8248DD9C;
	// subf r29,r29,r26
	ctx.r29.u64 = ctx.r26.u64 - ctx.r29.u64;
loc_8248DD80:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248dad8
	ctx.lr = 0x8248DD90;
	sub_8248DAD8(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x8248dd80
	if (!ctx.cr0.eq) goto loc_8248DD80;
loc_8248DD9C:
	// lwz r11,0(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// rlwimi r11,r24,20,8,11
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 20) & 0xF00000) | (ctx.r11.u64 & 0xFFFFFFFFFF0FFFFF);
	// stw r11,0(r22)
	REX_STORE_U32(ctx.r22.u32 + 0, ctx.r11.u32);
loc_8248DDA8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x8245cfa0
	__restgprlr_22(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82495B08) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stfd f30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.f30.u64);
	// stfd f31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fsubs f0,f1,f2
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f1.f64 - ctx.f2.f64));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// vspltisw128 v63,1
	simde_mm_store_si128((simde__m128i*)ctx.v63.u32, simde_mm_set1_epi32(int(0x1)));
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// fmr f31,f3
	ctx.f31.f64 = ctx.f3.f64;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lfs f13,2708(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2708);
	ctx.f13.f64 = f64(temp.f32);
	// vcsxwfp128 v11,v63,1
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v63.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3F000000)))));
	// fdivs f12,f0,f2
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.f12.f64 = f64(f32(ctx.f0.f64 / ctx.f2.f64));
	// lfs f0,2652(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,84(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f0,92(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fnmsubs f0,f12,f12,f13
	ctx.f0.f64 = f64(f32(-std::fma(ctx.f12.f64, ctx.f12.f64, -ctx.f13.f64)));
	// stfs f0,80(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vrsqrtefp128 v0,v63
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v63.f32))));
	// vmulfp128 v12,v0,v0
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vor128 v10,v63,v63
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v63.u8));
	// vmulfp128 v13,v63,v11
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vcmpeqfp128 v62,v0,v0
	simde_mm_store_ps(ctx.v62.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v11,v13,v12,v11
	simde_mm_store_ps(ctx.v11.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v11.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v11,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vcmpeqfp128 v61,v11,v11
	simde_mm_store_ps(ctx.v61.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmulfp128 v0,v63,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vxor128 v13,v61,v62
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v62.u8)));
	// vsel v13,v0,v10,v13
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8))));
	// stvx128 v13,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f0,80(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f1,f0,f3
	ctx.f1.f64 = f64(f32(ctx.f0.f64 * ctx.f3.f64));
	// bl 0x82495960
	ctx.lr = 0x82495B9C;
	sub_82495960(ctx, base);
	// fmr f30,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82495960
	ctx.lr = 0x82495BA8;
	sub_82495960(ctx, base);
	// fdivs f1,f30,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = f64(f32(ctx.f30.f64 / ctx.f1.f64));
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-24(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// lfd f31,-16(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8249B410) {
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
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
loc_8249B424:
	// mfmsr r9
	ctx.r9.u64 = REX_CHECK_GLOBAL_LOCK();
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8002) | (ctx.msr & ~0x8002);
	REX_ENTER_GLOBAL_LOCK();
	// lwarx r10,0,r11
	ea = ctx.r11.u32;
	ctx.reserved.u32 = *(u32*)REX_RAW_ADDR(ea);
	ctx.r10.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r11
	ea = ctx.r11.u32;
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = reinterpret_cast<std::atomic<u32>*>(REX_RAW_ADDR(ea))->compare_exchange_strong(ctx.reserved.u32, __builtin_bswap32(ctx.r10.u32), std::memory_order_acq_rel, std::memory_order_acquire);
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8002) | (ctx.msr & ~0x8002);
	REX_LEAVE_GLOBAL_LOCK();
	// bne 0x8249b424
	if (!ctx.cr0.eq) goto loc_8249B424;
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8249b480
	if (!ctx.cr6.eq) goto loc_8249B480;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8249b46c
	if (ctx.cr6.eq) goto loc_8249B46C;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8249B468;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x8249b470
	goto loc_8249B470;
loc_8249B46C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249B470:
	// bl 0x824d0af0
	ctx.lr = 0x8249B474;
	sub_824D0AF0(ctx, base);
	// lis r11,-32138
	ctx.r11.s64 = -2106195968;
	// addi r3,r11,30688
	ctx.r3.s64 = ctx.r11.s64 + 30688;
	// bl 0x8249a670
	ctx.lr = 0x8249B480;
	sub_8249A670(ctx, base);
loc_8249B480:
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

DEFINE_REX_FUNC(sub_8249DB10) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x8249DB18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32138
	ctx.r11.s64 = -2106195968;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r11,30688
	ctx.r30.s64 = ctx.r11.s64 + 30688;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8249a5d8
	ctx.lr = 0x8249DB30;
	sub_8249A5D8(ctx, base);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x8249db44
	if (!ctx.cr6.eq) goto loc_8249DB44;
	// lis r31,-32768
	ctx.r31.s64 = -2147483648;
	// ori r31,r31,16387
	ctx.r31.u64 = ctx.r31.u64 | 16387;
	// b 0x8249db80
	goto loc_8249DB80;
loc_8249DB44:
	// lis r5,8343
	ctx.r5.s64 = 546766848;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,10
	ctx.r5.u64 = ctx.r5.u64 | 10;
	// li r4,116
	ctx.r4.s64 = 116;
	// bl 0x8249a6f0
	ctx.lr = 0x8249DB5C;
	sub_8249A6F0(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8249db6c
	if (ctx.cr0.eq) goto loc_8249DB6C;
	// bl 0x824a7e60
	ctx.lr = 0x8249DB68;
	sub_824A7E60(ctx, base);
	// b 0x8249db70
	goto loc_8249DB70;
loc_8249DB6C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249DB70:
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8249db94
	if (ctx.cr6.eq) goto loc_8249DB94;
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r3,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
loc_8249DB80:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8249a670
	ctx.lr = 0x8249DB88;
	sub_8249A670(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
loc_8249DB94:
	// lis r31,-32761
	ctx.r31.s64 = -2147024896;
	// ori r31,r31,14
	ctx.r31.u64 = ctx.r31.u64 | 14;
	// b 0x8249db80
	goto loc_8249DB80;
}

DEFINE_REX_FUNC(sub_8249F0A8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x824a5020
	REX_MUSTTAIL return sub_824A5020(ctx, base);
}

DEFINE_REX_FUNC(sub_8249FB18) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mulli r11,r3,96
	ctx.r11.s64 = static_cast<i64>(ctx.r3.u64 * static_cast<u64>(96));
	// addi r11,r11,143
	ctx.r11.s64 = ctx.r11.s64 + 143;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r8,r11,0,0,24
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8249fb54
	if (ctx.cr6.eq) goto loc_8249FB54;
	// addi r11,r4,-8
	ctx.r11.s64 = ctx.r4.s64 + -8;
	// mtctr r3
	ctx.ctr.u64 = ctx.r3.u64;
loc_8249FB38:
	// lbz r7,16(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + 16);
	// lwzu r9,12(r11)
	ea = 12 + ctx.r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// addi r9,r9,128
	ctx.r9.s64 = ctx.r9.s64 + 128;
	// mullw r9,r9,r7
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r7.s32);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// bdnz 0x8249fb38
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8249FB38;
loc_8249FB54:
	// add r3,r10,r8
	ctx.r3.u64 = ctx.r10.u64 + ctx.r8.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824A1BB8) {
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
	// bl 0x824a1b40
	ctx.lr = 0x824A1BD8;
	sub_824A1B40(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824a1be8
	if (ctx.cr0.eq) goto loc_824A1BE8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824d0af0
	ctx.lr = 0x824A1BE8;
	sub_824D0AF0(ctx, base);
loc_824A1BE8:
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

DEFINE_REX_FUNC(sub_824A3258) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,492
	ctx.r3.s64 = ctx.r3.s64 + 492;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x824b7148
	ctx.lr = 0x824A3284;
	sub_824B7148(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x824a32bc
	if (ctx.cr0.lt) goto loc_824A32BC;
	// lwz r31,80(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r30,500
	ctx.r3.s64 = ctx.r30.s64 + 500;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8249ed30
	ctx.lr = 0x824A329C;
	sub_8249ED30(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x824a32ac
	if (ctx.cr0.eq) goto loc_824A32AC;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x824a32bc
	goto loc_824A32BC;
loc_824A32AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lis r31,-32761
	ctx.r31.s64 = -2147024896;
	// ori r31,r31,14
	ctx.r31.u64 = ctx.r31.u64 | 14;
	// bl 0x824d0af0
	ctx.lr = 0x824A32BC;
	sub_824D0AF0(ctx, base);
loc_824A32BC:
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

DEFINE_REX_FUNC(sub_824A5038) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// b 0x824ab098
	REX_MUSTTAIL return sub_824AB098(ctx, base);
}

DEFINE_REX_FUNC(sub_824A5078) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x824a5018
	REX_MUSTTAIL return sub_824A5018(ctx, base);
}

DEFINE_REX_FUNC(sub_824A51A0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x824A51A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x824a51c0
	if (!ctx.cr6.eq) goto loc_824A51C0;
	// lwz r11,52(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// addi r5,r11,584
	ctx.r5.s64 = ctx.r11.s64 + 584;
loc_824A51C0:
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824ac638
	ctx.lr = 0x824A51CC;
	sub_824AC638(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt 0x824a5298
	if (ctx.cr0.lt) goto loc_824A5298;
	// lis r11,4919
	ctx.r11.s64 = 322371584;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r28,r11,61441
	ctx.r28.u64 = ctx.r11.u64 | 61441;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x824aabe8
	ctx.lr = 0x824A51E8;
	sub_824AABE8(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt 0x824a5298
	if (ctx.cr0.lt) goto loc_824A5298;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,92(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824A5208;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,136(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824a522c
	if (ctx.cr6.eq) goto loc_824A522C;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824A5228;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_824A522C:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x824a5298
	if (ctx.cr6.lt) goto loc_824A5298;
	// lwz r11,52(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,176(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824A5250;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt 0x824a5298
	if (ctx.cr0.lt) goto loc_824A5298;
	// lwz r11,52(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// lwz r11,52(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// lwz r10,132(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// addic r9,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// subfe r9,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r10,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r10.u32);
	// lwz r11,52(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r9,40(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
loc_824A5298:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824AB5C0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf6c
	ctx.lr = 0x824AB5C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,48(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r11,44
	ctx.r3.s64 = ctx.r11.s64 + 44;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824AB5F0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,52(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x824aa568
	ctx.lr = 0x824AB600;
	sub_824AA568(ctx, base);
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,44
	ctx.r3.s64 = ctx.r11.s64 + 44;
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824AB61C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8245cfbc
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824B1AF8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf68
	ctx.lr = 0x824B1B00;
	__savegprlr_28(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,0(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x824b1c28
	if (ctx.cr6.eq) goto loc_824B1C28;
	// lwz r11,60(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// blt cr6,0x824b1c28
	if (ctx.cr6.lt) goto loc_824B1C28;
	// lwz r11,472(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 472);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x824b1c28
	if (!ctx.cr6.eq) goto loc_824B1C28;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82519000
	ctx.lr = 0x824B1B38;
	sub_82519000(ctx, base);
	// lwz r10,488(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 488);
	// lwz r9,484(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 484);
	// li r29,3
	ctx.r29.s64 = 3;
	// li r28,1
	ctx.r28.s64 = 1;
	// lwz r11,336(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 336);
	// stw r31,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r31.u32);
	// stw r29,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// stw r29,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// stw r28,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// stw r10,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r9,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// lwz r10,452(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 452);
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// stw r10,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// blt cr6,0x824b1b78
	if (ctx.cr6.lt) goto loc_824B1B78;
	// stw r11,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
loc_824B1B78:
	// lhz r11,34(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r11,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// lwz r10,88(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// stw r10,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lhz r9,110(r31)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r31.u32 + 110);
	// stw r9,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// bl 0x82518f48
	ctx.lr = 0x824B1B98;
	sub_82518F48(ctx, base);
	// lwz r8,624(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 624);
	// lwz r7,496(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 496);
	// lwz r6,492(r30)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r30.u32 + 492);
	// stw r28,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r28.u32);
	// stw r29,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// stw r8,172(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 172, ctx.r8.u32);
	// stw r7,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r7.u32);
	// stw r6,152(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, ctx.r6.u32);
	// stw r29,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r29.u32);
	// stw r28,240(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 240, ctx.r28.u32);
	// lwz r3,568(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 568);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824b1be0
	if (ctx.cr6.eq) goto loc_824B1BE0;
	// bl 0x82519048
	ctx.lr = 0x824B1BD0;
	sub_82519048(ctx, base);
	// lwz r3,568(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 568);
	// bl 0x8250c530
	ctx.lr = 0x824B1BD8;
	sub_8250C530(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,568(r31)
	REX_STORE_U32(ctx.r31.u32 + 568, ctx.r11.u32);
loc_824B1BE0:
	// li r3,304
	ctx.r3.s64 = 304;
	// bl 0x8250c520
	ctx.lr = 0x824B1BE8;
	sub_8250C520(ctx, base);
	// stw r3,568(r31)
	REX_STORE_U32(ctx.r31.u32 + 568, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x824b1c04
	if (!ctx.cr6.eq) goto loc_824B1C04;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
loc_824B1C04:
	// bl 0x824cb008
	ctx.lr = 0x824B1C08;
	sub_824CB008(ctx, base);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,568(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 568);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824cb560
	ctx.lr = 0x824B1C1C;
	sub_824CB560(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x824b1c28
	if (ctx.cr6.lt) goto loc_824B1C28;
	// stw r28,472(r30)
	REX_STORE_U32(ctx.r30.u32 + 472, ctx.r28.u32);
loc_824B1C28:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x8245cfb8
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824B7BF0) {
	REX_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,60(r11)
	REX_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824B7FA8) {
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
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824b800c
	if (ctx.cr6.eq) goto loc_824B800C;
	// cmpwi cr6,r3,-1
	ctx.cr6.Compare<i32>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x824b800c
	if (ctx.cr6.eq) goto loc_824B800C;
	// addi r9,r3,16
	ctx.r9.s64 = ctx.r3.s64 + 16;
loc_824B7FD4:
	// mfmsr r10
	ctx.r10.u64 = REX_CHECK_GLOBAL_LOCK();
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8002) | (ctx.msr & ~0x8002);
	REX_ENTER_GLOBAL_LOCK();
	// lwarx r11,0,r9
	ea = ctx.r9.u32;
	ctx.reserved.u32 = *(u32*)REX_RAW_ADDR(ea);
	ctx.r11.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stwcx. r11,0,r9
	ea = ctx.r9.u32;
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = reinterpret_cast<std::atomic<u32>*>(REX_RAW_ADDR(ea))->compare_exchange_strong(ctx.reserved.u32, __builtin_bswap32(ctx.r11.u32), std::memory_order_acq_rel, std::memory_order_acquire);
	// mtmsrd r10,1
	ctx.msr = (ctx.r10.u32 & 0x8002) | (ctx.msr & ~0x8002);
	REX_LEAVE_GLOBAL_LOCK();
	// bne 0x824b7fd4
	if (!ctx.cr0.eq) goto loc_824B7FD4;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x824b8004
	if (!ctx.cr6.eq) goto loc_824B8004;
	// li r11,15
	ctx.r11.s64 = 15;
	// stb r11,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// bl 0x824d0af0
	ctx.lr = 0x824B8004;
	sub_824D0AF0(ctx, base);
loc_824B8004:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_824B800C:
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

DEFINE_REX_FUNC(sub_824C2538) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x824c25e4
	if (ctx.cr6.lt) goto loc_824C25E4;
	// beq cr6,0x824c259c
	if (ctx.cr6.eq) goto loc_824C259C;
	// cmplwi cr6,r3,7
	ctx.cr6.Compare<u32>(ctx.r3.u32, 7, ctx.xer);
	// blt cr6,0x824c25e4
	if (ctx.cr6.lt) goto loc_824C25E4;
	// bne cr6,0x824c25ec
	if (!ctx.cr6.eq) goto loc_824C25EC;
	// cmplwi cr6,r4,1
	ctx.cr6.Compare<u32>(ctx.r4.u32, 1, ctx.xer);
	// bne cr6,0x824c2568
	if (!ctx.cr6.eq) goto loc_824C2568;
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// addi r11,r11,-896
	ctx.r11.s64 = ctx.r11.s64 + -896;
	// b 0x824c25ec
	goto loc_824C25EC;
loc_824C2568:
	// cmplwi cr6,r4,2
	ctx.cr6.Compare<u32>(ctx.r4.u32, 2, ctx.xer);
	// bne cr6,0x824c257c
	if (!ctx.cr6.eq) goto loc_824C257C;
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// addi r11,r11,-3704
	ctx.r11.s64 = ctx.r11.s64 + -3704;
	// b 0x824c25ec
	goto loc_824C25EC;
loc_824C257C:
	// cmplwi cr6,r4,6
	ctx.cr6.Compare<u32>(ctx.r4.u32, 6, ctx.xer);
	// bne cr6,0x824c2590
	if (!ctx.cr6.eq) goto loc_824C2590;
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// addi r11,r11,-2928
	ctx.r11.s64 = ctx.r11.s64 + -2928;
	// b 0x824c25ec
	goto loc_824C25EC;
loc_824C2590:
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// addi r11,r11,-4880
	ctx.r11.s64 = ctx.r11.s64 + -4880;
	// b 0x824c25ec
	goto loc_824C25EC;
loc_824C259C:
	// cmplwi cr6,r4,1
	ctx.cr6.Compare<u32>(ctx.r4.u32, 1, ctx.xer);
	// bne cr6,0x824c25b0
	if (!ctx.cr6.eq) goto loc_824C25B0;
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// addi r11,r11,4192
	ctx.r11.s64 = ctx.r11.s64 + 4192;
	// b 0x824c25ec
	goto loc_824C25EC;
loc_824C25B0:
	// cmplwi cr6,r4,2
	ctx.cr6.Compare<u32>(ctx.r4.u32, 2, ctx.xer);
	// bne cr6,0x824c25c4
	if (!ctx.cr6.eq) goto loc_824C25C4;
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// addi r11,r11,6072
	ctx.r11.s64 = ctx.r11.s64 + 6072;
	// b 0x824c25ec
	goto loc_824C25EC;
loc_824C25C4:
	// cmplwi cr6,r4,6
	ctx.cr6.Compare<u32>(ctx.r4.u32, 6, ctx.xer);
	// bne cr6,0x824c25d8
	if (!ctx.cr6.eq) goto loc_824C25D8;
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// addi r11,r11,1752
	ctx.r11.s64 = ctx.r11.s64 + 1752;
	// b 0x824c25ec
	goto loc_824C25EC;
loc_824C25D8:
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x824c25ec
	goto loc_824C25EC;
loc_824C25E4:
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// addi r11,r11,7704
	ctx.r11.s64 = ctx.r11.s64 + 7704;
loc_824C25EC:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824C5078) {
	REX_FUNC_PROLOGUE();
	// rlwinm r11,r6,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 + ctx.r11.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// extsb r8,r10
	ctx.r8.s64 = ctx.r10.s8;
	// rlwinm r7,r8,16,0,15
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 16) & 0xFFFF0000;
	// or r6,r7,r9
	ctx.r6.u64 = ctx.r7.u64 | ctx.r9.u64;
	// srawi r3,r6,4
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xF) != 0);
	ctx.r3.s64 = ctx.r6.s32 >> 4;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824C5998) {
	REX_FUNC_PROLOGUE();
	// cmpwi cr6,r5,78
	ctx.cr6.Compare<i32>(ctx.r5.s32, 78, ctx.xer);
	// bgt cr6,0x824c5a08
	if (ctx.cr6.gt) goto loc_824C5A08;
	// beq cr6,0x824c59ec
	if (ctx.cr6.eq) goto loc_824C59EC;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x824c59d0
	if (ctx.cr6.eq) goto loc_824C59D0;
	// cmpwi cr6,r5,61
	ctx.cr6.Compare<i32>(ctx.r5.s32, 61, ctx.xer);
	// bne cr6,0x824c5a10
	if (!ctx.cr6.eq) goto loc_824C5A10;
	// lis r11,-32175
	ctx.r11.s64 = -2108620800;
	// lis r10,-32175
	ctx.r10.s64 = -2108620800;
	// addi r9,r11,-8680
	ctx.r9.s64 = ctx.r11.s64 + -8680;
	// addi r8,r10,-8720
	ctx.r8.s64 = ctx.r10.s64 + -8720;
	// stw r9,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// stw r8,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// blr 
	return;
loc_824C59D0:
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// lis r10,-32175
	ctx.r10.s64 = -2108620800;
	// addi r9,r11,20808
	ctx.r9.s64 = ctx.r11.s64 + 20808;
	// addi r8,r10,-8664
	ctx.r8.s64 = ctx.r10.s64 + -8664;
	// stw r9,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// stw r8,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// blr 
	return;
loc_824C59EC:
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// lis r10,-32180
	ctx.r10.s64 = -2108948480;
	// addi r9,r11,20768
	ctx.r9.s64 = ctx.r11.s64 + 20768;
	// addi r8,r10,20600
	ctx.r8.s64 = ctx.r10.s64 + 20600;
	// stw r9,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// stw r8,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// blr 
	return;
loc_824C5A08:
	// cmpwi cr6,r5,94
	ctx.cr6.Compare<i32>(ctx.r5.s32, 94, ctx.xer);
	// beq cr6,0x824c5a2c
	if (ctx.cr6.eq) goto loc_824C5A2C;
loc_824C5A10:
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// lis r10,-32180
	ctx.r10.s64 = -2108948480;
	// addi r9,r11,20640
	ctx.r9.s64 = ctx.r11.s64 + 20640;
	// addi r8,r10,20472
	ctx.r8.s64 = ctx.r10.s64 + 20472;
	// stw r9,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// stw r8,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// blr 
	return;
loc_824C5A2C:
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// lis r10,-32175
	ctx.r10.s64 = -2108620800;
	// addi r9,r11,20728
	ctx.r9.s64 = ctx.r11.s64 + 20728;
	// addi r8,r10,-8704
	ctx.r8.s64 = ctx.r10.s64 + -8704;
	// stw r9,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// stw r8,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824C8160) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf30
	ctx.lr = 0x824C8168;
	__savegprlr_14(ctx, base);
	// lwz r11,60(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// li r5,25
	ctx.r5.s64 = 25;
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// ble cr6,0x824c817c
	if (!ctx.cr6.gt) goto loc_824C817C;
	// li r5,28
	ctx.r5.s64 = 28;
loc_824C817C:
	// stw r5,-248(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -248, ctx.r5.u32);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bgt cr6,0x824c8194
	if (ctx.cr6.gt) goto loc_824C8194;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// addi r10,r10,-8816
	ctx.r10.s64 = ctx.r10.s64 + -8816;
	// b 0x824c819c
	goto loc_824C819C;
loc_824C8194:
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// addi r10,r10,3072
	ctx.r10.s64 = ctx.r10.s64 + 3072;
loc_824C819C:
	// stw r10,-256(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -256, ctx.r10.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r10,80(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// lwz r11,344(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 344);
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// std r8,-232(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -232, ctx.r8.u64);
	// lfd f0,-232(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -232);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// lfs f0,2708(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2708);
	ctx.f0.f64 = f64(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// fdivs f11,f0,f12
	ctx.f11.f64 = f64(f32(ctx.f0.f64 / ctx.f12.f64));
	// bne cr6,0x824c826c
	if (!ctx.cr6.eq) goto loc_824C826C;
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// stw r6,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r6.u32);
	// ble cr6,0x824c8408
	if (!ctx.cr6.gt) goto loc_824C8408;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lwz r10,-256(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -256);
	// lwz r8,252(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 252);
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// lfs f0,2952(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 2952);
	ctx.f0.f64 = f64(temp.f32);
loc_824C81F4:
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mullw r4,r8,r7
	ctx.r4.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r7.s32);
	// clrldi r8,r4,32
	ctx.r8.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// std r8,-232(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -232, ctx.r8.u64);
	// lfd f13,-232(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -232);
	// fcfid f12,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f10,f12
	ctx.f10.f64 = f64(f32(ctx.f12.f64));
	// fmadds f9,f10,f11,f0
	ctx.f9.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f11.f64, ctx.f0.f64)));
	// fctiwz f8,f9
	ctx.f8.s64 = std::isnan(ctx.f9.f64) ? i64(INT_MIN) : (ctx.f9.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f9.f64));
	// stfd f8,-240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -240, ctx.f8.u64);
	// lwz r4,-236(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -236);
	// stw r4,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r4.u32);
	// lwz r8,252(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 252);
	// srawi r7,r8,1
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 1;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// cmpw cr6,r4,r7
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r7.s32, ctx.xer);
	// bgt cr6,0x824c8250
	if (ctx.cr6.gt) goto loc_824C8250;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmpw cr6,r6,r5
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r5.s32, ctx.xer);
	// blt cr6,0x824c81f4
	if (ctx.cr6.lt) goto loc_824C81F4;
	// b 0x824c8408
	goto loc_824C8408;
loc_824C8250:
	// addi r10,r6,1
	ctx.r10.s64 = ctx.r6.s64 + 1;
	// addi r9,r6,1
	ctx.r9.s64 = ctx.r6.s64 + 1;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r7,r8,r11
	REX_STORE_U32(ctx.r8.u32 + ctx.r11.u32, ctx.r7.u32);
	// lwz r7,340(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// stw r9,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r9.u32);
	// b 0x824c8408
	goto loc_824C8408;
loc_824C826C:
	// lwz r10,244(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 244);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,-240(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -240, ctx.r9.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r8,-252(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -252, ctx.r8.u32);
	// ble cr6,0x824c8408
	if (!ctx.cr6.gt) goto loc_824C8408;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// li r26,17
	ctx.r26.s64 = 17;
	// li r31,5
	ctx.r31.s64 = 5;
	// li r30,12
	ctx.r30.s64 = 12;
	// lfs f12,2960(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2960);
	ctx.f12.f64 = f64(temp.f32);
	// li r5,18
	ctx.r5.s64 = 18;
	// lfs f13,5956(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 5956);
	ctx.f13.f64 = f64(temp.f32);
	// li r4,34
	ctx.r4.s64 = 34;
	// li r14,46
	ctx.r14.s64 = 46;
	// li r15,63
	ctx.r15.s64 = 63;
	// li r16,86
	ctx.r16.s64 = 86;
	// li r28,102
	ctx.r28.s64 = 102;
	// li r29,123
	ctx.r29.s64 = 123;
	// li r17,149
	ctx.r17.s64 = 149;
	// li r18,179
	ctx.r18.s64 = 179;
	// li r19,221
	ctx.r19.s64 = 221;
	// li r21,512
	ctx.r21.s64 = 512;
	// li r23,15
	ctx.r23.s64 = 15;
	// li r24,11
	ctx.r24.s64 = 11;
	// li r25,37
	ctx.r25.s64 = 37;
	// li r20,74
	ctx.r20.s64 = 74;
	// li r27,256
	ctx.r27.s64 = 256;
	// li r22,128
	ctx.r22.s64 = 128;
loc_824C82E8:
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r10,-252(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -252);
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// lwz r7,60(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// cmpwi cr6,r7,2
	ctx.cr6.Compare<i32>(ctx.r7.s32, 2, ctx.xer);
	// lwz r6,252(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 252);
	// divw r6,r6,r10
	ctx.r6.u64 = static_cast<u32>((ctx.r10.s32 && !(ctx.r6.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r6.s32 / ctx.r10.s32 : 0);
	// bgt cr6,0x824c8868
	if (ctx.cr6.gt) goto loc_824C8868;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lwz r10,80(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// ori r7,r7,44100
	ctx.r7.u64 = ctx.r7.u64 | 44100;
	// cmpw cr6,r10,r7
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x824c8584
	if (ctx.cr6.lt) goto loc_824C8584;
	// cmpwi cr6,r6,1024
	ctx.cr6.Compare<i32>(ctx.r6.s32, 1024, ctx.xer);
	// bne cr6,0x824c8440
	if (!ctx.cr6.eq) goto loc_824C8440;
	// lwz r7,340(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// li r10,54
	ctx.r10.s64 = 54;
	// std r8,-224(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -224, ctx.r8.u64);
	// li r8,279
	ctx.r8.s64 = 279;
	// std r3,-216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -216, ctx.r3.u64);
	// li r3,360
	ctx.r3.s64 = 360;
	// li r6,25
	ctx.r6.s64 = 25;
	// stw r10,-232(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -232, ctx.r10.u32);
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stwx r26,r9,r7
	REX_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r26.u32);
	// lwz r7,-232(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -232);
	// stw r8,60(r11)
	REX_STORE_U32(ctx.r11.u32 + 60, ctx.r8.u32);
	// stw r3,64(r11)
	REX_STORE_U32(ctx.r11.u32 + 64, ctx.r3.u32);
	// ld r8,-224(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -224);
	// ld r3,-216(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -216);
	// stw r31,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r30,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r5,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r5.u32);
	// stw r6,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r6.u32);
	// stw r4,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r4.u32);
	// stw r14,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r14.u32);
	// stw r7,28(r11)
	REX_STORE_U32(ctx.r11.u32 + 28, ctx.r7.u32);
	// stw r15,32(r11)
	REX_STORE_U32(ctx.r11.u32 + 32, ctx.r15.u32);
	// stw r16,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r16.u32);
	// stw r28,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r28.u32);
	// stw r29,44(r11)
	REX_STORE_U32(ctx.r11.u32 + 44, ctx.r29.u32);
	// stw r17,48(r11)
	REX_STORE_U32(ctx.r11.u32 + 48, ctx.r17.u32);
	// stw r18,52(r11)
	REX_STORE_U32(ctx.r11.u32 + 52, ctx.r18.u32);
	// stw r19,56(r11)
	REX_STORE_U32(ctx.r11.u32 + 56, ctx.r19.u32);
	// stw r21,68(r11)
	REX_STORE_U32(ctx.r11.u32 + 68, ctx.r21.u32);
loc_824C839C:
	// lwz r7,340(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// lwzx r6,r9,r7
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x824c83dc
	if (!ctx.cr6.gt) goto loc_824C83DC;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
loc_824C83B0:
	// lwz r7,4(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r7,r7,2
	ctx.r7.s64 = ctx.r7.s64 + 2;
	// srawi r6,r7,2
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 2;
	// addze r7,r6
	temp.s64 = ctx.r6.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r6.u32;
	ctx.r7.s64 = temp.s64;
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// stwu r6,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r6.u32);
	ctx.r10.u32 = ea;
	// lwz r7,340(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// lwzx r6,r9,r7
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// cmpw cr6,r8,r6
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x824c83b0
	if (ctx.cr6.lt) goto loc_824C83B0;
loc_824C83DC:
	// lwz r10,-240(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -240);
	// addi r11,r11,116
	ctx.r11.s64 = ctx.r11.s64 + 116;
	// lwz r8,-252(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -252);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// lwz r7,244(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 244);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rotlwi r6,r8,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// stw r10,-240(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -240, ctx.r10.u32);
	// cmpw cr6,r10,r7
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// stw r6,-252(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -252, ctx.r6.u32);
	// blt cr6,0x824c82e8
	if (ctx.cr6.lt) goto loc_824C82E8;
loc_824C8408:
	// lwz r10,344(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 344);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,340(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// lwz r8,244(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 244);
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// stw r10,308(r3)
	REX_STORE_U32(ctx.r3.u32 + 308, ctx.r10.u32);
	// lwz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// stw r7,304(r3)
	REX_STORE_U32(ctx.r3.u32 + 304, ctx.r7.u32);
	// ble cr6,0x824c843c
	if (!ctx.cr6.gt) goto loc_824C843C;
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
loc_824C8430:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x824c8430
	if (ctx.cr6.lt) goto loc_824C8430;
loc_824C843C:
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
loc_824C8440:
	// cmpwi cr6,r6,512
	ctx.cr6.Compare<i32>(ctx.r6.s32, 512, ctx.xer);
	// bne cr6,0x824c84f0
	if (!ctx.cr6.eq) goto loc_824C84F0;
	// lwz r10,340(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// li r7,23
	ctx.r7.s64 = 23;
	// std r8,-216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -216, ctx.r8.u64);
	// li r8,43
	ctx.r8.s64 = 43;
	// std r5,-224(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -224, ctx.r5.u64);
	// li r5,51
	ctx.r5.s64 = 51;
	// std r4,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r4.u64);
	// li r4,62
	ctx.r4.s64 = 62;
	// std r3,-200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -200, ctx.r3.u64);
	// li r3,89
	ctx.r3.s64 = 89;
	// stwx r23,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r23.u32);
	// li r10,110
	ctx.r10.s64 = 110;
	// std r9,-192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -192, ctx.r9.u64);
	// li r9,139
	ctx.r9.s64 = 139;
	// stw r10,-232(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -232, ctx.r10.u32);
	// li r6,31
	ctx.r6.s64 = 31;
	// std r31,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r31.u64);
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r7,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r7.u32);
	// stw r31,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// li r31,180
	ctx.r31.s64 = 180;
	// stw r8,28(r11)
	REX_STORE_U32(ctx.r11.u32 + 28, ctx.r8.u32);
	// stw r5,32(r11)
	REX_STORE_U32(ctx.r11.u32 + 32, ctx.r5.u32);
	// stw r4,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r4.u32);
	// stw r3,44(r11)
	REX_STORE_U32(ctx.r11.u32 + 44, ctx.r3.u32);
	// stw r9,52(r11)
	REX_STORE_U32(ctx.r11.u32 + 52, ctx.r9.u32);
	// stw r31,56(r11)
	REX_STORE_U32(ctx.r11.u32 + 56, ctx.r31.u32);
	// stw r24,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r24.u32);
	// stw r26,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r26.u32);
	// stw r6,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r6.u32);
	// stw r25,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r25.u32);
	// ld r8,-216(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -216);
	// ld r5,-224(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -224);
	// ld r4,-208(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// ld r3,-200(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -200);
	// stw r20,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r20.u32);
	// ld r9,-192(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -192);
	// lwz r7,-232(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -232);
	// ld r31,-184(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// stw r27,60(r11)
	REX_STORE_U32(ctx.r11.u32 + 60, ctx.r27.u32);
	// stw r7,48(r11)
	REX_STORE_U32(ctx.r11.u32 + 48, ctx.r7.u32);
	// b 0x824c839c
	goto loc_824C839C;
loc_824C84F0:
	// cmpwi cr6,r6,256
	ctx.cr6.Compare<i32>(ctx.r6.s32, 256, ctx.xer);
	// bne cr6,0x824c8868
	if (!ctx.cr6.eq) goto loc_824C8868;
	// std r8,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r8.u64);
	// li r7,4
	ctx.r7.s64 = 4;
	// lwz r10,340(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// li r6,9
	ctx.r6.s64 = 9;
	// li r8,16
	ctx.r8.s64 = 16;
	// std r5,-192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -192, ctx.r5.u64);
	// std r4,-200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -200, ctx.r4.u64);
	// li r5,21
	ctx.r5.s64 = 21;
	// std r3,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r3.u64);
	// li r4,26
	ctx.r4.s64 = 26;
	// li r3,45
	ctx.r3.s64 = 45;
	// stwx r30,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r30.u32);
	// li r10,55
	ctx.r10.s64 = 55;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// li r7,70
	ctx.r7.s64 = 70;
	// stw r6,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r6.u32);
	// li r6,90
	ctx.r6.s64 = 90;
	// stw r10,-232(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -232, ctx.r10.u32);
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r8,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r8.u32);
	// lwz r8,-232(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -232);
	// stw r5,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r5.u32);
	// stw r4,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r4.u32);
	// stw r3,32(r11)
	REX_STORE_U32(ctx.r11.u32 + 32, ctx.r3.u32);
	// stw r8,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r8.u32);
	// ld r8,-184(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// ld r5,-192(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -192);
	// ld r4,-200(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -200);
	// ld r3,-208(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// stw r30,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stw r25,28(r11)
	REX_STORE_U32(ctx.r11.u32 + 28, ctx.r25.u32);
	// stw r7,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r7.u32);
	// stw r6,44(r11)
	REX_STORE_U32(ctx.r11.u32 + 44, ctx.r6.u32);
	// stw r22,48(r11)
	REX_STORE_U32(ctx.r11.u32 + 48, ctx.r22.u32);
	// b 0x824c839c
	goto loc_824C839C;
loc_824C8584:
	// cmpwi cr6,r10,32000
	ctx.cr6.Compare<i32>(ctx.r10.s32, 32000, ctx.xer);
	// blt cr6,0x824c8784
	if (ctx.cr6.lt) goto loc_824C8784;
	// cmpwi cr6,r6,1024
	ctx.cr6.Compare<i32>(ctx.r6.s32, 1024, ctx.xer);
	// bne cr6,0x824c8648
	if (!ctx.cr6.eq) goto loc_824C8648;
	// std r8,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r8.u64);
	// li r7,16
	ctx.r7.s64 = 16;
	// std r5,-192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -192, ctx.r5.u64);
	// li r6,6
	ctx.r6.s64 = 6;
	// std r4,-200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -200, ctx.r4.u64);
	// li r8,13
	ctx.r8.s64 = 13;
	// std r3,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r3.u64);
	// li r5,20
	ctx.r5.s64 = 20;
	// lwz r10,340(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// li r4,29
	ctx.r4.s64 = 29;
	// li r3,41
	ctx.r3.s64 = 41;
	// stwx r7,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r7.u32);
	// li r10,55
	ctx.r10.s64 = 55;
	// li r7,101
	ctx.r7.s64 = 101;
	// stw r6,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r6.u32);
	// stw r10,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// li r6,141
	ctx.r6.s64 = 141;
	// stw r8,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// li r10,304
	ctx.r10.s64 = 304;
	// stw r5,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r5.u32);
	// li r8,170
	ctx.r8.s64 = 170;
	// stw r4,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r4.u32);
	// li r5,205
	ctx.r5.s64 = 205;
	// stw r3,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r3.u32);
	// li r4,246
	ctx.r4.s64 = 246;
	// li r3,384
	ctx.r3.s64 = 384;
	// stw r7,32(r11)
	REX_STORE_U32(ctx.r11.u32 + 32, ctx.r7.u32);
	// li r7,496
	ctx.r7.s64 = 496;
	// stw r10,-232(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -232, ctx.r10.u32);
	// stw r6,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r6.u32);
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// lwz r6,-232(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -232);
	// stw r8,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r8.u32);
	// stw r5,44(r11)
	REX_STORE_U32(ctx.r11.u32 + 44, ctx.r5.u32);
	// stw r4,48(r11)
	REX_STORE_U32(ctx.r11.u32 + 48, ctx.r4.u32);
	// stw r3,56(r11)
	REX_STORE_U32(ctx.r11.u32 + 56, ctx.r3.u32);
	// ld r8,-184(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// ld r5,-192(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -192);
	// ld r4,-200(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -200);
	// ld r3,-208(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// stw r20,28(r11)
	REX_STORE_U32(ctx.r11.u32 + 28, ctx.r20.u32);
	// stw r6,52(r11)
	REX_STORE_U32(ctx.r11.u32 + 52, ctx.r6.u32);
	// stw r7,60(r11)
	REX_STORE_U32(ctx.r11.u32 + 60, ctx.r7.u32);
	// stw r21,64(r11)
	REX_STORE_U32(ctx.r11.u32 + 64, ctx.r21.u32);
	// b 0x824c839c
	goto loc_824C839C;
loc_824C8648:
	// cmpwi cr6,r6,512
	ctx.cr6.Compare<i32>(ctx.r6.s32, 512, ctx.xer);
	// bne cr6,0x824c86f0
	if (!ctx.cr6.eq) goto loc_824C86F0;
	// lwz r10,340(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// li r6,20
	ctx.r6.s64 = 20;
	// std r8,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r8.u64);
	// li r7,10
	ctx.r7.s64 = 10;
	// std r5,-192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -192, ctx.r5.u64);
	// li r8,28
	ctx.r8.s64 = 28;
	// std r4,-200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -200, ctx.r4.u64);
	// li r5,50
	ctx.r5.s64 = 50;
	// std r3,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r3.u64);
	// li r4,70
	ctx.r4.s64 = 70;
	// stwx r23,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r23.u32);
	// li r10,152
	ctx.r10.s64 = 152;
	// std r9,-216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -216, ctx.r9.u64);
	// li r3,85
	ctx.r3.s64 = 85;
	// stw r10,-232(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -232, ctx.r10.u32);
	// li r9,192
	ctx.r9.s64 = 192;
	// stw r6,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r6.u32);
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r7,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// li r7,248
	ctx.r7.s64 = 248;
	// stw r8,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r8.u32);
	// stw r5,28(r11)
	REX_STORE_U32(ctx.r11.u32 + 28, ctx.r5.u32);
	// stw r4,32(r11)
	REX_STORE_U32(ctx.r11.u32 + 32, ctx.r4.u32);
	// stw r3,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r3.u32);
	// stw r9,52(r11)
	REX_STORE_U32(ctx.r11.u32 + 52, ctx.r9.u32);
	// stw r31,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r23,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r23.u32);
	// stw r25,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r25.u32);
	// stw r28,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r28.u32);
	// stw r29,44(r11)
	REX_STORE_U32(ctx.r11.u32 + 44, ctx.r29.u32);
	// stw r7,56(r11)
	REX_STORE_U32(ctx.r11.u32 + 56, ctx.r7.u32);
	// ld r8,-184(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// ld r5,-192(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -192);
	// ld r4,-200(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -200);
	// ld r3,-208(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// stw r27,60(r11)
	REX_STORE_U32(ctx.r11.u32 + 60, ctx.r27.u32);
	// ld r9,-216(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -216);
	// lwz r6,-232(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -232);
	// stw r6,48(r11)
	REX_STORE_U32(ctx.r11.u32 + 48, ctx.r6.u32);
	// b 0x824c839c
	goto loc_824C839C;
loc_824C86F0:
	// cmpwi cr6,r6,256
	ctx.cr6.Compare<i32>(ctx.r6.s32, 256, ctx.xer);
	// bne cr6,0x824c8868
	if (!ctx.cr6.eq) goto loc_824C8868;
	// std r5,-192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -192, ctx.r5.u64);
	// li r7,4
	ctx.r7.s64 = 4;
	// lwz r10,340(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// li r6,9
	ctx.r6.s64 = 9;
	// std r8,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r8.u64);
	// li r8,14
	ctx.r8.s64 = 14;
	// li r5,19
	ctx.r5.s64 = 19;
	// std r4,-200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -200, ctx.r4.u64);
	// std r3,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r3.u64);
	// li r4,25
	ctx.r4.s64 = 25;
	// li r3,35
	ctx.r3.s64 = 35;
	// stwx r24,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r24.u32);
	// li r10,51
	ctx.r10.s64 = 51;
	// stw r8,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r8.u32);
	// li r8,124
	ctx.r8.s64 = 124;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// li r7,76
	ctx.r7.s64 = 76;
	// stw r6,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r6.u32);
	// li r6,96
	ctx.r6.s64 = 96;
	// stw r5,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r5.u32);
	// stw r10,-232(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -232, ctx.r10.u32);
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// lwz r5,-232(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -232);
	// stw r4,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r4.u32);
	// stw r3,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r3.u32);
	// stw r5,28(r11)
	REX_STORE_U32(ctx.r11.u32 + 28, ctx.r5.u32);
	// stw r8,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r8.u32);
	// ld r8,-184(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// ld r5,-192(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -192);
	// ld r4,-200(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -200);
	// ld r3,-208(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// stw r7,32(r11)
	REX_STORE_U32(ctx.r11.u32 + 32, ctx.r7.u32);
	// stw r6,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r6.u32);
	// stw r22,44(r11)
	REX_STORE_U32(ctx.r11.u32 + 44, ctx.r22.u32);
	// b 0x824c839c
	goto loc_824C839C;
loc_824C8784:
	// cmpwi cr6,r10,22050
	ctx.cr6.Compare<i32>(ctx.r10.s32, 22050, ctx.xer);
	// blt cr6,0x824c8868
	if (ctx.cr6.lt) goto loc_824C8868;
	// cmpwi cr6,r6,512
	ctx.cr6.Compare<i32>(ctx.r6.s32, 512, ctx.xer);
	// bne cr6,0x824c87ec
	if (!ctx.cr6.eq) goto loc_824C87EC;
	// lwz r7,340(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// li r10,25
	ctx.r10.s64 = 25;
	// li r6,14
	ctx.r6.s64 = 14;
	// stw r10,-232(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -232, ctx.r10.u32);
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stwx r6,r9,r7
	REX_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r6.u32);
	// lwz r7,-232(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -232);
	// stw r31,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r30,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r5,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r5.u32);
	// stw r7,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r7.u32);
	// stw r4,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r4.u32);
	// stw r14,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r14.u32);
	// stw r15,28(r11)
	REX_STORE_U32(ctx.r11.u32 + 28, ctx.r15.u32);
	// stw r16,32(r11)
	REX_STORE_U32(ctx.r11.u32 + 32, ctx.r16.u32);
	// stw r28,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r28.u32);
	// stw r29,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r29.u32);
	// stw r17,44(r11)
	REX_STORE_U32(ctx.r11.u32 + 44, ctx.r17.u32);
	// stw r18,48(r11)
	REX_STORE_U32(ctx.r11.u32 + 48, ctx.r18.u32);
	// stw r19,52(r11)
	REX_STORE_U32(ctx.r11.u32 + 52, ctx.r19.u32);
	// stw r27,56(r11)
	REX_STORE_U32(ctx.r11.u32 + 56, ctx.r27.u32);
	// b 0x824c839c
	goto loc_824C839C;
loc_824C87EC:
	// cmpwi cr6,r6,256
	ctx.cr6.Compare<i32>(ctx.r6.s32, 256, ctx.xer);
	// bne cr6,0x824c8868
	if (!ctx.cr6.eq) goto loc_824C8868;
	// std r5,-192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -192, ctx.r5.u64);
	// li r7,10
	ctx.r7.s64 = 10;
	// lwz r10,340(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// li r5,43
	ctx.r5.s64 = 43;
	// std r8,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r8.u64);
	// li r8,31
	ctx.r8.s64 = 31;
	// std r4,-200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -200, ctx.r4.u64);
	// li r4,62
	ctx.r4.s64 = 62;
	// std r3,-208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -208, ctx.r3.u64);
	// li r3,89
	ctx.r3.s64 = 89;
	// li r6,23
	ctx.r6.s64 = 23;
	// stwx r7,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r7.u32);
	// li r7,110
	ctx.r7.s64 = 110;
	// stw r8,20(r11)
	REX_STORE_U32(ctx.r11.u32 + 20, ctx.r8.u32);
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r5,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r5.u32);
	// stw r4,28(r11)
	REX_STORE_U32(ctx.r11.u32 + 28, ctx.r4.u32);
	// stw r3,32(r11)
	REX_STORE_U32(ctx.r11.u32 + 32, ctx.r3.u32);
	// ld r8,-184(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// ld r4,-200(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -200);
	// ld r3,-208(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -208);
	// stw r31,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r24,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r24.u32);
	// stw r26,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r26.u32);
	// stw r6,16(r11)
	REX_STORE_U32(ctx.r11.u32 + 16, ctx.r6.u32);
	// stw r7,36(r11)
	REX_STORE_U32(ctx.r11.u32 + 36, ctx.r7.u32);
	// stw r22,40(r11)
	REX_STORE_U32(ctx.r11.u32 + 40, ctx.r22.u32);
	// ld r5,-192(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -192);
	// b 0x824c839c
	goto loc_824C839C;
loc_824C8868:
	// extsw r10,r6
	ctx.r10.s64 = ctx.r6.s32;
	// lwz r7,-256(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -256);
	// li r4,1
	ctx.r4.s64 = 1;
	// std r10,-176(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -176, ctx.r10.u64);
	// addi r7,r7,-4
	ctx.r7.s64 = ctx.r7.s64 + -4;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// lfd f0,-176(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -176);
	// fcfid f10,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f10.f64 = f64(ctx.f0.s64);
	// frsp f9,f10
	ctx.f9.f64 = f64(f32(ctx.f10.f64));
	// fmuls f0,f9,f11
	ctx.f0.f64 = f64(f32(ctx.f9.f64 * ctx.f11.f64));
loc_824C8890:
	// lwz r10,60(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpwi cr6,r10,2
	ctx.cr6.Compare<i32>(ctx.r10.s32, 2, ctx.xer);
	// bgt cr6,0x824c88d4
	if (ctx.cr6.gt) goto loc_824C88D4;
	// lwz r10,4(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// std r10,-168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -168, ctx.r10.u64);
	// lfd f10,-168(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -168);
	// fcfid f9,f10
	ctx.fpscr.DisableFlushMode();
	ctx.f9.f64 = f64(ctx.f10.s64);
	// frsp f8,f9
	ctx.f8.f64 = f64(f32(ctx.f9.f64));
	// fmadds f7,f8,f0,f13
	ctx.f7.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f0.f64, ctx.f13.f64)));
	// fmuls f6,f7,f12
	ctx.f6.f64 = f64(f32(ctx.f7.f64 * ctx.f12.f64));
	// fctiwz f5,f6
	ctx.f5.s64 = std::isnan(ctx.f6.f64) ? i64(INT_MIN) : (ctx.f6.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f6.f64));
	// stfd f5,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.f5.u64);
	// lwz r10,-180(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -180);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x824c88fc
	goto loc_824C88FC;
loc_824C88D4:
	// lwzu r10,4(r7)
	ea = 4 + ctx.r7.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r7.u32 = ea;
	// lwz r14,80(r3)
	ctx.r14.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// mullw r10,r10,r6
	ctx.r10.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r6.s32);
	// divwu r10,r10,r14
	ctx.r10.u64 = static_cast<u32>(ctx.r14.u32 ? ctx.r10.u32 / ctx.r14.u32 : 0);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// srawi r14,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r14.s64 = ctx.r10.s32 >> 2;
	// addze r14,r14
	temp.s64 = ctx.r14.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r14.u32;
	ctx.r14.s64 = temp.s64;
	// rlwinm r14,r14,2,0,29
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r14.u32 | (ctx.r14.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r14,r14,r10
	ctx.r14.u64 = ctx.r10.u64 - ctx.r14.u64;
	// subf r10,r14,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r14.u64;
loc_824C88FC:
	// lwz r14,0(r5)
	ctx.r14.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmpw cr6,r10,r14
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r14.s32, ctx.xer);
	// ble cr6,0x824c8910
	if (!ctx.cr6.gt) goto loc_824C8910;
	// stwu r10,4(r5)
	ea = 4 + ctx.r5.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r5.u32 = ea;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
loc_824C8910:
	// lwz r10,-248(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -248);
	// cmpw cr6,r8,r10
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x824c8930
	if (!ctx.cr6.lt) goto loc_824C8930;
	// srawi r10,r6,1
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r6.s32 >> 1;
	// lwz r14,0(r5)
	ctx.r14.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// cmpw cr6,r14,r10
	ctx.cr6.Compare<i32>(ctx.r14.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x824c8890
	if (ctx.cr6.lt) goto loc_824C8890;
loc_824C8930:
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// srawi r8,r6,1
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r6.s32 >> 1;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addze r6,r8
	temp.s64 = ctx.r8.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r6.s64 = temp.s64;
	// addi r10,r4,-1
	ctx.r10.s64 = ctx.r4.s64 + -1;
	// li r14,46
	ctx.r14.s64 = 46;
	// li r4,34
	ctx.r4.s64 = 34;
	// stw r6,-4(r7)
	REX_STORE_U32(ctx.r7.u32 + -4, ctx.r6.u32);
	// li r5,18
	ctx.r5.s64 = 18;
	// lwz r8,340(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// stwx r10,r9,r8
	REX_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r10.u32);
	// b 0x824c83dc
	goto loc_824C83DC;
}

DEFINE_REX_FUNC(sub_824F7FF8) {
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
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824f8034
	if (ctx.cr6.eq) goto loc_824F8034;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8249efe8
	ctx.lr = 0x824F8024;
	sub_8249EFE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824f7e00
	ctx.lr = 0x824F802C;
	sub_824F7E00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8250c530
	ctx.lr = 0x824F8034;
	sub_8250C530(ctx, base);
loc_824F8034:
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

DEFINE_REX_FUNC(sub_824FD0A8) {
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
	// lwz r11,444(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 444);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x824fd144
	if (ctx.cr6.eq) goto loc_824FD144;
	// lhz r11,118(r4)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 118);
	// lwz r7,8(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// extsh r8,r11
	ctx.r8.s64 = ctx.r11.s16;
	// lwz r6,432(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 432);
	// lwz r5,428(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 428);
	// lwz r9,304(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 304);
	// lwz r4,4(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// bl 0x8250fc70
	ctx.lr = 0x824FD0F0;
	sub_8250FC70(ctx, base);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r7,304(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 304);
	// cmpwi cr6,r7,1
	ctx.cr6.Compare<i32>(ctx.r7.s32, 1, ctx.xer);
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// ble cr6,0x824fd130
	if (!ctx.cr6.gt) goto loc_824FD130;
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
loc_824FD10C:
	// lwzx r11,r11,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpw cr6,r11,r9
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x824fd11c
	if (!ctx.cr6.gt) goto loc_824FD11C;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_824FD11C:
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// cmpw cr6,r10,r7
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// blt cr6,0x824fd10c
	if (ctx.cr6.lt) goto loc_824FD10C;
loc_824FD130:
	// lwz r11,424(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 424);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r9.u32);
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// stb r10,0(r9)
	REX_STORE_U8(ctx.r9.u32 + 0, ctx.r10.u8);
loc_824FD144:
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

DEFINE_REX_FUNC(sub_82503DE0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf58
	ctx.lr = 0x82503DE8;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,28(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stw r29,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// stw r29,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// stb r29,80(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 80, ctx.r29.u8);
	// lwz r9,48(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 48);
	// ld r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r30.u32 + 8);
	// ld r11,32(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 32);
	// stw r29,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + ctx.r11.u64;
	// cmpld cr6,r8,r10
	ctx.cr6.Compare<u64>(ctx.r8.u64, ctx.r10.u64, ctx.xer);
	// ble cr6,0x82503e68
	if (!ctx.cr6.gt) goto loc_82503E68;
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rotlwi r7,r10,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// rotlwi r6,r11,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// subf r11,r7,r6
	ctx.r11.u64 = ctx.r6.u64 - ctx.r7.u64;
	// lwz r5,20(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 20);
	// add r31,r11,r9
	ctx.r31.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r5
	ctx.ctr.u64 = ctx.r5.u64;
	// bctrl 
	ctx.lr = 0x82503E50;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825040b8
	if (ctx.cr6.lt) goto loc_825040B8;
	// ld r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r30.u32 + 8);
	// clrldi r11,r31,32
	ctx.r11.u64 = ctx.r31.u64 & 0xFFFFFFFF;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r11,8(r30)
	REX_STORE_U64(ctx.r30.u32 + 8, ctx.r11.u64);
loc_82503E68:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82503E80;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825040b8
	if (ctx.cr6.lt) goto loc_825040B8;
	// lwz r31,52(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 52);
	// li r28,2
	ctx.r28.s64 = 2;
	// lwz r27,48(r30)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r30.u32 + 48);
	// cmplwi cr6,r25,2
	ctx.cr6.Compare<u32>(ctx.r25.u32, 2, ctx.xer);
	// stw r28,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// stw r29,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r29.u32);
	// stw r29,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r29.u32);
	// stw r29,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r29.u32);
	// stw r29,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r29.u32);
	// stw r29,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r29.u32);
	// stw r29,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r29.u32);
	// stw r29,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r29.u32);
	// bge cr6,0x82503ecc
	if (!ctx.cr6.lt) goto loc_82503ECC;
loc_82503EBC:
	// lis r3,-32688
	ctx.r3.s64 = -2142240768;
	// ori r3,r3,24
	ctx.r3.u64 = ctx.r3.u64 | 24;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x8245cfa8
	__restgprlr_24(ctx, base);
	return;
loc_82503ECC:
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824ff7c8
	ctx.lr = 0x82503EE4;
	sub_824FF7C8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825040b8
	if (ctx.cr6.lt) goto loc_825040B8;
	// lwz r10,12(r27)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// lbz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// rlwinm r4,r11,25,7,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// clrlwi r8,r11,25
	ctx.r8.u64 = ctx.r11.u32 & 0x7F;
	// stw r4,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r4.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r10,0(r31)
	REX_STORE_U16(ctx.r31.u32 + 0, ctx.r10.u16);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stb r8,4(r31)
	REX_STORE_U8(ctx.r31.u32 + 4, ctx.r8.u8);
	// bl 0x824ff7c8
	ctx.lr = 0x82503F20;
	sub_824FF7C8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825040b8
	if (ctx.cr6.lt) goto loc_825040B8;
	// lbz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lbz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r31.u32 + 4);
	// stb r11,5(r31)
	REX_STORE_U8(ctx.r31.u32 + 5, ctx.r11.u8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r3,128(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 128);
	// bl 0x824fe978
	ctx.lr = 0x82503F44;
	sub_824FE978(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825040b8
	if (ctx.cr6.lt) goto loc_825040B8;
	// lbz r11,25(r27)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r27.u32 + 25);
	// li r24,1
	ctx.r24.s64 = 1;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// beq cr6,0x82503fec
	if (ctx.cr6.eq) goto loc_82503FEC;
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// beq cr6,0x82503fb0
	if (ctx.cr6.eq) goto loc_82503FB0;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bne cr6,0x82504024
	if (!ctx.cr6.eq) goto loc_82504024;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r29,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// cmplwi cr6,r25,6
	ctx.cr6.Compare<u32>(ctx.r25.u32, 6, ctx.xer);
	// stw r11,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// blt cr6,0x82503ebc
	if (ctx.cr6.lt) goto loc_82503EBC;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// li r28,6
	ctx.r28.s64 = 6;
	// bl 0x824ffa58
	ctx.lr = 0x82503F9C;
	sub_824FFA58(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825040b8
	if (ctx.cr6.lt) goto loc_825040B8;
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// b 0x82504024
	goto loc_82504024;
loc_82503FB0:
	// sth r29,84(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 84, ctx.r29.u16);
	// cmplwi cr6,r25,4
	ctx.cr6.Compare<u32>(ctx.r25.u32, 4, ctx.xer);
	// stw r28,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// blt cr6,0x82503ebc
	if (ctx.cr6.lt) goto loc_82503EBC;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// li r28,4
	ctx.r28.s64 = 4;
	// bl 0x824ff8d8
	ctx.lr = 0x82503FDC;
	sub_824FF8D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825040b8
	if (ctx.cr6.lt) goto loc_825040B8;
	// lhz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 84);
	// b 0x82504020
	goto loc_82504020;
loc_82503FEC:
	// cmplwi cr6,r25,3
	ctx.cr6.Compare<u32>(ctx.r25.u32, 3, ctx.xer);
	// stw r24,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r24.u32);
	// blt cr6,0x82503ebc
	if (ctx.cr6.lt) goto loc_82503EBC;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// li r28,3
	ctx.r28.s64 = 3;
	// bl 0x824ff7c8
	ctx.lr = 0x82504014;
	sub_824FF7C8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825040b8
	if (ctx.cr6.lt) goto loc_825040B8;
	// lbz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
loc_82504020:
	// stw r10,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
loc_82504024:
	// lbz r11,26(r27)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r27.u32 + 26);
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// beq cr6,0x82504058
	if (ctx.cr6.eq) goto loc_82504058;
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// beq cr6,0x8250404c
	if (ctx.cr6.eq) goto loc_8250404C;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bne cr6,0x82504064
	if (!ctx.cr6.eq) goto loc_82504064;
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x82504060
	goto loc_82504060;
loc_8250404C:
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// b 0x82504060
	goto loc_82504060;
loc_82504058:
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82504060:
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
loc_82504064:
	// lbz r11,24(r27)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r27.u32 + 24);
	// addi r30,r28,1
	ctx.r30.s64 = ctx.r28.s64 + 1;
	// stw r24,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r24.u32);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r30,r25
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r25.u32, ctx.xer);
	// stw r11,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// bgt cr6,0x82503ebc
	if (ctx.cr6.gt) goto loc_82503EBC;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824ff7c8
	ctx.lr = 0x82504098;
	sub_824FF7C8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825040b8
	if (ctx.cr6.lt) goto loc_825040B8;
	// lbz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// stw r30,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// add r10,r11,r9
	ctx.r10.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stb r11,6(r31)
	REX_STORE_U8(ctx.r31.u32 + 6, ctx.r11.u8);
	// stw r10,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r10.u32);
loc_825040B8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x8245cfa8
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82510C40) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf30
	ctx.lr = 0x82510C48;
	__savegprlr_14(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r26,0(r4)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r24,48(r4)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r4.u32 + 48);
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// lwz r25,40(r4)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r4.u32 + 40);
	// lwz r29,36(r4)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// lwz r30,4(r4)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// stw r4,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r4.u32);
	// lwz r4,32(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// lwz r27,24(r28)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r28.u32 + 24);
	// lwz r10,20(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 20);
	// lhz r9,30(r28)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r28.u32 + 30);
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// stw r26,148(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, ctx.r26.u32);
	// stw r24,136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, ctx.r24.u32);
	// stw r25,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r25.u32);
	// stw r29,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r29.u32);
	// stw r30,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r30.u32);
	// stw r4,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r4.u32);
	// stw r27,152(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, ctx.r27.u32);
	// stw r10,160(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// sth r9,80(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 80, ctx.r9.u16);
	// ble cr6,0x825110f0
	if (!ctx.cr6.gt) goto loc_825110F0;
	// rlwinm r21,r11,1,0,30
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r6,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r6.u32);
	// addi r23,r5,-4
	ctx.r23.s64 = ctx.r5.s64 + -4;
	// mr r22,r6
	ctx.r22.u64 = ctx.r6.u64;
	// stw r21,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r21.u32);
	// stw r23,372(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 372, ctx.r23.u32);
loc_82510CC0:
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r27,156(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, ctx.r27.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// stw r7,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r6,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// stw r10,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// stw r9,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// cmpwi cr6,r30,2
	ctx.cr6.Compare<i32>(ctx.r30.s32, 2, ctx.xer);
	// blt cr6,0x82510ed0
	if (ctx.cr6.lt) goto loc_82510ED0;
loc_82510CF8:
	// lhz r9,14(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// lwz r7,28(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// extsh r6,r9
	ctx.r6.s64 = ctx.r9.s16;
	// lhz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 12);
	// lwz r5,24(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// mullw r9,r6,r7
	ctx.r9.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r7.s32);
	// lhz r3,30(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 30);
	// lwz r7,60(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// stw r9,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lwz r6,56(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// lwz r31,20(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r28,52(r10)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r10.u32 + 52);
	// lwz r27,16(r10)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwz r25,12(r10)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r24,8(r10)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r23,40(r10)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// extsh r4,r8
	ctx.r4.s64 = ctx.r8.s16;
	// lhz r8,28(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 28);
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// lwz r22,4(r10)
	ctx.r22.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mullw r5,r4,r5
	ctx.r5.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r5.s32);
	// lwz r4,48(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 48);
	// lwz r21,36(r10)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// stw r5,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r5.u32);
	// lwz r5,44(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 44);
	// lwz r20,0(r10)
	ctx.r20.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r19,32(r10)
	ctx.r19.u64 = REX_LOAD_U32(ctx.r10.u32 + 32);
	// lhz r9,10(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 10);
	// lhz r30,26(r11)
	ctx.r30.u64 = REX_LOAD_U16(ctx.r11.u32 + 26);
	// lhz r29,8(r11)
	ctx.r29.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// lhz r26,24(r11)
	ctx.r26.u64 = REX_LOAD_U16(ctx.r11.u32 + 24);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r3,r3,r7
	ctx.r3.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r7.s32);
	// lhz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r18,6(r11)
	ctx.r18.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// stw r3,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r3.u32);
	// lhz r17,22(r11)
	ctx.r17.u64 = REX_LOAD_U16(ctx.r11.u32 + 22);
	// lhz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// sth r7,84(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 84, ctx.r7.u16);
	// lhz r16,20(r11)
	ctx.r16.u64 = REX_LOAD_U16(ctx.r11.u32 + 20);
	// lhz r15,2(r11)
	ctx.r15.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// lhz r14,18(r11)
	ctx.r14.u64 = REX_LOAD_U16(ctx.r11.u32 + 18);
	// std r11,168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 168, ctx.r11.u64);
	// mullw r8,r8,r6
	ctx.r8.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r6.s32);
	// lhz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 16);
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// stw r8,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r8.u32);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// extsh r8,r30
	ctx.r8.s64 = ctx.r30.s16;
	// mullw r7,r9,r31
	ctx.r7.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r31.s32);
	// lwz r30,120(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// add r9,r10,r6
	ctx.r9.u64 = ctx.r10.u64 + ctx.r6.u64;
	// lwz r31,124(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// extsh r6,r29
	ctx.r6.s64 = ctx.r29.s16;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// mullw r7,r6,r27
	ctx.r7.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r27.s32);
	// mullw r8,r8,r28
	ctx.r8.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r28.s32);
	// add r10,r30,r31
	ctx.r10.u64 = ctx.r30.u64 + ctx.r31.u64;
	// extsh r6,r26
	ctx.r6.s64 = ctx.r26.s16;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// mullw r8,r6,r4
	ctx.r8.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r4.s32);
	// extsh r31,r18
	ctx.r31.s64 = ctx.r18.s16;
	// extsh r4,r17
	ctx.r4.s64 = ctx.r17.s16;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// mullw r7,r31,r25
	ctx.r7.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r25.s32);
	// mullw r8,r4,r5
	ctx.r8.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r5.s32);
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// extsh r6,r16
	ctx.r6.s64 = ctx.r16.s16;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// mullw r7,r3,r24
	ctx.r7.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r24.s32);
	// lhz r3,84(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 84);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// mullw r8,r6,r23
	ctx.r8.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r23.s32);
	// extsh r5,r15
	ctx.r5.s64 = ctx.r15.s16;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// extsh r4,r14
	ctx.r4.s64 = ctx.r14.s16;
	// mullw r7,r5,r22
	ctx.r7.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r22.s32);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// extsh r6,r3
	ctx.r6.s64 = ctx.r3.s16;
	// mullw r8,r4,r21
	ctx.r8.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r21.s32);
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r31,100(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r29,104(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r30,128(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// ld r11,168(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 168);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// mullw r7,r6,r20
	ctx.r7.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r20.s32);
	// mullw r8,r5,r19
	ctx.r8.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r19.s32);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r6,r10,r3
	ctx.r6.u64 = ctx.r10.u64 + ctx.r3.u64;
	// add r7,r9,r4
	ctx.r7.u64 = ctx.r9.u64 + ctx.r4.u64;
	// addi r9,r31,2
	ctx.r9.s64 = ctx.r31.s64 + 2;
	// stw r6,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// addi r10,r29,64
	ctx.r10.s64 = ctx.r29.s64 + 64;
	// stw r7,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// addi r8,r30,-1
	ctx.r8.s64 = ctx.r30.s64 + -1;
	// stw r9,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// stw r10,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// cmpw cr6,r9,r8
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x82510cf8
	if (ctx.cr6.lt) goto loc_82510CF8;
	// lwz r23,372(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 372);
	// lwz r28,132(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r24,136(r1)
	ctx.r24.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r25,140(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r29,144(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	// lwz r26,148(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r27,152(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	// lwz r8,156(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 156);
	// lwz r21,108(r1)
	ctx.r21.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r22,112(r1)
	ctx.r22.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
loc_82510ED0:
	// cmpw cr6,r9,r30
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r30.s32, ctx.xer);
	// bge cr6,0x82510f8c
	if (!ctx.cr6.lt) goto loc_82510F8C;
	// lhz r9,14(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 14);
	// lhz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 12);
	// extsh r3,r9
	ctx.r3.s64 = ctx.r9.s16;
	// lwz r9,28(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// lhz r5,10(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 10);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// mullw r9,r3,r9
	ctx.r9.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r9.s32);
	// lhz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// lhz r19,6(r11)
	ctx.r19.u64 = REX_LOAD_U16(ctx.r11.u32 + 6);
	// lhz r18,4(r11)
	ctx.r18.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// lhz r17,2(r11)
	ctx.r17.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// lhz r16,0(r11)
	ctx.r16.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// lwz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r21,4(r10)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r31,24(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// lwz r20,20(r10)
	ctx.r20.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r15,16(r10)
	ctx.r15.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// stw r11,156(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// mullw r8,r8,r31
	ctx.r8.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r31.s32);
	// stw r21,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r21.u32);
	// lwz r14,12(r10)
	ctx.r14.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r31,0(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r21,108(r1)
	ctx.r21.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 108);
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// add r11,r9,r8
	ctx.r11.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mullw r10,r5,r20
	ctx.r10.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r20.s32);
	// extsh r9,r3
	ctx.r9.s64 = ctx.r3.s16;
	// lwz r3,156(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 156);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mullw r10,r9,r15
	ctx.r10.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r15.s32);
	// extsh r8,r19
	ctx.r8.s64 = ctx.r19.s16;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mullw r10,r8,r14
	ctx.r10.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r14.s32);
	// extsh r5,r18
	ctx.r5.s64 = ctx.r18.s16;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mullw r10,r5,r3
	ctx.r10.s64 = static_cast<i64>(ctx.r5.s32) * static_cast<i64>(ctx.r3.s32);
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// extsh r9,r17
	ctx.r9.s64 = ctx.r17.s16;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mullw r10,r9,r5
	ctx.r10.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r5.s32);
	// extsh r3,r16
	ctx.r3.s64 = ctx.r16.s16;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mullw r10,r3,r31
	ctx.r10.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r31.s32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r8,r11,r27
	ctx.r8.u64 = ctx.r11.u64 + ctx.r27.u64;
loc_82510F8C:
	// add r10,r6,r7
	ctx.r10.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lwz r7,160(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	// rlwinm r11,r4,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r10,r8
	ctx.r6.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r9,r11,r25
	ctx.r9.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lwz r11,4(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 4);
	// sraw r10,r6,r7
	temp.u32 = ctx.r7.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r6.s32 < 0) & (((ctx.r6.s32 >> temp.u32) << temp.u32) != ctx.r6.s32);
	if (ctx.r7.u8 & 0x20) ctx.xer.ca = ctx.r6.s32 < 0;
	ctx.r10.s64 = ctx.r6.s32 >> temp.u32;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82510fe4
	if (!ctx.cr6.gt) goto loc_82510FE4;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// ble cr6,0x82511014
	if (!ctx.cr6.gt) goto loc_82511014;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// mtctr r26
	ctx.ctr.u64 = ctx.r26.u64;
	// subf r8,r24,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r24.u64;
loc_82510FC8:
	// lhzx r10,r8,r11
	ctx.r10.u64 = REX_LOAD_U16(ctx.r8.u32 + ctx.r11.u32);
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// add r7,r10,r9
	ctx.r7.u64 = ctx.r10.u64 + ctx.r9.u64;
	// sth r7,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82510fc8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82510FC8;
	// b 0x82511014
	goto loc_82511014;
loc_82510FE4:
	// bge cr6,0x82511014
	if (!ctx.cr6.lt) goto loc_82511014;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// ble cr6,0x82511014
	if (!ctx.cr6.gt) goto loc_82511014;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// mtctr r26
	ctx.ctr.u64 = ctx.r26.u64;
	// subf r10,r24,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r24.u64;
loc_82510FFC:
	// lhzx r7,r11,r10
	ctx.r7.u64 = REX_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// lhz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// subf r5,r7,r6
	ctx.r5.u64 = ctx.r6.u64 - ctx.r7.u64;
	// sth r5,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82510ffc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82510FFC;
loc_82511014:
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x82511048
	if (!ctx.cr6.eq) goto loc_82511048;
	// rlwinm r11,r26,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r26,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x8245dc90
	ctx.lr = 0x82511030;
	sub_8245DC90(ctx, base);
	// rlwinm r5,r26,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// add r3,r5,r25
	ctx.r3.u64 = ctx.r5.u64 + ctx.r25.u64;
	// bl 0x8245dc90
	ctx.lr = 0x82511040;
	sub_8245DC90(ctx, base);
	// addi r4,r26,-1
	ctx.r4.s64 = ctx.r26.s64 + -1;
	// b 0x8251104c
	goto loc_8251104C;
loc_82511048:
	// addi r4,r4,-1
	ctx.r4.s64 = ctx.r4.s64 + -1;
loc_8251104C:
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r4,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r4.u32);
	// rlwinm r11,r4,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// stwx r31,r10,r29
	REX_STORE_U32(ctx.r10.u32 + ctx.r29.u32, ctx.r31.u32);
	// ble cr6,0x82511088
	if (!ctx.cr6.gt) goto loc_82511088;
	// lhz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 80);
	// lis r7,127
	ctx.r7.s64 = 8323072;
	// ori r9,r7,65535
	ctx.r9.u64 = ctx.r7.u64 | 65535;
	// cmpw cr6,r31,r9
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r9.s32, ctx.xer);
	// sth r8,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// ble cr6,0x825110b8
	if (!ctx.cr6.gt) goto loc_825110B8;
	// stwx r9,r10,r29
	REX_STORE_U32(ctx.r10.u32 + ctx.r29.u32, ctx.r9.u32);
	// b 0x825110b8
	goto loc_825110B8;
loc_82511088:
	// bge cr6,0x825110b0
	if (!ctx.cr6.lt) goto loc_825110B0;
	// lhz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 80);
	// lis r9,-128
	ctx.r9.s64 = -8388608;
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// cmpw cr6,r31,r9
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r9.s32, ctx.xer);
	// neg r6,r7
	ctx.r6.s64 = static_cast<i64>(-ctx.r7.u64);
	// sth r6,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r6.u16);
	// bge cr6,0x825110b8
	if (!ctx.cr6.lt) goto loc_825110B8;
	// stwx r9,r10,r29
	REX_STORE_U32(ctx.r10.u32 + ctx.r29.u32, ctx.r9.u32);
	// b 0x825110b8
	goto loc_825110B8;
loc_825110B0:
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r10,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
loc_825110B8:
	// lhzx r9,r21,r11
	ctx.r9.u64 = REX_LOAD_U16(ctx.r21.u32 + ctx.r11.u32);
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// srawi r7,r8,2
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 2;
	// sthx r7,r21,r11
	REX_STORE_U16(ctx.r21.u32 + ctx.r11.u32, ctx.r7.u16);
	// lhzx r6,r10,r11
	ctx.r6.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// srawi r3,r5,1
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r3.s64 = ctx.r5.s32 >> 1;
	// addic. r22,r22,-1
	ctx.xer.ca = ctx.r22.u32 > 0;
	ctx.r22.s64 = ctx.r22.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r22.s32, 0, ctx.xer);
	// sthx r3,r10,r11
	REX_STORE_U16(ctx.r10.u32 + ctx.r11.u32, ctx.r3.u16);
	// stwu r31,4(r23)
	ea = 4 + ctx.r23.u32;
	REX_STORE_U32(ea, ctx.r31.u32);
	ctx.r23.u32 = ea;
	// stw r22,112(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, ctx.r22.u32);
	// stw r23,372(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 372, ctx.r23.u32);
	// bne 0x82510cc0
	if (!ctx.cr0.eq) goto loc_82510CC0;
loc_825110F0:
	// stw r4,32(r28)
	REX_STORE_U32(ctx.r28.u32 + 32, ctx.r4.u32);
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825461E8) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// stw r4,404(r3)
	REX_STORE_U32(ctx.r3.u32 + 404, ctx.r4.u32);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,19544
	ctx.r11.s64 = ctx.r11.s64 + 19544;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r8,r11,-16
	ctx.r8.s64 = ctx.r11.s64 + -16;
	// lwzx r7,r10,r8
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// stw r7,408(r3)
	REX_STORE_U32(ctx.r3.u32 + 408, ctx.r7.u32);
	// lwzx r6,r10,r11
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// rotlwi r10,r6,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r6,412(r3)
	REX_STORE_U32(ctx.r3.u32 + 412, ctx.r6.u32);
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// addi r4,r10,-1
	ctx.r4.s64 = ctx.r10.s64 + -1;
	// slw r11,r9,r5
	ctx.r11.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r5.u8 & 0x3F));
	// slw r10,r9,r4
	ctx.r10.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r4.u8 & 0x3F));
	// stw r11,416(r3)
	REX_STORE_U32(ctx.r3.u32 + 416, ctx.r11.u32);
	// stw r10,420(r3)
	REX_STORE_U32(ctx.r3.u32 + 420, ctx.r10.u32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// stw r9,424(r3)
	REX_STORE_U32(ctx.r3.u32 + 424, ctx.r9.u32);
	// stw r8,428(r3)
	REX_STORE_U32(ctx.r3.u32 + 428, ctx.r8.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825498F8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf30
	ctx.lr = 0x82549900;
	__savegprlr_14(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// stw r8,300(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 300, ctx.r8.u32);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// stw r5,3680(r3)
	REX_STORE_U32(ctx.r3.u32 + 3680, ctx.r5.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r9,r11,39780
	ctx.r9.u64 = ctx.r11.u64 | 39780;
	// ori r8,r10,39848
	ctx.r8.u64 = ctx.r10.u64 | 39848;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r23,r7
	ctx.r23.u64 = ctx.r7.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r30,21792(r3)
	REX_STORE_U32(ctx.r3.u32 + 21792, ctx.r30.u32);
	// li r7,1000
	ctx.r7.s64 = 1000;
	// stw r30,404(r3)
	REX_STORE_U32(ctx.r3.u32 + 404, ctx.r30.u32);
	// addi r27,r3,2012
	ctx.r27.s64 = ctx.r3.s64 + 2012;
	// stw r30,22164(r3)
	REX_STORE_U32(ctx.r3.u32 + 22164, ctx.r30.u32);
	// stw r30,22168(r3)
	REX_STORE_U32(ctx.r3.u32 + 22168, ctx.r30.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// stw r30,22180(r31)
	REX_STORE_U32(ctx.r31.u32 + 22180, ctx.r30.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r30,22184(r31)
	REX_STORE_U32(ctx.r31.u32 + 22184, ctx.r30.u32);
	// stw r30,22188(r31)
	REX_STORE_U32(ctx.r31.u32 + 22188, ctx.r30.u32);
	// stw r30,22172(r31)
	REX_STORE_U32(ctx.r31.u32 + 22172, ctx.r30.u32);
	// stwx r30,r31,r9
	REX_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r30.u32);
	// stw r30,356(r31)
	REX_STORE_U32(ctx.r31.u32 + 356, ctx.r30.u32);
	// stw r30,360(r31)
	REX_STORE_U32(ctx.r31.u32 + 360, ctx.r30.u32);
	// stw r30,364(r31)
	REX_STORE_U32(ctx.r31.u32 + 364, ctx.r30.u32);
	// stw r30,368(r31)
	REX_STORE_U32(ctx.r31.u32 + 368, ctx.r30.u32);
	// stw r30,372(r31)
	REX_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stw r30,352(r31)
	REX_STORE_U32(ctx.r31.u32 + 352, ctx.r30.u32);
	// stw r29,15500(r31)
	REX_STORE_U32(ctx.r31.u32 + 15500, ctx.r29.u32);
	// stw r29,448(r31)
	REX_STORE_U32(ctx.r31.u32 + 448, ctx.r29.u32);
	// stw r29,1968(r31)
	REX_STORE_U32(ctx.r31.u32 + 1968, ctx.r29.u32);
	// stw r7,15564(r31)
	REX_STORE_U32(ctx.r31.u32 + 15564, ctx.r7.u32);
	// stw r30,15580(r31)
	REX_STORE_U32(ctx.r31.u32 + 15580, ctx.r30.u32);
	// stw r29,15568(r31)
	REX_STORE_U32(ctx.r31.u32 + 15568, ctx.r29.u32);
	// stw r30,3940(r31)
	REX_STORE_U32(ctx.r31.u32 + 3940, ctx.r30.u32);
	// stw r30,3944(r31)
	REX_STORE_U32(ctx.r31.u32 + 3944, ctx.r30.u32);
	// stw r30,3956(r31)
	REX_STORE_U32(ctx.r31.u32 + 3956, ctx.r30.u32);
	// stw r30,3000(r31)
	REX_STORE_U32(ctx.r31.u32 + 3000, ctx.r30.u32);
	// stw r30,2996(r31)
	REX_STORE_U32(ctx.r31.u32 + 2996, ctx.r30.u32);
	// stw r30,2992(r31)
	REX_STORE_U32(ctx.r31.u32 + 2992, ctx.r30.u32);
	// stw r30,1792(r31)
	REX_STORE_U32(ctx.r31.u32 + 1792, ctx.r30.u32);
	// stw r30,14828(r31)
	REX_STORE_U32(ctx.r31.u32 + 14828, ctx.r30.u32);
	// stw r30,14832(r31)
	REX_STORE_U32(ctx.r31.u32 + 14832, ctx.r30.u32);
	// stw r30,14824(r31)
	REX_STORE_U32(ctx.r31.u32 + 14824, ctx.r30.u32);
	// stw r30,14804(r31)
	REX_STORE_U32(ctx.r31.u32 + 14804, ctx.r30.u32);
	// stw r29,3392(r31)
	REX_STORE_U32(ctx.r31.u32 + 3392, ctx.r29.u32);
	// stw r30,3396(r31)
	REX_STORE_U32(ctx.r31.u32 + 3396, ctx.r30.u32);
	// stw r30,3388(r31)
	REX_STORE_U32(ctx.r31.u32 + 3388, ctx.r30.u32);
	// stwx r30,r31,r8
	REX_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r30.u32);
	// stw r30,22160(r31)
	REX_STORE_U32(ctx.r31.u32 + 22160, ctx.r30.u32);
	// stw r30,22220(r31)
	REX_STORE_U32(ctx.r31.u32 + 22220, ctx.r30.u32);
	// stw r30,22224(r31)
	REX_STORE_U32(ctx.r31.u32 + 22224, ctx.r30.u32);
	// stw r30,22228(r31)
	REX_STORE_U32(ctx.r31.u32 + 22228, ctx.r30.u32);
	// stw r30,22236(r31)
	REX_STORE_U32(ctx.r31.u32 + 22236, ctx.r30.u32);
	// stw r30,22232(r31)
	REX_STORE_U32(ctx.r31.u32 + 22232, ctx.r30.u32);
	// stw r30,14840(r31)
	REX_STORE_U32(ctx.r31.u32 + 14840, ctx.r30.u32);
	// stw r30,14844(r31)
	REX_STORE_U32(ctx.r31.u32 + 14844, ctx.r30.u32);
	// stw r30,14848(r31)
	REX_STORE_U32(ctx.r31.u32 + 14848, ctx.r30.u32);
	// stw r30,276(r31)
	REX_STORE_U32(ctx.r31.u32 + 276, ctx.r30.u32);
	// stw r30,3736(r31)
	REX_STORE_U32(ctx.r31.u32 + 3736, ctx.r30.u32);
	// stw r30,3724(r31)
	REX_STORE_U32(ctx.r31.u32 + 3724, ctx.r30.u32);
	// stw r30,3436(r31)
	REX_STORE_U32(ctx.r31.u32 + 3436, ctx.r30.u32);
	// stw r30,3076(r31)
	REX_STORE_U32(ctx.r31.u32 + 3076, ctx.r30.u32);
	// stw r30,3072(r31)
	REX_STORE_U32(ctx.r31.u32 + 3072, ctx.r30.u32);
	// stw r30,15272(r31)
	REX_STORE_U32(ctx.r31.u32 + 15272, ctx.r30.u32);
	// stw r30,15276(r31)
	REX_STORE_U32(ctx.r31.u32 + 15276, ctx.r30.u32);
	// stw r30,15280(r31)
	REX_STORE_U32(ctx.r31.u32 + 15280, ctx.r30.u32);
	// stw r30,15284(r31)
	REX_STORE_U32(ctx.r31.u32 + 15284, ctx.r30.u32);
	// stw r30,15288(r31)
	REX_STORE_U32(ctx.r31.u32 + 15288, ctx.r30.u32);
	// stw r30,15292(r31)
	REX_STORE_U32(ctx.r31.u32 + 15292, ctx.r30.u32);
	// stw r30,15296(r31)
	REX_STORE_U32(ctx.r31.u32 + 15296, ctx.r30.u32);
	// stw r30,15584(r31)
	REX_STORE_U32(ctx.r31.u32 + 15584, ctx.r30.u32);
	// stw r30,3444(r31)
	REX_STORE_U32(ctx.r31.u32 + 3444, ctx.r30.u32);
	// stw r30,3740(r31)
	REX_STORE_U32(ctx.r31.u32 + 3740, ctx.r30.u32);
	// stw r30,15300(r31)
	REX_STORE_U32(ctx.r31.u32 + 15300, ctx.r30.u32);
	// stw r30,15324(r31)
	REX_STORE_U32(ctx.r31.u32 + 15324, ctx.r30.u32);
	// stw r30,15308(r31)
	REX_STORE_U32(ctx.r31.u32 + 15308, ctx.r30.u32);
	// stw r30,15316(r31)
	REX_STORE_U32(ctx.r31.u32 + 15316, ctx.r30.u32);
	// stw r30,3460(r31)
	REX_STORE_U32(ctx.r31.u32 + 3460, ctx.r30.u32);
	// stw r30,3464(r31)
	REX_STORE_U32(ctx.r31.u32 + 3464, ctx.r30.u32);
	// stw r30,3452(r31)
	REX_STORE_U32(ctx.r31.u32 + 3452, ctx.r30.u32);
	// stw r30,252(r31)
	REX_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// stw r30,3468(r31)
	REX_STORE_U32(ctx.r31.u32 + 3468, ctx.r30.u32);
	// stw r30,3472(r31)
	REX_STORE_U32(ctx.r31.u32 + 3472, ctx.r30.u32);
	// bl 0x82248810
	ctx.lr = 0x82549A60;
	sub_82248810(ctx, base);
	// addi r26,r31,2024
	ctx.r26.s64 = ctx.r31.s64 + 2024;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82248810
	ctx.lr = 0x82549A6C;
	sub_82248810(ctx, base);
	// addi r18,r31,2064
	ctx.r18.s64 = ctx.r31.s64 + 2064;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82248810
	ctx.lr = 0x82549A78;
	sub_82248810(ctx, base);
	// addi r17,r31,2076
	ctx.r17.s64 = ctx.r31.s64 + 2076;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82248810
	ctx.lr = 0x82549A84;
	sub_82248810(ctx, base);
	// addi r16,r31,2088
	ctx.r16.s64 = ctx.r31.s64 + 2088;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82248810
	ctx.lr = 0x82549A90;
	sub_82248810(ctx, base);
	// addi r15,r31,2100
	ctx.r15.s64 = ctx.r31.s64 + 2100;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82248810
	ctx.lr = 0x82549A9C;
	sub_82248810(ctx, base);
	// addi r25,r31,2140
	ctx.r25.s64 = ctx.r31.s64 + 2140;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82248810
	ctx.lr = 0x82549AA8;
	sub_82248810(ctx, base);
	// addi r22,r31,2152
	ctx.r22.s64 = ctx.r31.s64 + 2152;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82248810
	ctx.lr = 0x82549AB4;
	sub_82248810(ctx, base);
	// addi r21,r31,2168
	ctx.r21.s64 = ctx.r31.s64 + 2168;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82248810
	ctx.lr = 0x82549AC0;
	sub_82248810(ctx, base);
	// addi r20,r31,2180
	ctx.r20.s64 = ctx.r31.s64 + 2180;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82248810
	ctx.lr = 0x82549ACC;
	sub_82248810(ctx, base);
	// addi r19,r31,2192
	ctx.r19.s64 = ctx.r31.s64 + 2192;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82248810
	ctx.lr = 0x82549AD8;
	sub_82248810(ctx, base);
	// addi r14,r31,2204
	ctx.r14.s64 = ctx.r31.s64 + 2204;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x82248810
	ctx.lr = 0x82549AE4;
	sub_82248810(ctx, base);
	// addi r3,r31,2216
	ctx.r3.s64 = ctx.r31.s64 + 2216;
	// bl 0x82248810
	ctx.lr = 0x82549AEC;
	sub_82248810(ctx, base);
	// addi r3,r31,2228
	ctx.r3.s64 = ctx.r31.s64 + 2228;
	// bl 0x82248810
	ctx.lr = 0x82549AF4;
	sub_82248810(ctx, base);
	// addi r3,r31,2240
	ctx.r3.s64 = ctx.r31.s64 + 2240;
	// bl 0x82248810
	ctx.lr = 0x82549AFC;
	sub_82248810(ctx, base);
	// addi r3,r31,2252
	ctx.r3.s64 = ctx.r31.s64 + 2252;
	// bl 0x82248810
	ctx.lr = 0x82549B04;
	sub_82248810(ctx, base);
	// addi r3,r31,2264
	ctx.r3.s64 = ctx.r31.s64 + 2264;
	// bl 0x82248810
	ctx.lr = 0x82549B0C;
	sub_82248810(ctx, base);
	// addi r3,r31,2452
	ctx.r3.s64 = ctx.r31.s64 + 2452;
	// bl 0x82248810
	ctx.lr = 0x82549B14;
	sub_82248810(ctx, base);
	// addi r3,r31,2276
	ctx.r3.s64 = ctx.r31.s64 + 2276;
	// bl 0x82248810
	ctx.lr = 0x82549B1C;
	sub_82248810(ctx, base);
	// addi r3,r31,2304
	ctx.r3.s64 = ctx.r31.s64 + 2304;
	// bl 0x82248810
	ctx.lr = 0x82549B24;
	sub_82248810(ctx, base);
	// addi r3,r31,2316
	ctx.r3.s64 = ctx.r31.s64 + 2316;
	// bl 0x82248810
	ctx.lr = 0x82549B2C;
	sub_82248810(ctx, base);
	// addi r3,r31,2328
	ctx.r3.s64 = ctx.r31.s64 + 2328;
	// bl 0x82248810
	ctx.lr = 0x82549B34;
	sub_82248810(ctx, base);
	// addi r3,r31,2340
	ctx.r3.s64 = ctx.r31.s64 + 2340;
	// bl 0x82248810
	ctx.lr = 0x82549B3C;
	sub_82248810(ctx, base);
	// addi r3,r31,2352
	ctx.r3.s64 = ctx.r31.s64 + 2352;
	// bl 0x82248810
	ctx.lr = 0x82549B44;
	sub_82248810(ctx, base);
	// addi r3,r31,2364
	ctx.r3.s64 = ctx.r31.s64 + 2364;
	// bl 0x82248810
	ctx.lr = 0x82549B4C;
	sub_82248810(ctx, base);
	// addi r3,r31,2376
	ctx.r3.s64 = ctx.r31.s64 + 2376;
	// bl 0x82248810
	ctx.lr = 0x82549B54;
	sub_82248810(ctx, base);
	// addi r3,r31,2388
	ctx.r3.s64 = ctx.r31.s64 + 2388;
	// bl 0x82248810
	ctx.lr = 0x82549B5C;
	sub_82248810(ctx, base);
	// stw r30,2164(r31)
	REX_STORE_U32(ctx.r31.u32 + 2164, ctx.r30.u32);
	// addi r3,r31,22584
	ctx.r3.s64 = ctx.r31.s64 + 22584;
	// bl 0x82248810
	ctx.lr = 0x82549B68;
	sub_82248810(ctx, base);
	// addi r3,r31,22596
	ctx.r3.s64 = ctx.r31.s64 + 22596;
	// bl 0x82248810
	ctx.lr = 0x82549B70;
	sub_82248810(ctx, base);
	// addi r3,r31,22608
	ctx.r3.s64 = ctx.r31.s64 + 22608;
	// bl 0x82248810
	ctx.lr = 0x82549B78;
	sub_82248810(ctx, base);
	// addi r3,r31,22620
	ctx.r3.s64 = ctx.r31.s64 + 22620;
	// bl 0x82248810
	ctx.lr = 0x82549B80;
	sub_82248810(ctx, base);
	// addi r3,r31,22572
	ctx.r3.s64 = ctx.r31.s64 + 22572;
	// bl 0x82248810
	ctx.lr = 0x82549B88;
	sub_82248810(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825447d8
	ctx.lr = 0x82549B90;
	sub_825447D8(ctx, base);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// stw r30,3980(r31)
	REX_STORE_U32(ctx.r31.u32 + 3980, ctx.r30.u32);
	// lis r4,1
	ctx.r4.s64 = 65536;
	// stw r30,1772(r31)
	REX_STORE_U32(ctx.r31.u32 + 1772, ctx.r30.u32);
	// ori r3,r6,39852
	ctx.r3.u64 = ctx.r6.u64 | 39852;
	// stw r30,1780(r31)
	REX_STORE_U32(ctx.r31.u32 + 1780, ctx.r30.u32);
	// ori r11,r5,39832
	ctx.r11.u64 = ctx.r5.u64 | 39832;
	// stw r30,376(r31)
	REX_STORE_U32(ctx.r31.u32 + 376, ctx.r30.u32);
	// ori r10,r4,39836
	ctx.r10.u64 = ctx.r4.u64 | 39836;
	// stw r30,380(r31)
	REX_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
	// stw r30,384(r31)
	REX_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// lis r8,1
	ctx.r8.s64 = 65536;
	// stw r30,388(r31)
	REX_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// lis r7,1
	ctx.r7.s64 = 65536;
	// stwx r29,r31,r3
	REX_STORE_U32(ctx.r31.u32 + ctx.r3.u32, ctx.r29.u32);
	// li r9,100
	ctx.r9.s64 = 100;
	// stw r30,15932(r31)
	REX_STORE_U32(ctx.r31.u32 + 15932, ctx.r30.u32);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// stw r30,24180(r31)
	REX_STORE_U32(ctx.r31.u32 + 24180, ctx.r30.u32);
	// ori r5,r8,39860
	ctx.r5.u64 = ctx.r8.u64 | 39860;
	// stw r30,24176(r31)
	REX_STORE_U32(ctx.r31.u32 + 24176, ctx.r30.u32);
	// lis r4,1
	ctx.r4.s64 = 65536;
	// stw r30,1788(r31)
	REX_STORE_U32(ctx.r31.u32 + 1788, ctx.r30.u32);
	// ori r3,r7,39864
	ctx.r3.u64 = ctx.r7.u64 | 39864;
	// stw r30,14852(r31)
	REX_STORE_U32(ctx.r31.u32 + 14852, ctx.r30.u32);
	// stw r30,280(r31)
	REX_STORE_U32(ctx.r31.u32 + 280, ctx.r30.u32);
	// stw r30,4008(r31)
	REX_STORE_U32(ctx.r31.u32 + 4008, ctx.r30.u32);
	// stw r30,472(r31)
	REX_STORE_U32(ctx.r31.u32 + 472, ctx.r30.u32);
	// stw r30,14788(r31)
	REX_STORE_U32(ctx.r31.u32 + 14788, ctx.r30.u32);
	// stw r30,15236(r31)
	REX_STORE_U32(ctx.r31.u32 + 15236, ctx.r30.u32);
	// stw r30,15248(r31)
	REX_STORE_U32(ctx.r31.u32 + 15248, ctx.r30.u32);
	// stw r30,15252(r31)
	REX_STORE_U32(ctx.r31.u32 + 15252, ctx.r30.u32);
	// stw r30,4004(r31)
	REX_STORE_U32(ctx.r31.u32 + 4004, ctx.r30.u32);
	// stw r30,3432(r31)
	REX_STORE_U32(ctx.r31.u32 + 3432, ctx.r30.u32);
	// stwx r30,r31,r11
	REX_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// stwx r30,r31,r10
	REX_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r30.u32);
	// stw r30,20904(r31)
	REX_STORE_U32(ctx.r31.u32 + 20904, ctx.r30.u32);
	// stw r30,3476(r31)
	REX_STORE_U32(ctx.r31.u32 + 3476, ctx.r30.u32);
	// stw r30,21776(r31)
	REX_STORE_U32(ctx.r31.u32 + 21776, ctx.r30.u32);
	// stw r30,20920(r31)
	REX_STORE_U32(ctx.r31.u32 + 20920, ctx.r30.u32);
	// stw r30,20924(r31)
	REX_STORE_U32(ctx.r31.u32 + 20924, ctx.r30.u32);
	// stw r30,20928(r31)
	REX_STORE_U32(ctx.r31.u32 + 20928, ctx.r30.u32);
	// stw r30,20984(r31)
	REX_STORE_U32(ctx.r31.u32 + 20984, ctx.r30.u32);
	// stw r30,20908(r31)
	REX_STORE_U32(ctx.r31.u32 + 20908, ctx.r30.u32);
	// stw r30,20912(r31)
	REX_STORE_U32(ctx.r31.u32 + 20912, ctx.r30.u32);
	// stw r30,21928(r31)
	REX_STORE_U32(ctx.r31.u32 + 21928, ctx.r30.u32);
	// stw r30,21932(r31)
	REX_STORE_U32(ctx.r31.u32 + 21932, ctx.r30.u32);
	// stw r29,21916(r31)
	REX_STORE_U32(ctx.r31.u32 + 21916, ctx.r29.u32);
	// stw r29,21924(r31)
	REX_STORE_U32(ctx.r31.u32 + 21924, ctx.r29.u32);
	// stw r29,21920(r31)
	REX_STORE_U32(ctx.r31.u32 + 21920, ctx.r29.u32);
	// stw r30,21760(r31)
	REX_STORE_U32(ctx.r31.u32 + 21760, ctx.r30.u32);
	// stw r29,21764(r31)
	REX_STORE_U32(ctx.r31.u32 + 21764, ctx.r29.u32);
	// stw r30,21768(r31)
	REX_STORE_U32(ctx.r31.u32 + 21768, ctx.r30.u32);
	// stw r30,22088(r31)
	REX_STORE_U32(ctx.r31.u32 + 22088, ctx.r30.u32);
	// stw r30,22092(r31)
	REX_STORE_U32(ctx.r31.u32 + 22092, ctx.r30.u32);
	// stw r30,3416(r31)
	REX_STORE_U32(ctx.r31.u32 + 3416, ctx.r30.u32);
	// stw r30,22360(r31)
	REX_STORE_U32(ctx.r31.u32 + 22360, ctx.r30.u32);
	// stw r30,22396(r31)
	REX_STORE_U32(ctx.r31.u32 + 22396, ctx.r30.u32);
	// stw r30,22400(r31)
	REX_STORE_U32(ctx.r31.u32 + 22400, ctx.r30.u32);
	// stw r30,22404(r31)
	REX_STORE_U32(ctx.r31.u32 + 22404, ctx.r30.u32);
	// stw r29,21900(r31)
	REX_STORE_U32(ctx.r31.u32 + 21900, ctx.r29.u32);
	// stw r29,21908(r31)
	REX_STORE_U32(ctx.r31.u32 + 21908, ctx.r29.u32);
	// stw r29,21904(r31)
	REX_STORE_U32(ctx.r31.u32 + 21904, ctx.r29.u32);
	// stw r30,22368(r31)
	REX_STORE_U32(ctx.r31.u32 + 22368, ctx.r30.u32);
	// stw r30,22372(r31)
	REX_STORE_U32(ctx.r31.u32 + 22372, ctx.r30.u32);
	// stw r30,22376(r31)
	REX_STORE_U32(ctx.r31.u32 + 22376, ctx.r30.u32);
	// stw r30,22380(r31)
	REX_STORE_U32(ctx.r31.u32 + 22380, ctx.r30.u32);
	// stw r30,22384(r31)
	REX_STORE_U32(ctx.r31.u32 + 22384, ctx.r30.u32);
	// stw r30,22388(r31)
	REX_STORE_U32(ctx.r31.u32 + 22388, ctx.r30.u32);
	// stw r30,22392(r31)
	REX_STORE_U32(ctx.r31.u32 + 22392, ctx.r30.u32);
	// stw r30,21884(r31)
	REX_STORE_U32(ctx.r31.u32 + 21884, ctx.r30.u32);
	// stw r30,21888(r31)
	REX_STORE_U32(ctx.r31.u32 + 21888, ctx.r30.u32);
	// stw r30,21892(r31)
	REX_STORE_U32(ctx.r31.u32 + 21892, ctx.r30.u32);
	// stw r30,21896(r31)
	REX_STORE_U32(ctx.r31.u32 + 21896, ctx.r30.u32);
	// stw r30,22008(r31)
	REX_STORE_U32(ctx.r31.u32 + 22008, ctx.r30.u32);
	// stw r30,22012(r31)
	REX_STORE_U32(ctx.r31.u32 + 22012, ctx.r30.u32);
	// stw r30,22016(r31)
	REX_STORE_U32(ctx.r31.u32 + 22016, ctx.r30.u32);
	// stw r30,22020(r31)
	REX_STORE_U32(ctx.r31.u32 + 22020, ctx.r30.u32);
	// stw r30,22024(r31)
	REX_STORE_U32(ctx.r31.u32 + 22024, ctx.r30.u32);
	// stw r30,22028(r31)
	REX_STORE_U32(ctx.r31.u32 + 22028, ctx.r30.u32);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// stw r30,22032(r31)
	REX_STORE_U32(ctx.r31.u32 + 22032, ctx.r30.u32);
	// ori r10,r6,39866
	ctx.r10.u64 = ctx.r6.u64 | 39866;
	// stw r30,22036(r31)
	REX_STORE_U32(ctx.r31.u32 + 22036, ctx.r30.u32);
	// lis r8,1
	ctx.r8.s64 = 65536;
	// stw r30,22040(r31)
	REX_STORE_U32(ctx.r31.u32 + 22040, ctx.r30.u32);
	// ori r7,r4,39868
	ctx.r7.u64 = ctx.r4.u64 | 39868;
	// stw r30,22044(r31)
	REX_STORE_U32(ctx.r31.u32 + 22044, ctx.r30.u32);
	// ori r6,r11,39870
	ctx.r6.u64 = ctx.r11.u64 | 39870;
	// stw r30,22048(r31)
	REX_STORE_U32(ctx.r31.u32 + 22048, ctx.r30.u32);
	// ori r4,r8,39872
	ctx.r4.u64 = ctx.r8.u64 | 39872;
	// stw r30,22052(r31)
	REX_STORE_U32(ctx.r31.u32 + 22052, ctx.r30.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r30,22056(r31)
	REX_STORE_U32(ctx.r31.u32 + 22056, ctx.r30.u32);
	// stw r30,22060(r31)
	REX_STORE_U32(ctx.r31.u32 + 22060, ctx.r30.u32);
	// stw r30,22064(r31)
	REX_STORE_U32(ctx.r31.u32 + 22064, ctx.r30.u32);
	// stw r30,22068(r31)
	REX_STORE_U32(ctx.r31.u32 + 22068, ctx.r30.u32);
	// stw r30,328(r31)
	REX_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
	// stw r30,15596(r31)
	REX_STORE_U32(ctx.r31.u32 + 15596, ctx.r30.u32);
	// stw r29,22128(r31)
	REX_STORE_U32(ctx.r31.u32 + 22128, ctx.r29.u32);
	// stw r29,22108(r31)
	REX_STORE_U32(ctx.r31.u32 + 22108, ctx.r29.u32);
	// stw r29,22112(r31)
	REX_STORE_U32(ctx.r31.u32 + 22112, ctx.r29.u32);
	// stw r30,22116(r31)
	REX_STORE_U32(ctx.r31.u32 + 22116, ctx.r30.u32);
	// stw r30,22096(r31)
	REX_STORE_U32(ctx.r31.u32 + 22096, ctx.r30.u32);
	// stw r30,22100(r31)
	REX_STORE_U32(ctx.r31.u32 + 22100, ctx.r30.u32);
	// stw r30,22104(r31)
	REX_STORE_U32(ctx.r31.u32 + 22104, ctx.r30.u32);
	// stw r30,22124(r31)
	REX_STORE_U32(ctx.r31.u32 + 22124, ctx.r30.u32);
	// stw r30,22120(r31)
	REX_STORE_U32(ctx.r31.u32 + 22120, ctx.r30.u32);
	// stw r30,15400(r31)
	REX_STORE_U32(ctx.r31.u32 + 15400, ctx.r30.u32);
	// stw r9,24904(r31)
	REX_STORE_U32(ctx.r31.u32 + 24904, ctx.r9.u32);
	// stw r30,22156(r31)
	REX_STORE_U32(ctx.r31.u32 + 22156, ctx.r30.u32);
	// stw r30,22408(r31)
	REX_STORE_U32(ctx.r31.u32 + 22408, ctx.r30.u32);
	// stw r30,22288(r31)
	REX_STORE_U32(ctx.r31.u32 + 22288, ctx.r30.u32);
	// stw r30,22316(r31)
	REX_STORE_U32(ctx.r31.u32 + 22316, ctx.r30.u32);
	// stw r30,22140(r31)
	REX_STORE_U32(ctx.r31.u32 + 22140, ctx.r30.u32);
	// stw r30,22144(r31)
	REX_STORE_U32(ctx.r31.u32 + 22144, ctx.r30.u32);
	// stw r30,22200(r31)
	REX_STORE_U32(ctx.r31.u32 + 22200, ctx.r30.u32);
	// stw r30,22196(r31)
	REX_STORE_U32(ctx.r31.u32 + 22196, ctx.r30.u32);
	// stw r30,22132(r31)
	REX_STORE_U32(ctx.r31.u32 + 22132, ctx.r30.u32);
	// stw r30,22136(r31)
	REX_STORE_U32(ctx.r31.u32 + 22136, ctx.r30.u32);
	// stw r30,22292(r31)
	REX_STORE_U32(ctx.r31.u32 + 22292, ctx.r30.u32);
	// stw r30,22296(r31)
	REX_STORE_U32(ctx.r31.u32 + 22296, ctx.r30.u32);
	// stw r30,22300(r31)
	REX_STORE_U32(ctx.r31.u32 + 22300, ctx.r30.u32);
	// stw r30,22304(r31)
	REX_STORE_U32(ctx.r31.u32 + 22304, ctx.r30.u32);
	// stw r30,22456(r31)
	REX_STORE_U32(ctx.r31.u32 + 22456, ctx.r30.u32);
	// stw r30,22460(r31)
	REX_STORE_U32(ctx.r31.u32 + 22460, ctx.r30.u32);
	// stw r30,22464(r31)
	REX_STORE_U32(ctx.r31.u32 + 22464, ctx.r30.u32);
	// stw r29,22472(r31)
	REX_STORE_U32(ctx.r31.u32 + 22472, ctx.r29.u32);
	// stw r30,22476(r31)
	REX_STORE_U32(ctx.r31.u32 + 22476, ctx.r30.u32);
	// stw r30,1872(r31)
	REX_STORE_U32(ctx.r31.u32 + 1872, ctx.r30.u32);
	// stw r30,1876(r31)
	REX_STORE_U32(ctx.r31.u32 + 1876, ctx.r30.u32);
	// stwx r30,r31,r5
	REX_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r30.u32);
	// sthx r30,r31,r3
	REX_STORE_U16(ctx.r31.u32 + ctx.r3.u32, ctx.r30.u16);
	// sthx r30,r31,r10
	REX_STORE_U16(ctx.r31.u32 + ctx.r10.u32, ctx.r30.u16);
	// lis r10,22349
	ctx.r10.s64 = 1464664064;
	// sthx r30,r31,r7
	REX_STORE_U16(ctx.r31.u32 + ctx.r7.u32, ctx.r30.u16);
	// sthx r30,r31,r6
	REX_STORE_U16(ctx.r31.u32 + ctx.r6.u32, ctx.r30.u16);
	// ori r9,r10,22066
	ctx.r9.u64 = ctx.r10.u64 | 22066;
	// stwx r30,r31,r4
	REX_STORE_U32(ctx.r31.u32 + ctx.r4.u32, ctx.r30.u32);
	// stw r30,22512(r31)
	REX_STORE_U32(ctx.r31.u32 + 22512, ctx.r30.u32);
	// cmplw cr6,r28,r9
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r9.u32, ctx.xer);
	// stw r30,22516(r31)
	REX_STORE_U32(ctx.r31.u32 + 22516, ctx.r30.u32);
	// stw r29,22520(r31)
	REX_STORE_U32(ctx.r31.u32 + 22520, ctx.r29.u32);
	// stw r30,22524(r31)
	REX_STORE_U32(ctx.r31.u32 + 22524, ctx.r30.u32);
	// stw r30,22528(r31)
	REX_STORE_U32(ctx.r31.u32 + 22528, ctx.r30.u32);
	// stw r30,22564(r31)
	REX_STORE_U32(ctx.r31.u32 + 22564, ctx.r30.u32);
	// stw r30,22568(r31)
	REX_STORE_U32(ctx.r31.u32 + 22568, ctx.r30.u32);
	// stw r30,15224(r31)
	REX_STORE_U32(ctx.r31.u32 + 15224, ctx.r30.u32);
	// stw r29,22632(r31)
	REX_STORE_U32(ctx.r31.u32 + 22632, ctx.r29.u32);
	// stw r29,22636(r31)
	REX_STORE_U32(ctx.r31.u32 + 22636, ctx.r29.u32);
	// stw r11,15232(r31)
	REX_STORE_U32(ctx.r31.u32 + 15232, ctx.r11.u32);
	// beq cr6,0x82549fb0
	if (ctx.cr6.eq) goto loc_82549FB0;
	// lis r11,30573
	ctx.r11.s64 = 2003632128;
	// ori r10,r11,30258
	ctx.r10.u64 = ctx.r11.u64 | 30258;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549fb0
	if (ctx.cr6.eq) goto loc_82549FB0;
	// lis r11,22349
	ctx.r11.s64 = 1464664064;
	// ori r10,r11,22067
	ctx.r10.u64 = ctx.r11.u64 | 22067;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f80
	if (ctx.cr6.eq) goto loc_82549F80;
	// lis r11,30573
	ctx.r11.s64 = 2003632128;
	// ori r10,r11,30259
	ctx.r10.u64 = ctx.r11.u64 | 30259;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f80
	if (ctx.cr6.eq) goto loc_82549F80;
	// lis r11,22349
	ctx.r11.s64 = 1464664064;
	// ori r10,r11,22081
	ctx.r10.u64 = ctx.r11.u64 | 22081;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549fa8
	if (ctx.cr6.eq) goto loc_82549FA8;
	// lis r11,30573
	ctx.r11.s64 = 2003632128;
	// ori r10,r11,30305
	ctx.r10.u64 = ctx.r11.u64 | 30305;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549fa8
	if (ctx.cr6.eq) goto loc_82549FA8;
	// lis r11,22349
	ctx.r11.s64 = 1464664064;
	// ori r10,r11,22065
	ctx.r10.u64 = ctx.r11.u64 | 22065;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549fa0
	if (ctx.cr6.eq) goto loc_82549FA0;
	// lis r11,30573
	ctx.r11.s64 = 2003632128;
	// ori r10,r11,30257
	ctx.r10.u64 = ctx.r11.u64 | 30257;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549fa0
	if (ctx.cr6.eq) goto loc_82549FA0;
	// lis r11,19792
	ctx.r11.s64 = 1297088512;
	// ori r10,r11,13363
	ctx.r10.u64 = ctx.r11.u64 | 13363;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f98
	if (ctx.cr6.eq) goto loc_82549F98;
	// lis r11,28016
	ctx.r11.s64 = 1836056576;
	// ori r10,r11,13363
	ctx.r10.u64 = ctx.r11.u64 | 13363;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f98
	if (ctx.cr6.eq) goto loc_82549F98;
	// lis r11,19792
	ctx.r11.s64 = 1297088512;
	// ori r10,r11,13362
	ctx.r10.u64 = ctx.r11.u64 | 13362;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f90
	if (ctx.cr6.eq) goto loc_82549F90;
	// lis r11,28016
	ctx.r11.s64 = 1836056576;
	// ori r10,r11,13362
	ctx.r10.u64 = ctx.r11.u64 | 13362;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f90
	if (ctx.cr6.eq) goto loc_82549F90;
	// lis r11,19792
	ctx.r11.s64 = 1297088512;
	// ori r10,r11,13395
	ctx.r10.u64 = ctx.r11.u64 | 13395;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f88
	if (ctx.cr6.eq) goto loc_82549F88;
	// lis r11,28016
	ctx.r11.s64 = 1836056576;
	// ori r10,r11,13427
	ctx.r10.u64 = ctx.r11.u64 | 13427;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f88
	if (ctx.cr6.eq) goto loc_82549F88;
	// lis r11,22349
	ctx.r11.s64 = 1464664064;
	// ori r10,r11,22096
	ctx.r10.u64 = ctx.r11.u64 | 22096;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f80
	if (ctx.cr6.eq) goto loc_82549F80;
	// lis r11,30573
	ctx.r11.s64 = 2003632128;
	// ori r10,r11,30320
	ctx.r10.u64 = ctx.r11.u64 | 30320;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f80
	if (ctx.cr6.eq) goto loc_82549F80;
	// lis r11,22358
	ctx.r11.s64 = 1465253888;
	// ori r10,r11,20530
	ctx.r10.u64 = ctx.r11.u64 | 20530;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f70
	if (ctx.cr6.eq) goto loc_82549F70;
	// lis r11,30582
	ctx.r11.s64 = 2004221952;
	// ori r10,r11,28722
	ctx.r10.u64 = ctx.r11.u64 | 28722;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f70
	if (ctx.cr6.eq) goto loc_82549F70;
	// lis r11,22349
	ctx.r11.s64 = 1464664064;
	// ori r10,r11,22098
	ctx.r10.u64 = ctx.r11.u64 | 22098;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f30
	if (ctx.cr6.eq) goto loc_82549F30;
	// lis r11,30573
	ctx.r11.s64 = 2003632128;
	// ori r10,r11,30322
	ctx.r10.u64 = ctx.r11.u64 | 30322;
	// cmplw cr6,r28,r10
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82549f30
	if (ctx.cr6.eq) goto loc_82549F30;
	// li r3,6
	ctx.r3.s64 = 6;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
loc_82549F30:
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r11,15504(r31)
	REX_STORE_U32(ctx.r31.u32 + 15504, ctx.r11.u32);
	// stw r29,22512(r31)
	REX_STORE_U32(ctx.r31.u32 + 22512, ctx.r29.u32);
	// lwz r10,22636(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 22636);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82549f5c
	if (!ctx.cr6.eq) goto loc_82549F5C;
	// stw r29,22564(r31)
	REX_STORE_U32(ctx.r31.u32 + 22564, ctx.r29.u32);
	// stw r29,22528(r31)
	REX_STORE_U32(ctx.r31.u32 + 22528, ctx.r29.u32);
	// stw r29,22632(r31)
	REX_STORE_U32(ctx.r31.u32 + 22632, ctx.r29.u32);
	// stw r29,15224(r31)
	REX_STORE_U32(ctx.r31.u32 + 15224, ctx.r29.u32);
	// b 0x82549fb8
	goto loc_82549FB8;
loc_82549F5C:
	// stw r30,22564(r31)
	REX_STORE_U32(ctx.r31.u32 + 22564, ctx.r30.u32);
	// stw r30,22528(r31)
	REX_STORE_U32(ctx.r31.u32 + 22528, ctx.r30.u32);
	// stw r30,22632(r31)
	REX_STORE_U32(ctx.r31.u32 + 22632, ctx.r30.u32);
	// stw r29,15224(r31)
	REX_STORE_U32(ctx.r31.u32 + 15224, ctx.r29.u32);
	// b 0x82549fb8
	goto loc_82549FB8;
loc_82549F70:
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r11,15504(r31)
	REX_STORE_U32(ctx.r31.u32 + 15504, ctx.r11.u32);
	// stw r29,15400(r31)
	REX_STORE_U32(ctx.r31.u32 + 15400, ctx.r29.u32);
	// b 0x82549fb8
	goto loc_82549FB8;
loc_82549F80:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82549fb4
	goto loc_82549FB4;
loc_82549F88:
	// stw r30,15504(r31)
	REX_STORE_U32(ctx.r31.u32 + 15504, ctx.r30.u32);
	// b 0x82549fb8
	goto loc_82549FB8;
loc_82549F90:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82549fb4
	goto loc_82549FB4;
loc_82549F98:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82549fb4
	goto loc_82549FB4;
loc_82549FA0:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82549fb4
	goto loc_82549FB4;
loc_82549FA8:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82549fb4
	goto loc_82549FB4;
loc_82549FB0:
	// li r11,5
	ctx.r11.s64 = 5;
loc_82549FB4:
	// stw r11,15504(r31)
	REX_STORE_U32(ctx.r31.u32 + 15504, ctx.r11.u32);
loc_82549FB8:
	// lwz r11,15504(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15504);
	// cmpwi cr6,r11,6
	ctx.cr6.Compare<i32>(ctx.r11.s32, 6, ctx.xer);
	// blt cr6,0x82549fd4
	if (ctx.cr6.lt) goto loc_82549FD4;
	// stw r29,14820(r31)
	REX_STORE_U32(ctx.r31.u32 + 14820, ctx.r29.u32);
	// stw r29,3980(r31)
	REX_STORE_U32(ctx.r31.u32 + 3980, ctx.r29.u32);
	// stw r30,3912(r31)
	REX_STORE_U32(ctx.r31.u32 + 3912, ctx.r30.u32);
	// stw r29,14788(r31)
	REX_STORE_U32(ctx.r31.u32 + 14788, ctx.r29.u32);
loc_82549FD4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82526700
	ctx.lr = 0x82549FDC;
	sub_82526700(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82549fec
	if (ctx.cr6.eq) goto loc_82549FEC;
	// stw r30,14820(r31)
	REX_STORE_U32(ctx.r31.u32 + 14820, ctx.r30.u32);
	// b 0x82549ff0
	goto loc_82549FF0;
loc_82549FEC:
	// stw r29,14820(r31)
	REX_STORE_U32(ctx.r31.u32 + 14820, ctx.r29.u32);
loc_82549FF0:
	// lwz r11,15504(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15504);
	// cmpwi cr6,r11,6
	ctx.cr6.Compare<i32>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x8254a018
	if (!ctx.cr6.eq) goto loc_8254A018;
	// lwz r11,3948(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3948);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8254a018
	if (!ctx.cr6.eq) goto loc_8254A018;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82526700
	ctx.lr = 0x8254A010;
	sub_82526700(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8254a01c
	if (ctx.cr6.eq) goto loc_8254A01C;
loc_8254A018:
	// stw r30,15932(r31)
	REX_STORE_U32(ctx.r31.u32 + 15932, ctx.r30.u32);
loc_8254A01C:
	// stw r29,3380(r31)
	REX_STORE_U32(ctx.r31.u32 + 3380, ctx.r29.u32);
	// lwz r11,14804(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 14804);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8254a030
	if (!ctx.cr6.gt) goto loc_8254A030;
	// stw r29,3380(r31)
	REX_STORE_U32(ctx.r31.u32 + 3380, ctx.r29.u32);
loc_8254A030:
	// lwz r11,3380(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 3380);
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// ble cr6,0x8254a044
	if (!ctx.cr6.gt) goto loc_8254A044;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,3380(r31)
	REX_STORE_U32(ctx.r31.u32 + 3380, ctx.r11.u32);
loc_8254A044:
	// lwz r11,15504(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15504);
	// cmpwi cr6,r11,7
	ctx.cr6.Compare<i32>(ctx.r11.s32, 7, ctx.xer);
	// bne cr6,0x8254a058
	if (!ctx.cr6.eq) goto loc_8254A058;
	// stw r29,3380(r31)
	REX_STORE_U32(ctx.r31.u32 + 3380, ctx.r29.u32);
	// stw r29,20984(r31)
	REX_STORE_U32(ctx.r31.u32 + 20984, ctx.r29.u32);
loc_8254A058:
	// lwz r11,15504(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15504);
	// lis r10,9356
	ctx.r10.s64 = 613154816;
	// ori r28,r10,32769
	ctx.r28.u64 = ctx.r10.u64 | 32769;
	// cmpwi cr6,r11,7
	ctx.cr6.Compare<i32>(ctx.r11.s32, 7, ctx.xer);
	// bne cr6,0x8254a0f4
	if (!ctx.cr6.eq) goto loc_8254A0F4;
	// bl 0x82574f88
	ctx.lr = 0x8254A070;
	sub_82574F88(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82546250
	ctx.lr = 0x8254A07C;
	sub_82546250(ctx, base);
	// bl 0x82546380
	ctx.lr = 0x8254A080;
	sub_82546380(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825464e8
	ctx.lr = 0x8254A088;
	sub_825464E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82526700
	ctx.lr = 0x8254A090;
	sub_82526700(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8254a0ac
	if (ctx.cr6.eq) goto loc_8254A0AC;
	// lwz r11,22512(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 22512);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8254a0ac
	if (ctx.cr6.eq) goto loc_8254A0AC;
	// stw r30,14804(r31)
	REX_STORE_U32(ctx.r31.u32 + 14804, ctx.r30.u32);
	// b 0x8254a0b0
	goto loc_8254A0B0;
loc_8254A0AC:
	// stw r29,14804(r31)
	REX_STORE_U32(ctx.r31.u32 + 14804, ctx.r29.u32);
loc_8254A0B0:
	// li r11,4096
	ctx.r11.s64 = 4096;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r11,22252(r31)
	REX_STORE_U32(ctx.r31.u32 + 22252, ctx.r11.u32);
	// li r3,4096
	ctx.r3.s64 = 4096;
	// bl 0x82472500
	ctx.lr = 0x8254A0C4;
	sub_82472500(ctx, base);
	// stw r3,22244(r31)
	REX_STORE_U32(ctx.r31.u32 + 22244, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,22252(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 22252);
	// bl 0x82472500
	ctx.lr = 0x8254A0DC;
	sub_82472500(ctx, base);
	// stw r3,22248(r31)
	REX_STORE_U32(ctx.r31.u32 + 22248, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8254a124
	if (!ctx.cr6.eq) goto loc_8254A124;
loc_8254A0E8:
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
loc_8254A0F4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82526700
	ctx.lr = 0x8254A0FC;
	sub_82526700(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8254a108
	if (ctx.cr6.eq) goto loc_8254A108;
	// stw r30,14804(r31)
	REX_STORE_U32(ctx.r31.u32 + 14804, ctx.r30.u32);
loc_8254A108:
	// bl 0x82574f88
	ctx.lr = 0x8254A10C;
	sub_82574F88(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82546250
	ctx.lr = 0x8254A118;
	sub_82546250(ctx, base);
	// bl 0x825464e8
	ctx.lr = 0x8254A11C;
	sub_825464E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82546380
	ctx.lr = 0x8254A124;
	sub_82546380(ctx, base);
loc_8254A124:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82526700
	ctx.lr = 0x8254A12C;
	sub_82526700(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8254a144
	if (ctx.cr6.eq) goto loc_8254A144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255bdc0
	ctx.lr = 0x8254A13C;
	sub_8255BDC0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254ab4c
	if (!ctx.cr6.eq) goto loc_8254AB4C;
loc_8254A144:
	// stw r30,3384(r31)
	REX_STORE_U32(ctx.r31.u32 + 3384, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82564770
	ctx.lr = 0x8254A150;
	sub_82564770(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254ab4c
	if (!ctx.cr6.eq) goto loc_8254AB4C;
	// lwz r11,300(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 300);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// bl 0x82548c70
	ctx.lr = 0x8254A168;
	sub_82548C70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254ab4c
	if (!ctx.cr6.eq) goto loc_8254AB4C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252f238
	ctx.lr = 0x8254A178;
	sub_8252F238(ctx, base);
	// mullw r11,r24,r23
	ctx.r11.s64 = static_cast<i64>(ctx.r24.s32) * static_cast<i64>(ctx.r23.s32);
	// stw r11,22104(r31)
	REX_STORE_U32(ctx.r31.u32 + 22104, ctx.r11.u32);
	// stw r24,22120(r31)
	REX_STORE_U32(ctx.r31.u32 + 22120, ctx.r24.u32);
	// stw r24,22280(r31)
	REX_STORE_U32(ctx.r31.u32 + 22280, ctx.r24.u32);
	// stw r23,22124(r31)
	REX_STORE_U32(ctx.r31.u32 + 22124, ctx.r23.u32);
	// stw r23,22284(r31)
	REX_STORE_U32(ctx.r31.u32 + 22284, ctx.r23.u32);
	// stw r29,3700(r31)
	REX_STORE_U32(ctx.r31.u32 + 3700, ctx.r29.u32);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82548ea8
	ctx.lr = 0x8254A1A4;
	sub_82548EA8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254ab4c
	if (!ctx.cr6.eq) goto loc_8254AB4C;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82549828
	ctx.lr = 0x8254A1BC;
	sub_82549828(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254ab4c
	if (!ctx.cr6.eq) goto loc_8254AB4C;
	// addi r11,r31,1243
	ctx.r11.s64 = ctx.r31.s64 + 1243;
	// stw r30,3700(r31)
	REX_STORE_U32(ctx.r31.u32 + 3700, ctx.r30.u32);
	// addi r10,r31,603
	ctx.r10.s64 = ctx.r31.s64 + 603;
	// stw r30,3704(r31)
	REX_STORE_U32(ctx.r31.u32 + 3704, ctx.r30.u32);
	// rlwinm r9,r11,0,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	// rlwinm r11,r10,0,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFF80;
	// stw r9,1764(r31)
	REX_STORE_U32(ctx.r31.u32 + 1764, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// stw r11,1768(r31)
	REX_STORE_U32(ctx.r31.u32 + 1768, ctx.r11.u32);
	// stw r11,1760(r31)
	REX_STORE_U32(ctx.r31.u32 + 1760, ctx.r11.u32);
	// stw r8,1756(r31)
	REX_STORE_U32(ctx.r31.u32 + 1756, ctx.r8.u32);
	// stw r30,248(r31)
	REX_STORE_U32(ctx.r31.u32 + 248, ctx.r30.u32);
	// lwz r7,3124(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 3124);
	// stw r7,3128(r31)
	REX_STORE_U32(ctx.r31.u32 + 3128, ctx.r7.u32);
	// stw r7,3108(r31)
	REX_STORE_U32(ctx.r31.u32 + 3108, ctx.r7.u32);
	// lwz r6,3120(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 3120);
	// stw r6,3132(r31)
	REX_STORE_U32(ctx.r31.u32 + 3132, ctx.r6.u32);
	// stw r6,3104(r31)
	REX_STORE_U32(ctx.r31.u32 + 3104, ctx.r6.u32);
	// bl 0x8254e020
	ctx.lr = 0x8254A214;
	sub_8254E020(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8257a6e8
	ctx.lr = 0x8254A21C;
	sub_8257A6E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8258dce8
	ctx.lr = 0x8254A224;
	sub_8258DCE8(ctx, base);
	// lwz r5,3712(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3712);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r5,3740(r31)
	REX_STORE_U32(ctx.r31.u32 + 3740, ctx.r5.u32);
	// lwz r4,15504(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 15504);
	// cmpwi cr6,r4,7
	ctx.cr6.Compare<i32>(ctx.r4.s32, 7, ctx.xer);
	// beq cr6,0x8254a8f0
	if (ctx.cr6.eq) goto loc_8254A8F0;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,6
	ctx.r7.s64 = 6;
	// addi r6,r11,10832
	ctx.r6.s64 = ctx.r11.s64 + 10832;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A254;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,6
	ctx.r7.s64 = 6;
	// addi r6,r11,6424
	ctx.r6.s64 = ctx.r11.s64 + 6424;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A278;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,8
	ctx.r7.s64 = 8;
	// addi r6,r11,17320
	ctx.r6.s64 = ctx.r11.s64 + 17320;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A29C;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,6
	ctx.r7.s64 = 6;
	// addi r6,r11,16800
	ctx.r6.s64 = ctx.r11.s64 + 16800;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A2C0;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,6
	ctx.r7.s64 = 6;
	// addi r6,r11,15240
	ctx.r6.s64 = ctx.r11.s64 + 15240;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A2E4;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,6
	ctx.r7.s64 = 6;
	// addi r6,r11,15760
	ctx.r6.s64 = ctx.r11.s64 + 15760;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A308;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,6
	ctx.r7.s64 = 6;
	// addi r6,r11,16280
	ctx.r6.s64 = ctx.r11.s64 + 16280;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A32C;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,8
	ctx.r7.s64 = 8;
	// addi r6,r11,17584
	ctx.r6.s64 = ctx.r11.s64 + 17584;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A350;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,6
	ctx.r7.s64 = 6;
	// addi r6,r11,18072
	ctx.r6.s64 = ctx.r11.s64 + 18072;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A374;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,9
	ctx.r7.s64 = 9;
	// addi r6,r11,18560
	ctx.r6.s64 = ctx.r11.s64 + 18560;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A398;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,8
	ctx.r7.s64 = 8;
	// addi r6,r11,19048
	ctx.r6.s64 = ctx.r11.s64 + 19048;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A3BC;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,138
	ctx.r7.s64 = 138;
	// addi r6,r11,1664
	ctx.r6.s64 = ctx.r11.s64 + 1664;
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A3E0;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r4,r31,2216
	ctx.r4.s64 = ctx.r31.s64 + 2216;
	// li r7,138
	ctx.r7.s64 = 138;
	// addi r6,r11,2344
	ctx.r6.s64 = ctx.r11.s64 + 2344;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A404;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r4,r31,2228
	ctx.r4.s64 = ctx.r31.s64 + 2228;
	// li r7,138
	ctx.r7.s64 = 138;
	// addi r6,r11,3096
	ctx.r6.s64 = ctx.r11.s64 + 3096;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A428;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r4,r31,2240
	ctx.r4.s64 = ctx.r31.s64 + 2240;
	// li r7,138
	ctx.r7.s64 = 138;
	// addi r6,r11,3696
	ctx.r6.s64 = ctx.r11.s64 + 3696;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A44C;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r4,r31,2252
	ctx.r4.s64 = ctx.r31.s64 + 2252;
	// li r7,138
	ctx.r7.s64 = 138;
	// addi r6,r11,4232
	ctx.r6.s64 = ctx.r11.s64 + 4232;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A470;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r4,r31,2264
	ctx.r4.s64 = ctx.r31.s64 + 2264;
	// li r7,138
	ctx.r7.s64 = 138;
	// addi r6,r11,4648
	ctx.r6.s64 = ctx.r11.s64 + 4648;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A494;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r4,r31,2452
	ctx.r4.s64 = ctx.r31.s64 + 2452;
	// li r7,138
	ctx.r7.s64 = 138;
	// addi r6,r11,5064
	ctx.r6.s64 = ctx.r11.s64 + 5064;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A4B8;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r4,r31,2276
	ctx.r4.s64 = ctx.r31.s64 + 2276;
	// li r7,138
	ctx.r7.s64 = 138;
	// addi r6,r11,5768
	ctx.r6.s64 = ctx.r11.s64 + 5768;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A4DC;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r26,r31,2304
	ctx.r26.s64 = ctx.r31.s64 + 2304;
	// li r7,136
	ctx.r7.s64 = 136;
	// addi r6,r11,19536
	ctx.r6.s64 = ctx.r11.s64 + 19536;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A504;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r27,r31,2316
	ctx.r27.s64 = ctx.r31.s64 + 2316;
	// li r7,136
	ctx.r7.s64 = 136;
	// addi r6,r11,19800
	ctx.r6.s64 = ctx.r11.s64 + 19800;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A52C;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r29,r31,2328
	ctx.r29.s64 = ctx.r31.s64 + 2328;
	// li r7,136
	ctx.r7.s64 = 136;
	// addi r6,r11,20064
	ctx.r6.s64 = ctx.r11.s64 + 20064;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A554;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r30,r31,2340
	ctx.r30.s64 = ctx.r31.s64 + 2340;
	// li r7,136
	ctx.r7.s64 = 136;
	// addi r6,r11,20328
	ctx.r6.s64 = ctx.r11.s64 + 20328;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A57C;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// stw r26,2404(r31)
	REX_STORE_U32(ctx.r31.u32 + 2404, ctx.r26.u32);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// stw r27,2408(r31)
	REX_STORE_U32(ctx.r31.u32 + 2408, ctx.r27.u32);
	// li r7,138
	ctx.r7.s64 = 138;
	// stw r29,2412(r31)
	REX_STORE_U32(ctx.r31.u32 + 2412, ctx.r29.u32);
	// addi r6,r11,20592
	ctx.r6.s64 = ctx.r11.s64 + 20592;
	// stw r30,2416(r31)
	REX_STORE_U32(ctx.r31.u32 + 2416, ctx.r30.u32);
	// addi r30,r31,2352
	ctx.r30.s64 = ctx.r31.s64 + 2352;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A5B4;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r26,r31,2364
	ctx.r26.s64 = ctx.r31.s64 + 2364;
	// li r7,138
	ctx.r7.s64 = 138;
	// addi r6,r11,20888
	ctx.r6.s64 = ctx.r11.s64 + 20888;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A5DC;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r27,r31,2376
	ctx.r27.s64 = ctx.r31.s64 + 2376;
	// li r7,138
	ctx.r7.s64 = 138;
	// addi r6,r11,21184
	ctx.r6.s64 = ctx.r11.s64 + 21184;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A604;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r29,r31,2388
	ctx.r29.s64 = ctx.r31.s64 + 2388;
	// li r7,138
	ctx.r7.s64 = 138;
	// addi r6,r11,21480
	ctx.r6.s64 = ctx.r11.s64 + 21480;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A62C;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// stw r30,2420(r31)
	REX_STORE_U32(ctx.r31.u32 + 2420, ctx.r30.u32);
	// stw r26,2424(r31)
	REX_STORE_U32(ctx.r31.u32 + 2424, ctx.r26.u32);
	// stw r27,2428(r31)
	REX_STORE_U32(ctx.r31.u32 + 2428, ctx.r27.u32);
	// stw r29,2432(r31)
	REX_STORE_U32(ctx.r31.u32 + 2432, ctx.r29.u32);
	// lwz r11,22528(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 22528);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8254a700
	if (ctx.cr6.eq) goto loc_8254A700;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r26,r31,22584
	ctx.r26.s64 = ctx.r31.s64 + 22584;
	// li r7,8
	ctx.r7.s64 = 8;
	// addi r6,r11,21776
	ctx.r6.s64 = ctx.r11.s64 + 21776;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A670;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r27,r31,22596
	ctx.r27.s64 = ctx.r31.s64 + 22596;
	// li r7,8
	ctx.r7.s64 = 8;
	// addi r6,r11,22080
	ctx.r6.s64 = ctx.r11.s64 + 22080;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A698;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r29,r31,22608
	ctx.r29.s64 = ctx.r31.s64 + 22608;
	// li r7,8
	ctx.r7.s64 = 8;
	// addi r6,r11,22384
	ctx.r6.s64 = ctx.r11.s64 + 22384;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A6C0;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r30,r31,22620
	ctx.r30.s64 = ctx.r31.s64 + 22620;
	// li r7,8
	ctx.r7.s64 = 8;
	// addi r6,r11,22688
	ctx.r6.s64 = ctx.r11.s64 + 22688;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A6E8;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// stw r26,2420(r31)
	REX_STORE_U32(ctx.r31.u32 + 2420, ctx.r26.u32);
	// stw r27,2424(r31)
	REX_STORE_U32(ctx.r31.u32 + 2424, ctx.r27.u32);
	// stw r29,2428(r31)
	REX_STORE_U32(ctx.r31.u32 + 2428, ctx.r29.u32);
	// stw r30,2432(r31)
	REX_STORE_U32(ctx.r31.u32 + 2432, ctx.r30.u32);
loc_8254A700:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// addi r4,r31,22572
	ctx.r4.s64 = ctx.r31.s64 + 22572;
	// li r7,8
	ctx.r7.s64 = 8;
	// addi r6,r11,22992
	ctx.r6.s64 = ctx.r11.s64 + 22992;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A71C;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,134
	ctx.r7.s64 = 134;
	// addi r6,r11,23184
	ctx.r6.s64 = ctx.r11.s64 + 23184;
	// addi r4,r31,2464
	ctx.r4.s64 = ctx.r31.s64 + 2464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A740;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,134
	ctx.r7.s64 = 134;
	// addi r6,r11,23120
	ctx.r6.s64 = ctx.r11.s64 + 23120;
	// addi r4,r31,2476
	ctx.r4.s64 = ctx.r31.s64 + 2476;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A764;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,134
	ctx.r7.s64 = 134;
	// addi r6,r11,23056
	ctx.r6.s64 = ctx.r11.s64 + 23056;
	// addi r4,r31,2488
	ctx.r4.s64 = ctx.r31.s64 + 2488;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A788;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,136
	ctx.r7.s64 = 136;
	// addi r6,r11,23248
	ctx.r6.s64 = ctx.r11.s64 + 23248;
	// addi r4,r31,2504
	ctx.r4.s64 = ctx.r31.s64 + 2504;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A7AC;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,136
	ctx.r7.s64 = 136;
	// addi r6,r11,23320
	ctx.r6.s64 = ctx.r11.s64 + 23320;
	// addi r4,r31,2516
	ctx.r4.s64 = ctx.r31.s64 + 2516;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A7D0;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,136
	ctx.r7.s64 = 136;
	// addi r6,r11,23392
	ctx.r6.s64 = ctx.r11.s64 + 23392;
	// addi r4,r31,2528
	ctx.r4.s64 = ctx.r31.s64 + 2528;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A7F4;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,134
	ctx.r7.s64 = 134;
	// addi r6,r11,23460
	ctx.r6.s64 = ctx.r11.s64 + 23460;
	// addi r4,r31,2544
	ctx.r4.s64 = ctx.r31.s64 + 2544;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A818;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,134
	ctx.r7.s64 = 134;
	// addi r6,r11,23496
	ctx.r6.s64 = ctx.r11.s64 + 23496;
	// addi r4,r31,2556
	ctx.r4.s64 = ctx.r31.s64 + 2556;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A83C;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r5,3364(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// li r7,134
	ctx.r7.s64 = 134;
	// addi r6,r11,23532
	ctx.r6.s64 = ctx.r11.s64 + 23532;
	// addi r4,r31,2568
	ctx.r4.s64 = ctx.r31.s64 + 2568;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825950f8
	ctx.lr = 0x8254A860;
	sub_825950F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
	// lwz r11,15504(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15504);
	// cmpwi cr6,r11,5
	ctx.cr6.Compare<i32>(ctx.r11.s32, 5, ctx.xer);
	// blt cr6,0x8254a908
	if (ctx.cr6.lt) goto loc_8254A908;
	// lwz r11,1996(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1996);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8254a890
	if (!ctx.cr6.eq) goto loc_8254A890;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,3364(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 3364);
	// bl 0x8259af48
	ctx.lr = 0x8254A88C;
	sub_8259AF48(ctx, base);
	// stw r3,1996(r31)
	REX_STORE_U32(ctx.r31.u32 + 1996, ctx.r3.u32);
loc_8254A890:
	// lwz r11,1996(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1996);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
	// lwz r11,1988(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1988);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8254a8bc
	if (!ctx.cr6.eq) goto loc_8254A8BC;
	// bl 0x8259ab20
	ctx.lr = 0x8254A8AC;
	sub_8259AB20(ctx, base);
	// stw r3,1988(r31)
	REX_STORE_U32(ctx.r31.u32 + 1988, ctx.r3.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
loc_8254A8BC:
	// lwz r10,3204(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 3204);
	// stw r10,52(r11)
	REX_STORE_U32(ctx.r11.u32 + 52, ctx.r10.u32);
	// lwz r9,1992(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 1992);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8254a908
	if (!ctx.cr6.eq) goto loc_8254A908;
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// li r4,2
	ctx.r4.s64 = 2;
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x8259a800
	ctx.lr = 0x8254A8E0;
	sub_8259A800(ctx, base);
	// stw r3,1992(r31)
	REX_STORE_U32(ctx.r31.u32 + 1992, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
	// b 0x8254a908
	goto loc_8254A908;
loc_8254A8F0:
	// lwz r11,1988(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1988);
	// lwz r10,3204(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 3204);
	// stw r10,52(r11)
	REX_STORE_U32(ctx.r11.u32 + 52, ctx.r10.u32);
	// bl 0x82544e68
	ctx.lr = 0x8254A900;
	sub_82544E68(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254a0e8
	if (!ctx.cr6.eq) goto loc_8254A0E8;
loc_8254A908:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82546900
	ctx.lr = 0x8254A910;
	sub_82546900(ctx, base);
	// lwz r11,15504(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15504);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,6
	ctx.cr6.Compare<i32>(ctx.r11.s32, 6, ctx.xer);
	// blt cr6,0x8254ab1c
	if (ctx.cr6.lt) goto loc_8254AB1C;
	// lwz r11,352(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8254a944
	if (!ctx.cr6.eq) goto loc_8254A944;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82472500
	ctx.lr = 0x8254A938;
	sub_82472500(ctx, base);
	// stw r3,352(r31)
	REX_STORE_U32(ctx.r31.u32 + 352, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
loc_8254A944:
	// lis r11,-32168
	ctx.r11.s64 = -2108162048;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r10,r11,4000
	ctx.r10.s64 = ctx.r11.s64 + 4000;
	// li r3,32
	ctx.r3.s64 = 32;
	// stw r10,15808(r31)
	REX_STORE_U32(ctx.r31.u32 + 15808, ctx.r10.u32);
	// bl 0x82472500
	ctx.lr = 0x8254A95C;
	sub_82472500(ctx, base);
	// stw r3,356(r31)
	REX_STORE_U32(ctx.r31.u32 + 356, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,72
	ctx.r3.s64 = 72;
	// bl 0x82472500
	ctx.lr = 0x8254A974;
	sub_82472500(ctx, base);
	// stw r3,360(r31)
	REX_STORE_U32(ctx.r31.u32 + 360, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x82472500
	ctx.lr = 0x8254A98C;
	sub_82472500(ctx, base);
	// stw r3,364(r31)
	REX_STORE_U32(ctx.r31.u32 + 364, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,576
	ctx.r3.s64 = 576;
	// bl 0x82472500
	ctx.lr = 0x8254A9A4;
	sub_82472500(ctx, base);
	// stw r3,368(r31)
	REX_STORE_U32(ctx.r31.u32 + 368, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,1008
	ctx.r3.s64 = 1008;
	// bl 0x82472500
	ctx.lr = 0x8254A9BC;
	sub_82472500(ctx, base);
	// stw r3,372(r31)
	REX_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
	// lwz r11,1772(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1772);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8254aa14
	if (!ctx.cr6.eq) goto loc_8254AA14;
	// lwz r11,140(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r10,136(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// mullw r9,r10,r11
	ctx.r9.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// rlwinm r3,r9,4,0,27
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x82472500
	ctx.lr = 0x8254A9EC;
	sub_82472500(ctx, base);
	// stw r3,1772(r31)
	REX_STORE_U32(ctx.r31.u32 + 1772, ctx.r3.u32);
	// lwz r8,140(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// lwz r7,136(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// mullw r6,r7,r8
	ctx.r6.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r8.s32);
	// rlwinm r11,r6,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// add r5,r11,r3
	ctx.r5.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r5,1776(r31)
	REX_STORE_U32(ctx.r31.u32 + 1776, ctx.r5.u32);
	// lwz r4,1772(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1772);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
loc_8254AA14:
	// lwz r11,376(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8254aa60
	if (!ctx.cr6.eq) goto loc_8254AA60;
	// lwz r11,140(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r10,136(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r9,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// mullw r7,r8,r10
	ctx.r7.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r10.s32);
	// rlwinm r3,r7,4,0,27
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x82472500
	ctx.lr = 0x8254AA44;
	sub_82472500(ctx, base);
	// stw r3,384(r31)
	REX_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r10,376(r31)
	REX_STORE_U32(ctx.r31.u32 + 376, ctx.r10.u32);
loc_8254AA60:
	// lwz r11,380(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 380);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8254aaa0
	if (!ctx.cr6.eq) goto loc_8254AAA0;
	// lwz r11,140(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r10,136(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r9,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r8,r11,2
	ctx.r8.s64 = ctx.r11.s64 + 2;
	// mullw r7,r8,r10
	ctx.r7.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r10.s32);
	// rlwinm r3,r7,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82472500
	ctx.lr = 0x8254AA90;
	sub_82472500(ctx, base);
	// stw r3,388(r31)
	REX_STORE_U32(ctx.r31.u32 + 388, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
	// stw r3,380(r31)
	REX_STORE_U32(ctx.r31.u32 + 380, ctx.r3.u32);
loc_8254AAA0:
	// lwz r11,15248(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15248);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8254aad0
	if (!ctx.cr6.eq) goto loc_8254AAD0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,832
	ctx.r3.s64 = 832;
	// bl 0x82472500
	ctx.lr = 0x8254AAB8;
	sub_82472500(ctx, base);
	// stw r3,15248(r31)
	REX_STORE_U32(ctx.r31.u32 + 15248, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
	// addi r11,r3,31
	ctx.r11.s64 = ctx.r3.s64 + 31;
	// rlwinm r10,r11,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// stw r10,15252(r31)
	REX_STORE_U32(ctx.r31.u32 + 15252, ctx.r10.u32);
loc_8254AAD0:
	// lwz r11,1780(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1780);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8254ab1c
	if (!ctx.cr6.eq) goto loc_8254AB1C;
	// lwz r11,140(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r10,136(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// mullw r9,r10,r11
	ctx.r9.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// rlwinm r3,r9,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82472500
	ctx.lr = 0x8254AAF4;
	sub_82472500(ctx, base);
	// stw r3,1780(r31)
	REX_STORE_U32(ctx.r31.u32 + 1780, ctx.r3.u32);
	// lwz r8,136(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r7,140(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 140);
	// mullw r6,r8,r7
	ctx.r6.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r7.s32);
	// rlwinm r11,r6,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r11,r3
	ctx.r5.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r5,1784(r31)
	REX_STORE_U32(ctx.r31.u32 + 1784, ctx.r5.u32);
	// lwz r4,1780(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 1780);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8254a0e8
	if (ctx.cr6.eq) goto loc_8254A0E8;
loc_8254AB1C:
	// lwz r11,15504(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15504);
	// cmpwi cr6,r11,6
	ctx.cr6.Compare<i32>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x8254ab48
	if (!ctx.cr6.eq) goto loc_8254AB48;
	// addi r29,r31,15952
	ctx.r29.s64 = ctx.r31.s64 + 15952;
	// li r30,2
	ctx.r30.s64 = 2;
loc_8254AB30:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82560028
	ctx.lr = 0x8254AB3C;
	sub_82560028(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,2336
	ctx.r29.s64 = ctx.r29.s64 + 2336;
	// bne 0x8254ab30
	if (!ctx.cr0.eq) goto loc_8254AB30;
loc_8254AB48:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_8254AB4C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x8245cf80
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825AE668) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf40
	ctx.lr = 0x825AE670;
	__savegprlr_18(ctx, base);
	// stwu r1,-1024(r1)
	ea = -1024 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r10,r6,-1
	ctx.r10.s64 = ctx.r6.s64 + -1;
	// stw r5,48(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 48, ctx.r5.u32);
	// addi r27,r1,32
	ctx.r27.s64 = ctx.r1.s64 + 32;
	// vspltish v8,4
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_set1_epi16(short(0x4)));
	// stw r10,32(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 32, ctx.r10.u32);
	// rlwinm r11,r4,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r9,r4,r3
	ctx.r9.u64 = ctx.r3.u64 - ctx.r4.u64;
	// vspltish v7,8
	simde_mm_store_si128((simde__m128i*)ctx.v7.s16, simde_mm_set1_epi16(short(0x8)));
	// add r5,r4,r11
	ctx.r5.u64 = ctx.r4.u64 + ctx.r11.u64;
	// vspltisb v6,-9
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_set1_epi8(char(0xF7)));
	// addi r11,r9,-1
	ctx.r11.s64 = ctx.r9.s64 + -1;
	// vspltisb v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_set1_epi8(char(0x0)));
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// li r10,16
	ctx.r10.s64 = 16;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r31,r11,r4
	ctx.r31.u64 = ctx.r11.u64 + ctx.r4.u64;
	// rlwinm r7,r4,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lvlx128 v63,r11,r4
	temp.u32 = ctx.r11.u32 + ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// rlwinm r6,r4,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lvlx128 v62,r0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lis r26,-32246
	ctx.r26.s64 = -2113273856;
	// lvrx128 v61,r10,r11
	temp.u32 = ctx.r10.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// rlwinm r8,r4,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lvlx128 v60,r0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v59,r10,r31
	temp.u32 = ctx.r10.u32 + ctx.r31.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// add r28,r4,r7
	ctx.r28.u64 = ctx.r4.u64 + ctx.r7.u64;
	// lvrx128 v58,r10,r9
	temp.u32 = ctx.r10.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// addi r9,r1,48
	ctx.r9.s64 = ctx.r1.s64 + 48;
	// add r7,r6,r11
	ctx.r7.u64 = ctx.r6.u64 + ctx.r11.u64;
	// vor128 v11,v63,v59
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v59.u8)));
	// add r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 + ctx.r8.u64;
	// vor128 v12,v62,v61
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v61.u8)));
	// rlwinm r30,r4,3,0,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// vor128 v10,v60,v58
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)ctx.v58.u8)));
	// li r31,-16
	ctx.r31.s64 = -16;
	// lvlx128 v57,r28,r11
	temp.u32 = ctx.r28.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// lvx128 v4,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lvlx128 v54,r0,r7
	temp.u32 = ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvx128 v5,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r27,r26,-29728
	ctx.r27.s64 = ctx.r26.s64 + -29728;
	// subf r29,r4,r30
	ctx.r29.u64 = ctx.r30.u64 - ctx.r4.u64;
	// lvrx128 v52,r10,r7
	temp.u32 = ctx.r10.u32 + ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v52.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// rlwinm r30,r4,3,0,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// vspltb v13,v5,3
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_set1_epi8(char(0xC))));
	// add r5,r5,r11
	ctx.r5.u64 = ctx.r5.u64 + ctx.r11.u64;
	// vsplth v3,v4,1
	simde_mm_store_si128((simde__m128i*)ctx.v3.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u16), simde_mm_set1_epi16(short(0xD0C))));
	// add r6,r28,r11
	ctx.r6.u64 = ctx.r28.u64 + ctx.r11.u64;
	// lvlx128 v56,r0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r26,r1,128
	ctx.r26.s64 = ctx.r1.s64 + 128;
	// lvx128 v43,r27,r31
	ea = (ctx.r27.u32 + ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v43.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r25,r1,80
	ctx.r25.s64 = ctx.r1.s64 + 80;
	// lvrx128 v55,r10,r8
	temp.u32 = ctx.r10.u32 + ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// addi r24,r1,96
	ctx.r24.s64 = ctx.r1.s64 + 96;
	// lvx128 v62,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r28,-32
	ctx.r28.s64 = -32;
	// lvlx128 v53,r0,r5
	temp.u32 = ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r23,r1,48
	ctx.r23.s64 = ctx.r1.s64 + 48;
	// lvrx128 v51,r10,r6
	temp.u32 = ctx.r10.u32 + ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v51.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// addi r7,r1,32
	ctx.r7.s64 = ctx.r1.s64 + 32;
	// lvrx128 v50,r10,r5
	temp.u32 = ctx.r10.u32 + ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v50.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// add r31,r29,r11
	ctx.r31.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stvx128 v8,r0,r26
	ea = (ctx.r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r9,r30,r11
	ctx.r9.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stvx128 v7,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rlwinm r8,r4,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// lvx128 v63,r27,r28
	ea = (ctx.r27.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v6,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor128 v9,v56,v55
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v56.u8), simde_mm_load_si128((simde__m128i*)ctx.v55.u8)));
	// lvlx128 v49,r29,r11
	temp.u32 = ctx.r29.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v49.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v8,v54,v52
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v54.u8), simde_mm_load_si128((simde__m128i*)ctx.v52.u8)));
	// lvlx128 v48,r30,r11
	temp.u32 = ctx.r30.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v48.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v7,v57,v51
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v57.u8), simde_mm_load_si128((simde__m128i*)ctx.v51.u8)));
	// lvrx128 v47,r10,r31
	temp.u32 = ctx.r10.u32 + ctx.r31.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v47.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// add r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 + ctx.r8.u64;
	// lvrx128 v46,r10,r9
	temp.u32 = ctx.r10.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v46.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v6,v53,v50
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v53.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8)));
	// stvx128 v63,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcmpgtub v20,v11,v13
	simde_mm_store_si128((simde__m128i*)ctx.v20.u8, rex::ppc::simd::CompareGreater<u8>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvx128 v62,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// vmrghb v15,v0,v12
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vor128 v4,v48,v46
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v48.u8), simde_mm_load_si128((simde__m128i*)ctx.v46.u8)));
	// addi r6,r1,304
	ctx.r6.s64 = ctx.r1.s64 + 304;
	// vmrglb v14,v0,v12
	simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vor128 v5,v49,v47
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)ctx.v47.u8)));
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// vmrghb v18,v0,v11
	simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vmrglb v17,v0,v11
	simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vcmpgtub v31,v6,v13
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, rex::ppc::simd::CompareGreater<u8>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// lvrx128 v45,r10,r11
	temp.u32 = ctx.r10.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v45.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vmrglb v11,v0,v4
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvlx128 v44,r0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v44.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vcmpgtub v19,v12,v13
	simde_mm_store_si128((simde__m128i*)ctx.v19.u8, rex::ppc::simd::CompareGreater<u8>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmrghb v30,v0,v10
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vor128 v12,v44,v45
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v44.u8), simde_mm_load_si128((simde__m128i*)ctx.v45.u8)));
	// vmrglb v29,v0,v10
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vcmpgtub v2,v10,v13
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::CompareGreater<u8>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// addi r11,r1,320
	ctx.r11.s64 = ctx.r1.s64 + 320;
	// vmrghb v26,v0,v8
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r9,r1,336
	ctx.r9.s64 = ctx.r1.s64 + 336;
	// vmrglb v25,v0,v8
	simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r7,r1,352
	ctx.r7.s64 = ctx.r1.s64 + 352;
	// vcmpgtub v10,v8,v13
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, rex::ppc::simd::CompareGreater<u8>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// addi r30,r1,368
	ctx.r30.s64 = ctx.r1.s64 + 368;
	// vmrghb v22,v0,v6
	simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r28,r1,384
	ctx.r28.s64 = ctx.r1.s64 + 384;
	// vmrghb v21,v0,v5
	simde_mm_store_si128((simde__m128i*)ctx.v21.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r26,r1,400
	ctx.r26.s64 = ctx.r1.s64 + 400;
	// vcmpgtub v8,v5,v13
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, rex::ppc::simd::CompareGreater<u8>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// addi r24,r1,416
	ctx.r24.s64 = ctx.r1.s64 + 416;
	// vmrghb v28,v0,v9
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r22,r1,432
	ctx.r22.s64 = ctx.r1.s64 + 432;
	// stvx128 v15,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r21,r1,112
	ctx.r21.s64 = ctx.r1.s64 + 112;
	// vmrglb v27,v0,v9
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// vmrghb v24,v0,v7
	simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r8,r1,176
	ctx.r8.s64 = ctx.r1.s64 + 176;
	// vmrglb v23,v0,v7
	simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r31,r1,192
	ctx.r31.s64 = ctx.r1.s64 + 192;
	// vmrglb v6,v0,v6
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r29,r1,208
	ctx.r29.s64 = ctx.r1.s64 + 208;
	// vmrglb v5,v0,v5
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r27,r1,224
	ctx.r27.s64 = ctx.r1.s64 + 224;
	// vmrghb v16,v0,v4
	simde_mm_store_si128((simde__m128i*)ctx.v16.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r25,r1,240
	ctx.r25.s64 = ctx.r1.s64 + 240;
	// vor128 v42,v31,v31
	simde_mm_store_si128((simde__m128i*)ctx.v42.u8, simde_mm_load_si128((simde__m128i*)ctx.v31.u8));
	// addi r23,r1,256
	ctx.r23.s64 = ctx.r1.s64 + 256;
	// vmrghb v1,v0,v12
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r6,r1,272
	ctx.r6.s64 = ctx.r1.s64 + 272;
	// stvx128 v14,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,64
	ctx.r5.s64 = ctx.r1.s64 + 64;
	// vmrglb v31,v0,v12
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_unpacklo_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vor128 v41,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v41.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// stvx128 v11,r0,r21
	ea = (ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubshs v0,v0,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v0.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v0.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// stvx128 v18,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcmpgtub v11,v9,v13
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, rex::ppc::simd::CompareGreater<u8>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// addi r11,r1,448
	ctx.r11.s64 = ctx.r1.s64 + 448;
	// vcmpgtub v9,v7,v13
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, rex::ppc::simd::CompareGreater<u8>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvx128 v17,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,288
	ctx.r10.s64 = ctx.r1.s64 + 288;
	// vaddsbs v7,v20,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v20.s8), simde_mm_load_si128((simde__m128i*)ctx.v2.s8)));
	// stvx128 v30,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,864
	ctx.r9.s64 = ctx.r1.s64 + 864;
	// vcmpgtub v12,v12,v13
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, rex::ppc::simd::CompareGreater<u8>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvx128 v29,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v28,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcmpgtub v20,v4,v13
	simde_mm_store_si128((simde__m128i*)ctx.v20.u8, rex::ppc::simd::CompareGreater<u8>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvx128 v0,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v27,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v26,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v25,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v24,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v23,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v22,r0,r26
	ea = (ctx.r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v6,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v21,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v5,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v16,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddsbs v13,v11,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.s8), simde_mm_load_si128((simde__m128i*)ctx.v10.s8)));
	// lvx128 v40,r0,r21
	ea = (ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v40.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r20,r1,112
	ctx.r20.s64 = ctx.r1.s64 + 112;
	// vaddsbs v12,v7,v19
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v19.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v12.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.s8), simde_mm_load_si128((simde__m128i*)ctx.v19.s8)));
	// stvx128 v40,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v40.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r18,r1,880
	ctx.r18.s64 = ctx.r1.s64 + 880;
	// stvx128 v31,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddsbs v2,v13,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.s8), simde_mm_load_si128((simde__m128i*)ctx.v2.s8)));
	// stvx128 v1,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor128 v31,v42,v42
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_load_si128((simde__m128i*)ctx.v42.u8));
	// addi r8,r1,272
	ctx.r8.s64 = ctx.r1.s64 + 272;
	// stvx128 v12,r0,r20
	ea = (ctx.r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddsbs v0,v7,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v0.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v7.s8), simde_mm_load_si128((simde__m128i*)ctx.v11.s8)));
	// vaddsbs v11,v8,v20
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v20.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v11.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.s8), simde_mm_load_si128((simde__m128i*)ctx.v20.s8)));
	// addi r7,r1,864
	ctx.r7.s64 = ctx.r1.s64 + 864;
	// stvx128 v2,r0,r18
	ea = (ctx.r18.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v4,v17,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v29.s16)));
	// vaddsbs v12,v9,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v12.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.s8), simde_mm_load_si128((simde__m128i*)ctx.v31.s8)));
	// addi r11,r1,464
	ctx.r11.s64 = ctx.r1.s64 + 464;
	// vaddshs v7,v18,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v30.s16)));
	// addi r9,r1,480
	ctx.r9.s64 = ctx.r1.s64 + 480;
	// addi r6,r1,448
	ctx.r6.s64 = ctx.r1.s64 + 448;
	// vaddshs v20,v28,v26
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v26.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v20.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.s16), simde_mm_load_si128((simde__m128i*)ctx.v26.s16)));
	// addi r5,r1,288
	ctx.r5.s64 = ctx.r1.s64 + 288;
	// vaddsbs v9,v13,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.s8), simde_mm_load_si128((simde__m128i*)ctx.v9.s8)));
	// li r10,8
	ctx.r10.s64 = 8;
	// vaddshs v19,v27,v25
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v25.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v19.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.s16), simde_mm_load_si128((simde__m128i*)ctx.v25.s16)));
	// addi r31,r1,512
	ctx.r31.s64 = ctx.r1.s64 + 512;
	// vaddshs v18,v24,v22
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v22.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v18.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.s16), simde_mm_load_si128((simde__m128i*)ctx.v22.s16)));
	// addi r30,r1,528
	ctx.r30.s64 = ctx.r1.s64 + 528;
	// vaddsbs v13,v12,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.s8), simde_mm_load_si128((simde__m128i*)ctx.v10.s8)));
	// addi r29,r1,544
	ctx.r29.s64 = ctx.r1.s64 + 544;
	// vaddshs v17,v23,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v17.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// addi r28,r1,560
	ctx.r28.s64 = ctx.r1.s64 + 560;
	// vaddsbs v12,v12,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v12.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.s8), simde_mm_load_si128((simde__m128i*)ctx.v8.s8)));
	// vaddsbs v10,v11,v31
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.s8), simde_mm_load_si128((simde__m128i*)ctx.v31.s8)));
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// vaddshs v31,v4,v14
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v14.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v14.s16)));
	// addi r27,r1,720
	ctx.r27.s64 = ctx.r1.s64 + 720;
	// vaddshs v8,v7,v15
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v15.s16)));
	// addi r26,r1,736
	ctx.r26.s64 = ctx.r1.s64 + 736;
	// vaddshs v14,v4,v27
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v14.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v4.s16), simde_mm_load_si128((simde__m128i*)ctx.v27.s16)));
	// lvx128 v15,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v1,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r1,496
	ctx.r8.s64 = ctx.r1.s64 + 496;
	// vaddshs v4,v20,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v20.s16), simde_mm_load_si128((simde__m128i*)ctx.v30.s16)));
	// lvx128 v30,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v27,v20,v24
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v24.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v20.s16), simde_mm_load_si128((simde__m128i*)ctx.v24.s16)));
	// stvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v28,v7,v28
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v28.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v28.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v28.s16)));
	// lvx128 v7,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v39,r0,r20
	ea = (ctx.r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v39.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v2,v21,v16
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v16.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v21.s16), simde_mm_load_si128((simde__m128i*)ctx.v16.s16)));
	// vaddshs v29,v19,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v19.s16), simde_mm_load_si128((simde__m128i*)ctx.v29.s16)));
	// stvx128 v39,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v39.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v38,r0,r18
	ea = (ctx.r18.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v38.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v23,v19,v23
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v23.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v23.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v19.s16), simde_mm_load_si128((simde__m128i*)ctx.v23.s16)));
	// vaddshs v20,v18,v26
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v26.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v20.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v26.s16)));
	// addi r25,r1,752
	ctx.r25.s64 = ctx.r1.s64 + 752;
	// addi r24,r1,592
	ctx.r24.s64 = ctx.r1.s64 + 592;
	// vaddshs v16,v5,v1
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v16.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v5.s16), simde_mm_load_si128((simde__m128i*)ctx.v1.s16)));
	// addi r23,r1,608
	ctx.r23.s64 = ctx.r1.s64 + 608;
	// stvx128 v38,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v38.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r22,r1,624
	ctx.r22.s64 = ctx.r1.s64 + 624;
	// vaddsbs v24,v11,v15
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.s8), simde_mm_load_si128((simde__m128i*)ctx.v15.s8)));
	// addi r21,r1,768
	ctx.r21.s64 = ctx.r1.s64 + 768;
	// stvx128 v9,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r1,640
	ctx.r7.s64 = ctx.r1.s64 + 640;
	// stvx128 v13,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,784
	ctx.r6.s64 = ctx.r1.s64 + 784;
	// stvx128 v12,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,656
	ctx.r5.s64 = ctx.r1.s64 + 656;
	// stvx128 v10,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r20,r1,800
	ctx.r20.s64 = ctx.r1.s64 + 800;
	// vaddshs v19,v17,v25
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v25.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v19.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v25.s16)));
	// addi r19,r1,672
	ctx.r19.s64 = ctx.r1.s64 + 672;
	// vaddshs v18,v18,v21
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v21.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v18.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v21.s16)));
	// addi r10,r1,816
	ctx.r10.s64 = ctx.r1.s64 + 816;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r1,464
	ctx.r9.s64 = ctx.r1.s64 + 464;
	// addi r8,r1,688
	ctx.r8.s64 = ctx.r1.s64 + 688;
	// stvx128 v23,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r1,832
	ctx.r7.s64 = ctx.r1.s64 + 832;
	// stvx128 v20,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,704
	ctx.r6.s64 = ctx.r1.s64 + 704;
	// stvx128 v19,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,576
	ctx.r5.s64 = ctx.r1.s64 + 576;
	// vaddshs v15,v2,v22
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v22.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v15.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.s16), simde_mm_load_si128((simde__m128i*)ctx.v22.s16)));
	// vaddshs v17,v17,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v17.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// stvx128 v8,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v13,v16,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v16.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// stvx128 v31,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v12,v2,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// stvx128 v28,r0,r26
	ea = (ctx.r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddshs v11,v16,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v11.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v16.s16), simde_mm_load_si128((simde__m128i*)ctx.v30.s16)));
	// stvx128 v15,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v14,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor128 v1,v43,v43
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_load_si128((simde__m128i*)ctx.v43.u8));
	// stvx128 v4,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor128 v0,v41,v41
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)ctx.v41.u8));
	// stvx128 v29,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r10,4
	ctx.r10.s64 = 4;
	// stvx128 v27,r0,r21
	ea = (ctx.r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v18,r0,r20
	ea = (ctx.r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v17,r0,r19
	ea = (ctx.r19.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v13,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v12,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v24,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v11,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_825AEAB4:
	// addi r8,r1,48
	ctx.r8.s64 = ctx.r1.s64 + 48;
	// lvx128 v12,r11,r9
	ea = (ctx.r11.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r1,32
	ctx.r7.s64 = ctx.r1.s64 + 32;
	// addi r6,r1,592
	ctx.r6.s64 = ctx.r1.s64 + 592;
	// vperm v13,v12,v12,v1
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	// addi r5,r1,720
	ctx.r5.s64 = ctx.r1.s64 + 720;
	// addi r31,r1,160
	ctx.r31.s64 = ctx.r1.s64 + 160;
	// lvx128 v6,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r30,r1,320
	ctx.r30.s64 = ctx.r1.s64 + 320;
	// lvx128 v7,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// vperm v5,v12,v12,v6
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	// lvx128 v63,r11,r6
	ea = (ctx.r11.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v11,r11,r5
	ea = (ctx.r11.u32 + ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lvx128 v62,r11,r31
	ea = (ctx.r11.u32 + ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lvx128 v10,r11,r30
	ea = (ctx.r11.u32 + ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm128 v9,v11,v63,v1
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	// vaddsbs v2,v5,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v5.s8), simde_mm_load_si128((simde__m128i*)ctx.v13.s8)));
	// vperm128 v4,v11,v63,v7
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vperm128 v13,v10,v62,v1
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	// lvx128 v31,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm128 v30,v10,v62,v7
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// lvx128 v29,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v28,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,64
	ctx.r5.s64 = ctx.r1.s64 + 64;
	// vaddshs v27,v9,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v27.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// vaddsbs v12,v12,v2
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<8, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v12.s8, simde_mm_adds_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.s8), simde_mm_load_si128((simde__m128i*)ctx.v2.s8)));
	// vaddshs v26,v13,v30
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v26.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v30.s16)));
	// vaddshs v25,v9,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v25.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v13.s16)));
	// vaddshs v24,v11,v27
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v24.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v11.s16), simde_mm_load_si128((simde__m128i*)ctx.v27.s16)));
	// lvx128 v23,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcmpequb v22,v31,v12
	simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_cmpeq_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	// vaddshs v21,v10,v26
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v26.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v21.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v26.s16)));
	// vcmpequb v20,v0,v12
	simde_mm_store_si128((simde__m128i*)ctx.v20.u8, simde_mm_cmpeq_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	// vaddshs v19,v13,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v19.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// vsubshs v18,v13,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v18.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// vaddshs v17,v24,v21
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v21.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v17.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.s16), simde_mm_load_si128((simde__m128i*)ctx.v21.s16)));
	// vor v12,v20,v22
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v22.u8)));
	// vaddshs v16,v25,v17
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v17.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v16.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.s16), simde_mm_load_si128((simde__m128i*)ctx.v17.s16)));
	// vmrghb v15,v12,v12
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	// vaddshs v14,v16,v29
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v14.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v16.s16), simde_mm_load_si128((simde__m128i*)ctx.v29.s16)));
	// vandc128 v37,v13,v15
	simde_mm_store_si128((simde__m128i*)ctx.v37.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vsrah v12,v14,v28
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v14.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v28.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v12.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsubshs v13,v12,v13
	ctx.vscr.sat |= u8(rex::ppc::simd::IsSubSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_subs_epi16(simde_mm_load_si128((simde__m128i*)ctx.v12.s16), simde_mm_load_si128((simde__m128i*)ctx.v13.s16)));
	// vcmpgtsh v11,v13,v3
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_cmpgt_epi16(simde_mm_load_si128((simde__m128i*)ctx.v13.u16), simde_mm_load_si128((simde__m128i*)ctx.v3.u16)));
	// vcmpgtsh v10,v23,v13
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_cmpgt_epi16(simde_mm_load_si128((simde__m128i*)ctx.v23.u16), simde_mm_load_si128((simde__m128i*)ctx.v13.u16)));
	// vandc128 v36,v12,v11
	simde_mm_store_si128((simde__m128i*)ctx.v36.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	// vand128 v35,v19,v11
	simde_mm_store_si128((simde__m128i*)ctx.v35.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// vand128 v34,v18,v10
	simde_mm_store_si128((simde__m128i*)ctx.v34.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	// vor128 v33,v36,v35
	simde_mm_store_si128((simde__m128i*)ctx.v33.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v36.u8), simde_mm_load_si128((simde__m128i*)ctx.v35.u8)));
	// vandc128 v32,v33,v10
	simde_mm_store_si128((simde__m128i*)ctx.v32.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v33.u8)));
	// vor128 v63,v32,v34
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v32.u8), simde_mm_load_si128((simde__m128i*)ctx.v34.u8)));
	// vand128 v62,v63,v15
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	// vor128 v61,v62,v37
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v37.u8)));
	// vpkshus128 v60,v61,v61
	ctx.vscr.sat |= u8(rex::ppc::simd::IsPackSaturating<16, false>(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v61.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_packus_epi16(simde_mm_load_si128((simde__m128i*)ctx.v61.s16), simde_mm_load_si128((simde__m128i*)ctx.v61.s16)));
	// stvewx128 v60,r0,r3
	ea = (ctx.r3.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v60.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx128 v60,r3,r10
	ea = (ctx.r3.u32 + ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v60.u32[3 - ((ea & 0xF) >> 2)]);
	// add r3,r3,r4
	ctx.r3.u64 = ctx.r3.u64 + ctx.r4.u64;
	// bdnz 0x825aeab4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825AEAB4;
	// addi r1,r1,1024
	ctx.r1.s64 = ctx.r1.s64 + 1024;
	// b 0x8245cf90
	__restgprlr_18(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825EA480) {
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
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x825e9a40
	ctx.lr = 0x825EA49C;
	sub_825E9A40(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x825e9ab8
	ctx.lr = 0x825EA4A4;
	sub_825E9AB8(ctx, base);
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

DEFINE_REX_FUNC(sub_825EB120) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf38
	ctx.lr = 0x825EB128;
	__savegprlr_16(ctx, base);
	// stfd f30,-152(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -152, ctx.f30.u64);
	// stfd f31,-144(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -144, ctx.f31.u64);
	// li r12,-208
	ctx.r12.s64 = -208;
	// stvx128 v125,r1,r12
	ea = (ctx.r1.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v125.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r12,-192
	ctx.r12.s64 = -192;
	// stvx128 v126,r1,r12
	ea = (ctx.r1.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r12,-176
	ctx.r12.s64 = -176;
	// stvx128 v127,r1,r12
	ea = (ctx.r1.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,437(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 437);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// addi r17,r3,437
	ctx.r17.s64 = ctx.r3.s64 + 437;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825ec0a8
	if (!ctx.cr6.eq) goto loc_825EC0A8;
	// li r20,0
	ctx.r20.s64 = 0;
	// lis r18,-32768
	ctx.r18.s64 = -2147483648;
	// li r26,-1
	ctx.r26.s64 = -1;
	// stw r20,120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, ctx.r20.u32);
	// stw r20,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r20.u32);
	// stw r18,128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, ctx.r18.u32);
	// stw r20,224(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 224, ctx.r20.u32);
	// stw r20,228(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 228, ctx.r20.u32);
	// stw r26,232(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 232, ctx.r26.u32);
	// bl 0x82249350
	ctx.lr = 0x825EB188;
	sub_82249350(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x8225f920
	ctx.lr = 0x825EB19C;
	sub_8225F920(ctx, base);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r20,176(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 176, ctx.r20.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// stw r20,180(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 180, ctx.r20.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// stw r18,184(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 184, ctx.r18.u32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r29,r22,64
	ctx.r29.s64 = ctx.r22.s64 + 64;
	// lfs f31,2652(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2652);
	ctx.f31.f64 = f64(temp.f32);
	// addi r25,r11,-6912
	ctx.r25.s64 = ctx.r11.s64 + -6912;
	// lfs f30,2708(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 2708);
	ctx.f30.f64 = f64(temp.f32);
	// addi r23,r10,-7024
	ctx.r23.s64 = ctx.r10.s64 + -7024;
	// lwz r31,64(r22)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r22.u32 + 64);
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x825eb698
	if (ctx.cr6.eq) goto loc_825EB698;
	// bl 0x82249350
	ctx.lr = 0x825EB1DC;
	sub_82249350(ctx, base);
	// lwz r11,128(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// clrlwi r10,r11,2
	ctx.r10.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmpw cr6,r10,r31
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r31.s32, ctx.xer);
	// bge cr6,0x825eb200
	if (!ctx.cr6.lt) goto loc_825EB200;
	// li r6,8
	ctx.r6.s64 = 8;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// bl 0x8224c8f0
	ctx.lr = 0x825EB200;
	sub_8224C8F0(ctx, base);
loc_825EB200:
	// lwz r11,60(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 60);
	// addi r31,r22,60
	ctx.r31.s64 = ctx.r22.s64 + 60;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825eb3ec
	if (ctx.cr6.eq) goto loc_825EB3EC;
	// stfs f31,252(r1)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 252, temp.u32);
	// addi r8,r22,240
	ctx.r8.s64 = ctx.r22.s64 + 240;
	// stfs f31,284(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 284, temp.u32);
	// addi r7,r22,272
	ctx.r7.s64 = ctx.r22.s64 + 272;
	// stfs f31,172(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// vspltisw v8,0
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_set1_epi32(int(0x0)));
loc_825EB228:
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// lwz r9,120(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r10,1
	ctx.r4.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r4,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lvx128 v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lvx128 v13,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r30,12(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r28,40(r9)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r9.u32 + 40);
	// extsw r28,r28
	ctx.r28.s64 = ctx.r28.s32;
	// lwz r27,32(r9)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// lwz r9,36(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 36);
	// lwz r24,32(r4)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// lwz r21,36(r4)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// lwz r19,32(r30)
	ctx.r19.u64 = REX_LOAD_U32(ctx.r30.u32 + 32);
	// lwz r16,36(r30)
	ctx.r16.u64 = REX_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r4,40(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 40);
	// lwz r30,40(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// std r28,216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 216, ctx.r28.u64);
	// lfd f13,216(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 216);
	// fcfid f3,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f3.f64 = f64(ctx.f13.s64);
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// extsw r28,r21
	ctx.r28.s64 = ctx.r21.s32;
	// std r9,192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 192, ctx.r9.u64);
	// extsw r9,r27
	ctx.r9.s64 = ctx.r27.s32;
	// extsw r27,r24
	ctx.r27.s64 = ctx.r24.s32;
	// std r28,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r28.u64);
	// std r9,208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 208, ctx.r9.u64);
	// extsw r4,r4
	ctx.r4.s64 = ctx.r4.s32;
	// extsw r9,r19
	ctx.r9.s64 = ctx.r19.s32;
	// lfd f12,208(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 208);
	// extsw r24,r16
	ctx.r24.s64 = ctx.r16.s32;
	// std r27,200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 200, ctx.r27.u64);
	// extsw r30,r30
	ctx.r30.s64 = ctx.r30.s32;
	// std r4,112(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 112, ctx.r4.u64);
	// std r9,256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 256, ctx.r9.u64);
	// lfd f11,200(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 200);
	// lfd f10,96(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// std r24,264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 264, ctx.r24.u64);
	// lfd f9,112(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 112);
	// std r30,136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 136, ctx.r30.u64);
	// lfd f8,256(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 256);
	// lfd f7,264(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 264);
	// lfd f5,136(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 136);
	// lfd f0,192(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 192);
	// fcfid f6,f0
	ctx.f6.f64 = f64(ctx.f0.s64);
	// fcfid f2,f12
	ctx.f2.f64 = f64(ctx.f12.s64);
	// fcfid f1,f11
	ctx.f1.f64 = f64(ctx.f11.s64);
	// fcfid f0,f10
	ctx.f0.f64 = f64(ctx.f10.s64);
	// fcfid f13,f9
	ctx.f13.f64 = f64(ctx.f9.s64);
	// fcfid f12,f8
	ctx.f12.f64 = f64(ctx.f8.s64);
	// fcfid f11,f7
	ctx.f11.f64 = f64(ctx.f7.s64);
	// fcfid f8,f5
	ctx.f8.f64 = f64(ctx.f5.s64);
	// frsp f4,f6
	ctx.f4.f64 = f64(f32(ctx.f6.f64));
	// stfs f4,164(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// frsp f10,f3
	ctx.f10.f64 = f64(f32(ctx.f3.f64));
	// stfs f10,168(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// frsp f9,f2
	ctx.f9.f64 = f64(f32(ctx.f2.f64));
	// stfs f9,160(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// frsp f7,f1
	ctx.f7.f64 = f64(f32(ctx.f1.f64));
	// lvx128 v12,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// frsp f6,f0
	ctx.f6.f64 = f64(f32(ctx.f0.f64));
	// stfs f7,240(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// frsp f5,f13
	ctx.f5.f64 = f64(f32(ctx.f13.f64));
	// stfs f6,244(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// stfs f5,248(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// frsp f4,f12
	ctx.f4.f64 = f64(f32(ctx.f12.f64));
	// frsp f3,f11
	ctx.f3.f64 = f64(f32(ctx.f11.f64));
	// lvx128 v10,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// frsp f2,f8
	ctx.f2.f64 = f64(f32(ctx.f8.f64));
	// stfs f4,272(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// stfs f3,276(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 276, temp.u32);
	// vmaddfp v11,v12,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// stfs f2,280(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// lvx128 v7,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v10,v10,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v10.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v0,v7,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// lvx128 v12,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// vsubfp v13,v10,v11
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vsubfp v11,v0,v11
	simde_mm_store_ps(ctx.v11.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vpermwi128 v10,v13,99
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x9C));
	// vpermwi128 v7,v13,135
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x78));
	// vpermwi128 v6,v11,135
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0x78));
	// vpermwi128 v5,v11,99
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0x9C));
	// vmulfp128 v4,v6,v10
	simde_mm_store_ps(ctx.v4.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vmulfp128 v3,v5,v7
	simde_mm_store_ps(ctx.v3.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vsubfp v2,v3,v4
	simde_mm_store_ps(ctx.v2.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v4.f32)));
	// vmsum3fp128 v1,v2,v2
	simde_mm_store_ps(ctx.v1.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v2.f32), 0xEF));
	// vrsqrtefp v0,v1
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v1.f32))));
	// vmulfp128 v10,v1,v12
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vcmpeqfp v6,v8,v1
	simde_mm_store_ps(ctx.v6.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vmulfp128 v11,v0,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v7,v10,v11,v12
	simde_mm_store_ps(ctx.v7.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v12.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v7,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v7.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v13,v0,v0
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v12,v10,v13,v12
	simde_mm_store_ps(ctx.v12.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v12.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v12,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v13,v0,v8,v6
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8))));
	// vmulfp128 v31,v1,v13
	simde_mm_store_ps(ctx.v31.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v13.f32)));
	// stvewx v31,r0,r6
	ea = (ctx.r6.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v31.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f1,104(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f1.f64 = f64(temp.f32);
	// stfs f1,4(r10)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825eb228
	if (!ctx.cr6.eq) goto loc_825EB228;
loc_825EB3EC:
	// addi r10,r1,92
	ctx.r10.s64 = ctx.r1.s64 + 92;
	// lwz r11,124(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// stb r20,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r20.u8);
	// lbz r6,92(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 92);
	// ble cr6,0x825eb414
	if (!ctx.cr6.gt) goto loc_825EB414;
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// lwz r3,120(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825e8ba8
	ctx.lr = 0x825EB414;
	sub_825E8BA8(ctx, base);
loc_825EB414:
	// lwz r28,0(r29)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
	// bl 0x82249350
	ctx.lr = 0x825EB420;
	sub_82249350(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x8225f920
	ctx.lr = 0x825EB434;
	sub_8225F920(ctx, base);
	// lwz r29,0(r29)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82249350
	ctx.lr = 0x825EB43C;
	sub_82249350(ctx, base);
	// lwz r10,184(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 184);
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// clrlwi r11,r10,2
	ctx.r11.u64 = ctx.r10.u32 & 0x3FFFFFFF;
	// cmpw cr6,r11,r29
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r29.s32, ctx.xer);
	// bge cr6,0x825eb470
	if (!ctx.cr6.lt) goto loc_825EB470;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x825eb460
	if (ctx.cr6.lt) goto loc_825EB460;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_825EB460:
	// li r6,16
	ctx.r6.s64 = 16;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// bl 0x8224c8f0
	ctx.lr = 0x825EB470;
	sub_8224C8F0(ctx, base);
loc_825EB470:
	// lwz r31,0(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// stw r29,180(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 180, ctx.r29.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x825eb698
	if (ctx.cr6.eq) goto loc_825EB698;
	// stfs f31,300(r1)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 300, temp.u32);
	// addi r28,r22,240
	ctx.r28.s64 = ctx.r22.s64 + 240;
	// stfs f31,156(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// addi r27,r22,272
	ctx.r27.s64 = ctx.r22.s64 + 272;
	// stfs f31,284(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 284, temp.u32);
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
loc_825EB498:
	// bl 0x82249350
	ctx.lr = 0x825EB49C;
	sub_82249350(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x8225ef80
	ctx.lr = 0x825EB4B4;
	sub_8225EF80(ctx, base);
	// lwz r7,8(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// addi r10,r1,272
	ctx.r10.s64 = ctx.r1.s64 + 272;
	// lwz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// addi r9,r1,288
	ctx.r9.s64 = ctx.r1.s64 + 288;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lvx128 v0,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r8,r1,104
	ctx.r8.s64 = ctx.r1.s64 + 104;
	// lwz r4,40(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 40);
	// lwz r3,32(r6)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r6.u32 + 32);
	// extsw r4,r4
	ctx.r4.s64 = ctx.r4.s32;
	// lwz r11,36(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 36);
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// std r4,136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 136, ctx.r4.u64);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r3,264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 264, ctx.r3.u64);
	// lfd f0,136(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 136);
	// std r11,256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 256, ctx.r11.u64);
	// fcfid f8,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f8.f64 = f64(ctx.f0.s64);
	// lwz r4,40(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 40);
	// lfd f13,264(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 264);
	// lwz r3,36(r6)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r6.u32 + 36);
	// lfd f12,256(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 256);
	// extsw r4,r4
	ctx.r4.s64 = ctx.r4.s32;
	// lwz r6,32(r5)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r5.u32 + 32);
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// lwz r5,40(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 40);
	// std r4,208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 208, ctx.r4.u64);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// lwz r4,32(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 32);
	// extsw r5,r5
	ctx.r5.s64 = ctx.r5.s32;
	// std r3,200(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 200, ctx.r3.u64);
	// lfd f5,200(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 200);
	// extsw r3,r4
	ctx.r3.s64 = ctx.r4.s32;
	// std r5,160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 160, ctx.r5.u64);
	// lfd f1,160(r1)
	ctx.f1.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 160);
	// lwz r24,36(r7)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r7.u32 + 36);
	// std r3,192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 192, ctx.r3.u64);
	// lfd f11,192(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 192);
	// extsw r11,r24
	ctx.r11.s64 = ctx.r24.s32;
	// std r6,240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 240, ctx.r6.u64);
	// fcfid f4,f13
	ctx.f4.f64 = f64(ctx.f13.s64);
	// std r11,216(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 216, ctx.r11.u64);
	// lfd f9,216(r1)
	ctx.f9.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 216);
	// fcfid f6,f9
	ctx.f6.f64 = f64(ctx.f9.s64);
	// frsp f9,f8
	ctx.f9.f64 = f64(f32(ctx.f8.f64));
	// lfd f7,208(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 208);
	// frsp f8,f6
	ctx.f8.f64 = f64(f32(ctx.f6.f64));
	// stfs f8,276(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 276, temp.u32);
	// lfd f3,240(r1)
	ctx.f3.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 240);
	// fcfid f10,f11
	ctx.f10.f64 = f64(ctx.f11.s64);
	// fcfid f2,f5
	ctx.f2.f64 = f64(ctx.f5.s64);
	// stfs f9,280(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// fcfid f0,f7
	ctx.f0.f64 = f64(ctx.f7.s64);
	// fcfid f13,f3
	ctx.f13.f64 = f64(ctx.f3.s64);
	// fcfid f12,f12
	ctx.f12.f64 = f64(ctx.f12.s64);
	// fcfid f11,f1
	ctx.f11.f64 = f64(ctx.f1.s64);
	// frsp f7,f4
	ctx.f7.f64 = f64(f32(ctx.f4.f64));
	// stfs f7,288(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 288, temp.u32);
	// frsp f10,f10
	ctx.f10.f64 = f64(f32(ctx.f10.f64));
	// stfs f10,272(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// frsp f6,f2
	ctx.f6.f64 = f64(f32(ctx.f2.f64));
	// stfs f6,292(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 292, temp.u32);
	// frsp f5,f0
	ctx.f5.f64 = f64(f32(ctx.f0.f64));
	// stfs f5,296(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 296, temp.u32);
	// frsp f4,f13
	ctx.f4.f64 = f64(f32(ctx.f13.f64));
	// lvx128 v11,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// frsp f3,f12
	ctx.f3.f64 = f64(f32(ctx.f12.f64));
	// stfs f4,144(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// frsp f2,f11
	ctx.f2.f64 = f64(f32(ctx.f11.f64));
	// stfs f3,148(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f2,152(r1)
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lvx128 v12,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v12,v12,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// vmaddfp v11,v11,v13,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// addi r10,r1,304
	ctx.r10.s64 = ctx.r1.s64 + 304;
	// lvx128 v10,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v0,v10,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsubfp v13,v11,v12
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vsubfp v11,v0,v12
	simde_mm_store_ps(ctx.v11.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vpermwi128 v10,v13,99
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x9C));
	// vpermwi128 v9,v13,135
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x78));
	// vpermwi128 v8,v11,135
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0x78));
	// vpermwi128 v7,v11,99
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0x9C));
	// vmulfp128 v6,v8,v10
	simde_mm_store_ps(ctx.v6.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vmulfp128 v5,v7,v9
	simde_mm_store_ps(ctx.v5.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vsubfp v0,v5,v6
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v6.f32)));
	// vmsum3fp128 v4,v0,v0
	simde_mm_store_ps(ctx.v4.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v4,r0,r8
	ea = (ctx.r8.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v4.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,104(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x825eb650
	if (ctx.cr6.eq) goto loc_825EB650;
	// fsqrts f0,f0
	ctx.f0.f64 = f64(f32(sqrt(ctx.f0.f64)));
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r10,r1,304
	ctx.r10.s64 = ctx.r1.s64 + 304;
	// fdivs f13,f30,f0
	ctx.f13.f64 = f64(f32(ctx.f30.f64 / ctx.f0.f64));
	// stfs f13,96(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lvlx v13,0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v11,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v0,v0,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32)));
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_825EB650:
	// vmsum3fp128 v13,v0,v12
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v13.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32), 0xEF));
	// lvx128 v0,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r1,304
	ctx.r10.s64 = ctx.r1.s64 + 304;
	// vsubfp v12,v0,v13
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
	// stvewx v12,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v12.u32[3 - ((ea & 0xF) >> 2)]);
	// lwz r9,176(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	// lfs f0,112(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,316(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 316, temp.u32);
	// lvx128 v11,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v11,r29,r9
	ea = (ctx.r29.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r30,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// stw r26,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r26.u32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r31,0(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x825eb498
	if (!ctx.cr6.eq) goto loc_825EB498;
loc_825EB698:
	// lwz r11,36(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 36);
	// addi r19,r22,36
	ctx.r19.s64 = ctx.r22.s64 + 36;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825eb6c0
	if (ctx.cr6.eq) goto loc_825EB6C0;
loc_825EB6AC:
	// stw r10,52(r11)
	REX_STORE_U32(ctx.r11.u32 + 52, ctx.r10.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825eb6ac
	if (!ctx.cr6.eq) goto loc_825EB6AC;
loc_825EB6C0:
	// lwz r11,424(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 424);
	// addi r21,r22,88
	ctx.r21.s64 = ctx.r22.s64 + 88;
	// stw r20,88(r22)
	REX_STORE_U32(ctx.r22.u32 + 88, ctx.r20.u32);
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x825ebabc
	if (!ctx.cr6.eq) goto loc_825EBABC;
	// lwz r11,124(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// mr r24,r20
	ctx.r24.u64 = ctx.r20.u64;
	// stw r20,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r20.u32);
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r18,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r18.u32);
	// ble cr6,0x825eba7c
	if (!ctx.cr6.gt) goto loc_825EBA7C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r25,r20
	ctx.r25.u64 = ctx.r20.u64;
	// li r26,-1
	ctx.r26.s64 = -1;
	// lfs f30,7112(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 7112);
	ctx.f30.f64 = f64(temp.f32);
loc_825EB700:
	// lwz r11,120(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// lwzx r30,r25,r11
	ctx.r30.u64 = REX_LOAD_U32(ctx.r25.u32 + ctx.r11.u32);
	// addi r28,r30,56
	ctx.r28.s64 = ctx.r30.s64 + 56;
	// lwz r10,56(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 56);
	// cmpwi cr6,r10,-1
	ctx.cr6.Compare<i32>(ctx.r10.s32, -1, ctx.xer);
	// bne cr6,0x825eba68
	if (!ctx.cr6.eq) goto loc_825EBA68;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8225f0a0
	ctx.lr = 0x825EB728;
	sub_8225F0A0(ctx, base);
	// lwz r9,0(r21)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// lwz r11,176(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	// rlwinm r10,r3,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r31,r22,84
	ctx.r31.s64 = ctx.r22.s64 + 84;
	// add r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r9,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r9.u32);
	// bl 0x82249350
	ctx.lr = 0x825EB744;
	sub_82249350(ctx, base);
	// lwz r8,92(r22)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r22.u32 + 92);
	// lwz r7,88(r22)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r22.u32 + 88);
	// clrlwi r6,r8,2
	ctx.r6.u64 = ctx.r8.u32 & 0x3FFFFFFF;
	// cmpw cr6,r7,r6
	ctx.cr6.Compare<i32>(ctx.r7.s32, ctx.r6.s32, ctx.xer);
	// bne cr6,0x825eb768
	if (!ctx.cr6.eq) goto loc_825EB768;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8224c998
	ctx.lr = 0x825EB768;
	sub_8224C998(ctx, base);
loc_825EB768:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lvx128 v0,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// stw r9,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// lwz r8,20(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 20);
	// clrlwi r7,r8,30
	ctx.r7.u64 = ctx.r8.u32 & 0x3;
	// rlwinm r6,r8,0,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r7,204(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 204, ctx.r7.u32);
	// stw r6,200(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 200, ctx.r6.u32);
	// bl 0x82249350
	ctx.lr = 0x825EB7A8;
	sub_82249350(ctx, base);
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r11,r5,2
	ctx.r11.u64 = ctx.r5.u32 & 0x3FFFFFFF;
	// cmpw cr6,r4,r11
	ctx.cr6.Compare<i32>(ctx.r4.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x825eb7cc
	if (!ctx.cr6.eq) goto loc_825EB7CC;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8224c998
	ctx.lr = 0x825EB7CC;
	sub_8224C998(ctx, base);
loc_825EB7CC:
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825eb7e8
	if (ctx.cr0.eq) goto loc_825EB7E8;
	// ld r10,200(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 200);
	// std r10,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
loc_825EB7E8:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lwz r9,24(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// clrlwi r8,r9,30
	ctx.r8.u64 = ctx.r9.u32 & 0x3;
	// rlwinm r7,r9,0,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r8,100(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// stw r7,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// bl 0x82249350
	ctx.lr = 0x825EB80C;
	sub_82249350(ctx, base);
	// lwz r6,88(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r4,r6,2
	ctx.r4.u64 = ctx.r6.u32 & 0x3FFFFFFF;
	// cmpw cr6,r5,r4
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r4.s32, ctx.xer);
	// bne cr6,0x825eb830
	if (!ctx.cr6.eq) goto loc_825EB830;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8224c998
	ctx.lr = 0x825EB830;
	sub_8224C998(ctx, base);
loc_825EB830:
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825eb84c
	if (ctx.cr0.eq) goto loc_825EB84C;
	// ld r10,96(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// std r10,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
loc_825EB84C:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lwz r9,28(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 28);
	// clrlwi r8,r9,30
	ctx.r8.u64 = ctx.r9.u32 & 0x3;
	// rlwinm r7,r9,0,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r8,108(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// stw r7,104(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// bl 0x82249350
	ctx.lr = 0x825EB870;
	sub_82249350(ctx, base);
	// lwz r6,88(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r4,r6,2
	ctx.r4.u64 = ctx.r6.u32 & 0x3FFFFFFF;
	// cmpw cr6,r5,r4
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r4.s32, ctx.xer);
	// bne cr6,0x825eb894
	if (!ctx.cr6.eq) goto loc_825EB894;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8224c998
	ctx.lr = 0x825EB894;
	sub_8224C998(ctx, base);
loc_825EB894:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825eb8b0
	if (ctx.cr0.eq) goto loc_825EB8B0;
	// ld r10,104(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// std r10,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
loc_825EB8B0:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// addic. r11,r11,1
	ctx.xer.ca = ctx.r11.u32 > 4294967294;
	ctx.r11.s64 = ctx.r11.s64 + 1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// beq 0x825eba68
	if (ctx.cr0.eq) goto loc_825EBA68;
loc_825EB8C0:
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// ld r7,-8(r8)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r8.u32 + -8);
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// std r7,208(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 208, ctx.r7.u64);
	// lwz r29,208(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 208);
	// addi r30,r29,56
	ctx.r30.s64 = ctx.r29.s64 + 56;
	// lwz r6,56(r29)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r29.u32 + 56);
	// cmpwi cr6,r6,-1
	ctx.cr6.Compare<i32>(ctx.r6.s32, -1, ctx.xer);
	// bne cr6,0x825eba60
	if (!ctx.cr6.eq) goto loc_825EBA60;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8225f0a0
	ctx.lr = 0x825EB900;
	sub_8225F0A0(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,176(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// fmr f1,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8224c080
	ctx.lr = 0x825EB920;
	sub_8224C080(ctx, base);
	// lbz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825eb950
	if (ctx.cr6.eq) goto loc_825EB950;
	// lvx128 v0,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// lvx128 v13,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v12,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// stvewx v12,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v12.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f13,112(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f0,4(r22)
	temp.u32 = REX_LOAD_U32(ctx.r22.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x825eba5c
	if (ctx.cr6.lt) goto loc_825EBA5C;
loc_825EB950:
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r31,212(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 212);
	// addi r11,r31,-2
	ctx.r11.s64 = ctx.r31.s64 + -2;
	// addi r9,r31,1
	ctx.r9.s64 = ctx.r31.s64 + 1;
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// subfic r8,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r8.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// subfe r6,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r6.u64 = ~ctx.r7.u64 + ctx.r7.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r11,r6,r9
	ctx.r11.u64 = ctx.r6.u64 & ctx.r9.u64;
	// addi r5,r11,5
	ctx.r5.s64 = ctx.r11.s64 + 5;
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r4,r29
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + ctx.r29.u32);
	// clrlwi r11,r3,30
	ctx.r11.u64 = ctx.r3.u32 & 0x3;
	// rlwinm r10,r3,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r11,220(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 220, ctx.r11.u32);
	// stw r10,216(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 216, ctx.r10.u32);
	// bl 0x82249350
	ctx.lr = 0x825EB990;
	sub_82249350(ctx, base);
	// lwz r9,88(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r7,r9,2
	ctx.r7.u64 = ctx.r9.u32 & 0x3FFFFFFF;
	// cmpw cr6,r8,r7
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r7.s32, ctx.xer);
	// bne cr6,0x825eb9b4
	if (!ctx.cr6.eq) goto loc_825EB9B4;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8224c998
	ctx.lr = 0x825EB9B4;
	sub_8224C998(ctx, base);
loc_825EB9B4:
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825eb9d0
	if (ctx.cr0.eq) goto loc_825EB9D0;
	// ld r10,216(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 216);
	// std r10,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
loc_825EB9D0:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// beq cr6,0x825eb9ec
	if (ctx.cr6.eq) goto loc_825EB9EC;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
loc_825EB9EC:
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r29
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// clrlwi r8,r9,30
	ctx.r8.u64 = ctx.r9.u32 & 0x3;
	// rlwinm r7,r9,0,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r8,196(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 196, ctx.r8.u32);
	// stw r7,192(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 192, ctx.r7.u32);
	// bl 0x82249350
	ctx.lr = 0x825EBA0C;
	sub_82249350(ctx, base);
	// lwz r6,88(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r4,r6,2
	ctx.r4.u64 = ctx.r6.u32 & 0x3FFFFFFF;
	// cmpw cr6,r5,r4
	ctx.cr6.Compare<i32>(ctx.r5.s32, ctx.r4.s32, ctx.xer);
	// bne cr6,0x825eba30
	if (!ctx.cr6.eq) goto loc_825EBA30;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8224c998
	ctx.lr = 0x825EBA30;
	sub_8224C998(ctx, base);
loc_825EBA30:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825eba4c
	if (ctx.cr0.eq) goto loc_825EBA4C;
	// ld r10,192(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 192);
	// std r10,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
loc_825EBA4C:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// b 0x825eba60
	goto loc_825EBA60;
loc_825EBA5C:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_825EBA60:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825eb8c0
	if (!ctx.cr6.eq) goto loc_825EB8C0;
loc_825EBA68:
	// lwz r11,124(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r25,r25,8
	ctx.r25.s64 = ctx.r25.s64 + 8;
	// cmpw cr6,r24,r11
	ctx.cr6.Compare<i32>(ctx.r24.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x825eb700
	if (ctx.cr6.lt) goto loc_825EB700;
loc_825EBA7C:
	// bl 0x82249350
	ctx.lr = 0x825EBA80;
	sub_82249350(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r20,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x825ebab0
	if (!ctx.cr6.eq) goto loc_825EBAB0;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x825EBAB0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_825EBAB0:
	// stw r20,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r20.u32);
	// stw r18,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r18.u32);
	// b 0x825ebf48
	goto loc_825EBF48;
loc_825EBABC:
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x825ebcfc
	if (!ctx.cr6.eq) goto loc_825EBCFC;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x825e8238
	ctx.lr = 0x825EBACC;
	sub_825E8238(ctx, base);
	// lwz r30,0(r19)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// lvx128 v125,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x825ebf48
	if (ctx.cr6.eq) goto loc_825EBF48;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825ebafc
	if (ctx.cr6.eq) goto loc_825EBAFC;
loc_825EBAEC:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825ebaec
	if (!ctx.cr6.eq) goto loc_825EBAEC;
loc_825EBAFC:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x825ebf48
	if (ctx.cr6.eq) goto loc_825EBF48;
	// addi r29,r22,84
	ctx.r29.s64 = ctx.r22.s64 + 84;
	// stfs f31,156(r1)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// stfs f31,300(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 300, temp.u32);
	// addi r28,r22,240
	ctx.r28.s64 = ctx.r22.s64 + 240;
	// addi r27,r22,272
	ctx.r27.s64 = ctx.r22.s64 + 272;
	// addi r26,r29,8
	ctx.r26.s64 = ctx.r29.s64 + 8;
	// addi r31,r29,4
	ctx.r31.s64 = ctx.r29.s64 + 4;
	// addi r25,r22,224
	ctx.r25.s64 = ctx.r22.s64 + 224;
	// addi r24,r10,-24320
	ctx.r24.s64 = ctx.r10.s64 + -24320;
loc_825EBB2C:
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lwz r4,32(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// lvx128 v13,r0,r27
	ea = (ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// extsw r6,r10
	ctx.r6.s64 = ctx.r10.s32;
	// lwz r11,40(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r8,36(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 36);
	// extsw r10,r4
	ctx.r10.s64 = ctx.r4.s32;
	// lwz r7,40(r30)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// vor128 v127,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
	// std r6,264(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 264, ctx.r6.u64);
	// extsw r6,r11
	ctx.r6.s64 = ctx.r11.s32;
	// extsw r5,r8
	ctx.r5.s64 = ctx.r8.s32;
	// std r10,192(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 192, ctx.r10.u64);
	// extsw r3,r7
	ctx.r3.s64 = ctx.r7.s32;
	// std r6,256(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 256, ctx.r6.u64);
	// std r5,160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 160, ctx.r5.u64);
	// addi r7,r1,288
	ctx.r7.s64 = ctx.r1.s64 + 288;
	// std r3,240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 240, ctx.r3.u64);
	// lvx128 v0,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r8,32(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 32);
	// extsw r5,r8
	ctx.r5.s64 = ctx.r8.s32;
	// std r5,136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 136, ctx.r5.u64);
	// lfd f12,136(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 136);
	// fcfid f11,f12
	ctx.fpscr.DisableFlushMode();
	ctx.f11.f64 = f64(ctx.f12.s64);
	// lfd f10,264(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 264);
	// frsp f2,f11
	ctx.f2.f64 = f64(f32(ctx.f11.f64));
	// lfd f7,256(r1)
	ctx.f7.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 256);
	// fcfid f8,f10
	ctx.f8.f64 = f64(ctx.f10.s64);
	// lfd f6,192(r1)
	ctx.f6.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 192);
	// fcfid f5,f7
	ctx.f5.f64 = f64(ctx.f7.s64);
	// lfd f0,160(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 160);
	// fcfid f4,f6
	ctx.f4.f64 = f64(ctx.f6.s64);
	// lfd f13,240(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 240);
	// fcfid f3,f0
	ctx.f3.f64 = f64(ctx.f0.s64);
	// fcfid f9,f13
	ctx.f9.f64 = f64(ctx.f13.s64);
	// stfs f2,288(r1)
	temp.f32 = f32(ctx.f2.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 288, temp.u32);
	// frsp f0,f8
	ctx.f0.f64 = f64(f32(ctx.f8.f64));
	// stfs f0,148(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// frsp f13,f5
	ctx.f13.f64 = f64(f32(ctx.f5.f64));
	// stfs f13,152(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// frsp f12,f4
	ctx.f12.f64 = f64(f32(ctx.f4.f64));
	// stfs f12,144(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// frsp f11,f3
	ctx.f11.f64 = f64(f32(ctx.f3.f64));
	// frsp f1,f9
	ctx.f1.f64 = f64(f32(ctx.f9.f64));
	// vmaddcfp128 v127,v12,v127,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v127.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v127.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// stfs f1,296(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 296, temp.u32);
	// stfs f11,292(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 292, temp.u32);
	// lvx128 v12,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v0,v12,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsubfp128 v126,v0,v127
	simde_mm_store_ps(ctx.v126.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v127.f32)));
	// bl 0x82249350
	ctx.lr = 0x825EBC00;
	sub_82249350(ctx, base);
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi r10,r4,2
	ctx.r10.u64 = ctx.r4.u32 & 0x3FFFFFFF;
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x825ebc24
	if (!ctx.cr6.eq) goto loc_825EBC24;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8224c998
	ctx.lr = 0x825EBC24;
	sub_8224C998(ctx, base);
loc_825EBC24:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// vpermwi128 v0,v126,99
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v126.u32), 0x9C));
	// vpermwi128 v13,v126,135
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v126.u32), 0x78));
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lvx128 v12,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v11,v12,135
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0x78));
	// vpermwi128 v10,v12,99
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0x9C));
	// vmulfp128 v9,v11,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v8,v10,v13
	simde_mm_store_ps(ctx.v8.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vsubfp v0,v8,v9
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vmsum3fp128 v7,v0,v0
	simde_mm_store_ps(ctx.v7.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v7,r0,r8
	ea = (ctx.r8.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v7.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,112(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x825ebc98
	if (ctx.cr6.eq) goto loc_825EBC98;
	// fsqrts f0,f0
	ctx.f0.f64 = f64(f32(sqrt(ctx.f0.f64)));
	// addi r10,r1,200
	ctx.r10.s64 = ctx.r1.s64 + 200;
	// fdivs f13,f30,f0
	ctx.f13.f64 = f64(f32(ctx.f30.f64 / ctx.f0.f64));
	// stfs f13,200(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// lvlx v13,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v12,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v11,v0,v12
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)));
	// stvx128 v11,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_825EBC98:
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,104
	ctx.r10.s64 = ctx.r1.s64 + 104;
	// vmsum3fp128 v13,v0,v127
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v13.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v127.f32), 0xEF));
	// lvx128 v0,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// vsubfp v12,v0,v13
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
	// stvewx v12,r0,r10
	ea = (ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v12.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,104(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,12(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v11,v0,v125
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v125.f32), 0xEF));
	// vspltw v10,v0,3
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x0));
	// vaddfp v9,v11,v10
	simde_mm_store_ps(ctx.v9.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v10.f32)));
	// stvewx v9,r0,r9
	ea = (ctx.r9.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v9.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f13,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f31
	ctx.cr6.Compare(ctx.f13.f64, ctx.f31.f64);
	// ble cr6,0x825ebce8
	if (!ctx.cr6.gt) goto loc_825EBCE8;
	// lvx128 v13,r0,r24
	ea = (ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v0,v0,v13
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_825EBCE8:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lwz r30,0(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x825ebb2c
	if (!ctx.cr6.eq) goto loc_825EBB2C;
	// b 0x825ebf48
	goto loc_825EBF48;
loc_825EBCFC:
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x825ebf48
	if (!ctx.cr6.eq) goto loc_825EBF48;
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// li r9,272
	ctx.r9.s64 = 272;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// stfs f31,156(r1)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// li r8,240
	ctx.r8.s64 = 240;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// lwz r7,36(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// lvx128 v10,r22,r9
	ea = (ctx.r22.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r6,32(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// vor128 v127,v10,v10
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_load_si128((simde__m128i*)ctx.v10.u8));
	// extsw r5,r7
	ctx.r5.s64 = ctx.r7.s32;
	// lwz r4,40(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// extsw r3,r6
	ctx.r3.s64 = ctx.r6.s32;
	// lvx128 v11,r22,r8
	ea = (ctx.r22.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// std r5,160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 160, ctx.r5.u64);
	// extsw r9,r4
	ctx.r9.s64 = ctx.r4.s32;
	// std r3,240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 240, ctx.r3.u64);
	// std r9,136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 136, ctx.r9.u64);
	// lfd f10,136(r1)
	ctx.f10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 136);
	// fcfid f9,f10
	ctx.f9.f64 = f64(ctx.f10.s64);
	// lfd f0,160(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 160);
	// frsp f6,f9
	ctx.f6.f64 = f64(f32(ctx.f9.f64));
	// fcfid f12,f0
	ctx.f12.f64 = f64(ctx.f0.s64);
	// stfs f6,152(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lfd f13,240(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 240);
	// fcfid f11,f13
	ctx.f11.f64 = f64(ctx.f13.s64);
	// frsp f8,f12
	ctx.f8.f64 = f64(f32(ctx.f12.f64));
	// stfs f8,148(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// frsp f7,f11
	ctx.f7.f64 = f64(f32(ctx.f11.f64));
	// stfs f7,144(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddcfp128 v127,v0,v127,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v127.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v127.f32)), simde_mm_load_ps(ctx.v11.f32)));
	// beq cr6,0x825ebda4
	if (ctx.cr6.eq) goto loc_825EBDA4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825ebda4
	if (ctx.cr6.eq) goto loc_825EBDA4;
loc_825EBD94:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825ebd94
	if (!ctx.cr6.eq) goto loc_825EBD94;
loc_825EBDA4:
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lwz r8,40(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 40);
	// stfs f31,156(r1)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// lwz r7,32(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// extsw r6,r10
	ctx.r6.s64 = ctx.r10.s32;
	// extsw r5,r8
	ctx.r5.s64 = ctx.r8.s32;
	// lvx128 v13,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// extsw r4,r7
	ctx.r4.s64 = ctx.r7.s32;
	// std r6,160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 160, ctx.r6.u64);
	// std r5,240(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 240, ctx.r5.u64);
	// vspltisw v9,0
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_set1_epi32(int(0x0)));
	// std r4,136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 136, ctx.r4.u64);
	// lvx128 v7,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r31,r22,84
	ctx.r31.s64 = ctx.r22.s64 + 84;
	// lfd f0,160(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 160);
	// lfd f13,240(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 240);
	// fcfid f12,f0
	ctx.f12.f64 = f64(ctx.f0.s64);
	// lfd f11,136(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 136);
	// fcfid f10,f13
	ctx.f10.f64 = f64(ctx.f13.s64);
	// fcfid f9,f11
	ctx.f9.f64 = f64(ctx.f11.s64);
	// frsp f8,f12
	ctx.f8.f64 = f64(f32(ctx.f12.f64));
	// stfs f8,148(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// frsp f7,f10
	ctx.f7.f64 = f64(f32(ctx.f10.f64));
	// stfs f7,152(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// frsp f6,f9
	ctx.f6.f64 = f64(f32(ctx.f9.f64));
	// stfs f6,144(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmaddfp v8,v0,v10,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v8.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v11.f32)));
	// vsubfp128 v4,v8,v127
	simde_mm_store_ps(ctx.v4.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vmsum3fp128 v3,v4,v4
	simde_mm_store_ps(ctx.v3.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v4.f32), 0xEF));
	// vrsqrtefp v0,v3
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v3.f32))));
	// vmulfp128 v10,v3,v13
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vcmpeqfp v6,v9,v3
	simde_mm_store_ps(ctx.v6.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v3.f32)));
	// vmulfp128 v11,v0,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v5,v10,v11,v13
	simde_mm_store_ps(ctx.v5.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v5,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v5.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v11,v0,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v13,v10,v11,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v13,v0,v9,v6
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8))));
	// vspltw v2,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v2.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v0,v4,v2
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v2.f32)));
	// vmsum3fp128 v1,v0,v8
	simde_mm_store_ps(ctx.v1.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v8.f32), 0xEF));
	// stvx128 v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v31,v7,v1
	simde_mm_store_ps(ctx.v31.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v1.f32)));
	// stvewx v31,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v31.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f5,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f5.f64 = f64(temp.f32);
	// stfs f5,172(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// bl 0x82249350
	ctx.lr = 0x825EBE74;
	sub_82249350(ctx, base);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// clrlwi r8,r10,2
	ctx.r8.u64 = ctx.r10.u32 & 0x3FFFFFFF;
	// cmpw cr6,r9,r8
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x825ebe98
	if (!ctx.cr6.eq) goto loc_825EBE98;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8224c998
	ctx.lr = 0x825EBE98;
	sub_8224C998(ctx, base);
loc_825EBE98:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r9,r1,160
	ctx.r9.s64 = ctx.r1.s64 + 160;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r7,r8,4232
	ctx.r7.s64 = ctx.r8.s64 + 4232;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// stw r4,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r4.u32);
	// lvlx v13,0,r7
	temp.u32 = ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v12,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// lvx128 v13,r0,r23
	ea = (ctx.r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v0,v0,v12
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmsum3fp128 v11,v0,v127
	simde_mm_store_ps(ctx.v11.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v127.f32), 0xEF));
	// stvx128 v0,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v10,v13,v11
	simde_mm_store_ps(ctx.v10.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v11.f32)));
	// stvewx v10,r0,r5
	ea = (ctx.r5.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v10.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,172(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// bl 0x82249350
	ctx.lr = 0x825EBEFC;
	sub_82249350(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// clrlwi r9,r11,2
	ctx.r9.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x825ebf20
	if (!ctx.cr6.eq) goto loc_825EBF20;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8224c998
	ctx.lr = 0x825EBF20;
	sub_8224C998(ctx, base);
loc_825EBF20:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r9,r1,160
	ctx.r9.s64 = ctx.r1.s64 + 160;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// stw r8,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
loc_825EBF48:
	// lbz r11,13(r22)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r22.u32 + 13);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825ebfd8
	if (ctx.cr6.eq) goto loc_825EBFD8;
	// lwz r6,0(r19)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x825ebfd8
	if (ctx.cr6.eq) goto loc_825EBFD8;
loc_825EBF60:
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// addi r7,r6,16
	ctx.r7.s64 = ctx.r6.s64 + 16;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x825ebfcc
	if (!ctx.cr6.gt) goto loc_825EBFCC;
	// addi r8,r22,84
	ctx.r8.s64 = ctx.r22.s64 + 84;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_825EBF7C:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v12,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// vspltw v11,v13,3
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0x0));
	// vaddfp v10,v12,v11
	simde_mm_store_ps(ctx.v10.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v11.f32)));
	// stvewx v10,r0,r5
	ea = (ctx.r5.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v10.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.Compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x825ebfb8
	if (!ctx.cr6.gt) goto loc_825EBFB8;
	// lfs f13,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// stfs f12,12(r10)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
loc_825EBFB8:
	// lwz r10,0(r21)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// cmpw cr6,r9,r10
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x825ebf7c
	if (ctx.cr6.lt) goto loc_825EBF7C;
loc_825EBFCC:
	// lwz r6,0(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x825ebf60
	if (!ctx.cr6.eq) goto loc_825EBF60;
loc_825EBFD8:
	// lwz r11,0(r21)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r21.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825ec014
	if (ctx.cr6.eq) goto loc_825EC014;
	// addi r31,r22,84
	ctx.r31.s64 = ctx.r22.s64 + 84;
	// bl 0x82249350
	ctx.lr = 0x825EBFEC;
	sub_82249350(ctx, base);
	// lwz r11,92(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 92);
	// lwz r7,88(r22)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r22.u32 + 88);
	// clrlwi r10,r11,2
	ctx.r10.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmpw cr6,r7,r10
	ctx.cr6.Compare<i32>(ctx.r7.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x825ec014
	if (!ctx.cr6.lt) goto loc_825EC014;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8224ca58
	ctx.lr = 0x825EC014;
	sub_8224CA58(ctx, base);
loc_825EC014:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,0(r17)
	REX_STORE_U8(ctx.r17.u32 + 0, ctx.r11.u8);
	// bl 0x82249350
	ctx.lr = 0x825EC020;
	sub_82249350(ctx, base);
	// lwz r11,184(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 184);
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r20,180(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 180, ctx.r20.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x825ec050
	if (!ctx.cr6.eq) goto loc_825EC050;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,176(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x825EC050;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_825EC050:
	// stw r20,176(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 176, ctx.r20.u32);
	// stw r18,184(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 184, ctx.r18.u32);
	// bl 0x82249350
	ctx.lr = 0x825EC05C;
	sub_82249350(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x8225f2d8
	ctx.lr = 0x825EC06C;
	sub_8225F2D8(ctx, base);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8249efe8
	ctx.lr = 0x825EC074;
	sub_8249EFE8(ctx, base);
	// bl 0x82249350
	ctx.lr = 0x825EC078;
	sub_82249350(ctx, base);
	// lwz r11,128(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r20,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r20.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x825ec0a8
	if (!ctx.cr6.eq) goto loc_825EC0A8;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,120(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x825EC0A8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_825EC0A8:
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// li r0,-208
	ctx.r0.s64 = -208;
	// lvx128 v125,r1,r0
	ea = (ctx.r1.u32 + ctx.r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r0,-192
	ctx.r0.s64 = -192;
	// lvx128 v126,r1,r0
	ea = (ctx.r1.u32 + ctx.r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r0,-176
	ctx.r0.s64 = -176;
	// lvx128 v127,r1,r0
	ea = (ctx.r1.u32 + ctx.r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfd f30,-152(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f31,-144(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// b 0x8245cf88
	__restgprlr_16(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82667228) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf5c
	ctx.lr = 0x82667230;
	__savegprlr_25(ctx, base);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lvx128 v63,r3,r4
	ea = (ctx.r3.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// vspltisb v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_set1_epi8(char(0x0)));
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// vspltish v12,1
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_set1_epi16(short(0x1)));
	// li r11,16
	ctx.r11.s64 = 16;
	// vspltish v13,2
	simde_mm_store_si128((simde__m128i*)ctx.v13.s16, simde_mm_set1_epi16(short(0x2)));
	// add r5,r3,r4
	ctx.r5.u64 = ctx.r3.u64 + ctx.r4.u64;
	// lvx128 v62,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r9,r9,r3
	ctx.r9.u64 = ctx.r9.u64 + ctx.r3.u64;
	// lvsl v3,r0,r3
	temp.u32 = ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// add r31,r9,r4
	ctx.r31.u64 = ctx.r9.u64 + ctx.r4.u64;
	// add r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 + ctx.r4.u64;
	// lvx128 v46,r3,r11
	ea = (ctx.r3.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v46.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v57,r5,r11
	ea = (ctx.r5.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r28,1104
	ctx.r28.s64 = 1104;
	// lvsl v2,r0,r5
	temp.u32 = ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// add r7,r8,r4
	ctx.r7.u64 = ctx.r8.u64 + ctx.r4.u64;
	// lvx128 v58,r9,r11
	ea = (ctx.r9.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rlwinm r5,r4,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// lvx128 v60,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm128 v6,v63,v57,v2
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v57.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)));
	// lvsl v1,r0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// add r30,r7,r4
	ctx.r30.u64 = ctx.r7.u64 + ctx.r4.u64;
	// lvx128 v55,r10,r11
	ea = (ctx.r10.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r5,r5,r3
	ctx.r5.u64 = ctx.r5.u64 + ctx.r3.u64;
	// lvx128 v61,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vperm128 v4,v60,v58,v1
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)ctx.v58.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	// lvsl v5,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vmrghb v10,v0,v6
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v59,r9,r4
	ea = (ctx.r9.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r27,48
	ctx.r27.s64 = 48;
	// vperm128 v1,v61,v55,v5
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v55.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	// lvx128 v56,r31,r11
	ea = (ctx.r31.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvsl v7,r0,r31
	temp.u32 = ctx.r31.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vmrghb v9,v0,v4
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v51,r8,r11
	ea = (ctx.r8.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v51.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vslh v31,v10,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v10.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v31.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vperm128 v2,v59,v56,v7
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)ctx.v56.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// lvx128 v50,r7,r11
	ea = (ctx.r7.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v50.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v49,r30,r11
	ea = (ctx.r30.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v49.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmrghb v7,v0,v1
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v47,r5,r11
	ea = (ctx.r5.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v47.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,-80
	ctx.r11.s64 = ctx.r1.s64 + -80;
	// lvx128 v54,r10,r4
	ea = (ctx.r10.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r26,96
	ctx.r26.s64 = 96;
	// lvsl v6,r0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vmrghb v8,v0,v2
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v53,r8,r4
	ea = (ctx.r8.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r25,144
	ctx.r25.s64 = 144;
	// lvsl v1,r0,r7
	temp.u32 = ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vperm128 v4,v54,v51,v6
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v54.u8), simde_mm_load_si128((simde__m128i*)ctx.v51.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	// lvx128 v52,r7,r4
	ea = (ctx.r7.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v52.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r9,192
	ctx.r9.s64 = 192;
	// lvsl v5,r0,r30
	temp.u32 = ctx.r30.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vperm128 v1,v53,v50,v1
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v53.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8)));
	// lvsl v6,r0,r5
	temp.u32 = ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_load_si128((simde__m128i*)&kVectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vslh v2,v9,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v9.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v2.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vperm128 v29,v52,v49,v5
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v52.u8), simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	// lvx128 v48,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v48.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v6,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmrghb v6,v0,v4
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v4,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmrghb v5,v0,v1
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v1,v48,v47,v4
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v48.u8), simde_mm_load_si128((simde__m128i*)ctx.v47.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	// lvx128 v27,r6,r28
	ea = (ctx.r6.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmrghb v4,v0,v29
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vsrah v11,v27,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v27.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v11.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vperm128 v29,v62,v46,v3
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, rex::ppc::simd::PermuteBytes(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v46.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	// vslh v30,v8,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v8.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v30.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v28,v7,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v7.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v28.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// li r8,240
	ctx.r8.s64 = 240;
	// vslh v27,v6,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v6.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// li r7,288
	ctx.r7.s64 = 288;
	// vslh v26,v5,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v26.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vmrghb v3,v0,v1
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vaddshs v25,v31,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v25.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v31.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// li r6,336
	ctx.r6.s64 = 336;
	// vslh v24,v4,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v24.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vslh v19,v3,v12
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v12.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v19.u8, rex::ppc::simd::ShiftLeftLanes<u16>(a, shift));
	}
	// vmrghb v23,v0,v29
	simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_unpackhi_epi8(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vaddshs v22,v2,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v22.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v2.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vaddshs v21,v30,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v21.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v30.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// vaddshs v20,v28,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v20.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v28.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vaddshs v18,v27,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v18.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v27.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// vaddshs v17,v26,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v17.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v26.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// vaddshs v16,v24,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v16.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v24.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// vaddshs v15,v19,v3
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v19.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v15.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v19.s16), simde_mm_load_si128((simde__m128i*)ctx.v3.s16)));
	// vaddshs v0,v22,v10
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v0.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v22.s16), simde_mm_load_si128((simde__m128i*)ctx.v10.s16)));
	// vaddshs v12,v21,v9
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v12.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v21.s16), simde_mm_load_si128((simde__m128i*)ctx.v9.s16)));
	// vaddshs v10,v20,v8
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v20.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v10.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v20.s16), simde_mm_load_si128((simde__m128i*)ctx.v8.s16)));
	// vaddshs v9,v18,v7
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v9.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v18.s16), simde_mm_load_si128((simde__m128i*)ctx.v7.s16)));
	// vaddshs v8,v17,v6
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v8.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v17.s16), simde_mm_load_si128((simde__m128i*)ctx.v6.s16)));
	// vaddshs v14,v25,v23
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)ctx.v23.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v14.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v25.s16), simde_mm_load_si128((simde__m128i*)ctx.v23.s16)));
	// vaddshs v7,v16,v5
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v16.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v7.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v16.s16), simde_mm_load_si128((simde__m128i*)ctx.v5.s16)));
	// vaddshs v6,v15,v4
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v6.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v15.s16), simde_mm_load_si128((simde__m128i*)ctx.v4.s16)));
	// vaddshs v4,v0,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v4.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v0.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v5,v14,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v5.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v14.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v3,v12,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v3.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v12.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v2,v10,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v2.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v1,v9,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v1.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v9.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v31,v8,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v31.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v8.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v30,v7,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v30.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v7.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vaddshs v29,v6,v11
	ctx.vscr.sat |= u8(rex::ppc::simd::IsAddSaturating<16, true>(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	simde_mm_store_si128((simde__m128i*)ctx.v29.s16, simde_mm_adds_epi16(simde_mm_load_si128((simde__m128i*)ctx.v6.s16), simde_mm_load_si128((simde__m128i*)ctx.v11.s16)));
	// vsrah v28,v5,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v5.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v28.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v27,v4,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v4.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v27.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v26,v3,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v3.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v26.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v25,v2,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v2.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v25.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// vsrah v24,v1,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v1.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v24.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvx128 v28,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsrah v23,v31,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v31.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v23.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvx128 v27,r29,r27
	ea = (ctx.r29.u32 + ctx.r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsrah v22,v30,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v30.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v22.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvx128 v26,r29,r26
	ea = (ctx.r29.u32 + ctx.r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsrah v21,v29,v13
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v29.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v13.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi16(0xF));
		simde_mm_store_si128((simde__m128i*)ctx.v21.u8, rex::ppc::simd::ShiftRightLanes<i16>(a, shift));
	}
	// stvx128 v25,r29,r25
	ea = (ctx.r29.u32 + ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v24,r29,r9
	ea = (ctx.r29.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v23,r29,r8
	ea = (ctx.r29.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v23.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v22,r29,r7
	ea = (ctx.r29.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v22.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v21,r29,r6
	ea = (ctx.r29.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v21.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// b 0x8245cfac
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8267DED8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8245cf54
	ctx.lr = 0x8267DEE0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// add r11,r3,r5
	ctx.r11.u64 = ctx.r3.u64 + ctx.r5.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// lbz r25,668(r11)
	ctx.r25.u64 = REX_LOAD_U8(ctx.r11.u32 + 668);
	// dcbzl r0,r7
	ea = (ctx.r7.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// clrlwi r27,r25,30
	ctx.r27.u64 = ctx.r25.u32 & 0x3;
	// lwz r9,24(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 24);
	// addi r26,r3,232
	ctx.r26.s64 = ctx.r3.s64 + 232;
	// lwz r7,0(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r5,r9,1
	ctx.r5.s64 = ctx.r9.s64 + 1;
	// lwz r4,632(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 632);
	// lwz r6,4(r29)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r30,40(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// lbz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// stw r5,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r5.u32);
	// dcbzl r0,r30
	ea = (ctx.r30.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// cmplwi cr6,r8,128
	ctx.cr6.Compare<u32>(ctx.r8.u32, 128, ctx.xer);
	// blt cr6,0x8267df58
	if (ctx.cr6.lt) goto loc_8267DF58;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// bl 0x8255cfd8
	ctx.lr = 0x8267DF50;
	sub_8255CFD8(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// b 0x8267dfb0
	goto loc_8267DFB0;
loc_8267DF58:
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x8267dfac
	if (!ctx.cr6.gt) goto loc_8267DFAC;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8267DF64:
	// lhz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// clrlwi r8,r5,26
	ctx.r8.u64 = ctx.r5.u32 & 0x3F;
	// rlwinm r3,r5,24,8,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 24) & 0xFFFFFF;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// mullw r8,r3,r7
	ctx.r8.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r7.s32);
	// lbzx r3,r10,r4
	ctx.r3.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r4.u32);
	// lbzx r23,r26,r3
	ctx.r23.u64 = REX_LOAD_U8(ctx.r26.u32 + ctx.r3.u32);
	// rlwinm r5,r5,25,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 25) & 0x1;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// neg r5,r5
	ctx.r5.s64 = static_cast<i64>(-ctx.r5.u64);
	// rotlwi r3,r3,1
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r3.u32, 1);
	// xor r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 ^ ctx.r5.u64;
	// or r9,r23,r9
	ctx.r9.u64 = ctx.r23.u64 | ctx.r9.u64;
	// subf r5,r5,r8
	ctx.r5.u64 = ctx.r8.u64 - ctx.r5.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sthx r5,r3,r30
	REX_STORE_U16(ctx.r3.u32 + ctx.r30.u32, ctx.r5.u16);
	// bdnz 0x8267df64
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8267DF64;
loc_8267DFAC:
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
loc_8267DFB0:
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8267e01c
	if (!ctx.cr6.eq) goto loc_8267E01C;
	// lhz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// clrlwi r10,r27,31
	ctx.r10.u64 = ctx.r27.u32 & 0x1;
	// rlwinm r9,r27,2,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0x8;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r24
	ctx.r11.u64 = ctx.r9.u64 + ctx.r24.u64;
	// addi r8,r10,4
	ctx.r8.s64 = ctx.r10.s64 + 4;
	// srawi r10,r8,3
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 3;
	// srawi r9,r10,4
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 4;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r7,r10,4
	ctx.r7.s64 = ctx.r10.s64 + 4;
	// srawi r6,r7,3
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 3;
	// clrlwi r5,r6,16
	ctx.r5.u64 = ctx.r6.u32 & 0xFFFF;
	// rlwinm r4,r5,16,0,15
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 16) & 0xFFFF0000;
	// or r3,r4,r5
	ctx.r3.u64 = ctx.r4.u64 | ctx.r5.u64;
	// rldicr r10,r3,32,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u64, 32) & 0xFFFFFFFF00000000;
	// or r9,r10,r3
	ctx.r9.u64 = ctx.r10.u64 | ctx.r3.u64;
	// std r9,48(r11)
	REX_STORE_U64(ctx.r11.u32 + 48, ctx.r9.u64);
	// std r9,32(r11)
	REX_STORE_U64(ctx.r11.u32 + 32, ctx.r9.u64);
	// std r9,16(r11)
	REX_STORE_U64(ctx.r11.u32 + 16, ctx.r9.u64);
	// std r9,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r9.u64);
	// b 0x8267e038
	goto loc_8267E038;
loc_8267E01C:
	// rlwinm r10,r27,2,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0x8;
	// clrlwi r11,r27,31
	ctx.r11.u64 = ctx.r27.u32 & 0x1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r4,r11,r24
	ctx.r4.u64 = ctx.r11.u64 + ctx.r24.u64;
	// bl 0x82663730
	ctx.lr = 0x8267E038;
	sub_82663730(ctx, base);
loc_8267E038:
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// rlwinm r25,r25,30,26,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 30) & 0x3F;
	// lwz r4,632(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 632);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r6,4(r29)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// clrlwi r27,r25,30
	ctx.r27.u64 = ctx.r25.u32 & 0x3;
	// lwz r30,40(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// li r9,0
	ctx.r9.s64 = 0;
	// lbz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// stw r5,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r5.u32);
	// dcbzl r0,r30
	ea = (ctx.r30.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// cmplwi cr6,r8,128
	ctx.cr6.Compare<u32>(ctx.r8.u32, 128, ctx.xer);
	// blt cr6,0x8267e094
	if (ctx.cr6.lt) goto loc_8267E094;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8255cfd8
	ctx.lr = 0x8267E08C;
	sub_8255CFD8(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// b 0x8267e0ec
	goto loc_8267E0EC;
loc_8267E094:
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x8267e0e8
	if (!ctx.cr6.gt) goto loc_8267E0E8;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8267E0A0:
	// lhz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// clrlwi r8,r5,26
	ctx.r8.u64 = ctx.r5.u32 & 0x3F;
	// rlwinm r3,r5,24,8,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 24) & 0xFFFFFF;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// mullw r8,r3,r7
	ctx.r8.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r7.s32);
	// lbzx r3,r10,r4
	ctx.r3.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r4.u32);
	// lbzx r23,r26,r3
	ctx.r23.u64 = REX_LOAD_U8(ctx.r26.u32 + ctx.r3.u32);
	// rlwinm r5,r5,25,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 25) & 0x1;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// neg r5,r5
	ctx.r5.s64 = static_cast<i64>(-ctx.r5.u64);
	// rotlwi r3,r3,1
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r3.u32, 1);
	// xor r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 ^ ctx.r5.u64;
	// or r9,r23,r9
	ctx.r9.u64 = ctx.r23.u64 | ctx.r9.u64;
	// subf r5,r5,r8
	ctx.r5.u64 = ctx.r8.u64 - ctx.r5.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sthx r5,r3,r30
	REX_STORE_U16(ctx.r3.u32 + ctx.r30.u32, ctx.r5.u16);
	// bdnz 0x8267e0a0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8267E0A0;
loc_8267E0E8:
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
loc_8267E0EC:
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8267e158
	if (!ctx.cr6.eq) goto loc_8267E158;
	// lhz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// clrlwi r10,r27,31
	ctx.r10.u64 = ctx.r27.u32 & 0x1;
	// rlwinm r9,r27,2,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0x8;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r24
	ctx.r11.u64 = ctx.r9.u64 + ctx.r24.u64;
	// addi r8,r10,4
	ctx.r8.s64 = ctx.r10.s64 + 4;
	// srawi r10,r8,3
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 3;
	// srawi r9,r10,4
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 4;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r7,r10,4
	ctx.r7.s64 = ctx.r10.s64 + 4;
	// srawi r6,r7,3
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 3;
	// clrlwi r5,r6,16
	ctx.r5.u64 = ctx.r6.u32 & 0xFFFF;
	// rlwinm r4,r5,16,0,15
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 16) & 0xFFFF0000;
	// or r3,r4,r5
	ctx.r3.u64 = ctx.r4.u64 | ctx.r5.u64;
	// rldicr r10,r3,32,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u64, 32) & 0xFFFFFFFF00000000;
	// or r9,r10,r3
	ctx.r9.u64 = ctx.r10.u64 | ctx.r3.u64;
	// std r9,48(r11)
	REX_STORE_U64(ctx.r11.u32 + 48, ctx.r9.u64);
	// std r9,32(r11)
	REX_STORE_U64(ctx.r11.u32 + 32, ctx.r9.u64);
	// std r9,16(r11)
	REX_STORE_U64(ctx.r11.u32 + 16, ctx.r9.u64);
	// std r9,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r9.u64);
	// b 0x8267e174
	goto loc_8267E174;
loc_8267E158:
	// rlwinm r10,r27,2,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0x8;
	// clrlwi r11,r27,31
	ctx.r11.u64 = ctx.r27.u32 & 0x1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r4,r11,r24
	ctx.r4.u64 = ctx.r11.u64 + ctx.r24.u64;
	// bl 0x82663730
	ctx.lr = 0x8267E174;
	sub_82663730(ctx, base);
loc_8267E174:
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// rlwinm r9,r25,30,26,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 30) & 0x3F;
	// lwz r4,632(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 632);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r6,4(r29)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// clrlwi r27,r9,30
	ctx.r27.u64 = ctx.r9.u32 & 0x3;
	// lwz r30,40(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// li r9,0
	ctx.r9.s64 = 0;
	// lbz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// stw r5,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r5.u32);
	// dcbzl r0,r30
	ea = (ctx.r30.u32) & ~127;
	memset((void*)REX_RAW_ADDR(ea), 0, 128);
	// cmplwi cr6,r8,128
	ctx.cr6.Compare<u32>(ctx.r8.u32, 128, ctx.xer);
	// blt cr6,0x8267e1d0
	if (ctx.cr6.lt) goto loc_8267E1D0;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8255cfd8
	ctx.lr = 0x8267E1C8;
	sub_8255CFD8(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// b 0x8267e228
	goto loc_8267E228;
loc_8267E1D0:
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x8267e224
	if (!ctx.cr6.gt) goto loc_8267E224;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8267E1DC:
	// lhz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// clrlwi r8,r5,26
	ctx.r8.u64 = ctx.r5.u32 & 0x3F;
	// rlwinm r3,r5,24,8,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 24) & 0xFFFFFF;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// mullw r8,r3,r7
	ctx.r8.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r7.s32);
	// lbzx r3,r10,r4
	ctx.r3.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r4.u32);
	// lbzx r29,r26,r3
	ctx.r29.u64 = REX_LOAD_U8(ctx.r26.u32 + ctx.r3.u32);
	// rlwinm r5,r5,25,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 25) & 0x1;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// neg r5,r5
	ctx.r5.s64 = static_cast<i64>(-ctx.r5.u64);
	// rotlwi r3,r3,1
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r3.u32, 1);
	// xor r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 ^ ctx.r5.u64;
	// or r9,r29,r9
	ctx.r9.u64 = ctx.r29.u64 | ctx.r9.u64;
	// subf r5,r5,r8
	ctx.r5.u64 = ctx.r8.u64 - ctx.r5.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sthx r5,r3,r30
	REX_STORE_U16(ctx.r3.u32 + ctx.r30.u32, ctx.r5.u16);
	// bdnz 0x8267e1dc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8267E1DC;
loc_8267E224:
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
loc_8267E228:
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// clrlwi r10,r27,31
	ctx.r10.u64 = ctx.r27.u32 & 0x1;
	// bne cr6,0x8267e298
	if (!ctx.cr6.eq) goto loc_8267E298;
	// lhz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// rlwinm r9,r27,2,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0x8;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r10,r24
	ctx.r11.u64 = ctx.r10.u64 + ctx.r24.u64;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// srawi r10,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 3;
	// srawi r9,r10,4
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 4;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r8,r10,4
	ctx.r8.s64 = ctx.r10.s64 + 4;
	// srawi r7,r8,3
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 3;
	// clrlwi r6,r7,16
	ctx.r6.u64 = ctx.r7.u32 & 0xFFFF;
	// rlwinm r5,r6,16,0,15
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFFFF0000;
	// or r4,r5,r6
	ctx.r4.u64 = ctx.r5.u64 | ctx.r6.u64;
	// rldicr r3,r4,32,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u64, 32) & 0xFFFFFFFF00000000;
	// or r10,r3,r4
	ctx.r10.u64 = ctx.r3.u64 | ctx.r4.u64;
	// std r10,48(r11)
	REX_STORE_U64(ctx.r11.u32 + 48, ctx.r10.u64);
	// std r10,32(r11)
	REX_STORE_U64(ctx.r11.u32 + 32, ctx.r10.u64);
	// std r10,16(r11)
	REX_STORE_U64(ctx.r11.u32 + 16, ctx.r10.u64);
	// std r10,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r10.u64);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfa4
	__restgprlr_23(ctx, base);
	return;
loc_8267E298:
	// rlwinm r11,r27,2,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0x8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r4,r11,r24
	ctx.r4.u64 = ctx.r11.u64 + ctx.r24.u64;
	// bl 0x82663730
	ctx.lr = 0x8267E2B0;
	sub_82663730(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8245cfa4
	__restgprlr_23(ctx, base);
	return;
}

