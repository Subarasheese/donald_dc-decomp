struct oAD_uchar { char p[0xAD]; unsigned char v; };
int FUN_8c0d9938(int, int, int, int);
int FUN_8c0e462c(int, int, int, int, int);
int FUN_8c0ede66(int);
int FUN_8c0edf56(int, int, int, int, int);
int FUN_8c0d857e(int a4, int a5, int a6, int a7);

int FUN_8c0d857e(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t3;
    register int t6;
    register int t7;
    register int t21;

    t0 = *(int *)((a4 + 0x34));
    FUN_8c0d9938(a4, a5, a6, a7);
    if ((*(signed char *)((a4 + 0xAD))) == 1) {
        t3 = *(int *)((a4 + 0x3C));
        t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t3 + 0x0))) + 0x24)))))(t3, 0x1, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        if (t6 == 0) {
            t7 = FUN_8c0ede66(t0);
            if (t7 != 0) {
                *(int *)((int)stk + 0) = 0x8C11B810;
                FUN_8c0e462c(t7, 0x0, 0x0, 0x0, 0x8C11B810);
            }
            (((struct oAD_uchar *)(a4))->v) = 0x0;
        }
    }
    t21 = FUN_8c0edf56(t0, 0x0, 0x0, 0x0, *(int *)((int)stk + 4));
    if (t21 == 6) {
        *(unsigned int *)((a4 + 0x8)) = 0x3;
    }
    return t21;
}

