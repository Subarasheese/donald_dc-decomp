/* Straight-line functions with calls and guards (batch gen_ae): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0fe5ce(int, int, int, int);
int FUN_8c0fe7c6(void);
int FUN_8c0fe7de(void);
int FUN_8c11109c(void);
int FUN_8c0fe7b0(void);
int FUN_8c0e5490(int a4, int a5, int a6, int a7);

int FUN_8c0e5490(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)0x8C349E6C;
    return FUN_8c0fe5ce((((((a4 << 2) << 2) + a4) << 2) + t0), t0, a6, a7);
}
