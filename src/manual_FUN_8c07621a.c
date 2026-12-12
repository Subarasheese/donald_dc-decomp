int FUN_8c0761ce(int, int, int);
float FUN_8c08c6f2(int, int, int);
float FUN_8c094bc0(int, int, int);
int FUN_8c07621a(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c07621a(int a4, int a5, int a6, int a7, int a8, int a9)
{
    *(float *)((a7 + 0x0)) = (FUN_8c094bc0(a5, a6, a9));
    *(float *)((a8 + 0x0)) = (FUN_8c08c6f2(a5, a6, a9));
    return FUN_8c0761ce(a4, a7, a8);
}

