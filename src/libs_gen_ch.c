/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ch): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o500_uint { char p[0x500]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o72_short { char p[0x72]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_uchar { char p[0x9C]; unsigned char v; };
struct o9D_uchar { char p[0x9D]; unsigned char v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF4_float { char p[0xF4]; float v; };
extern int FUN_0c187a88();
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0132c4(int);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c015ea8(int, int, int, int);
int FUN_8c0163ce(int, int);
int FUN_8c016bd6(int);
int FUN_8c017876(int, int, int, int, int, int);
int FUN_8c017f2c(int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c022520(int, int, int, int, float);
int FUN_8c027f00(int, int, float, float, float, float, float);
int FUN_8c0399d8(void);
int FUN_8c043a08(int, int, int, int);
int FUN_8c046e40(int, int, int, int);
int FUN_8c047e8c(int, int);
int FUN_8c048160(int, int, int);
int FUN_8c04f812(void);
int FUN_8c052360(int);
int FUN_8c054be6(int);
int FUN_8c05689e(int);
int FUN_8c0568e0(int, int);
int FUN_8c05a3fa(int);
int FUN_8c05a716(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7e8(int, int, int, int);
int FUN_8c060860(int, int);
extern int FUN_8c060912();
int FUN_8c060eb4(int);
int FUN_8c061fa0(int);
int FUN_8c063368(void);
int FUN_8c063374(void);
int FUN_8c063378(void);
int FUN_8c063d46(int, int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int FUN_8c0687c0(int);
int fn_p_stOperatorGetPerso(int, int, int, int);
int FUN_8c07275c(int, int, int, int);
int FUN_8c0729f6(int, int, int, int);
int fn_vSetProcedureActionReturn(int);
int FUN_8c073bbe(int, int, int, int);
int FUN_8c073c22(int, int, int, int, int);
int FUN_8c073c8e(int, int, int, int);
int FUN_8c076800(int, int);
int FUN_8c0809b0(int, int, int);
int FUN_8c080b60(int);
int FUN_8c08202c(int, int);
int FUN_8c087f46(int);
int FUN_8c09e064(int);
int FUN_8c09e160(int);
int FUN_8c09e53e(int);
int FUN_8c09ea62(int);
int FUN_8c0a0b96(int);
int FUN_8c0a291a(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _mult64(int, int, int, int);
int _pow10(int, int, int);
int _rnd(int, int);
int gdFsGetStat(int);
int gdFsGetTransStat(int);
int kmyMemCopy(int, int, int);
int sprintf(int, int, int, int, int, int);
int strncpy(int, int, int);
int thunk_FUN_8c0e69fe(int);
int FUN_8c0b2540(int a4, int a5, int a6, int a7);
void FUN_8c039bc0(void);
int _power(int a4, int a5, int a6, int a7);
int FUN_8c01f000(int a4, int a5, int a6, float f4);
int FUN_8c061580(int a4, int a5);
int FUN_8c05a9b2(int a4, int a5, int a6);
int FUN_8c07d160(void);
int FUN_8c06a788(int a4, int a5, int a6, int a7);
float FUN_8c092146(int a4, int a5, float f4, float f5);
int FUN_8c0a2ba6(int a4, int a5, int a6, float f4);
int FUN_8c02b820(int a4, int a5, int a6, int a7);
int FUN_8c0300a0(int a4, int a5, int a6, int a7);
int FUN_8c0604c0(int a4, int a5, int a6, int a7);
int FUN_8c07ac26(int a4, int a5);
float FUN_8c092500(int a4, int a5, int a6, int a7, float f4, float f5);
int fn_p_stListZDDZDEProcedure(int a4, int a5, int a6, int a7);
int FUN_8c034cfe(int a4, int a5, float f4);
int FUN_8c032ac0(int a4, int a5, int a6, int a7);
int FUN_8c04f704(int a4);
int FUN_8c080a20(int a4);
int FUN_8c094b00(Stk2 s);
int FUN_8c058aee(int a4);
int FUN_8c078100(int a4, int a5, int a6, float f4);
int FUN_8c083ed8(int a4, int a5, int a6);
int syG2DmaOpen(int a4, int a5);
int FUN_8c017c46(int a4);
int FUN_8c065fca(void);
int FUN_8c0e05e0(int a4, int a5);



int FUN_8c07d160(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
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

    t0 = *(int *)(((int)_builtin_get_gbr() + 76));
    t1 = *(int *)(((int)_builtin_get_gbr() + 44));
    t2 = *(int *)(((int)_builtin_get_gbr() + 16));
    FUN_8c05e7e8(t1, (t0 + 0x28), (*(int *)((t2 + 0x0))), ((((struct o2C_short *)(t2))->v)));
    t0 = *(int *)(((int)_builtin_get_gbr() + 88));
    u0 = (((struct o88_float *)(t0))->v);
    u1 = (((struct o8C_float *)(t0))->v);
    u2 = (((struct o90_float *)(t0))->v);
    u3 = (((struct o98_float *)(t0))->v);
    u4 = (((struct o9C_float *)(t0))->v);
    t0 = *(int *)(((int)_builtin_get_gbr() + 48));
    t2 = (((struct o2C_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v);
    (((struct o10_float *)0x8C312828)->v) = 1.2313213e+12f;
    (((struct o0_float *)0x8C312828)->v) = 1.23456123e+10f;
    (((struct o4_float *)0x8C312828)->v) = -1.23456123e+10f;
    (((struct o8_float *)0x8C312828)->v) = 1.23456123e+10f;
    (((struct oC_float *)0x8C312828)->v) = -1.23456123e+10f;
    t3 = t0;
    if ((unsigned int)t1 < (unsigned int)((((t2 << 1) + t2) << 2) + t1)) {
        t4 = t0;
        t0 = t1;
        for (;;) {
            u5 = (((struct o8_float *)(t0))->v);
            (((struct o8_float *)(t4))->v) = ((1.0f / u5) * 0.25f);
            u6 = (u0 * u2);
            u7 = (((((struct o4_float *)(t0))->v)) * u6);
            u6 = u4;
            u6 = u6 + ((1.0f / u5)) * u7;
            u7 = *(float *)((t0 + 0x0));
            u8 = (u0 * u1);
            *(float *)((((t4 + 0x8) - 0x4) + 0x0)) = u6;
            u9 = (u7 * u8);
            u7 = u3;
            u7 = u7 + ((1.0f / u5)) * u9;
            *(float *)(((((t4 + 0x8) - 0x4) - 0x4) + 0x0)) = u7;
            if (((((struct o0_float *)0x8C312828)->v)) > u6) {
                (((struct o0_float *)0x8C312828)->v) = u6;
            }
            if (u6 > ((((struct o4_float *)0x8C312828)->v))) {
                (((struct o4_float *)0x8C312828)->v) = u6;
            }
            if (((((struct o8_float *)0x8C312828)->v)) > u7) {
                (((struct o8_float *)0x8C312828)->v) = u7;
            }
            if (u7 > ((((struct oC_float *)0x8C312828)->v))) {
                (((struct oC_float *)0x8C312828)->v) = u7;
            }
            t0 = (t0 + 0xC);
            if (((((struct o10_float *)0x8C312828)->v)) > ((1.0f / u5) * 0.25f)) {
                (((struct o10_float *)0x8C312828)->v) = ((1.0f / u5) * 0.25f);
            }
            t4 = (t4 + 0xC);
            if ((unsigned int)t0 >= (unsigned int)((((t2 << 1) + t2) << 2) + t1)) {
                break;
            }
        }
        t3 = t4;
    }
    return FUN_8c027f00(t3, ((((t2 << 1) + t2) << 2) + t1), ((((struct o0_float *)0x8C312828)->v)), ((((struct o8_float *)0x8C312828)->v)), ((((struct o4_float *)0x8C312828)->v)), ((((struct oC_float *)0x8C312828)->v)), ((((struct o10_float *)0x8C312828)->v)));
}


int FUN_8c0604c0(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t0;
    register int t7;
    int t8;
    register int t20;
    int t21;
    register int t33;
    int t34;
    register int t46;
    int t47;

    t1 = 0x0;
    t2 = 0x8C308F60;
    t3 = 0x8C308F60;
    t4 = 0x8C308F60;
    for (;;) {
        if (((*(int *)((((((t1 << 2) << 2) << 1) + 0x8C308F60) + 0x8))) == 0) && ((t7 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C308F60) + 0x4)), t7 == a4) && (t8 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C308F60) + 0x14)), t8 != 0))) {
            if ((*(int *)((t3 + 0x10))) != 0) {
                t0 = (FUN_8c060eb4(t2));
            } else {
                t0 = (((int (*)(int, int, int, int))(FUN_8c060912))(t4, a5, a6, a7));
            }
        }
        t1 = (t1 + 0x1);
        t2 = (t2 + 0x20);
        t4 = (t4 + 0x20);
        t3 = (t3 + 0x20);
        if (((*(int *)((((((t1 << 2) << 2) << 1) + 0x8C308F60) + 0x8))) == 0) && ((t20 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C308F60) + 0x4)), t20 == a4) && (t21 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C308F60) + 0x14)), t21 != 0))) {
            if ((*(int *)((t3 + 0x10))) != 0) {
                t0 = (FUN_8c060eb4(t2));
            } else {
                t0 = (((int (*)(int))(FUN_8c060912))(t4));
            }
        }
        t1 = (t1 + 0x1);
        t2 = (t2 + 0x20);
        t4 = (t4 + 0x20);
        t3 = (t3 + 0x20);
        if (((*(int *)((((((t1 << 2) << 2) << 1) + 0x8C308F60) + 0x8))) == 0) && ((t33 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C308F60) + 0x4)), t33 == a4) && (t34 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C308F60) + 0x14)), t34 != 0))) {
            if ((*(int *)((t3 + 0x10))) != 0) {
                t0 = (FUN_8c060eb4(t2));
            } else {
                t0 = (((int (*)(int))(FUN_8c060912))(t4));
            }
        }
        t1 = (t1 + 0x1);
        t2 = (t2 + 0x20);
        t4 = (t4 + 0x20);
        t3 = (t3 + 0x20);
        if (((*(int *)((((((t1 << 2) << 2) << 1) + 0x8C308F60) + 0x8))) == 0) && ((t46 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C308F60) + 0x4)), t46 == a4) && (t47 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C308F60) + 0x14)), t47 != 0))) {
            if ((*(int *)((t3 + 0x10))) != 0) {
                t0 = (FUN_8c060eb4(t2));
            } else {
                t0 = (((int (*)(int))(FUN_8c060912))(t4));
            }
        }
        t1 = (t1 + 0x1);
        t2 = (t2 + 0x20);
        t4 = (t4 + 0x20);
        t3 = (t3 + 0x20);
        if ((int)t1 >= (int)0x40) {
            break;
        }
    }
    return t0;
}


int FUN_8c078100(int a4, int a5, int a6, float f4)
{

    register float F2;
    register float F3;
    register float F13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register float w0_0;
    register float w0_1;
    register float w0_10;
    register float w0_11;
    register float w0_12;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    register float w0_8;
    register float w0_9;
    v0_1 = a4;
    v0_2 = a5;
    v0_0 = a6;
    w0_5 = f4;
    w0_8 = *(float *)((v0_2 + 0x0));
    w0_7 = *(float *)((v0_1 + 0x0));
    w0_1 = (((struct o4_float *)(v0_2))->v);
    w0_6 = (((struct o4_float *)(v0_1))->v);
    w0_3 = (((struct o4_float *)((v0_2 + 0x4)))->v);
    w0_11 = *(float *)((v0_0 + 0x0));
    w0_0 = (((struct o4_float *)((v0_1 + 0x4)))->v);
    w0_12 = (((struct o4_float *)(v0_0))->v);
    w0_2 = (((struct o4_float *)((v0_0 + 0x4)))->v);
    w0_10 = (((w0_7 - w0_11) + w0_8));
    w0_4 = (((w0_6 - w0_12) + w0_1));
    w0_9 = (((w0_0 - w0_2) + w0_3));
    F13 = ((-w0_5));
    w0_0 = ((w0_0 - w0_2));
    w0_2 = (w0_8);
    w0_1 = (w0_1);
    w0_3 = (w0_3);
    w0_7 = ((w0_7 - w0_11));
    w0_6 = ((w0_6 - w0_12));
    if ((0.0f > w0_8)) goto L_8C078140;
    if ((!(w0_5 > w0_7))) goto L_8C0781FE;
    if ((w0_10 > F13)) goto L_8C078148;
    L_8C0781FE:;
    v0_0 = (0x0);
    L_8C078204:;
    return v0_0;
    L_8C078148:;
    if ((0.0f > w0_1)) goto L_8C07815A;
    if ((!(w0_5 > w0_6))) goto L_8C0781FE;
    if ((w0_4 > F13)) goto L_8C078162;
    goto L_8C0781FE;
    L_8C078162:;
    if ((0.0f > w0_3)) goto L_8C078174;
    if ((!(w0_5 > w0_0))) goto L_8C0781FE;
    if ((w0_9 > F13)) goto L_8C07817C;
    goto L_8C0781FE;
    L_8C07817C:;
    w0_4 = (w0_4 * w0_4);
    w0_4 = w0_4 + w0_10 * w0_10;
    w0_8 = w0_4;
    w0_8 = w0_8 + w0_9 * w0_9;
    w0_4 = (w0_9);
    F13 = ((w0_5 * w0_5));
    if ((!(w0_8 > (w0_5 * w0_5)))) goto L_8C078202;
    w0_4 = (w0_6 * w0_6);
    w0_4 = w0_4 + w0_7 * w0_7;
    w0_5 = w0_4;
    w0_5 = w0_5 + w0_0 * w0_0;
    w0_4 = (w0_0);
    if ((!(w0_5 > F13))) goto L_8C078202;
    w0_4 = (w0_6 * w0_1);
    w0_4 = w0_4 + w0_2 * w0_7;
    w0_8 = w0_4;
    w0_8 = w0_8 + w0_3 * w0_0;
    w0_4 = (w0_3);
    w0_5 = (w0_8);
    if ((!(0.0f > w0_8))) goto L_8C0781FE;
    w0_4 = (w0_1 * w0_1);
    w0_4 = w0_4 + w0_2 * w0_2;
    w0_8 = w0_4;
    w0_8 = w0_8 + w0_3 * w0_3;
    w0_4 = (w0_3);
    w0_4 = (w0_8);
    if ((!(w0_8 > (-w0_5)))) goto L_8C0781FE;
    w0_5 = (w0_7 * w0_1);
    w0_8 = (w0_6 * w0_2);
    v0_0 = !((F13 * w0_4) > ((w0_5 - w0_8) * (w0_5 - w0_8)));
    w0_9 = (F13 * w0_4);
    w0_4 = (((w0_5 - w0_8) * (w0_5 - w0_8)));
    F13 = w0_9;
    if (v0_0) goto L_8C0781FE;
    w0_5 = (w0_7 * w0_3);
    w0_7 = (w0_0 * w0_2);
    w0_2 = w0_4;
    w0_2 = w0_2 + ((w0_5 - w0_7)) * ((w0_5 - w0_7));
    w0_4 = ((w0_5 - w0_7));
    w0_4 = (w0_2);
    if ((!(F13 > w0_2))) goto L_8C0781FE;
    w0_2 = (w0_6 * w0_3);
    w0_0 = (w0_0 * w0_1);
    w0_1 = w0_4;
    w0_1 = w0_1 + ((w0_2 - w0_0)) * ((w0_2 - w0_0));
    w0_4 = ((w0_2 - w0_0));
    if ((F13 > w0_1)) goto L_8C078202;
    goto L_8C0781FE;
    L_8C078202:;
    v0_0 = (0x1);
    goto L_8C078204;
    L_8C078174:;
    if ((!(w0_0 > F13))) goto L_8C0781FE;
    if ((!(w0_5 > w0_9))) goto L_8C0781FE;
    goto L_8C07817C;
    L_8C07815A:;
    if ((!(w0_6 > F13))) goto L_8C0781FE;
    if ((!(w0_5 > w0_4))) goto L_8C0781FE;
    goto L_8C078162;
    L_8C078140:;
    if ((!(w0_7 > F13))) goto L_8C0781FE;
    if ((!(w0_5 > w0_10))) goto L_8C0781FE;
    goto L_8C078148;
}
