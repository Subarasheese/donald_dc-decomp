int FUN_0c187a88(int, int, int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c079050(int, int);
int FUN_8c079b80(int, int, int, int);
int FUN_8c0d0770(int);
int FUN_8c05b11c(int a4, int a5, int a6);

int FUN_8c05b11c(int a4, int a5, int a6)
{
    int stk[5];
    register int t0;
    register int t3;
    register int t11;
    register int t28;
    register int t22;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    t0 = 0x0;
    for (;;) {
        t3 = FUN_8c079b80((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), ((int)stk + 0), (((int)stk + 0) + 0x4));
        if (t3 != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x14) {
                break;
            }
            continue;
        }
        FUN_8c079050((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
        FUN_0c187a88((*(int *)(((int)stk + 16))), (((*(int *)(((int)stk + 4))) + (*(int *)(((int)stk + 0)))) - 4), 0x4);
        t11 = FUN_8c020778();
        if (t11 != 0) {
            FUN_8c020758(((int)stk + 0));
            return 0x1;
        }
        FUN_8c0d0770((*(int *)(((int)stk + 0))));
        return 0x1;
    }
    t28 = 0x0;
    if (t3 != 0) {
    } else {
        FUN_8c079050((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
        FUN_0c187a88((*(int *)(((int)stk + 16))), (((*(int *)(((int)stk + 4))) + (*(int *)(((int)stk + 0)))) - 4), 0x4);
        t22 = FUN_8c020778();
        if (t22 != 0) {
            FUN_8c020758(((int)stk + 0));
        } else {
            FUN_8c0d0770((*(int *)(((int)stk + 0))));
        }
        t28 = 0x1;
    }
    return t28;
}

