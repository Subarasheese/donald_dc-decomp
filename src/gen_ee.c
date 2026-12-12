/* Straight-line functions with calls and guards (batch gen_ee): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c11305a(int);
int FUN_8c1131c4(int a4);

int FUN_8c1131c4(int a4)
{
    register int t0;

    t0 = *(signed char *)((a4 + 0x1));
    if (t0 == 2) {
        return FUN_8c11305a(a4);
    }
    return t0;
}
