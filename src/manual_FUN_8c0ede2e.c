int FUN_8c0eab2e(int, int);
int FUN_8c0eac36(int);
int FUN_8c1044cc(int, int, int, int, int);
int FUN_8c0ede2e(int a4, int a5, int a6);

int FUN_8c0ede2e(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000135);
    }
    return (FUN_8c1044cc(a4, 0x0, 0xA, a5, a6));
}

