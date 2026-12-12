int FUN_8c0e59f6(int a4, int a5, int a6, int a7);

int FUN_8c0e59f6(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C11F4C8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x14));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0;
}

