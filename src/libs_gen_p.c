/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_p): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_short { char p[0x18]; short v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_short { char p[0x24]; short v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o4E_ushort { char p[0x4E]; unsigned short v; };
struct o50_float { char p[0x50]; float v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
struct o54_short { char p[0x54]; short v; };
struct o56_short { char p[0x56]; short v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o79_uchar { char p[0x79]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int Erm_fn_ucInitErrMsg(int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c014ea0(int);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c015e64(int, int, int, int);
int FUN_8c01638a(int, int);
int FUN_8c0163ce(int, int);
int FUN_8c016bd6(int);
int FUN_8c016dda(int, int, int);
int FUN_8c017ac4(int);
int FUN_8c0199c4(int);
int FUN_8c0337c4(void);
int FUN_8c036e62(int, int, int);
int FUN_8c043ad8(int);
int FUN_8c044212(int);
int FUN_8c046e40(int, int, int, int);
int FUN_8c04a8b8(int);
int FUN_8c04a8d0(int);
int FUN_8c04d0ec(void);
int FUN_8c04da80(int);
int FUN_8c04dbc8(int);
int FUN_8c04f64e(int, int);
int FUN_8c04fb24(int);
int FUN_8c050ba6(int);
int FUN_8c050bb2(int);
int FUN_8c051a0a(int, int);
int FUN_8c055032(int);
int FUN_8c055c1a(int);
int FUN_8c0588a0(int, int, int);
int FUN_8c058fe4(int, int, int, int, int, int);
int FUN_8c0591e0(int, int, int, int, int, int);
int FUN_8c059600(int, int, int, int, int);
int FUN_8c05bc8a(int);
int FUN_8c05bc94(int);
int FUN_8c05bc9e(int);
int FUN_8c05bca8(int);
int FUN_8c05c140(int);
int FUN_8c05caa0(int);
int FUN_8c05cade(int);
int FUN_8c05cddc(int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c06023c(int);
int FUN_8c060912(int);
int FUN_8c064b7e(int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
float FUN_8c0686fc(float);
int FUN_8c070c2a(int, int, int, int);
int FUN_8c0721b8(int);
int FUN_8c0735a0(int, int);
int FUN_8c074080(int, int);
int FUN_8c079680(int, int, int, int, int);
int FUN_8c079ec4(int, float);
int FUN_8c079f48(int, int, int, int);
int FUN_8c082854(int);
int FUN_8c0830b6(int, int);
int FUN_8c08566e(int, int, int);
int FUN_8c085900(int, int, int);
int FUN_8c086944(int, int, int);
int FUN_8c087048(int);
int FUN_8c087126(int);
int FUN_8c087240(int);
int FUN_8c08e1e0(int, int, int, int, int, int, int);
int FUN_8c0900ac(int, int, int);
int FUN_8c092bf2(int);
int FUN_8c09c164(int);
int FUN_8c09c208(int);
int FUN_8c09cf24(int);
float FUN_8c09cf84(float);
int FUN_8c09d1a0(int, int);
int FUN_8c0a027a(int, int, int);
int FUN_8c0ab394(int);
int FUN_8c0b06ca(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0cd2ec(int);
int FUN_8c0d6b34(int, int, int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d8c06(int);
extern float _builtin_sqrtf(float);
float cos(float);
int gdFsSearchName(int, int, int);
int kmSetBackGround(int, int, int, int, int);
int kmiReadRegister(int);
int kmiWriteRegister(int, int);
int kmtex_GetTextureLevel(int, int);
int kmyCopyToFrameBuffer(int, int, int);
int kmyCopyToTexture(int, int, int, int);
int kmyGetBGPlaneBase(int, int);
int kmySetBackGroundDepth(int, float);
int kmySetSkipCount(int, int);
int kmyiCheckNativeHandle(int);
int mpdrv_setcmd_force(int, int, int, int, int, int);
int sdSetHostCmd(int);
int sprintf(int, int, int, int, int);
int thunk_FUN_8c08e620(void);
int FUN_8c02bc12(int a4, int a5, int a6, int a7);
int FUN_8c02fa4a(int a4, int a5, int a6, int a7);
int FUN_8c013a80(int a4, int a5, int a6);
int FUN_8c0996c0(int a4, int a5, int a6, int a7);
int FUN_8c05d6f2(int a4, int a5, int a6);
int FUN_8c044d22(int a4, int a5, int a6, int a7);
int FUN_8c08e4a0(int a4, int a5, int a6, Stk2 s);
int _setsbit(int a4, int a5, int a6);
int FUN_8c045664(int a4, int a5, int a6, int a7, float f4);
int gdFsOpenG(int a4, int a5);
int fn_p_st_SPO_SetEngineDisplayModeFlag(int a4, int a5, int a6, int a7);
int FUN_8c04f348(int a4, int a5);
int FUN_8c0585d0(int a4);
int FUN_8c059760(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0613b4(int a4, int a5);
int FUN_8c073768(int a4, int a5);
int FUN_8c08949a(int a4);
int FUN_8c08c3c0(int a4);
int FUN_8c094484(void);
int FUN_8c0943bc(void);
int FUN_8c09bf78(int a4);
int kmySetupTA(int a4);
int FUN_8c016e8e(int a4, int a5);
int fn_p_stReportThisPerso(int a4, int a5, int a6, int a7);
float FUN_8c050c32(int a4);
int FUN_8c090180(int a4);
int FUN_8c0a1560(int a4, int a5, int a6);
int FUN_8c0b078a(int a4, int a5, int a6, int a7);
int kmLoadTexture(int a4, int a5);
int FUN_8c0f07d0(int a4, int a5, int a6);
int fn_p_stButtonCondition(int a4, int a5, int a6, int a7);
int FUN_8c02fde0(int a4, int a5, int a6, int a7);
int FUN_8c038780(int a4);
int FUN_8c04a5d2(int a4, int a5);
int FUN_8c04dca0(int a4);
int FUN_8c055560(int a4);
int FUN_8c058f72(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c05a100(void);
int FUN_8c05ca02(void);
int FUN_8c0633e8(int a4, int a5, int a6);
int FUN_8c0643e0(void);
int FUN_8c073880(int a4, int a5, int a6, int a7);
int FUN_8c073a4a(int a4, int a5, int a6);
int FUN_8c0743ce(int a4, int a5, int a6, int a7);
int FUN_8c0a0322(int a4, int a5, int a6, int a7);
int FUN_8c0b025e(int a4, int a5, int a6);
int FUN_8c0cde34(int a4, int a5);
int kdExecGun(void);
int kmyInitializeBGPlane(int a4);
int FUN_8c016264(int a4, float f4);
int FUN_8c022456(int a4, int a5);
int FUN_8c05105c(int a4);
int FUN_8c05d7e2(int a4, int a5, int a6, int a7);
int FUN_8c065198(int a4);
void FUN_8c082ea0(void);
int FUN_8c084492(int a4, float f4);
int FUN_8c09b1fe(void);
int FUN_8c0b04a0(int a4, int a5, int a6, int a7);
int FUN_8c0cdd48(int a4, int a5, int a6, int a7);
int FUN_8c0db590(int a4);
float FUN_8c0163e6(int a4);
int FUN_8c051bd8(int a4, int a5, int a6);
int FUN_8c065208(int a4);
int FUN_8c06c366(int a4, int a5, int a6, int a7);


int FUN_8c0996c0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = 0xDC;
    if (((((struct oDC_int *)(a4))->v)) != 0) {
        (((struct oDC_uint *)(a4))->v) = (((((struct oDC_int *)(a4))->v)) - 1);
        t1 = *(int *)0x8C0D4220;
        if ((unsigned int)((t1 - 1) << 2) >= (unsigned int)0x4) {
            t2 = ((t1 - 1) << 2);
            t3 = (((t1 - 1) - 1) << 2);
            for (;;) {
                *(unsigned int *)((t2 + (a4 + 0x14))) = (*(int *)((t3 + (a4 + 0x14))));
                t2 = (t2 - 4);
                t3 = (t3 - 4);
                if ((unsigned int)t2 < (unsigned int)0x4) {
                    break;
                }
            }
        }
        *(unsigned int *)((a4 + 0x14)) = (*(int *)((a4 + 0x10)));
        t1 = *(int *)0x8C0D4220;
        t2 = 0x0;
        if ((int)t1 > 0) {
            t3 = 0x0;
            t4 = 0x0;
            t5 = 0x0;
            for (;;) {
                t5 = (t5 + 0x1);
                t3 = (t3 + (*(int *)((((a4 + 0x14) + t4) + 0x0))));
                t4 = (t4 + 0x4);
                if ((int)t5 >= (int)t1) {
                    break;
                }
            }
            t2 = t3;
        }
        t3 = FUN_8c0ab394(((int)((int)t2 / (int)t1)));
        t1 = FUN_8c0f07d0((*(int *)((a4 + 0x0))), t3, 0x0);
        *(unsigned int *)0x8C31BD44 = t1;
        t0 = t1;
    }
    return t0;
}


int _setsbit(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (int)((int)a6 / (int)0x8);
    t1 = ((~(((~a6) + 0x1) & 0x7)) + 0x1);
    if ((int)a6 >= 0) {
        t1 = (a6 & 0x7);
    }
    if (((unsigned char)(*(signed char *)(((t0 + a4) + 0x0))) & (unsigned char)((int)0x80 << (int)(-t1))) == 0) {
        t2 = 0x0;
        t3 = ((int)0x80 << (int)(-t1));
        for (;;) {
            if ((unsigned char)t3 == 0) {
                break;
            }
            t2 = (t2 | t3);
            t3 = (unsigned char)t3;
            t3 = ((unsigned int)t3 >> 1);
        }
        if (((unsigned char)(*(signed char *)(((t0 + a4) + 0x0))) & (unsigned char)t2) != 0) {
            *(unsigned char *)(((t0 + a4) + 0x0)) = ((*(signed char *)(((t0 + a4) + 0x0))) | ((int)0x80 << (int)(-t1)));
        } else {
            t3 = (t0 + a4);
            for (;;) {
                t3 = (t3 + 0x1);
                if ((unsigned int)t3 >= (unsigned int)(a4 + a5)) {
                    return (unsigned char)t2;
                }
                if ((*(signed char *)((t3 + 0x0))) != 0) {
                    break;
                }
            }
            *(unsigned char *)(((t0 + a4) + 0x0)) = ((*(signed char *)(((t0 + a4) + 0x0))) | ((int)0x80 << (int)(-t1)));
        }
        t0 = (unsigned char)t2;
    } else {
        t0 = (-t1);
    }
    return t0;
}


int FUN_8c059760(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[9];
    register int t2;
    int t4;
    register int t7;

    *(unsigned char *)(((int)stk + 24)) = a5;
    *(unsigned char *)(((int)stk + 32)) = a6;
    *(unsigned int *)(((int)stk + 28)) = a7;
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x4);
    t2 = FUN_8c059600(a4, 0x2, (*(signed char *)(((int)stk + 24))), (*(signed char *)(((int)stk + 32))), (((int)stk + 8) + 0x4));
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x4);
    t4 = FUN_8c059600((*(int *)(((int)stk + 28))), 0x2, ((signed char)(a8 >> 0)), ((signed char)(a9 >> 0)), (((int)stk + 4) + 0x4));
    if ((t2 != 0) && (t4 != 0)) {
        *(int *)((int)stk + 4) = (((int)stk + 8) + 0xC);
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0xC);
        t7 = FUN_8c079680(t2, (*(int *)(((int)stk + 12))), t4, (*(int *)(((int)stk + 8))), (((int)stk + 4) + 0xC));
        if ((unsigned char)t7 != 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}


float FUN_8c050c32(int a4)
{
    int stk[10];
    register float u2;
    register float u3;
    register float t4;
    register float u7;
    register float u15;
    register float u11;
    register float u18;
    register float u22;

    *(unsigned int *)(((int)stk + 0)) = a4;
    FUN_8c015e64((*(int *)((a4 + 0x20))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    u2 = *(float *)(((int)stk + 28));
    u3 = *(float *)(((int)stk + 32));
    if (u2 != 0.0f) {
        t4 = FUN_8c09cf84((u3 / u2));
        u7 = t4;
        if (0.0f > u2) {
            u7 = (t4 + 3.1415925f);
        }
        u15 = (u7 + 6.28318501f);
        if (0.0f > u7) {
        } else {
            u11 = u7;
            if (!(6.28318501f > u7)) {
                u11 = (u7 + -6.28318501f);
            }
            u15 = u11;
        }
        u22 = u15;
    } else {
        u18 = -1.57079625f;
        if (!(0.0f > u3)) {
            u18 = 1.57079625f;
        }
        u22 = u18;
    }
    return u22;
}


int FUN_8c0a1560(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o8_float *)(a5))->v);
    u3 = (((struct o4_float *)(a6))->v);
    u4 = (((struct o8_float *)(a6))->v);
    u5 = *(float *)((a6 + 0x0));
    *(float *)((a4 + 0x0)) = u0;
    (((struct o4_float *)(a4))->v) = u1;
    (((struct o4_float *)((a4 + 0x4)))->v) = u2;
    (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v) = u0;
    (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v) = u1;
    (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u4;
    (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u0;
    (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u3;
    (((struct o4_float *)((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u2;
    (((struct o4_float *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u0;
    (((struct o4_float *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u3;
    (((struct o4_float *)(((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u4;
    (((struct o4_float *)((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u5;
    (((struct o4_float *)(((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u1;
    (((struct o4_float *)((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u2;
    (((struct o4_float *)(((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u5;
    (((struct o4_float *)((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u1;
    (((struct o4_float *)(((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u4;
    (((struct o4_float *)((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u5;
    (((struct o4_float *)(((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u3;
    (((struct o4_float *)((((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u2;
    (((struct o4_float *)(((((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u5;
    (((struct o4_float *)((((((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u3;
    (((struct o4_float *)(((((((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u4;
    return 0x8;
}




int FUN_8c073880(int a4, int a5, int a6, int a7)
{
    int stk[30];
    register int t11;
    register int t2;
    register int t3;
    register int t4;
    register int t21;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t1;

    t11 = 0x0;
    if ((int)(unsigned char)(*(signed char *)((a4 + 0x0))) > 0) {
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            t4 = *(int *)(((((unsigned char)t3 << 2) + (a4 + 0x4)) + 0x0));
            t3 = (t3 + 0x1);
            if ((*(int *)(((*(int *)(((*(int *)((t4 + 0x4))) + 0x0))) + 0x14))) == a5) {
                t1 = (unsigned char)t2;
                t1 = (t1 << 2);
                *(unsigned int *)((((int)stk + 0) + t1)) = t4;
                t2 = (t2 + 0x1);
            }
            if ((int)(unsigned char)t3 >= (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) {
                break;
            }
        }
        t21 = t1;
        t11 = t2;
    }
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    if ((int)(unsigned char)t11 > 0) {
        t17 = 0x0;
        t18 = (0x0 + ((int)stk + 0));
        for (;;) {
            t19 = *(int *)((t18 + 0x0));
            t18 = (t18 + 0x4);
            t20 = FUN_8c0735a0(a4, t19);
            t17 = (t17 + 0x1);
            if ((int)(unsigned char)t17 >= (int)(unsigned char)t11) {
                break;
            }
        }
        t21 = t20;
    }
    return t21;
}


int FUN_8c073a4a(int a4, int a5, int a6)
{

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R10;
    register int R11;
    register int R12;
    register int R13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_4 = R13;
    v0_5 = R12;
    v0_6 = R11;
    v0_7 = R10;
    v0_3 = (int)(unsigned char)(*(signed char *)((v0_1 + 0x0))) <= 0;
    R10 = (v0_0);
    R11 = (0x0);
    R12 = (v0_1);
    R13 = (0x0);
    v0_2 = (v0_2);
    if (v0_3) goto L_8C073AAE;
    L_8C073A68:;
    v0_1 = *(int *)(((((unsigned char)R13 << 2) + (R12 + 0x4)) + 0x0));
    v0_3 = (int)(unsigned char)(*(signed char *)((v0_2 + 0x0))) <= 0;
    v0_0 = (R11);
    v0_1 = (v0_1);
    if (v0_3) goto L_8C073AA2;
    L_8C073A7E:;
    v0_3 = (*(int *)(((((unsigned char)v0_0 << 2) + (v0_2 + 0x4)) + 0x0))) != v0_1;
    if (v0_3) goto L_8C073A96;
    v0_0 = FUN_8c0735a0(R10, v0_1);
    R0 = (v0_0);
    L_8C073AA2:;
    v0_0 = (int)(unsigned char)(R13 + 0x1) < (int)(unsigned char)(*(signed char *)((R12 + 0x0)));
    R13 = ((R13 + 0x1));
    if (v0_0) goto L_8C073A68;
    L_8C073AAE:;
    return R0;
    L_8C073A96:;
    v0_3 = (int)(unsigned char)(v0_0 + 0x1) < (int)(unsigned char)(*(signed char *)((v0_2 + 0x0)));
    v0_0 = ((v0_0 + 0x1));
    if (v0_3) goto L_8C073A7E;
    goto L_8C073AA2;
}


int FUN_8c0743ce(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if (a5 == 1) {
        FUN_8c046e40(a4, a5, a6, a7);
        t0 = *(int *)((a4 + 0xC));
        t1 = t0;
        t2 = t0;
    } else {
        t0 = *(int *)((a4 + 0x4));
        t2 = t0;
        if (((unsigned char)(*(signed char *)((a4 + 0x74))) & 1) != 0) {
            t2 = (*(int *)((a4 + 0xC)));
        }
        t1 = t0;
    }
    t0 = 0x79;
    if ((unsigned char)(*(signed char *)((t2 + 0x79))) != (unsigned char)a6) {
        (((struct o79_uchar *)(t1))->v) = a6;
        if ((unsigned char)a6 == 0) {
            (((struct o74_uint *)(t1))->v) = 0x0;
        }
        t1 = a5;
        if (a5 != 1) {
            if ((unsigned char)a6 == 0) {
                (((struct o74_uint *)((*(int *)((a4 + 0x8)))))->v) = 0x0;
                (((struct o74_uint *)((*(int *)((a4 + 0xC)))))->v) = 0x0;
            }
            (((struct o79_uchar *)((*(int *)((a4 + 0x8)))))->v) = a6;
            (((struct o79_uchar *)((*(int *)((a4 + 0xC)))))->v) = a6;
            t1 = 0x79;
        }
        t0 = t1;
    }
    return t0;
}



int FUN_8c016264(int a4, float f4)
{
    (((struct o28_float *)(a4))->v) = (f4 * ((((struct o4_float *)(a4))->v)));
    (((struct o2C_float *)(a4))->v) = (f4 * ((((struct o8_float *)(a4))->v)));
    (((struct o30_float *)(a4))->v) = (f4 * ((((struct oC_float *)(a4))->v)));
    (((struct o38_float *)(a4))->v) = (f4 * ((((struct o10_float *)(a4))->v)));
    (((struct o3C_float *)(a4))->v) = (f4 * ((((struct o14_float *)(a4))->v)));
    (((struct o40_float *)(a4))->v) = (f4 * ((((struct o18_float *)(a4))->v)));
    (((struct o48_float *)(a4))->v) = (f4 * ((((struct o1C_float *)(a4))->v)));
    (((struct o4C_float *)(a4))->v) = (f4 * ((((struct o20_float *)(a4))->v)));
    (((struct o50_float *)(a4))->v) = (f4 * ((((struct o24_float *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = 0x4;
    return 0x50;
}


void FUN_8c082ea0(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C157F8C;
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x0)));
    }
    if (t0 != 0) {
        t2 = t0;
        t0 = t1;
        for (;;) {
            if ((*(int *)((t2 + 0x0))) != 0) {
                t1 = (*(int *)((t2 + 0x4)));
                *(unsigned int *)(((*(int *)((t2 + 0x0))) + 0x4)) = t1;
            }
            if ((*(int *)((t2 + 0x4))) != 0) {
                t1 = (*(int *)((t2 + 0x0)));
                *(unsigned int *)(((*(int *)((t2 + 0x4))) + 0x0)) = t1;
            }
            if ((*(int *)((t2 + 0x8))) != 0) {
                t3 = *(int *)((t2 + 0x8));
                t1 = (*(int *)((t3 + 0x8)));
                t1 = (t1 - 1);
                *(unsigned int *)((t3 + 0x8)) = t1;
                t1 = (*(int *)(((*(int *)((t2 + 0x8))) + 0x0)));
                if (t1 == t2) {
                    t3 = (*(int *)((t2 + 0x8)));
                    *(unsigned int *)((t3 + 0x0)) = (*(int *)((t2 + 0x0)));
                }
                t1 = (*(int *)((t2 + 0x8)));
                if ((*(int *)((t1 + 0x4))) == t2) {
                    t3 = (*(int *)((t2 + 0x8)));
                    *(unsigned int *)((t3 + 0x4)) = (*(int *)((t2 + 0x4)));
                }
            }
            *(unsigned int *)((t2 + 0x0)) = 0x0;
            *(unsigned int *)((t2 + 0x4)) = 0x0;
            *(unsigned int *)((t2 + 0x8)) = 0x0;
            t2 = t0;
            if (t2 != 0) {
                t0 = (*(int *)((t2 + 0x0)));
            } else {
                t0 = 0x0;
            }
            if (t2 == 0) {
                break;
            }
        }
    }
}


int FUN_8c084492(int a4, float f4)
{
    int stk[10];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(float *)(((int)stk + 28)) = (cos((f4 + 1.57079625f)));
    *(float *)(((int)stk + 32)) = (FUN_8c0686fc((f4 + 1.57079625f)));
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 16)) = (-(FUN_8c0686fc((f4 + 1.57079625f))));
    *(float *)(((int)stk + 20)) = (cos((f4 + 1.57079625f)));
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = 1.0f;
    return (FUN_8c015c9c((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4)));
}



float FUN_8c0163e6(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    if ((int)(*(int *)((a4 + 0x0))) <= (int)0x3) {
        return 1.0f;
    }
    u0 = (((struct o28_float *)(a4))->v);
    u1 = (((struct o2C_float *)(a4))->v);
    u2 = (((struct o30_float *)(a4))->v);
    u3 = (((struct o38_float *)(a4))->v);
    u4 = (((struct o3C_float *)(a4))->v);
    u5 = (u1 * u1);
    u5 = u5 + u0 * u0;
    u0 = u5;
    u0 = u0 + u2 * u2;
    u1 = (((struct o40_float *)(a4))->v);
    u2 = (u4 * u4);
    u2 = u2 + u3 * u3;
    u3 = u2;
    u3 = u3 + u1 * u1;
    u1 = (((struct o48_float *)(a4))->v);
    u2 = (((struct o4C_float *)(a4))->v);
    u4 = (u2 * u2);
    u4 = u4 + u1 * u1;
    u1 = (((struct o50_float *)(a4))->v);
    u2 = u4;
    u2 = u2 + u1 * u1;
    u1 = u0;
    if (!(u0 > u3)) {
        u1 = u3;
    }
    u0 = u1;
    if (!(u1 > u2)) {
        u0 = u2;
    }
    return _builtin_sqrtf(u0);
}
