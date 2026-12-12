int gdFsFinish(int a4, int a5, int a6, int a7);

int gdFsFinish(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C11F264;
    if (t0 != 0) {
        t1 = ((int (*)(int, int, int, int))((*(int *)((t0 + 0x14)))))(a4, a5, a6, a7);
        *(unsigned int *)0x8C11F264 = 0x0;
        t0 = t1;
    }
    return t0;
}

