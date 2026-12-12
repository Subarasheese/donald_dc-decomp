/* Straight-line functions with calls and guards (batch gen_ep): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o44_int { char p[0x44]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o7C_short { char p[0x7C]; short v; };
struct o80_float { char p[0x80]; float v; };
struct o84_int { char p[0x84]; int v; };
int FUN_8c020c08(int, int, int);
int FUN_8c114c7c(int, int, int);
int FUN_8c114ee6(int, int, int, int);
int FUN_8c114fbe(int, int);
int FUN_8c11515c(int, int);
int FUN_8c115306(int a4);

int FUN_8c115306(int a4)
{
    int stk[5];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t6;
    register int t44;
    register int t11;
    register int t30;
    register int t31;
    register int t34;
    register int t36;
    register int t10;

    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (0x90 + a4);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = ((0x90 + a4) + 0x40);
    t0 = *(int *)((a4 + 0x30));
    *(unsigned int *)(((int)stk + 8)) = t0;
    t1 = *(int *)((a4 + 0x3C));
    t2 = (((struct o44_int *)(a4))->v);
    t3 = (t1 - t0);
    if ((int)t2 < (int)(t1 - t0)) {
        t3 = t2;
    }
    t6 = FUN_8c114ee6(a4, (*(int *)(((int)stk + 8))), t3, (((int)stk + 0) + 0xC));
    t44 = 0x0;
    if (t6 != 0) {
        if ((int)t3 < (int)((((struct o44_int *)(a4))->v))) {
            t11 = 0x0;
            for (;;) {
                if ((int)t11 >= (int)((((struct o58_int *)(a4))->v))) {
                    break;
                }
                t10 = t11;
                t10 = (t10 << 2);
                t10 = (t10 + (((int)stk + 0) + 0xC));
                if ((*(int *)((t10 + 0x0))) != 0) {
                    FUN_8c020c08(((*(int *)((t10 + 0x0))) + (t3 << 1)), 0x0, ((((((struct o44_int *)(a4))->v)) - t3) << 1));
                }
                t11 = (t11 + 0x1);
            }
            t30 = t11;
        }
        *(unsigned int *)((a4 + 0x30)) = ((*(int *)((a4 + 0x30))) + ((((struct o44_int *)(a4))->v)));
        t31 = 0x0;
        for (;;) {
            if ((int)t31 >= (int)((((struct o58_int *)(a4))->v))) {
                break;
            }
            FUN_8c114fbe(a4, t31);
            t30 = t31;
            t34 = *(int *)((((0x80 + a4) + (t31 << 2)) + 0x0));
            t30 = (t30 << 1);
            t36 = (((struct o84_int *)(t34))->v);
            *(unsigned short *)((((0x290 + a4) + t30) + 0x0)) = ((((struct o7C_short *)(t34))->v));
            *(float *)((((t31 << 2) + (0x294 + a4)) + 0x0)) = ((((struct o80_float *)(t34))->v));
            FUN_8c114c7c(t36, ((int)stk + 0), (((int)stk + 0) + 0x4));
            *(unsigned short *)((((0x88 + a4) + t30) + 0x0)) = (*(short *)(((int)stk + 0)));
            t30 = (t30 + (0x8C + a4));
            *(unsigned short *)((t30 + 0x0)) = (*(short *)(((int)stk + 4)));
            FUN_8c11515c(a4, t31);
            t31 = (t31 + 0x1);
        }
        t44 = ((((struct o44_int *)(a4))->v));
    }
    return t44;
}
