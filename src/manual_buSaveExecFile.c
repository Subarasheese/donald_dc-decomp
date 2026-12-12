int vmsfs_c_getstate(int);
int vmsfs_c_setfname(int, int, int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vmsfs_c_settime(int, int);
int buSaveExecFile(int a4, int a5, int a6, int a7, int a8, int a9);

int buSaveExecFile(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t0;
    register int t5;

    t0 = vmsfs_c_getstate(a4);
    t5 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xD);
        vmsfs_c_setparam(a4, a4, a5, a6, a7, a8, a9);
        vmsfs_c_setfname(a4, a5, a5);
        vmsfs_c_settime(a4, a8);
        t5 = 0x0;
    }
    return t5;
}

