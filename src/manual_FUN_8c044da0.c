struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c0db720(int, ...);
int FUN_8c0dfe40(int, int);
int FUN_8c0fa420(int);
int kmEndPass(int);
int kmEndScene(int);
int kmRender(int);
int kmSetFogDensity(int);
int kmSetFogTable(int);
void FUN_8c044da0(void);

void FUN_8c044da0(void)
{
    int stk[17];
    register int t7;
    register float u42;
    register int t51;
    register int t56;
    register float u57;
    register float u61;
    volatile float u58;
    volatile float u59;
    register float u63;
    register float u66;
    volatile float u64;
    int t69;
    int t73;
    int t74;
    register int t81;
    register int t82;
    int t196;
    register int t213;
    register float u214;
    register float u218;
    volatile float u215;
    volatile float u216;
    register float u220;
    register float u223;
    volatile float u221;
    int t229;
    int t230;
    int t231;
    register int t238;
    register int t239;
    int t351;
    register int t104;
    int t105;
    register int t111;
    register int t112;
    int t113;
    register int t120;
    int t121;
    int t127;
    int t129;
    register int t139;
    int t140;
    register int t146;
    register int t147;
    int t148;
    register int t155;
    int t156;
    register int t162;
    register int t163;
    int t164;
    register int t171;
    int t172;
    int t178;
    int t180;
    register int t190;
    int t191;
    register int t197;
    int t198;
    register int t261;
    int t262;
    register int t268;
    register int t269;
    int t270;
    register int t277;
    int t278;
    register int t284;
    register int t285;
    int t286;
    register int t293;
    int t294;
    register int t301;
    int t302;
    register int t313;
    int t314;
    register int t320;
    register int t321;
    int t322;
    register int t329;
    int t330;
    register int t336;
    register int t337;
    int t338;
    register int t345;
    int t346;
    register int t352;
    int t353;

    for (;;) {
        if ((((((struct o0_int *)0x8C0CE0A4)->v)) & 0x1) == 0) {
            break;
        }
    }
    (((struct o0_uint *)0x8C0CE0A4)->v) = (((((struct o0_int *)0x8C0CE0A4)->v)) | 0x3);
    if ((((((struct o0_int *)0x8C1756EC)->v)) & 32) != 0) {
        kmSetFogDensity((*(int *)0x8C175920));
        kmSetFogTable(0x8C175720);
        t7 = ((((struct o18_int *)0x8C1756EC)->v));
        *(int *)((int)stk + 0) = t7;
        FUN_8c0db720(t7);
        (((struct o0_uint *)0x8C1756EC)->v) = (((((struct o0_int *)0x8C1756EC)->v)) & 0xFFFFFFDF);
    }
    if ((((((struct o0_int *)0x8C1756EC)->v)) & 64) != 0) {
        *(volatile unsigned int *)0xA05F80B4 = ((((struct o30_int *)0x8C1756EC)->v));
        (((struct o0_uint *)0x8C1756EC)->v) = (((((struct o0_int *)0x8C1756EC)->v)) & 0xFFFFFFBF);
    }
    (((struct o0_uint *)0x8C1756EC)->v) = (((((struct o0_int *)0x8C1756EC)->v)) & 0xFFFFFFFD);
    (((struct o0_uint *)0x8C1756EC)->v) = (((((struct o0_int *)0x8C1756EC)->v)) & 0xFFFFFFFB);
    *(unsigned int *)(((int)_builtin_get_gbr() + 92)) = ((*(int *)(((int)_builtin_get_gbr() + 92))) & 0xFFFFFFFD);
    if (((((struct oC_int *)0x8C0CE0A4)->v)) != 0) {
        FUN_8c0dfe40(((((struct o4_int *)0x8C0CE0A4)->v)), ((((struct o8_int *)0x8C0CE0A4)->v)));
        (((struct oC_uint *)0x8C0CE0A4)->v) = 0x0;
    }
    kmEndPass(0x8C12EA4C);
    kmRender(0x0);
    if (((((struct o18_int *)0x8C308E70)->v)) == 0) {
        (((struct o0_uint *)0x8C178314)->v) = 0x0;
    } else {
        u42 = (((struct o0_float *)0x8C308E70)->v);
        if (!(680.0f > u42)) {
            (((struct o0_uint *)0x8C178314)->v) = 0x0;
        } else {
            if (!(u42 > -40.0f)) {
                (((struct o0_uint *)0x8C178314)->v) = 0x0;
            } else {
                if (!(520.0f > ((((struct o4_float *)0x8C308E70)->v)))) {
                    (((struct o0_uint *)0x8C178314)->v) = 0x0;
                } else {
                    if (!(((((struct o4_float *)0x8C308E70)->v)) > -40.0f)) {
                        (((struct o0_uint *)0x8C178314)->v) = 0x0;
                    } else {
                        FUN_8c0fa420((((int)stk + 4) + 0x20));
                        t51 = *(int *)0x8C12EAB4;
                        if ((*(int *)(((int)stk + 64))) != (*(int *)(((*(int *)((t51 + 0x0))) + 0x1C)))) {
                            t56 = *(int *)(((*(int *)((t51 + 0x0))) + 0x1C));
                            *(unsigned int *)(((int)stk + 4)) = (t56 | 0xA5000000);
                            u57 = (((struct o0_float *)0x8C308E70)->v);
                            u61 = (u57 / (1.0f + 1.0f));
                            if (!(2.14748365e+09f > (u57 / (1.0f + 1.0f)))) {
                                u61 = (((u57 / (1.0f + 1.0f))) - ((2.14748365e+09f + 2.14748365e+09f)));
                            }
                            u63 = (((struct o4_float *)0x8C308E70)->v);
                            u66 = u63;
                            if (!(2.14748365e+09f > u63)) {
                                u66 = (u63 - ((2.14748365e+09f + 2.14748365e+09f)));
                            }
                            *(unsigned int *)(((int)stk + 32)) = (((t56 | 0xA5000000) + (((int)u61 + ((((((int)u66 << 2) + (int)u66) << 2) << 2) << 2)) << 2)) - 8);
                            *(unsigned int *)(((int)stk + 12)) = (((t56 | 0xA5000000) + (((int)u61 + ((((((int)u66 << 2) + (int)u66) << 2) << 2) << 2)) << 2)) - 4);
                            *(unsigned int *)(((int)stk + 4)) = (((t56 | 0xA5000000) + (((int)u61 + ((((((int)u66 << 2) + (int)u66) << 2) << 2) << 2)) << 2)) + 0x4);
                            *(unsigned int *)(((int)stk + 16)) = (((t56 | 0xA5000000) + (((int)u61 + ((((((int)u66 << 2) + (int)u66) << 2) << 2) << 2)) << 2)) + 0x8);
                            *(unsigned int *)(((int)stk + 20)) = (0xFFFFF600 + ((t56 | 0xA5000000) + (((int)u61 + ((((((int)u66 << 2) + (int)u66) << 2) << 2) << 2)) << 2)));
                            *(unsigned int *)(((int)stk + 24)) = (0xFFFFFB00 + ((t56 | 0xA5000000) + (((int)u61 + ((((((int)u66 << 2) + (int)u66) << 2) << 2) << 2)) << 2)));
                            *(unsigned int *)(((int)stk + 28)) = (0x500 + ((t56 | 0xA5000000) + (((int)u61 + ((((((int)u66 << 2) + (int)u66) << 2) << 2) << 2)) << 2)));
                            *(unsigned int *)(((int)stk + 8)) = (0xA00 + ((t56 | 0xA5000000) + (((int)u61 + ((((((int)u66 << 2) + (int)u66) << 2) << 2) << 2)) << 2)));
                            t69 = *(volatile int *)((((t56 | 0xA5000000) + (((int)u61 + ((((((int)u66 << 2) + (int)u66) << 2) << 2) << 2)) << 2)) + 0x0));
                            t73 = *(int *)(((*(int *)(((int)stk + 12))) + 0x0));
                            t74 = *(int *)(((*(int *)(((int)stk + 32))) + 0x0));
                            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((*(int *)(((int)stk + 4))) + 0x0)));
                            *(unsigned int *)(((int)stk + 16)) = (*(int *)(((*(int *)(((int)stk + 16))) + 0x0)));
                            *(unsigned int *)(((int)stk + 20)) = (*(int *)(((*(int *)(((int)stk + 20))) + 0x0)));
                            *(unsigned int *)(((int)stk + 24)) = (*(int *)(((*(int *)(((int)stk + 24))) + 0x0)));
                            t81 = *(volatile int *)(((0x500 + ((t56 | 0xA5000000) + (((int)u61 + ((((((int)u66 << 2) + (int)u66) << 2) << 2) << 2)) << 2))) + 0x0));
                            *(unsigned int *)(((int)stk + 12)) = t81;
                            t82 = *(volatile int *)(((0xA00 + ((t56 | 0xA5000000) + (((int)u61 + ((((((int)u66 << 2) + (int)u66) << 2) << 2) << 2)) << 2))) + 0x0));
                            *(unsigned int *)(((int)stk + 8)) = t82;
                            (((struct o4_uint *)0x8C178314)->v) = 0x0;
                            if (((unsigned int)(t69 & 0xF) >= (unsigned int)0xF) && (((unsigned int)(0xF0 & t69) >= (unsigned int)0xF) && ((unsigned int)(0xF00 & t69) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = 0x1;
                            }
                            if (((unsigned int)((unsigned int)(t69 & 0xF0000) >> 16) >= (unsigned int)0xF) && (((unsigned int)((unsigned int)(0xF00000 & t69) >> 16) >= (unsigned int)0xF) && (((unsigned int)((unsigned int)(0xF000000 & t69) >> 16) >= (unsigned int)0xF) && ((unsigned int)((unsigned int)(0xF0000000 & t69) >> 16) >= (unsigned int)0x1)))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)(t74 & 0xF) >= (unsigned int)0xF) && (((unsigned int)(0xF0 & t74) >= (unsigned int)0xF) && ((unsigned int)(0xF00 & t74) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((unsigned int)(t74 & 0xF0000) >> 16) >= (unsigned int)0xF) && ((unsigned int)((unsigned int)(0xF00000 & t74) >> 16) >= (unsigned int)0xF)) {
                                if (((unsigned int)((unsigned int)(0xF000000 & t74) >> 16) >= (unsigned int)0xF) && ((unsigned int)((unsigned int)(0xF0000000 & t74) >> 16) >= (unsigned int)0x1)) {
                                    (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                                }
                            }
                            if (((unsigned int)(t73 & 0xF) >= (unsigned int)0xF) && (((unsigned int)(0xF0 & t73) >= (unsigned int)0xF) && ((unsigned int)(0xF00 & t73) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((unsigned int)(t73 & 0xF0000) >> 16) >= (unsigned int)0xF) && (((unsigned int)((unsigned int)(0xF00000 & t73) >> 16) >= (unsigned int)0xF) && (((unsigned int)((unsigned int)(0xF000000 & t73) >> 16) >= (unsigned int)0xF) && ((unsigned int)((unsigned int)(0xF0000000 & t73) >> 16) >= (unsigned int)0x1)))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((*(int *)(((int)stk + 4))) & 0xF) >= (unsigned int)0xF) && ((t104 = *(int *)(((int)stk + 4)), (unsigned int)(t104 & 0xF0) >= (unsigned int)0xF) && (t105 = *(int *)(((int)stk + 4)), (unsigned int)(t105 & 0xF00) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((unsigned int)((*(int *)(((int)stk + 4))) & 0xF0000) >> 16) >= (unsigned int)0xF) && ((t111 = *(int *)(((int)stk + 4)), (unsigned int)((unsigned int)(t111 & 0xF00000) >> 16) >= (unsigned int)0xF) && ((t112 = *(int *)(((int)stk + 4)), (unsigned int)((unsigned int)(t112 & 0xF000000) >> 16) >= (unsigned int)0xF) && (t113 = *(int *)(((int)stk + 4)), (unsigned int)((unsigned int)(t113 & 0xF0000000) >> 16) >= (unsigned int)0x1)))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((*(int *)(((int)stk + 16))) & 0xF) >= (unsigned int)0xF) && ((t120 = *(int *)(((int)stk + 16)), (unsigned int)(t120 & 0xF0) >= (unsigned int)0xF) && (t121 = *(int *)(((int)stk + 16)), (unsigned int)(t121 & 0xF00) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((unsigned int)((*(int *)(((int)stk + 16))) & 0xF0000) >> 16) >= (unsigned int)0xF) && (t127 = *(int *)(((int)stk + 16)), (unsigned int)((unsigned int)(t127 & 0xF00000) >> 16) >= (unsigned int)0xF)) {
                                if (((unsigned int)((unsigned int)((*(int *)(((int)stk + 16))) & 0xF000000) >> 16) >= (unsigned int)0xF) && (t129 = *(int *)(((int)stk + 16)), (unsigned int)((unsigned int)(t129 & 0xF0000000) >> 16) >= (unsigned int)0x1)) {
                                    (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                                }
                            }
                            if (((unsigned int)((*(int *)(((int)stk + 20))) & 0xF) >= (unsigned int)0xF) && ((t139 = *(int *)(((int)stk + 20)), (unsigned int)(t139 & 0xF0) >= (unsigned int)0xF) && (t140 = *(int *)(((int)stk + 20)), (unsigned int)(t140 & 0xF00) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((unsigned int)((*(int *)(((int)stk + 20))) & 0xF0000) >> 16) >= (unsigned int)0xF) && ((t146 = *(int *)(((int)stk + 20)), (unsigned int)((unsigned int)(t146 & 0xF00000) >> 16) >= (unsigned int)0xF) && ((t147 = *(int *)(((int)stk + 20)), (unsigned int)((unsigned int)(t147 & 0xF000000) >> 16) >= (unsigned int)0xF) && (t148 = *(int *)(((int)stk + 20)), (unsigned int)((unsigned int)(t148 & 0xF0000000) >> 16) >= (unsigned int)0x1)))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((*(int *)(((int)stk + 24))) & 0xF) >= (unsigned int)0xF) && ((t155 = *(int *)(((int)stk + 24)), (unsigned int)(t155 & 0xF0) >= (unsigned int)0xF) && (t156 = *(int *)(((int)stk + 24)), (unsigned int)(t156 & 0xF00) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((unsigned int)((*(int *)(((int)stk + 24))) & 0xF0000) >> 16) >= (unsigned int)0xF) && ((t162 = *(int *)(((int)stk + 24)), (unsigned int)((unsigned int)(t162 & 0xF00000) >> 16) >= (unsigned int)0xF) && ((t163 = *(int *)(((int)stk + 24)), (unsigned int)((unsigned int)(t163 & 0xF000000) >> 16) >= (unsigned int)0xF) && (t164 = *(int *)(((int)stk + 24)), (unsigned int)((unsigned int)(t164 & 0xF0000000) >> 16) >= (unsigned int)0x1)))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((*(int *)(((int)stk + 12))) & 0xF) >= (unsigned int)0xF) && ((t171 = *(int *)(((int)stk + 12)), (unsigned int)(t171 & 0xF0) >= (unsigned int)0xF) && (t172 = *(int *)(((int)stk + 12)), (unsigned int)(t172 & 0xF00) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((unsigned int)((*(int *)(((int)stk + 12))) & 0xF0000) >> 16) >= (unsigned int)0xF) && (t178 = *(int *)(((int)stk + 12)), (unsigned int)((unsigned int)(t178 & 0xF00000) >> 16) >= (unsigned int)0xF)) {
                                if (((unsigned int)((unsigned int)((*(int *)(((int)stk + 12))) & 0xF000000) >> 16) >= (unsigned int)0xF) && (t180 = *(int *)(((int)stk + 12)), (unsigned int)((unsigned int)(t180 & 0xF0000000) >> 16) >= (unsigned int)0x1)) {
                                    (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                                }
                            }
                            if (((unsigned int)((*(int *)(((int)stk + 8))) & 0xF) >= (unsigned int)0xF) && ((t190 = *(int *)(((int)stk + 8)), (unsigned int)(t190 & 0xF0) >= (unsigned int)0xF) && (t191 = *(int *)(((int)stk + 8)), (unsigned int)(t191 & 0xF00) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            t196 = *(int *)(((int)stk + 8));
                            if (((unsigned int)((unsigned int)(0xF0000 & t196) >> 16) >= (unsigned int)0xF) && (((unsigned int)((unsigned int)(t196 & 0xF00000) >> 16) >= (unsigned int)0xF) && ((t197 = *(int *)(((int)stk + 8)), (unsigned int)((unsigned int)(t197 & 0xF000000) >> 16) >= (unsigned int)0xF) && (t198 = *(int *)(((int)stk + 8)), (unsigned int)((unsigned int)(t198 & 0xF0000000) >> 16) >= (unsigned int)0x1)))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((((struct o4_int *)0x8C178314)->v)) != 0) {
                                (((struct o0_uint *)0x8C178314)->v) = 0x1;
                                (((struct o10_uint *)0x8C0CE0A4)->v) = 0x0;
                            } else {
                                if ((int)((((struct o10_int *)0x8C0CE0A4)->v)) <= (int)0x3) {
                                    (((struct o0_uint *)0x8C178314)->v) = 0x1;
                                    (((struct o10_uint *)0x8C0CE0A4)->v) = (((((struct o10_int *)0x8C0CE0A4)->v)) + 0x1);
                                } else {
                                    (((struct o0_uint *)0x8C178314)->v) = 0x0;
                                }
                            }
                        } else {
                            t213 = *(int *)(((*(int *)((t51 + 0x4))) + 0x1C));
                            *(unsigned int *)(((int)stk + 4)) = (t213 | 0xA5000000);
                            u214 = (((struct o0_float *)0x8C308E70)->v);
                            u218 = (u214 / (1.0f + 1.0f));
                            if (!(2.14748365e+09f > (u214 / (1.0f + 1.0f)))) {
                                u218 = (((u214 / (1.0f + 1.0f))) - ((2.14748365e+09f + 2.14748365e+09f)));
                            }
                            u220 = (((struct o4_float *)0x8C308E70)->v);
                            u223 = u220;
                            if (!(2.14748365e+09f > u220)) {
                                u223 = (u220 - ((2.14748365e+09f + 2.14748365e+09f)));
                            }
                            *(unsigned int *)(((int)stk + 28)) = (((t213 | 0xA5000000) + (((int)u218 + ((((((int)u223 << 2) + (int)u223) << 2) << 2) << 2)) << 2)) - 8);
                            *(unsigned int *)(((int)stk + 4)) = (((t213 | 0xA5000000) + (((int)u218 + ((((((int)u223 << 2) + (int)u223) << 2) << 2) << 2)) << 2)) - 4);
                            *(unsigned int *)(((int)stk + 16)) = (((t213 | 0xA5000000) + (((int)u218 + ((((((int)u223 << 2) + (int)u223) << 2) << 2) << 2)) << 2)) + 0x4);
                            *(unsigned int *)(((int)stk + 12)) = (((t213 | 0xA5000000) + (((int)u218 + ((((((int)u223 << 2) + (int)u223) << 2) << 2) << 2)) << 2)) + 0x8);
                            *(unsigned int *)(((int)stk + 20)) = (0xFFFFF600 + ((t213 | 0xA5000000) + (((int)u218 + ((((((int)u223 << 2) + (int)u223) << 2) << 2) << 2)) << 2)));
                            *(unsigned int *)(((int)stk + 24)) = (0xFFFFFB00 + ((t213 | 0xA5000000) + (((int)u218 + ((((((int)u223 << 2) + (int)u223) << 2) << 2) << 2)) << 2)));
                            *(unsigned int *)(((int)stk + 32)) = (0x500 + ((t213 | 0xA5000000) + (((int)u218 + ((((((int)u223 << 2) + (int)u223) << 2) << 2) << 2)) << 2)));
                            *(unsigned int *)(((int)stk + 8)) = (0xA00 + ((t213 | 0xA5000000) + (((int)u218 + ((((((int)u223 << 2) + (int)u223) << 2) << 2) << 2)) << 2)));
                            t229 = *(int *)(((*(int *)(((int)stk + 28))) + 0x0));
                            t230 = *(volatile int *)((((t213 | 0xA5000000) + (((int)u218 + ((((((int)u223 << 2) + (int)u223) << 2) << 2) << 2)) << 2)) + 0x0));
                            t231 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
                            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((*(int *)(((int)stk + 16))) + 0x0)));
                            *(unsigned int *)(((int)stk + 16)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x0)));
                            *(unsigned int *)(((int)stk + 20)) = (*(int *)(((*(int *)(((int)stk + 20))) + 0x0)));
                            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((*(int *)(((int)stk + 24))) + 0x0)));
                            t238 = *(volatile int *)(((0x500 + ((t213 | 0xA5000000) + (((int)u218 + ((((((int)u223 << 2) + (int)u223) << 2) << 2) << 2)) << 2))) + 0x0));
                            *(unsigned int *)(((int)stk + 24)) = t238;
                            t239 = *(volatile int *)(((0xA00 + ((t213 | 0xA5000000) + (((int)u218 + ((((((int)u223 << 2) + (int)u223) << 2) << 2) << 2)) << 2))) + 0x0));
                            *(unsigned int *)(((int)stk + 8)) = t239;
                            (((struct o4_uint *)0x8C178314)->v) = 0x0;
                            if (((unsigned int)(t230 & 0xF) >= (unsigned int)0xF) && (((unsigned int)(0xF0 & t230) >= (unsigned int)0xF) && ((unsigned int)(0xF00 & t230) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = 0x1;
                            }
                            if (((unsigned int)((unsigned int)(t230 & 0xF0000) >> 16) >= (unsigned int)0xF) && (((unsigned int)((unsigned int)(0xF00000 & t230) >> 16) >= (unsigned int)0xF) && (((unsigned int)((unsigned int)(0xF000000 & t230) >> 16) >= (unsigned int)0xF) && ((unsigned int)((unsigned int)(0xF0000000 & t230) >> 16) >= (unsigned int)0x1)))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)(t229 & 0xF) >= (unsigned int)0xF) && (((unsigned int)(0xF0 & t229) >= (unsigned int)0xF) && ((unsigned int)(0xF00 & t229) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((unsigned int)(t229 & 0xF0000) >> 16) >= (unsigned int)0xF) && (((unsigned int)((unsigned int)(0xF00000 & t229) >> 16) >= (unsigned int)0xF) && (((unsigned int)((unsigned int)(0xF000000 & t229) >> 16) >= (unsigned int)0xF) && ((unsigned int)((unsigned int)(0xF0000000 & t229) >> 16) >= (unsigned int)0x1)))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)(t231 & 0xF) >= (unsigned int)0xF) && (((unsigned int)(0xF0 & t231) >= (unsigned int)0xF) && ((unsigned int)(0xF00 & t231) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if ((unsigned int)((unsigned int)(t231 & 0xF0000) >> 16) >= (unsigned int)0xF) {
                                if (((unsigned int)((unsigned int)(0xF00000 & t231) >> 16) >= (unsigned int)0xF) && (((unsigned int)((unsigned int)(0xF000000 & t231) >> 16) >= (unsigned int)0xF) && ((unsigned int)((unsigned int)(0xF0000000 & t231) >> 16) >= (unsigned int)0x1))) {
                                    (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                                }
                            }
                            if (((unsigned int)((*(int *)(((int)stk + 4))) & 0xF) >= (unsigned int)0xF) && ((t261 = *(int *)(((int)stk + 4)), (unsigned int)(t261 & 0xF0) >= (unsigned int)0xF) && (t262 = *(int *)(((int)stk + 4)), (unsigned int)(t262 & 0xF00) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((unsigned int)((*(int *)(((int)stk + 4))) & 0xF0000) >> 16) >= (unsigned int)0xF) && ((t268 = *(int *)(((int)stk + 4)), (unsigned int)((unsigned int)(t268 & 0xF00000) >> 16) >= (unsigned int)0xF) && ((t269 = *(int *)(((int)stk + 4)), (unsigned int)((unsigned int)(t269 & 0xF000000) >> 16) >= (unsigned int)0xF) && (t270 = *(int *)(((int)stk + 4)), (unsigned int)((unsigned int)(t270 & 0xF0000000) >> 16) >= (unsigned int)0x1)))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((*(int *)(((int)stk + 16))) & 0xF) >= (unsigned int)0xF) && ((t277 = *(int *)(((int)stk + 16)), (unsigned int)(t277 & 0xF0) >= (unsigned int)0xF) && (t278 = *(int *)(((int)stk + 16)), (unsigned int)(t278 & 0xF00) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((unsigned int)((*(int *)(((int)stk + 16))) & 0xF0000) >> 16) >= (unsigned int)0xF) && ((t284 = *(int *)(((int)stk + 16)), (unsigned int)((unsigned int)(t284 & 0xF00000) >> 16) >= (unsigned int)0xF) && ((t285 = *(int *)(((int)stk + 16)), (unsigned int)((unsigned int)(t285 & 0xF000000) >> 16) >= (unsigned int)0xF) && (t286 = *(int *)(((int)stk + 16)), (unsigned int)((unsigned int)(t286 & 0xF0000000) >> 16) >= (unsigned int)0x1)))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((*(int *)(((int)stk + 20))) & 0xF) >= (unsigned int)0xF) && ((t293 = *(int *)(((int)stk + 20)), (unsigned int)(t293 & 0xF0) >= (unsigned int)0xF) && (t294 = *(int *)(((int)stk + 20)), (unsigned int)(t294 & 0xF00) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if ((unsigned int)((unsigned int)((*(int *)(((int)stk + 20))) & 0xF0000) >> 16) >= (unsigned int)0xF) {
                                if (((unsigned int)((unsigned int)((*(int *)(((int)stk + 20))) & 0xF00000) >> 16) >= (unsigned int)0xF) && ((t301 = *(int *)(((int)stk + 20)), (unsigned int)((unsigned int)(t301 & 0xF000000) >> 16) >= (unsigned int)0xF) && (t302 = *(int *)(((int)stk + 20)), (unsigned int)((unsigned int)(t302 & 0xF0000000) >> 16) >= (unsigned int)0x1))) {
                                    (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                                }
                            }
                            if (((unsigned int)((*(int *)(((int)stk + 12))) & 0xF) >= (unsigned int)0xF) && ((t313 = *(int *)(((int)stk + 12)), (unsigned int)(t313 & 0xF0) >= (unsigned int)0xF) && (t314 = *(int *)(((int)stk + 12)), (unsigned int)(t314 & 0xF00) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((unsigned int)((*(int *)(((int)stk + 12))) & 0xF0000) >> 16) >= (unsigned int)0xF) && ((t320 = *(int *)(((int)stk + 12)), (unsigned int)((unsigned int)(t320 & 0xF00000) >> 16) >= (unsigned int)0xF) && ((t321 = *(int *)(((int)stk + 12)), (unsigned int)((unsigned int)(t321 & 0xF000000) >> 16) >= (unsigned int)0xF) && (t322 = *(int *)(((int)stk + 12)), (unsigned int)((unsigned int)(t322 & 0xF0000000) >> 16) >= (unsigned int)0x1)))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((*(int *)(((int)stk + 24))) & 0xF) >= (unsigned int)0xF) && ((t329 = *(int *)(((int)stk + 24)), (unsigned int)(t329 & 0xF0) >= (unsigned int)0xF) && (t330 = *(int *)(((int)stk + 24)), (unsigned int)(t330 & 0xF00) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((unsigned int)((*(int *)(((int)stk + 24))) & 0xF0000) >> 16) >= (unsigned int)0xF) && ((t336 = *(int *)(((int)stk + 24)), (unsigned int)((unsigned int)(t336 & 0xF00000) >> 16) >= (unsigned int)0xF) && ((t337 = *(int *)(((int)stk + 24)), (unsigned int)((unsigned int)(t337 & 0xF000000) >> 16) >= (unsigned int)0xF) && (t338 = *(int *)(((int)stk + 24)), (unsigned int)((unsigned int)(t338 & 0xF0000000) >> 16) >= (unsigned int)0x1)))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            if (((unsigned int)((*(int *)(((int)stk + 8))) & 0xF) >= (unsigned int)0xF) && ((t345 = *(int *)(((int)stk + 8)), (unsigned int)(t345 & 0xF0) >= (unsigned int)0xF) && (t346 = *(int *)(((int)stk + 8)), (unsigned int)(t346 & 0xF00) >= (unsigned int)0xF))) {
                                (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                            }
                            t351 = *(int *)(((int)stk + 8));
                            if ((unsigned int)((unsigned int)(0xF0000 & t351) >> 16) >= (unsigned int)0xF) {
                                if (((unsigned int)((unsigned int)(t351 & 0xF00000) >> 16) >= (unsigned int)0xF) && ((t352 = *(int *)(((int)stk + 8)), (unsigned int)((unsigned int)(t352 & 0xF000000) >> 16) >= (unsigned int)0xF) && (t353 = *(int *)(((int)stk + 8)), (unsigned int)((unsigned int)(t353 & 0xF0000000) >> 16) >= (unsigned int)0x1))) {
                                    (((struct o4_uint *)0x8C178314)->v) = (((((struct o4_int *)0x8C178314)->v)) + 0x1);
                                }
                            }
                            if (((((struct o4_int *)0x8C178314)->v)) != 0) {
                                (((struct o0_uint *)0x8C178314)->v) = 0x1;
                                (((struct o10_uint *)0x8C0CE0A4)->v) = 0x0;
                            } else {
                                if ((int)((((struct o10_int *)0x8C0CE0A4)->v)) > (int)0x3) {
                                    (((struct o0_uint *)0x8C178314)->v) = 0x0;
                                } else {
                                    (((struct o0_uint *)0x8C178314)->v) = 0x1;
                                    (((struct o10_uint *)0x8C0CE0A4)->v) = (((((struct o10_int *)0x8C0CE0A4)->v)) + 0x1);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    kmEndScene(0x8C12EAAC);
}

