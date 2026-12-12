/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_n): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[1]; } Stk1;
typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o17C_int { char p[0x17C]; int v; };
struct o17C_uint { char p[0x17C]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o18C_uint { char p[0x18C]; unsigned int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o232_short { char p[0x232]; short v; };
struct o232_ushort { char p[0x232]; unsigned short v; };
struct o23C_int { char p[0x23C]; int v; };
struct o23C_uint { char p[0x23C]; unsigned int v; };
struct o24_short { char p[0x24]; short v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o26_uchar { char p[0x26]; unsigned char v; };
struct o27_uchar { char p[0x27]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o34_short { char p[0x34]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o76_uchar { char p[0x76]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0127b4(void);
int FUN_8c01297c(int, int);
int FUN_8c014eaa(int, int, int);
int FUN_8c0199c4(int);
int FUN_8c019e40(int);
int FUN_8c025ee6(int);
int FUN_8c03ace8(float, float, float);
int FUN_8c03ad40(float, float, float);
int FUN_8c044212(int);
int FUN_8c044b60(int, int);
int FUN_8c046e68(int, int, int, int);
int FUN_8c047ef0(int);
int FUN_8c047ef8(int);
int FUN_8c047f00(int);
int FUN_8c047f10(int);
int FUN_8c047f18(int);
int FUN_8c04ccc0(int);
int FUN_8c04d8da(int);
int FUN_8c04d960(int);
int FUN_8c04dbc8(int);
int FUN_8c051f00(int, int);
int FUN_8c055080(int, int);
int FUN_8c055200(int, int);
int FUN_8c055420(int);
int FUN_8c055446(int);
int FUN_8c058440(int);
int FUN_8c05846e(int);
int FUN_8c05c228(int);
int FUN_8c05c234(int);
int FUN_8c05cade(int);
int FUN_8c05cdf8(void);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e936(int, int);
int FUN_8c05e964(int, int);
int SAI_fn_bInsertCharInTable(int, int);
int FUN_8c05eb34(int, int);
int FUN_8c05ebec(int, int);
int SAI_fn_bRemoveValueFromTable(int, int);
int FUN_8c061fa0(void);
int FUN_8c06262c(int, ...);
int FUN_8c063368(void);
int FUN_8c063374(void);
int FUN_8c063378(void);
int sndmem_ReportError(void);
int FUN_8c063780(int);
int FUN_8c064160(int, int);
int FUN_8c064848(int);
int FUN_8c064a66(int);
int FUN_8c064be0(int, int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c072fa2(int);
int fn_ucIntelligenceRulesEngine(int, int);
int fn_ucIntelligenceScheduleEngine(int, int);
int fn_vComputeScheduleInterrupt(int);
int FUN_8c0735a0(int, int);
int FUN_8c073d76(int, int);
int FUN_8c074080(int, int);
int FUN_8c0810a0(int);
int FUN_8c082a82(int);
int FUN_8c090dac(int, int);
int FUN_8c094e2c(int, int, int, int);
int FUN_8c095ee0(int, int, int, int);
int FUN_8c096dbe(int, int, int, int, int);
int FUN_8c09715a(int, int, int, int);
int FUN_8c09d1dc(int, int, int);
int FUN_8c09e7c0(int);
int FUN_8c0a1248(int, int);
int FUN_8c0ab120(int, ...);
int FUN_8c0ac1b8(int, int);
int FUN_8c0b27c0(int, int, int, int);
int FUN_8c0b55a0(int);
int FUN_8c0d41e2(void);
int FUN_8c0d6fc8(int, int);
extern float _builtin_sqrtf(float);
int kmiReadRegister(int);
int kmyMoveParameterBoundary(int, int, int);
int kmyRequestCallback(int);
int strncpy(int, int, int);
int thunk_FUN_8c0973d2(int);
int FUN_8c061000(int a4, int a5, int a6, int a7);
int FUN_8c05cb20(int a4, int a5, int a6);
int FUN_8c0d3ee0(void);
int FUN_8c082b20(int a4);
int FUN_8c0b28c0(int a4, int a5, int a6, int a7);
int FUN_8c025f20(int a4, int a5);
int FUN_8c04dd80(int a4);
int FUN_8c051c80(int a4);
int FUN_8c096eea(Stk1 s);
int kmyWaitVBlank(int a4);
int sdMemBlkInit(int a4, int a5);
int FUN_8c018968(int a4, int a5, int a6, int a7);
int FUN_8c012840(int a4, int a5);
int fn_p_stKeyboardProcedure(int a4, int a5, int a6, int a7);
int FUN_8c031f88(int a4, int a5);
int FUN_8c045320(int a4, int a5);
int FUN_8c0550ec(int a4, int a5);
int FUN_8c058132(void);
int FUN_8c0635d6(int a4);
int FUN_8c0738f2(int a4, int a5);
int FUN_8c073b40(int a4, int a5, int a6);
int fn_bIntelligenceEngine(int a4, int a5);
int FUN_8c07aa00(int a4, int a5);
int FUN_8c09d254(int a4, int a5, int a6);
int AI_fn_p_stIsNotInCollisionWith(int a4, int a5, int a6);
int FUN_8c018680(int a4);
int FUN_8c02f53e(int a4, int a5, int a6, int a7);
int FUN_8c052e80(int a4, int a5, int a6);
int fn_p_stDistanceToPerso(int a4, int a5, int a6, int a7);
int FUN_8c09d818(int a4, int a5, int a6);
int FUN_8c0a12a0(int a4, int a5, int a6, int a7);
int fn_p_stSkipThenElseParameter(int a4, int a5);
int fn_p_st_SinusEffect_SetRLIParams(int a4, int a5, int a6, int a7);
int FUN_8c04b6d6(int a4);
int FUN_8c052efc(int a4, int a5, int a6);
int FUN_8c052f76(int a4, int a5, int a6);
int FUN_8c052420(int a4);
int FUN_8c058488(void);
int FUN_8c06fa80(int a4, int a5, int a6, int a7);
float FUN_8c071ed2(int a4, int a5);
float FUN_8c07a060(int a4, float f4);
int FUN_8c07aa7e(int a4, int a5);
int FUN_8c085b20(int a4, int a5, int a6, int a7);
void FUN_8c0948da(int a4, int a5);
int FUN_8c0178b0(Stk4 s);
int FUN_8c03525e(int a4, int a5);
int FUN_8c04f3be(int a4, int a5, int a6);
int FUN_8c06c2ee(int a4, int a5, int a6, int a7);
int FUN_8c0737de(int a4, int a5);
int FUN_8c07b9a0(int a4);
float FUN_8c08ccfc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c08c436(int a4);
int FUN_8c092880(int a4, int a5, int a6);
float FUN_8c092a8e(int a4, int a5, int a6, float f4, float f5);
void FUN_8c09479e(int a4, int a5);
void FUN_8c094816(int a4, int a5);
int FUN_8c0a1602(int a4, int a5, int a6, int a7, int a8, float f4);
int fn_p_stCheckAnimEnd(int a4, int a5, int a6);


int FUN_8c05cb20(int a4, int a5, int a6)
{
    register int t0;
    register int t55;
    register int t2;
    register int t3;
    register int t4;
    register int t1;
    int t28;
    register int t29;
    register int t32;
    register int t33;
    register int t34;
    register int t35;
    int t36;
    register int t37;

    t0 = (((struct o0_int *)0x8C306E88)->v);
    t55 = 0x0;
    if ((unsigned int)0x0 < (unsigned int)t0) {
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            t4 = (((struct o4_int *)0x8C306E88)->v);
            if ((*(int *)((((t3 * 0x1C) + t4) + 0xC))) != 0) {
                t1 = (short)a6;
                if ((short)a4 == 0xFFFFF006) {
                    if (((*(short *)(((*(int *)((((t3 * 0x1C) + t4) + 0x4))) + 0x0))) == 0xFFFFF006) && (t28 = *(int *)((((t3 * 0x1C) + t4) + 0x4)), t29 = *(short *)(((t28 + 0x8) + 0x0)), t29 == t1)) {
                        t2 = ((t3 * 0x1C) + t4);
                    }
                } else {
                    if (((short)a4 == 0xFFFFF017) && ((t32 = *(int *)((((t3 * 0x1C) + t4) + 0x4)), t33 = *(short *)((t32 + 0x0)), t33 == 0xFFFFF017) && ((t34 = *(int *)((((t3 * 0x1C) + t4) + 0x4)), t35 = *(short *)(((t34 + 0x8) + 0x0)), t35 == (short)a5) && (t36 = *(int *)((((t3 * 0x1C) + t4) + 0x4)), t37 = *(short *)(((t36 + 0x10) + 0x0)), t37 == t1)))) {
                        t2 = ((t3 * 0x1C) + t4);
                    }
                }
            }
            t3 = (t3 + 0x1);
            if ((unsigned int)t3 >= (unsigned int)t0) {
                break;
            }
        }
        t55 = t2;
    }
    return t55;
}


int FUN_8c0b28c0(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = *(int *)((a4 + 0x18));
    t2 = (FUN_8c0b27c0(a4, a5, a6, a7));
    if ((t1 & 0x1FFE000) != 0) {
        (((struct o232_ushort *)(a4))->v) = 0x0;
        t1 = (((struct o232_short *)(a4))->v);
        t3 = (((struct o2E_short *)((*(int *)((a4 + 0x4)))))->v);
        if ((int)t1 < (int)t3) {
            t4 = t3;
            t3 = t1;
            for (;;) {
                t1 = t4;
                t5 = t3;
                if (((*(short *)(((((((struct o232_short *)(a4))->v)) << 1) + (*(int *)(((*(int *)((a4 + 0x4))) + 0x10)))))) == 7) && (t0 = *(int *)((a4 + 0x18)), (t0 & 0x1E0000) != 0)) {
                    t3 = (*(int *)(((((((struct o232_short *)(a4))->v)) << 2) + (*(int *)(((*(int *)((a4 + 0x4))) + 0x14))))));
                    (((struct o23C_uint *)(a4))->v) = t3;
                    if ((*(short *)((((((struct o23C_int *)(a4))->v)) + 0x4))) != 0) {
                        FUN_8c0b55a0(a4);
                    } else {
                        t1 = t4;
                        t5 = t3;
                    }
                }
                t4 = t1;
                t3 = t5;
                t3 = ((((struct o232_short *)(a4))->v));
                t3 = (t3 + 0x1);
                (((struct o232_ushort *)(a4))->v) = t3;
                t3 = (*(int *)((a4 + 0x4)));
                t4 = ((((struct o2E_short *)(t3))->v));
                if ((int)((((struct o232_short *)(a4))->v)) >= (int)t4) {
                    break;
                }
            }
        }
        t2 = 0x2E;
    }
    return t2;
}


int FUN_8c045320(int a4, int a5)
{
    register int t1;
    register int t2;
    int t8;
    register int t43;

    t1 = *(int *)((a4 + 0x8));
    if (t1 != 0) {
        for (;;) {
            t2 = ((int (*)(int, int))(FUN_8c045320))(t1, a5);
            t1 = (*(int *)((t1 + 0x14)));
            if (t1 == 0) {
                break;
            }
        }
        t43 = t2;
    }
    t8 = *(int *)((a4 + 0x0));
    if ((0x6 & t8) != 0) {
        if ((unsigned char)a5 == 0) {
            *(unsigned int *)((a4 + 0x2C)) = ((*(int *)((a4 + 0x2C))) | 0x880);
            t43 = t8;
            if (t8 == 2) {
                (((struct oF8_uint *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v) = (0x880 | ((((struct oF8_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v)));
                t43 = 0xF8;
            }
        } else {
            t43 = (unsigned char)a5;
            if ((unsigned char)a5 == 1) {
                *(unsigned int *)((a4 + 0x2C)) = ((*(int *)((a4 + 0x2C))) & 0xFFFFF77F);
                t43 = t8;
                if (t8 == 2) {
                    (((struct oF8_uint *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v) = (0xFFFFF77F & ((((struct oF8_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v)));
                    t43 = 0xF8;
                }
            }
        }
    }
    return t43;
}


int FUN_8c0738f2(int a4, int a5)
{
    int stk[32];
    register int t14;
    register int t15;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t22;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    int t7;
    register int t8;
    register int t9;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t2 = FUN_8c073d76(a4, 0x0);
    t14 = t2;
    t15 = 0x0;
    if (t2 != 0) {
        t1 = t2;
        t3 = 0x0;
        t4 = 0x0;
        for (;;) {
            t5 = *(int *)((t2 + 0x4));
            *(unsigned int *)(((int)stk + 0)) = t5;
            t6 = *(int *)((t5 + 0xC));
            if ((t6 != 0) && (t7 = *(int *)((t6 + 0x0)), t8 = *(int *)(((int)stk + 4)), t9 = *(int *)((t7 + 0x0)), t9 == t8)) {
                t1 = (unsigned char)t3;
                t1 = (t1 << 2);
                *(unsigned int *)(((((int)stk + 0) + 0x8) + t1)) = t2;
                t3 = (t3 + 0x1);
            }
            t4 = (t4 + 0x1);
            t2 = a4;
            t1 = (FUN_8c073d76(t2, t4));
            t2 = t1;
            if (t2 == 0) {
                break;
            }
        }
        t14 = t1;
        t15 = t3;
    }
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    t22 = t14;
    if ((int)(unsigned char)t15 > 0) {
        t18 = 0x0;
        t19 = (0x0 + (((int)stk + 0) + 0x8));
        for (;;) {
            t20 = *(int *)((t19 + 0x0));
            t19 = (t19 + 0x4);
            t21 = FUN_8c0735a0(a4, t20);
            t18 = (t18 + 0x1);
            if ((int)(unsigned char)t18 >= (int)(unsigned char)t15) {
                break;
            }
        }
        t22 = t21;
    }
    return t22;
}


int FUN_8c073b40(int a4, int a5, int a6)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t4 = *(signed char *)((a4 + 0x0));
    if ((int)(unsigned char)(*(signed char *)((a5 + 0x0))) > 0) {
        t5 = 0x0;
        for (;;) {
            t7 = *(int *)(((((unsigned char)t5 << 2) + (a5 + 0x4)) + 0x0));
            t8 = 0x0;
            if (((int)(unsigned char)t4 > 0) && (t0 = *(int *)((a4 + 0x4)), t0 != t7)) {
                t9 = 0x0;
                for (;;) {
                    t9 = (t9 + 0x1);
                    if (((int)(unsigned char)t9 < (int)(unsigned char)t4) && (t1 = a4, t1 = (t1 + 0x4), t2 = *(int *)(((((unsigned char)t9 << 2) + t1) + 0x0)), t3 = t2, t3 != t7)) continue;
                    break;
                }
                t8 = t9;
            }
            t1 = a4;
            t1 = (t1 + 0x4);
            if ((*(int *)(((((unsigned char)t8 << 2) + t1) + 0x0))) != t7) {
                t6 = (FUN_8c0735a0(a4, t7));
            } else {
                t7 = t3;
                t8 = t1;
            }
            t3 = t7;
            t1 = t8;
            t5 = (t5 + 0x1);
            t1 = (unsigned char)t5;
            if ((int)t1 >= (int)(unsigned char)(*(signed char *)((a5 + 0x0)))) {
                break;
            }
        }
        t0 = t6;
    }
    return t0;
}


int FUN_8c09d254(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    int t8;

    if (a4 != 0) {
        *(unsigned int *)0x8C31C0AC = a4;
    }
    t2 = 0x0;
    if ((*(int *)0x8C31C0AC) == 0) {
    } else {
        t3 = a4;
        t4 = a6;
        for (;;) {
            t6 = *(int *)0x8C31C0AC;
            t7 = *(signed char *)((t6 + 0x0));
            if (t7 == 0) {
                break;
            }
            t3 = 0x0;
            t8 = t7;
            t7 = t6;
            for (;;) {
                t6 = a5;
                t4 = (*(signed char *)((t3 + t6)));
                if ((t4 != 0) && (t8 = 0x8C31C0AC, t0 = *(int *)((t8 + 0x0)), t7 = t0, t1 = *(signed char *)((t7 + 0x0)), t7 = t1, t4 != t7)) {
                    t3 = (t3 + 0x1);
                    continue;
                }
                break;
            }
            t6 = a5;
            if ((*(signed char *)((t3 + t6))) != 0) {
                *(unsigned int *)0x8C31C0AC = ((*(int *)0x8C31C0AC) + 0x1);
                continue;
            }
            t5 = a5; break;
        }
        t0 = *(int *)0x8C31C0AC;
        if ((*(signed char *)((t0 + 0x0))) == 0) {
            *(unsigned int *)0x8C31C0AC = 0x0;
            t1 = 0x0;
        } else {
            t3 = FUN_8c0ac1b8(t0, t5);
            *(unsigned int *)0x8C31C0AC = t3;
            if (t3 != 0) {
                *(unsigned char *)(((*(int *)0x8C31C0AC) + 0x0)) = 0x0;
                *(unsigned int *)0x8C31C0AC = ((*(int *)0x8C31C0AC) + 0x1);
            }
            t1 = t0;
        }
        t2 = t1;
    }
    return t2;
}


float FUN_8c071ed2(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o8_float *)(a4))->v);
    if ((unsigned char)a5 != 1) {
        if ((unsigned char)a5 != 2) {
            if ((unsigned char)a5 != 4) {
                if ((unsigned char)a5 != 3) {
                    if ((unsigned char)a5 != 5) {
                        if ((unsigned char)a5 != 6) {
                            if ((unsigned char)a5 != 7) {
                                return 0.0f;
                            }
                            u3 = *(float *)((a4 + 0x0));
                            u4 = (((struct o4_float *)(a4))->v);
                            u5 = (((struct o8_float *)(a4))->v);
                            u6 = (u4 * u4);
                            u6 = u6 + u3 * u3;
                            u3 = u6;
                            u3 = u3 + u5 * u5;
                            return _builtin_sqrtf(u3);
                        }
                        u3 = (u2 * u2);
                        return _builtin_sqrtf((((u1 * u1)) + u3));
                    }
                    u3 = (u2 * u2);
                    return _builtin_sqrtf((((u0 * u0)) + u3));
                }
                u3 = (u1 * u1);
                return _builtin_sqrtf((((u0 * u0)) + u3));
            }
            return u2;
        }
        return u1;
    }
    return u0;
}


int FUN_8c07aa7e(int a4, int a5)
{
    SAI_fn_bRemoveValueFromTable(a4, a5);
    SAI_fn_bRemoveValueFromTable((a4 + 0x4), a5);
    SAI_fn_bRemoveValueFromTable((a4 + 0x8), a5);
    SAI_fn_bRemoveValueFromTable((a4 + 0xC), a5);
    SAI_fn_bRemoveValueFromTable((a4 + 0x10), a5);
    SAI_fn_bRemoveValueFromTable((a4 + 0x14), a5);
    SAI_fn_bRemoveValueFromTable((a4 + 0x18), a5);
    SAI_fn_bRemoveValueFromTable((a4 + 0x1C), a5);
    SAI_fn_bRemoveValueFromTable((0x8C + a4), a5);
    SAI_fn_bRemoveValueFromTable((0x90 + a4), a5);
    SAI_fn_bRemoveValueFromTable((0x94 + a4), a5);
    SAI_fn_bRemoveValueFromTable((0x98 + a4), a5);
    return (SAI_fn_bRemoveValueFromTable((0x9D + a4), a5));
}


int FUN_8c085b20(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register float u11;
    register float u17;
    register float u23;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    FUN_8c05e612((((int)stk + 0) + 0x18), (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0))));
    FUN_8c05e612((((int)stk + 0) + 0xC), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0))));
    u11 = ((*(float *)(((int)stk + 32))) * (*(float *)(((int)stk + 16))));
    *(float *)((a4 + 0x0)) = ((((*(float *)(((int)stk + 28))) * (*(float *)(((int)stk + 20))))) - u11);
    u17 = ((*(float *)(((int)stk + 24))) * (*(float *)(((int)stk + 20))));
    (((struct o4_float *)(a4))->v) = ((((*(float *)(((int)stk + 32))) * (*(float *)(((int)stk + 12))))) - u17);
    u23 = ((*(float *)(((int)stk + 28))) * (*(float *)(((int)stk + 12))));
    (((struct o8_float *)(a4))->v) = ((((*(float *)(((int)stk + 24))) * (*(float *)(((int)stk + 16))))) - u23);
    return 0x8;
}


void FUN_8c0948da(int a4, int a5)
{
    register int t0;

    if ((*(int *)((a5 + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)((a5 + 0x4))) + 0x8)) = (*(int *)((a5 + 0x8)));
    }
    if ((*(int *)((a5 + 0x8))) != 0) {
        *(unsigned int *)(((*(int *)((a5 + 0x8))) + 0x4)) = (*(int *)((a5 + 0x4)));
    }
    if ((*(int *)((a5 + 0xC))) != 0) {
        t0 = *(int *)((a5 + 0xC));
        *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((a5 + 0xC))) + 0x0))) == a5) {
            *(unsigned int *)(((*(int *)((a5 + 0xC))) + 0x0)) = (*(int *)((a5 + 0x4)));
        }
        if ((*(int *)(((*(int *)((a5 + 0xC))) + 0x4))) == a5) {
            *(unsigned int *)(((*(int *)((a5 + 0xC))) + 0x4)) = (*(int *)((a5 + 0x8)));
        }
    }
    *(unsigned int *)((a5 + 0x4)) = 0x0;
    *(unsigned int *)((a5 + 0x8)) = 0x0;
    *(unsigned int *)((a5 + 0xC)) = 0x0;
    *(unsigned int *)((a5 + 0x4)) = 0x0;
    *(unsigned int *)((a5 + 0x8)) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x18)));
    *(unsigned int *)((a5 + 0xC)) = ((*(int *)((a4 + 0x4))) + 0x14);
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x14))) == 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x14)) = a5;
    } else {
        *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x18))) + 0x4)) = a5;
    }
    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x18)) = a5;
    t0 = *(int *)((a4 + 0x4));
    *(unsigned int *)((t0 + 0x1C)) = ((*(int *)((t0 + 0x1C))) + 0x1);
}



int FUN_8c03525e(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(short *)((a5 + 0x0));
    t1 = *(int *)(((int)_builtin_get_gbr() + 0));
    t2 = *(short *)(((a5 + 0x2) + 0x0));
    (((struct o28_uint *)0x8C1753F0)->v) = (t1 + (((*(short *)((((a5 + 0x2) + 0x2) + 0x0))) << 2) << 1));
    (((struct o24_uint *)0x8C1753F0)->v) = (t1 + ((t2 << 2) << 1));
    (((struct o20_uint *)0x8C1753F0)->v) = (t1 + ((t0 << 2) << 1));
    t0 = *(int *)(((int)_builtin_get_gbr() + 52));
    t1 = *(short *)((a4 + 0x0));
    t2 = *(int *)(((int)_builtin_get_gbr() + 56));
    t3 = *(short *)((a4 + 0x0));
    t4 = *(short *)(((a4 + 0x2) + 0x0));
    t5 = *(short *)(((a4 + 0x2) + 0x0));
    t6 = *(short *)((((a4 + 0x2) + 0x2) + 0x0));
    (((struct o8_uint *)0x8C1753F0)->v) = (t0 + (t6 << 2));
    (((struct o4_uint *)0x8C1753F0)->v) = (t0 + (t4 << 2));
    (((struct o0_uint *)0x8C1753F0)->v) = (t0 + (t1 << 2));
    (((struct o18_uint *)0x8C1753F0)->v) = (t2 + (t6 << 2));
    (((struct o14_uint *)0x8C1753F0)->v) = (t2 + (t5 << 2));
    (((struct o10_uint *)0x8C1753F0)->v) = (t2 + (t3 << 2));
    return t2;
}


int FUN_8c0737de(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = a5;
    if ((unsigned char)a5 == 0xFF) {
        t0 = ((*(signed char *)((a4 + 0x0))) + 0xFF);
    }
    if ((int)(unsigned char)t0 <= (int)((unsigned char)(*(signed char *)((a4 + 0x0))) - 1)) {
        if ((int)(unsigned char)t0 <= (int)((unsigned char)(*(signed char *)((a4 + 0x0))) - 2)) {
            t1 = t0;
            for (;;) {
                t0 = *(int *)(((((unsigned char)t1 << 2) + (a4 + 0x4)) + 0x4));
                t2 = (((unsigned char)t1 << 2) + (a4 + 0x4));
                t1 = (t1 + 0x1);
                *(unsigned int *)((t2 + 0x0)) = t0;
                if ((int)(unsigned char)t1 > (int)((unsigned char)(*(signed char *)((a4 + 0x0))) - 2)) {
                    break;
                }
            }
        }
        *(unsigned char *)((a4 + 0x0)) = ((*(signed char *)((a4 + 0x0))) - 1);
    } else {
        t0 = (ERM_fn_vUpdateLastError(0x42, (*(signed char *)0x8C0CDA7C), 0x0, 0x10, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C2CA4, 0xAD));
    }
    return t0;
}


int FUN_8c092880(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t1 = a4;
    t2 = a5;
    t3 = a6;
    t4 = 0x0;
    for (;;) {
        if ((int)t4 >= (int)a4) {
            break;
        }
        t1 = 0x68;
        t5 = 0x2E;
        t6 = (t4 * t1);
        t6 = (t6 + a5);
        t5 = (*(short *)((t6 + t5)));
        t1 = (((t5 == 99)) ? 1 : 0);
        t1 = (t1 - 1);
        t1 = (-t1);
        t1 = (unsigned char)t1;
        t7 = t0;
        t8 = t1;
        if (t1 != 0) {
            t2 = t6;
            t2 = (t2 + 0x4);
            t1 = a6;
            t5 = (FUN_8c090dac(t1, t2));
            t5 = (unsigned char)t5;
            if (t5 != 0) {
                t1 = (*(int *)((t6 + 0x1C)));
                t1 = (*(int *)((t1 + 0xC)));
                t5 = t1;
                if (t5 != -1) {
                    t5 = (*(short *)((t1 + 0x2)));
                    t5 = (unsigned short)t5;
                    t5 = (t5 & 0x10);
                    if (t5 == 16) {
                        t0 = 0x1;
                    } else {
                        t0 = 0x0;
                    }
                } else {
                    t0 = 0x0;
                }
                t0 = (unsigned char)t0;
                if (t0 != 0) {
                    t5 = 0x2E;
                    t1 = 0x63;
                    *(unsigned short *)((t6 + t5)) = t1;
                }
                t6 = t0;
                t9 = t1;
            }
            t7 = t6;
            t8 = t9;
        } else {
            t6 = t2;
            t9 = t3;
        }
        t4 = (t4 + 0x1);
        t0 = t7;
        t1 = t8;
        t2 = t6;
        t3 = t9;
    }
    return t5;
}


void FUN_8c09479e(int a4, int a5)
{
    register int t0;

    if ((*(int *)((a5 + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)((a5 + 0x4))) + 0x8)) = (*(int *)((a5 + 0x8)));
    }
    if ((*(int *)((a5 + 0x8))) != 0) {
        *(unsigned int *)(((*(int *)((a5 + 0x8))) + 0x4)) = (*(int *)((a5 + 0x4)));
    }
    if ((*(int *)((a5 + 0xC))) != 0) {
        t0 = *(int *)((a5 + 0xC));
        *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((a5 + 0xC))) + 0x0))) == a5) {
            *(unsigned int *)(((*(int *)((a5 + 0xC))) + 0x0)) = (*(int *)((a5 + 0x4)));
        }
        if ((*(int *)(((*(int *)((a5 + 0xC))) + 0x4))) == a5) {
            *(unsigned int *)(((*(int *)((a5 + 0xC))) + 0x4)) = (*(int *)((a5 + 0x8)));
        }
    }
    *(unsigned int *)((a5 + 0x4)) = 0x0;
    *(unsigned int *)((a5 + 0x8)) = 0x0;
    *(unsigned int *)((a5 + 0xC)) = 0x0;
    *(unsigned int *)((a5 + 0x4)) = 0x0;
    *(unsigned int *)((a5 + 0x8)) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x4)));
    *(unsigned int *)((a5 + 0xC)) = (*(int *)((a4 + 0x4)));
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) == 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x0)) = a5;
    } else {
        *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) + 0x4)) = a5;
    }
    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x4)) = a5;
    t0 = *(int *)((a4 + 0x4));
    *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) + 0x1);
}


void FUN_8c094816(int a4, int a5)
{
    register int t0;

    if ((*(int *)((a5 + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)((a5 + 0x4))) + 0x8)) = (*(int *)((a5 + 0x8)));
    }
    if ((*(int *)((a5 + 0x8))) != 0) {
        *(unsigned int *)(((*(int *)((a5 + 0x8))) + 0x4)) = (*(int *)((a5 + 0x4)));
    }
    if ((*(int *)((a5 + 0xC))) != 0) {
        t0 = *(int *)((a5 + 0xC));
        *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((a5 + 0xC))) + 0x0))) == a5) {
            *(unsigned int *)(((*(int *)((a5 + 0xC))) + 0x0)) = (*(int *)((a5 + 0x4)));
        }
        if ((*(int *)(((*(int *)((a5 + 0xC))) + 0x4))) == a5) {
            *(unsigned int *)(((*(int *)((a5 + 0xC))) + 0x4)) = (*(int *)((a5 + 0x8)));
        }
    }
    *(unsigned int *)((a5 + 0x4)) = 0x0;
    *(unsigned int *)((a5 + 0x8)) = 0x0;
    *(unsigned int *)((a5 + 0xC)) = 0x0;
    *(unsigned int *)((a5 + 0x8)) = 0x0;
    *(unsigned int *)((a5 + 0x4)) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x0)));
    *(unsigned int *)((a5 + 0xC)) = (*(int *)((a4 + 0x4)));
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) == 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x4)) = a5;
    } else {
        *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x8)) = a5;
    }
    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x0)) = a5;
    t0 = *(int *)((a4 + 0x4));
    *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) + 0x1);
}


int FUN_8c0a1602(int a4, int a5, int a6, int a7, int a8, float f4)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = *(float *)((a6 + 0x0));
    u1 = *(float *)((a7 + 0x0));
    u2 = u1;
    if (u1 > (u0 - f4)) {
        u2 = (u0 - f4);
    }
    *(float *)((a4 + 0x0)) = u2;
    u0 = (((struct o4_float *)(a6))->v);
    u1 = (((struct o4_float *)(a7))->v);
    u2 = u1;
    if (u1 > (u0 - f4)) {
        u2 = (u0 - f4);
    }
    (((struct o4_float *)(a4))->v) = u2;
    u0 = (((struct o8_float *)(a6))->v);
    u1 = (((struct o8_float *)(a7))->v);
    u2 = u1;
    if (u1 > (u0 - f4)) {
        u2 = (u0 - f4);
    }
    (((struct o8_float *)(a4))->v) = u2;
    u0 = *(float *)((a6 + 0x0));
    u1 = *(float *)((a8 + 0x0));
    u2 = u1;
    if ((u0 + f4) > u1) {
        u2 = (u0 + f4);
    }
    *(float *)((a5 + 0x0)) = u2;
    u0 = (((struct o4_float *)(a6))->v);
    u1 = (((struct o4_float *)(a8))->v);
    u2 = u1;
    if ((u0 + f4) > u1) {
        u2 = (u0 + f4);
    }
    (((struct o4_float *)(a5))->v) = u2;
    u0 = (((struct o8_float *)(a6))->v);
    u1 = (((struct o8_float *)(a8))->v);
    u2 = u1;
    if ((u0 + f4) > u1) {
        u2 = (u0 + f4);
    }
    (((struct o8_float *)(a5))->v) = u2;
    return 0x8;
}
