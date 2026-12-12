int FUN_0c187a88(int, int, int);
int FUN_8c114b16(int a4, int a5, int a6, int a7);

int FUN_8c114b16(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t1;
    register int t2;
    register int t8;
    register int t9;
    register int t20;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t21;
    register int t22;
    register int t23;
    register int t24;
    register int t54;
    register int t55;
    register int t51;

    t1 = *(int *)(((*(int *)((a7 + 0x0))) + 0x18));
    *(unsigned int *)(((int)stk + 0)) = (a5 * a6);
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t1))(a7, 0x0, (a5 * a6), (((int)stk + 0) + 0x4), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((int)(*(int *)(((int)stk + 8))) < (int)(*(int *)(((int)stk + 0)))) {
        t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((a7 + 0x0))) + 0x1C)))))(a7, 0x0, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t55 = 0x0;
    } else {
        t9 = *(int *)(((int)stk + 4));
        if (a5 == 4) {
            t20 = 0x0;
            if ((int)a6 > 0) {
                t10 = t9;
                t11 = a4;
                t12 = 0x0;
                for (;;) {
                    t13 = *(int *)((t11 + 0x0));
                    t11 = (t11 + 0x4);
                    t12 = (t12 + 0x1);
                    *(unsigned int *)((t10 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)t13 >> 16) >> 8) | (((int)t13 >> 8) & 0xFF00)) | ((t13 << 8) & 0xFF0000)) | ((t13 << 16) << 8));
                    t10 = (t10 + 0x4);
                    if ((int)t12 >= (int)a6) {
                        break;
                    }
                }
                t20 = t12;
            }
            t51 = t20;
        } else {
            if (a5 == 2) {
                if ((int)a6 > 0) {
                    t21 = 0x0;
                    t22 = a4;
                    t23 = t9;
                    for (;;) {
                        t24 = *(short *)((t22 + 0x0));
                        t22 = (t22 + 0x2);
                        t21 = (t21 + 0x1);
                        *(unsigned short *)((t23 + 0x0)) = ((unsigned char)((int)t24 >> 8) | ((t24 << 8) & 0xFFFFFF00));
                        t23 = (t23 + 0x2);
                        if ((int)t21 >= (int)a6) {
                            break;
                        }
                    }
                }
                t51 = 0xFFFFFF00;
            } else {
                if (a5 != 1) {
                    for (;;) {
                    }
                }
                FUN_0c187a88(t9, a4, a6);
            }
        }
        t54 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((a7 + 0x0))) + 0x20)))))(a7, 0x1, (((int)stk + 0) + 0x4), t51, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t55 = a6;
    }
    return t55;
}

