int FUN_8c0441e8(int);
int FUN_8c0608e0(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0644de(int, int, int, int);
int FUN_8c0604a0(int a4, int a5, int a6, int a7);

int FUN_8c0604a0(int a4, int a5, int a6, int a7)
{
    int stk[1];

    FUN_8c0644de(a4, a5, a6, a7);
    FUN_8c0608e0(0x1, (*(int *)0x8C3050FC), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    return FUN_8c0441e8(0x1);
}

