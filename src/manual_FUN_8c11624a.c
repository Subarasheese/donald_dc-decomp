int thunk_FUN_8c0e7c08(int, int);
int thunk_FUN_8c0e84f8(int, int, int, int);
int FUN_8c11624a(int a4, int a5, int a6, int a7);

int FUN_8c11624a(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t4;

    t1 = thunk_FUN_8c0e84f8((*(int *)((a4 + 0xC))), a5, a6, a7);
    t4 = t1;
    if ((int)t1 <= 0) {
        thunk_FUN_8c0e7c08((*(int *)((a4 + 0xC))), 0x0);
        *(unsigned char *)((a4 + 0x1)) = 0x5;
        t4 = 0x5;
    }
    return t4;
}

