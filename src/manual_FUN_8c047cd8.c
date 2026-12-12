typedef struct { int w[3]; } Stk3;
int FUN_8c012acc(int);
int FUN_8c01673e(int, int, int);
int FUN_8c0169f8(int, int, int);
int FUN_8c044b98(void);
int FUN_8c0fa420(int);
int kmyCopyToFrameBuffer(int, int, int);
int sprintf(int, Stk3);
int FUN_8c047cd8(int a4, int a5);

int FUN_8c047cd8(int a4, int a5)
{
    int stk[615];
    register int t2;
    register int t31;
    register int t32;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(int *)((int)stk + 4) = 0x8C0C05C4;
    *(int *)((int)stk + 0) = 0x8C0C05CC;
    sprintf((((int)stk + 0) + 0x5C), *(Stk3 *)((int)stk + 0));
    t2 = FUN_8c01673e((*(int *)(((int)stk + 20))), (((int)stk + 8) + 0x54), (0x154 + ((int)stk + 8)));
    if (t2 == 0) {
        FUN_8c0169f8((0x154 + ((int)stk + 8)), 0x4, (((int)stk + 8) + 0x4));
        FUN_8c0169f8((0x154 + ((int)stk + 8)), 0x4, ((int)stk + 8));
        FUN_8c0169f8((0x154 + ((int)stk + 8)), (((*(int *)(((int)stk + 12))) * (*(int *)(((int)stk + 8)))) << 1), 0x8C1906C8);
        FUN_8c012acc((0x154 + ((int)stk + 8)));
        if ((*(int *)(((int)stk + 16))) != 0) {
            FUN_8c0fa420((((int)stk + 8) + 0x10));
            if ((*(int *)(((int)stk + 52))) == (*(int *)(((*(int *)(((*(int *)0x8C12EAB4) + 0x0))) + 0x1C)))) {
                FUN_8c044b98();
                t31 = (*(int *)(((*(int *)0x8C12EAB4) + 0x0)));
                t32 = (((*(int *)(((int)stk + 12))) * (*(int *)(((int)stk + 8)))) << 1);
            } else {
                FUN_8c044b98();
                t31 = (*(int *)(((*(int *)0x8C12EAB4) + 0x4)));
                t32 = (((*(int *)(((int)stk + 12))) * (*(int *)(((int)stk + 8)))) << 1);
            }
            kmyCopyToFrameBuffer((*(int *)((t31 + 0x1C))), 0x8C1906C8, t32);
        }
        return 0x1;
    }
    return 0x0;
}

