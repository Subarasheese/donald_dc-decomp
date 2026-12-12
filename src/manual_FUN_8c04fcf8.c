int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
extern int FUN_8c0172aa();
int FUN_8c020624(int);
int FUN_8c0337f4(int, int);
int FUN_8c0430b6(int);
int FUN_8c0506e0(int);
int gdFsChangeDir(int);
int gdFsLoadDir(int, int);
int FUN_8c04fcf8(int a4, int a5, int a6, int a7);

int FUN_8c04fcf8(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t2;
    register int t8;
    register int t10;
    register int t11;
    register int t12;
    register int t29;
    register int t30;
    register int t36;
    register int t38;
    register int t56;
    register int t58;
    register int t60;
    register int t61;
    register int t79;
    register int t80;
    register int t84;
    register int t81;
    register int t82;
    register int t26;
    register int t59;
    register int t101;
    register int t75;
    register int t90;

    t0 = ((int (*)(int, int, int, int))(FUN_8c0172aa))(a4, a5, a6, a7);
    for (;;) {
        t2 = gdFsLoadDir(0x8C0C0AFC, (*(int *)0x8C300ADC));
        *(unsigned int *)0x8C157D98 = t2;
        if (t2 != -13) {
            break;
        }
    }
    t10 = t2;
    if (t2 != 0) {
        *(int *)((int)stk + 20) = 0x131;
        *(int *)((int)stk + 16) = 0x8C0C0718;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t10 = (ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0718, 0x131));
    }
    t8 = *(int *)0x8C300ADC;
    *(unsigned int *)(((int)stk + 32)) = (*(int *)((t8 + 0x0)));
    *(unsigned int *)(((int)stk + 28)) = 0x0;
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    t11 = t8;
    t12 = (t8 + 0x10);
    for (;;) {
        if ((int)(*(int *)(((int)stk + 24))) >= (int)(*(int *)(((int)stk + 32)))) {
            break;
        }
        t10 = (*(signed char *)((t12 + 0x8)));
        if (t10 != 0) {
            t11 = t12;
            t11 = (t11 + 0xA);
            t10 = (FUN_8c0337f4(t11, 0x8C0C0AFC));
            if (t10 != 0) {
                t11 = t12;
                t11 = (t11 + 0xA);
                t10 = (FUN_8c0337f4(t11, 0x8C0C0B00));
                if (t10 != 0) {
                    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + 0x1);
                }
            }
        } else {
            t26 = t11;
        }
        t11 = t26;
        t12 = (t12 + 0x2C);
        *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + 0x1);
    }
    t29 = *(int *)(((int)stk + 28));
    *(unsigned int *)(((int)stk + 24)) = (((t29 - 1) << 2) + 0x2C);
    t30 = FUN_8c020624((((t29 - 1) << 2) + 0x2C));
    *(unsigned int *)(((int)stk + 24)) = t30;
    if (t30 == 0) {
        *(int *)((int)stk + 20) = 0x144;
        *(int *)((int)stk + 16) = 0x8C0C0718;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0718, 0x144);
    }
    t36 = *(int *)(((int)stk + 32));
    t38 = (0x20 + (*(int *)(((int)stk + 24))));
    *(int *)((int)stk + 20) = t38;
    *(unsigned int *)((t38 + 0x0)) = (FUN_8c020624((((t36 - 1) * 0x2C) + 0x3C)));
    if ((*(int *)(((*(int *)(((int)stk + 24))) + 0x20))) == 0) {
        *(int *)((int)stk + 20) = 0x14B;
        *(int *)((int)stk + 16) = 0x8C0C0718;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0718, 0x14B);
    }
    t58 = FUN_0c187a88((*(int *)(((*(int *)(((int)stk + 24))) + 0x20))), (*(int *)0x8C300ADC), (((t36 - 1) * 0x2C) + 0x3C));
    *(unsigned int *)(((*(int *)(((int)stk + 24))) + 0x24)) = (*(int *)(((int)stk + 28)));
    t56 = *(int *)(((*(int *)(((int)stk + 24))) + 0x20));
    *(unsigned int *)(((int)stk + 36)) = 0x0;
    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 24))) + 0x28);
    t60 = t59;
    t61 = (t56 + 0x10);
    for (;;) {
        if ((int)(*(int *)(((int)stk + 36))) >= (int)(*(int *)(((int)stk + 32)))) {
            break;
        }
        t58 = (*(signed char *)((t61 + 0x8)));
        if (t58 == 0) {
            t60 = t61;
            t58 = (FUN_8c0430b6(t60));
            if (t58 != 0) {
                t60 = t61;
                t58 = (FUN_8c0506e0(t60));
            }
        } else {
            t60 = t61;
            t60 = (t60 + 0xA);
            t58 = (FUN_8c0337f4(t60, 0x8C0C0AFC));
            if (t58 != 0) {
                t60 = t61;
                t60 = (t60 + 0xA);
                t58 = (FUN_8c0337f4(t60, 0x8C0C0B00));
                if (t58 != 0) {
                    t58 = ((int (*)(void))(FUN_8c0172aa))();
                    for (;;) {
                        t60 = t61;
                        t60 = (t60 + 0xA);
                        t58 = (gdFsChangeDir(t60));
                        *(unsigned int *)0x8C157D98 = t58;
                        t60 = t58;
                        if (t58 != -13) {
                            break;
                        }
                    }
                    if (t60 != 0) {
                        *(int *)((int)stk + 20) = 0x163;
                        *(int *)((int)stk + 16) = 0x8C0C0718;
                        *(int *)((int)stk + 12) = 0x0;
                        *(int *)((int)stk + 8) = 0xFF;
                        *(int *)((int)stk + 4) = 0xFF;
                        *(int *)((int)stk + 0) = 0xFFFFFFFF;
                        t60 = 0x4;
                        t58 = (ERM_fn_vUpdateLastError(t60, (*(signed char *)0x8C0C41CC), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0718, 0x163));
                    } else {
                        t75 = t60;
                    }
                    t60 = t75;
                    t58 = ((int (*)(void))(FUN_8c04fcf8))();
                    t60 = t58;
                    {
                    unsigned t79 = t58;
                    unsigned t80 = (t61 + 0xA);
                    t84 = -1;
                    if (((t79 | t80) & 3) == 0) {
                        unsigned t81 = *(unsigned int *)t80;
                        while (((t81 - 0x01010101u) & ~t81 & 0x80808080u) == 0) {
                            unsigned t82 = *(unsigned int *)(t80 + 4);
                            *(unsigned int *)t79 = t81;
                            t81 = t82;
                            t80 += 4;
                            t79 += 4;
                        }
                        t84 = 4;
                    }
                    while (t84 != 0) {
                        unsigned char t83 = *(unsigned char *)t80;
                        *(unsigned char *)t79 = t83;
                        if (t83 == 0) break;
                        t80++;
                        t79++;
                        if (t84 > 0) t84--;
                    }
                    }
                    *(unsigned int *)(((*(int *)(((int)stk + 28))) + 0x0)) = t60;
                    t58 = ((int (*)(int))(FUN_8c0172aa))(t60);
                    for (;;) {
                        t60 = 0x8C0C0B00;
                        t58 = (gdFsChangeDir(t60));
                        *(unsigned int *)0x8C157D98 = t58;
                        t60 = t58;
                        if (t58 != -13) {
                            break;
                        }
                    }
                    if (t60 != 0) {
                        *(int *)((int)stk + 20) = 0x16D;
                        *(int *)((int)stk + 16) = 0x8C0C0718;
                        *(int *)((int)stk + 12) = 0x0;
                        *(int *)((int)stk + 8) = 0xFF;
                        *(int *)((int)stk + 4) = 0xFF;
                        *(int *)((int)stk + 0) = 0xFFFFFFFF;
                        t60 = 0x4;
                        t58 = (ERM_fn_vUpdateLastError(t60, (*(signed char *)0x8C0C41CC), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0718, 0x16D));
                    } else {
                        t90 = t60;
                    }
                    t60 = t90;
                    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + 0x4);
                    t101 = t60;
                }
            }
        }
        t60 = t101;
        t61 = (t61 + 0x2C);
        *(unsigned int *)(((int)stk + 36)) = ((*(int *)(((int)stk + 36))) + 0x1);
    }
    return (*(int *)(((int)stk + 24)));
}

