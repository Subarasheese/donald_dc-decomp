/* Straight-line functions with calls and guards (batch gen_ag): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c07042a(int, int);
int FUN_8c09899c(int, int);
int FUN_8c0d0770(void);
int gdFsLoadDir(void);
int FUN_8c048140(int a4);
int FUN_8c04910c(void);
int thunk_FUN_8c0a097c(int a4, int a5);
int gdFsChangeDir(int a4);

int FUN_8c048140(int a4)
{
    return FUN_8c07042a(0x8C23FDF4, a4);
}

int thunk_FUN_8c0a097c(int a4, int a5)
{
    return FUN_8c09899c(a4, a5);
}

