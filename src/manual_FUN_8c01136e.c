int FUN_8c0110a0(int);
int FUN_8c020c08(int, int, int);
int FUN_8c0d7406(int);
int FUN_8c0d9060(int);
int FUN_8c0d91a4(void);
int gdFsEntryErrFuncAll(int, int, int, int);
int kmSetSystemConfiguration(int);
int FUN_8c01136e(int a4, int a5, int a6, int a7);

int FUN_8c01136e(int a4, int a5, int a6, int a7)
{
    int stk[73];

    *(unsigned int *)(((int)stk + 0)) = a4;
    gdFsEntryErrFuncAll(0x8C011020, 0x0, a6, a7);
    FUN_8c020c08((((int)stk + 0) + 0x4), 0x0, 0x20);
    FUN_8c0d9060((((int)stk + 0) + 0x4));
    FUN_8c0d7406(0x8C12EA4C);
    *(unsigned int *)0x8C12EAB0 = 0x100011;
    kmSetSystemConfiguration(0x8C12EAAC);
    FUN_8c0110a0((*(int *)(((int)stk + 0))));
    *(unsigned int *)0x8C12EAB0 = 0x31;
    kmSetSystemConfiguration(0x8C12EAAC);
    return (FUN_8c0d91a4());
}

