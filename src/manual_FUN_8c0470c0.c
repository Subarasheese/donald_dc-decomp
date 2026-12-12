typedef struct { int w[3]; } Stk3;
int FUN_8c012acc(int);
int FUN_8c01673e(int, int, int);
int FUN_8c0169f8(int, int, int);
int sprintf(int, Stk3);
int FUN_8c0470c0(int a4);

int FUN_8c0470c0(int a4)
{
    int stk[612];
    register int t2;
    register int t3;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(int *)((int)stk + 4) = 0x8C0C05C4;
    *(int *)((int)stk + 0) = 0x8C0C05C0;
    sprintf((((int)stk + 0) + 0x50), *(Stk3 *)((int)stk + 0));
    t2 = FUN_8c01673e((*(int *)(((int)stk + 8))), (((int)stk + 8) + 0x48), (0x148 + ((int)stk + 8)));
    if (t2 == 0) {
        t3 = *(int *)(((int)stk + 2440));
        *(unsigned int *)(((int)stk + 8)) = 0x8C1906C8;
        FUN_8c0169f8((0x148 + ((int)stk + 8)), t3, 0x8C1906C8);
        FUN_8c012acc((0x148 + ((int)stk + 8)));
        return (*(int *)(((int)stk + 8)));
    }
    return 0x0;
}

