int FUN_8c01d44c(int, int, int, int, int, int, int, int, int);
int FUN_8c01e84e(void);
int FUN_8c075d88(void);
int FUN_8c075d94(void);
int FUN_8c075d98(void);
int FUN_8c01929a(int a4, int a5, int a6);

int FUN_8c01929a(int a4, int a5, int a6)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    FUN_8c075d88();
    FUN_8c075d98();
    FUN_8c01d44c((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16));
    FUN_8c01e84e();
    return FUN_8c075d94();
}

