struct o74_int { char p[0x74]; int v; };
int gdFsEntryErrFuncAll(int a4, int a5, int a6, int a7);

int gdFsEntryErrFuncAll(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C11F264;
    if (t0 != 0) {
        t1 = (((struct o74_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0;
}

