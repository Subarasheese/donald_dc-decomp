/* Straight-line functions with calls and guards (batch gen_ef): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c066ba8(int);
int FUN_8c066bba(int a4);

int FUN_8c066bba(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)((a4 + 0x4));
    t2 = 0x0;
    if ((unsigned int)t0 < (unsigned int)((((t1 << 2) << 1) + t0) - 8)) {
        t3 = t0;
        t4 = ((((t1 << 2) << 1) + t0) - 8);
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            t6 = *(short *)((t3 + 0x4));
            if ((int)(unsigned short)t6 > (int)(unsigned short)t0) {
                *(unsigned short *)((t4 + 0x4)) = t0;
                t4 = t3;
                t1 = 0xFFFFFFFF;
                t4 = (t4 - 8);
                t5 = t0;
            } else {
                t3 = (t3 + 0x8);
                t5 = (unsigned short)t6;
            }
            t0 = (t0 + 0x1);
            if ((unsigned int)t3 >= (unsigned int)t4) {
                break;
            }
        }
        t0 = t5;
        t2 = t1;
    }
    if (t2 != 0) {
        return FUN_8c066ba8(a4);
    }
    return t0;
}
