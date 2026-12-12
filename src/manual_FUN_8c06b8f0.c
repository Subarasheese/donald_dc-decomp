int FUN_8c06b8f0(int a4, int a5, int a6, int a7);

int FUN_8c06b8f0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C0CC988;
    if (t0 != 0) {
        t1 = ((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7);
        return t1;
    }
    return 0x0;
}

