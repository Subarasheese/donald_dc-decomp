/* Straight-line functions with calls and guards (batch gen_ez): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c073294(int, int, int, int);
int FUN_8c075102(void);
int FUN_8c09fecc(void);
int thunk_FUN_8c0b76c4(void);
int FUN_8c09ef0a(int a4, int a5, int a6, int a7);
void FUN_8c09cd9a(int a4, int a5, int a6, int a7);
int FUN_8c073a06(void);

int FUN_8c09ef0a(int a4, int a5, int a6, int a7)
{
    register int t2;

    if ((*(int *)((a4 + 0xC))) != 0) {
        *(volatile int *)((a4 + 0x4));
        return FUN_8c075102();
    }
    t2 = *(int *)((a4 + 0x4));
    return ((int (*)(int, int, int, int))(0x8C0B754C))(t2, a5, a6, a7);
}

void FUN_8c09cd9a(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x4))) != 0) {
        FUN_8c073294((*(int *)((a4 + 0x0))), a5, a6, a7);
    return;
    }
}

int FUN_8c073a06(void)
{
    thunk_FUN_8c0b76c4();
    FUN_8c09fecc();
    return ((int (*)(void))(0x8C09FF74))();
}
