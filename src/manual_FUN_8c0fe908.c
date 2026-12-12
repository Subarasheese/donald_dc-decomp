int FUN_8c0e5690(int);
int FUN_8c0e593e(int);
int FUN_8c0fe908(int a4, int a5, int a6, int a7);

int FUN_8c0fe908(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = FUN_8c0e593e(a4);
    if (t0 != 0) {
        return FUN_8c0e5690(0xFFFFFF35);
    }
    t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((a4 + 0x0))) + 0x24)))))(a4, a5, a6, a7);
    if ((int)t0 < 0) {
        return FUN_8c0e5690(0xFFFFFF36);
    }
    *(unsigned int *)((a6 + 0x0)) = t0;
    return 0x0;
}

