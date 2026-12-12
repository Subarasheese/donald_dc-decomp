/* Straight-line functions with calls and guards (batch gen_ei): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c042aa0(int, int, int);
int FUN_8c042e60(int, int, int);
int FUN_8c043000(int, int, int, int);
int FUN_8c0432c0(int, int, int, int);
int FUN_8c043540(int a4, int a5, int a6);

int FUN_8c043540(int a4, int a5, int a6)
{
    register int t1;
    register int t2;
    register int t3;
    int t11;

    t1 = *(signed char *)((0x149 + (*(int *)(((int)_builtin_get_gbr() + 84)))));
    t2 = *(int *)(((int)_builtin_get_gbr() + 16));
    t3 = 0x0;
    if ((unsigned char)t1 != 0) {
        t3 = ((((((unsigned char)t1 - 1) << 2) << 2) << 2) + 0x8C15D610);
    }
    if (t2 == (*(int *)0x8C3116B4)) {
        return ((int (*)(int, int, int, int))(0x8C0413E0))(a4, a5, a6, t3);
    }
    if (((*(int *)(((int)_builtin_get_gbr() + 32))) & 0x100) != 0) {
        if (t3 != 0) {
            return ((int (*)(int, int, int, int))(0x8C041B60))(a4, a5, a6, t3);
        }
        return FUN_8c042aa0(a4, a5, a6);
    }
    t11 = *(int *)(((int)_builtin_get_gbr() + 28));
    if ((0x400 & t11) != 0) {
        if ((t11 & 0x80000) != 0) {
            if (t3 != 0) {
                return ((int (*)(int, int, int, int))(0x8C0421A0))(a4, a5, a6, t3);
            }
            return FUN_8c042e60(a4, a5, a6);
        }
        return FUN_8c043000(a4, a5, a6, t3);
    }
    return FUN_8c0432c0(a4, a5, a6, t3);
}
