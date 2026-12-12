int FUN_8c05a68e(int, int);
extern int FUN_8c0d06a2();
int FUN_8c0d0770(int, int);
int FUN_8c06be56(int a4, int a5, int a6, int a7);

int FUN_8c06be56(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t41;
    register int t2;
    register int t12;
    register int t13;
    register int t23;
    int t25;
    register int t27;
    int t1;
    register int t17;
    register int t20;

    t0 = *(int *)((a4 + 0x4));
    t41 = 0x0;
    if ((t0 != 0) && (t1 = *(int *)((a4 + 0x0)), (unsigned int)t1 >= (unsigned int)t0)) {
    } else {
        t2 = ((int (*)(int, int, int, int))(FUN_8c0d06a2))(0xC, a5, a6, a7);
        t41 = 0x0;
        if (t2 != 0) {
            if ((*(int *)((a4 + 0x4))) == 0) {
                t17 = (*(int *)((a4 + 0x10)));
            } else {
                t12 = *(int *)((a4 + 0x4));
                t13 = *(int *)((a4 + 0x0));
                t20 = *(int *)((a4 + 0x10));
                t17 = (t12 - t13);
                if ((unsigned int)t20 < (unsigned int)(t12 - t13)) {
                    t17 = t20;
                }
            }
            t23 = ((int (*)(int, int))(FUN_8c0d06a2))(((*(int *)((a4 + 0x8))) + t17), t20);
            *(unsigned int *)((t2 + 0x0)) = t23;
            if (t23 == 0) {
                FUN_8c0d0770(t2, t23);
                t41 = 0x0;
            } else {
                *(unsigned int *)((t2 + 0x4)) = t17;
                t25 = *(int *)((t2 + 0x0));
                t27 = t25;
                if ((0x3 & t25) != 0) {
                    t27 = ((((unsigned int)t25 >> 2) + 0x1) << 2);
                }
                *(unsigned int *)((t27 + 0x0)) = t17;
                FUN_8c05a68e(a4, t27);
                *(unsigned int *)((t2 + 0x8)) = (*(int *)((a4 + 0x30)));
                *(unsigned int *)((a4 + 0x30)) = t2;
                *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) + t17);
                t41 = 0x1;
            }
        }
    }
    return t41;
}

