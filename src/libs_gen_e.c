/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_e): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_short { char p[0x20]; short v; };
struct o22C_float { char p[0x22C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o27C_float { char p[0x27C]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o280_float { char p[0x280]; float v; };
struct o284_float { char p[0x284]; float v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2B0_float { char p[0x2B0]; float v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o2B8_uchar { char p[0x2B8]; unsigned char v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_float { char p[0x50]; float v; };
struct o53C_uint { char p[0x53C]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6D4_uchar { char p[0x6D4]; unsigned char v; };
struct o70_float { char p[0x70]; float v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o76_uchar { char p[0x76]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_float { char p[0xC]; float v; };
int FUN_0c187a88(int, int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
extern int FUN_8c014ea0();
int FUN_8c0153d8(int, int);
int FUN_8c0156ca(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c01638a(int, int);
float FUN_8c0163e6(int);
int FUN_8c0199c4(int);
int fn_ulGetMindCloneSize(int);
int FUN_8c03a680(int);
int FUN_8c044650(int, int, int, int, int, int);
int FUN_8c046a20(int);
int FUN_8c046e40(int, int, int, int);
int FUN_8c047120(int);
int FUN_8c04a8b8(int);
int FUN_8c051a0a(int, int);
int FUN_8c052420(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c054a00(int, int);
int FUN_8c055c22(int);
int FUN_8c05689e(int);
int FUN_8c058fe4(int, int, int, int, int, int);
int FUN_8c05bc8a(int);
int FUN_8c05bd92(void);
int FUN_8c05c140(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c060704(int, ...);
int sndmem_ReportError(void);
int FUN_8c063d46(int, int);
int FUN_8c064160(int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c0686b8(int, int, int);
float FUN_8c0686fc(float);
int FUN_8c070b80(int, int, int, int, int);
int fn_vUnuseCurrentActionTableEntry(int);
int fn_vUnuseAllRulesWhichHaveGreaterNumRule(int, int);
int fn_ucGetActionReturn(int, int, int);
int FUN_8c073d76(int, int);
int FUN_8c074080(int, int);
int FUN_8c077982(int, int, int, int, int);
int FUN_8c077ad8(int, int, int, int, int);
int FUN_8c082b20(int);
int FUN_8c0932dc(int);
int FUN_8c09341a(int);
int FUN_8c094eee(int, int, int, int, int, int);
int FUN_8c095ae0(int, int, int, int, int, int);
int FUN_8c095fb0(int, int, int, int, int, int);
int FUN_8c09af60(int, int, int);
int FUN_8c09d048(int, int, int, int);
int FUN_8c09fd30(int, int, int, int, float, float);
int FUN_8c0b3ee0(int);
int FUN_8c0d1168(int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d8c06(int);
int FUN_8c0e2910(int);
int FUN_8c0e29f8(int, int);
int FUN_8c0e4932(int);
int FUN_8c0e4946(int);
int FUN_8c0e4972(int);
int FUN_8c0e4986(int);
int FUN_8c0e49be(int);
int FUN_8c0e49d2(int);
int FUN_8c0e4a0c(int);
int FUN_8c0ef740(float);
int FUN_8c0ef7e0(int);
int FUN_8c0ef820(int);
int FUN_8c0ef8e0(int);
int FUN_8c0ef8f8(int);
int FUN_8c0ef9f0(int, int);
int FUN_8c0ef9f8(int, int, int);
int FUN_8c0efa10(int, int);
int FUN_8c0efa18(int, int);
int FUN_8c0efa20(int, int);
int FUN_8c0f1f18(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int _pd_peripheral_set_null(int);
float cos(float);
int kdInitSystemEx(int, int, int, int);
int kmCreateTextureSurface(int, int, int, int);
int kmLoadTexture(int, int);
int kmyContinueTA(int);
int kmyQueryFinishDMA(int);
int kmyRegisterBGPlane(int);
int kmyRequestCallback(int);
int kmySetBGPlane(int);
int kmySetBackGroundDepth(int, float);
int kmySetCheapShadowMode(int, int);
int kmySetupTA(int);
int kmyiCheckNativeHandle(int);
int mpdrv_optimize(int);
int mpdrv_swapmode(int);
int mpdrv_timeout(int);
int sdARM7ResetKeep(int, int, int);
int sdARM7ResetRel(void);
int sdMemBlkDestroy(int);
int sdMemBlkExecuteCallback(int);
int sdPstmSetPan(int, int, int, int);
int sdSndMemClear(void);
int sprintf(int, int, int, int, int);
int syTmrGetCount(void);
int FUN_8c049420(int a4, int a5, int a6, int a7);
int FUN_8c043660(int a4, int a5);
void FUN_8c061122(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c095c20(int a4, int a5, int a6, int a7, int a8);
int sdDrvInit(int a4, int a5, int a6);
int FUN_8c0d4a6c(int a4);
int FUN_8c084620(int a4, int a5, int a6, int a7, float f4);
int TexLoad_LoadPvrTexture(int a4, int a5, int a6);
int FUN_8c044dc0(int a4);
int FUN_8c06f348(int a4, int a5, int a6, int a7);
int FUN_8c084700(int a4, int a5, int a6, int a7, float f4);
int FUN_8c084540(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0a027a(int a4, int a5, int a6, int a7);
int FUN_8c0b3f80(int a4);
int FUN_8c0b27c0(int a4, int a5, int a6, int a7);
int kdSetDriverMode(int a4, int a5);
int FUN_8c04695a(int a4);
int FUN_8c0472c0(int a4, int a5, float f4);
int FUN_8c0473a0(int a4, int a5, float f4);
int FUN_8c051ac6(int a4, int a5, int a6, int a7);
int FUN_8c0591e0(int a4, int a5, int a6, int a7, int a8, int a9);
int fn_p_stIntelligenceEvalTreeEngine(int a4, int a5, int a6, int a7);
int FUN_8c076e00(int a4, int a5, int a6, int a7);
int FUN_8c077d74(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int pdInitPeripheralEx(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0e2af4(int a4, int a5, int a6, int a7, int a8);
int FUN_8c02d880(int a4, int a5, int a6, int a7);
int FUN_8c029220(int a4, int a5, int a6, int a7);
int FUN_8c05c95e(void);
int FUN_8c06269e(int a4);
int FUN_8c06afd2(int a4, int a5, int a6);
int FUN_8c06b92c(int a4, int a5, int a6);
int fn_p_stHierarchySon(int a4, int a5, int a6);
int kmySetPassDepth(int a4, int a5, int a6, int a7);
int kmyUseAnotherList(int a4, int a5);
int FUN_8c0e1802(int a4, int a5, int a6, int a7);
int FUN_8c0e20ba(int a4, int a5, int a6, int a7);
int mpdrv_exit(void);
int FUN_8c074460(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int FUN_8c051d00(int a4, int a5, int a6, int a7);
int FUN_8c08ebe0(int a4, int a5, float f4, float f5);
int FUN_8c0a207e(int a4, int a5, int a6, int a7, float f4);
int kmiSetupRender(int a4, int a5);
int sdPstmSetUseCh(int a4, int a5, int a6);





int FUN_8c084620(int a4, int a5, int a6, int a7, float f4)
{
    int stk[36];
    register float t1;
    register float t2;
    register float u3;
    register float u5;
    register float u7;
    register float u9;
    register int t12;

    *(unsigned int *)(((int)stk + 0)) = a4;
    FUN_8c014ea0((((int)stk + 0) + 0x28), a5, a6, a7);
    t1 = cos(f4);
    t2 = FUN_8c0686fc(f4);
    u3 = (-t1);
    if (t1 > 0.0f) {
        u3 = t1;
    }
    u5 = t1;
    if (9.99999975e-05f > u3) {
        u5 = 0.0f;
    }
    u7 = (-t2);
    if (t2 > 0.0f) {
        u7 = t2;
    }
    u9 = t2;
    if (9.99999975e-05f > u7) {
        u9 = 0.0f;
    }
    *(float *)(((int)stk + 28)) = u5;
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = (-u9);
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = 1.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 4)) = u9;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = u5;
    FUN_8c015c9c((((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    t12 = *(int *)(((int)stk + 0));
    return (FUN_8c0156ca(t12, (((int)stk + 0) + 0x28), t12, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
}


int FUN_8c084700(int a4, int a5, int a6, int a7, float f4)
{
    int stk[36];
    register float t1;
    register float t2;
    register float u3;
    register float u5;
    register float u7;
    register float u9;
    register int t12;

    *(unsigned int *)(((int)stk + 0)) = a4;
    FUN_8c014ea0((((int)stk + 0) + 0x28), a5, a6, a7);
    t1 = cos(f4);
    t2 = FUN_8c0686fc(f4);
    u3 = (-t1);
    if (t1 > 0.0f) {
        u3 = t1;
    }
    u5 = t1;
    if (9.99999975e-05f > u3) {
        u5 = 0.0f;
    }
    u7 = (-t2);
    if (t2 > 0.0f) {
        u7 = t2;
    }
    u9 = t2;
    if (9.99999975e-05f > u7) {
        u9 = 0.0f;
    }
    *(float *)(((int)stk + 28)) = u5;
    *(float *)(((int)stk + 32)) = u9;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 16)) = (-u9);
    *(float *)(((int)stk + 20)) = u5;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = 1.0f;
    FUN_8c015c9c((((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    t12 = *(int *)(((int)stk + 0));
    return (FUN_8c0156ca(t12, (((int)stk + 0) + 0x28), t12, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
}


int FUN_8c084540(int a4, int a5, int a6, int a7, float f4)
{
    int stk[36];
    register float t1;
    register float t2;
    register float u3;
    register float u5;
    register float u7;
    register float u9;
    register int t12;

    *(unsigned int *)(((int)stk + 0)) = a4;
    FUN_8c014ea0((((int)stk + 0) + 0x28), a5, a6, a7);
    t1 = cos(f4);
    t2 = FUN_8c0686fc(f4);
    u3 = (-t1);
    if (t1 > 0.0f) {
        u3 = t1;
    }
    u5 = t1;
    if (9.99999975e-05f > u3) {
        u5 = 0.0f;
    }
    u7 = (-t2);
    if (t2 > 0.0f) {
        u7 = t2;
    }
    u9 = t2;
    if (9.99999975e-05f > u7) {
        u9 = 0.0f;
    }
    *(float *)(((int)stk + 28)) = 1.0f;
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = u5;
    *(float *)(((int)stk + 24)) = u9;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = (-u9);
    *(float *)(((int)stk + 12)) = u5;
    FUN_8c015c9c((((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    t12 = *(int *)(((int)stk + 0));
    return (FUN_8c0156ca(t12, (((int)stk + 0) + 0x28), t12, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
}


int FUN_8c0b27c0(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = ((int (*)(int, int, int, int))(FUN_8c014ea0))((a4 + 0x24), a5, a6, a7);
    t1 = ((int (*)(int))(FUN_8c014ea0))((0x8C + a4));
    t2 = ((int (*)(int))(FUN_8c014ea0))((0xF4 + a4));
    t3 = ((int (*)(int))(FUN_8c014ea0))((0x15C + a4));
    t4 = ((int (*)(int))(FUN_8c014ea0))((0x1C4 + a4));
    FUN_8c0153d8((a4 + 0x24), (*(int *)((a4 + 0x14))));
    FUN_8c0156ca((0x8C + a4), (a4 + 0x24), (*(int *)((a4 + 0x8))), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    FUN_8c0156ca((0xF4 + a4), (a4 + 0x24), (*(int *)((a4 + 0xC))), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    (((struct o6D4_uchar *)(a4))->v) = (FUN_8c0b3ee0((*(int *)((a4 + 0x4)))));
    if ((*(signed char *)((a4 + 0x6D4))) == 0) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) & 0xFFFFFF0F);
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) & 0xFFFFFEFF);
        *(unsigned int *)((a4 + 0x18)) = ((((*(int *)((a4 + 0x18))) & 0xFFFFF9FF) & 0xFFFFE7FF) & 0xFE001FFF);
    }
    (((struct o53C_uint *)(a4))->v) = (*(int *)(((*(int *)((a4 + 0x10))) + 0x18)));
    if ((*(signed char *)((a4 + 0x0))) != 0) {
        (((struct o22C_float *)(a4))->v) = 1.0f;
    } else {
        (((struct o22C_float *)(a4))->v) = (FUN_8c0163e6((*(int *)((a4 + 0x14)))));
    }
    return 0x22C;
}


int FUN_8c0591e0(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[6];
    register int t2;
    register int t6;
    register int t3;
    register int t16;
    register int t17;
    register int t19;
    register int t32;
    register int t36;
    register int t33;
    register int t39;
    register int t41;
    register int t42;
    register int t44;
    int t8;
    register int t69;

    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned short *)(((int)stk + 20)) = a7;
    t2 = (((struct oA0_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
    *(unsigned short *)(((int)stk + 12)) = (unsigned char)a5;
    t6 = 0x0;
    if (t2 != 0) {
        t3 = *(short *)(((int)stk + 12));
        t6 = (*(int *)(((((((unsigned short)t3 << 2) + (unsigned short)t3) << 2) + t2) + 0x0)));
    }
    if ((t6 != 0) && (t8 = *(int *)((t6 + 0x0)), t8 == 8)) {
        t16 = FUN_8c09341a((*(int *)((t6 + 0x4))));
        t69 = t16;
        if (t16 != 0) {
            t17 = FUN_8c0932dc(t16);
            t69 = t17;
            if (t17 != 0) {
                *(int *)((int)stk + 8) = a9;
                *(int *)((int)stk + 4) = a8;
                t19 = (*(short *)(((int)stk + 20)));
                *(int *)((int)stk + 0) = t19;
                t69 = (FUN_8c058fe4(a4, t17, (*(int *)((t6 + 0x24))), (*(int *)(((int)stk + 16))), t19, a8));
            }
        }
    } else {
        t32 = (((struct oA0_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
        t36 = 0x0;
        if (t32 != 0) {
            t33 = *(short *)(((int)stk + 12));
            t36 = (*(int *)(((((((unsigned short)t33 << 2) + (unsigned short)t33) << 2) + t32) + 0x4)));
        }
        t69 = 0xA0;
        if (t36 != 0) {
            t39 = *(int *)((t36 + 0x0));
            t69 = t39;
            if (t39 == 8) {
                t41 = FUN_8c09341a((*(int *)((t36 + 0x4))));
                t69 = t41;
                if (t41 != 0) {
                    t42 = FUN_8c0932dc(t41);
                    t69 = t42;
                    if (t42 != 0) {
                        *(int *)((int)stk + 8) = a9;
                        *(int *)((int)stk + 4) = a8;
                        t44 = (*(short *)(((int)stk + 20)));
                        *(int *)((int)stk + 0) = t44;
                        t69 = (FUN_8c058fe4(a4, t42, (*(int *)((t36 + 0x24))), (*(int *)(((int)stk + 16))), t44, a8));
                    }
                }
            }
        }
    }
    return t69;
}


int FUN_8c029220(int a4, int a5, int a6, int a7)
{
    int stk[5];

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
    v0_3 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    *(unsigned int *)(((int)stk + 4)) = v0_2;
    v0_2 = FUN_8c055c22(v0_3);
    v0_0 = (v0_0);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0292B2;
    v0_3 = FUN_8c055c22((*(int *)(((int)stk + 0))));
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0292B2;
    FUN_8c05e612((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 4))), v0_0);
    v0_3 = (unsigned char)(FUN_8c09af60(v0_0, (((int)stk + 0) + 0x8), v0_1)) != 0;
    if (v0_3) goto L_8C0292A0;
    if ((v0_1 == v0_2)) goto L_8C02927E;
    v0_3 = (unsigned char)(FUN_8c09af60(v0_0, (((int)stk + 0) + 0x8), v0_2)) != 0;
    if (v0_3) goto L_8C0292A0;
    L_8C02927E:;
    v0_1 = *(int *)((v0_1 + 0x4));
    v0_4 = ((*(int *)((v0_1 + 0x24))));
    v0_3 = ((*(int *)((v0_1 + 0x20))));
    L_8C0292AC:;
    v0_1 = (v0_3);
    if (!(((int)v0_4 > 0))) goto L_8C0292B2;
    v0_5 = *(int *)((v0_1 + 0x4));
    v0_6 = (v0_5);
    v0_3 = (v0_1);
    if ((v0_5 == v0_2)) goto L_8C0292A4;
    v0_3 = (unsigned char)(FUN_8c09af60(v0_0, (((int)stk + 0) + 0x8), v0_6)) == 0;
    if (v0_3) goto L_8C0292A4;
    goto L_8C0292A0;
    L_8C0292B2:;
    v0_0 = (0x0);
    L_8C0292B4:;
    return v0_0;
    L_8C0292A0:;
    v0_0 = (0x1);
    goto L_8C0292B4;
    L_8C0292A4:;
    v0_4 = ((v0_4 - 1));
    v0_3 = ((v0_1 + 0x8));
    goto L_8C0292AC;
}


int FUN_8c08ebe0(int a4, int a5, float f4, float f5)
{
    int stk[6];
    register int t2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u10;
    register float u11;
    register float u12;
    register float u23;
    register int t24;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register int t28;
    register float u31;
    float s1;
    float s2;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(float *)(((int)stk + 4)) = f4;
    *(float *)(((int)stk + 0)) = f5;
    FUN_8c05e612((((int)stk + 0) + 0xC), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
    t2 = FUN_8c05689e((*(int *)(((int)stk + 8))));
    if ((t2 & 0x80000000) == 0x80000000) {
        u3 = *(float *)(((int)stk + 12));
        u4 = *(float *)(((int)stk + 16));
        u5 = *(float *)(((int)stk + 20));
        u6 = (u4 * u4);
        u6 = u6 + u3 * u3;
        u7 = u6;
        u7 = u7 + u5 * u5;
        u10 = 1.0f;
        s1 = _builtin_sqrtf(u7);
        u10 = u10 + (*(float *)(((int)stk + 0))) * ((s1 / 0.899999976f));
        t28 = (int)u10;
        u31 = (s1 / 0.899999976f);
    } else {
        u11 = *(float *)(((int)stk + 4));
        u12 = *(float *)0x8C157E78;
        t28 = 0x1;
        u23 = ((u11 / u12) + 0.5f);
        t24 = 0;
        if ((int)(int)((u11 / u12) + 0.5f) > (int)0x4) {
            u13 = *(float *)(((int)stk + 16));
            u14 = *(float *)(((int)stk + 12));
            u15 = (u13 * u13);
            u15 = u15 + u14 * u14;
            u16 = *(float *)(((int)stk + 20));
            u17 = u15;
            u17 = u17 + u16 * u16;
            t28 = 0x1;
            s2 = _builtin_sqrtf(u17);
            if (s2 > 0.5f) {
                t28 = 0x2;
            }
            u23 = s2;
            t24 = ((s2 > 0.5f));
        } else {
            t24 = (0);
        }
        u31 = u23;
    }
    return t28;
}
