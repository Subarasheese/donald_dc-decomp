struct o838_int { char p[0x838]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c03bdd6(int);
int FUN_8c058840(void);
int FUN_8c063820(int, int);
int FUN_8c0763c0(int);
int FUN_8c0763c8(int, int, int);
int FUN_8c076766(int, int);
int FUN_8c09f660(int);
int thunk_FUN_8c01694c(int);
int FUN_8c073fb6(int a4);

int FUN_8c073fb6(int a4)
{
    int stk[70];
    register int t1;
    register int t25;
    register int t3;
    register int t4;
    register int t14;
    register int t16;
    register int t18;
    register int t22;

    *(unsigned int *)((a4 + 0x1C)) = 0x2;
    FUN_8c063820((a4 + 0x8), (((int)stk + 0) + 0x18));
    t1 = FUN_8c0763c0((((int)stk + 0) + 0x18));
    t25 = 0x0;
    if (t1 != 0) {
        FUN_8c0763c8(t1, 0x18, ((int)stk + 0));
        t3 = *(int *)(((int)stk + 20));
        t4 = FUN_8c076766(0x2, t3);
        *(unsigned int *)((a4 + 0x20)) = t4;
        FUN_0c187a88(t4, ((int)stk + 0), 0x18);
        FUN_8c0763c8(t1, t3, ((*(int *)((a4 + 0x20))) + 0x18));
        FUN_8c03bdd6(t1);
        *(unsigned int *)0x8C300AC0 = ((*(int *)0x8C300AC0) + ((((((struct o838_int *)(t1))->v)) + 0x7FF) & 0xFFFFF800));
        *(volatile int *)0x8C300AB8;
        FUN_8c058840();
        thunk_FUN_8c01694c(t1);
        t14 = *(int *)((a4 + 0x20));
        *(unsigned int *)((t14 + 0x4)) = ((*(int *)((t14 + 0x4))) + t14);
        t16 = *(int *)((a4 + 0x20));
        *(unsigned int *)((t16 + 0xC)) = ((*(int *)((t16 + 0xC))) + t16);
        t18 = *(int *)((a4 + 0x20));
        *(unsigned int *)((a4 + 0x24)) = (((*(int *)((t18 + 0x10))) * 0x64) + (*(int *)((t18 + 0xC))));
        t22 = FUN_8c09f660((*(int *)((a4 + 0x0))));
        t25 = 0x1;
        if (t22 == 0) {
            t25 = 0x0;
        }
    }
    return t25;
}

