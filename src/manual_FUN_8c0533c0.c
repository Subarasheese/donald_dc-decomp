struct o0_int { int v; };
struct o38_float { char p[0x38]; float v; };
struct o8_int { char p[0x8]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c014eaa(int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0337f4(int, int);
int FUN_8c05265a(int, int, int, int, int, int, int, int, int, int);
int FUN_8c052800(int);
int FUN_8c0528c0(int);
int FUN_8c0529d6(int);
int FUN_8c054260(int);
int FUN_8c054960(int);
int FUN_8c063c40(int, int);
int FUN_8c064b7e(int);
int FUN_8c076c00(int, int, int, int, int, int, int, int, int);
int FUN_8c07de4a(void);
int fn_SetActorPositionAndSector(int, int);
int FUN_8c083bc0(int, int, int);
int FUN_8c08f9b8(int, int);
int FUN_8c098860(int);
int FUN_8c0a48cc(int, int);
int SAI_fn_p_vGetTableValuePointerOf(int, int);
int pdVibMxStop(int);
int FUN_8c0533c0(int a4, int a5);

int FUN_8c0533c0(int a4, int a5)
{
    int stk[27];
    register int t7;
    register int t15;
    register int t16;
    register int t20;
    register int t17;
    register int t18;
    register int t21;
    register int t23;
    register int t24;
    register int t28;
    register int t25;
    register int t26;
    register int t30;
    register int t32;
    register int t33;
    register int t37;
    register int t34;
    register int t35;
    register int t39;
    register int t40;
    register int t41;
    register int t43;
    register int t44;
    register int t47;
    register int t49;
    register int t51;
    register int t53;
    register int t54;
    register int t56;
    register int t59;
    register int t83;
    register int t121;
    register int t156;
    register int t157;
    register int t181;
    register int t222;
    register int t57;

    *(unsigned char *)(((int)stk + 0)) = a5;
    if ((*(int *)0x8C0C3E5C) != 0) {
        FUN_8c07de4a();
        *(unsigned int *)0x8C0C3E5C = 0x0;
    }
    t7 = *(int *)0x8C306E9C;
    if (t7 != -1) {
        pdVibMxStop(t7);
    }
    {
    unsigned t15 = (((int)stk + 0) + 0x1C);
    unsigned t16 = a4;
    t20 = -1;
    if (((t15 | t16) & 3) == 0) {
        unsigned t17 = *(unsigned int *)t16;
        while (((t17 - 0x01010101u) & ~t17 & 0x80808080u) == 0) {
            unsigned t18 = *(unsigned int *)(t16 + 4);
            *(unsigned int *)t15 = t17;
            t17 = t18;
            t16 += 4;
            t15 += 4;
        }
        t20 = 4;
    }
    while (t20 != 0) {
        unsigned char t19 = *(unsigned char *)t16;
        *(unsigned char *)t15 = t19;
        if (t19 == 0) break;
        t16++;
        t15++;
        if (t20 > 0) t20--;
    }
    }
    t21 = FUN_8c0a48cc((((int)stk + 0) + 0x1C), 0x24);
    if (t21 == 0) {
        *(unsigned char *)0x8C0CED42 = (*(signed char *)(((int)stk + 0)));
        {
        unsigned t23 = 0x8C157DDB;
        unsigned t24 = a4;
        t28 = -1;
        if (((t23 | t24) & 3) == 0) {
            unsigned t25 = *(unsigned int *)t24;
            while (((t25 - 0x01010101u) & ~t25 & 0x80808080u) == 0) {
                unsigned t26 = *(unsigned int *)(t24 + 4);
                *(unsigned int *)t23 = t25;
                t25 = t26;
                t24 += 4;
                t23 += 4;
            }
            t28 = 4;
        }
        while (t28 != 0) {
            unsigned char t27 = *(unsigned char *)t24;
            *(unsigned char *)t23 = t27;
            if (t27 == 0) break;
            t24++;
            t23++;
            if (t28 > 0) t28--;
        }
        }
        t222 = (FUN_8c052800(0x6));
    } else {
        *(unsigned char *)((t21 + 0x0)) = 0x0;
        t30 = FUN_8c0337f4((((int)stk + 0) + 0x1C), 0x8C157DBD);
        if (t30 != 0) {
            *(unsigned char *)0x8C0CED42 = (*(signed char *)(((int)stk + 0)));
            {
            unsigned t32 = 0x8C157DDB;
            unsigned t33 = a4;
            t37 = -1;
            if (((t32 | t33) & 3) == 0) {
                unsigned t34 = *(unsigned int *)t33;
                while (((t34 - 0x01010101u) & ~t34 & 0x80808080u) == 0) {
                    unsigned t35 = *(unsigned int *)(t33 + 4);
                    *(unsigned int *)t32 = t34;
                    t34 = t35;
                    t33 += 4;
                    t32 += 4;
                }
                t37 = 4;
            }
            while (t37 != 0) {
                unsigned char t36 = *(unsigned char *)t33;
                *(unsigned char *)t32 = t36;
                if (t36 == 0) break;
                t33++;
                t32++;
                if (t37 > 0) t37--;
            }
            }
            t222 = (FUN_8c052800(0x6));
        } else {
            t39 = FUN_8c0528c0((t21 + 0x1));
            t40 = *(int *)0x8C158084;
            t41 = (~((unsigned int)(~(t40 & 0xFFFF0000)) >> 16));
            if ((int)(t40 & 0xFFFF0000) >= 0) {
                t41 = ((unsigned int)(t40 & 0xFFFF0000) >> 16);
            }
            t222 = 0x2C8;
            if (t39 == t41) {
            } else {
                t43 = (((struct o0_int *)0x8C157FA4)->v);
                t44 = FUN_8c0a48cc((t21 + 0x2), 0x24);
                t47 = 0x0;
                if (t44 == 0) {
                } else {
                    t47 = (FUN_8c0528c0((t44 + 0x1)));
                }
                t49 = FUN_8c08f9b8(t39, t47);
                t222 = t49;
                if (t49 == 0) {
                } else {
                    t51 = *(int *)((t43 + 0x24));
                    t53 = *(int *)(((*(int *)(((*(int *)((t43 + 0x4))) + 0x20))) + 0x0));
                    t54 = t49;
                    t56 = t51;
                    for (;;) { t57 = *(int *)t54; t54 = (t54 + 4); if ((unsigned int)((t49 + 104)) < (unsigned int)t54) break; *(unsigned int *)t56 = t57; t56 = (t56 + 4); }
                    t59 = *(int *)0x8C3050FC;
                    if ((*(int *)((t43 + 0x1C))) == t59) {
                    } else {
                        if ((*(signed char *)(((*(int *)(((*(int *)((t43 + 0x4))) + 0x4))) + 0x24))) != 0) {
                            if ((*(int *)((t43 + 0x14))) != 0) {
                                *(unsigned int *)(((*(int *)((t43 + 0x14))) + 0x18)) = (*(int *)((t43 + 0x18)));
                            }
                            if ((*(int *)((t43 + 0x18))) != 0) {
                                *(unsigned int *)(((*(int *)((t43 + 0x18))) + 0x14)) = (*(int *)((t43 + 0x14)));
                            }
                            if ((*(int *)((t43 + 0x1C))) != 0) {
                                t83 = *(int *)((t43 + 0x1C));
                                *(unsigned int *)((t83 + 0x10)) = ((*(int *)((t83 + 0x10))) - 1);
                                if ((*(int *)(((*(int *)((t43 + 0x1C))) + 0x8))) == t43) {
                                    *(unsigned int *)(((*(int *)((t43 + 0x1C))) + 0x8)) = (*(int *)((t43 + 0x14)));
                                }
                                if ((*(int *)(((*(int *)((t43 + 0x1C))) + 0xC))) == t43) {
                                    *(unsigned int *)(((*(int *)((t43 + 0x1C))) + 0xC)) = (*(int *)((t43 + 0x18)));
                                }
                            }
                            *(unsigned int *)((t43 + 0x14)) = 0x0;
                            *(unsigned int *)((t43 + 0x18)) = 0x0;
                            *(unsigned int *)((t43 + 0x1C)) = 0x0;
                            *(unsigned int *)((t43 + 0x18)) = 0x0;
                            *(unsigned int *)((t43 + 0x14)) = (*(int *)((t59 + 0x8)));
                            *(unsigned int *)((t43 + 0x1C)) = t59;
                            if ((*(int *)((t59 + 0xC))) == 0) {
                                *(unsigned int *)((t59 + 0xC)) = t43;
                            } else {
                                *(unsigned int *)(((*(int *)((t59 + 0x8))) + 0x18)) = t43;
                            }
                            *(unsigned int *)((t59 + 0x8)) = t43;
                        } else {
                            if ((*(int *)((t43 + 0x14))) != 0) {
                                *(unsigned int *)(((*(int *)((t43 + 0x14))) + 0x18)) = (*(int *)((t43 + 0x18)));
                            }
                            if ((*(int *)((t43 + 0x18))) != 0) {
                                *(unsigned int *)(((*(int *)((t43 + 0x18))) + 0x14)) = (*(int *)((t43 + 0x14)));
                            }
                            if ((*(int *)((t43 + 0x1C))) != 0) {
                                t121 = *(int *)((t43 + 0x1C));
                                *(unsigned int *)((t121 + 0x10)) = ((*(int *)((t121 + 0x10))) - 1);
                                if ((*(int *)(((*(int *)((t43 + 0x1C))) + 0x8))) == t43) {
                                    *(unsigned int *)(((*(int *)((t43 + 0x1C))) + 0x8)) = (*(int *)((t43 + 0x14)));
                                }
                                if ((*(int *)(((*(int *)((t43 + 0x1C))) + 0xC))) == t43) {
                                    *(unsigned int *)(((*(int *)((t43 + 0x1C))) + 0xC)) = (*(int *)((t43 + 0x18)));
                                }
                            }
                            *(unsigned int *)((t43 + 0x14)) = 0x0;
                            *(unsigned int *)((t43 + 0x18)) = 0x0;
                            *(unsigned int *)((t43 + 0x1C)) = 0x0;
                            *(unsigned int *)((t43 + 0x14)) = 0x0;
                            *(unsigned int *)((t43 + 0x18)) = (*(int *)((t59 + 0xC)));
                            *(unsigned int *)((t43 + 0x1C)) = t59;
                            if ((*(int *)((t59 + 0x8))) == 0) {
                                *(unsigned int *)((t59 + 0x8)) = t43;
                            } else {
                                *(unsigned int *)(((*(int *)((t59 + 0xC))) + 0x14)) = t43;
                            }
                            *(unsigned int *)((t59 + 0xC)) = t43;
                        }
                        *(unsigned int *)((t59 + 0x10)) = ((*(int *)((t59 + 0x10))) + 0x1);
                    }
                    t156 = *(int *)(((*(int *)((t43 + 0x4))) + 0x0));
                    *(unsigned int *)(((int)stk + 0)) = t156;
                    t157 = SAI_fn_p_vGetTableValuePointerOf((t156 + 0x18), 0x32);
                    FUN_0c187a88(t157, t51, 0x68);
                    (((struct o38_float *)(t43))->v) = (float)(unsigned char)(*(signed char *)(((*(int *)(((*(int *)((t43 + 0x4))) + 0x0))) + 0x112)));
                    FUN_8c064b7e(t43);
                    FUN_8c098860(t43);
                    FUN_8c054260((*(int *)(((*(int *)((((((struct o8_int *)0x8C157FA4)->v)) + 0x4))) + 0x10))));
                    FUN_8c054960((*(int *)(((*(int *)((((((struct o8_int *)0x8C157FA4)->v)) + 0x4))) + 0x10))));
                    *(float *)(((int)stk + 16)) = 0.0f;
                    *(float *)(((int)stk + 20)) = (1.0f + 1.0f);
                    *(float *)(((int)stk + 24)) = (1.0f + 1.0f);
                    FUN_8c014eaa((((int)stk + 0) + 0x10), t51, (((int)stk + 0) + 0x10), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    fn_SetActorPositionAndSector(((((struct o8_int *)0x8C157FA4)->v)), (((int)stk + 0) + 0x10));
                    *(float *)(((int)stk + 4)) = 0.0f;
                    *(float *)(((int)stk + 8)) = 0.0f;
                    *(float *)(((int)stk + 12)) = 1.0f;
                    FUN_8c083bc0(((((struct o8_int *)0x8C157FA4)->v)), (t51 + 0x58), (((int)stk + 0) + 0x4));
                    FUN_8c076c00(((((struct o8_int *)0x8C157FA4)->v)), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16));
                    t181 = *(int *)(((*(int *)(((*(int *)((t43 + 0x4))) + 0x20))) + 0x0));
                    if (t181 != t53) {
                        FUN_8c05265a(t43, t181, t53, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20));
                        if (t43 == (*(int *)0x8C306284)) {
                            FUN_8c063c40(t53, t181);
                        }
                    }
                    t222 = (FUN_8c0529d6(a4));
                }
            }
        }
    }
    return t222;
}

