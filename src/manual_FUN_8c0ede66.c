struct o4F0_int { char p[0x4F0]; int v; };
int FUN_8c0eab2e(int, int);
int FUN_8c0eac36(int);
int FUN_8c103820(int, int, int);
int FUN_8c0ede66(int a4);

int FUN_8c0ede66(int a4)
{
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000135);
    }
    FUN_8c103820(a4, ((((struct o4F0_int *)((0x24F4 + a4)))->v)), 0x1);
    return 0x0;
}

