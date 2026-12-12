int FUN_8c0cefa4(int, int, int, int);
int FUN_8c0ef7d0(int a4, int a5, int a6, int a7);

int FUN_8c0ef7d0(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = FUN_8c0cefa4(a4, (((int)stk + 0) + 0x4), a6, a7);
    t1 = *(int *)(((int)stk + 8));
    t2 = *(int *)(((int)stk + 0));
    t4 = (t1 + 0x7FF);
    if ((int)(t1 + 0x7FF) < 0) {
        t4 = (t1 + 0xFFE);
    }
    *(unsigned int *)((t2 + 0x0)) = ((int)t4 >> 11);
    return t0;
}

