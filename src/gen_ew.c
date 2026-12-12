/* Straight-line functions with calls and guards (batch gen_ew): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c015134(int a4, int a5);

int FUN_8c015134(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C0C40B0;
    t1 = 0x0;
    for (;;) {
        if ((*(int *)(((((short)t1 << 2) + (t0 + 0x1C)) + 0x0))) == 0) {
            break;
        }
        t1 = (t1 + 0x1);
        if ((int)(short)t1 >= (int)0x10) {
            *(unsigned short *)((a5 + 0x0)) = 0xFFFFFFFF;
            return 0x0;
        }
    }
    *(unsigned short *)((a5 + 0x0)) = t1;
    return 0x1;
}
