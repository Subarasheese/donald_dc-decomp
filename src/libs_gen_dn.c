/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_dn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[16]; } Stk16;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_short { char p[0x20]; short v; };
struct o22_short { char p[0x22]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_short { char p[0x28]; short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_short { char p[0x40]; short v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o42_short { char p[0x42]; short v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6_ushort { char p[0x6]; unsigned short v; };
struct o60_int { char p[0x60]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct o838_int { char p[0x838]; int v; };
struct oA_ushort { char p[0xA]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c1828fe(int);
int FUN_0c187a88(int, int, int);
int FUN_0c2b16a0(void);
int FUN_0c2b176e(void);
int FUN_8c0114c0(int, int, int);
int FUN_8c011602(int, int);
int FUN_8c011920(int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c018844(void);
int FUN_8c018a40(int);
int FUN_8c018a9e(int, int);
int FUN_8c018c40(int, int);
int FUN_8c018c96(int, int);
int FUN_8c0199c4(int);
int FUN_8c019e94(void);
int FUN_8c036cee(int, int);
int FUN_8c0388f8(void);
int FUN_8c039180(float, float);
int FUN_8c03bdd6(int);
int FUN_8c042b96(int);
int FUN_8c0474bc(int, int);
int FUN_8c047868(void);
int FUN_8c0478c4(void);
int FUN_8c04d36c(int, int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c04e340(int, int, int, int);
extern int FUN_8c04e440();
int FUN_8c058840(void);
int FUN_8c05cdf8(void);
int FUN_8c05d1f6(int, int, int, int, int);
int FUN_8c060400(int, int, int);
int FUN_8c0612c0(int, int);
int FUN_8c06142a(int, int);
int FUN_8c061940(int);
int FUN_8c063820(int, int);
int FUN_8c0639a0(int);
int FUN_8c0639a8(int, int, int);
int FUN_8c063d46(int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c064ed8(void);
int FUN_8c065e30(int, int);
int FUN_8c065e84(int, int);
int FUN_8c066960(int, int, int, int);
int FUN_8c068580(int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c079ea0(int, float, float);
int FUN_8c079f00(int, int, int);
int FUN_8c07a222(int);
int FUN_8c08ebe0(int, int, float, float);
int FUN_8c092f20(int, int);
int FUN_8c092fa6(int, int);
int FUN_8c093060(int);
int FUN_8c096456(int);
int FUN_8c0976c0(int);
int FUN_8c09b4e0(int);
int FUN_8c09b8e0(int, int);
int FUN_8c09ba08(int, int);
int FUN_8c0a4ae0(int, int, float);
extern int FUN_8c0a6600();
int FUN_8c0d06a2(void);
int FUN_8c0d0770(void);
int fmMngWrite(int, int);
int sndmem_ReportError(void);
int strncpy(int, int, int);
int thunk_FUN_8c012acc(int);
int FUN_8c047640(void);
int FUN_8c0617b0(int a4);
int FUN_8c0394be(int a4);
int FUN_8c06756a(int a4);
int FUN_8c061696(int a4);
int FUN_8c04f540(void);
int FUN_8c0b0c2c(int a4, int a5, int a6, int a7);
int FUN_8c045a20(void);
int FUN_8c04d4d4(int a4, int a5, int a6, int a7);
int FUN_8c046360(void);
int FUN_8c0677e0(int a4);
int FUN_8c062ca0(int a4, int a5);
int FUN_8c04e540(int a4, int a5, int a6, int a7);
int FUN_8c01711a(Stk16 s);
int FUN_8c09571e(int a4, int a5);
int FUN_8c08ed38(int a4, int a5, int a6, int a7, float f4);
int FUN_8c08eca0(int a4, int a5, float f4);
int FUN_0c18294e(int a4);
int FUN_8c0956a6(int a4);


int FUN_8c01711a(Stk16 s)
{
    int stk[36];
    register int t2;
    register int t5;
    register int t11;
    register int t14;
    register int t20;
    register int t23;
    register int t34;
    register int t35;

    stk[12] = s.w[0];
    stk[13] = s.w[1];
    stk[14] = s.w[2];
    stk[15] = s.w[3];
    stk[16] = s.w[4];
    stk[17] = s.w[5];
    stk[18] = s.w[6];
    stk[19] = s.w[7];
    stk[20] = s.w[8];
    stk[21] = s.w[9];
    stk[22] = s.w[10];
    stk[23] = s.w[11];
    stk[24] = s.w[12];
    stk[25] = s.w[13];
    stk[26] = s.w[14];
    stk[27] = s.w[15];
    t2 = FUN_8c0612c0((*(int *)(((((int)stk + 4) + 0x3C) + 0x0))), ((((struct o48_int *)(((int)stk + 4)))->v)));
    t5 = FUN_8c0612c0((*(int *)(((((int)stk + 4) + 0x3C) + 0x4))), ((((struct o54_int *)(((int)stk + 4)))->v)));
    *(unsigned int *)((((int)stk + 4) + 0x0)) = ((t2 + t5) + (FUN_8c0612c0((*(int *)(((((int)stk + 4) + 0x3C) + 0x8))), ((((struct o60_int *)(((int)stk + 4)))->v)))));
    t11 = FUN_8c0612c0((*(int *)(((((int)stk + 4) + 0x3C) + 0x0))), (*(int *)(((((int)stk + 4) + 0x48) + 0x4))));
    t14 = FUN_8c0612c0((*(int *)(((((int)stk + 4) + 0x3C) + 0x4))), (*(int *)(((((int)stk + 4) + 0x54) + 0x4))));
    *(unsigned int *)((((int)stk + 4) + 0x4)) = ((t11 + t14) + (FUN_8c0612c0((*(int *)(((((int)stk + 4) + 0x3C) + 0x8))), (*(int *)(((((int)stk + 4) + 0x60) + 0x4))))));
    t20 = FUN_8c0612c0((*(int *)(((((int)stk + 4) + 0x3C) + 0x0))), (*(int *)(((((int)stk + 4) + 0x48) + 0x8))));
    t23 = FUN_8c0612c0((*(int *)(((((int)stk + 4) + 0x3C) + 0x4))), (*(int *)(((((int)stk + 4) + 0x54) + 0x8))));
    *(unsigned int *)((((int)stk + 4) + 0x8)) = ((t20 + t23) + (FUN_8c0612c0((*(int *)(((((int)stk + 4) + 0x3C) + 0x8))), (*(int *)(((((int)stk + 4) + 0x60) + 0x8))))));
    *(unsigned int *)((((int)stk + 4) + 0x0)) = ((*(int *)((((int)stk + 4) + 0x0))) + (*(int *)(((((int)stk + 4) + 0x30) + 0x0))));
    *(unsigned int *)((((int)stk + 4) + 0x4)) = ((*(int *)((((int)stk + 4) + 0x4))) + (*(int *)(((((int)stk + 4) + 0x30) + 0x4))));
    *(unsigned int *)((((int)stk + 4) + 0x8)) = ((*(int *)((((int)stk + 4) + 0x8))) + (*(int *)(((((int)stk + 4) + 0x30) + 0x8))));
    t34 = *(int *)((((int)stk + 4) + 0x4));
    *(unsigned int *)((s.w[0] + 0x0)) = (*(int *)((((int)stk + 4) + 0x0)));
    *(unsigned int *)((s.w[0] + 0x4)) = t34;
    t35 = *(int *)((((int)stk + 4) + 0x8));
    *(unsigned int *)((s.w[0] + 0x8)) = t35;
    return t35;
}


int FUN_8c09571e(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    if (a5 != 0) {
        if ((int)(*(int *)((a5 + 0x4))) < (int)(*(int *)((a5 + 0x0)))) {
            *(unsigned int *)((a5 + 0x4)) = 0x7FFFFFFF;
        }
        t0 = 0x7F;
        if ((int)a4 < (int)(*(int *)((a5 + 0x0)))) {
        } else {
            if ((int)a4 > (int)(*(int *)((a5 + 0x4)))) {
                t1 = 0x0;
                if ((int)(*(int *)((a5 + 0x4))) <= (int)(((*(int *)((a5 + 0x0))) << 2) << 1)) {
                    t0 = *(int *)((a5 + 0x0));
                    t3 = FUN_8c06142a((((t0 << 2) << 1) - (*(int *)((a5 + 0x4)))), (((t0 << 2) << 1) - t0));
                    t1 = (FUN_8c0612c0(0x7F, t3));
                }
                t0 = t1;
            } else {
                t1 = 0x0;
                if ((int)a4 > (int)(((*(int *)((a5 + 0x0))) << 2) << 1)) {
                } else {
                    t3 = *(int *)((a5 + 0x0));
                    t4 = FUN_8c06142a((((t3 << 2) << 1) - a4), (((t3 << 2) << 1) - t3));
                    t1 = (FUN_8c0612c0(0x7F, t4));
                }
                t0 = t1;
            }
        }
        return t0;
    }
    return FUN_8c0956a6(a4);
}


int FUN_8c08ed38(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    float u0;

    if ((((*(int *)((a4 + 0xC))) & 0x4000000) == 0) && (u0 = *(float *)0x8C0D3D10, u0 != 0.0f)) {
        t0 = FUN_8c08ebe0(a4, a5, f4, (*(float *)0x8C0D3D10));
        FUN_8c092f20(a4, t0);
        t1 = ((int (*)(int, int, float))(FUN_8c0a6600))(a4, a5, f4);
        if ((int)0x1 < (int)t0) {
            t1 = 0x1;
            for (;;) {
                *(unsigned int *)0x8C0D498C = 0x0;
                FUN_8c093060(a4);
                t2 = ((int (*)(int, int, float))(FUN_8c0a6600))(a4, a5, f4);
                t1 = (t1 + 0x1);
                if ((int)t1 >= (int)t0) {
                    break;
                }
            }
        }
        return FUN_8c092fa6(a4, t0);
    }
    return (((int (*)(int, int, int, int, float))(FUN_8c0a6600))(a4, a5, a6, a7, f4));
}


int FUN_8c08eca0(int a4, int a5, float f4)
{
    register int t3;
    register int t6;
    float u1;

    if ((((*(int *)((a4 + 0xC))) & 0x4000000) == 0) && (u1 = *(float *)0x8C0D3D0C, u1 != 0.0f)) {
        t3 = FUN_8c08ebe0(a4, a5, f4, (*(float *)0x8C0D3D0C));
        FUN_8c092f20(a4, t3);
        FUN_8c0a4ae0(a4, a5, f4);
        if ((int)0x1 < (int)t3) {
            t6 = 0x1;
            for (;;) {
                FUN_8c093060(a4);
                FUN_8c0a4ae0(a4, a5, f4);
                t6 = (t6 + 0x1);
                if ((int)t6 >= (int)t3) {
                    break;
                }
            }
        }
        return FUN_8c092fa6(a4, t3);
    }
    return (FUN_8c0a4ae0(a4, a5, f4));
}
