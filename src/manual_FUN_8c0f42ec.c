int FUN_8c1090c6(int, int);
int vmsfs_c_getstate(int);
int FUN_8c0f42ec(int a4, int a5);

int FUN_8c0f42ec(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return FUN_8c1090c6(a4, a5);
}

