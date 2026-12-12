extern int FUN_8c0596e0();
int FUN_8c063b9a(int);
int FUN_8c04bc36(void);

int FUN_8c04bc36(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t1 = FUN_8c063b9a((*(int *)(((*(int *)(((*(int *)0x8C157FA4) + 0x4))) + 0x20))));
    t2 = ((int (*)(int))(FUN_8c0596e0))(t1);
    t3 = *(int *)((t1 + 0x4));
    t1 = *(int *)((t3 + 0x30));
    t4 = t2;
    t5 = t1;
    t6 = t0;
    t0 = t2;
    t2 = (*(int *)((t3 + 0x34)));
    t3 = t1;
    for (;;) {
        if ((int)t2 <= 0) {
            break;
        }
        t6 = t3;
        t5 = (*(int *)((t6 + 0x0)));
        t1 = ((int (*)(int, int))(FUN_8c0596e0))(t5, t6);
        t4 = t1;
        t6 = t3;
        t6 = (t6 + 0x4);
        t5 = t3;
        t3 = t6;
        t0 = (t0 + t4);
        t2 = (t2 - 1);
    }
    return t0;
}

