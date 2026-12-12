int FUN_0c187a88(int, int, int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c079050(int, int);
int FUN_8c0790a4(int, int);
int FUN_8c079b80(int, int, int, int);
int FUN_8c0d0770(int);
int FUN_8c05aff4(int a4, int a5, int a6, int a7);

int FUN_8c05aff4(int a4, int a5, int a6, int a7)
{
    int stk[3];
    int t0;
    register int t3;
    register int t26;
    register int t12;
    register int t15;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = 0x0;
    for (;;) {
        t3 = FUN_8c079b80((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0))), a6, a7);
        if ((t3 != 0) && (t0 = (t0 + 0x1), (int)t0 < (int)0x14)) continue;
        break;
    }
    t26 = 0x0;
    if (t3 == 0) {
        FUN_8c079050((*(int *)((a6 + 0x0))), (*(int *)((a7 + 0x0))));
        *(unsigned int *)(((int)stk + 0)) = (FUN_8c0790a4((*(int *)((a6 + 0x0))), ((*(int *)((a7 + 0x0))) - 4)));
        t12 = FUN_0c187a88((((int)stk + 0) + 0x4), (((*(int *)((a7 + 0x0))) + (*(int *)((a6 + 0x0)))) - 4), 0x4);
        if ((*(int *)(((int)stk + 0))) != (*(int *)(((int)stk + 4)))) {
            t15 = FUN_8c020778();
            if (t15 != 0) {
                FUN_8c020758(a6);
            } else {
                FUN_8c0d0770((*(int *)((a6 + 0x0))));
            }
            t26 = 0x0;
        } else {
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) - 4);
            t26 = t12;
        }
    }
    return t26;
}

