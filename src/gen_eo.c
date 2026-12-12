/* Straight-line functions with calls and guards (batch gen_eo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0ff58c(int, int, int, int, int);
int FUN_8c0ff7a0(int, int, int, int, int);
int FUN_8c0ff916(int a4, int a5, int a6, int a7);

int FUN_8c0ff916(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t1;
    register int t6;
    register int t7;
    register int t8;
    register int t32;
    register int t35;

    *(unsigned int *)(((int)stk + 24)) = a6;
    *(unsigned int *)(((int)stk + 32)) = a7;
    t1 = (int)((int)0x100 / (int)(*(int *)((a4 + 0x10))));
    *(unsigned int *)(((((int)stk + 8) + 0x1C) + 0x0)) = 0x8C367E4C;
    *(unsigned int *)(((((int)stk + 8) + 0x20) + 0x0)) = 0x8C367F4C;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 24)));
    t6 = (int)((int)0x40 / (int)(*(int *)(((int)stk + 32))));
    *(unsigned int *)(((int)stk + 8)) = t6;
    t7 = 0x8C07AB60;
    t8 = (((int)stk + 8) + 0x24);
    for (;;) {
        if ((int)(*(int *)(((int)stk + 20))) >= (int)(*(int *)(((int)stk + 32)))) {
            break;
        }
        t6 = (*(int *)(((int)stk + 28)));
        if ((int)t6 >= 0) {
            t6 = (t6 & 0x3F);
        } else {
            t6 = (~t6);
            t6 = (t6 + 0x1);
            t6 = (t6 & 0x3F);
            t6 = (~t6);
            t6 = (t6 + 0x1);
        }
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x0)) = t6;
        *(int *)((int)stk + 4) = ((t1 << 2) << 1);
        t8 = a4;
        t6 = (FUN_8c0ff7a0(t8, a5, (*(int *)(((((int)stk + 8) + 0x1C) + 0x0))), (t6 * ((t1 << 2) << 1)), ((t1 << 2) << 1)));
        *(unsigned int *)(((int)stk + 12)) = 0x0;
        t7 = (*(int *)(((int)stk + 8)));
        if ((int)t7 > 0) {
            for (;;) {
                t6 = (*(int *)(((((int)stk + 8) + 0x24) + 0x0)));
                t7 = (*(int *)(((int)stk + 24)));
                t6 = (t6 - t7);
                t6 = (t6 + 0x40);
                if ((int)t6 >= 0) {
                    t6 = (t6 & 0x3F);
                } else {
                    t6 = (~t6);
                    t6 = (t6 + 0x1);
                    t6 = (t6 & 0x3F);
                    t6 = (~t6);
                    t6 = (t6 + 0x1);
                }
                t7 = t6;
                *(unsigned int *)(((((int)stk + 8) + 0x28) + 0x0)) = t6;
                t7 = (t7 * ((t1 << 2) << 1));
                *(unsigned int *)(((int)stk + 16)) = t7;
                *(int *)((int)stk + 4) = ((t1 << 2) << 1);
                t8 = a4;
                t6 = (FUN_8c0ff7a0(t8, a5, (*(int *)(((((int)stk + 8) + 0x20) + 0x0))), t7, ((t1 << 2) << 1)));
                *(int *)((int)stk + 0) = ((t1 << 2) << 1);
                t8 = a4;
                t6 = (FUN_8c0ff58c(t8, a5, (*(int *)(((int)stk + 16))), (*(int *)(((((int)stk + 8) + 0x1C) + 0x0))), ((t1 << 2) << 1)));
                *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x0)) = (*(int *)(((((int)stk + 8) + 0x28) + 0x0)));
                t7 = (*(int *)(((((int)stk + 8) + 0x20) + 0x0)));
                t8 = (*(int *)(((((int)stk + 8) + 0x1C) + 0x0)));
                *(unsigned int *)(((((int)stk + 8) + 0x1C) + 0x0)) = t7;
                *(unsigned int *)(((((int)stk + 8) + 0x20) + 0x0)) = t8;
                t32 = *(int *)(((int)stk + 12));
                *(unsigned int *)(((int)stk + 12)) = (t32 + 0x1);
                t7 = (*(int *)(((int)stk + 8)));
                if ((int)(t32 + 0x1) >= (int)t7) {
                    break;
                }
            }
            t35 = t8;
        }
        t8 = t35;
        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x1);
        t7 = (*(int *)(((int)stk + 28)));
        t7 = (t7 + 0x1);
        *(unsigned int *)(((int)stk + 28)) = t7;
    }
    return t6;
}
