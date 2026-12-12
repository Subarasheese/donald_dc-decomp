struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o4_int { char p[0x4]; int v; };
int FUN_8c075980(int, int, int);
int FUN_8c0807c0(int, int, int, int);
int FUN_8c08c4a0(int);
int FUN_8c09ffde(int, int, int, int, int, int, int, int);
int FUN_8c0a00fc(int);
int FUN_8c0fdc10(int, int, int, int);
int FUN_8c074d9a(int a4, int a5, int a6, int a7);

int FUN_8c074d9a(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t1;
    register int t5;
    register int t7;
    register int t17;

    t0 = (((struct o0_int *)0x8C3097EC)->v);
    *(unsigned int *)(((int)stk + 8)) = ((((t0 << 2) + t0) << 2) + 0x8C309814);
    *(unsigned int *)(((int)stk + 4)) = (0x8C309814 + ((((((t0 == 0)) ? 1 : 0) << 2) + (((t0 == 0)) ? 1 : 0)) << 2));
    t1 = FUN_8c0807c0(t0, (0x8C309814 + ((((((t0 == 0)) ? 1 : 0) << 2) + (((t0 == 0)) ? 1 : 0)) << 2)), a6, a7);
    if (t1 != 1) {
        FUN_8c0a00fc((*(int *)(((int)stk + 8))));
        t5 = FUN_8c08c4a0(((((struct o28_int *)0x8C3097A0)->v)));
        if (t5 != 0) {
            t7 = FUN_8c09ffde((*(int *)(((int)stk + 4))), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
            (((struct o0_uint *)0x8C3097A0)->v) = 0x3;
            return t7;
        }
        t17 = FUN_8c0fdc10(((((struct o4_int *)0x8C3097A0)->v)), ((((struct o4_int *)0x8C3097EC)->v)), 0x800, ((int)stk + 0));
        if (t17 != 0) {
            *(unsigned int *)0x8C0D0034 = ((*(int *)0x8C0D0034) + 0x1);
        }
        if ((*(int *)(((int)stk + 0))) != 0) {
            t17 = (FUN_8c075980(0x0, 0x0, 0xFFFFFFFF));
        }
        return t17;
    }
    return t1;
}

