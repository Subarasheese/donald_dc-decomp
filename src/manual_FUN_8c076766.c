struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020778(void);
int FUN_8c05a9b2(int, int, int);
int FUN_8c075e00(void);
int FUN_8c0d06a2(int);
int syMallocStat(int, int);
int FUN_8c076766(int a4, int a5, int a6, int a7);

int FUN_8c076766(int a4, int a5, int a6, int a7)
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

    if ((unsigned char)a4 != 0) {
        if ((unsigned char)a4 != 1) {
            if ((unsigned char)a4 != 2) {
                if ((unsigned char)a4 == 3) {
                    if (a5 != 64) {
                        FUN_8c075e00();
                    }
                    t0 = 0x8C30C080;
                    t1 = 0x8C30C080;
                    t2 = 0x8C30C080;
                    for (;;) {
                        if ((unsigned int)t0 >= (unsigned int)0x8C30DB10) {
                            if (0x0 == 0) {
                                t0 = 0x8C0C25A0;
                                FUN_8c075e00();
                                return 0x0;
                            }
                            return 0x0;
                        }
                        if (((((struct o40_int *)(t0))->v)) != 1) {
                            break;
                        }
                        t0 = (t0 + 0x44);
                        t1 = (t1 + 0x44);
                        t2 = (t2 + 0x44);
                    }
                    (((struct o40_uint *)(t1))->v) = 0x1;
                    t0 = (((struct o0_int *)0x8C3100E0)->v);
                    (((struct o0_uint *)0x8C3100E0)->v) = (t0 + 0x1);
                    if ((int)(t0 + 0x1) <= (int)((((struct o4_int *)0x8C3100E0)->v))) {
                    } else {
                        (((struct o4_uint *)0x8C3100E0)->v) = (t0 + 0x1);
                    }
                    t0 = t2;
                } else {
                    if ((unsigned char)a4 == 4) {
                        if (a5 != 28) {
                            FUN_8c075e00();
                        }
                        t1 = 0x8C30DB10;
                        t2 = 0x8C30DB10;
                        t3 = 0x8C30DB10;
                        for (;;) {
                            if ((unsigned int)t1 >= (unsigned int)0x8C30E790) {
                                if (0x0 == 0) {
                                    t1 = 0x8C0C25A0;
                                    FUN_8c075e00();
                                    return 0x0;
                                }
                                return 0x0;
                            }
                            if ((*(int *)((t1 + 0x1C))) != 1) {
                                break;
                            }
                            t1 = (t1 + 0x20);
                            t3 = (t3 + 0x20);
                            t2 = (t2 + 0x20);
                        }
                        *(unsigned int *)((t3 + 0x1C)) = 0x1;
                        t1 = (((struct o8_int *)0x8C3100E0)->v);
                        (((struct o8_uint *)0x8C3100E0)->v) = (t1 + 0x1);
                        if ((int)(t1 + 0x1) <= (int)((((struct oC_int *)0x8C3100E0)->v))) {
                        } else {
                            (((struct oC_uint *)0x8C3100E0)->v) = (t1 + 0x1);
                        }
                        t1 = t2;
                    } else {
                        if ((unsigned char)a4 == 5) {
                            if (a5 != 32) {
                                FUN_8c075e00();
                            }
                            t2 = 0x8C30E790;
                            t3 = 0x8C30E790;
                            t4 = 0x8C30E790;
                            for (;;) {
                                if ((unsigned int)t2 >= (unsigned int)0x8C30F5A0) {
                                    if (0x0 == 0) {
                                        t3 = 0x8C0C25A0;
                                        t2 = 0x8;
                                        FUN_8c075e00();
                                        return 0x0;
                                    }
                                    return 0x0;
                                }
                                if ((*(int *)((t2 + 0x20))) != 1) {
                                    break;
                                }
                                t2 = (t2 + 0x24);
                                t4 = (t4 + 0x24);
                                t3 = (t3 + 0x24);
                            }
                            *(unsigned int *)((t4 + 0x20)) = 0x1;
                            t2 = (((struct o10_int *)0x8C3100E0)->v);
                            (((struct o10_uint *)0x8C3100E0)->v) = (t2 + 0x1);
                            if ((int)(t2 + 0x1) > (int)((((struct o14_int *)0x8C3100E0)->v))) {
                                (((struct o14_uint *)0x8C3100E0)->v) = (t2 + 0x1);
                            }
                            t2 = t3;
                        } else {
                            if ((unsigned char)a4 == 6) {
                                if (a5 != 12) {
                                    FUN_8c075e00();
                                }
                                t3 = 0x8C30F5A0;
                                t4 = 0x8C30F5A0;
                                t5 = 0x8C30F5A0;
                                for (;;) {
                                    if ((unsigned int)t3 >= (unsigned int)0x8C30FBE0) {
                                        if (0x0 == 0) {
                                            t3 = 0x8C0C25A0;
                                            FUN_8c075e00();
                                            return 0x0;
                                        }
                                        return 0x0;
                                    }
                                    if ((*(int *)((t3 + 0xC))) != 1) {
                                        break;
                                    }
                                    t3 = (t3 + 0x10);
                                    t4 = (t4 + 0x10);
                                    t5 = (t5 + 0x10);
                                }
                                *(unsigned int *)((t4 + 0xC)) = 0x1;
                                t3 = (((struct o18_int *)0x8C3100E0)->v);
                                (((struct o18_uint *)0x8C3100E0)->v) = (t3 + 0x1);
                                if ((int)(t3 + 0x1) > (int)((((struct o1C_int *)0x8C3100E0)->v))) {
                                    (((struct o1C_uint *)0x8C3100E0)->v) = (t3 + 0x1);
                                }
                                t3 = t5;
                            } else {
                                if ((unsigned char)a4 == 7) {
                                    if (a5 != 68) {
                                        FUN_8c075e00();
                                    }
                                    t4 = 0x8C30FE10;
                                    t5 = 0x8C30FE10;
                                    t6 = 0x8C30FE10;
                                    for (;;) {
                                        if ((unsigned int)t4 >= (unsigned int)0x8C3100E0) {
                                            if (0x0 == 0) {
                                                t4 = 0x8;
                                                FUN_8c075e00();
                                                return 0x0;
                                            }
                                            return 0x0;
                                        }
                                        if (((((struct o44_int *)(t4))->v)) != 1) {
                                            break;
                                        }
                                        t4 = (t4 + 0x48);
                                        t5 = (t5 + 0x48);
                                        t6 = (t6 + 0x48);
                                    }
                                    (((struct o44_uint *)(t5))->v) = 0x1;
                                    (((struct o20_uint *)0x8C3100E0)->v) = (((((struct o20_int *)0x8C3100E0)->v)) + 0x1);
                                    if ((int)((((struct o10_int *)0x8C3100E0)->v)) > (int)((((struct o24_int *)0x8C3100E0)->v))) {
                                        (((struct o24_uint *)0x8C3100E0)->v) = ((((struct o20_int *)0x8C3100E0)->v));
                                    }
                                    t4 = t6;
                                } else {
                                    t5 = 0x0;
                                    if ((unsigned char)a4 == 8) {
                                        if (a5 != 52) {
                                            FUN_8c075e00();
                                        }
                                        t6 = 0x8C30FBE0;
                                        t7 = 0x8C30FBE0;
                                        t8 = 0x8C30FBE0;
                                        for (;;) {
                                            if ((unsigned int)t6 >= (unsigned int)0x8C30FE10) {
                                                if (0x0 == 0) {
                                                    t6 = 0x8C0C25A0;
                                                    FUN_8c075e00();
                                                    return 0x0;
                                                }
                                                return 0x0;
                                            }
                                            if ((*(int *)((t6 + 0x34))) != 1) {
                                                break;
                                            }
                                            t6 = (t6 + 0x38);
                                            t8 = (t8 + 0x38);
                                            t7 = (t7 + 0x38);
                                        }
                                        *(unsigned int *)((t8 + 0x34)) = 0x1;
                                        t6 = (((struct o28_int *)0x8C3100E0)->v);
                                        (((struct o28_uint *)0x8C3100E0)->v) = (t6 + 0x1);
                                        if ((int)(t6 + 0x1) > (int)((((struct o2C_int *)0x8C3100E0)->v))) {
                                            (((struct o2C_uint *)0x8C3100E0)->v) = (t6 + 0x1);
                                        }
                                        t5 = t7;
                                    }
                                    t4 = t5;
                                }
                                t3 = t4;
                            }
                            t2 = t3;
                        }
                        t1 = t2;
                    }
                    t0 = t1;
                }
                t1 = t0;
            } else {
                t1 = (FUN_8c05a9b2(((((struct o34_int *)0x8C3100E0)->v)), a5, a6));
            }
            t0 = t1;
        } else {
            t1 = FUN_8c020778();
            if (t1 != 0) {
                if ((*(int *)0x8C0CCD50) != 0) {
                    t1 = (FUN_8c020730(a5));
                } else {
                    t1 = (FUN_8c020624(a5));
                }
                t2 = t1;
            } else {
                syMallocStat(0x8C310118, 0x8C31011C);
                t1 = FUN_8c0d06a2(a5);
                syMallocStat(0x8C310118, 0x8C31011C);
                t2 = t1;
            }
            t0 = t2;
        }
        t1 = t0;
    } else {
        t1 = (FUN_8c05a9b2(((((struct o30_int *)0x8C3100E0)->v)), a5, a6));
    }
    if (t1 == 0) {
        FUN_8c075e00();
    }
    return t1;
}

