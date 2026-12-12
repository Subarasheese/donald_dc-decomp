int FUN_8c0cefa4(int, int, int, int);
int FUN_8c0ef7fe(int a4, int a5, int a6, int a7);

int FUN_8c0ef7fe(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = FUN_8c0cefa4(a4, (((int)stk + 0) + 0x4), a6, a7);
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((int)stk + 8)));
    return t0;
}

