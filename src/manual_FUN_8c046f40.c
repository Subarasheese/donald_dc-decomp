struct o838_int { char p[0x838]; int v; };
int FUN_8c012b02(int, int, int);
int FUN_8c0167fc(int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c0d06a2(int);
int FUN_8c046f40(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);

int FUN_8c046f40(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    register int t0;
    register int t1;

    FUN_8c0167fc(a4, a5);
    *(unsigned int *)((a7 + 0x0)) = ((((((struct o838_int *)(a5))->v)) + 0x7FF) & 0xFFFFF800);
    if (a11 != 0) {
        *(unsigned int *)((a10 + 0x0)) = (FUN_8c0d06a2((((a8 << 2) << 2) << 1)));
        *(unsigned int *)((a6 + 0x0)) = (FUN_8c0d06a2(((*(int *)((a7 + 0x0))) + 0x1F)));
        *(unsigned int *)((a9 + 0x0)) = (FUN_8c0d06a2(0x40000));
    } else {
        if ((*(int *)0x8C0CCD50) != 0) {
            t0 = (FUN_8c020730((((a8 << 2) << 2) << 1)));
        } else {
            t0 = (FUN_8c020624((((a8 << 2) << 2) << 1)));
        }
        *(unsigned int *)((a10 + 0x0)) = t0;
        if ((*(int *)0x8C0CCD50) != 0) {
            t0 = (FUN_8c020730(((*(int *)((a7 + 0x0))) + 0x1F)));
        } else {
            t0 = (FUN_8c020624(((*(int *)((a7 + 0x0))) + 0x1F)));
        }
        *(unsigned int *)((a6 + 0x0)) = t0;
        if ((*(int *)0x8C0CCD50) != 0) {
            t0 = (FUN_8c020730(0x40000));
        } else {
            t0 = (FUN_8c020624(0x40000));
        }
        *(unsigned int *)((a9 + 0x0)) = t0;
    }
    t0 = *(int *)((a7 + 0x0));
    if ((((*(int *)((a6 + 0x0))) + 0x20) & 31) != 0) {
        t1 = (((*(int *)((a6 + 0x0))) + 0x20) & 0xFFFFFFE0);
    } else {
        t1 = (*(int *)((a6 + 0x0)));
    }
    return FUN_8c012b02(a5, t0, t1);
}

