struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c045f2c(void);
int FUN_8c047e82(void);
int FUN_8c04d5b6(void);
int FUN_8c053798(void);
int FUN_8c0537b2(void);
int FUN_8c0574d0(void);
int FUN_8c05b380(int, int);
int FUN_8c05b43a(int);
int FUN_8c05b4f0(void);
int FUN_8c05b78a(void);
int FUN_8c05bf24(int);
int FUN_8c05bf56(void);
int FUN_8c05c002(void);
int FUN_8c05c95e(void);
int FUN_8c05ca02(void);
int FUN_8c05cda0(int, int);
int FUN_8c06c8a0(int, int, int, int);
int FUN_8c06ca00(void);
int FUN_8c06cc20(int, int);
int FUN_8c06d58e(void);
int FUN_8c06d680(void);
int FUN_8c06d81c(void);
int FUN_8c06ddba(void);
int FUN_8c06e3d6(void);
int FUN_8c06e6f8(void);
int FUN_8c0d1168(int, int);
int syTmrCountToMicro(int);
int syTmrGetCount(void);
int FUN_8c05c980(void);

int FUN_8c05c980(void)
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
    register int t9;
    register int t14;

    t1 = *(short *)0x8C0CE688;
    t2 = (unsigned short)t1;
    if ((unsigned short)t1 == 2) {
        t1 = FUN_8c05ca02();
        if ((unsigned char)t1 != 0) {
            (((struct o0_uint *)0x8C304D8C)->v) = 0x1;
        }
        t2 = (unsigned char)t1;
    }
    if ((*(signed char *)0x8C157E17) != 0) {
        return t2;
    }
    t1 = FUN_8c0537b2();
    if ((unsigned char)t1 == 0) {
        t1 = (FUN_8c06e6f8());
        t2 = FUN_8c06e3d6();
        FUN_8c05b380(t2, t1);
        t1 = FUN_8c06d58e();
        if ((unsigned char)t1 != 0) {
            FUN_8c045f2c();
            (((struct o18_uchar *)0x8C0CEED8)->v) = 0x1;
        } else {
            t1 = FUN_8c05b43a(0x0);
            if ((int)t1 >= 0) {
            } else {
                FUN_8c045f2c();
                (((struct o18_uchar *)0x8C0CEED8)->v) = 0x2;
            }
        }
    } else {
        FUN_8c05b380(0xFFFFFFFF, 0xFFFFFFFF);
        t1 = *(signed char *)0x8C0CEEF0;
        if ((unsigned char)t1 == 2) {
            t2 = FUN_8c05b43a(0x0);
            if ((int)t2 < 0) {
            } else {
                t2 = FUN_8c05b43a(0x1);
                if ((int)t2 < 0) {
                } else {
                    t2 = ((FUN_8c06e6f8()) >> 1);
                    t3 = FUN_8c06e3d6();
                    if (t2 == t3) {
                        t2 = FUN_8c06d58e();
                        if ((unsigned char)t2 == 1) {
                            for (;;) {
                                FUN_8c05b4f0();
                                FUN_8c06ddba();
                                t2 = FUN_8c06d58e();
                                if ((unsigned char)t2 != 1) {
                                    break;
                                }
                            }
                        }
                    }
                    FUN_8c05b78a();
                    if ((*(int *)0x8C0CF9C8) != 0) {
                        FUN_8c053798();
                    }
                    FUN_8c06ca00();
                    (((struct o18_uchar *)0x8C0CEED8)->v) = 0x0;
                }
            }
        } else {
            if ((unsigned char)t1 == 1) {
                t1 = FUN_8c05c95e();
                if (t1 != 1) {
                } else {
                    t1 = FUN_8c05b43a(0x1);
                    if ((int)t1 >= 0) {
                        if ((*(int *)0x8C0CF9C8) != 0) {
                            FUN_8c053798();
                        }
                        FUN_8c06ca00();
                        (((struct o18_uchar *)0x8C0CEED8)->v) = 0x0;
                    } else {
                        (((struct o18_uchar *)0x8C0CEED8)->v) = 0x2;
                    }
                }
            } else {
                if ((*(int *)0x8C0CF9C8) == 0) {
                    if ((unsigned int)((((struct o4_int *)0x8C306EA0)->v)) < (unsigned int)0x1E8480) {
                        t1 = syTmrGetCount();
                        t2 = FUN_8c0d1168(((((struct o0_int *)0x8C306EA0)->v)), t1);
                        (((struct o4_uint *)0x8C306EA0)->v) = (syTmrCountToMicro(t2));
                        t1 = FUN_8c05bf56();
                        t2 = FUN_8c05bf24(t1);
                        if (t2 == 0) {
                            FUN_8c06d81c();
                            *(unsigned int *)0x8C0CF9C8 = 0xFFFFFFFF;
                            if ((*(signed char *)0x8C0CEEF0) == 0) {
                                FUN_8c053798();
                            }
                        }
                    } else {
                        *(unsigned int *)0x8C0CF9C8 = 0x1;
                        if ((*(signed char *)0x8C0CEEF0) == 0) {
                            FUN_8c053798();
                        }
                        FUN_8c05c002();
                    }
                }
            }
        }
    }
    FUN_8c06d680();
    t1 = (((struct o4_int *)0x8C0CF684)->v);
    if ((t1 != 0) && (t0 = (((struct o0_int *)0x8C0CF684)->v), t0 == t1)) {
        (((struct o0_uint *)0x8C0CF684)->v) = 0x0;
        if (((((struct o10_int *)0x8C0CF684)->v)) != 0) {
            if ((unsigned short)(*(short *)0x8C0CE688) == 2) {
                FUN_8c0574d0();
                (((struct o4_uchar *)0x8C304D8C)->v) = 0x0;
            } else {
                t0 = t1;
                t1 = 0x8C0CF684;
            }
            FUN_8c05cda0(t0, t1);
            if ((*(int *)0x8C0D1670) == 0) {
                (((struct o10_uint *)0x8C0CF684)->v) = 0x0;
            }
        }
    }
    t0 = syTmrGetCount();
    t1 = FUN_8c0d1168((*(int *)0x8C305DA8), t0);
    t0 = syTmrCountToMicro(t1);
    if ((unsigned int)t0 > (unsigned int)0x11E1A300) {
        *(unsigned char *)0x8C0CEE64 = 0x1;
        t1 = t0;
        t2 = 0x8C0CEE64;
    } else {
        *(unsigned char *)0x8C0CEE64 = 0x0;
        if ((unsigned int)t0 >= (unsigned int)0x3D090) {
            (((struct o0_uint *)0x8C0CEED8)->v) = 0x0;
            t3 = t0;
            t4 = 0x8C0CEED8;
        } else {
            t5 = (((struct o0_int *)0x8C0CEED8)->v);
            if (t5 == 0) {
                t6 = t0;
                t0 = 0x0;
                for (;;) {
                    if ((*(int *)(((*(int *)((((t0 << 2) + 0x8C0CEEE4) + 0x0))) + 0x4))) == (*(int *)(((*(int *)0x8C317258) + 0x4)))) {
                        t6 = (*(int *)((((t0 << 2) + 0x8C0CEEE4) + 0x0)));
                        (((struct o0_uint *)0x8C0CEED8)->v) = t6;
                        (((struct o4_uint *)0x8C0CEED8)->v) = 0x2;
                        (((struct o8_uint *)0x8C0CEED8)->v) = t0;
                    }
                    t7 = ((t0 << 2) + 0x8C0CEEE4);
                    t0 = (t0 + 0x1);
                    if ((int)t0 >= (int)0x3) {
                        break;
                    }
                }
                t6 = t0;
                t0 = 0x8C0CEED8;
                t8 = 0x8C0CEEDC;
                t9 = t7;
            } else {
                t7 = t5;
                t0 = 0x8C0CEED8;
                t8 = 0x8C0CEEDC;
                if ((*(int *)((t5 + (((((struct o4_int *)0x8C0CEED8)->v)) << 2)))) != (*(int *)(((*(int *)0x8C317258) + 0x4)))) {
                } else {
                    (((struct o4_uint *)0x8C0CEED8)->v) = (((((struct o4_int *)0x8C0CEED8)->v)) + 0x1);
                    if ((unsigned int)((((struct o4_int *)0x8C0CEED8)->v)) <= (unsigned int)(*(int *)((((((struct o0_int *)0x8C0CEED8)->v)) + 0x0)))) {
                        t7 = t5;
                        t5 = 0x8C0CEED8;
                        t8 = 0x8C0CEEDC;
                    } else {
                        (((struct o0_uint *)0x8C0CEED8)->v) = 0x0;
                        t14 = (((struct o8_int *)0x8C0CEED8)->v);
                        if (t14 != 0) {
                            if (t14 != 1) {
                            } else {
                                FUN_8c047e82();
                            }
                        } else {
                            FUN_8c04d5b6();
                        }
                        FUN_8c06cc20(0x8C0C54B0, 0xA);
                    }
                    t0 = t5;
                }
                t6 = t7;
            }
            t3 = t6;
            t4 = t0;
            t0 = t8;
            t5 = t9;
        }
        t1 = t3;
        t2 = t4;
        t3 = t0;
        t0 = t5;
    }
    return FUN_8c06c8a0(t1, t2, t3, t0);
}

