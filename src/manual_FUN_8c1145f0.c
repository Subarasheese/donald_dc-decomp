int FUN_8c0e8e78(int, int, int);
int FUN_8c104588(void);
int FUN_8c1045b0(void);
int FUN_8c10461e(int, int, int, int, int);
int FUN_8c113d8c(int, int, int, int, int);
int FUN_8c1144e0(int, int, int);
int FUN_8c119556(int, int);
int FUN_8c1145f0(int a4, int a5, int a6, int a7);

int FUN_8c1145f0(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t18;
    register int t29;
    register int t32;
    register int t63;

    *(int *)((int)stk + 0) = a6;
    FUN_8c113d8c(0x4, 0x0, a4, a5, a6);
    if (a4 == 0) {
        FUN_8c10461e(0x8C11E540, 0x0, 0x0, 0x0, *(int *)((int)stk + 4));
        t63 = 0xFFFFFFFD;
    } else {
        if ((int)a5 < 0) {
            FUN_8c10461e(0x8C11E56C, 0x0, 0x0, 0x0, *(int *)((int)stk + 4));
            t63 = 0xFFFFFFFD;
        } else {
            if (a6 == 0) {
                FUN_8c10461e(0x8C11E59C, 0x0, 0x0, 0x0, *(int *)((int)stk + 4));
                t63 = 0xFFFFFFFD;
            } else {
                if ((a6 & 0x1F) != 0) {
                    FUN_8c10461e(0x8C11E5C4, 0x0, 0x0, 0x0, *(int *)((int)stk + 4));
                    t63 = 0xFFFFFFFD;
                } else {
                    t63 = 0x0;
                    if ((*(signed char *)((a4 + 0x1))) == 2) {
                    } else {
                        if ((*(int *)((a4 + 0x8))) != 0) {
                            FUN_8c10461e(0x8C11E600, 0x0, 0x0, 0x0, *(int *)((int)stk + 4));
                            t63 = 0xFFFFFFFF;
                        } else {
                            *(unsigned int *)(((int)stk + 4)) = (((a5 << 8) << 2) << 1);
                            t18 = FUN_8c0e8e78(a6, (((a5 << 8) << 2) << 1), 0x0);
                            t63 = 0xFFFFFFFE;
                            if (t18 == 0) {
                            } else {
                                *(unsigned int *)((a4 + 0x28)) = a6;
                                *(unsigned int *)((a4 + 0x2C)) = (*(int *)(((int)stk + 4)));
                                if ((*(int *)0x8C3688F8) == 1) {
                                    FUN_8c119556((*(int *)((a4 + 0x28))), (*(int *)((a4 + 0x2C))));
                                }
                                FUN_8c104588();
                                t29 = FUN_8c1144e0(a4, a5, t18);
                                *(unsigned int *)(((int)stk + 4)) = t29;
                                if ((int)t29 <= 0) {
                                    t32 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t18 + 0x0))) + 0xC)))))(t18, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                                } else {
                                    *(unsigned int *)((a4 + 0x8)) = t18;
                                }
                                *(unsigned char *)((a4 + 0x2)) = 0x0;
                                FUN_8c1045b0();
                                *(int *)((int)stk + 0) = a6;
                                FUN_8c113d8c(0x4, 0x1, a4, a5, a6);
                                t63 = (*(int *)(((int)stk + 4)));
                            }
                        }
                    }
                }
            }
        }
    }
    return t63;
}

