/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ci): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o22C_float { char p[0x22C]; float v; };
struct o23C_int { char p[0x23C]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o240_int { char p[0x240]; int v; };
struct o24A_short { char p[0x24A]; short v; };
struct o24A_ushort { char p[0x24A]; unsigned short v; };
struct o24C_short { char p[0x24C]; short v; };
struct o24C_ushort { char p[0x24C]; unsigned short v; };
struct o258_int { char p[0x258]; int v; };
struct o258_uint { char p[0x258]; unsigned int v; };
struct o25C_int { char p[0x25C]; int v; };
struct o25C_uint { char p[0x25C]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o2B0_float { char p[0x2B0]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o534_uint { char p[0x534]; unsigned int v; };
struct o538_uint { char p[0x538]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o72_short { char p[0x72]; short v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oDC_int { char p[0xDC]; int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c010434(int, int);
int FUN_8c010658(int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c014eaa(int, int, int);
int FUN_8c0151c8(int, int);
int FUN_8c015570(int);
float FUN_8c0163e6(int);
int FUN_8c033992(int, int, int, int, float);
int FUN_8c0388c0(float);
float FUN_8c0388ea(void);
int FUN_8c038bec(int, int);
int FUN_8c03a5dc(int);
int FUN_8c04a8b8(int);
int FUN_8c04cb28(void);
int FUN_8c04cb80(void);
int FUN_8c04dbc0(void);
int FUN_8c04dd80(int);
int FUN_8c04de00(int);
int FUN_8c04dfcc(int);
int FUN_8c04e180(int);
int FUN_8c05065e(int);
int FUN_8c050940(int);
int FUN_8c050bb2(int);
int FUN_8c050bbc(int);
int FUN_8c05689e(int);
int FUN_8c05cb20(int, int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SAI_fn_bInitAllWhen(int);
extern int FUN_8c06093c();
int FUN_8c060f42(int);
int FUN_8c06450a(void);
int FUN_8c06452c(void);
int fn_ucIsRuleInActionTable(int, int);
int fn_ucIsRuleAndNodeInActionTable(int, int, int);
int fn_ucFindPlaceInActionTable(int);
int fn_vUseCurrentActionTableEntry(int, int, int);
int fn_vUnuseCurrentActionTableEntry(int);
int fn_vUnuseAllRulesWhichHaveGreaterNumRule(int, int);
int fn_p_stGetTableAction(int, int);
int FUN_8c072fcc(int);
int FUN_8c073060(int, int, int, int);
int fn_p_stIntelligenceEvalTreeEngine(int, int, int);
int FUN_8c074080(int, int);
int FUN_8c076800(int, int);
int FUN_8c07773a(int, int, int, int, int);
int FUN_8c07af0a(int, int);
float FUN_8c084808(void);
int FUN_8c085654(int, int, int);
int FUN_8c089b34(int, int);
int FUN_8c094752(int);
int FUN_8c09479e(int, int);
int FUN_8c094816(int, int);
int FUN_8c09488e(int);
int FUN_8c0948da(int, int);
int FUN_8c09d424(int);
int FUN_8c09d818(int, int, int);
int FUN_8c09e064(int);
int FUN_8c09ea62(int);
int FUN_8c0a027a(int, int, int);
int FUN_8c0a15d4(int, int, int, float);
int FUN_8c0a167a(int, int, int, int);
int fn_p_stSkipThenElseParameter(int, int);
int FUN_8c0b3f80(int);
int FUN_8c0b4aa0(int);
extern int FUN_8c0d06a2();
int FUN_8c0d0770(void);
int FUN_8c0d54a0(int, int, int, int);
int FUN_8c0daa0c(int, int, int);
int FUN_8c0daa20(int, int, int);
extern float _builtin_sqrtf(float);
int fmMngClearBuf(int, int);
int fmMngReadSctAllData(int);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int kmytex_FBFreeEntry(int);
int mpdrv_make_exdevicedata(int, int, int, int, int);
int mpdrv_make_rootdevicedata(int, int, int, int);
int thunk_FUN_8c0daa6c(int, int, int);
int FUN_8c09f1a0(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0eec5c(int a4, int a5);
int FUN_8c05f7a0(int a4, int a5, int a6, int a7);
int FUN_8c06d9e8(int a4, int a5, int a6, int a7);
int FUN_8c055ae2(int a4, int a5);
int FUN_8c05a7fe(int a4, int a5, int a6, int a7);
int fn_p_stEvalMacro(int a4, int a5, int a6);
int fn_p_stEvalMetaAction(int a4, int a5, int a6, int a7);
int FUN_8c0b4ee0(int a4);
int fmMngInit(int a4, int a5, int a6);
int FUN_8c03a680(int a4);
float FUN_8c04f166(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c071d06(int a4, int a5);
int FUN_8c09d5ac(int a4, int a5, int a6, int a7);
void kmiGuaranteeFFModeProcessOver(int a4, int a5, int a6, int a7);
int FUN_8c0106c2(int a4, int a5);
int FUN_8c05b9c0(int a4, int a5, int a6);
int FUN_8c05cc40(int a4, int a5);
int FUN_8c0908b0(int a4, int a5, int a6, int a7);
int FUN_8c050560(int a4, int a5);
int FUN_8c0b26a0(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int mpdrv_make_devicedata(int a4, int a5);
int FUN_8c033a20(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c060a02(int a4, int a5, int a6, int a7);
int fn_p_stIfKeyWord(int a4, int a5, int a6, int a7);
int FUN_8c03703a(int a4, int a5);



int FUN_8c0b4ee0(int a4)
{
    int stk[5];
    register int t2;
    register int t44;
    register int t4;
    register int t9;
    register int t16;
    register int t18;
    register int t25;
    register int t43;

    (((struct o24A_ushort *)(a4))->v) = 0x0;
    t2 = *(short *)((((((struct o23C_int *)(a4))->v)) + 0x4));
    t44 = t2;
    if ((int)((((struct o24A_short *)(a4))->v)) < (int)t2) {
        for (;;) {
            t4 = (((struct o24A_short *)(a4))->v);
            (((struct o258_uint *)(a4))->v) = ((((t4 << 1) + t4) << 2) + (*(int *)((((((struct o23C_int *)(a4))->v)) + 0x0))));
            t9 = *(short *)((((((struct o258_int *)(a4))->v)) + 0x8));
            (((struct o2A8_uint *)(a4))->v) = ((((t9 << 1) + t9) << 2) + (*(int *)(((*(int *)((a4 + 0x4))) + 0x0))));
            (((struct o2B0_float *)(a4))->v) = ((*(float *)((((((struct o258_int *)(a4))->v)) + 0x0))) / ((((struct o22C_float *)(a4))->v)));
            t16 = ((int (*)(int, int, int))(FUN_8c014eaa))((0x264 + a4), (0x8C + a4), ((((struct o2A8_int *)(a4))->v)));
            t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(FUN_8c014eaa))((0x270 + a4), (0xF4 + a4), ((((struct o2A8_int *)(a4))->v)), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            FUN_8c05e612((0x27C + a4), (0x270 + a4), (0x264 + a4));
            FUN_8c0b3f80(a4);
            (((struct o24C_ushort *)(a4))->v) = 0x0;
            if ((int)((((struct o24C_short *)(a4))->v)) < (int)(*(short *)((((((struct o240_int *)(a4))->v)) + 0x4)))) {
                for (;;) {
                    t25 = (((struct o24C_short *)(a4))->v);
                    (((struct o25C_uint *)(a4))->v) = ((((t25 << 1) + t25) << 2) + (*(int *)((((((struct o240_int *)(a4))->v)) + 0x0))));
                    (((struct o534_uint *)(a4))->v) = (*(int *)((((((struct o258_int *)(a4))->v)) + 0x4)));
                    (((struct o538_uint *)(a4))->v) = (*(int *)((((((struct o25C_int *)(a4))->v)) + 0x4)));
                    FUN_8c0b4aa0(a4);
                    (((struct o24C_ushort *)(a4))->v) = (((((struct o24C_short *)(a4))->v)) + 0x1);
                    if ((int)((((struct o24C_short *)(a4))->v)) >= (int)(*(short *)((((((struct o240_int *)(a4))->v)) + 0x4)))) {
                        break;
                    }
                }
            }
            (((struct o24A_ushort *)(a4))->v) = (((((struct o24A_short *)(a4))->v)) + 0x1);
            t43 = *(short *)((((((struct o23C_int *)(a4))->v)) + 0x4));
            if ((int)((((struct o24A_short *)(a4))->v)) >= (int)t43) {
                break;
            }
        }
        t44 = t43;
    }
    return t44;
}


int FUN_8c0b26a0(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[20];
    register float t2;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u20;
    register float u23;
    register float t28;
    register int t32;
    register float u8;

    FUN_8c014eaa((((int)stk + 0) + 0x44), a5, a4);
    if (((signed char)(a10 >> 0)) == 0) {
        FUN_8c014eaa((((int)stk + 0) + 0x38), a7, a6);
        t2 = FUN_8c0163e6(a5);
        if (((signed char)(a8 >> 0)) != 0) {
            u8 = ((((struct oC_float *)(a6))->v));
        } else {
            u8 = (((((struct oC_float *)(a6))->v)) * (FUN_8c0163e6(a7)));
        }
        u11 = u8;
        u11 = u11 + t2 * ((((struct oC_float *)(a4))->v));
        u12 = *(float *)(((int)stk + 56));
        u13 = *(float *)(((int)stk + 68));
        u14 = *(float *)(((int)stk + 60));
        u15 = *(float *)(((int)stk + 72));
        u16 = *(float *)(((int)stk + 64));
        u17 = *(float *)(((int)stk + 76));
        u20 = ((u15 - u14) * (u15 - u14));
        u20 = u20 + ((u13 - u12)) * ((u13 - u12));
        u23 = u20;
        u23 = u23 + ((u17 - u16)) * ((u17 - u16));
        t32 = ((((u23 > (u11 * u11))) ? 1 : 0) ^ 0x1);
    } else {
        *(unsigned int *)(((int)stk + 4)) = (a6 + 0xC);
        *(unsigned int *)(((int)stk + 0)) = a6;
        FUN_8c05e5f4((((int)stk + 0) + 0x14), (a7 + 0x58), (*(int *)(((int)stk + 4))));
        FUN_8c05e5f4((((int)stk + 0) + 0x8), (a7 + 0x58), (*(int *)(((int)stk + 0))));
        t28 = FUN_8c0163e6(a5);
        FUN_8c0a15d4((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x44), (((((struct oC_float *)(a4))->v)) * t28));
        t32 = (FUN_8c0a167a((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x20)));
    }
    return t32;
}



int FUN_8c033a20(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[17];
    register int t1;
    register int t42;
    register int t8;
    register int t11;
    register int t14;
    register int t17;
    register int t20;
    register int t23;
    register int t26;

    (((struct oC_ushort *)0x8C1753C0)->v) = (((((struct oC_short *)0x8C1753C0)->v)) + 0x1);
    *(int *)((int)stk + 60) = ((int)stk + 64);
    t1 = FUN_8c07773a(a5, a6, a4, (a4 + 0xC), ((int)stk + 64));
    t42 = (unsigned char)t1;
    if ((unsigned char)t1 != 0) {
        if ((*(int *)((a4 + 0x18))) != 0) {
            *(int *)((int)stk + 60) = a9;
            *(int *)((int)stk + 56) = a8;
            t8 = ((int (*)(int, int, int, int, int, int))(FUN_8c033a20))((*(int *)(((*(int *)((a4 + 0x18))) + 0x0))), a5, a6, a7, a8, a9);
            *(int *)((int)stk + 52) = a9;
            *(int *)((int)stk + 48) = a8;
            t11 = ((int (*)(int, int, int, int, int, int))(FUN_8c033a20))((*(int *)(((*(int *)((a4 + 0x18))) + 0x4))), a5, a6, a7, a8, a9);
            *(int *)((int)stk + 44) = a9;
            *(int *)((int)stk + 40) = a8;
            t14 = ((int (*)(int, int, int, int, int, int))(FUN_8c033a20))((*(int *)(((*(int *)((a4 + 0x18))) + 0x8))), a5, a6, a7, a8, a9);
            *(int *)((int)stk + 36) = a9;
            *(int *)((int)stk + 32) = a8;
            t17 = ((int (*)(int, int, int, int, int, int))(FUN_8c033a20))((*(int *)(((*(int *)((a4 + 0x18))) + 0xC))), a5, a6, a7, a8, a9);
            *(int *)((int)stk + 28) = a9;
            *(int *)((int)stk + 24) = a8;
            t20 = ((int (*)(int, int, int, int, int, int))(FUN_8c033a20))((*(int *)(((*(int *)((a4 + 0x18))) + 0x10))), a5, a6, a7, a8, a9);
            *(int *)((int)stk + 20) = a9;
            *(int *)((int)stk + 16) = a8;
            t23 = ((int (*)(int, int, int, int, int, int))(FUN_8c033a20))((*(int *)(((*(int *)((a4 + 0x18))) + 0x14))), a5, a6, a7, a8, a9);
            *(int *)((int)stk + 12) = a9;
            *(int *)((int)stk + 8) = a8;
            t26 = ((int (*)(int, int, int, int, int, int))(FUN_8c033a20))((*(int *)(((*(int *)((a4 + 0x18))) + 0x18))), a5, a6, a7, a8, a9);
            *(int *)((int)stk + 4) = a9;
            *(int *)((int)stk + 0) = a8;
            t42 = (((int (*)(int, int, int, int, int, int))(FUN_8c033a20))((*(int *)(((*(int *)((a4 + 0x18))) + 0x1C))), a5, a6, a7, a8, a9));
        } else {
            t42 = (unsigned char)t1;
            if ((*(int *)((a4 + 0x1C))) != 0) {
                t42 = FUN_8c033992(a4, a7, a8, a9, (*(float *)(((int)stk + 64))));
                (((struct o0_ushort *)0x8C1753C0)->v) = ((((struct oC_short *)0x8C1753C0)->v));
            }
        }
    }
    (((struct oC_ushort *)0x8C1753C0)->v) = (((((struct oC_short *)0x8C1753C0)->v)) - 1);
    return t42;
}
