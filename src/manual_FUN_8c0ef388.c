int FUN_8c0ef25e(int, int, int, int);
int FUN_8c10461e(int, int, int, int, int, int, int);
int gdFsDaGetInfo(int, int, int, int);
int strncpy(int, int, int);
int FUN_8c0ef388(int a4, int a5, int a6, int a7);

int FUN_8c0ef388(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;

    t0 = gdFsDaGetInfo(a4, a5, a6, a7);
    if (t0 == 0) {
        FUN_8c10461e(t0, 0x0, 0x0, 0x0, 0x8C11CAFC, a4, a5);
        return 0x0;
    }
    t3 = FUN_8c0ef25e(t0, 0x0, (((a5 << 8) << 2) << 1), a6);
    if (t3 != 0) {
        strncpy((t3 + 0x40), 0x8C11CB34, 0x20);
    }
    return t3;
}

