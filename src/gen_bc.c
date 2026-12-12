/* Straight-line functions with calls and guards (batch gen_bc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
typedef struct { int w[12]; } Stk12;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_short { char p[0x24]; short v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o52_short { char p[0x52]; short v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uchar { char p[0x80]; unsigned char v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uchar { char p[0x90]; unsigned char v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_int { char p[0xE0]; int v; };
int FUN_0c187d98(int, int, int);
int FUN_8c01a7c8(int, int, int, int);
int FUN_8c01acee(int, int);
int FUN_8c020c08(int, int, int);
int FUN_8c020c20(int);
int FUN_8c0580f8(int);
int FUN_8c05d400(int);
int FUN_8c05d4ca(int);
int FUN_8c05e698(int, int);
int FUN_8c05eea8(int);
int FUN_8c0601ca(void);
int FUN_8c06481e(int);
int FUN_8c068286(float);
int FUN_8c068292(float);
int FUN_8c06f522(int, int, int);
float FUN_8c07029c(int, int);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c0703b0(int, int);
int FUN_8c07042a(int, int);
int FUN_8c070604(int, int, int);
int FUN_8c070d80(int);
float FUN_8c071f40(int);
int FUN_8c07220a(int, int, int);
int FUN_8c072ba0(int, int, int, int, int, int);
int FUN_8c075e00(void);
float FUN_8c07b8fc(float);
int FUN_8c082d38(int, int);
int FUN_8c083cc0(int, int);
int FUN_8c083e14(int);
int FUN_8c086638(int);
int FUN_8c086820(int);
int FUN_8c0931fe(int);
int FUN_8c097e00(int, int, int, int, int);
int FUN_8c09cc00(int, int, int, int, int);
int FUN_8c09d0b0(int, int, int, int, int, int);
int FUN_8c09dbc0(int, int, int, int, int);
int FUN_8c09e540(int, int, int, int, int, int, int);
int FUN_8c09ee8a(int, int, int, int, int);
int FUN_8c09ff38(void);
int FUN_8c0a03c0(int, int, int, int);
int FUN_8c0a04aa(void);
int FUN_8c0a1e7a(void);
int FUN_8c0a21ca(int, int, int);
int FUN_8c0a468c(int);
int FUN_8c0b7780(int);
int FUN_8c0b7840(int);
int FUN_8c0b8304(int, int);
int FUN_8c0d5960(int);
int FUN_8c0e4588(int, int);
int FUN_8c0e5dee(int, int, int);
int FUN_8c0e7214(int, int);
int FUN_8c110b00(int, int, int);
int FUN_8c110c28(int, int, int);
int FUN_8c114cec(int);
int Qreset(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmSetHSyncCallback(int, int);
int kmSetVSyncCallback(int, int);
int kmiWriteRegister(int, int);
int kmytex_FBAllocEntry(void);
int pdGetPeripheral(int);
int sdModuleOpenPort(int, int);
int sdPstmSetBaseVol(int, int);
int sdPstmSetUseCh(int, int, int);
int syRtcMakeAgeOfMoon(int);
extern int syRtcMakeDayOfWeek();
int FUN_8c05d520(int a4, int a5, int a6);
float FUN_8c089524(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
void FUN_8c071220(int a4, int a5, int a6, int a7);
void syChainDeleteHandler(int a4);
int FUN_8c0e6464(int a4);
int syRtcCountToDate(int a4, int a5);
int FUN_8c0fdd44(int a4, Stk2 s);
int FUN_8c073024(int a4, int a5, int a6, int a7, int a8, int a9);
float FUN_8c0893c8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);
int FUN_8c091e52(int a4, float f4);
int FUN_8c015ebc(int a4, int a5, int a6, int a7);
int FUN_8c090960(int a4);
int FUN_8c075ac0(int a4, int a5, int a6, int a7, int a8);
int FUN_8c099300(int a4, int a5);
int FUN_8c0fab60(int a4, int a5, int a6, int a7);
int FUN_8c106c18(int a4, int a5, int a6);
int FUN_8c1159fa(int a4, int a5, int a6);
int FUN_8c08b1ec(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9);
int FUN_8c098c02(int a4);
int FUN_8c084720(int a4, int a5);
int kmyInitAllocator(int a4, int a5, int a6, int a7, int a8);
int FUN_8c113c36(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);

int FUN_8c05d520(int a4, int a5, int a6)
{
    int stk[1];

    register int R0;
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
    v0_0 = a5;
    v0_0 = a6;
    v0_0 = (0x8C157DBC);
    v0_1 = (0x8C0A468C);
    v0_1 = (0x0);
    v0_2 = (0x8C0CFA58);
    v0_3 = (0x8C08E7B8);
    v0_3 = (0x8C3084C8);
    if (((int)(*(int *)0x8C0CFA58) >= 0)) goto L_8C06F288;
    L_8C06F3D6:;
    return R0;
    L_8C06F288:;
    v0_4 = (((((((short)v0_1 << 1) + (short)v0_1) << 2) << 2) + v0_3));
    if (!(((*(signed char *)((((((((short)v0_1 << 1) + (short)v0_1) << 2) << 2) + v0_3) + 0x0))) != 0))) goto L_8C06F3C8;
    v0_6 = *(int *)((v0_4 + 0x1C));
    v0_7 = (((struct oB4_int *)(v0_0))->v);
    *(unsigned int *)((v0_4 + 0x20)) = ((*(int *)((v0_4 + 0x20))) + (v0_7 * v0_6));
    v0_5 = *(signed char *)((v0_4 + 0xC));
    R0 = ((unsigned char)v0_5);
    v0_6 = ((v0_7 * v0_6));
    if (((unsigned char)v0_5 == 1)) goto L_8C06F2C4;
    if ((R0 == 2)) goto L_8C06F348;
    if ((R0 == 3)) goto L_8C06F360;
    goto L_8C06F3C8;
    L_8C06F3C8:;
    v0_4 = (int)(short)(v0_1 + 0x1) > (int)(*(int *)((v0_2 + 0x0)));
    v0_1 = ((v0_1 + 0x1));
    if (v0_4) goto L_8C06F3D6;
    goto L_8C06F288;
    L_8C06F360:;
    if (((int)(*(int *)((v0_4 + 0x20))) <= (int)(*(int *)((v0_4 + 0x18))))) goto L_8C06F394;
    v0_5 = *(int *)((v0_4 + 0x18));
    if (((int)(*(int *)((v0_4 + 0x20))) >= (int)((v0_5 + v0_5) - (*(int *)((v0_4 + 0x14)))))) goto L_8C06F386;
    v0_5 = *(int *)((v0_4 + 0x18));
    *(unsigned int *)((v0_4 + 0x20)) = ((v0_5 - (*(int *)((v0_4 + 0x20)))) + v0_5);
    L_8C06F38A:;
    *(unsigned int *)((v0_4 + 0x1C)) = (-(FUN_8c0a468c((*(int *)((v0_4 + 0x1C))))));
    L_8C06F3C4:;
    R0 = ((FUN_8c05d400(v0_4)));
    goto L_8C06F3C8;
    L_8C06F386:;
    *(unsigned int *)((v0_4 + 0x20)) = (*(int *)((v0_4 + 0x18)));
    goto L_8C06F38A;
    L_8C06F394:;
    if (((int)(*(int *)((v0_4 + 0x20))) >= (int)(*(int *)((v0_4 + 0x14))))) goto L_8C06F3C4;
    v0_5 = *(int *)((v0_4 + 0x14));
    if (((int)(*(int *)((v0_4 + 0x20))) <= (int)((v0_5 - (*(int *)((v0_4 + 0x18)))) + v0_5))) goto L_8C06F3BA;
    v0_5 = *(int *)((v0_4 + 0x14));
    *(unsigned int *)((v0_4 + 0x20)) = ((v0_5 + v0_5) - (*(int *)((v0_4 + 0x20))));
    L_8C06F3BE:;
    *(unsigned int *)((v0_4 + 0x1C)) = (FUN_8c0a468c((*(int *)((v0_4 + 0x1C)))));
    goto L_8C06F3C4;
    L_8C06F3BA:;
    *(unsigned int *)((v0_4 + 0x20)) = (*(int *)((v0_4 + 0x14)));
    goto L_8C06F3BE;
    L_8C06F348:;
    if (((int)(*(int *)((v0_4 + 0x20))) <= (int)(*(int *)((v0_4 + 0x18))))) goto L_8C06F3C4;
    v0_5 = *(int *)((v0_4 + 0x20));
    R0 = ((v0_5 - v0_6));
    if (((int)(v0_5 - v0_6) >= (int)(*(int *)((v0_4 + 0x18))))) goto L_8C06F3C8;
    *(unsigned int *)((v0_4 + 0x20)) = (*(int *)((v0_4 + 0x18)));
    goto L_8C06F3C4;
    L_8C06F2C4:;
    if (((int)(*(int *)((v0_4 + 0x20))) <= (int)(*(int *)((v0_4 + 0x18))))) goto L_8C06F340;
    v0_5 = *(int *)((v0_4 + 0x4));
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    FUN_8c06f522((*(int *)(((int)stk + 0))), (*(int *)((v0_4 + 0x2C))), (*(int *)((((*(int *)(((*(int *)(((*(int *)(((*(int *)((v0_5 + 0x4))) + 0x0))) + 0x10))) + 0x0))) + (((*(short *)((v0_4 + 0xA))) << 2) << 2)) + 0x4))));
    FUN_8c0931fe((*(int *)((v0_4 + 0x2C))));
    FUN_8c082d38(((((struct oC8_int *)((*(int *)(((*(int *)(((*(int *)((v0_4 + 0x4))) + 0x4))) + 0x0)))))->v)), ((((struct o24_short *)(v0_4))->v)));
    v0_5 = (short)v0_1 == (*(int *)((v0_2 + 0x0)));
    R0 = ((FUN_8c05d4ca(v0_4)));
    if (v0_5) goto L_8C06F30E;
    goto L_8C06F3C8;
    L_8C06F30E:;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) - 1);
    goto L_8C06F3C8;
    L_8C06F340:;
    R0 = ((FUN_8c05d400(v0_4)));
    goto L_8C06F3C8;
}

float FUN_8c089524(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;

    t1 = *(int *)0x8C178324;
    t2 = *(signed char *)0x8C0D2F82;
    u0 = (((struct o20_float *)(t1))->v);
    if ((t2 == 0) && (t0 = *(signed char *)0x8C0CCDDC, t0 != 0)) {
        u1 = *(float *)0x8C0CCDE0;
        t3 = t0;
        u2 = ((((((struct o14_float *)(t1))->v)) + u1) * 510.0f);
        u3 = (((((struct o1C_float *)(t1))->v)) + u1);
        u4 = ((((((struct o18_float *)(t1))->v)) + u1) * 510.0f);
    } else {
        t3 = t2;
        u2 = (((((struct o14_float *)(t1))->v)) * 510.0f);
        u3 = ((((struct o1C_float *)(t1))->v));
        u4 = (((((struct o18_float *)(t1))->v)) * 510.0f);
    }
    u1 = (((struct o30_float *)(t1))->v);
    u5 = (((struct o24_float *)(t1))->v);
    u6 = (((struct o28_float *)(t1))->v);
    u7 = (((struct o2C_float *)(t1))->v);
    t0 = *(int *)(((int)_builtin_get_gbr() + 52));
    t2 = t0;
    t4 = 0x8C0D2F82;
    t5 = t3;
    t3 = a4;
    t6 = a5;
    t7 = t1;
    t1 = a7;
    u8 = 510.0f;
    for (;;) {
        t8 = (short)t3 == 0;
        t3 = (t3 - 1);
        if (t8) {
            break;
        }
        t5 = (*(short *)((t6 + 0x0)));
        t2 = (*(int *)(((int)_builtin_get_gbr() + 60)));
        t5 = (t5 << 2);
        u8 = u2;
        t8 = t2;
        t5 = (t5 << 2);
        t8 = (t8 + t5);
        u9 = (u5 * 510.0f);
        u10 = (*(float *)((t8 + 0x0)));
        t2 = 0x4;
        u11 = u8;
        u11 = u11 + u9 * u10;
        u8 = u11;
        u10 = (*(float *)((t8 + t2)));
        u9 = (u6 * 510.0f);
        t2 = 0x8;
        t7 = (int)u8;
        u8 = u4;
        u11 = u8;
        u11 = u11 + u9 * u10;
        u8 = u11;
        u10 = (*(float *)((t8 + t2)));
        u9 = (u7 * 510.0f);
        t2 = 0xC;
        t1 = t7;
        t7 = (int)u8;
        u8 = (u3 * 510.0f);
        u11 = u8;
        u11 = u11 + u9 * u10;
        u8 = u11;
        u10 = (*(float *)((t8 + t2)));
        u9 = (u1 * 510.0f);
        t4 = t7;
        t7 = (int)u8;
        u8 = (u0 * 510.0f);
        u11 = u8;
        u11 = u11 + u9 * u10;
        u8 = u11;
        t8 = (int)u8;
        if ((int)t1 > (int)0xFF) {
            t1 = 0xFF;
        } else {
            if ((int)t1 < 0) {
                t1 = 0x0;
            }
        }
        if ((int)t4 > (int)0xFF) {
            t4 = 0xFF;
        } else {
            if ((int)t4 < 0) {
                t4 = 0x0;
            }
        }
        if ((int)t7 > (int)0xFF) {
            t7 = 0xFF;
        } else {
            if ((int)t7 < 0) {
                t7 = 0x0;
            }
        }
        if ((int)t8 > (int)0xFF) {
            t8 = 0xFF;
        } else {
            if ((int)t8 < 0) {
                t8 = 0x0;
            }
        }
        t8 = (t8 << 16);
        t2 = (*(short *)((t6 + 0x0)));
        t6 = (t6 + 0x2);
        t8 = (t8 << 8);
        t1 = (t1 << 16);
        t8 = (t8 | t1);
        t4 = (t4 << 8);
        t8 = (t8 | t4);
        t8 = (t8 | t7);
        t2 = (t2 << 2);
        *(unsigned int *)((t0 + t2)) = t8;
    }
    return u9;
}

void FUN_8c071220(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register float t18;
    register int t23;
    register int t24;
    int t26;
    int t4;
    int t9;
    register int t10;
    int t30;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 12)) = a7;
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((int)stk + 4))) + 0x4)));
    *(unsigned int *)(((int)stk + 16)) = (*(int *)0x8C157FA4);
    if (((*(int *)(((int)stk + 12))) == 0) && (t4 = *(signed char *)0x8C0CD934, t4 == 0)) {
        return;
    }
    FUN_8c086820(0x1);
    *(unsigned short *)(((int)stk + 20)) = 0x0;
    FUN_8c070d80((*(int *)(((int)stk + 4))));
    if ((((*(int *)(((int)stk + 8))) & 0x8000) != 0) && (t9 = *(int *)(((int)stk + 4)), t10 = *(int *)((t9 + 0x2C)), (t10 & 0x8000) != 0)) {
        *(volatile int *)(((int)stk + 12));
        *(unsigned short *)(((int)stk + 20)) = (FUN_8c05eea8((*(int *)(((int)stk + 4)))));
    }
    t18 = FUN_8c071f40((*(int *)(((int)stk + 4))));
    FUN_8c068286(t18);
    FUN_8c068292(0.0f);
    t23 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
    if (t23 != 0) {
        for (;;) {
            t24 = *(int *)((t23 + 0x0));
            *(unsigned int *)(((int)stk + 0)) = (*(int *)((t24 + 0x2C)));
            t26 = FUN_8c06481e(t24);
            if (t24 == (*(int *)(((int)stk + 16)))) {
                *(unsigned char *)0x8C308E6C = 0x1;
            } else {
                *(unsigned char *)0x8C308E6C = 0x0;
            }
            if ((((*(signed char *)0x8C0CD934) == 0) || ((0x100000 & t26) != 0)) && (t30 = *(int *)(((int)stk + 0)), (t30 & 0x200000) != 0)) {
                FUN_8c0a21ca(t24, ((*(int *)(((int)stk + 8))) & (*(int *)(((int)stk + 0)))), (*(int *)(((int)stk + 12))));
                if ((0x100 & t26) != 0) {
                    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)0x8C0D2F82);
                    *(unsigned char *)0x8C0D2F82 = 0x1;
                    FUN_8c07220a(t24, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))));
                    *(unsigned char *)0x8C0D2F82 = (*(signed char *)(((int)stk + 0)));
                }
                if (((*(signed char *)0x8C308E6C) != 0) && ((t26 & 0x38000000) != 0)) {
                    *(unsigned int *)0x8C30511C = 0x4;
                    *(unsigned int *)0x8C0CE780 = 0x1;
                }
            }
            *(unsigned char *)0x8C308E6C = 0x0;
            t23 = (*(int *)((t23 + 0x4)));
            if (t23 == 0) {
                break;
            }
        }
    }
    if ((*(short *)(((int)stk + 20))) != 0) {
        FUN_8c086638((*(short *)(((int)stk + 20))));
    return;
    }
}

void syChainDeleteHandler(int a4)
{
    int stk[1];

    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_4 = a4;
    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    v0_1 = (((v0_4 << 2) << 2));
    v0_2 = ((((v0_4 << 2) << 2) + 0x8C31FFA4));
    v0_4 = (0x100);
    v0_0 = (0x1);
    v0_7 = (0x1);
    v0_3 = (0x8C31FFA4);
    L_8C0D5E4A:;
    v0_5 = ((((v0_7 << 2) << 2) + v0_3));
    if (((*(int *)(((((v0_7 << 2) << 2) + v0_3) + 0x4))) != v0_2)) goto L_8C0D5E60;
    if ((((*(int *)((v0_5 + 0xC))) & 0x80000000) != 0)) goto L_8C0D5E66;
    L_8C0D5E60:;
    v0_5 = (unsigned int)(v0_7 + 0x1) < (unsigned int)v0_4;
    v0_7 = ((v0_7 + 0x1));
    if (v0_5) goto L_8C0D5E4A;
    L_8C0D5E66:;
    v0_6 = (0x0);
    if ((v0_7 == v0_4)) goto L_8C0D5E7E;
    *(unsigned int *)(((((v0_7 << 2) << 2) + v0_3) + 0x4)) = (*(int *)(((v0_1 + v0_3) + 0x4)));
    *(unsigned int *)(((v0_1 + v0_3) + 0xC)) = v0_6;
    L_8C0D5F58:;
    _builtin_set_imask(((unsigned int)((((unsigned short)(*(short *)(((int)stk + 0))) & 0xF) << 2) << 2) >> 4));
    return;
    L_8C0D5E7E:;
    v0_2 = (v0_1 + v0_3);
    v0_7 = (0xA05F6920);
    v0_1 = (0xC0);
    v0_2 = v0_2;
    v0_5 = (v0_0);
    v0_4 = (0x8C320FA4);
    v0_3 = (0x90);
    v0_8 = (0x200);
    v0_9 = (0xA05F6924);
    L_8C0D5E90:;
    if (((*(int *)((v0_4 + (v0_5 << 2)))) != v0_2)) goto L_8C0D5F50;
    *(unsigned int *)((((v0_5 << 2) + v0_4) + 0x0)) = (*(int *)((v0_2 + 0x4)));
    *(unsigned int *)((v0_2 + 0xC)) = v0_6;
    if (((*(int *)((((v0_5 << 2) + v0_4) + 0x0))) != 0)) goto L_8C0D5F56;
    if ((v0_5 != v0_3)) goto L_8C0D5EBC;
    kmSetVSyncCallback(0x0, 0x0);
    L_8C0D5F56:;
    goto L_8C0D5F58;
    L_8C0D5EBC:;
    if ((v0_5 != 0x92)) goto L_8C0D5ECE;
    kmSetHSyncCallback(0x0, 0x0);
    goto L_8C0D5F56;
    L_8C0D5ECE:;
    v0_1 = (((int)(short)((v0_5 << 2) << 2) >> 8));
    v0_2 = (((v0_5 << 2) << 2));
    v0_3 = (((unsigned int)((unsigned int)((unsigned int)(unsigned char)((v0_5 << 2) << 2) >> 2) >> 2) >> 1));
    if ((((int)(short)((v0_5 << 2) << 2) >> 8) != 10)) goto L_8C0D5EFA;
    *(unsigned int *)((v0_7 + 0x0)) = ((*(int *)((v0_7 + 0x0))) & (~((int)v0_0 << (int)(v0_3 + 0xC))));
    L_8C0D5F0A:;
    *(unsigned int *)((((((int)_builtin_get_vbr()) + ((unsigned int)((unsigned int)(v0_2 - 512) >> 2) >> 1)) + v0_8) + 0x0)) = 0x8C0DBECC;
    goto L_8C0D5F56;
    L_8C0D5EFA:;
    if ((v0_1 != 11)) goto L_8C0D5F0A;
    *(unsigned int *)((v0_9 + 0x0)) = ((*(int *)((v0_9 + 0x0))) & (~((int)v0_0 << (int)v0_3)));
    goto L_8C0D5F0A;
    L_8C0D5F50:;
    v0_10 = (unsigned int)(v0_5 + 0x1) < (unsigned int)v0_1;
    v0_5 = ((v0_5 + 0x1));
    if (v0_10) goto L_8C0D5E90;
    goto L_8C0D5F56;
}

int FUN_8c0e6464(int a4)
{
    int stk[11];

    register int R1;
    register int R2;
    register int R3;
    register int R6;
    register int R7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_5 = a4;
    v0_1 = (0x10);
    v0_2 = (0x0);
    v0_3 = (((((struct o84_int *)(v0_5))->v)));
    v0_0 = (v0_5);
    L_8C0E647E:;
    v0_4 = (((struct o8C_int *)(v0_0))->v);
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((v0_4 + 0x0))) + 0x18)))))(v0_4, 0x1, 0x10, (((int)stk + 0) + 0xC), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_6 = (v0_4);
    if (((*(int *)(((int)stk + 16))) != 0)) goto L_8C0E64A4;
    if (!((v0_3 != 0))) goto L_8C0E65BC;
    goto L_8C0E64E2;
    L_8C0E65BC:;
    return v0_6;
    L_8C0E64E2:;
    v0_4 = (v0_3);
    L_8C0E650C:;
    v0_5 = (0x8C11F4D8);
    v0_3 = (0x8C11F4D4);
    if (((*(int *)((v0_4 + 0x0))) != 0)) goto L_8C0E6528;
    *(unsigned int *)((v0_5 + 0x0)) = v0_2;
    *(unsigned int *)((v0_3 + 0x0)) = v0_2;
    L_8C0E6536:;
    *(unsigned int *)((v0_5 + 0x0)) = (*(int *)((v0_4 + 0x0)));
    FUN_8c0e7214(v0_0, (*(int *)((v0_4 + 0xC))));
    v0_6 = (0x84);
    if ((((((struct o84_int *)(v0_0))->v)) == v0_4)) goto L_8C0E65BC;
    *(unsigned int *)((v0_0 + v0_6)) = v0_4;
    *(unsigned int *)(((int)stk + 12)) = (*(int *)((v0_0 + v0_6)));
    *(unsigned int *)(((int)stk + 16)) = v0_1;
    v0_1 = (((struct o90_int *)(v0_0))->v);
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((v0_1 + 0x0))) + 0x20)))))(v0_1, 0x1, (((int)stk + 0) + 0xC), R7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_6 = ((FUN_8c0e5dee(v0_0, (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x4))));
    v0_1 = (int)(*(int *)(((int)stk + 4))) <= (int)(*(int *)0x8C11F4D0);
    if (v0_1) goto L_8C0E65BC;
    v0_1 = (((struct o90_int *)(v0_0))->v);
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((v0_1 + 0x0))) + 0x18)))))(v0_1, 0x1, 0x10, (((int)stk + 0) + 0xC), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_6 = (0x78);
    v0_4 = ((*(int *)(((int)stk + 12))));
    if ((((((struct o78_int *)(v0_0))->v)) == 0)) goto L_8C0E65A8;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_0 + v0_6)))))(((((struct o74_int *)(v0_0))->v)), (*(int *)((v0_4 + 0x4))), (*(int *)((v0_4 + 0x8))), (*(int *)((v0_4 + 0x0))), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    L_8C0E65A8:;
    v0_0 = (((struct o8C_int *)(v0_0))->v);
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    v0_0 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x20)))))(v0_0, 0x0, (((int)stk + 0) + 0xC), R7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_6 = (v0_0);
    goto L_8C0E65BC;
    L_8C0E6528:;
    if (((*(int *)((v0_4 + 0x0))) != (*(int *)((v0_5 + 0x0))))) goto L_8C0E6536;
    *(unsigned int *)((v0_3 + 0x0)) = ((*(int *)((v0_3 + 0x0))) + 0x1);
    goto L_8C0E6536;
    L_8C0E64A4:;
    v0_6 = (0x70);
    v0_4 = ((*(int *)(((int)stk + 12))));
    if ((((((struct o70_int *)(v0_0))->v)) == 0)) goto L_8C0E64C0;
    v0_5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_0 + v0_6)))))(((((struct o74_int *)(v0_0))->v)), (*(int *)((v0_4 + 0x4))), (*(int *)((v0_4 + 0x8))), (*(int *)((v0_4 + 0x0))), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_5 = (v0_5);
    L_8C0E64C2:;
    if ((v0_5 == 0)) goto L_8C0E650C;
    v0_6 = (v0_5);
    if ((v0_5 != 1)) goto L_8C0E64E6;
    v0_4 = (((struct o8C_int *)(v0_0))->v);
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((v0_4 + 0x0))) + 0x1C)))))(v0_4, 0x1, (((int)stk + 0) + 0xC), R7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_6 = (v0_4);
    if ((v0_3 == 0)) goto L_8C0E65BC;
    goto L_8C0E64E2;
    L_8C0E64E6:;
    if ((v0_6 != 2)) goto L_8C0E647E;
    if ((((((struct o84_int *)(v0_0))->v)) == v0_3)) goto L_8C0E6508;
    *(unsigned int *)(((int)stk + 12)) = v0_3;
    *(unsigned int *)(((int)stk + 16)) = v0_1;
    v0_3 = (((struct o8C_int *)(v0_0))->v);
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((v0_3 + 0x0))) + 0x20)))))(v0_3, 0x0, (((int)stk + 0) + 0xC), R7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    L_8C0E6508:;
    v0_3 = (v0_4);
    goto L_8C0E647E;
    L_8C0E64C0:;
    v0_5 = (v0_2);
    goto L_8C0E64C2;
}

int syRtcCountToDate(int a4, int a5)
{
    int stk[12];
    register int t1;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t19;
    register int t20;
    register int t24;
    register int t29;
    register int t35;
    register int t36;
    register int t40;
    register int t41;
    register int t47;
    register int t48;
    register int t52;
    register int t53;
    register int t57;
    register int t67;
    register int t68;
    register int t77;
    register int t78;
    register int t16;
    register int t65;
    int t30;
    int t42;
    int t70;

    { struct mv12 { int w[12]; }; *(struct mv12 *)(((int)stk + 0)) = *(struct mv12 *)(0x8C11BBD0); }
    *(unsigned char *)((a5 + 0x6)) = ((int)((unsigned int)a4 % (unsigned int)0x3C));
    t1 = (int)((unsigned int)a4 / (unsigned int)0x3C);
    *(unsigned char *)((a5 + 0x5)) = ((int)((unsigned int)t1 % (unsigned int)0x3C));
    t3 = (int)((unsigned int)t1 / (unsigned int)0x3C);
    *(unsigned char *)((a5 + 0x4)) = ((int)((unsigned int)t3 % (unsigned int)0x18));
    t5 = (int)((unsigned int)t3 / (unsigned int)0x18);
    t6 = (int)((unsigned int)t5 / (unsigned int)0x16D);
    t7 = (int)((unsigned int)t5 % (unsigned int)0x16D);
    if ((unsigned int)((unsigned int)(t6 + 0x1) >> 2) <= (unsigned int)t7) {
        *(unsigned short *)((a5 + 0x0)) = (t6 + 0x79E);
        t16 = (t7 - ((unsigned int)(t6 + 0x1) >> 2));
    } else {
        *(unsigned short *)((a5 + 0x0)) = (t6 + 0x79D);
        t8 = *(short *)((a5 + 0x0));
        t9 = ((~(((~(unsigned short)t8) + 0x1) & 0x3)) + 0x1);
        if ((int)(unsigned short)t8 >= 0) {
            t9 = ((unsigned short)t8 & 0x3);
        }
        t16 = (t7 + (0x16D - ((unsigned int)(t6 + 0x1) >> 2)));
        if (t9 == 0) {
            t16 = ((t7 + (0x16D - ((unsigned int)(t6 + 0x1) >> 2))) + 0x1);
        }
    }
    t19 = *(short *)((a5 + 0x0));
    t20 = ((~(((~(unsigned short)t19) + 0x1) & 0x3)) + 0x1);
    if ((int)(unsigned short)t19 >= 0) {
        t20 = ((unsigned short)t19 & 0x3);
    }
    if (t20 == 0) {
        if ((unsigned int)t16 >= (unsigned int)(*(int *)((((int)stk + 0) + 0x4)))) {
            t24 = 0x2;
            for (;;) {
                if ((unsigned int)t16 >= (unsigned int)((*(int *)((((int)stk + 0) + (t24 << 2)))) + 0x1)) {
                    t24 = (t24 + 0x1);
                    if ((unsigned int)t24 >= (unsigned int)0xC) {
                        break;
                    }
                    continue;
                }
                *(unsigned char *)((a5 + 0x2)) = t24;
                *(unsigned char *)((a5 + 0x3)) = ((t16 - (*(int *)((((int)stk + 0) + ((t24 - 1) << 2))))) + 0x1);
                t29 = *(short *)((a5 + 0x0));
                if ((int)(unsigned short)t29 >= 0) {
                    if ((((unsigned short)t29 & 0x3) == 0) && (t30 = *(signed char *)((a5 + 0x2)), (int)(unsigned char)t30 > (int)0x2)) {
                        *(unsigned char *)((a5 + 0x3)) = ((*(signed char *)((a5 + 0x3))) - 1);
                        t24 = (*(short *)((a5 + 0x0)));
                        t35 = ((int (*)(int, int, int, Stk12))(syRtcMakeDayOfWeek))(t24, (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3))), *(Stk12 *)(((int)stk + 0)));
                        *(unsigned char *)((a5 + 0x7)) = t35;
                        t24 = a5;
                        t36 = syRtcMakeAgeOfMoon(t24);
                        *(unsigned char *)((a5 + 0x8)) = t36;
                        return t36;
                    }
                    t24 = (*(short *)((a5 + 0x0)));
                    t40 = ((int (*)(int, int, int))(syRtcMakeDayOfWeek))(t24, (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3))));
                    *(unsigned char *)((a5 + 0x7)) = t40;
                    t24 = a5;
                    t41 = syRtcMakeAgeOfMoon(t24);
                    *(unsigned char *)((a5 + 0x8)) = t41;
                    return t41;
                }
                if ((((~(((~(unsigned short)t29) + 0x1) & 0x3)) + 0x1) == 0) && (t42 = *(signed char *)((a5 + 0x2)), (int)(unsigned char)t42 > (int)0x2)) {
                    *(unsigned char *)((a5 + 0x3)) = ((*(signed char *)((a5 + 0x3))) - 1);
                    t24 = (*(short *)((a5 + 0x0)));
                    t47 = ((int (*)(int, int, int))(syRtcMakeDayOfWeek))(t24, (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3))));
                    *(unsigned char *)((a5 + 0x7)) = t47;
                    t24 = a5;
                    t48 = syRtcMakeAgeOfMoon(t24);
                    *(unsigned char *)((a5 + 0x8)) = t48;
                    return t48;
                }
                t24 = (*(short *)((a5 + 0x0)));
                t52 = ((int (*)(int, int, int))(syRtcMakeDayOfWeek))(t24, (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3))));
                *(unsigned char *)((a5 + 0x7)) = t52;
                t24 = a5;
                t53 = syRtcMakeAgeOfMoon(t24);
                *(unsigned char *)((a5 + 0x8)) = t53;
                return t53;
            }
            t65 = t24;
        } else {
            t65 = 0x1;
        }
    } else {
        t57 = 0x1;
        for (;;) {
            if ((unsigned int)t16 >= (unsigned int)(*(int *)((((int)stk + 0) + (t57 << 2))))) {
                t57 = (t57 + 0x1);
                if ((unsigned int)t57 >= (unsigned int)0xC) {
                    break;
                }
                continue;
            }
            break;
        }
        t65 = t57;
    }
    *(unsigned char *)((a5 + 0x2)) = t65;
    *(unsigned char *)((a5 + 0x3)) = ((t16 - (*(int *)((((int)stk + 0) + ((t65 - 1) << 2))))) + 0x1);
    t67 = *(short *)((a5 + 0x0));
    t68 = ((~(((~(unsigned short)t67) + 0x1) & 0x3)) + 0x1);
    if ((int)(unsigned short)t67 >= 0) {
        t68 = ((unsigned short)t67 & 0x3);
    }
    if ((t68 == 0) && (t70 = *(signed char *)((a5 + 0x2)), (int)(unsigned char)t70 > (int)0x2)) {
        *(unsigned char *)((a5 + 0x3)) = ((*(signed char *)((a5 + 0x3))) - 1);
    }
    t77 = ((int (*)(int, int, int))(syRtcMakeDayOfWeek))((*(short *)((a5 + 0x0))), (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3))));
    *(unsigned char *)((a5 + 0x7)) = t77;
    t78 = syRtcMakeAgeOfMoon(a5);
    *(unsigned char *)((a5 + 0x8)) = t78;
    return t78;
}

int FUN_8c0fdd44(int a4, Stk2 s)
{
    int stk[19];

    register int R0;
    register int R1;
    register int R3;
    int R5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    stk[9] = s.w[0];
    stk[10] = s.w[1];
    v0_4 = a4;
    v0_0 = (v0_4);
    if (((*(int *)0x8C11F45C) != 0)) goto L_8C0FDD64;
    v0_6 = (0xD000001);
    L_8C0FDE82:;
    if ((v0_6 == 0)) goto L_8C0FDE8E;
    FUN_8c0e4588(0x8C0FDD44, v0_6);
    L_8C0FDE8E:;
    return v0_6;
    L_8C0FDD64:;
    v0_1 = (0x1);
    v0_4 = (((signed char)(s.w[0] >> 0)));
    if (((int)((signed char)(s.w[0] >> 0)) < (int)0x1)) goto L_8C0FDDCA;
    if (((int)v0_4 > (int)0x2)) goto L_8C0FDDCA;
    v0_2 = (0x0);
    R5 = (0x3);
    if ((((((int)stk + 4) + 0x21) & 0x3) == 0)) goto L_8C0FDD8A;
    v0_4 = ((((int)stk + 4) + 0x24));
    L_8C0FDD90:;
    v0_3 = (v0_2);
    L_8C0FDDD2:;
    v0_5 = (((int)stk + 4));
    v0_7 = (((signed char)(s.w[0] >> 0)));
    if (((int)v0_3 < (int)((signed char)(s.w[0] >> 0)))) goto L_8C0FDD94;
    v0_4 = ((v0_7 + v0_5));
    R5 = ((v0_5 + 0x2));
    if (((unsigned int)(v0_7 + v0_5) >= (unsigned int)(v0_5 + 0x2))) goto L_8C0FDDF2;
    v0_3 = (0xFFFFFFFF);
    L_8C0FDDEA:;
    *(unsigned char *)((v0_4 + 0x0)) = v0_3;
    v0_6 = (unsigned int)(v0_4 + 0x1) < (unsigned int)R5;
    v0_4 = ((v0_4 + 0x1));
    if (v0_6) goto L_8C0FDDEA;
    L_8C0FDDF2:;
    v0_4 = sdModuleOpenPort(v0_0, 0x3);
    v0_6 = (v0_4);
    if ((v0_4 != 0)) goto L_8C0FDE82;
    v0_4 = *(signed char *)(((*(int *)((v0_0 + 0x0))) + 0x1));
    v0_7 = *(int *)0x8C11F45C;
    *(unsigned int *)((((v0_7 + 0xA8) + ((short)(signed char)v0_4 * (short)0x2C)) + 0x0)) = v0_1;
    *(unsigned char *)((((v0_7 + 0xA8) + ((short)(signed char)v0_4 * (short)0x2C)) + 0x4)) = ((signed char)(s.w[0] >> 0));
    sdPstmSetUseCh((*(int *)((v0_0 + 0x0))), ((signed char)(s.w[0] >> 0)), v0_3);
    sdPstmSetBaseVol((*(int *)((v0_0 + 0x0))), 0x0);
    v0_7 = (((v0_7 + 0xA8) + ((short)(signed char)v0_4 * (short)0x2C)));
    v0_4 = (v0_2);
    L_8C0FDE7A:;
    if (((int)v0_4 < (int)((signed char)(s.w[0] >> 0)))) goto L_8C0FDE50;
    goto L_8C0FDE82;
    L_8C0FDE50:;
    *(unsigned char *)((((v0_7 + 0x7) + v0_4) + 0x0)) = (*(signed char *)((v0_5 + v0_4)));
    *(unsigned int *)((((v0_7 + 0xC) + (v0_4 << 2)) + 0x0)) = v0_1;
    *(unsigned int *)((((v0_7 + 0x14) + (v0_4 << 2)) + 0x0)) = v0_2;
    *(unsigned int *)((((v0_4 << 2) + (v0_7 + 0x24)) + 0x0)) = v0_2;
    v0_4 = ((v0_4 + 0x1));
    goto L_8C0FDE7A;
    L_8C0FDD94:;
    v0_7 = ((v0_3 + v0_5));
    v0_5 = ((v0_4 + 0x4));
    if ((((v0_4 + 0x4) & R5) == 0)) goto L_8C0FDDA6;
    v0_4 = ((v0_4 + 0x8));
    L_8C0FDDA8:;
    v0_6 = ((v0_4 - 4));
    if ((((v0_4 - 4) & R5) == 0)) goto L_8C0FDDB8;
    v0_5 = ((v0_4 - 8));
    L_8C0FDDBA:;
    *(unsigned char *)((v0_7 + 0x0)) = (*(int *)((v0_5 + 0x0)));
    v0_6 = *(signed char *)((v0_7 + 0x0));
    v0_5 = (v0_6);
    if (((int)v0_6 < 0)) goto L_8C0FDDCA;
    if (!(((int)v0_5 <= (int)0xF))) goto L_8C0FDDCA;
    v0_3 = ((v0_3 + 0x1));
    goto L_8C0FDDD2;
    L_8C0FDDCA:;
    v0_6 = (0x3000001);
    goto L_8C0FDE82;
    L_8C0FDDB8:;
    v0_5 = (v0_6);
    goto L_8C0FDDBA;
    L_8C0FDDA6:;
    v0_4 = (v0_5);
    goto L_8C0FDDA8;
    L_8C0FDD8A:;
    v0_4 = ((((int)stk + 4) + 0x21));
    goto L_8C0FDD90;
}

int FUN_8c073024(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[20];
    register int t0;
    register int t36;
    register int t4;
    register int t13;
    register int t16;
    register int t20;
    register int t23;
    register int t26;
    register int t34;
    register int t32;
    register int t29;

    stk[11] = a8;
    t0 = FUN_8c0601ca();
    t36 = 0xFFFFFFFF;
    if (t0 != -1) {
        t4 = *(int *)(((*(int *)(((((int)stk + 16) + 0x1C) + 0x0))) + 0x4));
        if ((unsigned int)t4 < (unsigned int)0xC) {
            switch ((t4 << 1)) {
                case 0:
                {
                    t29 = 0xFFFFFFFF;
                }
                    break;
                case 2:
                {
                    t29 = FUN_8c09ee8a(a4, a5, a6, a7, a8);
                }
                    break;
                case 4:
                {
                    *(int *)((int)stk + 12) = ((*(int *)(((((int)stk + 16) + 0x1C) + 0x0))));
                    t29 = (FUN_8c09ff38());
                }
                    break;
                case 6:
                {
                    t13 = (*(int *)(((((int)stk + 16) + 0x1C) + 0x0)));
                    *(int *)((int)stk + 12) = t13;
                    t29 = (FUN_8c097e00(a4, a5, a6, a7, t13));
                }
                    break;
                case 8:
                {
                    *(int *)((int)stk + 12) = (t0 + 0x14);
                    t16 = (*(int *)(((((int)stk + 16) + 0x1C) + 0x0)));
                    *(int *)((int)stk + 8) = t16;
                    t29 = (FUN_8c09d0b0(a4, a5, a6, a7, t16, (t0 + 0x14)));
                }
                    break;
                case 10:
                case 12:
                case 14:
                case 18:
                {
                    FUN_8c075e00();
                    t29 = 0xFFFFFFFF;
                }
                    break;
                case 16:
                {
                    t20 = (*(int *)(((((int)stk + 16) + 0x1C) + 0x0)));
                    *(int *)((int)stk + 12) = t20;
                    t29 = (FUN_8c09dbc0(a4, a5, a6, a7, t20));
                }
                    break;
                case 20:
                {
                    t23 = (*(int *)(((((int)stk + 16) + 0x1C) + 0x0)));
                    *(int *)((int)stk + 12) = t23;
                    t29 = (FUN_8c09cc00(a4, a5, a6, a7, t23));
                }
                    break;
                default:
                {
                    *(int *)((int)stk + 12) = (t0 + 0x14);
                    *(int *)((int)stk + 8) = a7;
                    t26 = (*(int *)(((((int)stk + 16) + 0x1C) + 0x0)));
                    *(int *)((int)stk + 4) = t26;
                    t29 = (FUN_8c09e540(0xFFFFFFFF, a4, a5, a6, t26, a7, (t0 + 0x14)));
                }
                    break;
            }
            t32 = t29;
        } else {
            FUN_8c075e00();
            t32 = 0xFFFFFFFF;
        }
        *(int *)((int)stk + 12) = 0x0;
        t34 = (*(int *)(((((int)stk + 16) + 0x1C) + 0x0)));
        *(int *)((int)stk + 8) = t34;
        t36 = (FUN_8c072ba0(t0, t32, a5, a9, t34, 0x0));
    }
    return t36;
}

float FUN_8c0893c8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;

    t1 = *(int *)0x8C178324;
    if (((*(signed char *)0x8C0D2F82) == 0) && (t0 = *(signed char *)0x8C0CCDDC, t0 != 0)) {
        u0 = *(float *)0x8C0CCDE0;
        u1 = ((((((struct o14_float *)(t1))->v)) + u0) * 510.0f);
        u2 = (((((struct o1C_float *)(t1))->v)) + u0);
        u3 = ((((((struct o18_float *)(t1))->v)) + u0) * 510.0f);
    } else {
        u1 = (((((struct o14_float *)(t1))->v)) * 510.0f);
        u2 = ((((struct o1C_float *)(t1))->v));
        u3 = (((((struct o18_float *)(t1))->v)) * 510.0f);
    }
    u0 = (((struct o20_float *)(t1))->v);
    t0 = 0xFF;
    if ((int)(int)(u0 * 510.0f) > (int)0xFF) {
    } else {
        t2 = (int)(u0 * 510.0f);
        if ((int)(int)(u0 * 510.0f) < 0) {
            t2 = 0x0;
        }
        t0 = t2;
    }
    u0 = (((struct o24_float *)(t1))->v);
    u4 = (((struct o28_float *)(t1))->v);
    u5 = (((struct o2C_float *)(t1))->v);
    t2 = *(int *)(((int)_builtin_get_gbr() + 52));
    t3 = *(int *)(((int)_builtin_get_gbr() + 60));
    t4 = t3;
    t5 = 0x8C0D2F82;
    t6 = a4;
    t7 = t1;
    t1 = a7;
    t8 = t2;
    t2 = t3;
    u6 = 510.0f;
    for (;;) {
        t3 = (short)t6 == 0;
        t6 = (t6 - 1);
        if (t3) {
            break;
        }
        u8 = (*(float *)((t2 + 0x0)));
        t4 = 0x4;
        u6 = u1;
        u7 = (u0 * 510.0f);
        u9 = u6;
        u9 = u9 + u7 * u8;
        u6 = u9;
        u8 = (*(float *)((t2 + t4)));
        t4 = 0x8;
        u7 = (u4 * 510.0f);
        t3 = (int)u6;
        u6 = u3;
        u9 = u6;
        u9 = u9 + u7 * u8;
        u6 = u9;
        u8 = (*(float *)((t2 + t4)));
        u7 = (u5 * 510.0f);
        t7 = t3;
        t3 = (int)u6;
        u6 = (u2 * 510.0f);
        u9 = u6;
        u9 = u9 + u7 * u8;
        u6 = u9;
        t1 = t3;
        t5 = (int)u6;
        if ((int)t7 > (int)0xFF) {
            t7 = 0xFF;
        } else {
            if ((int)t7 < 0) {
                t7 = 0x0;
            }
        }
        if ((int)t1 > (int)0xFF) {
            t1 = 0xFF;
        } else {
            if ((int)t1 < 0) {
                t1 = 0x0;
            }
        }
        if ((int)t5 > (int)0xFF) {
            t5 = 0xFF;
        } else {
            if ((int)t5 < 0) {
                t5 = 0x0;
            }
        }
        t1 = (t1 << 8);
        t7 = (t7 << 16);
        t7 = (t7 | t1);
        t7 = (t7 | t5);
        t7 = (t7 | ((t0 << 16) << 8));
        *(unsigned int *)((t8 + 0x0)) = t7;
        t2 = (t2 + 0x10);
        t8 = (t8 + 0x4);
    }
    return u7;
}

int FUN_8c091e52(int a4, float f4)
{
    int stk[4];
    register float u1;
    register float u2;
    register int t24;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register float t42;
    register float u43;
    register float u45;
    register float u47;
    register float u49;
    register float u8;
    register float u14;
    register float u39;

    *(float *)(((int)stk + 0)) = f4;
    FUN_8c070352((((int)stk + 0) + 0x4), ((0xE0 + a4) + 0x58), (a4 + 0xD0));
    u1 = *(float *)(((int)stk + 4));
    u2 = ((-u1) + 0.0f);
    if ((u1 + -0.0f) > 0.0f) {
        u2 = (u1 + -0.0f);
    }
    t24 = 0x0;
    if (0.000999999931f > u2) {
        if (((*(float *)(((int)stk + 8))) + -0.0f) > 0.0f) {
            u8 = ((*(float *)(((int)stk + 8))) + -0.0f);
        } else {
            u8 = ((-(*(float *)(((int)stk + 8)))) + 0.0f);
        }
        t24 = 0x0;
        if (0.000999999931f > u8) {
            if (((*(float *)(((int)stk + 12))) + -0.0f) > 0.0f) {
                u14 = ((*(float *)(((int)stk + 12))) + -0.0f);
            } else {
                u14 = ((-(*(float *)(((int)stk + 12)))) + 0.0f);
            }
            t24 = 0x0;
            if (0.000999999931f > u14) {
                t24 = 0x1;
            }
        }
    }
    if ((unsigned char)t24 == 0) {
        u28 = *(float *)(((int)stk + 8));
        u29 = *(float *)(((int)stk + 12));
        u30 = (u28 * u28);
        u30 = u30 + u1 * u1;
        u31 = u30;
        u31 = u31 + u29 * u29;
        u32 = iaFsrra(u31);
        *(float *)(((int)stk + 4)) = (u32 * (*(float *)(((int)stk + 4))));
        *(float *)(((int)stk + 8)) = (u32 * (*(float *)(((int)stk + 8))));
        u39 = (u32 * (*(float *)(((int)stk + 12))));
    } else {
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 8)) = 0.0f;
        u39 = 0.0f;
    }
    *(float *)(((int)stk + 12)) = u39;
    t42 = FUN_8c07029c((((int)stk + 0) + 0x4), (a4 + 0x3C));
    u43 = *(float *)(((int)stk + 0));
    u45 = (u43 * t42);
    *(float *)(((int)stk + 4)) = (u45 * (*(float *)(((int)stk + 4))));
    u47 = (u43 * t42);
    *(float *)(((int)stk + 8)) = (u47 * (*(float *)(((int)stk + 8))));
    u49 = (u43 * t42);
    *(float *)(((int)stk + 12)) = (u49 * (*(float *)(((int)stk + 12))));
    return (FUN_8c070334(((0xE0 + a4) + 0x58), (a4 + 0xD0), (((int)stk + 0) + 0x4)));
}

int FUN_8c015ebc(int a4, int a5, int a6, int a7)
{
    int stk[18];

    register int R2;
    register int R3;
    register int R11;
    register float F1;
    register float F2;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    v0_3 = a4;
    v0_0 = a5;
    v0_2 = a6;
    v0_1 = a7;
    w0_0 = *(float *)((v0_0 + 0x0));
    v0_1 = (v0_1);
    v0_2 = (v0_2);
    v0_3 = (v0_3);
    w0_1 = (-1.0f);
    w0_2 = (0.00999999978f);
    w0_3 = (w0_0);
    w0_4 = ((w0_0 + -1.0f));
    if ((!((w0_0 + -1.0f) > 0.0f))) goto L_8C01A806;
    w0_0 = (w0_4);
    L_8C01A80E:;
    if ((!(w0_2 > w0_0))) goto L_8C01A8A0;
    v0_4 = (0x4);
    if ((!((((((struct o4_float *)(v0_2))->v)) + w0_1) > 0.0f))) goto L_8C01A860;
    w0_0 = (((*(float *)((v0_2 + v0_4))) + w0_1));
    L_8C01A86A:;
    if ((!(w0_2 > w0_0))) goto L_8C01A8A0;
    v0_4 = (0x8);
    if ((!((((((struct o8_float *)(v0_1))->v)) + w0_1) > 0.0f))) goto L_8C01A880;
    w0_0 = (((*(float *)((v0_1 + v0_4))) + w0_1));
    L_8C01A88A:;
    if ((!(w0_2 > w0_0))) goto L_8C01A8A0;
    v0_0 = FUN_8c05e698((v0_3 + 0x28), (v0_3 + 0x4));
    *(unsigned int *)((v0_3 + 0x0)) = 0x3;
    v0_4 = (v0_0);
    L_8C01A928:;
    return v0_4;
    L_8C01A8A0:;
    v0_5 = *(int *)((v0_3 + 0x0));
    v0_4 = (v0_5);
    if ((v0_5 == 1)) goto L_8C01A8AE;
    if ((v0_4 == 2)) goto L_8C01A8AE;
    *(float *)(((int)stk + 36)) = (*(float *)((v0_0 + 0x0)));
    *(float *)(((int)stk + 40)) = ((((struct o4_float *)(v0_0))->v));
    *(float *)(((int)stk + 44)) = ((((struct o8_float *)(v0_0))->v));
    *(float *)(((int)stk + 48)) = (*(float *)((v0_2 + 0x0)));
    *(float *)(((int)stk + 52)) = ((((struct o4_float *)(v0_2))->v));
    *(float *)(((int)stk + 56)) = ((((struct o8_float *)(v0_2))->v));
    *(float *)(((int)stk + 60)) = (*(float *)((v0_1 + 0x0)));
    *(float *)(((int)stk + 64)) = ((((struct o4_float *)(v0_1))->v));
    *(float *)(((int)stk + 68)) = ((((struct o8_float *)(v0_1))->v));
    FUN_8c070604(((int)stk + 0), (v0_3 + 0x4), (((int)stk + 0) + 0x24));
    v0_4 = ((FUN_8c05e698((v0_3 + 0x28), ((int)stk + 0))));
    L_8C01A924:;
    *(unsigned int *)((v0_3 + 0x0)) = 0x4;
    goto L_8C01A928;
    L_8C01A8AE:;
    FUN_8c0703b0((v0_3 + 0x28), v0_0);
    FUN_8c0703b0((v0_3 + 0x38), v0_2);
    v0_4 = ((FUN_8c0703b0((v0_3 + 0x48), v0_1)));
    goto L_8C01A924;
    L_8C01A880:;
    w0_0 = (((-(*(float *)((v0_1 + v0_4)))) + 1.0f));
    goto L_8C01A88A;
    L_8C01A860:;
    w0_0 = (((-(*(float *)((v0_2 + v0_4)))) + 1.0f));
    goto L_8C01A86A;
    L_8C01A806:;
    w0_0 = (((-w0_3) + 1.0f));
    goto L_8C01A80E;
}

int FUN_8c090960(int a4)
{
    int stk[1];
    register int t2;
    register int t4;
    register int t58;
    register int t7;
    register int t9;
    register int t11;
    register int t13;
    register int t15;
    register int t17;
    register int t19;
    register int t21;
    int t23;

    *(unsigned short *)(((int)stk + 0)) = a4;
    t2 = pdGetPeripheral((*(int *)((((*(short *)(((int)stk + 0))) << 2) + 0x8C306B80))));
    t4 = FUN_0c187d98((*(int *)((t2 + 0x24))), 0x8C0C3114, 0x1E);
    t58 = 0x40;
    if (t4 == 0) {
    } else {
        t7 = FUN_8c0d5960((*(int *)((((*(short *)(((int)stk + 0))) << 2) + 0x8C306B80))));
        t58 = 0x7FFF;
        if (t7 != 0) {
        } else {
            t9 = FUN_0c187d98((*(int *)((t2 + 0x24))), 0x8C0C3134, 0x1E);
            t58 = 0x2;
            if (t9 == 0) {
            } else {
                t11 = FUN_8c0b8304((*(int *)((t2 + 0x24))), 0x8C0C3154);
                t58 = 0x10;
                if (t11 == 0) {
                } else {
                    t13 = FUN_0c187d98((*(int *)((t2 + 0x24))), 0x8C0C3174, 0x1E);
                    t58 = 0x8;
                    if (t13 == 0) {
                    } else {
                        t15 = FUN_0c187d98((*(int *)((t2 + 0x24))), 0x8C0C3194, 0x1E);
                        t58 = 0x100;
                        if (t15 == 0) {
                        } else {
                            t17 = FUN_0c187d98((*(int *)((t2 + 0x24))), 0x8C0C31B4, 0x1E);
                            t58 = 0x200;
                            if (t17 == 0) {
                            } else {
                                t19 = FUN_0c187d98((*(int *)((t2 + 0x24))), 0x8C0C30E8, 0x1E);
                                t58 = 0x1;
                                if (t19 != 0) {
                                    t21 = FUN_8c0b8304((*(int *)((t2 + 0x24))), 0x8C0C3108);
                                    t58 = 0x1;
                                    if (t21 == 0) {
                                    } else {
                                        t23 = *(int *)((t2 + 0x0));
                                        t58 = 0x80;
                                        if (t23 == (0xF061E & t23)) {
                                            t58 = 0x20;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return t58;
}

int FUN_8c075ac0(int a4, int a5, int a6, int a7, int a8)
{
    int stk[13];
    register int t1;
    register int t5;
    register int t18;
    register int t45;
    register int t48;
    register int t49;
    register int t55;

    stk[4] = a8;
    *(unsigned int *)((a4 + 0x18)) = (*(int *)(((((int)stk + 4) + 0xC) + 0x0)));
    t1 = FUN_8c0a03c0(a4, a5, a6, a7);
    if (t1 != 0) {
    } else {
        t5 = (((struct o54_int *)((*(int *)(((((int)stk + 4) + 0xC) + 0x0)))))->v);
        if (t5 != 1) {
            if (t5 != 4) {
            } else {
                *(unsigned int *)((a4 + 0x10)) = 0x2;
            }
        } else {
            *(unsigned int *)((a4 + 0x10)) = 0x1;
        }
        *(unsigned int *)((a4 + 0xC)) = (unsigned short)((((struct o52_short *)((*(int *)(((((int)stk + 4) + 0xC) + 0x0)))))->v));
        *(unsigned int *)((a4 + 0x0)) = (*(int *)(((*(int *)(((((int)stk + 4) + 0xC) + 0x0))) + 0x3C)));
        *(unsigned int *)((a4 + 0x4)) = (*(int *)(((*(int *)(((((int)stk + 4) + 0xC) + 0x0))) + 0x34)));
        t18 = (((struct o4C_int *)((*(int *)(((((int)stk + 4) + 0xC) + 0x0)))))->v);
        switch (t18) {
        case 0x2B11:
            *(unsigned int *)((a4 + 0x14)) = 0x7000;
            break;
        case 0x3E80:
            *(unsigned int *)((a4 + 0x14)) = 0x71CD;
            break;
        case 0x49D4:
            *(unsigned int *)((a4 + 0x14)) = 0x72DB;
            break;
        case 0x5622:
            *(unsigned int *)((a4 + 0x14)) = 0x7800;
            break;
        case 0x5DC0:
            *(unsigned int *)((a4 + 0x14)) = 0x785A;
            break;
        case 0x7D00:
            *(unsigned int *)((a4 + 0x14)) = 0x79CD;
            break;
        case 0xAC44:
            *(unsigned int *)((a4 + 0x14)) = 0x0;
            break;
        }
    }
    t45 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x8)) = t45;
    *(unsigned int *)((a4 + 0x8)) = ((int)((unsigned int)t45 / (unsigned int)(*(int *)((a4 + 0xC)))));
    t48 = *(int *)((a4 + 0x10));
    if (t48 != 1) {
        t55 = t48;
        if (t48 != 2) {
        } else {
            t49 = *(int *)((a4 + 0x8));
            *(unsigned int *)((a4 + 0x8)) = (t49 << 1);
            t55 = (t49 << 1);
        }
    } else {
        *(unsigned int *)((a4 + 0x8)) = ((unsigned int)(*(int *)((a4 + 0x8))) >> 1);
        t55 = t48;
    }
    return t55;
}

int FUN_8c099300(int a4, int a5)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    FUN_8c0a04aa();
    t2 = 0x0;
    if ((*(int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x0))) != 0) {
        if ((*(int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x0))) == 3) {
            *(unsigned int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x0)) = 0x0;
            t3 = 0x0;
        } else {
            t4 = *(int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x8));
            t5 = *(int *)((t4 + 0x4));
            if ((t5 == 0) || (t5 == 4)) {
                (((struct o24_uint *)0x8C0D4220)->v) = (((((struct o24_int *)0x8C0D4220)->v)) + 0x1);
            }
            if ((*(int *)((t4 + 0x10))) != (*(int *)((a5 + 0x0)))) {
                if (((((struct oDC_int *)(t4))->v)) == 0) {
                    if ((int)((((struct o0_int *)0x8C0D4220)->v)) > 0) {
                        t5 = 0x0;
                        t6 = 0x0;
                        for (;;) {
                            t6 = (t6 + 0x1);
                            *(unsigned int *)((((t4 + 0x14) + t5) + 0x0)) = (*(int *)((t4 + 0x10)));
                            t5 = (t5 + 0x4);
                            if ((int)t6 >= (int)((((struct o0_int *)0x8C0D4220)->v))) {
                                break;
                            }
                        }
                    }
                }
                *(unsigned int *)((t4 + 0x10)) = (*(int *)((a5 + 0x0)));
                (((struct oDC_uint *)(t4))->v) = ((((struct o0_int *)0x8C0D4220)->v));
            }
            if (((((struct o10_int *)0x8C0D4220)->v)) != 0) {
                t5 = (unsigned char)(*(signed char *)((a5 + 0x4)));
            } else {
                t5 = ((int)((int)(short)((short)(unsigned char)(*(signed char *)((a5 + 0x4))) * (short)(unsigned char)(*(signed char *)((((((struct oE0_int *)(t4))->v)) + 0xC)))) / (int)0x7F));
            }
            t6 = *(signed char *)((t4 + 0x8));
            *(unsigned char *)((t4 + 0x8)) = t5;
            *(unsigned char *)((t4 + 0x9)) = (*(signed char *)((a5 + 0x5)));
            if (((*(int *)((t4 + 0xC))) != 1) && (t0 = *(int *)((0x8C31B984 + ((a4 << 2) << 2))), t0 != 2)) {
                t0 = FUN_8c0b7840(t5);
                *(unsigned int *)0x8C31BD44 = (FUN_8c110c28((*(int *)((t4 + 0x0))), t0, 0x0));
                t0 = FUN_8c0b7780((*(signed char *)((a5 + 0x5))));
                *(unsigned int *)0x8C31BD44 = (FUN_8c110b00((*(int *)((t4 + 0x0))), t0, 0x0));
                FUN_8c0a04aa();
                if (((((((unsigned char)t6 == (short)t5)) ? 1 : 0) ^ 0x1) != 0) && (t1 = (((struct o14_int *)0x8C0D4220)->v), t1 != 0)) {
                    FUN_8c0a1e7a();
                }
                FUN_8c0a04aa();
            }
            t3 = 0x1;
        }
        t2 = t3;
    }
    return t2;
}

int FUN_8c0fab60(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t8;
    register int t10;
    register int t59;
    register int t23;
    register int t25;
    register int t31;

    t1 = (((struct o4_int *)0x8C11D308)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C11D308)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C11D308)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C11D308)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C11D308)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x10)) = ((((struct o10_int *)0x8C11D308)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x14)) = t5;
    t7 = (((struct o1C_int *)0x8C11D308)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x18)) = ((((struct o18_int *)0x8C11D308)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x1C)) = t7;
    t8 = (((struct o24_int *)0x8C11D308)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x20)) = ((((struct o20_int *)0x8C11D308)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x24)) = t8;
    t10 = (((struct o2C_int *)0x8C11D308)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x28)) = ((((struct o28_int *)0x8C11D308)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x2C)) = t10;
    t59 = 0x7;
    if ((a4 != 0) && (a5 != 0)) {
        t59 = 0x9;
        if ((unsigned int)(*(int *)((a5 + 0x0))) < (unsigned int)0x90) {
        } else {
            *(unsigned int *)((a4 + 0x0)) = ((((((((*(int *)((a5 + 0x4))) & 0x7) << 16) << 8) | (((*(int *)((a5 + 0x8))) & 0x3) << 16)) | (((((*(int *)((a5 + 0xC))) & 0x3) << 2) << 2) << 2)) | (((*(int *)((a5 + 0x18))) & 0x1) << 1)) | 0x808C0100);
            *(unsigned int *)((a4 + 0x4)) = (((((0x7 & (*(int *)((a5 + 0x1C)))) << 29) | (((*(int *)((a5 + 0x20))) & 0x3) << 27)) | (((((*(int *)((a5 + 0x24))) & 0x1) << 16) << 8) << 2)) | 0x1);
            *(unsigned int *)(((int)stk + 0)) = (a5 + 0x50);
            t23 = (((struct o50_int *)(a5))->v);
            t25 = *(int *)(((*(int *)(((int)stk + 0))) + 0x4));
            if (((unsigned int)t23 > (unsigned int)0x1) && ((unsigned int)t25 > (unsigned int)0x1)) {
                t31 = (((*(int *)(((((int)stk + 0) + 0x4) + (t23 << 2)))) << 29) | ((((*(int *)(((((int)stk + 0) + 0x4) + (t25 << 2)))) << 16) << 8) << 2));
            } else {
                t31 = 0x94000000;
                if (t23 == 0) {
                    t31 = 0xB0000000;
                }
            }
            *(unsigned int *)((a4 + 0x8)) = (((((t31 | (((((*(int *)(((a5 + 0x50) + 0x8))) & 0x1) << 16) << 8) << 1)) | ((((*(int *)(((a5 + 0x50) + 0xC))) & 0x1) << 16) << 8)) | ((0x3 & (*(int *)(((a5 + 0x50) + 0x10)))) << 22)) | (((*(int *)(((a5 + 0x50) + 0x14))) & 0x1) << 21)) | (((((*(int *)(((a5 + 0x50) + 0x18))) & 0x1) << 16) << 2) << 2));
            t59 = 0x0;
        }
    }
    return t59;
}

int FUN_8c106c18(int a4, int a5, int a6)
{
    int stk[5];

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
    register int v0_8;
    v0_4 = a4;
    v0_6 = a5;
    v0_5 = a6;
    *(unsigned int *)(((int)stk + 4)) = v0_6;
    v0_7 = (v0_4);
    v0_0 = (0x1);
    v0_3 = (0x8C12039C);
    v0_1 = (0x0);
    v0_2 = (0x8C36C7A0);
    v0_6 = (0x8C1203AC);
    v0_8 = ((*(int *)0x8C36C79C));
    if ((v0_4 == 15)) goto L_8C106C50;
    if ((v0_7 == 33)) goto L_8C106C58;
    if ((v0_7 == 65)) goto L_8C106C62;
    if ((v0_7 == 122)) goto L_8C106C6C;
    v0_7 = (0xFFFFFF00);
    L_8C106D5A:;
    return v0_7;
    L_8C106C6C:;
    *(unsigned int *)((v0_8 + 0x4)) = 0x3;
    v0_7 = ((*(int *)((v0_6 + 0xC))));
    v0_6 = ((*(int *)((v0_3 + 0xC))));
    L_8C106C74:;
    *(unsigned int *)(((int)stk + 16)) = v0_7;
    L_8C106CA4:;
    *(unsigned int *)(((int)stk + 8)) = (((v0_4 << 8) << 1) + 0x20);
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    *(unsigned int *)(((int)stk + 12)) = (((v0_6 + 0x1) << 8) << 1);
    v0_4 = (v0_5);
    v0_3 = (0x8C020C08);
    v0_3 = (v0_1);
    L_8C106D52:;
    if (((int)v0_3 < (int)0x8)) goto L_8C106CC0;
    v0_7 = (0x0);
    goto L_8C106D5A;
    L_8C106CC0:;
    if ((((*(int *)(((int)stk + 4))) & (*(int *)(((int)stk + 0)))) == 0)) goto L_8C106D46;
    *(unsigned char *)((v0_2 + 0x2)) = v0_0;
    *(unsigned short *)((v0_2 + 0x0)) = v0_3;
    *(unsigned int *)((v0_2 + 0x1C)) = ((v0_3 * 0x4C) + 0x8C371200);
    *(unsigned char *)((v0_2 + 0xA)) = v0_1;
    *(unsigned char *)((v0_2 + 0xB)) = v0_1;
    *(unsigned char *)((v0_2 + 0xC)) = v0_1;
    *(unsigned int *)((v0_2 + 0x2C)) = v0_4;
    *(unsigned int *)((v0_2 + 0x20)) = (v0_4 + 0x20);
    *(unsigned int *)((v0_2 + 0x24)) = (0x220 + v0_4);
    *(unsigned int *)((v0_2 + 0x28)) = (((*(int *)(((int)stk + 12))) + v0_4) + 0x20);
    *(unsigned char *)((v0_2 + 0x8)) = v0_1;
    *(unsigned char *)((v0_2 + 0x9)) = v0_1;
    *(unsigned short *)((v0_2 + 0xE)) = v0_0;
    *(unsigned short *)((v0_2 + 0x10)) = v0_6;
    *(unsigned short *)((v0_2 + 0x12)) = (*(short *)(((int)stk + 16)));
    *(unsigned short *)((v0_2 + 0x14)) = 0x20;
    FUN_8c020c08((v0_2 + 0x38), 0x0, 0x10);
    FUN_8c020c08((v0_2 + 0x48), 0x0, 0x100);
    FUN_8c020c08((*(int *)((v0_2 + 0x2C))), 0x47, 0x20);
    FUN_8c020c08((*(int *)((v0_2 + 0x20))), 0x53, 0x20);
    FUN_8c020c08((*(int *)((v0_2 + 0x24))), 0x46, 0x20);
    FUN_8c020c08((*(int *)((v0_2 + 0x28))), 0x44, 0x20);
    v0_4 = ((v0_4 + (*(int *)(((int)stk + 8)))));
    L_8C106D46:;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) << 1);
    v0_2 = ((v0_2 + 0x148));
    v0_3 = ((v0_3 + 0x1));
    goto L_8C106D52;
    L_8C106C62:;
    *(unsigned int *)((v0_8 + 0x4)) = 0x2;
    v0_7 = ((*(int *)((v0_6 + 0x8))));
    v0_6 = ((*(int *)((v0_3 + 0x8))));
    goto L_8C106C74;
    L_8C106C58:;
    *(unsigned int *)((v0_8 + 0x4)) = v0_0;
    v0_7 = ((*(int *)((v0_6 + 0x4))));
    v0_6 = ((*(int *)((v0_3 + 0x4))));
    L_8C106C5E:;
    *(unsigned int *)(((int)stk + 16)) = v0_7;
    goto L_8C106CA4;
    L_8C106C50:;
    *(unsigned int *)((v0_8 + 0x4)) = v0_1;
    v0_7 = ((*(int *)((v0_6 + 0x0))));
    v0_6 = ((*(int *)((v0_3 + 0x0))));
    goto L_8C106C5E;
}

int FUN_8c1159fa(int a4, int a5, int a6)
{
    int stk[3];
    register int t2;
    register int t9;
    register int t10;
    register int t20;
    register int t22;
    register int t23;
    register int t29;
    register int t35;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c020c20((*(int *)0x8C120578)));
    t2 = 0x0;
    for (;;) {
        if ((*(signed char *)((((t2 * 0x2BC) + 0x8C379970) + 0x0))) != 0) {
            t2 = (t2 + 0x1);
            if ((int)t2 >= (int)0x8) {
                break;
            }
            continue;
        }
        break;
    }
    if (t2 == 8) {
        t35 = 0x0;
    } else {
        *(unsigned char *)((((t2 * 0x2BC) + 0x8C379970) + 0x2)) = a4;
        if ((int)a4 > 0) {
            t9 = 0x0;
            t10 = 0x0;
            for (;;) {
                t10 = (t10 + 0x1);
                *(unsigned int *)(((((t2 * 0x2BC) + 0x8C379974) + t9) + 0x0)) = (*(int *)((t9 + (*(int *)(((int)stk + 0))))));
                t9 = (t9 + 0x4);
                if ((int)t10 >= (int)a4) {
                    break;
                }
            }
        }
        *(unsigned int *)((((t2 * 0x2BC) + 0x8C379970) + 0xC)) = (*(int *)(((int)stk + 4)));
        *(unsigned char *)((((t2 * 0x2BC) + 0x8C379970) + 0x1)) = 0x0;
        *(unsigned int *)((((t2 * 0x2BC) + 0x8C379970) + 0x28)) = 0x0;
        *(unsigned int *)((((t2 * 0x2BC) + 0x8C379970) + 0x2C)) = 0x0;
        *(unsigned int *)((((t2 * 0x2BC) + 0x8C379970) + 0x30)) = 0x0;
        *(unsigned int *)((((t2 * 0x2BC) + 0x8C379970) + 0x34)) = 0x7FFF0000;
        t20 = *(int *)(((int)stk + 8));
        (((struct o48_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = (t20 + 0x14);
        (((struct o48_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = (((int)((int)(t20 + 0x17) / (int)0x4)) << 2);
        t22 = (((struct o48_int *)(((t2 * 0x2BC) + 0x8C379970)))->v);
        t23 = 0xE;
        if ((int)(t22 - 4) > (int)0xE) {
            t23 = (t22 - 4);
        }
        (((struct o48_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = t23;
        (((struct o4C_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = 0x3;
        (((struct o58_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = 0x2;
        (((struct o5C_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = 0xAC44;
        (((struct o54_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = 0x4;
        (((struct o50_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = 0x12;
        (((struct o44_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = ((int)((int)0x80 / (int)((((struct o54_int *)(((t2 * 0x2BC) + 0x8C379970)))->v))));
        (((struct o60_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = 0x7FFF0000;
        (((struct o64_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = 0x1F4;
        (((struct o68_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = 0x0;
        (((struct o6C_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = 0x0;
        (((struct o70_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = 0x0;
        (((struct o74_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = 0x0;
        (((struct o78_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = 0x0;
        (((struct o7C_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = 0x0;
        *(unsigned int *)((((t2 * 0x2BC) + 0x8C379970) + 0x38)) = 0x0;
        *(unsigned int *)((((t2 * 0x2BC) + 0x8C379970) + 0x3C)) = 0x0;
        t29 = (((struct o44_int *)(((t2 * 0x2BC) + 0x8C379970)))->v);
        (((struct o40_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = ((((int)((int)(((((struct o60_int *)(((t2 * 0x2BC) + 0x8C379970)))->v)) - 1) / (int)t29)) + 0x1) * t29);
        (((struct o80_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = (FUN_8c114cec(((((struct o44_int *)(((t2 * 0x2BC) + 0x8C379970)))->v))));
        (((struct o84_uint *)(((t2 * 0x2BC) + 0x8C379970)))->v) = (FUN_8c114cec(((((struct o44_int *)(((t2 * 0x2BC) + 0x8C379970)))->v))));
        *(unsigned char *)((((t2 * 0x2BC) + 0x8C379970) + 0x0)) = 0x1;
        t35 = ((t2 * 0x2BC) + 0x8C379970);
    }
    return t35;
}

int FUN_8c08b1ec(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;

    u0 = (((struct o98_float *)(a4))->v);
    u1 = (((struct o9C_float *)(a4))->v);
    t0 = *(int *)((a4 + 0x8));
    if ((t0 != 102) && (t0 != 103)) {
        if (t0 == 100) {
            u2 = (((struct o8C_float *)(a4))->v);
            u3 = (((struct o90_float *)(a4))->v);
            t1 = 0x90;
            t2 = a5;
            t3 = a5;
            t4 = a6;
            t5 = a7;
            for (;;) {
                if ((unsigned int)t5 >= (unsigned int)((((a5 << 1) + a5) << 2) + a7)) {
                    break;
                }
                t2 = 0x80;
                t6 = t4;
                t6 = (*(int *)((t6 + 0x8)));
                t2 = (t2 + a4);
                if ((int)t6 >= (int)((*(int *)((t2 + 0x0))))) {
                    t1 = 0x4;
                    u4 = u3;
                    u5 = u1;
                    t3 = t5;
                    t3 = (t3 + 0x8);
                    *(float *)((t3 + 0x0)) = 1.0f;
                    u6 = (*(float *)((t4 + t1)));
                    u7 = u5;
                    u7 = u7 + u4 * u6;
                    u5 = u7;
                    u4 = u2;
                    *(float *)(((t3 - 0x4) + 0x0)) = u5;
                    t3 = (t3 - 0x4);
                    u6 = (*(float *)((t4 + 0x0)));
                    u5 = u0;
                    u7 = u5;
                    u7 = u7 + u4 * u6;
                    u5 = u7;
                    *(float *)(((t3 - 0x4) + 0x0)) = u5;
                    t3 = (t3 - 0x4);
                }
                t5 = (t5 + 0xC);
                t4 = (t4 + 0xC);
            }
            return t1;
        }
        if (t0 == 101) {
            u2 = (((struct o8C_float *)(a4))->v);
            u3 = (((struct o90_float *)(a4))->v);
            t1 = 0x90;
            t2 = a5;
            t3 = a5;
            t4 = a6;
            t5 = a7;
            for (;;) {
                if ((unsigned int)t5 >= (unsigned int)((((a5 << 1) + a5) << 2) + a7)) {
                    break;
                }
                t2 = 0x80;
                t6 = t4;
                t6 = (*(int *)((t6 + 0x8)));
                t2 = (t2 + a4);
                if ((int)t6 >= (int)((*(int *)((t2 + 0x0))))) {
                    t1 = 0x4;
                    u4 = u3;
                    u5 = u1;
                    t3 = t5;
                    t3 = (t3 + 0x8);
                    *(float *)((t3 + 0x0)) = 1.0f;
                    u6 = (*(float *)((t4 + t1)));
                    u7 = u5;
                    u7 = u7 + u4 * u6;
                    u5 = u7;
                    u4 = u2;
                    *(float *)(((t3 - 0x4) + 0x0)) = u5;
                    t3 = (t3 - 0x4);
                    u6 = (*(float *)((t4 + 0x0)));
                    u5 = u0;
                    u7 = u5;
                    u7 = u7 + u4 * u6;
                    u5 = u7;
                    *(float *)(((t3 - 0x4) + 0x0)) = u5;
                    t3 = (t3 - 0x4);
                }
                t5 = (t5 + 0xC);
                t4 = (t4 + 0xC);
            }
            return t1;
        }
        return t0;
    }
    u2 = (((struct o88_float *)(a4))->v);
    u3 = (((struct o8C_float *)(a4))->v);
    u4 = (((struct o90_float *)(a4))->v);
    t0 = 0x8C08B248;
    t1 = a5;
    t2 = a5;
    t3 = a6;
    t4 = a7;
    u5 = u4;
    u6 = f9;
    for (;;) {
        if ((unsigned int)t4 >= (unsigned int)((((a5 << 1) + a5) << 2) + a7)) {
            break;
        }
        t1 = 0x80;
        t5 = t3;
        t5 = (*(int *)((t5 + 0x8)));
        t2 = t4;
        t1 = (t1 + a4);
        t2 = (t2 + 0x8);
        if ((int)t5 < (int)((*(int *)((t1 + 0x0))))) {
            t0 = 0x4;
            u7 = 0.0f;
            *(float *)((t2 + 0x0)) = -8000.0f;
            u5 = (*(float *)((t3 + t0)));
            if (u5 > u7) {
                u5 = -8000.0f;
            } else {
                t0 = 0x8C08B2E4;
                u5 = (*(float *)((t0 + 0x0)));
            }
            *(float *)(((t2 - 0x4) + 0x0)) = u5;
            t2 = (t2 - 0x4);
            u5 = (*(float *)((t3 + 0x0)));
            u7 = 0.0f;
            t2 = (t2 - 4);
            if (u5 > u7) {
                u5 = -8000.0f;
            } else {
                t0 = 0x8C08B2E4;
                u5 = (*(float *)((t0 + 0x0)));
            }
            *(float *)((t2 + 0x0)) = u5;
        } else {
            t0 = 0x8;
            u6 = 1.0f;
            u5 = (*(float *)((t3 + t0)));
            t0 = 0x4;
            u7 = u1;
            u6 = (u6 / u5);
            u5 = u6;
            u5 = (u5 * 0.25f);
            u8 = u6;
            *(float *)((t2 + 0x0)) = u5;
            u5 = (*(float *)((t3 + t0)));
            u9 = (u2 * u4);
            u5 = (u5 * u9);
            u9 = u7;
            u9 = u9 + u8 * u5;
            u7 = u9;
            *(float *)(((t2 - 0x4) + 0x0)) = u7;
            t2 = (t2 - 0x4);
            u5 = (*(float *)((t3 + 0x0)));
            u7 = u0;
            u9 = (u2 * u3);
            u5 = (u5 * u9);
            u9 = u7;
            u9 = u9 + u8 * u5;
            u7 = u9;
            *(float *)(((t2 - 0x4) + 0x0)) = u7;
            t2 = (t2 - 0x4);
        }
        t4 = (t4 + 0xC);
        t3 = (t3 + 0xC);
    }
    return t0;
}

int FUN_8c098c02(int a4)
{
    int stk[12];
    register int t1;
    register int t2;
    int t3;
    register int t5;
    register float t8;
    register int t9;
    register float u15;
    register int t16;
    register float u22;
    register int t23;
    register float u29;
    register float u30;
    register float u34;
    register float u32;
    register int t57;
    register float u40;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    if (t1 == 0) {
    } else {
        t2 = FUN_8c0580f8(t1);
        t3 = *(int *)((t2 + 0xC));
        t57 = t2;
        if ((0x4 & t3) == 0) {
        } else {
            t57 = t2;
            if ((0x4000 & t3) == 0) {
            } else {
                FUN_8c01a7c8((t2 + 0x78), (((int)stk + 0) + 0x4), ((int)stk + 0), (((int)stk + 0) + 0x8));
                t5 = (((struct o170_int *)(t2))->v);
                FUN_8c07042a((((int)stk + 0) + 0x24), ((0x114 + t5) + 0x10));
                t8 = FUN_8c07029c((((int)stk + 0) + 0x24), (*(int *)(((int)stk + 0))));
                t9 = *(int *)(((int)stk + 0));
                u15 = ((*(float *)(((int)stk + 44))) * ((((struct o4_float *)(t9))->v)));
                *(float *)(((int)stk + 12)) = ((((*(float *)(((int)stk + 40))) * ((((struct o8_float *)(t9))->v)))) - u15);
                t16 = *(int *)(((int)stk + 0));
                u22 = ((*(float *)(((int)stk + 36))) * ((((struct o8_float *)(t16))->v)));
                *(float *)(((int)stk + 16)) = ((((*(float *)(((int)stk + 44))) * (*(float *)((t16 + 0x0))))) - u22);
                t23 = *(int *)(((int)stk + 0));
                u29 = ((*(float *)(((int)stk + 40))) * (*(float *)((t23 + 0x0))));
                *(float *)(((int)stk + 20)) = ((((*(float *)(((int)stk + 36))) * ((((struct o4_float *)(t23))->v)))) - u29);
                u30 = -1.0f;
                if (t8 > -1.0f) {
                    u30 = t8;
                }
                u34 = 1.0f;
                if (1.0f > u30) {
                    u32 = t8;
                    if (!(t8 > -1.0f)) {
                        u32 = -1.0f;
                    }
                    u34 = u32;
                }
                if ((*(float *)(((int)stk + 20))) > 0.0f) {
                    u40 = (FUN_8c07b8fc(u34));
                } else {
                    u40 = (-(FUN_8c07b8fc(u34)));
                }
                *(float *)(((int)stk + 24)) = 0.0f;
                *(float *)(((int)stk + 28)) = 0.0f;
                *(float *)(((int)stk + 32)) = 1.0f;
                (((struct oC_float *)((0x114 + t5)))->v) = u40;
                t57 = (FUN_8c07042a(((0x114 + t5) + 0x10), (((int)stk + 0) + 0x18)));
            }
        }
    }
    return t57;
}

int FUN_8c084720(int a4, int a5)
{
    int stk[3];
    register int t3;
    register int t57;
    register int t26;
    register int t56;
    register int t33;
    register float u37;
    register float u38;
    register float u39;
    register float u40;
    register float u41;
    register float u42;
    float s1;

    FUN_8c020c08(a5, 0x0, 0xD0);
    t3 = FUN_8c0580f8((*(int *)(((*(int *)((a4 + 0x4))) + 0x8))));
    *(unsigned int *)((a5 + 0x4)) = t3;
    *(unsigned int *)((a5 + 0x0)) = ((((struct o170_int *)(t3))->v));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x10)));
    *(unsigned int *)((a5 + 0xC)) = (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x10))) + 0xC)));
    *(unsigned int *)((a5 + 0x10)) = (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x10))) + 0x4)));
    *(unsigned int *)((a5 + 0x14)) = (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x10))) + 0x0)));
    *(unsigned int *)((a5 + 0x18)) = (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x10))) + 0x8)));
    *(unsigned int *)((a5 + 0x1C)) = a4;
    FUN_8c01acee((*(int *)((a4 + 0x24))), (a5 + 0x20));
    t57 = 0x68;
    if (((((struct o68_int *)((*(int *)((a5 + 0xC)))))->v)) != 0) {
        (((struct o80_uchar *)(a5))->v) = (FUN_8c083cc0(a5, (0x84 + a5)));
        t26 = FUN_8c083e14(((((struct o68_int *)((*(int *)((a5 + 0xC)))))->v)));
        t56 = 0;
        if (t26 == 0) {
            (((struct o90_uchar *)(a5))->v) = (*(signed char *)((a5 + 0x80)));
            t57 = (FUN_8c07042a((0x94 + a5), (0x84 + a5)));
            t56 = (1);
        } else {
            t33 = FUN_8c0580f8((*(int *)(((*(int *)((((((struct o68_int *)((*(int *)((a5 + 0xC)))))->v)) + 0x4))) + 0x8))));
            FUN_8c01acee((0x318 + t33), ((int)stk + 0));
            FUN_8c01acee((t33 + 0x78), (0x94 + a5));
            FUN_8c070352((0x94 + a5), ((int)stk + 0), (0x94 + a5));
            u37 = (((struct o94_float *)(a5))->v);
            u38 = (((struct o98_float *)(a5))->v);
            u39 = (((struct o9C_float *)(a5))->v);
            u40 = *(float *)0x8C304C7C;
            u41 = (u38 * u38);
            u41 = u41 + u37 * u37;
            u42 = u41;
            u42 = u42 + u39 * u39;
            s1 = _builtin_sqrtf(u42);
            if (s1 > u40) {
                (((struct o90_uchar *)(a5))->v) = 0x1;
            } else {
                (((struct o90_uchar *)(a5))->v) = 0x0;
            }
            t57 = 0x90;
            s1;
            t56 = ((s1 > u40));
        }
    }
    return t57;
}

int kmyInitAllocator(int a4, int a5, int a6, int a7, int a8)
{
    int t0;
    register int t2;
    register int t4;
    register int t13;
    register int t37;
    register int t42;
    register int t63;
    register int t33;

    (((struct o8_uint *)0x8C120150)->v) = a5;
    (((struct o20_uint *)0x8C120150)->v) = a6;
    (((struct oC_uint *)0x8C120150)->v) = a7;
    (((struct o8_uint *)0x8C120190)->v) = a8;
    t0 = (((struct oC_int *)0x8C120190)->v);
    t2 = (0xFFFFFFE0 & (t0 + 0x20));
    if ((0x1F & t0) == 0) {
        t2 = t0;
    }
    (((struct oC_uint *)0x8C120190)->v) = t2;
    (((struct o4_uint *)0x8C120150)->v) = a4;
    t4 = (((struct oC_int *)0x8C120190)->v);
    if (((((struct o0_int *)0x8C120150)->v)) == 1) {
        if (a4 == 0x1000000) {
            (((struct o10_uint *)0x8C120190)->v) = ((-t4) + 0x1000000);
            (((struct o10_uint *)0x8C120150)->v) = 0x0;
            (((struct o14_uint *)0x8C120150)->v) = ((((struct o10_int *)0x8C120190)->v));
            (((struct o18_uint *)0x8C120150)->v) = 0x1000000;
        } else {
            (((struct o10_uint *)0x8C120190)->v) = ((-t4) + 0x800000);
            (((struct o10_uint *)0x8C120150)->v) = 0x0;
            (((struct o14_uint *)0x8C120150)->v) = ((((struct o10_int *)0x8C120190)->v));
            (((struct o18_uint *)0x8C120150)->v) = 0x800000;
        }
        (((struct o1C_uint *)0x8C120150)->v) = 0x0;
        kmiWriteRegister(0xE4, 0x0);
        Qreset();
        t13 = kmytex_FBAllocEntry();
        t63 = 0x3;
        if (t13 != 0) {
            *(unsigned int *)((t13 + 0xC)) = ((((struct o10_int *)0x8C120150)->v));
            *(unsigned int *)((t13 + 0x10)) = ((((struct o14_int *)0x8C120150)->v));
            *(unsigned int *)((t13 + 0x8)) = ((((struct o2C_int *)0x8C120150)->v));
            (((struct o2C_uint *)0x8C120150)->v) = t13;
            *(unsigned int *)((t13 + 0x4)) = ((((struct o30_int *)0x8C120150)->v));
            (((struct o30_uint *)0x8C120150)->v) = t13;
            if (((((struct oC_int *)0x8C120190)->v)) != 0) {
                *(unsigned int *)((((((struct o14_int *)0x8C120190)->v)) + 0x0)) = ((((struct o10_int *)0x8C120190)->v));
            }
            t63 = 0x0;
        }
    } else {
        if (a4 == 0x1000000) {
            (((struct o10_uint *)0x8C120190)->v) = ((-t4) + 0x800000);
            (((struct o10_uint *)0x8C120150)->v) = 0x0;
            (((struct o14_uint *)0x8C120150)->v) = ((((struct o10_int *)0x8C120190)->v));
            t33 = 0x800000;
        } else {
            (((struct o10_uint *)0x8C120190)->v) = ((-t4) + 0x400000);
            (((struct o10_uint *)0x8C120150)->v) = 0x0;
            (((struct o14_uint *)0x8C120150)->v) = ((((struct o10_int *)0x8C120190)->v));
            t33 = 0x400000;
        }
        (((struct o18_uint *)0x8C120150)->v) = t33;
        (((struct o1C_uint *)0x8C120150)->v) = t33;
        kmiWriteRegister(0xE4, 0x0);
        Qreset();
        t37 = kmytex_FBAllocEntry();
        t63 = 0x3;
        if (t37 != 0) {
            *(unsigned int *)((t37 + 0xC)) = ((((struct o10_int *)0x8C120150)->v));
            *(unsigned int *)((t37 + 0x10)) = ((((struct o14_int *)0x8C120150)->v));
            *(unsigned int *)((t37 + 0x8)) = ((((struct o2C_int *)0x8C120150)->v));
            (((struct o2C_uint *)0x8C120150)->v) = t37;
            *(unsigned int *)((t37 + 0x4)) = ((((struct o30_int *)0x8C120150)->v));
            (((struct o30_uint *)0x8C120150)->v) = t37;
            t42 = kmytex_FBAllocEntry();
            t63 = 0x3;
            if (t42 == 0) {
            } else {
                *(unsigned int *)((t42 + 0xC)) = ((((struct o18_int *)0x8C120150)->v));
                *(unsigned int *)((t42 + 0x10)) = ((((struct o1C_int *)0x8C120150)->v));
                *(unsigned int *)((t42 + 0x8)) = ((((struct o3C_int *)0x8C120150)->v));
                (((struct o3C_uint *)0x8C120150)->v) = t42;
                *(unsigned int *)((t42 + 0x4)) = ((((struct o0_int *)0x8C120190)->v));
                (((struct o0_uint *)0x8C120190)->v) = t42;
                if (((((struct oC_int *)0x8C120190)->v)) != 0) {
                    *(unsigned int *)((((((struct o14_int *)0x8C120190)->v)) + 0x0)) = ((((struct o10_int *)0x8C120190)->v));
                }
                t63 = 0x0;
            }
        }
    }
    return t63;
}

int FUN_8c113c36(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;

    *(unsigned short *)((a7 + 0x0)) = 0x0;
    *(unsigned int *)(((int)stk + 0)) = 0x30;
    if ((int)a5 >= (int)0x30) {
        t0 = *(short *)((a4 + 0x0));
        *(unsigned int *)(((int)stk + 0)) = (unsigned short)t0;
        t1 = *(int *)(((int)stk + 0));
        *(unsigned short *)(((int)stk + 0)) = ((unsigned char)((int)(unsigned short)t0 >> 8) | ((t1 << 8) & 0xFF00));
        if ((unsigned short)((unsigned char)((int)(unsigned short)t0 >> 8) | ((t1 << 8) & 0xFF00)) == 0x8000) {
            t2 = *(short *)((a4 + 0x2));
            *(unsigned int *)(((int)stk + 0)) = t2;
            t3 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((unsigned char)((int)t2 >> 8) | ((t3 << 8) & 0xFF00));
            if ((int)((unsigned char)((int)t2 >> 8) | ((t3 << 8) & 0xFF00)) < (int)0x2C) {
                return 0xFFFFFFFF;
            }
            t4 = *(short *)((a4 + 0x14));
            *(unsigned int *)(((int)stk + 0)) = t4;
            *(unsigned int *)((a6 + 0x0)) = ((unsigned char)((int)t4 >> 8) | (((*(int *)(((int)stk + 0))) << 8) & 0xFF00));
            t6 = *(short *)((a4 + 0x16));
            *(unsigned int *)(((int)stk + 0)) = t6;
            *(unsigned short *)((a7 + 0x0)) = ((unsigned char)((int)t6 >> 8) | (((*(int *)(((int)stk + 0))) << 8) & 0xFFFFFF00));
            if ((*(short *)((a7 + 0x0))) != 1) {
                return 0xFFFFFFFE;
            }
            t9 = *(short *)((a4 + 0x1A));
            *(unsigned short *)((a8 + 0x0)) = ((unsigned char)((int)t9 >> 8) | ((t9 << 8) & 0xFFFFFF00));
            t10 = *(int *)((a4 + 0x1C));
            *(unsigned int *)((a9 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)t10 >> 16) >> 8) | (((int)t10 >> 8) & 0xFF00)) | ((t10 << 8) & 0xFF0000)) | ((t10 << 16) << 8));
            t11 = *(int *)((a4 + 0x20));
            *(unsigned int *)((a10 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)t11 >> 16) >> 8) | (((int)t11 >> 8) & 0xFF00)) | ((t11 << 8) & 0xFF0000)) | ((t11 << 16) << 8));
            t12 = *(int *)((a4 + 0x24));
            *(unsigned int *)((a11 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)t12 >> 16) >> 8) | (((int)t12 >> 8) & 0xFF00)) | ((t12 << 8) & 0xFF0000)) | ((t12 << 16) << 8));
            t13 = *(int *)((a4 + 0x28));
            *(unsigned int *)((a12 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)t13 >> 16) >> 8) | (((int)t13 >> 8) & 0xFF00)) | ((t13 << 8) & 0xFF0000)) | ((t13 << 16) << 8));
            return 0x0;
        }
        return 0xFFFFFFFE;
    }
    return 0xFFFFFFFF;
}
