/* Straight-line functions with calls and guards (batch gen_dg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_short { char p[0x20]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC6_ushort { char p[0xC6]; unsigned short v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
extern int FUN_0c187a88();
int FUN_8c015a68(int, int);
int FUN_8c015e80(int, int);
int FUN_8c017f2c(int, int, int, int, int);
int FUN_8c01adf4(int);
int FUN_8c01d440(int, int, float);
int FUN_8c02520a(int, int, int);
int FUN_8c025562(int, int, int, float);
int FUN_8c029300(int, int, int, int, float);
int FUN_8c02d260(int, int, float);
int FUN_8c04807a(int);
int FUN_8c048086(int);
int FUN_8c04809a(int, int, int);
int FUN_8c048140(int);
int FUN_8c0482e8(float, float, float);
int FUN_8c048340(float, float, float);
int FUN_8c052d3e(int, int, int, int, int, int, int, int, int, int);
int FUN_8c055b8a(int, int);
int FUN_8c055da0(int, int);
int FUN_8c06b95a(int);
int FUN_8c07042a(int, int);
int FUN_8c077da4(int);
int FUN_8c07bae0(void);
int snd_GetSoundEntry(int);
void FUN_8c049a60(void);
float FUN_8c02424c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);
int FUN_8c056200(int a4, int a5, int a6, int a7, float f4);

void FUN_8c049a60(void)
{
    (((struct o0_uint *)0x8C300AAC)->v) = 0x0;
    (((struct o4_uint *)0x8C300AAC)->v) = 0x0;
    (((struct o8_uint *)0x8C300AAC)->v) = 0x0;
    (((struct o4_uint *)0x8C300AAC)->v) = (((((struct o4_int *)0x8C300AAC)->v)) + 0x218);
    (((struct o0_uint *)0x8C300AAC)->v) = (((((struct o0_int *)0x8C300AAC)->v)) + 0x147);
    (((struct o8_uint *)0x8C300AAC)->v) = (((((struct o8_int *)0x8C300AAC)->v)) + 0xA0);
}

float FUN_8c02424c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7)
{
    int stk[14];
    int t18;
    int t55;
    int t192;
    register float u217;
    register float u219;
    register float u222;
    register float u224;
    register float u227;
    register float u232;

    int R4;
    register int R12;
    register float F0;
    register float F12;
    register int T_;
    register int FPUL_;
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
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    R4 = a4;
    v0_4 = a5;
    v0_7 = a6;
    v0_6 = a7;
    w0_2 = f6;
    w0_5 = f7;
    v0_10 = *(int *)((((((((R4 << 1) + R4) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0));
    v0_8 = ((unsigned char)v0_10);
    v0_0 = (0x1000000);
    v0_2 = (0x8C0CCE0C);
    v0_5 = (0x8C0484DA);
    v0_1 = (((((((R4 << 1) + R4) << 2) << 2) << 1) + 0x8C15DFAC));
    v0_3 = (0x8C15DFAC);
    v0_3 = (R4);
    R4 = ((unsigned char)v0_10);
    v0_9 = (0x3);
    v0_3 = (0x8C0CCE04);
    w0_0 = (((((struct o8_float *)0x8C0CCE04)->v)));
    w0_1 = (((((struct o0_float *)0x8C0CCE04)->v)));
    if (((unsigned int)(unsigned char)v0_10 < (unsigned int)0x13)) goto L_8C024294;
    L_8C024828:;
    t18 = *(int *)((v0_1 + 0x0));
    v0_5 = (0x8C07BAE0);
    R4 = (t18);
    w0_4 = (32767.0f);
    w0_3 = (0.0f);
    if (((0x20000 & t18) == 0)) goto L_8C024888;
    if (((*(int *)0x8C0CCDC4) == 0)) goto L_8C024888;
    if (((0x80000 & R4) != 0)) goto L_8C024888;
    if (!((!(((((struct o24_float *)(v0_1))->v)) > ((((struct o4C_float *)(v0_1))->v)))))) goto L_8C024966;
    (((struct o24_float *)(v0_1))->v) = ((((struct o4C_float *)(v0_1))->v));
    *(unsigned int *)((v0_1 + 0x0)) = 0x10003100;
    (((struct o40_float *)(v0_1))->v) = 0.099999994f;
    (((struct o44_float *)(v0_1))->v) = 0.099999994f;
    (((struct oC_float *)(v0_1))->v) = (*(float *)((v0_3 + 0x0)));
    (((struct o58_float *)(v0_1))->v) = 250.0f;
    (((struct o50_uint *)(v0_1))->v) = (*(int *)0x8C0CCDC4);
    goto L_8C024966;
    L_8C024966:;
    v0_5 = *(int *)((v0_1 + 0x0));
    v0_8 = ((v0_5 & 0xF00));
    R4 = (0xFFFFF0FF);
    v0_4 = (0xF00);
    w0_0 = (w0_3);
    w0_1 = ((*(float *)((v0_2 + 0x0))));
    w0_2 = (16.5f);
    w0_5 = (60.0f);
    if (((v0_5 & 0xF00) == 0x900)) goto L_8C0249EE;
    if ((v0_8 == 0xA00)) goto L_8C024A60;
    if ((v0_8 != 0xB00)) goto L_8C024990;
    (((struct o40_float *)(v0_1))->v) = (((((struct o40_float *)(v0_1))->v)) - ((w0_1 * w0_5)));
    w0_1 = ((w0_1 * w0_5));
    if (!((!(((((struct o40_float *)(v0_1))->v)) > 1.0f)))) goto L_8C024BA4;
    (((struct o40_float *)(v0_1))->v) = (1.0f + 1.0f);
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) & R4);
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) | 0xD00);
    goto L_8C024BA4;
    L_8C024BA4:;
    if ((w0_0 == 0.0f)) goto L_8C024BC0;
    w0_1 = *(float *)((v0_2 + 0x0));
    (((struct o40_float *)(v0_1))->v) = (((((struct o40_float *)(v0_1))->v)) + ((w0_0 * w0_1)));
    w0_2 = (((struct o44_float *)(v0_1))->v);
    w0_5 = (w0_0 * w0_1);
    (((struct o44_float *)(v0_1))->v) = (w0_2 + w0_5);
    w0_5 = ((w0_2 + w0_5));
    w0_0 = ((w0_0 * w0_1));
    L_8C024BC0:;
    t55 = *(int *)((v0_1 + 0x0));
    v0_5 = (v0_4 & t55) != 0xE00;
    v0_4 = ((v0_4 & t55));
    if (v0_5) goto L_8C024BF0;
    *(unsigned int *)(((int)stk + 28)) = (v0_1 + 0x40);
    *(int *)((int)stk + 4) = (0x4 + (v0_1 + 0x40));
    v0_4 = (*(int *)(((int)stk + 28)));
    *(int *)((int)stk + 0) = v0_4;
    v0_5 = FUN_8c07bae0();
    w0_0 = (((float)v0_5 * 1.0f) / w0_4);
    *(float *)((v0_4 + 0x0)) = (w0_0 + w0_3);
    (((struct o4_float *)((v0_1 + 0x40)))->v) = (w0_0 + w0_3);
    FPUL_ = (v0_5);
    L_8C024BF0:;
    w0_6 = (0.0f);
    if ((((((struct o40_float *)(v0_1))->v)) > 0.0f)) goto L_8C024C0E;
    (((struct o40_float *)(v0_1))->v) = 0.00999999978f;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) | v0_0);
    L_8C024C0E:;
    if ((((((struct o44_float *)(v0_1))->v)) > w0_6)) goto L_8C024C24;
    (((struct o44_float *)(v0_1))->v) = 0.00999999978f;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) | v0_0);
    L_8C024C24:;
    v0_4 = *(int *)((v0_1 + 0x0));
    v0_8 = ((v0_4 & 0xF000));
    R4 = (0xFFFF0FFF);
    w0_2 = (100.0f);
    w0_0 = ((*(float *)((v0_2 + 0x0))));
    w0_1 = (350.0f);
    if (((v0_4 & 0xF000) == 0x8000)) goto L_8C024CE0;
    if ((v0_8 == 0x7000)) goto L_8C024D02;
    if ((v0_8 != 0x1000)) goto L_8C024C4C;
    v0_8 = (0x58);
    w0_0 = ((w0_0 * w0_2));
    L_8C024D8E:;
    w0_6 = (((*(float *)((v0_1 + v0_8))) - w0_0));
    L_8C024E08:;
    *(float *)((v0_1 + v0_8)) = w0_6;
    L_8C024E0A:;
    if ((((*(int *)((v0_1 + 0x4))) & 0x8) != 8)) goto L_8C024E24;
    w0_0 = (((struct o58_float *)(v0_1))->v);
    w0_1 = ((*(float *)((v0_2 + 0x0))) * 20.0f);
    (((struct o58_float *)(v0_1))->v) = (w0_0 - w0_1);
    w0_5 = ((w0_0 - w0_1));
    FPUL_ = (0x41A00000);
    L_8C024E24:;
    v0_8 = (0x58);
    if ((!(0.0f > ((((struct o58_float *)(v0_1))->v))))) goto L_8C024E42;
    if ((((*(int *)((v0_1 + 0x0))) & 0xF000) == 0x7000)) goto L_8C024E42;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) | v0_0);
    *(float *)((v0_1 + v0_8)) = w0_3;
    L_8C024E42:;
    return F0;
    L_8C024C4C:;
    if ((v0_8 != 0x2000)) goto L_8C024C56;
    v0_8 = (0x58);
    w0_6 = (160.0f);
    FPUL_ = (0x43200000);
    L_8C024DA6:;
    *(float *)((v0_1 + v0_8)) = ((*(float *)((v0_1 + v0_8))) - ((w0_0 * w0_6)));
    goto L_8C024E0A;
    L_8C024C56:;
    if ((v0_8 != 0x3000)) goto L_8C024C60;
    v0_8 = (0x58);
    w0_6 = (260.0f);
    FPUL_ = (0x43820000);
    goto L_8C024DA6;
    L_8C024C60:;
    if ((v0_8 != 0x4000)) goto L_8C024C6A;
    v0_8 = (0x58);
    w0_0 = ((w0_0 * w0_1));
    goto L_8C024D8E;
    L_8C024C6A:;
    if ((v0_8 != 0x5000)) goto L_8C024C74;
    v0_8 = (0x58);
    w0_6 = (850.0f);
    FPUL_ = (0x44548000);
    goto L_8C024DA6;
    L_8C024C74:;
    if ((v0_8 != 0x6000)) goto L_8C024C7E;
    v0_8 = (0x58);
    w0_6 = (2500.0f);
    FPUL_ = (0x451C4000);
    goto L_8C024DA6;
    L_8C024C7E:;
    if ((v0_8 != 0x9000)) goto L_8C024C88;
    v0_3 = FUN_8c07bae0();
    v0_8 = (0x58);
    w0_6 = ((((((float)v0_3 * 155.0f) / w0_4)) + w0_2));
    FPUL_ = (v0_3);
    goto L_8C024E08;
    L_8C024C88:;
    if ((v0_8 != 0xA000)) goto L_8C024C92;
    w0_1 = ((((struct o58_float *)(v0_1))->v));
    w0_1 = w0_1 + w0_2 * w0_0;
    v0_8 = (0x58);
    F0 = (w0_2);
    w0_6 = (w0_1);
    goto L_8C024E08;
    L_8C024C92:;
    goto L_8C024E0A;
    L_8C024D02:;
    w0_2 = ((((struct o58_float *)(v0_1))->v));
    w0_2 = w0_2 + w0_1 * w0_0;
    (((struct o58_float *)(v0_1))->v) = w0_2;
    v0_8 = (0x58);
    F0 = (w0_1);
    w0_0 = (255.0f);
    if ((!(255.0f > ((((struct o58_float *)(v0_1))->v))))) goto L_8C024D1C;
    goto L_8C024E0A;
    L_8C024D1C:;
    *(float *)((v0_1 + v0_8)) = w0_0;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) & R4);
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) | 0x8000);
    (((struct oC_float *)(v0_1))->v) = (*(float *)((v0_3 + 0x0)));
    goto L_8C024E0A;
    L_8C024CE0:;
    if ((((*(float *)((v0_3 + 0x0))) - ((((struct oC_float *)(v0_1))->v))) > ((((struct o4C_float *)(v0_1))->v)))) goto L_8C024CF4;
    goto L_8C024E0A;
    L_8C024CF4:;
    *(unsigned int *)((v0_1 + 0x0)) = (((*(int *)((v0_1 + 0x0))) & R4) | 0x3000);
    goto L_8C024E0A;
    L_8C024990:;
    if ((v0_8 != 0xD00)) goto L_8C02499A;
    (((struct o40_float *)(v0_1))->v) = (((((struct o40_float *)(v0_1))->v)) - ((w0_1 * w0_2)));
    w0_5 = ((((struct o44_float *)(v0_1))->v));
    w0_5 = w0_5 + 61.5f * (*(float *)((v0_2 + 0x0)));
    (((struct o44_float *)(v0_1))->v) = w0_5;
    F0 = (61.5f);
    w0_1 = ((w0_1 * w0_2));
    if ((10.0f > ((((struct o44_float *)(v0_1))->v)))) goto L_8C024BA4;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) | v0_0);
    goto L_8C024BA4;
    L_8C02499A:;
    if ((v0_8 != 0x800)) goto L_8C0249A4;
    w0_0 = (0.049999997f);
    goto L_8C024BA4;
    L_8C0249A4:;
    if ((v0_8 != 0x100)) goto L_8C0249AE;
    w0_0 = (1.29999995f);
    goto L_8C024BA4;
    L_8C0249AE:;
    if ((v0_8 != 0x200)) goto L_8C0249B8;
    w0_0 = (3.69999981f);
    goto L_8C024BA4;
    L_8C0249B8:;
    if ((v0_8 != 0x300)) goto L_8C0249C2;
    w0_0 = (6.5f);
    goto L_8C024BA4;
    L_8C0249C2:;
    if ((v0_8 != 0x400)) goto L_8C0249CC;
    w0_0 = (9.5f);
    goto L_8C024BA4;
    L_8C0249CC:;
    if ((v0_8 != 0x500)) goto L_8C0249D6;
    w0_0 = (-0.5f);
    goto L_8C024BA4;
    L_8C0249D6:;
    if ((v0_8 != 0x700)) goto L_8C0249E0;
    w0_0 = (-3.5f);
    goto L_8C024BA4;
    L_8C0249E0:;
    if ((v0_8 != 0x600)) goto L_8C0249EA;
    w0_0 = (-0.199999988f);
    goto L_8C024BA4;
    L_8C0249EA:;
    goto L_8C024BA4;
    L_8C024A60:;
    w0_6 = ((((struct o40_float *)(v0_1))->v));
    w0_6 = w0_6 + w0_5 * w0_1;
    (((struct o40_float *)(v0_1))->v) = w0_6;
    (((struct o44_float *)(v0_1))->v) = (((((struct o44_float *)(v0_1))->v)) - (((*(float *)((v0_2 + 0x0))) * w0_2)));
    F0 = (w0_5);
    if ((!(5.0f > ((((struct o40_float *)(v0_1))->v))))) goto L_8C024A8A;
    goto L_8C024BA4;
    L_8C024A8A:;
    *(unsigned int *)((v0_1 + 0x0)) = (((*(int *)((v0_1 + 0x0))) & R4) | 0xB00);
    goto L_8C024BA4;
    L_8C0249EE:;
    w0_2 = ((((struct o40_float *)(v0_1))->v));
    w0_2 = w0_2 + 5.29999971f * w0_1;
    (((struct o40_float *)(v0_1))->v) = w0_2;
    w0_1 = ((((struct o44_float *)(v0_1))->v));
    w0_1 = w0_1 + 20.5f * (*(float *)((v0_2 + 0x0)));
    (((struct o44_float *)(v0_1))->v) = w0_1;
    F0 = (20.5f);
    goto L_8C024BA4;
    L_8C024888:;
    t192 = *(int *)((v0_1 + 0x0));
    R4 = (t192);
    if (((0x2000000 & t192) != 0)) goto L_8C024894;
    goto L_8C024966;
    L_8C024894:;
    if (((*(int *)0x8C0CCDC4) == 0)) goto L_8C024966;
    if (((0x80000 & R4) != 0)) goto L_8C024966;
    if ((((((struct o24_float *)(v0_1))->v)) > ((((struct o4C_float *)(v0_1))->v)))) goto L_8C024966;
    v0_4 = FUN_8c07bae0();
    w0_5 = (0.5f);
    FPUL_ = (v0_4);
    if ((!((((((float)v0_4 * 1.0f) / w0_4)) + w0_3) > 0.5f))) goto L_8C024960;
    (((struct o24_float *)(v0_1))->v) = ((((struct o4C_float *)(v0_1))->v));
    *(unsigned int *)((v0_1 + 0x0)) = 0x10004100;
    *(unsigned int *)((v0_1 + 0x4)) = 0x0;
    (((struct o40_float *)(v0_1))->v) = 0.0749999955f;
    (((struct o44_float *)(v0_1))->v) = 0.0749999955f;
    (((struct oC_float *)(v0_1))->v) = (*(float *)((v0_3 + 0x0)));
    (((struct o58_float *)(v0_1))->v) = 150.0f;
    (((struct o50_uint *)(v0_1))->v) = (*(int *)0x8C0CCDC4);
    goto L_8C024966;
    L_8C024960:;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) | v0_0);
    goto L_8C024966;
    L_8C024294:;
    switch (((v0_8 << 1))) { case 0: goto L_8C0242DA; case 2: goto L_8C0242EE; case 4: goto L_8C024828; case 6: goto L_8C024312; case 8: goto L_8C0242EE; case 10: goto L_8C024300; case 12: goto L_8C024700; case 14: goto L_8C024580; case 16: goto L_8C024590; case 18: goto L_8C02451A; case 20: goto L_8C024400; case 22: goto L_8C024580; case 24: goto L_8C0245E8; case 26: goto L_8C024828; case 28: goto L_8C024316; case 30: goto L_8C024828; case 32: goto L_8C0242DE; case 34: goto L_8C024828; case 36: goto L_8C0244AE; }
    L_8C024700:;
    *(float *)(((int)stk + 20)) = 0.706999958f;
    w0_0 = (((struct o4_float *)((v0_1 + 0x10)))->v);
    w0_3 = (((struct o10_float *)(v0_1))->v);
    *(float *)(((int)stk + 24)) = (((((struct o8_float *)((v0_1 + 0x10)))->v)) * w0_1);
    v0_4 = ((int (*)(int, int, int, int, float, float, float, float))(v0_5))((v0_1 + 0x10), v0_4, v0_7, v0_6, (((w0_3 * w0_1)) + -1.57079625f), w0_1, w0_2, w0_5);
    *(float *)(((int)stk + 8)) = u217;
    v0_4 = ((int (*)(float))(v0_5))((w0_3 * w0_1));
    *(float *)(((int)stk + 12)) = u219;
    v0_4 = ((int (*)(float))(v0_5))((((w0_0 * w0_1)) + -1.57079625f));
    *(float *)(((int)stk + 16)) = u222;
    v0_4 = ((int (*)(float))(v0_5))((w0_0 * w0_1));
    v0_4 = ((int (*)(float))(v0_5))(((*(float *)(((int)stk + 24))) + -1.57079625f));
    v0_4 = ((int (*)(float))(v0_5))((*(float *)(((int)stk + 24))));
    w0_0 = *(float *)(((int)stk + 8));
    w0_1 = (w0_0 * u224);
    w0_0 = (w0_0 * u224);
    w0_4 = ((*(float *)(((int)stk + 8))) * u232);
    w0_2 = ((*(float *)(((int)stk + 12))) * u232);
    w0_3 = (w0_1 * u227);
    w0_1 = (((-(w0_1 * u227))) - w0_4);
    w0_2 = ((w0_2 - w0_3) * 0.5f);
    w0_2 = w0_2 + 0.5f * w0_1;
    w0_1 = ((*(float *)(((int)stk + 16))) * u227);
    w0_2 = w0_2;
    w0_2 = w0_2 + (*(float *)(((int)stk + 20))) * w0_1;
    w0_1 = ((((struct o28_float *)(v0_1))->v));
    w0_1 = w0_1 + w0_2 * ((((struct o4C_float *)(v0_1))->v));
    (((struct o1C_float *)(v0_1))->v) = w0_1;
    w0_3 = *(float *)(((int)stk + 12));
    w0_1 = (-(w0_0 * u232));
    w0_2 = ((*(float *)(((int)stk + 12))) * u227);
    w0_4 = (w0_3 * u224);
    w0_0 = ((*(float *)(((int)stk + 8))) * u227);
    w0_4 = (w0_4 * u232);
    w0_4 = ((w0_0 - w0_4) * 0.5f);
    w0_4 = w0_4 + 0.5f * ((w0_1 - w0_2));
    w0_0 = ((*(float *)(((int)stk + 16))) * u232);
    w0_4 = w0_4;
    w0_4 = w0_4 + (*(float *)(((int)stk + 20))) * w0_0;
    w0_0 = ((((struct o2C_float *)(v0_1))->v));
    w0_0 = w0_0 + w0_4 * ((((struct o4C_float *)(v0_1))->v));
    (((struct o20_float *)(v0_1))->v) = w0_0;
    w0_3 = (w0_3 * u224);
    w0_0 = ((*(float *)(((int)stk + 8))) * (*(float *)(((int)stk + 16))));
    w0_3 = (w0_3 * 0.5f);
    w0_3 = w0_3 + 0.5f * w0_0;
    w0_0 = w0_3;
    w0_0 = w0_0 + (*(float *)(((int)stk + 20))) * u224;
    w0_4 = ((((struct o30_float *)(v0_1))->v));
    w0_4 = w0_4 + w0_0 * ((((struct o4C_float *)(v0_1))->v));
    (((struct o24_float *)(v0_1))->v) = w0_4;
    (((struct o4C_float *)(v0_1))->v) = (((((struct o4C_float *)(v0_1))->v)) - (((*(float *)((v0_2 + 0x0))) * 4.5f)));
    w0_4 = (((struct o4C_float *)(v0_1))->v);
    F0 = (w0_0);
    w0_5 = (w0_4);
    w0_0 = (u232);
    w0_1 = ((w0_1 - w0_2));
    w0_2 = (w0_3);
    FPUL_ = (0x40900000);
    if ((w0_4 > 0.00999999978f)) goto L_8C024828;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) | v0_0);
    goto L_8C024828;
    L_8C0245E8:;
    w0_0 = (w0_0 * ((((struct o8_float *)(v0_1))->v)));
    w0_6 = ((((struct o48_float *)(v0_1))->v));
    w0_6 = w0_6 + 6.5f * w0_0;
    (((struct o48_float *)(v0_1))->v) = w0_6;
    w0_0 = ((((struct o8_float *)(v0_1))->v));
    w0_0 = w0_0 + 0.199999988f * (*(float *)((v0_2 + 0x0)));
    (((struct o8_float *)(v0_1))->v) = w0_0;
    (((struct o4C_float *)(v0_1))->v) = (((((struct o4C_float *)(v0_1))->v)) - (((*(float *)((v0_2 + 0x0))) * 1.0f)));
    v0_8 = (0x48);
    FPUL_ = (0x40D00000);
    if ((((((struct o4C_float *)(v0_1))->v)) > 0.00999999978f)) goto L_8C024630;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) | v0_0);
    L_8C024630:;
    w0_0 = *(float *)((v0_1 + v0_8));
    v0_4 = ((int (*)(int, int, int, int, float, float, float, float))(v0_5))(R4, v0_4, v0_7, v0_6, w0_0, w0_1, w0_2, w0_5);
    w0_1 = (((struct o4C_float *)(v0_1))->v);
    v0_4 = ((int (*)(float))(v0_5))((w0_0 + -1.57079625f));
    w0_0 = (((struct o4C_float *)(v0_1))->v);
    FUN_8c02520a((v0_1 + 0x28), (((int)stk + 8) + 0x24), (((int)stk + 8) + 0x18));
    w0_5 = (w0_4 * w0_1);
    w0_2 = ((((struct o10_float *)(v0_1))->v));
    w0_2 = w0_2 + w0_5 * (*(float *)(((int)stk + 44)));
    w0_5 = (w0_3 * w0_0);
    w0_2 = w0_2;
    w0_2 = w0_2 + w0_5 * (*(float *)(((int)stk + 32)));
    (((struct o1C_float *)(v0_1))->v) = w0_2;
    w0_5 = (w0_4 * w0_1);
    w0_2 = ((((struct o14_float *)(v0_1))->v));
    w0_2 = w0_2 + w0_5 * (*(float *)(((int)stk + 48)));
    w0_5 = (w0_3 * w0_0);
    w0_2 = w0_2;
    w0_2 = w0_2 + w0_5 * (*(float *)(((int)stk + 36)));
    (((struct o20_float *)(v0_1))->v) = w0_2;
    w0_2 = (w0_4 * w0_1);
    w0_1 = ((((struct o18_float *)(v0_1))->v));
    w0_1 = w0_1 + w0_2 * (*(float *)(((int)stk + 52)));
    w0_2 = (w0_3 * w0_0);
    w0_1 = w0_1;
    w0_1 = w0_1 + w0_2 * (*(float *)(((int)stk + 40)));
    (((struct o24_float *)(v0_1))->v) = w0_1;
    F0 = ((w0_3 * w0_0));
    goto L_8C024828;
    L_8C024590:;
    R4 = ((v0_1 + 0x10));
    v0_4 = ((v0_1 + 0x14));
    w0_0 = (1.0999999f);
    if ((!(0.25f > ((((struct o10_float *)(v0_1))->v))))) goto L_8C0245B8;
    *(float *)((R4 + 0x0)) = ((*(float *)((R4 + 0x0))) * 1.50999999f);
    w0_1 = *(float *)((v0_4 + 0x0));
    *(float *)((v0_4 + 0x0)) = (w0_1 * w0_0);
    w0_5 = ((w0_1 * w0_0));
    goto L_8C024828;
    L_8C0245B8:;
    if ((!(0.5f > (*(float *)((R4 + 0x0)))))) goto L_8C0245D2;
    *(float *)((R4 + 0x0)) = ((*(float *)((R4 + 0x0))) * w0_0);
    F0 = (((*(float *)((v0_4 + 0x0))) * 1.00999999f));
    w0_5 = (1.00999999f);
    L_8C0245E4:;
    *(float *)((v0_4 + 0x0)) = F0;
    goto L_8C024828;
    L_8C0245D2:;
    *(float *)((R4 + 0x0)) = ((*(float *)((R4 + 0x0))) * 0.899999976f);
    F0 = (((*(float *)((v0_4 + 0x0))) * 0.979999959f));
    w0_5 = (0.899999976f);
    goto L_8C0245E4;
    L_8C024580:;
    R4 = ((v0_1 + 0x1C));
    v0_4 = ((v0_1 + 0x28));
    L_8C024588:;
    FUN_8c01d440(R4, v0_4, w0_0);
    goto L_8C024828;
    L_8C02451A:;
    (((struct o28_float *)(v0_1))->v) = (((((struct o28_float *)(v0_1))->v)) + ((-(w0_0 * 1.5999999f))));
    (((struct o4_float *)((v0_1 + 0x28)))->v) = (((((struct o4_float *)((v0_1 + 0x28)))->v)) + ((-(w0_0 * 1.5999999f))));
    (((struct o8_float *)((v0_1 + 0x28)))->v) = (((((struct o8_float *)((v0_1 + 0x28)))->v)) + ((-(w0_0 * 1.5999999f))));
    R4 = ((v0_1 + 0x1C));
    v0_4 = ((v0_1 + 0x28));
    w0_0 = ((*(float *)((v0_2 + 0x0))));
    goto L_8C024588;
    L_8C0244AE:;
    R4 = (0x0);
    v0_4 = (0xC);
    L_8C0244B2:;
    *(float *)((((v0_1 + 0x1C) + R4) + 0x0)) = ((*(float *)((((v0_1 + 0x1C) + R4) + 0x0))) + (*(float *)((((v0_1 + 0x10) + R4) + 0x0))));
    *(float *)((((v0_1 + 0x1C) + (R4 + 0x4)) + 0x0)) = ((*(float *)((((v0_1 + 0x1C) + (R4 + 0x4)) + 0x0))) + (*(float *)((((v0_1 + 0x10) + (R4 + 0x4)) + 0x0))));
    *(float *)((((v0_1 + 0x1C) + (R4 + 0x8)) + 0x0)) = ((*(float *)((((v0_1 + 0x1C) + (R4 + 0x8)) + 0x0))) + (*(float *)((((v0_1 + 0x10) + (R4 + 0x8)) + 0x0))));
    v0_5 = (unsigned int)(R4 + 0xC) < (unsigned int)v0_4;
    R4 = ((R4 + 0xC));
    if (v0_5) goto L_8C0244B2;
    (((struct o4C_float *)(v0_1))->v) = (((((struct o4C_float *)(v0_1))->v)) + 1.0f);
    w0_5 = (19.0f);
    if ((!(19.0f > ((((struct o4C_float *)(v0_1))->v))))) goto L_8C024512;
    goto L_8C024828;
    L_8C024512:;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) | v0_0);
    goto L_8C024828;
    L_8C024400:;
    v0_8 = ((v0_1 + 0x1C));
    v0_5 = (0x0);
    R4 = (0x0);
    v0_4 = (0x0);
    v0_6 = (0x0);
    w0_2 = (1.5f);
    L_8C024410:;
    w0_1 = *(float *)((((v0_1 + 0x1C) + (R4 << 2)) + 0x0));
    w0_3 = *(float *)((((v0_1 + 0x28) + (R4 << 2)) + 0x0));
    v0_7 = ((R4 << 2));
    w0_0 = ((w0_3 - w0_1));
    if ((!((w0_3 - w0_1) > 0.0f))) goto L_8C024430;
    w0_3 = (w0_0);
    L_8C024434:;
    if ((w0_3 > 0.099999994f)) goto L_8C024440;
    v0_4 = ((v0_4 + 0x1));
    L_8C024492:;
    v0_7 = (int)(R4 + 0x1) < (int)v0_9;
    v0_8 = ((v0_8 + 0x4));
    v0_5 = ((v0_5 + 0x4));
    R4 = ((R4 + 0x1));
    v0_6 = ((v0_6 + 0x4));
    if (v0_7) goto L_8C024410;
    if ((v0_4 != 0)) goto L_8C0244A6;
    goto L_8C024828;
    L_8C0244A6:;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) | v0_0);
    goto L_8C024828;
    L_8C024440:;
    *(float *)((((v0_1 + 0x10) + v0_5) + 0x0)) = (*(float *)((((v0_1 + 0x1C) + v0_5) + 0x0)));
    w0_3 = ((*(float *)((v0_2 + 0x0))) * w0_0);
    w0_5 = (0.0f);
    w0_1 = ((w0_3 * w0_2));
    if ((!((w0_3 * w0_2) > 0.0f))) goto L_8C024464;
    w0_3 = (w0_1);
    L_8C024468:;
    if ((!(w0_0 > w0_5))) goto L_8C024470;
    w0_6 = (w0_0);
    L_8C024474:;
    if ((w0_6 > w0_3)) goto L_8C02448C;
    *(float *)((((v0_1 + 0x1C) + v0_6) + 0x0)) = (*(float *)((((v0_1 + 0x28) + v0_6) + 0x0)));
    v0_4 = ((v0_4 + 0x1));
    goto L_8C024492;
    L_8C02448C:;
    *(float *)((v0_8 + 0x0)) = ((*(float *)((v0_8 + 0x0))) + w0_1);
    goto L_8C024492;
    L_8C024470:;
    w0_6 = ((-w0_0));
    goto L_8C024474;
    L_8C024464:;
    w0_3 = ((-w0_1));
    goto L_8C024468;
    L_8C024430:;
    w0_3 = ((-w0_0));
    goto L_8C024434;
    L_8C024316:;
    v0_8 = ((v0_1 + 0x1C));
    v0_5 = (0x0);
    R4 = (0x0);
    v0_4 = (0x0);
    v0_6 = (0x0);
    L_8C024322:;
    w0_1 = *(float *)((((v0_1 + 0x1C) + (R4 << 2)) + 0x0));
    w0_2 = *(float *)((((v0_1 + 0x28) + (R4 << 2)) + 0x0));
    v0_7 = ((R4 << 2));
    w0_0 = ((w0_2 - w0_1));
    if ((!((w0_2 - w0_1) > 0.0f))) goto L_8C024342;
    w0_3 = (w0_0);
    L_8C024346:;
    if ((w0_3 > 0.099999994f)) goto L_8C024352;
    v0_4 = ((v0_4 + 0x1));
    L_8C0243A8:;
    v0_7 = (int)(R4 + 0x1) < (int)v0_9;
    v0_8 = ((v0_8 + 0x4));
    v0_5 = ((v0_5 + 0x4));
    R4 = ((R4 + 0x1));
    v0_6 = ((v0_6 + 0x4));
    if (v0_7) goto L_8C024322;
    if ((v0_4 != 0)) goto L_8C0243BC;
    goto L_8C024828;
    L_8C0243BC:;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) | v0_0);
    goto L_8C024828;
    L_8C024352:;
    *(float *)((((v0_1 + 0x10) + v0_5) + 0x0)) = (*(float *)((((v0_1 + 0x1C) + v0_5) + 0x0)));
    w0_2 = ((*(float *)((v0_2 + 0x0))) * w0_0);
    F0 = (0.0f);
    w0_3 = (0.0f);
    w0_1 = ((w0_2 * 6.5f));
    if ((!((w0_2 * 6.5f) > 0.0f))) goto L_8C02437A;
    w0_5 = (w0_1);
    L_8C02437E:;
    if ((!(w0_0 > w0_3))) goto L_8C024386;
    w0_6 = (w0_0);
    L_8C02438A:;
    if ((w0_6 > w0_5)) goto L_8C0243A2;
    *(float *)((((v0_1 + 0x1C) + v0_6) + 0x0)) = (*(float *)((((v0_1 + 0x28) + v0_6) + 0x0)));
    v0_4 = ((v0_4 + 0x1));
    goto L_8C0243A8;
    L_8C0243A2:;
    *(float *)((v0_8 + 0x0)) = ((*(float *)((v0_8 + 0x0))) + w0_1);
    goto L_8C0243A8;
    L_8C024386:;
    w0_6 = ((-w0_0));
    goto L_8C02438A;
    L_8C02437A:;
    w0_5 = ((-w0_1));
    goto L_8C02437E;
    L_8C024342:;
    w0_3 = ((-w0_0));
    goto L_8C024346;
    L_8C024312:;
    w0_0 = ((*(float *)((v0_2 + 0x0))));
    goto L_8C024580;
    L_8C024300:;
    (((struct o30_float *)(v0_1))->v) = (((((struct o30_float *)(v0_1))->v)) + ((-((*(float *)((v0_2 + 0x0))) * 3.5f))));
    goto L_8C024312;
    L_8C0242EE:;
    (((struct o30_float *)(v0_1))->v) = (((((struct o30_float *)(v0_1))->v)) + ((-((*(float *)((v0_2 + 0x0))) * 9.80999947f))));
    goto L_8C024300;
    L_8C0242DE:;
    (((struct o30_float *)(v0_1))->v) = (((((struct o30_float *)(v0_1))->v)) + ((-(w0_0 * 39.2399979f))));
    goto L_8C0242EE;
    L_8C0242DA:;
    goto L_8C024828;
}

int FUN_8c056200(int a4, int a5, int a6, int a7, float f4)
{
    int stk[61];
    register int t0;
    register int t370;
    register int t2;
    register int t4;
    register int t5;
    register int t358;
    register int t7;
    register int t10;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t22;
    register int t23;
    register int t24;
    register int t25;
    register int t26;
    register int t34;
    register int t36;
    register int t38;
    register int t56;
    register int t57;
    register int t58;
    register int t66;
    register int t68;
    register int t70;
    register int t75;
    register int t76;
    register int t80;
    register int t97;
    register int t98;
    register int t99;
    register int t100;
    register int t101;
    register int t105;
    register int t116;
    register int t118;
    register int t120;
    register int t126;
    register int t150;
    register int t151;
    register int t152;
    register int t153;
    register int t154;
    register int t155;
    register int t156;
    register int t157;
    register int t158;
    register int t159;
    register int t160;
    register int t163;
    register int t167;
    register int t168;
    register int t169;
    register int t170;
    register int t171;
    register int t175;
    register int t177;
    register int t179;
    register int t183;
    register int t184;
    register int t185;
    register int t186;
    register int t190;
    register int t202;
    register int t203;
    register int t204;
    register int t205;
    register int t206;
    register int t216;
    register int t217;
    register int t218;
    register int t219;
    register int t220;
    register int t230;
    register int t237;
    register int t238;
    register int t239;
    register int t240;
    register int t241;
    register int t251;
    register int t252;
    register int t253;
    register int t254;
    register int t255;
    register int t257;
    register int t259;
    register int t260;
    register int t263;
    register int t264;
    register int t268;
    register int t269;
    register int t270;
    register int t272;
    register int t274;
    register int t278;
    register int t289;
    register int t295;
    register int t296;
    register int t304;
    register int t305;
    register int t306;
    register int t307;
    register int t308;
    register int t309;
    register int t310;
    register int t311;
    register int t312;
    register int t318;
    register int t319;
    register int t320;
    register int t321;
    register int t322;
    register int t328;
    register int t329;
    register int t330;
    register int t331;
    register int t332;
    register int t337;
    register int t338;
    register int t339;
    register int t340;
    register int t341;
    register int t346;

    (((struct oC6_ushort *)(((int)stk + 24)))->v) = a4;
    t0 = (((struct o20_short *)0x8C0CE668)->v);
    t370 = (unsigned short)t0;
    if ((unsigned short)t0 != 2) {
    } else {
        t2 = ((int (*)(int, int, int, int))(FUN_0c187a88))((0xC6 + ((int)stk + 24)), ((((struct o0_int *)0x8C0CE668)->v)), 0x2, a7);
        (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x2);
        t4 = *(short *)(((int)stk + 222));
        *(unsigned short *)(((int)stk + 222)) = (t4 & 0x7FFF);
        t5 = (((struct o0_int *)0x8C0CE668)->v);
        t358 = ((unsigned short)(t4 & 0x7FFF) - 4);
        if ((unsigned int)((unsigned short)(t4 & 0x7FFF) - 4) < (unsigned int)0x10) {
            switch ((((unsigned short)(t4 & 0x7FFF) - 4) << 1)) {
                case 0:
                {
                    t7 = ((int (*)(int, int, int))(FUN_0c187a88))((0xBC + ((int)stk + 24)), t5, 0xA);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0xA);
                    t10 = (*(signed char *)(((0xBC + ((int)stk + 24)) + 0x9)));
                    *(int *)((int)stk + 20) = t10;
                    t12 = (*(signed char *)(((0xBC + ((int)stk + 24)) + 0x8)));
                    *(int *)((int)stk + 16) = t12;
                    t13 = *(signed char *)(((0xBC + ((int)stk + 24)) + 0x7));
                    *(int *)((int)stk + 12) = (unsigned char)t13;
                    t14 = *(signed char *)(((0xBC + ((int)stk + 24)) + 0x6));
                    *(int *)((int)stk + 8) = (unsigned char)t14;
                    t15 = *(signed char *)(((0xBC + ((int)stk + 24)) + 0x5));
                    *(int *)((int)stk + 4) = (unsigned char)t15;
                    t16 = *(signed char *)(((0xBC + ((int)stk + 24)) + 0x4));
                    *(int *)((int)stk + 0) = (unsigned char)t16;
                    t346 = (FUN_8c052d3e((unsigned char)(*(signed char *)(((0xBC + ((int)stk + 24)) + 0x0))), (unsigned char)(*(signed char *)(((0xBC + ((int)stk + 24)) + 0x1))), (unsigned char)(*(signed char *)(((0xBC + ((int)stk + 24)) + 0x2))), (unsigned char)(*(signed char *)(((0xBC + ((int)stk + 24)) + 0x3))), (unsigned char)t16, (unsigned char)t15, (unsigned char)t14, (unsigned char)t13, t12, t10));
                }
                    break;
                case 2:
                {
                    t22 = ((int (*)(int, int, int))(FUN_0c187a88))((0x90 + ((int)stk + 24)), t5, 0x2);
                    t23 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t23 + 0x2);
                    t24 = ((int (*)(int, int, int))(FUN_0c187a88))((0x8C + ((int)stk + 24)), (t23 + 0x2), 0x1);
                    t25 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t25 + 0x1);
                    t26 = ((int (*)(int, int, int))(FUN_0c187a88))((0x88 + ((int)stk + 24)), (t25 + 0x1), 0x1);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x1);
                    t34 = (((struct oA0_int *)((*(int *)(((*(int *)(((*(int *)((((*(int *)((((((struct o18_int *)0x8C0CE668)->v)) + 0x0))) + ((unsigned short)(*(short *)(((int)stk + 168))) * (unsigned short)0x2C)) + 0x0))) + 0x4))) + 0x0)))))->v);
                    t346 = 0xA0;
                    if (t34 == 0) {
                    } else {
                        t36 = *(signed char *)(((int)stk + 164));
                        t38 = 0x0;
                        if (t34 != 0) {
                            t38 = (*(int *)(((((((unsigned short)(unsigned char)t36 << 2) + (unsigned short)(unsigned char)t36) << 2) + t34) + 0x0)));
                        }
                        t346 = 0x8C;
                        if (t38 == 0) {
                        } else {
                            *(unsigned int *)((t38 + 0x30)) = ((*(int *)((t38 + 0x30))) | 0x10000);
                            (((struct o38_float *)(t38))->v) = (float)(unsigned char)(*(signed char *)(((int)stk + 160)));
                            t346 = 0x38;
                        }
                    }
                }
                    break;
                case 4:
                case 6:
                {
                    t56 = ((int (*)(int, int, int))(FUN_0c187a88))((0x84 + ((int)stk + 24)), t5, 0x2);
                    t57 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t57 + 0x2);
                    t58 = ((int (*)(int, int, int))(FUN_0c187a88))((0x80 + ((int)stk + 24)), (t57 + 0x2), 0x1);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x1);
                    t66 = (((struct oA0_int *)((*(int *)(((*(int *)(((*(int *)((((*(int *)((((((struct o18_int *)0x8C0CE668)->v)) + 0x0))) + ((unsigned short)(*(short *)(((int)stk + 156))) * (unsigned short)0x2C)) + 0x0))) + 0x4))) + 0x0)))))->v);
                    t346 = 0xA0;
                    if (t66 == 0) {
                    } else {
                        t68 = *(signed char *)(((int)stk + 152));
                        t70 = 0x0;
                        if (t66 != 0) {
                            t70 = (*(int *)(((((((unsigned short)(unsigned char)t68 << 2) + (unsigned short)(unsigned char)t68) << 2) + t66) + 0x0)));
                        }
                        t346 = 0x80;
                        if (t70 == 0) {
                        } else {
                            t75 = *(short *)(((int)stk + 222));
                            t76 = *(int *)((t70 + 0x2C));
                            t80 = (t76 & 0xFFFFFFF7);
                            if ((unsigned short)t75 == 6) {
                            } else {
                                *(unsigned int *)((t70 + 0x30)) = ((*(int *)((t70 + 0x30))) & 0xFFFEFFFF);
                                t80 = (t76 | 0x8);
                            }
                            *(unsigned int *)((t70 + 0x2C)) = t80;
                            t346 = (unsigned short)t75;
                        }
                    }
                }
                    break;
                case 8:
                case 10:
                {
                    t97 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x7C), t5, 0x2);
                    t98 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t98 + 0x2);
                    t99 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x78), (t98 + 0x2), 0x1);
                    t100 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t100 + 0x1);
                    t101 = ((int (*)(int, int, int))(FUN_0c187a88))((0xA8 + ((int)stk + 24)), (t100 + 0x1), 0xC);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0xC);
                    if ((unsigned short)(*(short *)(((int)stk + 222))) == 9) {
                        t105 = ((int (*)(int, int, int))(FUN_0c187a88))((0xB4 + ((int)stk + 24)), ((((struct o0_int *)0x8C0CE668)->v)), 0x12);
                        (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x12);
                    }
                    t116 = (((struct oA0_int *)((*(int *)(((*(int *)(((*(int *)((((*(int *)((((((struct o18_int *)0x8C0CE668)->v)) + 0x0))) + ((unsigned short)(*(short *)(((int)stk + 148))) * (unsigned short)0x2C)) + 0x0))) + 0x4))) + 0x0)))))->v);
                    t346 = 0xA0;
                    if (t116 == 0) {
                    } else {
                        t118 = *(signed char *)(((int)stk + 144));
                        t120 = 0x0;
                        if (t116 != 0) {
                            t120 = (*(int *)(((((((unsigned short)(unsigned char)t118 << 2) + (unsigned short)(unsigned char)t118) << 2) + t116) + 0x0)));
                        }
                        t346 = 0x78;
                        if (t120 == 0) {
                        } else {
                            t126 = *(int *)((t120 + 0x20));
                            if ((unsigned short)(*(short *)(((int)stk + 222))) == 9) {
                                FUN_8c055b8a((t126 + 0x28), (0xB4 + ((int)stk + 24)));
                                FUN_8c055da0((t126 + 0x4), (t126 + 0x28));
                            }
                            FUN_8c07042a((t126 + 0x58), (0xA8 + ((int)stk + 24)));
                            *(unsigned int *)((t126 + 0x0)) = 0x4;
                            FUN_8c01adf4(t126);
                            t346 = (FUN_8c077da4(t120));
                        }
                    }
                }
                    break;
                case 12:
                {
                    t150 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x74), t5, 0x4);
                    t151 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t151 + 0x4);
                    t152 = ((int (*)(int, int, int))(FUN_0c187a88))((0xB8 + ((int)stk + 24)), (t151 + 0x4), 0xC);
                    t153 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t153 + 0xC);
                    t154 = ((int (*)(int, int, int))(FUN_0c187a88))((0xAC + ((int)stk + 24)), (t153 + 0xC), 0xC);
                    t155 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t155 + 0xC);
                    t156 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x70), (t155 + 0xC), 0x4);
                    t157 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t157 + 0x4);
                    t158 = ((int (*)(int, int, int))(FUN_0c187a88))((0xA0 + ((int)stk + 24)), (t157 + 0x4), 0x2);
                    t159 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t159 + 0x2);
                    t160 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x6C), (t159 + 0x2), 0x4);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x4);
                    t163 = FUN_8c06b95a((*(int *)(((int)stk + 136))));
                    t346 = (FUN_8c029300((*(int *)(((int)stk + 140))), (0xB8 + ((int)stk + 24)), (0xAC + ((int)stk + 24)), t163, (*(float *)(((int)stk + 132)))));
                }
                    break;
                case 14:
                {
                    t167 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x68), t5, 0x2);
                    t168 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t168 + 0x2);
                    t169 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x64), (t168 + 0x2), 0x4);
                    t170 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t170 + 0x4);
                    t171 = ((int (*)(int, int, int))(FUN_0c187a88))((0xC0 + ((int)stk + 24)), (t170 + 0x4), 0x4);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x4);
                    (((struct oC0_uint *)(((int)stk + 24)))->v) = (snd_GetSoundEntry(((((struct oC0_int *)(((int)stk + 24)))->v))));
                    t175 = *(short *)(((int)stk + 128));
                    t177 = *(int *)((((((struct o18_int *)0x8C0CE668)->v)) + 0x0));
                    *(unsigned int *)(((int)stk + 44)) = (((short)t175 * (short)0x2C) + t177);
                    t179 = ((((struct oC0_int *)(((int)stk + 24)))->v));
                    *(int *)((int)stk + 20) = t179;
                    t346 = (FUN_8c017f2c((*(int *)(((((short)t175 * (short)0x2C) + t177) + 0x0))), (*(int *)(((int)stk + 124))), 0x0, 0x0, t179));
                }
                    break;
                case 16:
                {
                    t183 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x60), t5, 0x1);
                    t184 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t184 + 0x1);
                    t185 = *(signed char *)(((int)stk + 120));
                    if ((unsigned char)t185 != 1) {
                        if ((unsigned char)t185 != 2) {
                            if ((unsigned char)t185 != 3) {
                                if ((unsigned char)t185 != 4) {
                                    if ((unsigned char)t185 == 5) {
                                        t186 = ((int (*)(int, int, int))(FUN_0c187a88))(((int)stk + 24), (t184 + 0x1), 0x1);
                                        (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x1);
                                        t346 = (FUN_8c04807a((*(signed char *)(((int)stk + 24)))));
                                    } else {
                                        t346 = (unsigned char)t185;
                                        if ((unsigned char)t185 == 6) {
                                            t190 = ((int (*)(int, int, int))(FUN_0c187a88))(((int)stk + 24), (t184 + 0x1), 0x1);
                                            (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x1);
                                            t346 = (FUN_8c048086((*(signed char *)(((int)stk + 24)))));
                                        }
                                    }
                                } else {
                                    t202 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0xC), (t184 + 0x1), 0x4);
                                    t203 = (((struct o0_int *)0x8C0CE668)->v);
                                    (((struct o0_uint *)0x8C0CE668)->v) = (t203 + 0x4);
                                    t204 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x8), (t203 + 0x4), 0x4);
                                    t205 = (((struct o0_int *)0x8C0CE668)->v);
                                    (((struct o0_uint *)0x8C0CE668)->v) = (t205 + 0x4);
                                    t206 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x4), (t205 + 0x4), 0x4);
                                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x4);
                                    t346 = (FUN_8c048340((*(float *)(((int)stk + 36))), (*(float *)(((int)stk + 32))), (*(float *)(((int)stk + 28)))));
                                }
                            } else {
                                t216 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0xC), (t184 + 0x1), 0x4);
                                t217 = (((struct o0_int *)0x8C0CE668)->v);
                                (((struct o0_uint *)0x8C0CE668)->v) = (t217 + 0x4);
                                t218 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x8), (t217 + 0x4), 0x4);
                                t219 = (((struct o0_int *)0x8C0CE668)->v);
                                (((struct o0_uint *)0x8C0CE668)->v) = (t219 + 0x4);
                                t220 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x4), (t219 + 0x4), 0x4);
                                (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x4);
                                t346 = (FUN_8c0482e8((*(float *)(((int)stk + 36))), (*(float *)(((int)stk + 32))), (*(float *)(((int)stk + 28)))));
                            }
                        } else {
                            t230 = ((int (*)(int, int, int))(FUN_0c187a88))((0xB8 + ((int)stk + 24)), (t184 + 0x1), 0xC);
                            (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0xC);
                            t346 = (FUN_8c048140((0xB8 + ((int)stk + 24))));
                        }
                    } else {
                        t237 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x5C), (t184 + 0x1), 0x4);
                        t238 = (((struct o0_int *)0x8C0CE668)->v);
                        (((struct o0_uint *)0x8C0CE668)->v) = (t238 + 0x4);
                        t239 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x58), (t238 + 0x4), 0x4);
                        t240 = (((struct o0_int *)0x8C0CE668)->v);
                        (((struct o0_uint *)0x8C0CE668)->v) = (t240 + 0x4);
                        t241 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x54), (t240 + 0x4), 0x4);
                        (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x4);
                        t346 = (FUN_8c04809a((*(int *)(((int)stk + 116))), (*(int *)(((int)stk + 112))), (*(int *)(((int)stk + 108)))));
                    }
                }
                    break;
                case 18:
                {
                    t251 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x50), t5, 0x2);
                    t252 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t252 + 0x2);
                    t253 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x4C), (t252 + 0x2), 0x4);
                    t254 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t254 + 0x4);
                    t255 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x48), (t254 + 0x4), 0x1);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x1);
                    t257 = *(short *)(((int)stk + 104));
                    t259 = *(int *)((((((struct o18_int *)0x8C0CE668)->v)) + 0x0));
                    t260 = *(int *)(((int)stk + 100));
                    t263 = *(int *)(((*(int *)(((t259 + ((short)t257 * (short)0x2C)) + 0x0))) + 0x30));
                    t264 = (t263 & (~((int)0x1 << (int)t260)));
                    if ((*(signed char *)(((int)stk + 96))) != 0) {
                        t264 = (t263 | ((int)0x1 << (int)t260));
                    }
                    *(unsigned int *)(((*(int *)(((t259 + ((short)t257 * (short)0x2C)) + 0x0))) + 0x30)) = t264;
                    t346 = 0x48;
                }
                    break;
                case 20:
                {
                    t268 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x44), t5, 0x2);
                    t269 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t269 + 0x2);
                    t270 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x10), (t269 + 0x2), 0x4);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x4);
                    t272 = *(short *)(((int)stk + 92));
                    t274 = *(int *)((((((struct o18_int *)0x8C0CE668)->v)) + 0x0));
                    *(unsigned int *)(((*(int *)(((t274 + ((short)t272 * (short)0x2C)) + 0x0))) + 0x2C)) = (*(int *)(((int)stk + 40)));
                    t278 = *(int *)(((*(int *)(((t274 + ((short)t272 * (short)0x2C)) + 0x0))) + 0x0));
                    t346 = t278;
                    if (t278 != 2) {
                    } else {
                        (((struct oF8_uint *)((*(int *)(((*(int *)(((*(int *)(((t274 + ((short)t272 * (short)0x2C)) + 0x0))) + 0x4))) + 0x0)))))->v) = (*(int *)(((int)stk + 40)));
                        t346 = 0xF8;
                    }
                }
                    break;
                case 22:
                {
                    t289 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x40), t5, 0x2);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x2);
                    *(unsigned int *)(((int)stk + 44)) = (((short)(*(short *)(((int)stk + 88))) * (short)0x2C) + (*(int *)((((((struct o18_int *)0x8C0CE668)->v)) + 0x0))));
                    t295 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x3C), ((((struct o0_int *)0x8C0CE668)->v)), 0x4);
                    t296 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t296 + 0x4);
                    t346 = ((int (*)(int, int, int))(FUN_0c187a88))((0x9C + ((int)stk + 24)), (t296 + 0x4), 0x2);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x2);
                    *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 44))) + 0x0))) + 0x4))) + 0x0))) + 0x10)) = (*(int *)(((int)stk + 84)));
                }
                    break;
                case 24:
                {
                    t304 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x38), t5, 0x4);
                    t305 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t305 + 0x4);
                    t306 = ((int (*)(int, int, int))(FUN_0c187a88))((0xB8 + ((int)stk + 24)), (t305 + 0x4), 0xC);
                    t307 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t307 + 0xC);
                    t308 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x34), (t307 + 0xC), 0x4);
                    t309 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t309 + 0x4);
                    *(unsigned int *)(((int)stk + 44)) = (t309 + 0x4);
                    t310 = (((struct o0_int *)0x8C0CE668)->v);
                    t311 = *(int *)(((int)stk + 76));
                    (((struct o0_uint *)0x8C0CE668)->v) = (t310 + t311);
                    t312 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x30), (t310 + t311), 0x4);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x4);
                    t346 = (FUN_8c025562((*(int *)(((int)stk + 80))), (0xB8 + ((int)stk + 24)), (*(int *)(((int)stk + 44))), (*(float *)(((int)stk + 72)))));
                }
                    break;
                case 26:
                {
                    t318 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x2C), t5, 0x4);
                    t319 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t319 + 0x4);
                    t320 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x28), (t319 + 0x4), 0x4);
                    t321 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t321 + 0x4);
                    t322 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x24), (t321 + 0x4), 0x4);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x4);
                    t346 = (FUN_8c02d260((*(int *)(((int)stk + 68))), (*(int *)(((int)stk + 64))), (*(float *)(((int)stk + 60)))));
                }
                    break;
                case 28:
                {
                    t328 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x20), t5, 0x4);
                    t329 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t329 + 0x4);
                    t330 = ((int (*)(int, int, int))(FUN_0c187a88))((0x98 + ((int)stk + 24)), (t329 + 0x4), 0x2);
                    t331 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t331 + 0x2);
                    t332 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x1C), (t331 + 0x2), 0x4);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x4);
                    t346 = (FUN_8c015a68((*(int *)(((int)stk + 56))), (*(int *)(((int)stk + 52)))));
                }
                    break;
                default:
                {
                    t337 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x18), t5, 0x4);
                    t338 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t338 + 0x4);
                    t339 = ((int (*)(int, int, int))(FUN_0c187a88))((0xA4 + ((int)stk + 24)), (t338 + 0x4), 0x2);
                    t340 = (((struct o0_int *)0x8C0CE668)->v);
                    (((struct o0_uint *)0x8C0CE668)->v) = (t340 + 0x2);
                    t341 = ((int (*)(int, int, int))(FUN_0c187a88))((0x94 + ((int)stk + 24)), (t340 + 0x2), 0x4);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x4);
                    t346 = (FUN_8c015e80((*(int *)(((int)stk + 48))), (*(int *)(((int)stk + 172)))));
                }
                    break;
            }
            t358 = t346;
        }
        t370 = t358;
    }
    return t370;
}
