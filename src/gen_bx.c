/* Straight-line functions with calls and guards (batch gen_bx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1A8_int { char p[0x1A8]; int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1B0_int { char p[0x1B0]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o82C_int { char p[0x82C]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o938_int { char p[0x938]; int v; };
struct o93C_int { char p[0x93C]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c2cc400(int, int, int);
int FUN_8c015a68(int, int);
int FUN_8c016880(int, int);
int FUN_8c016a8e(int, int);
int FUN_8c016bd6(int);
int FUN_8c016f02(int, int, int, int, int);
int FUN_8c017876(int, int, int, int, int, int);
int FUN_8c01d44c(int, int, int);
int FUN_8c01d6a0(void);
int FUN_8c01d72c(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01d98e(int, int);
int FUN_8c01e3b0(int, ...);
extern int FUN_8c01e84e();
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020c08(int, int, int);
int FUN_8c0215c0(int, int, int, int, float, float, float);
int FUN_8c025f20(int, int);
int FUN_8c025fa0(int, int, int, int, float);
int FUN_8c02d9c6(int);
int FUN_8c040840(int, int, int, int, int, int);
int FUN_8c0459d8(void);
int FUN_8c045b9e(void);
int FUN_8c058ace(int, int);
int FUN_8c058ce8(int, int, int);
int FUN_8c05a18a(int, int);
int FUN_8c05a46c(int, int);
int FUN_8c06147e(int, int, int);
int FUN_8c0668f2(int, int);
int FUN_8c066c06(int);
int FUN_8c068112(int, int, int);
int FUN_8c06814e(int, int);
int FUN_8c0690dc(int, int);
float FUN_8c07029c(int, int);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c0706da(int);
int FUN_8c072ae0(int, int, int, int);
int FUN_8c073024(int, int, int, int, int, int);
int FUN_8c073be0(int, int);
int FUN_8c075d88(void);
int FUN_8c075d94(void);
int FUN_8c075d98(void);
int FUN_8c075e00(void);
int FUN_8c07bae0(void);
int FUN_8c085de8(int);
int FUN_8c089280(int, int);
int FUN_8c0893c8(int, int);
int FUN_8c089524(int, int);
int FUN_8c0896a8(int, int);
int FUN_8c08982a(int, int);
int FUN_8c089a2e(int);
int FUN_8c089c18(int, int);
int FUN_8c089e4a(int);
int FUN_8c08a060(int, int);
int FUN_8c08a2c0(int);
int FUN_8c08a4c0(int, int);
int FUN_8c08a740(int);
int FUN_8c08a9a0(int, int);
int FUN_8c08ab58(int);
int FUN_8c08ad40(int, int);
int FUN_8c08af34(int);
int FUN_8c08ed12(int);
int FUN_8c09b9bc(int);
int FUN_8c0a2f0e(int, int, int);
int FUN_8c0aa8e4(int);
int FUN_8c0acea0(int, int, int);
int FUN_8c0b7f78(int, int);
int FUN_8c0dda14(void);
int FUN_8c0f9398(void);
int FUN_8c0f9666(int, int);
extern float _builtin_sqrtf(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmBlankScreen(int);
int kmiSetupRender(int, int);
int kmyGenerateRegionArray(int, int, int, int, int, int, int, int, int, int, int, int);
int kmyIsDisplayOddField(void);
int kmySetFlickerFilterMode(int, int);
int kmySetPixelClippingX(int, int, int);
int kmySetPixelClippingY(int, int, int);
int kmySetRegionArrayCallback(int, int);
int kmySetVirticalFilterMode(int, int);
int kmyStartRender(int, int);
int kmyStartRenderTexture(int, int, int);
int kmyUpdateFogParameter(void);
int thunk_FUN_8c0a198c_8c07364c(void);
int FUN_8c0592c0(int a4, int a5, int a6, int a7);
int FUN_8c0e2a00(int a4, int a5, int a6, int a7);
int FUN_8c01ea80(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c026040(int a4, int a5, int a6);
int FUN_8c084440(int a4, int a5, int a6, int a7, float f4);
int FUN_8c045fdc(int a4);
int FUN_8c0579fc(int a4, int a5, int a6, int a7);
int FUN_8c0852ea(int a4, int a5);
int FUN_8c0a49e8(int a4, int a5, int a6);
int FUN_8c01e0cc(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c025244(int a4, int a5, int a6);
int FUN_8c0ad130(int a4, int a5, int a6, int a7, float f4, float f5);

int FUN_8c0592c0(int a4, int a5, int a6, int a7)
{
    int stk[8];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_6 = a4;
    v0_3 = a5;
    v0_4 = a6;
    v0_1 = a7;
    v0_0 = (v0_4);
    v0_1 = (v0_1);
    v0_2 = (v0_6);
    v0_3 = (v0_3);
    if ((((unsigned char)(*(signed char *)((0x25 + (*(int *)(((*(int *)((v0_4 + 0x4))) + 0x4)))))) & 4) == 0)) goto L_8C06728C;
    v0_6 = (0x1);
    L_8C06728E:;
    if (!(((unsigned char)v0_6 == 1))) goto L_8C06754C;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    v0_4 = FUN_8c058ace(0x2, v0_0);
    v0_6 = (unsigned char)(FUN_8c05a18a(0x2, v0_0)) == 0;
    v0_5 = (0x8C040840);
    v0_5 = (0x0);
    v0_4 = (v0_4);
    if (v0_6) goto L_8C06733C;
    if ((v0_4 != 0)) goto L_8C0672C2;
    goto L_8C067478;
    L_8C06754C:;
    v0_6 = (0x0);
    L_8C06754E:;
    return v0_6;
    L_8C067478:;
    v0_4 = *(int *)(((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x0))) + 0x10));
    *(unsigned int *)(((int)stk + 12)) = v0_4;
    if ((v0_4 == 0)) goto L_8C06754C;
    v0_4 = (unsigned char)(FUN_8c08ed12((*(int *)(((int)stk + 12))))) == 0;
    if (v0_4) goto L_8C06754C;
    v0_4 = (((struct oA8_int *)((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x0)))))->v);
    *(unsigned int *)(((int)stk + 12)) = ((((unsigned short)v0_1 == 0)) ? 1 : 0);
    *(unsigned int *)(((int)stk + 16)) = ((((unsigned short)v0_1 == 0)) ? 1 : 0);
    v0_0 = (v0_4);
    if ((v0_4 == 0)) goto L_8C06754C;
    L_8C0674B0:;
    if (((*(int *)((v0_0 + 0x4))) == 0)) goto L_8C0674E0;
    v0_4 = ((*(int *)((v0_0 + 0x4))));
    L_8C0674E2:;
    if ((((*(int *)((v0_4 + 0x0))) & 0x8) == 0)) goto L_8C067546;
    v0_5 = FUN_8c0706da((*(int *)((v0_4 + 0x4))));
    v0_6 = (v0_5);
    if ((v0_5 == 0)) goto L_8C067546;
    v0_6 = FUN_8c09b9bc(v0_6);
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C067546;
    if (((*(int *)(((int)stk + 12))) != 0)) goto L_8C067512;
    v0_6 = (FUN_8c0668f2(v0_5, v0_1)) == 0;
    if (v0_6) goto L_8C067546;
    L_8C067512:;
    *(int *)((int)stk + 4) = ((int)stk + 8);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
    v0_4 = (unsigned char)(FUN_8c040840(v0_2, v0_3, v0_5, (*(int *)((v0_4 + 0x24))), (((int)stk + 4) + 0x10), stk[1])) == 0;
    if (v0_4) goto L_8C067546;
    if (((*(int *)(((int)stk + 16))) != 0)) goto L_8C067542;
    v0_4 = (unsigned char)(FUN_8c05a46c((*(int *)(((int)stk + 8))), v0_1)) == 0;
    if (v0_4) goto L_8C067546;
    L_8C067542:;
    v0_6 = (0x1);
    goto L_8C06754E;
    L_8C067546:;
    v0_4 = *(int *)((v0_0 + 0x8));
    v0_0 = (v0_4);
    if ((v0_4 != 0)) goto L_8C0674B0;
    goto L_8C06754C;
    L_8C0674E0:;
    v0_4 = ((*(int *)((v0_0 + 0x0))));
    goto L_8C0674E2;
    L_8C0672C2:;
    *(unsigned int *)(((int)stk + 12)) = (*(int *)((v0_4 + 0x0)));
    *(unsigned short *)(((int)stk + 16)) = 0x0;
    L_8C067330:;
    if (((int)(*(short *)(((int)stk + 16))) < (int)(*(int *)((v0_4 + 0x4))))) goto L_8C0672CC;
    goto L_8C067478;
    L_8C0672CC:;
    v0_6 = FUN_8c058ce8(0x2, (*(short *)(((*(int *)(((int)stk + 12))) + 0x0))), v0_0);
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C067324;
    if (((unsigned short)v0_1 == 0)) goto L_8C0672EC;
    v0_6 = (FUN_8c0668f2(v0_5, v0_1)) == 0;
    if (v0_6) goto L_8C067324;
    L_8C0672EC:;
    *(int *)((int)stk + 4) = ((int)stk + 8);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
    v0_5 = (unsigned char)(FUN_8c040840(v0_2, v0_3, v0_5, (*(int *)((v0_0 + 0x24))), (((int)stk + 4) + 0x10), stk[1])) == 0;
    if (v0_5) goto L_8C067324;
    if (((unsigned short)v0_1 != 0)) goto L_8C067312;
    goto L_8C067542;
    L_8C067312:;
    v0_5 = (unsigned char)(FUN_8c05a46c((*(int *)(((int)stk + 8))), v0_1)) == 0;
    if (v0_5) goto L_8C067324;
    goto L_8C067542;
    L_8C067324:;
    *(unsigned short *)(((int)stk + 16)) = ((*(short *)(((int)stk + 16))) + 0x1);
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x2);
    goto L_8C067330;
    L_8C06733C:;
    if ((v0_4 == 0)) goto L_8C067344;
    v0_4 = ((*(int *)((v0_4 + 0x0))));
    L_8C067346:;
    if ((v0_4 != 0)) goto L_8C067380;
    v0_6 = (0xFFFFFFFF);
    L_8C067386:;
    *(unsigned short *)(((int)stk + 12)) = v0_6;
    *(unsigned int *)(((int)stk + 24)) = ((((unsigned short)v0_1 == 0)) ? 1 : 0);
    *(unsigned int *)(((int)stk + 28)) = ((((unsigned short)v0_1 == 0)) ? 1 : 0);
    v0_6 = (int)(FUN_8c06814e(0x2, v0_0)) <= 0;
    if (v0_6) goto L_8C067478;
    L_8C0673A4:;
    v0_7 = FUN_8c068112(0x2, v0_0, v0_5);
    v0_6 = ((unsigned char)v0_7);
    if (((unsigned char)v0_7 == 1)) goto L_8C0673C4;
    if ((v0_6 != 0)) goto L_8C06741A;
    if (((unsigned short)(*(short *)(((int)stk + 12))) != (short)v0_5)) goto L_8C06741A;
    L_8C0673C4:;
    v0_6 = FUN_8c058ce8(0x2, v0_5, v0_0);
    *(unsigned int *)(((int)stk + 16)) = v0_6;
    if ((v0_6 == 0)) goto L_8C06741A;
    if (((*(int *)(((int)stk + 24))) != 0)) goto L_8C0673E2;
    v0_6 = (FUN_8c0668f2((*(int *)(((int)stk + 16))), v0_1)) == 0;
    if (v0_6) goto L_8C06741A;
    L_8C0673E2:;
    *(int *)((int)stk + 4) = ((int)stk + 8);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
    v0_6 = (unsigned char)(FUN_8c040840(v0_2, v0_3, (*(int *)(((int)stk + 16))), (*(int *)((v0_0 + 0x24))), (((int)stk + 4) + 0x10), stk[1])) == 0;
    if (v0_6) goto L_8C06741A;
    if (((*(int *)(((int)stk + 28))) == 0)) goto L_8C067408;
    goto L_8C067542;
    L_8C067408:;
    v0_6 = (unsigned char)(FUN_8c05a46c((*(int *)(((int)stk + 8))), v0_1)) == 0;
    if (v0_6) goto L_8C06741A;
    goto L_8C067542;
    L_8C06741A:;
    v0_5 = ((v0_5 + 0x1));
    if ((v0_4 == 0)) goto L_8C067468;
    if (((int)(unsigned short)(*(short *)(((int)stk + 12))) >= (int)(short)v0_5)) goto L_8C067468;
    v0_6 = (v0_4 + 0x2) != 0;
    v0_4 = ((v0_4 + 0x2));
    if (v0_6) goto L_8C067460;
    v0_6 = (0xFFFFFFFF);
    L_8C067466:;
    *(unsigned short *)(((int)stk + 12)) = v0_6;
    L_8C067468:;
    *(int *)((int)stk + 4) = (short)v0_5;
    v0_6 = (int)(short)v0_5 < (int)(FUN_8c06814e(0x2, v0_0));
    if (v0_6) goto L_8C0673A4;
    goto L_8C067478;
    L_8C067460:;
    v0_6 = ((unsigned short)(FUN_8c066c06(v0_4)));
    goto L_8C067466;
    L_8C067380:;
    v0_6 = ((unsigned short)(FUN_8c066c06(v0_4)));
    goto L_8C067386;
    L_8C067344:;
    v0_4 = (0x0);
    goto L_8C067346;
    L_8C06728C:;
    v0_6 = (0x0);
    goto L_8C06728E;
}

int FUN_8c0e2a00(int a4, int a5, int a6, int a7)
{
    int stk[7];

    register int R1;
    register int R2;
    register int R3;
    register int R8;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_6 = a4;
    v0_5 = a5;
    v0_7 = a6;
    FUN_8c0f9398();
    kmyUpdateFogParameter();
    v0_0 = (0x0);
    v0_1 = (0x1);
    v0_4 = (0xEEEE);
    v0_2 = (0x8C3402E8);
    v0_3 = (v0_6);
    if (((*(int *)((v0_6 + 0x8))) != 0)) goto L_8C0E2A2C;
    if ((((((struct o82C_int *)(v0_2))->v)) != 1)) goto L_8C0E2BEA;
    FUN_8c0dda14();
    L_8C0E2BEA:;
    v0_6 = (((struct o40_int *)(v0_3))->v);
    FUN_8c0f9666((*(int *)((v0_3 + 0x3C))), (*(int *)((v0_3 + 0x30))));
    kmySetPixelClippingX((*(int *)((v0_3 + 0x3C))), 0x0, ((*(int *)((v0_6 + 0xC))) - 1));
    kmySetPixelClippingY((*(int *)((v0_3 + 0x3C))), 0x0, ((*(int *)((v0_6 + 0x10))) - 1));
    kmiSetupRender((*(int *)((v0_3 + 0x20))), (*(int *)((v0_3 + 0x3C))));
    kmySetVirticalFilterMode((*(int *)((v0_3 + 0x3C))), 0x0);
    v0_4 = *(volatile int *)0xFFD8000C;
    *(unsigned int *)((((((((struct o938_int *)(v0_2))->v)) << 2) + (0x914 + v0_2)) + 0x0)) = v0_4;
    v0_4 = (v0_6);
    v0_5 = ((*(int *)((v0_6 + 0x1C))));
    if ((((*(int *)((v0_6 + 0x18))) & 0x2000000) == 0)) goto L_8C0E2CA0;
    v0_7 = ((*(int *)0x8C3679A0));
    L_8C0E2CA2:;
    kmyStartRenderTexture((*(int *)((v0_3 + 0x3C))), v0_5, v0_7);
    kmySetVirticalFilterMode((*(int *)((v0_3 + 0x3C))), (*(int *)((v0_2 + 0x20))));
    (((struct o4_uint *)0x8C341AD8)->v) = v0_3;
    (((struct o0_uint *)0x8C341AD8)->v) = v0_1;
    *(unsigned int *)((v0_3 + 0x14)) = 0x5;
    (((struct o28_uint *)0x8C341AD8)->v) = (((((struct o82C_int *)(v0_2))->v)) + 0xA);
    v0_4 = (v0_0);
    L_8C0E2CC8:;
    return v0_4;
    L_8C0E2CA0:;
    v0_7 = ((*(int *)((v0_4 + 0xC))));
    goto L_8C0E2CA2;
    L_8C0E2A2C:;
    if ((((((struct o0_int *)0x8C340C60)->v)) == 1)) goto L_8C0E2A50;
    v0_5 = (FUN_0c2cc400((*(int *)((v0_3 + 0x28))), v0_5, v0_7)) == 0;
    if (v0_5) goto L_8C0E2A42;
    goto L_8C0E2CC8;
    L_8C0E2A42:;
    if ((((((struct o10_int *)0x8C341AD8)->v)) != (*(int *)((v0_3 + 0x28))))) goto L_8C0E2A50;
    goto L_8C0E2CC8;
    L_8C0E2A50:;
    if ((((((struct o82C_int *)(v0_2))->v)) != 1)) goto L_8C0E2A5E;
    FUN_8c0dda14();
    L_8C0E2A5E:;
    (((struct o40_uint *)(v0_3))->v) = (*(int *)((((*(int *)((v0_3 + 0x28))) << 2) + 0x8C341AB4)));
    *(unsigned int *)((v0_3 + 0x24)) = (*(int *)((v0_3 + 0x28)));
    if ((((((struct o0_int *)0x8C340C60)->v)) == 1)) goto L_8C0E2A8C;
    v0_4 = *(int *)((v0_3 + 0x24));
    (((struct o24_uint *)0x8C340C60)->v) = v0_1;
    (((struct oC_uint *)0x8C340C60)->v) = (((((struct oC_int *)0x8C340C60)->v)) | ((int)v0_1 << (int)v0_4));
    (((struct o24_uint *)0x8C340C60)->v) = v0_0;
    L_8C0E2A8C:;
    FUN_8c0f9666((*(int *)((v0_3 + 0x3C))), (*(int *)((v0_3 + 0x30))));
    kmySetPixelClippingX((*(int *)((v0_3 + 0x3C))), ((((struct o1A4_int *)(v0_3))->v)), (((((struct o1AC_int *)(v0_3))->v)) - 1));
    kmySetPixelClippingY((*(int *)((v0_3 + 0x3C))), ((((struct o1A8_int *)(v0_3))->v)), (((((struct o1B0_int *)(v0_3))->v)) - 1));
    if (((*(int *)((v0_3 + 0x8))) != 2)) goto L_8C0E2AD8;
    if (((*(int *)0x8C340314) != 0)) goto L_8C0E2AD8;
    (((struct o828_uint *)(v0_2))->v) = (0x1B4 + v0_3);
    kmySetRegionArrayCallback((*(int *)((v0_3 + 0x3C))), 0x8C0E2980);
    kmyGenerateRegionArray((*(int *)((v0_3 + 0x3C))), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    L_8C0E2AD8:;
    if (((*(int *)((v0_2 + 0x2C))) == 0)) goto L_8C0E2AEE;
    v0_4 = (0x93C);
    if ((((((struct o93C_int *)(v0_2))->v)) == 0)) goto L_8C0E2AEE;
    *(unsigned int *)((v0_2 + v0_4)) = v0_0;
    kmBlankScreen(0x0);
    L_8C0E2AEE:;
    kmiSetupRender((*(int *)((v0_3 + 0x20))), (*(int *)((v0_3 + 0x3C))));
    v0_4 = *(volatile int *)0xFFD8000C;
    *(unsigned int *)((((((((struct o938_int *)(v0_2))->v)) << 2) + (0x914 + v0_2)) + 0x0)) = v0_4;
    v0_4 = ((((*(int *)((v0_2 + 0x28))) == 0)));
    if ((v0_4)) goto L_8C0E2BBA;
    v0_4 = *(int *)((v0_3 + 0x28));
    v0_5 = kmyIsDisplayOddField();
    *(unsigned int *)(((0x8C341AC4 + (v0_4 << 2)) + 0x0)) = v0_5;
    *(unsigned int *)((v0_3 + 0x34)) = v0_5;
    kmySetFlickerFilterMode((*(int *)((v0_3 + 0x3C))), v0_5);
    L_8C0E2BBA:;
    kmyStartRender((*(int *)((v0_3 + 0x3C))), ((((struct o40_int *)(v0_3))->v)));
    (((struct o4_uint *)0x8C341AD8)->v) = v0_3;
    (((struct o0_uint *)0x8C341AD8)->v) = v0_1;
    *(unsigned int *)((v0_3 + 0x14)) = 0x5;
    (((struct o28_uint *)0x8C341AD8)->v) = ((((struct o82C_int *)(v0_2))->v));
    v0_4 = (v0_0);
    goto L_8C0E2CC8;
}

int FUN_8c01ea80(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[49];
    register int t128;
    register int t4;
    register int t9;
    register int t10;
    register int t13;
    register int t17;
    register int t34;
    register int t36;
    register int t38;
    register int t43;
    register int t49;
    register int t51;
    register int t53;
    register int t55;
    register int t56;
    register int t58;
    register int t81;
    register int t85;
    register int t92;
    register int t99;
    register int t100;
    register int t101;
    register int t104;
    int t6;
    register int t113;
    register int t108;
    register int t26;
    int t122;

    stk[40] = a8;
    *(unsigned int *)(((int)stk + 32)) = a4;
    *(unsigned int *)(((int)stk + 28)) = a7;
    *(unsigned int *)(((((int)stk + 28) + 0x18) + 0x0)) = 0x0;
    t128 = 0xFFFFFFFE;
    if (((((struct o84_int *)(((int)stk + 28)))->v)) == 0) {
    } else {
        FUN_8c075d88();
        FUN_8c075d98();
        *(unsigned int *)(((int)stk + 44)) = (((int)stk + 28) + 0x1C);
        *(unsigned int *)(((int)stk + 92)) = (*(int *)0x8C0CCB4C);
        t4 = *(int *)0x8C0CCBE0;
        *(unsigned int *)0x8C0CCBE0 = (t4 + 0x1);
        *(unsigned int *)(((int)stk + 36)) = ((t4 + 0x1) - 1);
        if (((*(int *)0x8C0CCBE0) != -1) && (t6 = *(int *)0x8C0CCBE0, t6 != -2)) {
        } else {
            *(unsigned int *)0x8C0CCBE0 = 0x1;
        }
        *(unsigned int *)(((int)stk + 48)) = 0x0;
        t9 = (((struct o84_int *)(((int)stk + 28)))->v);
        t10 = *(int *)((t9 + 0x4));
        if ((unsigned int)(t10 - 1) >= (unsigned int)0xB) {
            FUN_8c075e00();
            t113 = 0x0;
        } else {
            switch (((t10 - 1) << 1)) {
                case 0:
                case 10:
                case 12:
                case 14:
                case 18:
                {
                    t13 = FUN_8c01d6a0();
                    t108 = 0x0;
                    if (t13 == 0) {
                    } else {
                        t17 = *(int *)((((((struct o84_int *)(((int)stk + 28)))->v)) + 0x4));
                        if (t17 == 1) {
                            *(unsigned int *)(((((int)stk + 28) + 0x18) + 0x0)) = (*(int *)((((((struct o84_int *)(((int)stk + 28)))->v)) + 0x8)));
                        } else {
                            if (t17 == 10) {
                                t26 = (*(int *)((((((struct o84_int *)(((int)stk + 28)))->v)) + 0x8)));
                            } else {
                                t26 = (*(int *)((((((struct o84_int *)(((int)stk + 28)))->v)) + 0x8)));
                            }
                            *(unsigned int *)(((((int)stk + 28) + 0x18) + 0x0)) = t26;
                        }
                        if ((*(int *)(((((int)stk + 28) + 0x18) + 0x0))) != 0) {
                            t34 = ((((struct o84_int *)(((int)stk + 28)))->v));
                            *(int *)((int)stk + 24) = t34;
                            t36 = FUN_8c01e3b0(t34);
                            *(unsigned int *)(((int)stk + 40)) = t36;
                            *(int *)((int)stk + 20) = t36;
                            t38 = ((((struct o84_int *)(((int)stk + 28)))->v));
                            *(int *)((int)stk + 16) = t38;
                            FUN_8c017876((*(int *)(((int)stk + 32))), a5, a6, (*(int *)(((int)stk + 44))), t38, t36);
                            *(int *)((int)stk + 12) = (t13 + 0x20);
                            t43 = (*(int *)(((((int)stk + 28) + 0x18) + 0x0)));
                            *(int *)((int)stk + 8) = t43;
                            t56 = FUN_8c073024((*(int *)(((int)stk + 44))), (*(int *)(((int)stk + 28))), a9, (*(int *)(((int)stk + 36))), t43, (t13 + 0x20));
                            if (t56 != -1) {
                                t49 = (*(int *)(((int)stk + 36)));
                                *(int *)((int)stk + 24) = t49;
                                t51 = (*(int *)(((int)stk + 40)));
                                *(int *)((int)stk + 20) = t51;
                                t53 = (*(int *)(((((int)stk + 28) + 0x18) + 0x0)));
                                *(int *)((int)stk + 16) = t53;
                                t55 = ((((struct o84_int *)(((int)stk + 28)))->v));
                                *(int *)((int)stk + 12) = t55;
                                *(int *)((int)stk + 8) = t56;
                                t58 = (*(int *)(((int)stk + 28)));
                                *(int *)((int)stk + 4) = t58;
                                FUN_8c01d72c(t13, (*(int *)(((int)stk + 32))), a5, a6, t58, t56, t55, t53, t51, t49);
                                if (a9 == 0) {
                                } else {
                                    *(unsigned int *)(((int)stk + 48)) = 0x1;
                                }
                                t108 = 0x1;
                            } else {
                                FUN_8c016bd6(t13);
                                t108 = 0x0;
                            }
                        } else {
                            FUN_8c016bd6(t13);
                            t108 = 0x0;
                        }
                    }
                }
                    break;
                case 2:
                {
                    t81 = (*(int *)((t9 + 0x8)));
                    *(int *)((int)stk + 24) = t81;
                    FUN_8c016f02(a5, a6, 0x0, 0x0, t81);
                    t108 = 0x1;
                }
                    break;
                case 4:
                {
                    FUN_8c01d98e(a5, a6);
                    t108 = 0x1;
                }
                    break;
                case 6:
                {
                    t85 = (*(int *)((t9 + 0x8)));
                    *(int *)((int)stk + 24) = t85;
                    FUN_8c016f02(a5, a6, 0x0, 0x0, t85);
                    *(int *)((int)stk + 20) = a9;
                    *(int *)((int)stk + 16) = ((*(int *)((((((struct o84_int *)(((int)stk + 28)))->v)) + 0xC))));
                    t92 = ((int (*)(int, int, int, int))(FUN_8c01ea80))((*(int *)(((int)stk + 32))), a5, a6, (*(int *)(((int)stk + 28))));
                    *(unsigned int *)(((int)stk + 36)) = t92;
                    t108 = 0x1;
                    if (t92 == -2) {
                        t108 = 0x0;
                    }
                    *(unsigned int *)(((int)stk + 48)) = 0x1;
                }
                    break;
                case 8:
                {
                    FUN_8c075e00();
                    t108 = 0x0;
                }
                    break;
                case 16:
                {
                    *(volatile int *)((t9 + 0x8));
                    thunk_FUN_8c0a198c_8c07364c();
                    t108 = 0x1;
                }
                    break;
                default:
                {
                    if ((*(int *)((t9 + 0x8))) != 0) {
                        t99 = *(int *)((t9 + 0xC));
                        t100 = *(int *)0x8C15D978;
                        (((struct o64_uint *)(((a6 * 0x74) + t100)))->v) = t99;
                        t101 = ((int (*)(int, int))(FUN_8c01e84e))(t99, ((a6 * 0x74) + t100));
                    } else {
                        FUN_8c01d44c(a5, a6, (*(int *)((t9 + 0xC))));
                        t104 = ((int (*)(void))(FUN_8c01e84e))();
                    }
                    t108 = 0x1;
                }
                    break;
            }
            t113 = t108;
        }
        FUN_8c016880(a6, ((((struct o84_int *)(((int)stk + 28)))->v)));
        FUN_8c075d94();
        t128 = 0xFFFFFFFE;
        if (t113 != 0) {
            t128 = 0xFFFFFFFF;
            if ((a9 != 0) && (t122 = *(int *)(((int)stk + 48)), t122 == 0)) {
            } else {
                t128 = (*(int *)(((int)stk + 36)));
            }
        }
    }
    return t128;
}

int FUN_8c026040(int a4, int a5, int a6)
{
    int stk[9];

    register int R1;
    register int R2;
    register int R3;
    register int R7;
    register float F0;
    register float F2;
    register float F3;
    register float F5;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    v0_7 = a4;
    v0_1 = a5;
    v0_2 = a6;
    *(unsigned int *)(((int)stk + 8)) = v0_7;
    *(unsigned int *)(((int)stk + 24)) = 0x1;
    *(float *)(((int)stk + 16)) = 0.0f;
    v0_0 = (0x0);
    v0_1 = (v0_1);
    v0_2 = (v0_2);
    v0_3 = (0x0);
    v0_4 = (0x0);
    w0_4 = ((*(float *)0x8C0D2EB4));
    if (((*(signed char *)0x8C0D2EAC) == 0)) goto L_8C02DB72;
    w0_0 = (w0_4 * 1000.0f);
    *(float *)(((int)stk + 16)) = ((1000.0f - w0_0) * 0.5f);
    L_8C02DB72:;
    v0_6 = *(int *)(((int)stk + 8));
    w0_3 = (*(float *)(((int)stk + 16)));
    w0_3 = w0_3 + w0_4 * ((((struct o4_float *)(v0_6))->v));
    v0_5 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
    w0_1 = (((((((struct o4_float *)((v0_6 + 0x4)))->v)) * 0.099999994f)) + -50.0f);
    w0_0 = 50.0f;
    w0_0 = w0_0 + ((((struct o0_float *)0x8C0CCDB0)->v)) * w0_1;
    w0_1 = (((struct o4_float *)0x8C0CCDB0)->v);
    *(float *)((v0_1 + 0x0)) = w0_3;
    *(float *)((v0_2 + 0x0)) = w0_3;
    w0_2 = (w0_0 * 10.0f);
    w0_2 = w0_2 + 10.0f * w0_1;
    *(unsigned int *)(((int)stk + 0)) = (v0_2 + 0x4);
    *(unsigned int *)(((int)stk + 20)) = (v0_1 + 0x4);
    (((struct o4_float *)(v0_1))->v) = w0_2;
    (((struct o4_float *)(v0_2))->v) = w0_2;
    FUN_8c025fa0((((int)stk + 0) + 0x4), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x20), ((((struct oC_float *)((*(int *)(((int)stk + 8)))))->v)));
    v0_8 = FUN_8c02d9c6((unsigned char)(*(signed char *)((v0_5 + 0x0))));
    v0_5 = (v0_5);
    v0_7 = (v0_8);
    v0_6 = (0x3E8);
    w0_0 = (0.099999994f);
    w0_1 = (500.0f);
    w0_2 = (w0_2);
    w0_3 = (w0_3);
    if (((signed char)v0_8 != 0)) goto L_8C02DBF2;
    L_8C02DD8C:;
    *(float *)((v0_1 + 0x0)) = (((*(float *)((v0_1 + 0x0))) + -10.0f) * w0_0);
    v0_0 = *(int *)(((int)stk + 20));
    *(float *)((v0_0 + 0x0)) = (((*(float *)((v0_0 + 0x0))) + -10.0f) * w0_0);
    *(float *)((v0_2 + 0x0)) = (((*(float *)((v0_2 + 0x0))) + 10.0f) * w0_0);
    v0_0 = *(int *)(((int)stk + 12));
    v0_1 = *(int *)(((int)stk + 0));
    w0_1 = *(float *)((v0_1 + 0x0));
    *(float *)((v0_1 + 0x0)) = (((w0_1 + (float)v0_0) + 10.0f) * w0_0);
    v0_8 = (0x8C02DDEC);
    w0_0 = ((((w0_1 + (float)v0_0) + 10.0f) * w0_0));
    FPUL_ = (v0_0);
    L_8C02DDC4:;
    return v0_8;
    L_8C02DBF2:;
    if (((signed char)v0_7 == 47)) goto L_8C02DBFC;
    v0_8 = *(int *)(((int)stk + 4));
    w0_4 = ((float)v0_8);
    FPUL_ = (v0_8);
    if (((signed char)v0_7 != 32)) goto L_8C02DD6C;
    w0_3 = ((w0_3 + ((float)(int)(w0_4 * 0.599999964f))));
    FPUL_ = ((int)(w0_4 * 0.599999964f));
    L_8C02DD6E:;
    if ((!(w0_3 > (*(float *)((v0_2 + 0x0)))))) goto L_8C02DD76;
    *(float *)((v0_2 + 0x0)) = w0_3;
    L_8C02DD76:;
    v0_8 = FUN_8c02d9c6((unsigned char)(*(signed char *)((v0_5 + (v0_3 + 0x1)))));
    v0_3 = ((v0_3 + 0x1));
    v0_7 = (v0_8);
    if (((signed char)v0_8 == 0)) goto L_8C02DD8C;
    goto L_8C02DBF2;
    L_8C02DD6C:;
    w0_3 = ((w0_3 + w0_4));
    goto L_8C02DD6E;
    L_8C02DBFC:;
    v0_9 = FUN_8c02d9c6((unsigned char)(*(signed char *)((v0_5 + (v0_3 + 0x1)))));
    v0_8 = (v0_9);
    v0_3 = ((v0_3 + 0x1));
    v0_7 = (v0_9);
    if (((signed char)v0_9 != 0)) goto L_8C02DC12;
    goto L_8C02DDC4;
    L_8C02DC12:;
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 != 76)) goto L_8C02DCCE;
    v0_9 = *(signed char *)((v0_5 + (v0_3 + 0x1)));
    v0_8 = ((v0_3 + 0x1));
    v0_3 = ((v0_3 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 != 0)) goto L_8C02DC26;
    goto L_8C02DDC4;
    L_8C02DC26:;
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 == 58)) goto L_8C02DC30;
    goto L_8C02DDC4;
    L_8C02DC30:;
    if ((v0_0 == 0)) goto L_8C02DCA0;
    v0_7 = FUN_8c025f20(((v0_3 + v0_5) + 0x1), (*(int *)(((int)stk + 4))));
    w0_3 = ((float)(((-v0_7) + v0_6) >> 1));
    FPUL_ = ((((-v0_7) + v0_6) >> 1));
    L_8C02DCB0:;
    if ((!((*(float *)((v0_1 + 0x0))) > w0_3))) goto L_8C02DCB8;
    *(float *)((v0_1 + 0x0)) = w0_3;
    L_8C02DCB8:;
    v0_7 = *(int *)(((int)stk + 12));
    v0_8 = !((w0_2 + (float)v0_7) > (*(float *)(((*(int *)(((int)stk + 0))) + 0x0))));
    w0_2 = ((w0_2 + (float)v0_7));
    FPUL_ = (v0_7);
    if (v0_8) goto L_8C02DD6E;
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_2;
    goto L_8C02DD6E;
    L_8C02DCA0:;
    w0_3 = (*(float *)(((int)stk + 16)));
    w0_3 = w0_3 + (*(float *)0x8C0D2EB4) * ((((struct o4_float *)((*(int *)(((int)stk + 8)))))->v));
    w0_3 = (w0_3);
    goto L_8C02DCB0;
    L_8C02DCCE:;
    if ((v0_8 != 79)) goto L_8C02DCFA;
    v0_9 = *(signed char *)((v0_5 + (v0_3 + 0x1)));
    v0_8 = ((v0_3 + 0x1));
    v0_3 = ((v0_3 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 != 0)) goto L_8C02DCE0;
    goto L_8C02DDC4;
    L_8C02DCE0:;
    if (((signed char)v0_7 == 58)) goto L_8C02DD6E;
    L_8C02DCE6:;
    v0_9 = *(signed char *)((v0_5 + (v0_3 + 0x1)));
    v0_8 = ((v0_3 + 0x1));
    v0_3 = ((v0_3 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 == 0)) goto L_8C02DDC4;
    if (((signed char)v0_7 != 58)) goto L_8C02DCE6;
    goto L_8C02DD6E;
    L_8C02DCFA:;
    if (((signed char)v0_7 != 67)) goto L_8C02DD6E;
    v0_9 = *(signed char *)((v0_5 + (v0_3 + 0x1)));
    v0_8 = ((v0_3 + 0x1));
    v0_3 = ((v0_3 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 == 0)) goto L_8C02DDC4;
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 != 58)) goto L_8C02DDC4;
    v0_7 = (v0_0 ^ 0x1) == 0;
    v0_0 = ((v0_0 ^ 0x1));
    if (v0_7) goto L_8C02DD6E;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C02DD24;
    *(unsigned int *)(((int)stk + 24)) = v0_4;
    *(float *)((v0_1 + 0x0)) = w0_1;
    *(float *)((v0_2 + 0x0)) = w0_1;
    L_8C02DD24:;
    v0_7 = FUN_8c025f20(((v0_3 + v0_5) + 0x1), (*(int *)(((int)stk + 4))));
    w0_3 = ((float)(((-v0_7) + v0_6) >> 1));
    FPUL_ = ((((-v0_7) + v0_6) >> 1));
    if ((!((*(float *)((v0_1 + 0x0))) > (float)(((-v0_7) + v0_6) >> 1)))) goto L_8C02DD42;
    *(float *)((v0_1 + 0x0)) = w0_3;
    L_8C02DD42:;
    if ((!(w0_3 > (*(float *)((v0_2 + 0x0)))))) goto L_8C02DD76;
    *(float *)((v0_2 + 0x0)) = w0_3;
    goto L_8C02DD6E;
}

int FUN_8c084440(int a4, int a5, int a6, int a7, float f4)
{
    int stk[25];

    register int R2;
    register int R3;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    register float w0_10;
    register float w0_11;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    register float w0_8;
    register float w0_9;
    v0_0 = a4;
    v0_4 = a5;
    v0_5 = a6;
    v0_1 = a7;
    w0_2 = f4;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    FUN_8c0aa8e4(v0_0);
    FUN_8c070352((((int)stk + 0) + 0x1C), (*(int *)(((int)stk + 0))), (v0_0 + 0x20));
    FUN_8c07042a((((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0))));
    FUN_8c070352((((int)stk + 0) + 0x4C), (v0_0 + 0x50), (v0_0 + 0x20));
    w0_4 = *(float *)(((int)stk + 28));
    w0_3 = *(float *)(((int)stk + 32));
    w0_6 = *(float *)(((int)stk + 36));
    w0_0 = (w0_3 * w0_3);
    w0_0 = w0_0 + w0_4 * w0_4;
    w0_5 = w0_0;
    w0_5 = w0_5 + w0_6 * w0_6;
    v0_0 = (v0_0);
    v0_2 = (v0_1);
    v0_3 = (0x0);
    v0_1 = (0x8C070352);
    v0_1 = (0x8C07042A);
    v0_1 = (v0_4);
    w0_0 = (w0_2);
    w0_1 = (w0_5);
    w0_2 = (w0_6);
    w0_3 = (w0_3);
    w0_8 = (w0_4);
    if ((w0_5 != 0.0f)) goto L_8C0844EA;
    FUN_8c070352((((int)stk + 0) + 0x1C), (v0_0 + 0x20), v0_2);
    FUN_8c07042a((((int)stk + 0) + 0x4), v0_2);
    w0_4 = *(float *)(((int)stk + 28));
    w0_3 = *(float *)(((int)stk + 32));
    w0_2 = *(float *)(((int)stk + 36));
    w0_1 = (w0_3 * w0_3);
    w0_1 = w0_1 + w0_4 * w0_4;
    w0_5 = w0_1;
    w0_5 = w0_5 + w0_2 * w0_2;
    w0_1 = (w0_5);
    w0_2 = (w0_2);
    w0_3 = (w0_3);
    w0_8 = (w0_4);
    if ((w0_5 != 0.0f)) goto L_8C0844E8;
    v0_4 = ((v0_0 + 0x20));
    L_8C084674:;
    v0_4 = ((FUN_8c07042a(v0_1, v0_4)));
    L_8C0846E8:;
    return v0_4;
    L_8C0844E8:;
    v0_3 = (0x1);
    L_8C0844EA:;
    w0_3 = FUN_8c07029c((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x4C));
    v0_4 = !((w0_3 / w0_1) > 0.0f);
    w0_2 = (w0_3);
    w0_1 = ((w0_3 / w0_1));
    w0_2 = (w0_3);
    if (v0_4) goto L_8C084508;
    w0_2 = (w0_1);
    L_8C08450C:;
    v0_4 = (0x8C084610);
    if ((!(9.99999975e-05f > w0_2))) goto L_8C084518;
    goto L_8C0846E8;
    L_8C084518:;
    if (((signed char)v0_3 == 0)) goto L_8C084528;
    v0_4 = ((v0_0 + 0x20));
    v0_5 = ((((int)stk + 0) + 0x4));
    L_8C084530:;
    FUN_8c070352((((int)stk + 0) + 0x1C), v0_4, v0_5);
    *(float *)(((int)stk + 40)) = (w0_1 * (*(float *)(((int)stk + 28))));
    *(float *)(((int)stk + 44)) = (w0_1 * (*(float *)(((int)stk + 32))));
    *(float *)(((int)stk + 48)) = (w0_1 * (*(float *)(((int)stk + 36))));
    FUN_8c070352((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x4C), (((int)stk + 0) + 0x28));
    FUN_8c070334((((int)stk + 0) + 0x10), (v0_0 + 0x20), (((int)stk + 0) + 0x28));
    w0_3 = *(float *)(((int)stk + 52));
    w0_4 = *(float *)(((int)stk + 56));
    w0_2 = *(float *)(((int)stk + 60));
    w0_4 = (w0_4 * w0_4);
    w0_4 = w0_4 + w0_3 * w0_3;
    w0_3 = w0_4;
    w0_3 = w0_3 + w0_2 * w0_2;
    w0_8 = (((struct o20_float *)(v0_0))->v);
    w0_9 = *(float *)(((int)stk + 16));
    w0_6 = (((struct o24_float *)(v0_0))->v);
    w0_7 = *(float *)(((int)stk + 20));
    w0_4 = (((struct o28_float *)(v0_0))->v);
    w0_2 = ((w0_7 - w0_6) * (w0_7 - w0_6));
    w0_2 = w0_2 + ((w0_9 - w0_8)) * ((w0_9 - w0_8));
    w0_5 = *(float *)(((int)stk + 24));
    w0_11 = w0_2;
    w0_11 = w0_11 + ((w0_5 - w0_4)) * ((w0_5 - w0_4));
    v0_5 = w0_3 > (w0_0 * w0_0);
    w0_10 = (w0_0 * w0_0);
    v0_4 = (0x18);
    w0_2 = ((w0_5 - w0_4));
    w0_0 = (_builtin_sqrtf(w0_11));
    w0_2 = (w0_3);
    w0_3 = w0_10;
    w0_8 = ((w0_9 - w0_8));
    w0_6 = ((w0_7 - w0_6));
    w0_4 = ((w0_5 - w0_4));
    if (v0_5) goto L_8C08462A;
    v0_5 = !(_builtin_sqrtf((w0_3 - w0_2)) > w0_0);
    w0_4 = (_builtin_sqrtf((w0_3 - w0_2)));
    w0_3 = (_builtin_sqrtf((w0_3 - w0_2)));
    if (v0_5) goto L_8C0845E8;
    w0_4 = ((w0_4 - w0_0));
    if ((w0_1 > 0.0f)) goto L_8C0845F4;
    if (((signed char)v0_3 == 0)) goto L_8C0845E4;
    goto L_8C0846E8;
    L_8C0845E4:;
    L_8C084644:;
    FUN_8c070352((((int)stk + 0) + 0x58), (((int)stk + 0) + 0x4), (v0_0 + 0x20));
    w0_2 = *(float *)(((int)stk + 88));
    w0_3 = *(float *)(((int)stk + 92));
    w0_0 = *(float *)(((int)stk + 96));
    w0_1 = (w0_3 * w0_3);
    w0_1 = w0_1 + w0_2 * w0_2;
    w0_1 = w0_1;
    w0_1 = w0_1 + w0_0 * w0_0;
    w0_2 = (w0_2);
    w0_3 = (w0_3);
    w0_8 = (w0_0);
    if ((!(w0_4 > _builtin_sqrtf(w0_1)))) goto L_8C08467C;
    v0_4 = ((((int)stk + 0) + 0x4));
    goto L_8C084674;
    L_8C08467C:;
    w0_0 = *(float *)(((int)stk + 88));
    w0_2 = *(float *)(((int)stk + 92));
    w0_1 = *(float *)(((int)stk + 96));
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_0 * w0_0;
    w0_2 = w0_2;
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = iaFsrra(w0_2);
    *(float *)(((int)stk + 88)) = (w0_1 * w0_0);
    *(float *)(((int)stk + 92)) = (w0_1 * (*(float *)(((int)stk + 92))));
    *(float *)(((int)stk + 96)) = (w0_1 * (*(float *)(((int)stk + 96))));
    *(float *)(((int)stk + 64)) = (w0_4 * (*(float *)(((int)stk + 88))));
    *(float *)(((int)stk + 68)) = (w0_4 * (*(float *)(((int)stk + 92))));
    *(float *)(((int)stk + 72)) = (w0_4 * (*(float *)(((int)stk + 96))));
    v0_4 = ((FUN_8c070334(v0_1, (v0_0 + 0x20), (((int)stk + 0) + 0x40))));
    goto L_8C0846E8;
    L_8C0845F4:;
    FUN_8c07042a((((int)stk + 0) + 0x4), v0_2);
    goto L_8C084644;
    L_8C0845E8:;
    w0_4 = ((w0_0 - w0_4));
    if ((!(0.0f > w0_1))) goto L_8C084620;
    goto L_8C0845F4;
    L_8C084620:;
    if (((signed char)v0_3 != 0)) goto L_8C0846E8;
    goto L_8C084644;
    L_8C08462A:;
    if ((!(0.0f > w0_1))) goto L_8C08463C;
    FUN_8c07042a((((int)stk + 0) + 0x4), v0_2);
    L_8C084642:;
    w0_4 = (w0_0);
    goto L_8C084644;
    L_8C08463C:;
    if (((signed char)v0_3 != 0)) goto L_8C0846E8;
    goto L_8C084642;
    L_8C084528:;
    v0_4 = ((((int)stk + 0) + 0x4));
    v0_5 = ((v0_0 + 0x20));
    goto L_8C084530;
    L_8C084508:;
    w0_2 = ((-w0_1));
    goto L_8C08450C;
}

int FUN_8c0579fc(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t28;
    register int t78;
    register int t104;
    register int t116;
    register int t126;
    register int t131;
    register int t149;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned char *)(((int)stk + 0)) = a6;
    if ((unsigned char)a7 == 0) {
        if (a5 != 0) {
            if (a5 != 1) {
                t104 = 0x0;
                if (a5 != 2) {
                } else {
                    if ((*(int *)0x8C0CCD50) != 0) {
                        t104 = (FUN_8c020730(0x380));
                    } else {
                        t104 = (FUN_8c020624(0x380));
                    }
                    *(unsigned int *)((t104 + 0xC)) = ((*(int *)((t104 + 0xC))) | 0x7);
                }
            } else {
                if ((*(int *)0x8C0CCD50) != 0) {
                    t104 = (FUN_8c020730(0x1FC));
                } else {
                    t104 = (FUN_8c020624(0x1FC));
                }
                t28 = *(int *)((t104 + 0xC));
                *(unsigned int *)((t104 + 0xC)) = (t28 & 0xFFFFFFF8);
                *(unsigned int *)((t104 + 0xC)) = ((t28 & 0xFFFFFFF8) | 0x3);
            }
        } else {
            if ((*(int *)0x8C0CCD50) != 0) {
                t104 = (FUN_8c020730(0x174));
            } else {
                t104 = (FUN_8c020624(0x174));
            }
            *(unsigned int *)((t104 + 0xC)) = (((*(int *)((t104 + 0xC))) & 0xFFFFFFF8) | 0x1);
        }
    } else {
        if (a5 != 0) {
            if (a5 != 1) {
                t104 = 0x0;
                if (a5 != 2) {
                } else {
                    if ((*(int *)0x8C0CCD50) != 0) {
                        t104 = (FUN_8c020730(0x380));
                    } else {
                        t104 = (FUN_8c020624(0x380));
                    }
                    *(unsigned int *)((t104 + 0xC)) = ((*(int *)((t104 + 0xC))) | 0x7);
                }
            } else {
                if ((*(int *)0x8C0CCD50) != 0) {
                    t104 = (FUN_8c020730(0x1FC));
                } else {
                    t104 = (FUN_8c020624(0x1FC));
                }
                t78 = *(int *)((t104 + 0xC));
                *(unsigned int *)((t104 + 0xC)) = (t78 & 0xFFFFFFF8);
                *(unsigned int *)((t104 + 0xC)) = ((t78 & 0xFFFFFFF8) | 0x3);
            }
        } else {
            if ((*(int *)0x8C0CCD50) != 0) {
                t104 = (FUN_8c020730(0x174));
            } else {
                t104 = (FUN_8c020624(0x174));
            }
            *(unsigned int *)((t104 + 0xC)) = (((*(int *)((t104 + 0xC))) & 0xFFFFFFF8) | 0x1);
        }
    }
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = t104;
    if ((unsigned char)a7 != 0) {
        t116 = ((*(int *)((t104 + 0xC))) | 0x40000);
    } else {
        t116 = ((*(int *)((t104 + 0xC))) & 0xFFFBFFFF);
    }
    *(unsigned int *)((t104 + 0xC)) = t116;
    if ((*(signed char *)(((int)stk + 0))) != 0) {
        if ((unsigned char)a7 != 0) {
            if ((*(int *)0x8C0CCD50) != 0) {
                t126 = (FUN_8c020730(0x16C));
            } else {
                t126 = (FUN_8c020624(0x16C));
            }
            (((struct o170_uint *)(t104))->v) = t126;
        } else {
            if ((*(int *)0x8C0CCD50) != 0) {
                t131 = (FUN_8c020730(0x16C));
            } else {
                t131 = (FUN_8c020624(0x16C));
            }
            (((struct o170_uint *)(t104))->v) = t131;
        }
    } else {
        (((struct o170_uint *)(t104))->v) = 0x0;
    }
    if ((*(signed char *)(((int)stk + 0))) != 0) {
        t149 = ((*(int *)((t104 + 0xC))) | 0x4000);
    } else {
        t149 = ((*(int *)((t104 + 0xC))) & 0xFFFFBFFF);
    }
    *(unsigned int *)((t104 + 0xC)) = t149;
    return 0x170;
}

int FUN_8c0852ea(int a4, int a5)
{
    int stk[8];
    register int t14;
    register int t56;
    register int t79;
    register int t6;
    register int t20;
    register int t41;
    register int t62;
    register int t85;

    *(unsigned short *)(((int)stk + 24)) = a4;
    *(unsigned short *)(((int)stk + 28)) = a5;
    if ((*(short *)(((int)stk + 28))) == 0) {
        *(unsigned short *)(((int)stk + 28)) = 0x1;
    }
    if ((*(int *)0x8C0CCD50) != 0) {
        t6 = (FUN_8c020730(0x20));
    } else {
        t6 = (FUN_8c020624(0x20));
    }
    if (t6 == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x4A;
        *(int *)((int)stk + 16) = 0x8C0C1268;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C1268, 0x4A);
    }
    FUN_8c020c08(t6, 0x0, 0x20);
    t14 = *(short *)(((int)stk + 24));
    if (((t14 << 1) + (t14 << 2)) != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t20 = (FUN_8c020730(((t14 << 1) + (t14 << 2))));
        } else {
            t20 = (FUN_8c020624(((t14 << 1) + (t14 << 2))));
        }
        *(unsigned int *)((t6 + 0x8)) = t20;
    }
    if ((*(int *)((t6 + 0x8))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x51;
        *(int *)((int)stk + 16) = 0x8C0C1268;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C1268, 0x51);
    }
    FUN_8c020c08((*(int *)((t6 + 0x8))), 0x0, ((t14 << 1) + (t14 << 2)));
    if (((t14 << 1) + (t14 << 2)) != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t41 = (FUN_8c020730(((t14 << 1) + (t14 << 2))));
        } else {
            t41 = (FUN_8c020624(((t14 << 1) + (t14 << 2))));
        }
        *(unsigned int *)((t6 + 0xC)) = t41;
    }
    if ((*(int *)((t6 + 0xC))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x57;
        *(int *)((int)stk + 16) = 0x8C0C1268;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C1268, 0x57);
    }
    FUN_8c020c08((*(int *)((t6 + 0xC))), 0x0, ((t14 << 1) + (t14 << 2)));
    t56 = *(short *)(((int)stk + 24));
    if ((((t56 << 1) + t56) << 2) != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t62 = (FUN_8c020730((((t56 << 1) + t56) << 2)));
        } else {
            t62 = (FUN_8c020624((((t56 << 1) + t56) << 2)));
        }
        *(unsigned int *)((t6 + 0x10)) = t62;
    }
    if ((*(int *)((t6 + 0x10))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x63;
        *(int *)((int)stk + 16) = 0x8C0C1268;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C1268, 0x63);
    }
    FUN_8c020c08((*(int *)((t6 + 0x10))), 0x0, (((t56 << 1) + t56) << 2));
    t79 = *(short *)(((int)stk + 28));
    if (((t79 << 2) << 1) != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t85 = (FUN_8c020730(((t79 << 2) << 1)));
        } else {
            t85 = (FUN_8c020624(((t79 << 2) << 1)));
        }
        *(unsigned int *)((t6 + 0x14)) = t85;
    }
    if ((*(int *)((t6 + 0x14))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x69;
        *(int *)((int)stk + 16) = 0x8C0C1268;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C1268, 0x69);
    }
    FUN_8c020c08((*(int *)((t6 + 0x14))), 0x0, ((t79 << 2) << 1));
    *(unsigned short *)((t6 + 0x6)) = (*(short *)(((int)stk + 28)));
    *(unsigned short *)((t6 + 0x4)) = (*(short *)(((int)stk + 24)));
    *(unsigned short *)((t6 + 0x1C)) = 0x0;
    *(unsigned int *)((t6 + 0x18)) = 0x0;
    *(unsigned short *)((t6 + 0x1E)) = 0xFFFFFFFF;
    return t6;
}

int FUN_8c0a49e8(int a4, int a5, int a6)
{
    int stk[4];

    register int R2;
    register int R3;
    int R5;
    int R12;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_4 = a4;
    R5 = a5;
    v0_0 = a6;
    *(unsigned int *)(((int)stk + 12)) = R5;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    v0_3 = (v0_0);
    v0_0 = (0x8C0B7F78);
    R12 = (0x40);
    v0_2 = (0x8C0C28FC);
    v0_0 = (v0_4);
    v0_1 = (v0_4);
    L_8C0A4A24:;
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)(*(signed char *)((v0_0 + 0x0)))))) & R12) != 0)) goto L_8C0A4A14;
    v0_5 = *(signed char *)((v0_0 + 0x0));
    R12 = (0x1);
    v0_4 = (v0_5);
    if ((v0_5 == 43)) goto L_8C0A4A40;
    if ((v0_4 != 45)) goto L_8C0A4A58;
    L_8C0A4A40:;
    v0_4 = (*(signed char *)((v0_0 + 0x0))) != 45;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0A4A4A;
    *(unsigned int *)(((int)stk + 4)) = R12;
    L_8C0A4A4A:;
    v0_4 = (FUN_8c0b7f78(v0_0, v0_1)) == 0;
    if (v0_4) goto L_8C0A4A58;
    L_8C0A4C6E:;
    v0_5 = (0x0);
    L_8C0A4C84:;
    return v0_5;
    L_8C0A4A58:;
    if ((v0_3 != 0)) goto L_8C0A4AA6;
    if (((*(signed char *)((v0_0 + 0x0))) != 48)) goto L_8C0A4AA2;
    v0_3 = (FUN_8c0b7f78((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_3) goto L_8C0A4A72;
    goto L_8C0A4C6E;
    L_8C0A4A72:;
    v0_3 = *(signed char *)((v0_0 + 0x0));
    v0_4 = (v0_3);
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)v0_3))) & R12) == 0)) goto L_8C0A4A84;
    v0_5 = ((v0_4 + 0x20));
    L_8C0A4A86:;
    if ((v0_5 != 120)) goto L_8C0A4A9E;
    v0_3 = (FUN_8c0b7f78((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_3) goto L_8C0A4A9A;
    goto L_8C0A4C6E;
    L_8C0A4A9A:;
    v0_3 = (0x10);
    L_8C0A4ADC:;
    if (!(((int)v0_3 >= (int)0x2))) goto L_8C0A4C72;
    if (((int)v0_3 <= (int)0x24)) goto L_8C0A4AF0;
    goto L_8C0A4C72;
    L_8C0A4C72:;
    *(unsigned int *)0x8C15DF9C = 0x4B0;
    L_8C0A4C78:;
    if (((*(int *)(((int)stk + 12))) == 0)) goto L_8C0A4C82;
    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = v0_0;
    L_8C0A4C82:;
    v0_5 = ((*(int *)(((int)stk + 0))));
    goto L_8C0A4C84;
    L_8C0A4AF0:;
    if (((int)v0_3 <= (int)0xA)) goto L_8C0A4AFC;
    v0_5 = ((v0_3 + 0x56));
    L_8C0A4B00:;
    *(unsigned char *)(((int)stk + 8)) = v0_5;
    v0_4 = *(signed char *)((v0_0 + 0x0));
    v0_5 = *(signed char *)((v0_2 + (unsigned char)v0_4));
    v0_4 = (v0_4);
    R5 = ((unsigned char)v0_5);
    if (((0x7 & (unsigned char)v0_5) == 0)) goto L_8C0A4BFA;
    if (((0x1 & R5) == 0)) goto L_8C0A4B1C;
    v0_4 = ((v0_4 + 0x20));
    L_8C0A4B1E:;
    if (((int)v0_4 > (int)(*(signed char *)(((int)stk + 8))))) goto L_8C0A4BFA;
    L_8C0A4B38:;
    if (((*(signed char *)((v0_0 + 0x0))) == 48)) goto L_8C0A4B28;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    v0_5 = (0x0);
    L_8C0A4B9E:;
    v0_4 = *(signed char *)((v0_0 + 0x0));
    v0_6 = *(signed char *)((v0_2 + (unsigned char)v0_4));
    v0_4 = (v0_4);
    R5 = ((unsigned char)v0_6);
    if (((0x7 & (unsigned char)v0_6) == 0)) goto L_8C0A4BC0;
    if (((0x1 & R5) == 0)) goto L_8C0A4BB8;
    v0_4 = ((v0_4 + 0x20));
    L_8C0A4BBA:;
    if (!(((int)v0_4 <= (int)(*(signed char *)(((int)stk + 8)))))) goto L_8C0A4BC0;
    if (((*(int *)(((int)stk + 0))) != 0)) goto L_8C0A4B92;
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)(*(signed char *)((v0_0 + 0x0)))))) & 4) == 0)) goto L_8C0A4B5E;
    v0_4 = (((*(signed char *)((v0_0 + 0x0))) - 48));
    goto L_8C0A4B74;
    L_8C0A4BC0:;
    if (((*(int *)(((int)stk + 0))) != 0)) goto L_8C0A4BE4;
    if (((*(int *)(((int)stk + 4))) == 0)) goto L_8C0A4BCE;
    v0_5 = ((-v0_5));
    L_8C0A4BCE:;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    L_8C0A4BFA:;
    v0_3 = *(signed char *)((v0_0 + 0x0));
    v0_4 = (v0_2);
    R5 = (v0_3);
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)v0_3))) & R12) == 0)) goto L_8C0A4C0E;
    v0_5 = ((R5 + 0x20));
    L_8C0A4C10:;
    if ((v0_5 != 117)) goto L_8C0A4C30;
    v0_2 = *(signed char *)(((v0_0 + 0x1) + 0x0));
    v0_0 = ((v0_0 + 0x1));
    R5 = (v0_2);
    if ((((unsigned char)(*(signed char *)((v0_4 + (unsigned char)v0_2))) & R12) == 0)) goto L_8C0A4C28;
    v0_5 = ((R5 + 0x20));
    L_8C0A4C2A:;
    if ((v0_5 != 108)) goto L_8C0A4C30;
    v0_0 = ((v0_0 + 0x1));
    L_8C0A4C30:;
    v0_2 = *(signed char *)((v0_0 + 0x0));
    R5 = (v0_2);
    if ((((unsigned char)(*(signed char *)((v0_4 + (unsigned char)v0_2))) & R12) == 0)) goto L_8C0A4C42;
    v0_5 = ((R5 + 0x20));
    L_8C0A4C44:;
    if ((v0_5 != 108)) goto L_8C0A4C64;
    v0_2 = *(signed char *)(((v0_0 + 0x1) + 0x0));
    v0_0 = ((v0_0 + 0x1));
    R5 = (v0_2);
    if ((((unsigned char)(*(signed char *)((v0_4 + (unsigned char)v0_2))) & R12) == 0)) goto L_8C0A4C5C;
    v0_5 = ((R5 + 0x20));
    L_8C0A4C5E:;
    if ((v0_5 != 117)) goto L_8C0A4C64;
    v0_0 = ((v0_0 + 0x1));
    L_8C0A4C64:;
    v0_1 = (FUN_8c0b7f78(v0_0, v0_1)) == 0;
    if (v0_1) goto L_8C0A4C78;
    goto L_8C0A4C6E;
    L_8C0A4C5C:;
    v0_5 = (R5);
    goto L_8C0A4C5E;
    L_8C0A4C42:;
    v0_5 = (R5);
    goto L_8C0A4C44;
    L_8C0A4C28:;
    v0_5 = (R5);
    goto L_8C0A4C2A;
    L_8C0A4C0E:;
    v0_5 = (R5);
    goto L_8C0A4C10;
    L_8C0A4BE4:;
    *(unsigned int *)0x8C15DF9C = 0x44C;
    if (((*(int *)(((int)stk + 4))) != 0)) goto L_8C0A4BF6;
    *(unsigned int *)(((int)stk + 0)) = 0x7FFFFFFF;
    goto L_8C0A4BFA;
    L_8C0A4BF6:;
    *(unsigned int *)(((int)stk + 0)) = 0x80000000;
    goto L_8C0A4BFA;
    L_8C0A4B74:;
    if (((unsigned int)v0_5 <= (unsigned int)((int)((unsigned int)(((*(int *)(((int)stk + 4))) - v0_4) + 0x7FFFFFFF) / (unsigned int)v0_3)))) goto L_8C0A4B8A;
    *(unsigned int *)(((int)stk + 0)) = R12;
    L_8C0A4B92:;
    v0_4 = (FUN_8c0b7f78((v0_0 + 0x1), v0_1)) != 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0A4C6E;
    goto L_8C0A4B9E;
    L_8C0A4B8A:;
    v0_5 = (((v0_3 * v0_5) + v0_4));
    goto L_8C0A4B92;
    L_8C0A4B5E:;
    v0_4 = *(signed char *)((v0_0 + 0x0));
    R5 = (v0_4);
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)v0_4))) & R12) == 0)) goto L_8C0A4B70;
    v0_4 = ((R5 + 0x20));
    L_8C0A4B72:;
    v0_4 = ((v0_4 - 87));
    goto L_8C0A4B74;
    L_8C0A4B70:;
    v0_4 = (R5);
    goto L_8C0A4B72;
    L_8C0A4BB8:;
    v0_4 = (v0_4);
    goto L_8C0A4BBA;
    L_8C0A4B28:;
    v0_4 = (FUN_8c0b7f78((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0A4B38;
    goto L_8C0A4C6E;
    L_8C0A4B1C:;
    v0_4 = (v0_4);
    goto L_8C0A4B1E;
    L_8C0A4AFC:;
    v0_5 = ((v0_3 + 0x2F));
    goto L_8C0A4B00;
    L_8C0A4A9E:;
    v0_3 = (0x8);
    goto L_8C0A4ADC;
    L_8C0A4A84:;
    v0_5 = (v0_4);
    goto L_8C0A4A86;
    L_8C0A4AA2:;
    v0_3 = (0xA);
    goto L_8C0A4ADC;
    L_8C0A4AA6:;
    if ((v0_3 != 16)) goto L_8C0A4ADC;
    if (((*(signed char *)((v0_0 + 0x0))) != 48)) goto L_8C0A4ADC;
    v0_5 = *(signed char *)(((v0_0 + 0x1) + 0x0));
    v0_0 = ((v0_0 + 0x1));
    v0_4 = (v0_5);
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)v0_5))) & R12) == 0)) goto L_8C0A4AC6;
    v0_5 = ((v0_4 + 0x20));
    L_8C0A4AC8:;
    R5 = (v0_1);
    if ((v0_5 != 120)) goto L_8C0A4AD0;
    v0_0 = ((v0_0 + 0x1));
    L_8C0A4AD0:;
    v0_4 = (FUN_8c0b7f78(v0_0, R5)) == 0;
    if (v0_4) goto L_8C0A4ADC;
    goto L_8C0A4C6E;
    L_8C0A4AC6:;
    v0_5 = (v0_4);
    goto L_8C0A4AC8;
    L_8C0A4A14:;
    v0_4 = (FUN_8c0b7f78((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0A4A24;
    goto L_8C0A4C6E;
}

int FUN_8c01e0cc(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[24];
    register int t1;
    register int t10;
    int t12;
    register int t20;
    register int t21;
    register int t44;
    register int t45;
    register int t47;
    register int t50;
    register int t51;
    register int t59;
    register int t60;
    register int t83;
    register int t84;
    register int t86;
    register int t89;
    register int t90;
    register int t91;
    register int t99;
    register int t122;
    register int t123;
    register int t155;
    register int t140;
    register int t141;
    register int t143;
    register int t146;
    register int t147;
    register int t148;
    register int t150;
    register int t154;
    register int t22;
    register int t23;
    register int t61;
    register int t62;
    register int t124;

    stk[15] = a8;
    *(unsigned int *)(((int)stk + 24)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a7;
    FUN_8c072ae0(a6, a9, a6, a7);
    t1 = *(int *)0x8C15D978;
    if (((((struct o54_int *)(((a5 * 0x74) + t1)))->v)) != 0) {
        *(unsigned char *)((a6 + 0x4)) = (*(int *)((((((struct o54_int *)(((a5 * 0x74) + t1)))->v)) + 0x0)));
        *(unsigned int *)((a6 + 0x20)) = ((*(int *)((a6 + 0x20))) | 0x4);
    } else {
        *(unsigned char *)((a6 + 0x4)) = 0x7F;
    }
    t10 = (((struct o64_int *)(((a5 * 0x74) + (*(int *)0x8C15D978))))->v);
    t12 = FUN_8c016a8e((*(int *)(((int)stk + 24))), a5);
    if ((t10 == 127) && (t12 == 127)) {
    } else {
        *(unsigned char *)((a6 + 0x4)) = ((int)(((unsigned char)(*(signed char *)((a6 + 0x4))) * t10) * t12) >> 14);
        *(unsigned int *)((a6 + 0x20)) = ((*(int *)((a6 + 0x20))) | 0x4);
    }
    *(unsigned int *)((a6 + 0x0)) = (*(int *)(((int)stk + 8)));
    t20 = *(int *)(((((int)stk + 8) + 0x34) + 0x0));
    *(unsigned int *)(((int)stk + 8)) = t20;
    t21 = *(int *)((t20 + 0x4));
    if ((t21 != 6) && ((t21 != 10) || (t22 = *(int *)(((int)stk + 8)), t23 = *(int *)((t22 + 0xC)), t23 == 0))) {
    } else {
        if ((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) == 6) {
            *(unsigned int *)(((int)stk + 16)) = (*(int *)(((*(int *)(((int)stk + 8))) + 0xC)));
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((*(int *)(((((int)stk + 8) + 0x34) + 0x0))) + 0x10)));
        } else {
            FUN_8c06147e((*(int *)(((*(int *)(((int)stk + 8))) + 0xC))), (((int)stk + 8) + 0x8), (((int)stk + 8) + 0x4));
        }
        t44 = *(int *)((((a5 * 0x74) + (*(int *)0x8C15D978)) + 0x1C));
        t45 = (*(int *)(((((int)stk + 8) + 0x34) + 0x0)));
        *(int *)((int)stk + 4) = t45;
        t47 = ((int (*)(int, int, int, int, int))(t44))((*(int *)(((int)stk + 24))), (((int)stk + 4) + 0x10), 0x0, 0x0, t45);
        t50 = FUN_8c073be0((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))));
        t51 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 20)) = (t50 + t51);
        *(unsigned int *)((a6 + 0x0)) = (FUN_8c073be0((t50 + t51), (*(int *)((a6 + 0x0)))));
    }
    t59 = *(int *)(((((int)stk + 8) + 0x34) + 0x0));
    *(unsigned int *)(((int)stk + 8)) = t59;
    t60 = *(int *)((t59 + 0x4));
    if ((t60 != 7) && ((t60 != 10) || (t61 = *(int *)(((int)stk + 8)), t62 = *(int *)((t61 + 0x10)), t62 == 0))) {
    } else {
        if ((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) == 7) {
            *(unsigned int *)(((int)stk + 16)) = (*(int *)(((*(int *)(((int)stk + 8))) + 0xC)));
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((*(int *)(((((int)stk + 8) + 0x34) + 0x0))) + 0x10)));
        } else {
            FUN_8c06147e((*(int *)(((*(int *)(((int)stk + 8))) + 0x10))), (((int)stk + 8) + 0x8), (((int)stk + 8) + 0x4));
        }
        t83 = *(int *)((((a5 * 0x74) + (*(int *)0x8C15D978)) + 0x1C));
        t84 = (*(int *)(((((int)stk + 8) + 0x34) + 0x0)));
        *(int *)((int)stk + 4) = t84;
        t86 = ((int (*)(int, int, int, int, int))(t83))((*(int *)(((int)stk + 24))), 0x0, 0x0, (((int)stk + 4) + 0x10), t84);
        t89 = FUN_8c073be0((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))));
        t90 = *(int *)(((int)stk + 12));
        t91 = (~((unsigned int)(~(t89 + t90)) >> 16));
        if ((int)(t89 + t90) >= 0) {
            t91 = ((unsigned int)(t89 + t90) >> 16);
        }
        if ((int)t91 < 0) {
            *(unsigned char *)((a6 + 0x4)) = 0x0;
        } else {
            if ((int)t91 <= (int)0x7F) {
                t99 = t91;
                if (((*(int *)((a6 + 0x20))) & 0x4) != 0) {
                    t99 = ((int)(t91 * (unsigned char)(*(signed char *)((a6 + 0x4)))) >> 7);
                }
                *(unsigned char *)((a6 + 0x4)) = t99;
            } else {
                if (((*(int *)((a6 + 0x20))) & 0x4) == 0) {
                    *(unsigned char *)((a6 + 0x4)) = 0x7F;
                }
            }
        }
        *(unsigned int *)((a6 + 0x20)) = ((*(int *)((a6 + 0x20))) | 0x4);
    }
    t122 = *(int *)(((((int)stk + 8) + 0x34) + 0x0));
    t123 = *(int *)((t122 + 0x4));
    t155 = t123;
    if ((t123 != 8) && ((t123 != 10) || (t124 = *(int *)((t122 + 0x14)), t124 == 0))) {
    } else {
        if ((*(int *)((t122 + 0x4))) == 8) {
            *(unsigned int *)(((int)stk + 16)) = (*(int *)((t122 + 0xC)));
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((*(int *)(((((int)stk + 8) + 0x34) + 0x0))) + 0x10)));
        } else {
            FUN_8c06147e((*(int *)((t122 + 0x14))), (((int)stk + 8) + 0x8), (((int)stk + 8) + 0x4));
        }
        t140 = *(int *)((((a5 * 0x74) + (*(int *)0x8C15D978)) + 0x1C));
        t141 = (*(int *)(((((int)stk + 8) + 0x34) + 0x0)));
        *(int *)((int)stk + 4) = t141;
        t143 = ((int (*)(int, int, int, int, int))(t140))((*(int *)(((int)stk + 24))), 0x0, (((int)stk + 4) + 0x10), 0x0, t141);
        t146 = FUN_8c073be0((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))));
        t147 = *(int *)(((int)stk + 12));
        t148 = (~((unsigned int)(~(t146 + t147)) >> 16));
        if ((int)(t146 + t147) >= 0) {
            t148 = ((unsigned int)(t146 + t147) >> 16);
        }
        if ((int)t148 < 0) {
            *(unsigned char *)((a6 + 0x5)) = 0x0;
        } else {
            t150 = t148;
            if ((int)t148 > (int)0x7F) {
                t150 = 0x7F;
            }
            *(unsigned char *)((a6 + 0x5)) = t150;
        }
        t154 = *(int *)((a6 + 0x20));
        *(unsigned int *)((a6 + 0x20)) = (t154 | 0x1);
        t155 = (t154 | 0x1);
    }
    return t155;
}

int FUN_8c025244(int a4, int a5, int a6)
{
    int stk[15];
    register float u9;
    register float u10;
    register float u11;
    register int t102;
    register float u14;
    register float u15;
    register int t24;
    register float u29;
    register float u30;
    register float u31;
    register int t34;
    register float u36;
    register float u39;
    register float u44;
    register float u47;
    register float u48;
    register float u50;
    register float u54;
    register int t57;
    register int t61;
    register float u66;
    register float u69;
    register float u79;
    register int t84;
    register int t85;
    float s1;

    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x24);
    (((struct o24_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
    (((struct o28_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o2C_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct o24_float *)(((int)stk + 0)))->v)) - ((((struct o0_float *)0x8C0CCDE8)->v)));
    (((struct o28_float *)(((int)stk + 0)))->v) = (((((struct o28_float *)(((int)stk + 0)))->v)) - ((((struct o4_float *)0x8C0CCDE8)->v)));
    (((struct o0_float *)0x8C0CCDE8)->v) = (*(float *)((a5 + 0x0)));
    (((struct o4_float *)0x8C0CCDE8)->v) = ((((struct o4_float *)(a5))->v));
    u9 = (((struct o28_float *)(((int)stk + 0)))->v);
    u10 = (((struct o24_float *)(((int)stk + 0)))->v);
    u11 = (u9 * u9);
    u11 = u11 + u10 * u10;
    t102 = 0x8C025310;
    if (0.00039999999f > u11) {
    } else {
        u14 = (((((struct o28_float *)(((int)stk + 0)))->v)) * u11);
        u14 = u14 + u11 * ((((struct o24_float *)(((int)stk + 0)))->v));
        u15 = 1.0f;
        if (0.0f > u14) {
            u15 = 0.0f;
        }
        (((struct o30_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
        (((struct o34_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o38_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a4))->v));
        (((struct o8_float *)((((int)stk + 0) + 0x30)))->v) = (((((struct o8_float *)((((int)stk + 0) + 0x30)))->v)) + 0.199999988f);
        (((struct o18_float *)(((int)stk + 0)))->v) = ((((struct o30_float *)(((int)stk + 0)))->v));
        (((struct o1C_float *)(((int)stk + 0)))->v) = ((((struct o34_float *)(((int)stk + 0)))->v));
        (((struct o20_float *)(((int)stk + 0)))->v) = ((((struct o38_float *)(((int)stk + 0)))->v));
        t24 = *(int *)(((int)stk + 0));
        *(float *)((t24 + 0x0)) = (*(float *)((a5 + 0x0)));
        (((struct o4_float *)(t24))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o8_float *)(t24))->v) = ((((struct o8_float *)(a5))->v));
        (((struct oC_float *)(((int)stk + 0)))->v) = (-((((struct o28_float *)(((int)stk + 0)))->v)));
        u29 = (((struct o24_float *)(((int)stk + 0)))->v);
        (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = u29;
        u30 = (((struct oC_float *)(((int)stk + 0)))->v);
        u31 = (u29 * u29);
        u31 = u31 + u30 * u30;
        t102 = 0x8C025504;
        s1 = _builtin_sqrtf(u31);
        if (0.00999999978f > s1) {
            s1;
            s1;
        } else {
            (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)(((int)stk + 0)))->v)) * s1);
            (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0xC)))->v)) * s1);
            t34 = FUN_8c07bae0();
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x30);
            u36 = (((float)t34 * 1.5f) / 32767.0f);
            u39 = (-(((((struct oC_float *)(((int)stk + 0)))->v)) * 0.399999976f));
            u39 = u39 + ((u36 + 0.0f)) * ((((struct o24_float *)(((int)stk + 0)))->v));
            (((struct o30_float *)(((int)stk + 0)))->v) = (((((struct o30_float *)(((int)stk + 0)))->v)) + u39);
            *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x34);
            u44 = (-(((((struct o4_float *)((((int)stk + 0) + 0xC)))->v)) * 0.399999976f));
            u44 = u44 + ((u36 + 0.0f)) * ((((struct o28_float *)(((int)stk + 0)))->v));
            (((struct o34_float *)(((int)stk + 0)))->v) = (((((struct o34_float *)(((int)stk + 0)))->v)) + u44);
            u47 = (((struct oC_float *)(((int)stk + 0)))->v);
            u48 = (((float)(FUN_8c07bae0()) * 1.29999995f) / 32767.0f);
            u50 = (((((struct o24_float *)(((int)stk + 0)))->v)) * (u48 + 0.0f));
            u50 = u50 + 0.399999976f * u47;
            (((struct o18_float *)(((int)stk + 0)))->v) = (((((struct o18_float *)(((int)stk + 0)))->v)) + u50);
            u54 = (((((struct o28_float *)(((int)stk + 0)))->v)) * (u48 + 0.0f));
            u54 = u54 + 0.399999976f * ((((struct o4_float *)((((int)stk + 0) + 0xC)))->v));
            (((struct o1C_float *)(((int)stk + 0)))->v) = (((((struct o1C_float *)(((int)stk + 0)))->v)) + u54);
            t57 = *(int *)(((int)stk + 0));
            *(float *)((t57 + 0x0)) = ((*(float *)((t57 + 0x0))) - ((((((struct oC_float *)(((int)stk + 0)))->v)) * 0.399999976f)));
            t61 = *(int *)(((int)stk + 8));
            *(float *)((t61 + 0x0)) = ((*(float *)((t61 + 0x0))) - ((((((struct o4_float *)((((int)stk + 0) + 0xC)))->v)) * 0.399999976f)));
            u66 = ((((struct o18_float *)(((int)stk + 0)))->v));
            u66 = u66 + 0.399999976f * ((((struct oC_float *)(((int)stk + 0)))->v));
            (((struct o18_float *)(((int)stk + 0)))->v) = u66;
            u69 = ((((struct o1C_float *)(((int)stk + 0)))->v));
            u69 = u69 + 0.399999976f * ((((struct o4_float *)((((int)stk + 0) + 0xC)))->v));
            (((struct o1C_float *)(((int)stk + 0)))->v) = u69;
            (((struct o8_float *)((((int)stk + 0) + 0xC)))->v) = 0.599999964f;
            (((struct o24_float *)(((int)stk + 0)))->v) = (-(((((struct o8_float *)((((int)stk + 0) + 0xC)))->v)) * ((((struct o4_float *)(a5))->v))));
            (((struct o28_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)((((int)stk + 0) + 0xC)))->v)) * (*(float *)((a5 + 0x0))));
            u79 = (((((struct o4_float *)((((int)stk + 0) + 0xC)))->v)) * (*(float *)((a5 + 0x0))));
            (((struct o8_float *)((((int)stk + 0) + 0x24)))->v) = (((((((struct oC_float *)(((int)stk + 0)))->v)) * ((((struct o4_float *)(a5))->v)))) - u79);
            if (u15 != 0.0f) {
                (((struct o2C_float *)(((int)stk + 0)))->v) = (-((((struct o2C_float *)(((int)stk + 0)))->v)));
                t84 = (((int)stk + 0) + 0x30);
                t85 = (*(int *)(((int)stk + 4)));
            } else {
                t84 = (((int)stk + 0) + 0x18);
                t85 = (*(int *)(((int)stk + 4)));
            }
            t102 = (FUN_8c0215c0(0x20005300, t84, (((int)stk + 0) + 0x24), t85, 200.0f, u11, u11));
        }
    }
    return t102;
}

int FUN_8c0ad130(int a4, int a5, int a6, int a7, float f4, float f5)
{
    int stk[25];
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u14;
    register float u20;
    register float u26;
    register float u34;
    register float u40;
    register float u46;
    register float u50;
    register float u51;
    register float u52;
    register float u53;
    register float u54;
    register float u55;
    register int t74;
    register int t63;
    register int t72;
    register int t78;
    register float u28;
    float u29;

    if (a7 == 1) {
        t78 = (FUN_8c0acea0(a4, a5, a6));
    } else {
        FUN_8c070352((((int)stk + 0) + 0x58), a6, a5);
        u2 = *(float *)(((int)stk + 88));
        u3 = *(float *)(((int)stk + 92));
        u4 = *(float *)(((int)stk + 96));
        u5 = (u3 * u3);
        u5 = u5 + u2 * u2;
        u6 = u5;
        u6 = u6 + u4 * u4;
        u7 = iaFsrra(u6);
        *(float *)(((int)stk + 88)) = (u7 * u2);
        *(float *)(((int)stk + 92)) = (u7 * (*(float *)(((int)stk + 92))));
        *(float *)(((int)stk + 96)) = (u7 * (*(float *)(((int)stk + 96))));
        *(float *)(((int)stk + 12)) = 0.0f;
        *(float *)(((int)stk + 16)) = 0.0f;
        *(float *)(((int)stk + 20)) = 1.0f;
        u14 = ((*(float *)(((int)stk + 96))) * (*(float *)(((int)stk + 16))));
        *(float *)(((int)stk + 0)) = ((((*(float *)(((int)stk + 92))) * 1.0f)) - u14);
        u20 = ((*(float *)(((int)stk + 88))) * (*(float *)(((int)stk + 20))));
        *(float *)(((int)stk + 4)) = ((((*(float *)(((int)stk + 96))) * (*(float *)(((int)stk + 12))))) - u20);
        u26 = ((*(float *)(((int)stk + 92))) * (*(float *)(((int)stk + 12))));
        *(float *)(((int)stk + 8)) = ((((*(float *)(((int)stk + 88))) * (*(float *)(((int)stk + 16))))) - u26);
        if (((*(float *)(((int)stk + 0))) == 0.0f) && ((u28 = *(float *)(((int)stk + 4)), u28 == 0.0f) && (u29 = *(float *)(((int)stk + 8)), u29 == 0.0f))) {
            *(float *)(((int)stk + 12)) = 1.0f;
            *(float *)(((int)stk + 16)) = 0.0f;
            *(float *)(((int)stk + 20)) = 0.0f;
            u34 = ((*(float *)(((int)stk + 96))) * (*(float *)(((int)stk + 16))));
            *(float *)(((int)stk + 0)) = ((((*(float *)(((int)stk + 92))) * 0.0f)) - u34);
            u40 = ((*(float *)(((int)stk + 88))) * (*(float *)(((int)stk + 20))));
            *(float *)(((int)stk + 4)) = ((((*(float *)(((int)stk + 96))) * (*(float *)(((int)stk + 12))))) - u40);
            u46 = ((*(float *)(((int)stk + 92))) * (*(float *)(((int)stk + 12))));
            *(float *)(((int)stk + 8)) = ((((*(float *)(((int)stk + 88))) * (*(float *)(((int)stk + 16))))) - u46);
        }
        u50 = *(float *)(((int)stk + 0));
        u51 = *(float *)(((int)stk + 4));
        u52 = *(float *)(((int)stk + 8));
        u53 = (u51 * u51);
        u53 = u53 + u50 * u50;
        u54 = u53;
        u54 = u54 + u52 * u52;
        u55 = iaFsrra(u54);
        *(float *)(((int)stk + 0)) = (u55 * (*(float *)(((int)stk + 0))));
        *(float *)(((int)stk + 4)) = (u55 * (*(float *)(((int)stk + 4))));
        *(float *)(((int)stk + 8)) = (u55 * (*(float *)(((int)stk + 8))));
        *(float *)(((int)stk + 0)) = (f4 * (*(float *)(((int)stk + 0))));
        *(float *)(((int)stk + 4)) = (f4 * (*(float *)(((int)stk + 4))));
        *(float *)(((int)stk + 8)) = (f4 * (*(float *)(((int)stk + 8))));
        FUN_8c07042a((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x58));
        *(float *)(((int)stk + 24)) = (6.28318501f / (float)a7);
        t74 = 0x0;
        if ((int)a7 > 0) {
            t63 = 0x0;
            for (;;) {
                *(float *)(((int)stk + 76)) = (f4 * (*(float *)(((int)stk + 0))));
                *(float *)(((int)stk + 80)) = (f4 * (*(float *)(((int)stk + 4))));
                *(float *)(((int)stk + 84)) = (f4 * (*(float *)(((int)stk + 8))));
                FUN_8c070334((((int)stk + 0) + 0x40), (((int)stk + 0) + 0x4C), a5);
                *(float *)(((int)stk + 52)) = (f5 * (*(float *)(((int)stk + 0))));
                *(float *)(((int)stk + 56)) = (f5 * (*(float *)(((int)stk + 4))));
                *(float *)(((int)stk + 60)) = (f5 * (*(float *)(((int)stk + 8))));
                FUN_8c070334((((int)stk + 0) + 0x28), (((int)stk + 0) + 0x34), a6);
                t72 = FUN_8c0acea0(a4, (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x28));
                if ((signed char)t72 != 0) {
                    break;
                }
                FUN_8c0a2f0e((((int)stk + 0) + 0x18), ((int)stk + 0), ((int)stk + 0));
                t63 = (t63 + 0x1);
                if ((int)t63 >= (int)a7) {
                    return 0x0;
                }
            }
            t74 = 0x1;
        }
        t78 = t74;
    }
    return t78;
}
