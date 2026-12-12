/* Straight-line functions with calls and guards (batch gen_de): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4E_uchar { char p[0x4E]; unsigned char v; };
struct o4F_uchar { char p[0x4F]; unsigned char v; };
struct o50_int { char p[0x50]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0205d8(int);
int FUN_8c020c08(int, int, int);
int FUN_8c0219ea(int, int, int, int);
int FUN_8c02424c(int, int, int, int);
int FUN_8c029300(int, int, int, int, float);
int FUN_8c044212(int);
int FUN_8c05797a(void);
int FUN_8c0579fc(int, int, int, int);
int FUN_8c05beea(int);
int FUN_8c05bf24(int);
int FUN_8c05bf56(void);
int FUN_8c05bfc0(int, int, int);
int FUN_8c07bae0(void);
int FUN_8c07c8c0(int);
int FUN_8c089300(int);
int FUN_8c091680(int, int);
int FUN_8c109b16(int);
int FUN_8c116c64(int);
int check_cache(int);
int check_caps(int);
int set_fat(int, int);
int set_vmstime(int, int);
int vmsfs_mediainfo_retry(int, int);
int vmsfs_write_retry(int, int, int);
int write_dir_all(int);
int write_fat(int);
int FUN_8c06ddba(void);
int vmsfs_format(int a4, int a5, int a6, int a7, int a8);
int FUN_8c022518(int a4, int a5, int a6, int a7);
int FUN_8c0578e4(int a4);

int FUN_8c06ddba(void)
{
    int stk[5];
    register int t0;
    register int t5;
    register int t10;
    register int t11;
    register int t14;
    register int t35;
    register int t36;
    register int t37;
    register int t51;
    register int t71;
    register int t91;
    register int t110;

    t0 = *(signed char *)0x8C306C10;
    t35 = (unsigned char)t0;
    if ((unsigned char)t0 == 2) {
        if ((*(int *)0x8C306E9C) != -1) {
            t5 = FUN_8c05bf56();
            t35 = FUN_8c05bf24(t5);
            if (t35 == 0) {
                *(unsigned int *)0x8C306E9C = 0xFFFFFFFF;
            }
        } else {
            t10 = *(signed char *)0x8C174F10;
            t35 = t10;
            if (t10 != 0) {
                t11 = FUN_8c05bf24(0x1);
                if (t11 != 0) {
                    *(unsigned char *)(((int)stk + 16)) = 0x1;
                    *(unsigned char *)(((int)stk + 12)) = 0x2;
                    FUN_8c05beea(0x1);
                    t35 = (FUN_8c05bfc0((((int)stk + 0) + 0x10), (((int)stk + 0) + 0xC), 0x1));
                } else {
                    t14 = FUN_8c05bf24(0x2);
                    t35 = t14;
                    if (t14 != 0) {
                        *(unsigned char *)(((int)stk + 8)) = 0x1;
                        *(unsigned char *)(((int)stk + 4)) = 0x2;
                        FUN_8c05beea(0x2);
                        t35 = (FUN_8c05bfc0((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x4), 0x1));
                    }
                }
            } else {
                t36 = 0x8C174F10;
            }
        }
    }
    t37 = 0x2;
    for (;;) {
        if ((*(signed char *)(((0x8C306C11 + t37) + 0x0))) != 0) {
            t35 = (FUN_8c091680((t37 - 2), 0x141));
            if (t35 != 0x7FFE) {
                *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x4;
            } else {
                t35 = (FUN_8c091680((t37 - 2), 0x40));
                if (t35 == 0x7FFE) {
                    *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x6;
                } else {
                    t35 = (FUN_8c091680((t37 - 2), 0x100));
                    if (t35 == 0x7FFE) {
                        *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x7;
                    } else {
                        *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x1;
                        t35 = (FUN_8c089300((t37 - 2)));
                    }
                }
            }
        } else {
            t51 = t36;
        }
        t36 = t51;
        t37 = (t37 + 0x1);
        *(unsigned int *)(((int)stk + 0)) = (t37 - 2);
        if ((*(signed char *)(((0x8C306C11 + t37) + 0x0))) != 0) {
            t35 = (FUN_8c091680((*(int *)(((int)stk + 0))), 0x141));
            if (t35 != 0x7FFE) {
                *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x4;
            } else {
                t35 = (FUN_8c091680((*(int *)(((int)stk + 0))), 0x40));
                if (t35 == 0x7FFE) {
                    *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x6;
                } else {
                    t35 = (FUN_8c091680((*(int *)(((int)stk + 0))), 0x100));
                    if (t35 == 0x7FFE) {
                        *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x7;
                    } else {
                        *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x1;
                        t35 = (FUN_8c089300((t37 - 2)));
                    }
                }
            }
        } else {
            t71 = t36;
        }
        t36 = t71;
        t37 = (t37 + 0x1);
        *(unsigned int *)(((int)stk + 0)) = (t37 - 2);
        if ((*(signed char *)(((0x8C306C11 + t37) + 0x0))) != 0) {
            t35 = (FUN_8c091680((*(int *)(((int)stk + 0))), 0x141));
            if (t35 != 0x7FFE) {
                *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x4;
            } else {
                t35 = (FUN_8c091680((*(int *)(((int)stk + 0))), 0x40));
                if (t35 == 0x7FFE) {
                    *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x6;
                } else {
                    t35 = (FUN_8c091680((*(int *)(((int)stk + 0))), 0x100));
                    if (t35 == 0x7FFE) {
                        *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x7;
                    } else {
                        *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x1;
                        t35 = (FUN_8c089300((t37 - 2)));
                    }
                }
            }
        } else {
            t91 = t36;
        }
        t36 = t91;
        t37 = (t37 + 0x1);
        if ((*(signed char *)(((0x8C306C11 + t37) + 0x0))) != 0) {
            t36 = t37;
            t36 = (t36 - 2);
            *(unsigned int *)(((int)stk + 0)) = t36;
            t35 = (FUN_8c091680(t36, 0x141));
            if (t35 != 0x7FFE) {
                *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x4;
            } else {
                t35 = (FUN_8c091680((*(int *)(((int)stk + 0))), 0x40));
                if (t35 == 0x7FFE) {
                    *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x6;
                } else {
                    t35 = (FUN_8c091680((*(int *)(((int)stk + 0))), 0x100));
                    if (t35 == 0x7FFE) {
                        *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x7;
                    } else {
                        *(unsigned char *)(((0x8C306C11 + t37) + 0x0)) = 0x1;
                        t35 = (FUN_8c089300((t37 - 2)));
                    }
                }
            }
        } else {
            t110 = t36;
        }
        t36 = t110;
        t37 = (t37 + 0x1);
        if ((unsigned int)t37 < (unsigned int)0x12) continue;
        break;
    }
    return t35;
}

int FUN_8c022518(int a4, int a5, int a6, int a7)
{
    int stk[5];
    int t77;

    register int R1;
    register int R2;
    register int R3;
    register float F2;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_11;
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
    v0_0 = a7;
    v0_2 = (0x8C0CCDDC);
    v0_1 = (0x0);
    w0_1 = (0.0f);
    if (((unsigned char)(*(signed char *)0x8C0CCDDC) != 3)) goto L_8C022558;
    (((struct o28_float *)0x8C0CCDB8)->v) = (((((struct o28_float *)0x8C0CCDB8)->v)) + 0.00999999978f);
    w0_0 = (((struct o28_float *)0x8C0CCDB8)->v);
    v0_4 = (0x8C0CCDE0);
    w0_2 = (w0_0);
    if ((0.0f > w0_0)) goto L_8C022558;
    *(unsigned char *)((v0_2 + 0x0)) = v0_1;
    *(float *)((v0_4 + 0x0)) = w0_1;
    L_8C022558:;
    v0_5 = *(signed char *)0x8C0CCE1C;
    v0_3 = (0x1);
    v0_4 = (v0_5);
    v0_2 = (0x8C0CCE1C);
    v0_6 = (0x8C0CCE10);
    if (((unsigned char)v0_5 == 0)) goto L_8C022578;
    if (((*(signed char *)0x8C0CD934) != 0)) goto L_8C022578;
    *(unsigned char *)((v0_2 + 0x0)) = v0_1;
    (((struct o0_uint *)0x8C0CCDB8)->v) = v0_1;
    *(unsigned int *)((v0_6 + 0x0)) = v0_1;
    L_8C02258E:;
    v0_2 = *(int *)0x8C157E28;
    w0_0 = ((float)v0_2);
    FPUL_ = (v0_2);
    if (((int)v0_2 >= 0)) goto L_8C0225A2;
    w0_0 = ((w0_0 + 4.2949673e+09f));
    FPUL_ = (0x4F800000);
    L_8C0225A2:;
    (((struct oC_float *)0x8C0CCDF8)->v) = (w0_0 * 0.000999999931f);
    w0_2 = (((struct o10_float *)0x8C0CCDF8)->v);
    v0_7 = (0x8C022614);
    v0_5 = (0x8C0CCE04);
    v0_4 = (0x8C0CCE0C);
    v0_2 = (0x8C0CCE08);
    w0_0 = (w0_2);
    if ((w0_2 == 0.0f)) goto L_8C0225C6;
    *(float *)((v0_4 + 0x0)) = ((*(float *)((v0_5 + 0x0))) - w0_0);
    w0_1 = *(float *)((v0_5 + 0x0));
    *(float *)((v0_2 + 0x0)) = w0_1;
    w0_2 = (w0_1);
    v0_2 = (0x8C0CCDF8);
    if ((!(((((struct o0_float *)0x8C0CCDF8)->v)) > 0.0f))) goto L_8C022658;
    w0_1 = *(float *)((v0_4 + 0x0));
    w0_2 = *(float *)((v0_2 + 0x0));
    w0_3 = (w0_1 * 12.0f);
    *(float *)((v0_2 + 0x0)) = (w0_2 - w0_3);
    w0_2 = ((w0_2 - w0_3));
    w0_2 = ((w0_1 * 12.0f));
    L_8C022658:;
    v0_8 = *(signed char *)0x8C0D2F80;
    v0_7 = ((unsigned char)v0_8);
    v0_6 = (0x8C0D2F80);
    if (((unsigned char)v0_8 != 2)) goto L_8C022680;
    w0_1 = *(float *)0x8C0D2F7C;
    w0_3 = ((*(float *)((v0_4 + 0x0))) * 0.599999964f);
    *(float *)0x8C0D2F7C = (w0_1 - w0_3);
    v0_7 = (0x8C022850);
    v0_2 = (0x8C0D2F7C);
    w0_2 = ((w0_1 - w0_3));
    if (((w0_1 - w0_3) > 0.0f)) goto L_8C022680;
    *(unsigned char *)((v0_6 + 0x0)) = v0_1;
    v0_7 = ((FUN_8c07c8c0(0x0)));
    L_8C022680:;
    if (!((((((struct o0_int *)0x8C0CCDB8)->v)) != 0))) goto L_8C022822;
    (((struct o8_uint *)0x8C0CCDB8)->v) = (((((((struct o8_int *)0x8C0CCDB8)->v)) == 0)) ? 1 : 0);
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x8);
    v0_7 = (v0_1);
    v0_4 = (0x8C0CCDC0);
    w0_2 = (32767.0f);
    w0_3 = (7.0f);
    w0_4 = (1.0f);
    w0_5 = (0.299999982f);
    if (((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C0CCDB8)->v)))) goto L_8C0226C0;
    goto L_8C0227FE;
    L_8C022822:;
    return v0_7;
    L_8C0227FE:;
    FUN_8c0219ea(v0_4, v0_2, v0_6, v0_0);
    v0_8 = (v0_1);
    if (((unsigned int)0x0 >= (unsigned int)((((struct o0_int *)0x8C0CCDB8)->v)))) goto L_8C02281E;
    L_8C02280E:;
    FUN_8c02424c(v0_8, v0_2, v0_6, v0_0);
    v0_3 = (unsigned int)(v0_8 + 0x1) < (unsigned int)((((struct o0_int *)0x8C0CCDB8)->v));
    v0_8 = ((v0_8 + 0x1));
    if (v0_3) goto L_8C02280E;
    L_8C02281E:;
    (((struct o4_uint *)0x8C0CCDB8)->v) = v0_1;
    v0_7 = (0x8C0CCDBC);
    goto L_8C022822;
    L_8C0226C0:;
    t77 = *(int *)((((((((v0_7 << 1) + v0_7) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0));
    v0_9 = (v0_1);
    v0_8 = (((((((v0_7 << 1) + v0_7) << 2) << 2) << 1) + 0x8C15DFAC));
    v0_4 = (t77);
    if (((0x10000 & t77) == 0)) goto L_8C0226EE;
    if ((!(((*(float *)((v0_5 + 0x0))) - ((((struct oC_float *)(v0_8))->v))) > ((((struct o4C_float *)(v0_8))->v))))) goto L_8C0226EE;
    v0_9 = (v0_3);
    L_8C0226EE:;
    if (((v0_4 & 0x40000) == 0)) goto L_8C022702;
    if ((!(((((struct o24_float *)(v0_8))->v)) > ((((struct o4C_float *)(v0_8))->v))))) goto L_8C022702;
    v0_9 = (v0_3);
    L_8C022702:;
    if ((((*(int *)((v0_8 + 0x4))) & 4) == 0)) goto L_8C022716;
    if ((((((struct o24_float *)(v0_8))->v)) > ((((struct o4C_float *)(v0_8))->v)))) goto L_8C022716;
    v0_9 = (v0_3);
    L_8C022716:;
    if ((((*(int *)((v0_8 + 0x4))) & 16) == 0)) goto L_8C022792;
    v0_4 = (v0_1);
    v0_10 = (0x8C1650A4);
    L_8C022720:;
    *(float *)((((((int)stk + 0) + 0x8) + v0_4) + 0x0)) = ((*(float *)((((v0_8 + 0x1C) + v0_4) + 0x0))) - (*(float *)((v0_4 + 0x8C16508C))));
    *(float *)((((((int)stk + 0) + 0x8) + (v0_4 + 0x4)) + 0x0)) = ((*(float *)((((v0_8 + 0x1C) + (v0_4 + 0x4)) + 0x0))) - (*(float *)(((v0_4 + 0x4) + 0x8C16508C))));
    *(float *)((((((int)stk + 0) + 0x8) + (v0_4 + 0x8)) + 0x0)) = ((*(float *)((((v0_8 + 0x1C) + (v0_4 + 0x8)) + 0x0))) - (*(float *)(((v0_4 + 0x8) + 0x8C16508C))));
    v0_11 = (unsigned int)(v0_4 + 0xC) < (unsigned int)0xC;
    v0_4 = ((v0_4 + 0xC));
    if (v0_11) goto L_8C022720;
    FUN_8c0205d8((((int)stk + 0) + 0x8));
    w0_6 = ((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))) * (*(float *)((v0_10 + 0x0))));
    w0_6 = w0_6 + (*(float *)(((*(int *)(((int)stk + 0))) + 0x0))) * ((((struct o4_float *)(v0_10))->v));
    w0_1 = (w0_6);
    if ((!(w0_5 > w0_6))) goto L_8C022792;
    v0_10 = ((int (*)(int, int, int, int, float, float))(((((struct o5C_int *)(v0_8))->v))))(v0_8, v0_2, v0_6, v0_0, w0_1, w0_0);
    L_8C022792:;
    if ((((((struct o58_float *)(v0_8))->v)) > 0.0f)) goto L_8C02279E;
    v0_9 = (v0_3);
    L_8C02279E:;
    if ((v0_9 != 0)) goto L_8C0227AA;
    if ((((*(int *)((v0_8 + 0x0))) & 0x1000000) == 0)) goto L_8C0227F0;
    L_8C0227AA:;
    if ((((*(int *)((v0_8 + 0x0))) & 0x20000) == 0)) goto L_8C0227E8;
    if ((((*(int *)((v0_8 + 0x0))) & 0x80000) == 0)) goto L_8C0227E8;
    v0_9 = FUN_8c07bae0();
    FPUL_ = (v0_9);
    if ((!((((((float)v0_9 * w0_3) / w0_2)) + -6.0f) > 0.0f))) goto L_8C0227E8;
    FUN_8c029300(0x44, (v0_8 + 0x1C), (v0_8 + 0x28), ((((struct o50_int *)(v0_8))->v)), w0_4);
    L_8C0227E8:;
    *(unsigned int *)((v0_8 + 0x0)) = ((*(int *)((v0_8 + 0x0))) | 0x1000000);
    L_8C0227F0:;
    v0_8 = (unsigned int)(v0_7 + 0x1) >= (unsigned int)((((struct o0_int *)0x8C0CCDB8)->v));
    v0_7 = ((v0_7 + 0x1));
    if (v0_8) goto L_8C0227FE;
    goto L_8C0226C0;
    L_8C0225C6:;
    *(float *)((v0_4 + 0x0)) = w0_1;
    *(float *)((v0_2 + 0x0)) = (*(float *)((v0_5 + 0x0)));
    goto L_8C022822;
    L_8C022578:;
    if (((unsigned char)v0_4 != 0)) goto L_8C02258E;
    if (((*(signed char *)0x8C0CD934) == 0)) goto L_8C02258E;
    *(unsigned char *)((v0_2 + 0x0)) = v0_3;
    (((struct o0_uint *)0x8C0CCDB8)->v) = v0_1;
    *(unsigned int *)((v0_6 + 0x0)) = v0_1;
    goto L_8C02258E;
}

int FUN_8c0578e4(int a4)
{
    register int t15;

    if (a4 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0D0C, 0x3B);
    }
    if ((*(int *)((a4 + 0x8))) != 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xD, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0D0C, 0x3E);
    }
    *(unsigned int *)((a4 + 0x8)) = (FUN_8c05797a());
    t15 = FUN_8c044212(a4);
    return FUN_8c0579fc((*(int *)((a4 + 0x8))), 0x0, 0x0, t15);
}
