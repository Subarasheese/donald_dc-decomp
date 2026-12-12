/* Straight-line functions with calls and guards (batch gen_cp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o210_float { char p[0x210]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o60_float { char p[0x60]; float v; };
struct o7C_short { char p[0x7C]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o88_int { char p[0x88]; int v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oDA_uchar { char p[0xDA]; unsigned char v; };
struct oDB_uchar { char p[0xDB]; unsigned char v; };
int FUN_8c014eaa(int, int, int);
int FUN_8c019830(int, int, int);
int FUN_8c019980(int, int, int);
int FUN_8c019cf8(int, int);
int FUN_8c0204a0(int);
int FUN_8c0204a6(int, int);
int FUN_8c020c20(int);
int FUN_8c047868(void);
int FUN_8c0478c4(void);
int FUN_8c054d00(void);
int FUN_8c056980(int, int, float);
int FUN_8c0574a0(int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0584c4(int);
int FUN_8c0645a2(int);
int FUN_8c06481e(int);
extern int FUN_8c064b2a();
int FUN_8c0682ae(int, int, int, int, float);
int FUN_8c06ae50(int, int, int, int);
float FUN_8c07029c(int, int);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c075ac0(int, int, int, int, int);
int FUN_8c076f4c(void);
int FUN_8c077060(void);
int FUN_8c077d46(int);
int FUN_8c0807c0(void);
int FUN_8c08c4a0(int);
int FUN_8c08cac0(int, int);
int FUN_8c08daac(int, int);
int FUN_8c08dae8(int);
int FUN_8c08ec5a(int);
int FUN_8c08f578(int, int, int);
int FUN_8c08f830(int);
int FUN_8c08f838(int);
int FUN_8c08f858(int);
int FUN_8c090dac(int, int);
int FUN_8c09ad5c(int, int, int, int);
int FUN_8c09ffa0(int);
int FUN_8c0a0094(int);
int FUN_8c0a2c00(int);
int FUN_8c0a3000(int, int);
int FUN_8c0a3128(int, int);
int FUN_8c0d5aa0(int);
int FUN_8c0def36(int, int);
int FUN_8c0e3b2c(int);
int FUN_8c105f38(void);
int FUN_8c1061b0(void);
int FUN_8c114c72(int, int, int);
int FUN_8c114c7c(int, int, int);
int FUN_8c114c86(int, int);
int FUN_8c114d96(int, int, int);
int FUN_8c114da0(int, int, int);
int FUN_8c114e64(int);
int FUN_8c114eb4(int, int);
int FUN_8c114edc(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmiAllocateFB(int);
int kmiCalculateWorkSize(int);
int kmiCheckSysConfigSetting(int);
int kmiFLWCTRLInitFLWControl(void);
int kmiInitVertexBufferDesc(int);
int kmiSetDisplayClipSize(void);
int kmiSetVertexBufferBase(int);
int kmyEnableASyncCopy(int);
int kmyInitAllocator(int, int, int, int, int);
int kmySetStripBuffer(int, int);
int kmyZeroMemory(int, int);
int syG2DmaResumeAll(void);
int syG2DmaSuspendAll(void);
int FUN_8c054e80(void);
int FUN_8c0a25f6(int a4, int a5, int a6, int a7);
int kmSetSystemConfiguration(int a4);
int FUN_8c091628(int a4, int a5, int a6, int a7, int a8);
int FUN_8c114fbe(int a4, int a5);
int FUN_8c0b71c0(int a4, int a5, int a6, float f4);
int FUN_8c0658e0(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c08f3e0(int a4);
int syG2Write(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c09afd8(int a4, int a5, int a6);
int FUN_8c0a00fc(int a4, int a5, int a6, int a7);
int FUN_8c061f20(int a4, int a5, int a6, int a7);
int FUN_8c058940(int a4, int a5, int a6, int a7);
int FUN_8c0775a0(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c054e80(void)
{
    int stk[5];
    register int t2;
    register int t24;
    register int t26;
    register int t30;
    register int t34;
    register int t39;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t67;
    register int t68;
    register int t69;
    register int t70;
    register int t71;
    register int t8;

    if ((*(int *)0x8C0CE768) != 0) {
        FUN_8c0478c4();
        t2 = (((struct oC_int *)0x8C157E70)->v);
        *(unsigned int *)(((int)stk + 0)) = t2;
        if ((unsigned int)((-t2) - 1) < (unsigned int)0x30D0) {
            *(unsigned int *)(((int)stk + 4)) = (0x30D0 - ((-t2) - 1));
            t8 = (((((struct o10_int *)0x8C157E70)->v)) + 0x1);
        } else {
            *(unsigned int *)(((int)stk + 4)) = (0x30D0 + (*(int *)(((int)stk + 0))));
            t8 = ((((struct o10_int *)0x8C157E70)->v));
        }
        *(unsigned int *)(((int)stk + 8)) = t8;
        FUN_8c0a3000(((((struct o4_short *)0x8C157E20)->v)), (((int)stk + 0) + 0x4));
        FUN_8c0a2c00(((((struct o4_short *)0x8C157E20)->v)));
        FUN_8c047868();
    }
    (((struct o0_uint *)0x8C157E20)->v) = (((((struct o0_int *)0x8C157E20)->v)) + 0x1);
    FUN_8c0a3128(((((struct o4_short *)0x8C157E20)->v)), (((int)stk + 0) + 0xC));
    *(volatile int *)(((int)stk + 16));
    t24 = (((struct oC_int *)0x8C157E70)->v);
    *(volatile int *)0x8C157E80;
    t26 = *(int *)(((int)stk + 12));
    
    t30 = (t26 - t24);
    if ((*(int *)0x8C0CE5DC) != 0) {
        t30 = ((t26 - t24) << 1);
    }
    (((struct oC_uint *)0x8C157E20)->v) = ((int)((unsigned int)t30 / (unsigned int)((((struct o1C_int *)0x8C157E70)->v))));
    t34 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
    (((struct oC_uint *)0x8C157E70)->v) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    (((struct o10_uint *)0x8C157E70)->v) = t34;
    (((struct o8_uint *)0x8C157E20)->v) = (((((struct o8_int *)0x8C157E20)->v)) + ((((struct oC_int *)0x8C157E20)->v)));
    (((struct o0_uint *)0x8C157E70)->v) = (FUN_8c054d00());
    t39 = 0x8;
    t40 = 0x8;
    t41 = 0x1;
    t42 = 0x2;
    for (;;) {
        t43 = *(int *)((((t42 << 2) + 0x8C157E30) + 0x0));
        t42 = (t42 + 0x1);
        if (t43 == t41) {
            *(unsigned int *)(((0x8C157E30 + t40) + 0x0)) = 0x0;
        } else {
            *(unsigned int *)(((0x8C157E30 + t39) + 0x0)) = ((*(int *)(((0x8C157E30 + t39) + 0x0))) + 0x1);
        }
        t41 = (t41 + 0x1);
        t39 = (t39 + 0x4);
        t40 = (t40 + 0x4);
        if ((*(int *)((((t42 << 2) + 0x8C157E30) + 0x0))) == t41) {
            *(unsigned int *)(((0x8C157E30 + t40) + 0x0)) = 0x0;
        } else {
            *(unsigned int *)(((0x8C157E30 + t39) + 0x0)) = ((*(int *)(((0x8C157E30 + t39) + 0x0))) + 0x1);
        }
        t42 = (t42 + 0x1);
        t41 = (t41 + 0x1);
        t39 = (t39 + 0x4);
        t40 = (t40 + 0x4);
        if ((*(int *)((((t42 << 2) + 0x8C157E30) + 0x0))) == t41) {
            *(unsigned int *)(((0x8C157E30 + t40) + 0x0)) = 0x0;
        } else {
            *(unsigned int *)(((0x8C157E30 + t39) + 0x0)) = ((*(int *)(((0x8C157E30 + t39) + 0x0))) + 0x1);
        }
        t42 = (t42 + 0x1);
        t41 = (t41 + 0x1);
        t39 = (t39 + 0x4);
        t40 = (t40 + 0x4);
        if ((*(int *)((((t42 << 2) + 0x8C157E30) + 0x0))) == t41) {
            *(unsigned int *)(((0x8C157E30 + t40) + 0x0)) = 0x0;
        } else {
            *(unsigned int *)(((0x8C157E30 + t39) + 0x0)) = ((*(int *)(((0x8C157E30 + t39) + 0x0))) + 0x1);
        }
        t42 = (t42 + 0x1);
        t40 = (t40 + 0x4);
        t39 = (t39 + 0x4);
        t41 = (t41 + 0x1);
        if ((unsigned int)t42 >= (unsigned int)0xC) {
            break;
        }
    }
    if ((unsigned int)t42 < (unsigned int)0x10) {
        t67 = t39;
        t68 = t40;
        t69 = t41;
        t70 = t42;
        for (;;) {
            t71 = *(int *)((((t70 << 2) + 0x8C157E30) + 0x0));
            t70 = (t70 + 0x1);
            if (t71 == t69) {
                *(unsigned int *)(((0x8C157E30 + t68) + 0x0)) = 0x0;
            } else {
                *(unsigned int *)(((0x8C157E30 + t67) + 0x0)) = ((*(int *)(((0x8C157E30 + t67) + 0x0))) + 0x1);
            }
            t68 = (t68 + 0x4);
            t67 = (t67 + 0x4);
            t69 = (t69 + 0x1);
            if ((unsigned int)t70 >= (unsigned int)0x10) {
                break;
            }
        }
    }
    return 0x10;
}

int FUN_8c0a25f6(int a4, int a5, int a6, int a7)
{
    int stk[7];
    int t7;
    register int t14;
    register int t15;
    register int t16;
    register int t18;
    int t32;
    register int t34;
    int t44;
    int t48;
    register int t49;
    register int t70;
    register int t72;
    int t8;
    register int t20;
    register int t21;
    register float u37;
    register int t50;
    register int t64;
    register int t65;
    register int t58;

    FUN_8c0645a2((*(int *)((a4 + 0x20))));
    if ((*(int *)((a4 + 0x0))) != 2) {
        t7 = *(int *)((a4 + 0x2C));
        if (((0x800000 & (a5 & t7)) != 0) && (t8 = *(int *)((a4 + 0x30)), (t8 & 2) == 0)) {
            FUN_8c0204a6(a4, (a5 & t7));
        } else {
            t14 = 0x800000;
            t15 = t7;
        }
        t16 = *(int *)((a4 + 0x8));
        if (t16 != 0) {
            for (;;) {
                if ((*(int *)((t16 + 0x0))) != 2) {
                    t18 = ((int (*)(int, int, int))(FUN_8c0a25f6))(t16, (a5 & t7), a6);
                } else {
                    t20 = t14;
                    t21 = t15;
                }
                t16 = (*(int *)((t16 + 0x14)));
                t14 = t20;
                t15 = t21;
                if (t16 == 0) {
                    break;
                }
            }
        }
    } else {
        if ((int)(*(int *)((a4 + 0x10))) > 0) {
            t32 = *(int *)((a4 + 0x34));
            t34 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
            if (t32 != 0) {
                *(unsigned int *)(((int)stk + 0)) = t32;
                u37 = ((((struct oC_float *)(t32))->v));
            }
            t44 = 0x7F;
            if ((a6 != 127) && (t32 != 0)) {
                t44 = (FUN_8c0682ae((*(int *)(((int)_builtin_get_gbr() + 88))), (*(int *)(((int)stk + 0))), (*(int *)0x8C31BD54), a6, u37));
            }
            t48 = *(int *)((a4 + 0x2C));
            t49 = FUN_8c06481e(a4);
            if (((0x800000 & ((a5 | 0xFE65F7FB) & t48)) != 0) && ((t50 = *(int *)((a4 + 0x30)), (t50 & 2) == 0) && (t44 != 0))) {
                if (0x1 != 0) {
                    (((struct o25_uchar *)(t34))->v) = ((*(signed char *)((t34 + 0x25))) | 0x20);
                } else {
                    (((struct o25_uchar *)(t34))->v) = ((*(signed char *)((t34 + 0x25))) & 0xDF);
                }
                t64 = (t49 & 0xFFFFF7FF);
                t65 = 0x1;
            } else {
                if (0x0 != 0) {
                    t58 = ((*(signed char *)((t34 + 0x25))) | 0x20);
                } else {
                    t58 = ((*(signed char *)((t34 + 0x25))) & 0xDF);
                }
                (((struct o25_uchar *)(t34))->v) = t58;
                t64 = (t49 | 0x800);
                t65 = 0x0;
            }
            *(unsigned int *)((t34 + 0x20)) = t64;
            if ((unsigned char)t65 != 0) {
                FUN_8c0204a0(0x1);
                t70 = *(int *)((a4 + 0x8));
                if (t70 != 0) {
                    for (;;) {
                        if ((*(int *)((t70 + 0x0))) != 2) {
                            t72 = ((int (*)(int, int, int))(FUN_8c0a25f6))(t70, ((a5 | 0xFE65F7FB) & t48), t44);
                        }
                        t70 = (*(int *)((t70 + 0x14)));
                        if (t70 == 0) {
                            break;
                        }
                    }
                }
                FUN_8c0204a0(0x0);
            }
        }
    }
    return FUN_8c077060();
}

int FUN_8c091628(int a4, int a5, int a6, int a7, int a8)
{
    int stk[5];

    register int R0;
    register int R2;
    register int R3;
    register float F2;
    register float F3;
    register float F14;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    v0_4 = a4;
    v0_6 = a5;
    v0_0 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned char *)((a8 + 0x0)) = 0x1;
    v0_0 = (0x0);
    v0_1 = (0x0);
    v0_2 = (v0_2);
    v0_3 = (0x0);
    v0_4 = (v0_4);
    L_8C099E8A:;
    if (((int)v0_1 >= (int)(*(int *)(((int)stk + 0))))) goto L_8C099E94;
    v0_6 = *(int *)(((int)stk + 4));
    v0_5 = (((v0_1 * 0x68) + v0_6));
    if (!(((unsigned char)(-((((((((struct o2E_short *)(((v0_1 * 0x68) + v0_6)))->v)) == 99)) ? 1 : 0) - 1)) != 0))) goto L_8C099E88;
    v0_6 = (unsigned char)(FUN_8c090dac(v0_4, (v0_5 + 0x4))) != 0;
    if (v0_6) goto L_8C099D6A;
    goto L_8C099E88;
    L_8C099E88:;
    v0_1 = ((v0_1 + 0x1));
    goto L_8C099E8A;
    L_8C099D6A:;
    w0_0 = (-0.5f);
    if ((v0_3 != 0)) goto L_8C099DE0;
    v0_3 = (v0_5);
    if ((((*(int *)((v0_4 + 0xC))) & 0x10) == 0)) goto L_8C099D8E;
    if (((unsigned char)(((0.0f > (*(float *)((v0_3 + 0x0))))) ? 1 : 0) != 0)) goto L_8C099D8E;
    L_8C099E94:;
    return v0_3;
    L_8C099D8E:;
    w0_3 = *(float *)((v0_3 + 0x0));
    w0_1 = (w0_3);
    w0_2 = ((w0_3 + w0_0));
    if ((!((w0_3 + w0_0) > 0.0f))) goto L_8C099D9E;
    F14 = (w0_2);
    goto L_8C099E88;
    L_8C099D9E:;
    w0_0 = (0.5f);
    F14 = (((-w0_1) + 0.5f));
    goto L_8C099E88;
    L_8C099DE0:;
    FUN_8c070352((((int)stk + 0) + 0x8), (v0_3 + 0x10), (v0_5 + 0x10));
    if ((!((*(float *)(((int)stk + 16))) > ((((struct o0_float *)0x8C099F44)->v))))) goto L_8C099E88;
    w0_2 = FUN_8c07029c(v0_2, (v0_5 + 0x4));
    v0_6 = (0x8C07029C);
    w0_1 = (w0_2);
    if ((!(((((struct o8_float *)0x8C099F44)->v)) > w0_2))) goto L_8C099E88;
    w0_4 = *(float *)((v0_2 + 0x0));
    w0_3 = (((struct o4_float *)(v0_2))->v);
    w0_1 = (((struct o8_float *)(v0_2))->v);
    w0_2 = (w0_3 * w0_3);
    w0_2 = w0_2 + w0_4 * w0_4;
    w0_4 = *(float *)(((int)stk + 16));
    w0_2 = w0_2;
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = (_builtin_sqrtf(w0_2));
    w0_2 = (w0_4);
    w0_3 = (w0_3);
    if ((w0_4 > 0.0f)) goto L_8C099E36;
    w0_2 = ((-w0_2));
    L_8C099E36:;
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_1 * w0_1;
    v0_7 = _builtin_sqrtf(w0_2) != 0.0f;
    v0_6 = (v0_5);
    w0_2 = (_builtin_sqrtf(w0_2));
    if (v0_7) goto L_8C099E50;
    w0_2 = (1.0f);
    w0_1 = (1.0f);
    L_8C099E54:;
    w0_3 = FUN_8c07029c((v0_3 + 0x4), (v0_6 + 0x4));
    w0_1 = (w0_3);
    if ((!(w0_3 > w0_2))) goto L_8C099E88;
    w0_3 = *(float *)((v0_5 + 0x0));
    w0_1 = ((w0_3 + w0_0));
    w0_2 = (w0_3);
    if (((w0_3 + w0_0) > 0.0f)) goto L_8C099E7A;
    w0_1 = (((struct oC_float *)0x8C099F44)->v);
    w0_0 = (w0_1);
    w0_1 = (((-w0_2) + w0_1));
    L_8C099E7A:;
    if ((!(F14 > w0_1))) goto L_8C099E88;
    *(unsigned char *)((a8 + 0x0)) = v0_0;
    v0_3 = (v0_5);
    F14 = (w0_1);
    goto L_8C099E88;
    L_8C099E50:;
    w0_2 = ((w0_1 / w0_2));
    goto L_8C099E54;
}

int FUN_8c114fbe(int a4, int a5)
{
    int stk[5];
    register int t1;
    register int t7;
    register int t14;
    register int t19;
    register int t31;
    register float u32;
    register int t33;
    register int t37;
    register int t39;
    register int t41;
    register int t48;
    register int t52;
    register int t20;

    t1 = *(int *)((((a5 << 2) + (0x80 + a4)) + 0x0));
    *(unsigned int *)(((int)stk + 16)) = ((((struct o84_int *)(t1))->v));
    *(unsigned int *)(((int)stk + 12)) = (a5 << 1);
    FUN_8c114d96(t1, (*(short *)((((0x88 + a4) + (*(int *)(((int)stk + 12)))) + 0x0))), (*(short *)((((a5 << 1) + (0x8C + a4)) + 0x0))));
    *(unsigned int *)(((int)stk + 0)) = (((a5 << 2) << 2) << 2);
    t7 = 0x0;
    for (;;) {
        if ((int)t7 >= (int)((((struct o44_int *)(a4))->v))) {
            break;
        }
        FUN_8c114da0(t1, t7, (*(short *)(((t7 << 1) + ((0x90 + a4) + (*(int *)(((int)stk + 0))))))));
        t7 = (t7 + 0x1);
    }
    FUN_8c114e64(t1);
    t14 = *(int *)(((int)stk + 12));
    FUN_8c114c72(((((struct o84_int *)(t1))->v)), (*(short *)((((0x88 + a4) + t14) + 0x0))), (*(short *)((((0x8C + a4) + t14) + 0x0))));
    t19 = 0x0;
    for (;;) {
        if ((int)t19 >= (int)((((struct o44_int *)(a4))->v))) {
            break;
        }
        t20 = t19;
        t20 = (t20 << 1);
        t20 = (*(short *)((t20 + ((0x90 + a4) + (*(int *)(((int)stk + 0)))))));
        FUN_8c114c7c((*(int *)(((int)stk + 16))), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8));
        FUN_8c114d96(t1, (*(short *)(((int)stk + 4))), (*(short *)(((int)stk + 8))));
        FUN_8c114da0(t1, t19, t20);
        t31 = FUN_8c114eb4(t1, t19);
        u32 = (((struct o80_float *)(t1))->v);
        t33 = (int)((float)(short)t31 * u32);
        if ((int)(int)((float)(short)t31 * u32) < (int)0xFFFF8000) {
            t33 = 0xFFFF8000;
        }
        t37 = 0x7FFF;
        if ((int)t33 > (int)0x7FFF) {
        } else {
            t37 = (int)((float)(short)t31 * u32);
            if ((int)(int)((float)(short)t31 * u32) < (int)0xFFFF8000) {
                t37 = 0xFFFF8000;
            }
        }
        t39 = 0x924;
        if ((int)(short)t37 < 0) {
            t39 = 0xFFFFF6DC;
        }
        t41 = (int)((int)(t39 + (short)t37) / (int)0x1249);
        if ((int)t41 < (int)0xFFFFFFF8) {
            t20 = 0xFFFFFFF8;
        } else {
            t20 = t41;
        }
        if ((int)t20 < (int)0x7) {
            if ((int)t41 < (int)0xFFFFFFF8) {
                t20 = 0xFFFFFFF8;
            } else {
                t20 = t41;
            }
        } else {
            t20 = 0x7;
        }
        FUN_8c114edc(t1, t19, t20);
        t20 = (t20 * ((((struct o7C_short *)(t1))->v)));
        t48 = t20;
        if ((int)t20 < (int)0xFFFF8000) {
            t48 = 0xFFFF8000;
        }
        t52 = 0x7FFF;
        if ((int)t48 > (int)0x7FFF) {
        } else {
            t52 = t20;
            if ((int)t20 < (int)0xFFFF8000) {
                t52 = 0xFFFF8000;
            }
        }
        FUN_8c114c86(((((struct o84_int *)(t1))->v)), t52);
        t19 = (t19 + 0x1);
    }
    return 0x0;
}

int FUN_8c0658e0(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[15];
    register int t7;
    register int t20;
    register int t22;
    register int t26;
    register int t29;
    register int t31;
    int t33;
    register int t35;
    register int t37;
    register int t38;
    register int t39;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t44;
    int t27;
    register int t28;
    register int t30;
    register int t32;
    register int t34;
    register int t69;
    register int t70;
    register int t71;
    register int t67;

    *(unsigned int *)(((int)stk + 52)) = a5;
    *(unsigned int *)(((int)stk + 48)) = a7;
    *(unsigned short *)(((int)stk + 28)) = 0x0;
    *(unsigned short *)(((int)stk + 36)) = 0x0;
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    t7 = a8;
    if ((int)a8 >= 0) {
    } else {
        t7 = (FUN_8c020c20(a6));
    }
    if ((unsigned char)(*(signed char *)((a9 + 0x0))) == 1) {
        FUN_8c020c20(a6);
        *(unsigned char *)((a9 + 0x0)) = 0x0;
    }
    *(unsigned short *)(((int)stk + 28)) = (*(short *)((a10 + 0x0)));
    t20 = 0x0;
    if ((*(short *)(((int)stk + 28))) == -1) {
        *(unsigned short *)(((int)stk + 28)) = 0x0;
        t20 = 0x1;
    }
    t22 = *(int *)(((int)stk + 48));
    *(unsigned short *)(((int)stk + 44)) = (*(short *)(((int)stk + 48)));
    t26 = (FUN_8c056980(a4, (*(int *)(((int)stk + 52))), 0.0f));
    t29 = t28;
    t31 = t30;
    t33 = t32;
    t35 = (a6 + t22);
    for (;;) {
        if (((unsigned int)t35 < (unsigned int)(t7 + a6)) && (t37 = *(signed char *)((t35 + 0x0)), t37 != 0)) {
            for (;;) {
                if ((unsigned int)t35 >= (unsigned int)(t7 + a6)) {
                    break;
                }
                t27 = ((int)stk + 28);
                t27 = (t27 + 0x10);
                t38 = t27;
                *(int *)((int)stk + 24) = t38;
                t33 = t35;
                t37 = ((int)stk + 24);
                t37 = (t37 + 0xC);
                t39 = t37;
                *(int *)((int)stk + 20) = t39;
                t27 = ((int)stk + 20);
                t27 = (t27 + 0x54);
                t40 = t27;
                *(int *)((int)stk + 16) = t40;
                t37 = ((int)stk + 16);
                t37 = (t37 + 0x10);
                t41 = t37;
                *(int *)((int)stk + 12) = t41;
                t27 = ((int)stk + 12);
                t27 = (t27 + 0x10);
                t42 = t27;
                *(int *)((int)stk + 8) = t42;
                t43 = t20;
                *(int *)((int)stk + 4) = t43;
                t37 = ((int)stk + 4);
                t37 = (t37 + 0x34);
                t44 = t37;
                *(int *)((int)stk + 0) = t44;
                t31 = (*(int *)(((int)stk + 52)));
                t29 = a4;
                t26 = (FUN_8c0574a0(t29, t31, t33, (((int)stk + 0) + 0x28), t44, t43, t42, t41, t40, t39, t38));
                t34 = 0x8C08EC5A;
                t35 = t26;
                t29 = (*(int *)((a4 + 0x28)));
                t26 = (FUN_8c08ec5a(t29));
                t33 = t26;
                t26 = (*(signed char *)(((int)stk + 40)));
                t31 = 0x20;
                t29 = t26;
                t29 = (unsigned char)t29;
                if ((int)t29 < (int)t31) {
                    t31 = 0xFFFFFFFF;
                    t29 = t31;
                    t69 = 0x8C08EC5A;
                } else {
                    t31 = 0x61;
                    if (((int)t29 >= (int)t31) && (t27 = 0x7A, (int)t29 <= (int)t27)) {
                        t29 = (t29 - 64);
                        t67 = t27;
                    } else {
                        t31 = 0x41;
                        if (((int)t29 >= (int)t31) && (t27 = 0x5A, (int)t29 <= (int)t27)) {
                            t29 = (t29 - 32);
                            t67 = t27;
                        } else {
                            t31 = 0xA0;
                            if ((int)t29 >= (int)t31) {
                                t29 = (t29 - 64);
                            } else {
                                t29 = (t29 - 32);
                            }
                        }
                    }
                    t27 = t67;
                    t31 = 0x8C0CF1D0;
                    t34 = t29;
                    t29 = (unsigned char)t34;
                    t37 = (*(int *)((t31 + 0x0)));
                    t29 = (t29 + t37);
                    t69 = t34;
                    t70 = t27;
                    t71 = t37;
                }
                t34 = t69;
                t27 = t70;
                t37 = t71;
                t31 = (short)t29;
                if (((int)t31 >= 0) && (t33 = (short)t33, (int)t31 < (int)t33)) {
                    t26 = (*(short *)(((int)stk + 36)));
                    t26 = (t26 + 0x1);
                    *(unsigned short *)(((int)stk + 36)) = t26;
                    t37 = (*(short *)(((int)stk + 28)));
                    t37 = (t37 + 0x1);
                    *(unsigned short *)(((int)stk + 28)) = t37;
                    *(unsigned short *)((a10 + 0x0)) = t37;
                    continue;
                }
                t27 = (*(short *)(((int)stk + 28)));
                *(unsigned short *)((a10 + 0x0)) = t27;
                t26 = (*(int *)(((int)stk + 32)));
                return t26;
            }
            continue;
        }
        t26 = (*(int *)(((int)stk + 32)));
        return t26;
    }
}

int FUN_8c08f3e0(int a4)
{
    int stk[2];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_2 = a4;
    v0_0 = *(int *)(((*(int *)((v0_2 + 0x4))) + 0x0));
    v0_3 = *(int *)((v0_0 + 0x4));
    v0_1 = (v0_3);
    v0_0 = (v0_0);
    v0_2 = (v0_2);
    if ((v0_3 != 0)) goto L_8C08F402;
    L_8C08F564:;
    return R0;
    L_8C08F402:;
    *(unsigned int *)(((int)stk + 4)) = (FUN_8c08f830(v0_1));
    *(volatile short *)((v0_0 + 0x84));
    *(volatile int *)((v0_0 + 0x10));
    v0_4 = FUN_8c08dae8((*(int *)(((int)stk + 4))));
    R0 = (v0_4);
    v0_3 = (v0_4);
    if ((v0_4 != 0)) goto L_8C08F424;
    goto L_8C08F564;
    L_8C08F424:;
    v0_1 = (int)(signed char)(FUN_8c08f858(v0_1)) <= 0;
    v0_4 = (0xFF);
    v0_5 = (0x8C08DAAC);
    if (v0_1) goto L_8C08F4CA;
    v0_1 = ((*(signed char *)((v0_0 + 0x87))));
    L_8C08F4B6:;
    if (((int)(signed char)v0_1 < (int)(unsigned char)(*(signed char *)(((*(int *)(((int)stk + 4))) + 0x1A))))) goto L_8C08F460;
    R0 = (0x87);
    v0_2 = (0x0);
    L_8C08F562:;
    *(unsigned char *)((v0_0 + R0)) = v0_2;
    goto L_8C08F564;
    L_8C08F460:;
    if (((unsigned char)(*(signed char *)(((signed char)v0_1 + ((((struct o88_int *)(v0_0))->v))))) != 0)) goto L_8C08F498;
    FUN_8c08f578(((((signed char)v0_1 << 1) + ((signed char)v0_1 << 2)) + v0_3), 0x0, v0_2);
    *(unsigned char *)(((signed char)v0_1 + ((((struct o88_int *)(v0_0))->v)))) = (*(signed char *)(((FUN_8c08daac(v0_0, ((((signed char)v0_1 << 1) + ((signed char)v0_1 << 2)) + v0_3))) + 0x7)));
    L_8C08F4B4:;
    v0_1 = ((v0_1 + 0x1));
    goto L_8C08F4B6;
    L_8C08F498:;
    if (((unsigned char)(*(signed char *)(((signed char)v0_1 + ((((struct o88_int *)(v0_0))->v))))) == v0_4)) goto L_8C08F4B4;
    v0_5 = (((struct o88_int *)(v0_0))->v);
    *(unsigned char *)(((v0_5 + (signed char)v0_1) + 0x0)) = ((*(signed char *)(((v0_5 + (signed char)v0_1) + 0x0))) + v0_4);
    goto L_8C08F4B4;
    L_8C08F4CA:;
    R0 = (0x87);
    if (((unsigned char)(*(signed char *)((v0_0 + 0x87))) == v0_4)) goto L_8C08F558;
    v0_5 = ((*(signed char *)((v0_0 + R0))));
    L_8C08F552:;
    if (!(((int)(signed char)v0_5 >= 0))) goto L_8C08F558;
    v0_1 = ((signed char)v0_5);
    if (((unsigned char)(*(signed char *)(((signed char)v0_5 + ((((struct o88_int *)(v0_0))->v))))) != 0)) goto L_8C08F538;
    *(unsigned int *)(((int)stk + 0)) = ((((signed char)v0_5 << 1) + ((signed char)v0_5 << 2)) + v0_3);
    FUN_8c08f578(((((signed char)v0_5 << 1) + ((signed char)v0_5 << 2)) + v0_3), 0x1, v0_2);
    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((FUN_8c08daac(v0_0, (*(int *)(((int)stk + 0))))) + 0x7)));
    *(unsigned char *)((v0_1 + ((((struct o88_int *)(v0_0))->v)))) = (*(signed char *)(((int)stk + 0)));
    goto L_8C08F550;
    L_8C08F558:;
    R0 = (0x87);
    v0_2 = (((*(signed char *)(((*(int *)(((int)stk + 4))) + 0x1A))) + v0_4));
    goto L_8C08F562;
    L_8C08F550:;
    v0_5 = ((v0_5 - 1));
    goto L_8C08F552;
    L_8C08F538:;
    if (((unsigned char)(*(signed char *)((v0_1 + ((((struct o88_int *)(v0_0))->v))))) == v0_4)) goto L_8C08F550;
    v0_6 = (((struct o88_int *)(v0_0))->v);
    *(unsigned char *)(((v0_6 + v0_1) + 0x0)) = ((*(signed char *)(((v0_6 + v0_1) + 0x0))) + v0_4);
    goto L_8C08F550;
}

int syG2Write(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[4];
    register int t4;
    register int t10;
    register int t19;
    register int t24;
    register int t55;
    register int t83;
    register int t84;
    register int t22;
    register int t23;
    register int t27;
    register int t53;
    register int t54;
    register int t58;
    register int t82;
    register int t87;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t4 = 0x0;
    if (a8 != 0) {
        t4 = 0x1;
        if (a8 != 1) {
            if (a8 != 2) {
            } else {
                t4 = 0xFFFFFFFF;
            }
        }
    }
    t10 = 0x0;
    if (a9 != 0) {
        t10 = 0x1;
        if (a9 != 1) {
            if (a9 != 2) {
            } else {
                t10 = 0xFFFFFFFF;
            }
        }
    }
    if (((((struct oD4_int *)((*(int *)0x8C120394)))->v)) == 1) {
        *(unsigned int *)(((int)stk + 12)) = (_builtin_get_imask());
        _builtin_set_imask(0xF);
    }
    syG2DmaSuspendAll();
    FUN_8c1061b0();
    t19 = *(int *)(((int)stk + 4));
    if (t19 != 1) {
        if (t19 != 2) {
            if (t19 == 4) {
                *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 0)));
                *(unsigned int *)(((int)stk + 0)) = a4;
                *(unsigned int *)(((int)stk + 8)) = (t4 << 2);
                if ((int)a7 > 0) {
                    t24 = 0x0;
                    for (;;) {
                        if ((t24 & 0x7) == 0) {
                            FUN_8c1061b0();
                            FUN_8c105f38();
                        } else {
                            t27 = t22;
                        }
                        t22 = t27;
                        t23 = (*(int *)(((int)stk + 0)));
                        t24 = (t24 + 0x1);
                        t22 = (*(int *)(((int)stk + 4)));
                        *(unsigned int *)((t22 + 0x0)) = (*(int *)((t23 + 0x0)));
                        t22 = (*(int *)(((int)stk + 0)));
                        t23 = (*(int *)(((int)stk + 8)));
                        t22 = (t22 + t23);
                        *(unsigned int *)(((int)stk + 0)) = t22;
                        *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + (t10 << 2));
                        if ((int)t24 >= (int)a7) {
                            break;
                        }
                    }
                }
            }
        } else {
            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 0)));
            *(unsigned int *)(((int)stk + 0)) = a4;
            if ((int)a7 > 0) {
                t55 = 0x0;
                for (;;) {
                    if ((t55 & 0x7) == 0) {
                        FUN_8c1061b0();
                        FUN_8c105f38();
                    } else {
                        t58 = t53;
                    }
                    t53 = t58;
                    t54 = (*(int *)(((int)stk + 0)));
                    t55 = (t55 + 0x1);
                    t53 = (*(int *)(((int)stk + 4)));
                    *(unsigned short *)((t53 + 0x0)) = (*(short *)((t54 + 0x0)));
                    t54 = (*(int *)(((int)stk + 0)));
                    t54 = (t54 + (t4 << 1));
                    *(unsigned int *)(((int)stk + 0)) = t54;
                    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + (t10 << 1));
                    if ((int)t55 >= (int)a7) {
                        break;
                    }
                }
            }
        }
    } else {
        t83 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 4)) = t83;
        *(unsigned int *)(((int)stk + 0)) = a4;
        if ((int)a7 > 0) {
            t84 = 0x0;
            for (;;) {
                if ((t84 & 0x7) == 0) {
                    FUN_8c1061b0();
                    FUN_8c105f38();
                } else {
                    t87 = t82;
                }
                t82 = t87;
                t83 = (*(int *)(((int)stk + 0)));
                t84 = (t84 + 0x1);
                t82 = (*(int *)(((int)stk + 4)));
                *(unsigned char *)((t82 + 0x0)) = (*(signed char *)((t83 + 0x0)));
                t83 = (*(int *)(((int)stk + 0)));
                t83 = (t83 + t4);
                *(unsigned int *)(((int)stk + 0)) = t83;
                *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + t10);
                if ((int)t84 >= (int)a7) {
                    break;
                }
            }
        }
    }
    syG2DmaResumeAll();
    if (((((struct oD4_int *)((*(int *)0x8C120394)))->v)) == 1) {
        _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 12))) & 0xF) << 2) << 2) >> 4));
    }
    return 0x0;
}

int FUN_8c09afd8(int a4, int a5, int a6)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u8;
    register float u27;
    register int t35;
    register int t36;
    register int t37;
    register int t38;
    register int t39;
    register int t40;
    register int t41;
    register int t42;
    register float u44;
    register int t85;
    register float t65;
    register float u7;
    register int t19;
    register int t20;
    register int t21;
    register float u22;
    int t13;
    register float u14;
    register float u16;
    register float u32;
    register float u33;
    register float u43;
    register float u45;
    register int t84;
    register int t87;
    register int t88;
    register int t89;
    register float u90;
    register float u91;
    float u49;
    register float u82;
    register float u83;
    int t59;
    register int t60;
    register float u77;
    register float u78;
    register float u72;
    register float u73;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = 0x8C09B004;
    t1 = a4;
    t2 = a5;
    t3 = a6;
    t4 = 0x0;
    t5 = 0x0;
    u8 = 3.40282184e+38f;
    for (;;) {
        if ((int)t5 >= (int)(*(int *)(((int)stk + 0)))) {
            break;
        }
        t0 = 0x2E;
        t42 = (t5 * 0x68);
        t42 = (t42 + a5);
        t0 = (*(short *)((t42 + t0)));
        if ((unsigned char)(-((((t0 == 99)) ? 1 : 0) - 1)) != 0) {
            t2 = t42;
            t2 = (t2 + 0x4);
            t1 = a6;
            t0 = (FUN_8c090dac(t1, t2));
            t0 = (unsigned char)t0;
            if ((t0 != 0) && (t13 = (t0 == 0), t0 = 0x18, u14 = *(float *)((t42 + t0)), u7 = u14, u8 > u7)) {
                u8 = (*(float *)((t42 + t0)));
                t4 = t42;
                u16 = u7;
            }
            u22 = u16;
        } else {
            t19 = t1;
            t20 = t2;
            t21 = t3;
            u22 = u7;
        }
        u7 = u22;
        t5 = (t5 + 0x1);
        t1 = t19;
        t2 = t20;
        t3 = t21;
    }
    if ((unsigned char)((((((((struct o2A8_int *)(a6))->v)) == 0)) ? 1 : 0) ^ 0x1) != 0) {
        t36 = (((struct o2A8_int *)(a6))->v);
        u27 = (((struct o60_float *)((*(int *)((t36 + 0x24)))))->v);
        u32 = (((((struct o210_float *)(a6))->v)) + u27);
        u33 = u27;
    } else {
        u32 = ((((struct o210_float *)(a6))->v));
        u33 = u7;
    }
    t35 = 0x210;
    t37 = t1;
    t38 = t2;
    t39 = t3;
    t40 = 0x0;
    t41 = t5;
    u44 = u33;
    for (;;) {
        if ((int)t40 >= (int)(*(int *)(((int)stk + 0)))) {
            break;
        }
        t35 = 0x2E;
        t42 = (t40 * 0x68);
        t42 = (t42 + a5);
        t35 = (*(short *)((t42 + t35)));
        t37 = (((t35 == 99)) ? 1 : 0);
        t37 = (t37 - 1);
        t37 = (-t37);
        t37 = (unsigned char)t37;
        t85 = t36;
        if (t37 != 0) {
            t38 = t42;
            t41 = 0x63;
            t38 = (t38 + 0x4);
            t37 = a6;
            t35 = (FUN_8c090dac(t37, t38));
            t35 = (unsigned char)t35;
            if ((t35 == 0) && (u49 = *(float *)((t42 + 0x0)), u43 = u49, u44 = 1.0f, !(u43 > u44))) {
                t35 = 0x2E;
                t35 = (*(short *)((t42 + t35)));
                if ((t35 != 7) && (t59 = (t35 == 7), t35 = 0x2E, t60 = *(short *)((t42 + t35)), t35 = t60, t35 != 8)) {
                    t36 = 0x0;
                } else {
                    t36 = 0x1;
                }
                t36 = (unsigned char)t36;
                if (t36 == 0) {
                    if (t4 != 0) {
                        t38 = t42;
                        t36 = 0x8C070352;
                        t39 = t4;
                        t37 = ((int)stk + 0);
                        t39 = (t39 + 0x10);
                        t38 = (t38 + 0x10);
                        t37 = (t37 + 0x4);
                        t35 = (FUN_8c070352(t37, t38, t39));
                        t35 = 0x8C09B208;
                        t38 = ((int)stk + 0);
                        u45 = (*(float *)((t35 + 0x0)));
                        t37 = t4;
                        t38 = (t38 + 0x4);
                        t37 = (t37 + 0x4);
                        t65 = FUN_8c07029c(t37, t38);
                        if (u45 > t65) {
                            t35 = 0x2E;
                            *(unsigned short *)((t42 + t35)) = t41;
                            t84 = t35;
                        }
                    } else {
                        t35 = 0x18;
                        u44 = (*(float *)((t42 + t35)));
                        if (!(u44 > u32)) {
                            t35 = 0x2E;
                            *(unsigned short *)((t42 + t35)) = t41;
                        }
                        t84 = t35;
                        t85 = t36;
                        u72 = u43;
                        u73 = u44;
                    }
                    u77 = u72;
                    u78 = u73;
                } else {
                    t35 = 0x2E;
                    *(unsigned short *)((t42 + t35)) = t41;
                    t84 = t35;
                    t85 = t36;
                    u77 = u43;
                    u78 = u44;
                }
                u82 = u77;
                u83 = u78;
            } else {
                t35 = 0x2E;
                *(unsigned short *)((t42 + t35)) = t41;
                t84 = t35;
            }
            u90 = u82;
            u91 = u83;
        } else {
            t84 = t35;
            t87 = t37;
            t88 = t38;
            t89 = t39;
            u90 = u43;
            u91 = u44;
        }
        u43 = u90;
        u44 = u91;
        t35 = t84;
        t36 = t85;
        t37 = t87;
        t38 = t88;
        t39 = t89;
        t40 = (t40 + 0x1);
    }
    return t35;
}

int FUN_8c0a00fc(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;

    t1 = FUN_8c0807c0();
    if (t1 != 1) {
        t1 = *(int *)((a4 + 0x0));
        t2 = (((struct o18_int *)0x8C3097B0)->v);
        switch (t1) {
        case 0:
            break;
        case 1:
            t1 = FUN_8c08c4a0(t2);
            if (t1 != 1) {
                if (t1 != 3) {
                } else {
                    *(unsigned int *)((a4 + 0x0)) = 0x5;
                }
            } else {
                if (((*(int *)((a4 + 0x4))) != 0x4000) && (t0 = (((struct o34_int *)0x8C3097B0)->v), t0 != 0)) {
                    FUN_8c0a0094(a4);
                } else {
                    *(unsigned int *)((a4 + 0x0)) = 0x3;
                }
            }
            break;
        case 2:
            t1 = FUN_8c08c4a0(t2);
            if (t1 != 1) {
                if (t1 == 3) {
                    *(unsigned int *)((a4 + 0x0)) = 0x5;
                }
            } else {
                FUN_8c075ac0(0x8C3097AC, (*(int *)0x8C317978), 0x0, 0x0, (((((struct o34_int *)0x8C3097B0)->v))));
                *(unsigned int *)((a4 + 0x8)) = (*(int *)((a4 + 0x4)));
                FUN_8c08cac0(((((struct o18_int *)0x8C3097B0)->v)), ((-((((struct o0_int *)0x8C3097B0)->v))) + 0x64));
                (((struct o34_uint *)0x8C3097B0)->v) = 0x0;
                if (((((struct o0_int *)0x8C30980C)->v)) != 0) {
                    t1 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C30980C)->v))))(((((struct o4_int *)0x8C30980C)->v)), a5, a6, a7);
                }
                FUN_8c09ffa0(a4);
            }
            break;
        case 4:
            t1 = FUN_8c08c4a0(t2);
            if (t1 != 1) {
                if (t1 == 3) {
                    *(unsigned int *)((a4 + 0x0)) = 0x5;
                }
            } else {
                *(unsigned int *)((a4 + 0x0)) = 0x3;
            }
            break;
        }
    }
    return (*(int *)((a4 + 0x0)));
}

int FUN_8c061f20(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int t1;
    register int t2;
    register int t4;
    register int t7;
    register int t54;
    register int t72;
    register int t98;
    register int t15;
    register int t37;
    register int t45;
    int t46;
    register int t47;
    int t53;
    int t70;
    register int t71;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t2 = *(int *)((t1 + 0x4));
    if (t2 == 0) {
    } else {
        t4 = *(int *)((t2 + 0x0));
        if (t4 == 0) {
        } else {
            (((struct oD8_ushort *)(t1))->v) = ((((struct o84_short *)(t1))->v));
            t7 = *(int *)0x8C157E28;
            if ((*(int *)0x8C0CF10C) != 0) {
                t15 = ((unsigned short)((((struct o84_short *)(t1))->v)) + 0x1);
            } else {
                t15 = ((int)((unsigned int)((unsigned char)(*(signed char *)((t1 + 0xF0))) * (t7 - ((((struct oCC_int *)(t1))->v)))) / (unsigned int)0x3E8));
            }
            if ((unsigned int)t15 > (unsigned int)(unsigned short)(*(short *)((t4 + 0x0)))) {
                if ((unsigned char)(*(signed char *)((t1 + 0x9F))) == 0) {
                    (((struct oD0_uint *)(t1))->v) = ((t7 - ((((struct oCC_int *)(t1))->v))) - ((int)((int)((unsigned short)(*(short *)((t4 + 0x0))) * (unsigned short)0x3E8) / (int)(unsigned char)(*(signed char *)((t1 + 0xF0))))));
                    t37 = (*(short *)((t4 + 0x0)));
                } else {
                    (((struct oD0_uint *)(t1))->v) = 0x0;
                    (((struct oCC_uint *)(t1))->v) = (*(int *)0x8C157E28);
                    t37 = 0x0;
                }
            } else {
                (((struct oD0_uint *)(t1))->v) = 0x0;
                t37 = t15;
            }
            *(unsigned int *)(((int)stk + 0)) = (unsigned short)t37;
            if (((unsigned short)((((struct o84_short *)(t1))->v)) == (unsigned short)t37) && ((t45 = *(signed char *)((t1 + 0xDA)), t45 == 0) && (t46 = *(short *)((t4 + 0x0)), t47 = *(int *)(((int)stk + 0)), t47 != (unsigned short)t46))) {
                (((struct oDB_uchar *)(t1))->v) = 0x1;
            }
            if (((unsigned short)(*(short *)((t4 + 0x0))) == 1) && (t53 = *(signed char *)((t1 + 0xDA)), t53 == 0)) {
                t54 = FUN_8c08f838(t2);
                if (t54 == t2) {
                    (((struct oDB_uchar *)(t1))->v) = 0x1;
                    (((struct o84_ushort *)(t1))->v) = 0x0;
                    (((struct oD0_uint *)(t1))->v) = 0x0;
                } else {
                    (((struct o84_ushort *)(t1))->v) = t37;
                }
            } else {
                (((struct o84_ushort *)(t1))->v) = t37;
            }
            (((struct o9F_uchar *)(t1))->v) = ((((*(int *)(((int)stk + 0))) == (unsigned short)(*(short *)((t4 + 0x0))))) ? 1 : 0);
            *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((t1 + 0x86)));
            if (((*(signed char *)(((int)stk + 0))) == 0) && (t70 = *(short *)((t4 + 0x0)), t71 = (((struct o84_short *)(t1))->v), t71 == t70)) {
                t72 = FUN_8c08f838(t2);
                if (t72 == 0) {
                    (((struct o9E_uchar *)(t1))->v) = 0x1;
                }
            }
            (((struct oDA_uchar *)(t1))->v) = 0x0;
            (((struct oD4_uint *)(t1))->v) = (*(int *)0x8C157E28);
            t98 = 0xD4;
        }
    }
    return t98;
}

int FUN_8c058940(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t3;
    register int t6;
    register int t8;
    register int t10;
    register int t22;
    register float u63;
    register float u64;
    register float u66;
    register float u67;
    register float u69;
    register float u70;
    register int t100;
    register int t7;
    register int t9;
    int t37;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = *(int *)0x8C157FA4;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)((t0 + 0x24))) + 0x58);
    t3 = ((int (*)(int, int, int, int))(FUN_8c064b2a))((*(int *)(((int)stk + 0))), a5, a6, a7);
    t8 = *(int *)(((*(int *)(((int)stk + 0))) + 0x8));
    *(unsigned int *)(((int)stk + 0)) = t8;
    t6 = t8;
    for (;;) {
        t10 = FUN_8c077d46(t6);
        if (t8 != 0) {
            if ((*(int *)((t8 + 0x0))) != 2) {
                t6 = t10;
                t8 = t10;
                continue;
            }
            t7 = (*(int *)((t8 + 0x4)));
            t9 = (*(int *)((t7 + 0x4)));
            if (t9 == 0) {
                t6 = t10;
                t8 = t10;
                continue;
            }
            t22 = 0x0;
            if (((unsigned char)(*(signed char *)((0x25 + (*(int *)((t7 + 0x4)))))) & 4) != 0) {
                t22 = 0x1;
            }
            if ((unsigned char)t22 != 1) {
                t6 = t10;
                t8 = t10;
                continue;
            }
            if (((*(signed char *)0x8C1589F2) != 0) && (t37 = *(int *)((t9 + 0x20)), (t37 ^ 0x100000) != 0)) {
                t6 = t10;
                t8 = t10;
                continue;
            }
            if ((*(signed char *)((t9 + 0x24))) == 0) {
                break;
            }
            if ((*(int *)(((*(int *)((t7 + 0x4))) + 0x14))) != (*(int *)0x8C157E20)) {
                if (t8 == t0) {
                    (((struct o25_uchar *)(t9))->v) = ((*(signed char *)((t9 + 0x25))) & 0x7F);
                } else {
                    t6 = (*(int *)((t9 + 0x20)));
                    if ((t6 & 0x4C0000) != 0) {
                        t6 = ((int)stk + 0);
                        t6 = (t6 + 0x8);
                        FUN_8c070352(t6, ((*(int *)((t8 + 0x24))) + 0x58), (*(int *)(((int)stk + 4))));
                        u63 = *(float *)(((int)stk + 8));
                        u64 = (-u63);
                        if (u63 > 0.0f) {
                            u64 = u63;
                        }
                        u66 = *(float *)(((int)stk + 12));
                        u67 = (-u66);
                        if (u66 > 0.0f) {
                            u67 = u66;
                        }
                        u69 = *(float *)(((int)stk + 16));
                        u70 = (-u69);
                        if (u69 > 0.0f) {
                            u70 = u69;
                        }
                        if ((float)(unsigned char)(*(signed char *)((t9 + 0x2F))) > ((u64 + u67) + u70)) {
                            (((struct o25_uchar *)(t9))->v) = ((*(signed char *)((t9 + 0x25))) & 0x7F);
                        } else {
                            (((struct o25_uchar *)(t9))->v) = ((*(signed char *)((t9 + 0x25))) | 0x80);
                        }
                    }
                }
                t6 = t8;
                t100 = ((int (*)(int))(FUN_8c064b2a))(t6);
                t6 = t8;
                FUN_8c0584c4(t6);
                FUN_8c076f4c();
            }
            t6 = t10;
            t8 = t10;
            continue;
        }
        return (FUN_8c076f4c());
    }
    return (FUN_8c076f4c());
}

int FUN_8c0775a0(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[74];
    register int t0;
    register int t57;
    register int t5;
    register int t19;
    register int t20;
    register int t25;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register float u35;
    register float u43;
    register float u44;
    register float u45;
    register float u46;
    register float u47;
    int t13;
    register int t14;
    register int t15;
    register int t16;
    register float u51;
    register float u52;

    *(unsigned int *)(((int)stk + 0)) = a7;
    t0 = FUN_8c09ad5c(a4, a5, a6, (((int)stk + 0) + 0x20));
    t57 = 0x0;
    if ((int)(short)t0 > 0) {
        t5 = *(int *)(((((int)stk + 0) + 0x20) + 0x4));
        if (((*(int *)(((*(int *)(((((int)stk + 0) + 0x20) + 0x0))) + 0x0))) & 0x2A) != 0) {
            *(unsigned int *)((a9 + 0x0)) = (*(int *)(((((int)stk + 0) + 0x20) + 0x0)));
        } else {
            *(unsigned int *)((a9 + 0x0)) = 0x0;
        }
        FUN_8c07042a((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x30));
        if ((a9 != 0) && (t13 = *(short *)(((((int)stk + 0) + 0x30) + 0x10)), t14 = *(int *)((t5 + 0x10)), t15 = (int)(((unsigned int)t13) >> 31), t16 = *(short *)((t14 + (t13 << 1))), t16 == 7)) {
            t19 = *(int *)(((*(int *)((t5 + 0x14))) + ((*(short *)(((((int)stk + 0) + 0x30) + 0x10))) << 2)));
            *(unsigned int *)(((int)stk + 4)) = t19;
            t20 = *(short *)(((((int)stk + 0) + 0x30) + 0x12));
            t25 = *(short *)((((*(int *)((t19 + 0x0))) + (((t20 << 1) + t20) << 2)) + 0x8));
            FUN_8c014eaa((((int)stk + 0) + 0x8), (*(int *)(((*(int *)((a9 + 0x0))) + 0x24))), ((*(int *)((t5 + 0x0))) + (((t25 << 1) + t25) << 2)));
            FUN_8c070352(a8, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8));
            u31 = *(float *)((a8 + 0x0));
            u32 = (((struct o4_float *)(a8))->v);
            u33 = (((struct o8_float *)(a8))->v);
            u34 = (u32 * u32);
            u34 = u34 + u31 * u31;
            u35 = u34;
            u35 = u35 + u33 * u33;
            u51 = u31;
            u52 = (iaFsrra(u35));
        } else {
            FUN_8c06ae50(t5, (*(short *)(((((int)stk + 0) + 0x30) + 0x10))), (*(short *)(((((int)stk + 0) + 0x30) + 0x12))), (((int)stk + 0) + 0x14));
            FUN_8c019830(a8, (*(int *)(((*(int *)((a9 + 0x0))) + 0x24))), (((int)stk + 0) + 0x14));
            u43 = *(float *)((a8 + 0x0));
            u44 = (((struct o4_float *)(a8))->v);
            u45 = (((struct o8_float *)(a8))->v);
            u46 = (u44 * u44);
            u46 = u46 + u43 * u43;
            u47 = u46;
            u47 = u47 + u45 * u45;
            u51 = (*(float *)((a8 + 0x0)));
            u52 = (iaFsrra(u47));
        }
        *(float *)((a8 + 0x0)) = (u52 * u51);
        (((struct o4_float *)(a8))->v) = (u52 * ((((struct o4_float *)(a8))->v)));
        (((struct o8_float *)(a8))->v) = (u52 * ((((struct o8_float *)(a8))->v)));
        t57 = 0x1;
    }
    return t57;
}
