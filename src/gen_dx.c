/* Straight-line functions with calls and guards (batch gen_dx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o2E_short { char p[0x2E]; short v; };
int FUN_8c020758(int);
int FUN_8c01d0c0(int a4);

int FUN_8c01d0c0(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t1 = *(int *)(((int)_builtin_get_gbr() + 16));
    t2 = (((struct o2E_short *)(t1))->v);
    t3 = t1;
    if ((int)t2 > 0) {
        t1 = t2;
        t2 = 0x0;
        for (;;) {
            if ((*(short *)((((short)t2 << 1) + (*(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x10)))))) == 1) {
                t5 = (short)t2;
                *(volatile int *)(((int)_builtin_get_gbr() + 16));
                t5 = (t5 << 2);
                FUN_8c020758((t5 + 0x8C15D760));
                FUN_8c020758((0x8C15D778 + t5));
            } else {
                t5 = t0;
                t6 = t1;
            }
            t4 = *(int *)(((int)_builtin_get_gbr() + 16));
            t0 = t5;
            t1 = t6;
            t2 = (t2 + 0x1);
            t0 = ((((struct o2E_short *)(t4))->v));
            t1 = (short)t2;
            if ((int)t1 >= (int)t0) {
                break;
            }
        }
        t3 = t4;
    }
    return t3;
}
