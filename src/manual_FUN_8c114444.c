int FUN_8c0ef446(int, int, int, int);
int FUN_8c119556(int, int);
int FUN_8c114444(int a4, int a5, int a6, int a7);

int FUN_8c114444(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    if ((*(int *)((a4 + 0x4))) != 0) {
        t0 = FUN_8c0ef446((*(int *)((a4 + 0x4))), a5, a6, a7);
        *(unsigned int *)((a4 + 0x4)) = 0x0;
        t1 = t0;
    }
    t0 = t1;
    if ((*(int *)((a4 + 0x8))) != 0) {
        t1 = *(signed char *)((a4 + 0x2));
        t0 = t1;
        if (t1 == 0) {
            if ((*(int *)0x8C3688F8) == 1) {
                FUN_8c119556((*(int *)((a4 + 0x28))), (*(int *)((a4 + 0x2C))));
            }
            t1 = *(int *)((a4 + 0x8));
            t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0xC)))))(t1, a5, a6, a7);
            *(unsigned int *)((a4 + 0x8)) = 0x0;
        }
    }
    return t0;
}

