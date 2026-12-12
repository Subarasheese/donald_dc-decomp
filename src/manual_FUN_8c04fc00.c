int FUN_0c187a88(int, int, int);
int FUN_8c0172aa(void);
int FUN_8c020624(int);
int FUN_8c0337f4(int, int);
int FUN_8c0430b6(int);
int FUN_8c0506e0(int);
int gdFsLoadDir(int, int, int, int);
int FUN_8c04fc00(int a4, int a5, int a6, int a7);

int FUN_8c04fc00(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    for (;;) {
        t0 = gdFsLoadDir(a5, (*(int *)0x8C3049D0), a6, a7);
        *(unsigned int *)0x8C157D98 = t0;
        if (t0 != -13) {
            break;
        }
    }
    t0 = *(int *)(((*(int *)0x8C3049D0) + 0x0));
    t1 = FUN_8c020624((((t0 - 1) * 0x2C) + 0x3C));
    *(unsigned int *)((a4 + 0x0)) = t1;
    t2 = (FUN_0c187a88(t1, (*(int *)0x8C3049D0), (((t0 - 1) * 0x2C) + 0x3C)));
    t1 = 0x0;
    t3 = ((*(int *)((a4 + 0x0))) + 0x10);
    for (;;) {
        if ((int)t1 >= (int)t0) {
            break;
        }
        t2 = (*(signed char *)((t3 + 0x8)));
        if (t2 == 0) {
            t2 = (FUN_8c0430b6(t3));
            if (t2 != 0) {
                t2 = (FUN_8c0506e0(t3));
            }
        } else {
            t2 = (FUN_8c0337f4((t3 + 0xA), 0x8C0C0AFC));
            if (t2 != 0) {
                t2 = (FUN_8c0337f4((t3 + 0xA), 0x8C0C0B00));
                if (t2 != 0) {
                    t2 = (FUN_8c0172aa());
                }
            }
        }
        t3 = (t3 + 0x2C);
        t1 = (t1 + 0x1);
    }
    return t2;
}

