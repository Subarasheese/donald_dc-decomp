struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o4_int { char p[0x4]; int v; };
int FUN_8c061fea(int, int, int, int, int, int, int);
int FUN_8c0807c0(int, int, int, int);
int FUN_8c080b60(int);
int FUN_8c08c4a0(int);
int FUN_8c0fdb30(int);
int FUN_8c074d00(int a4, int a5, int a6, int a7);

int FUN_8c074d00(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;
    register int t21;
    register int t2;

    t0 = FUN_8c0807c0(a4, a5, a6, a7);
    t21 = t0;
    if (t0 != 1) {
        t2 = FUN_8c08c4a0(((((struct o28_int *)0x8C3097A0)->v)));
        if (t2 == 1) {
            FUN_8c061fea(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
        }
        t21 = t2;
        if (t2 == 3) {
            FUN_8c080b60(((((struct o28_int *)0x8C3097A0)->v)));
            FUN_8c0fdb30(((((struct o4_int *)0x8C3097A0)->v)));
            t21 = 0x6C;
            if (((((struct o0_int *)0x8C30980C)->v)) != 0) {
                t21 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C30980C)->v))))(((((struct o4_int *)0x8C30980C)->v)), a5, a6, a7);
            }
            (((struct o0_uint *)0x8C3097A0)->v) = 0x0;
        }
    }
    return t21;
}

