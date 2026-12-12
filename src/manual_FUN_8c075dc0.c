int FUN_8c074fd8(void);
int FUN_8c0a1722(int, int, int, int);
int FUN_8c0e459c(void);
int FUN_8c075dc0(int a4, int a5, int a6, int a7);

int FUN_8c075dc0(int a4, int a5, int a6, int a7)
{
    *(unsigned int *)0x8C0D00CC = ((*(int *)0x8C0D00CC) + 0x1);
    FUN_8c0a1722(0x8C0D00CC, a5, a6, a7);
    FUN_8c0e459c();
    return FUN_8c074fd8();
}

