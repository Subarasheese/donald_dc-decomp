/* Straight-line functions with calls and guards (batch gen_q): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0eab2e(int, int);
int FUN_8c0eac36(int);
int FUN_8c0edfcc(int, int);
int FUN_8c0ee00c(int, int, int, int, int, int, int);
int FUN_8c0edf7e(int a4, int a5, int a6);

int FUN_8c0edf7e(int a4, int a5, int a6)
{
    int stk[3];
    register int t1;

    if (a4 == 0) {
        FUN_8c0edfcc(a5, a6);
        *(unsigned int *)(((a5 << 2) + 0x8C3500E4)) = a6;
        return 0x0;
    }
    t1 = FUN_8c0eac36(a4);
    if (t1 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000112);
    }
    FUN_8c0ee00c(a4, a5, a6, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
    return 0x0;
}
