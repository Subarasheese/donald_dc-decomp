int fmMngExecServer(int, int, int, int);
int FUN_8c020c74(int a4, int a5, int a6, int a7);

int FUN_8c020c74(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;

    t0 = a4;
    for (;;) {
        t1 = fmMngExecServer(t0, a5, a6, a7);
        t0 = t1;
        if ((t1 != 1) && (t0 != 3)) continue;
        break;
    }
    return t0;
}

