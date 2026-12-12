typedef struct { int w[3]; } Stk3;
int FUN_8c012acc(int);
int FUN_8c01673e(int, int, int);
int FUN_8c0169f8(int, int, int);
int FUN_8c052a74(void);
int sprintf(int, Stk3);
int FUN_8c047e20(int a4);

int FUN_8c047e20(int a4)
{
    int stk[613];
    register int t4;
    register int t5;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(int *)((int)stk + 8) = ((FUN_8c052a74()));
    *(int *)((int)stk + 4) = 0x8C0C05C4;
    *(int *)((int)stk + 0) = 0x8C0C05D8;
    sprintf((((int)stk + 0) + 0x54), *(Stk3 *)((int)stk + 0));
    t4 = FUN_8c01673e((*(int *)(((int)stk + 12))), (((int)stk + 12) + 0x48), (0x148 + ((int)stk + 12)));
    if (t4 == 0) {
        t5 = *(int *)(((int)stk + 2444));
        *(unsigned int *)(((int)stk + 12)) = 0x8C1906C8;
        FUN_8c0169f8((0x148 + ((int)stk + 12)), t5, 0x8C1906C8);
        FUN_8c012acc((0x148 + ((int)stk + 12)));
        return (*(int *)(((int)stk + 12)));
    }
    return 0x0;
}

