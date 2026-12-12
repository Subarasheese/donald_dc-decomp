typedef struct { int w[2]; } Stk2;
struct o58_int { char p[0x58]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c073024(int, int, int, int, int, int);
int FUN_8c076766(int, int, int, int);
int FUN_8c076b80(int, int);
int FUN_8c09caa0(Stk2);
int FUN_8c09cc00(int a4, int a5, int a6, int a7, int a8);

int FUN_8c09cc00(int a4, int a5, int a6, int a7, int a8)
{
    int stk[25];
    register int t0;
    register int t9;
    register int t11;
    register int t15;
    register int t20;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    t0 = FUN_8c076766(0x6, 0xC, a6, a7);
    *(unsigned int *)((t0 + 0x4)) = 0x1;
    *(unsigned int *)((t0 + 0x8)) = a8;
    *(int *)((int)stk + 4) = a8;
    *(int *)((int)stk + 0) = (((int)stk + 8) + 0x58);
    FUN_8c09caa0(*(Stk2 *)((int)stk + 0));
    if (((((struct o58_int *)(((int)stk + 8)))->v)) != 0) {
        FUN_0c187a88((((int)stk + 8) + 0x10), (*(int *)(((int)stk + 20))), 0x48);
        *(unsigned char *)(((((int)stk + 8) + 0x10) + 0x4)) = ((int)((unsigned short)(unsigned char)(*(signed char *)(((((int)stk + 8) + 0x10) + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)(((*(int *)((t0 + 0x8))) + 0xC)))) >> 7);
        *(unsigned int *)(((((int)stk + 8) + 0x10) + 0x20)) = ((*(int *)(((((int)stk + 8) + 0x10) + 0x20))) | 0x4);
        t9 = (t0 + 0x4);
        *(int *)((int)stk + 4) = t9;
        t11 = ((((struct o58_int *)(((int)stk + 8)))->v));
        *(int *)((int)stk + 0) = t11;
        t15 = FUN_8c073024((((int)stk + 8) + 0x10), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 8))), t11, t9);
        *(unsigned int *)((t0 + 0x0)) = t15;
        t20 = t0;
        if (t15 != -1) {
        } else {
            FUN_8c076b80(0x6, t0);
            t20 = 0xFFFFFFFF;
        }
    } else {
        FUN_8c076b80(0x6, t0);
        t20 = 0xFFFFFFFF;
    }
    return t20;
}

