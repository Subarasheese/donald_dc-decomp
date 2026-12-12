struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o4_int { char p[0x4]; int v; };
int FUN_8c075196(void);
int FUN_8c075980(int, int, int);
int FUN_8c080b60(int);
int FUN_8c09ffde(int, int, int, int, int, int, int, int);
int FUN_8c0fdb30(int);
int sdPstmPlay(int, int, int, int);
int FUN_8c061fea(int a4, int a5, int a6, int a7);

int FUN_8c061fea(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t11;
    register int t20;

    t0 = (((struct o0_int *)0x8C3097EC)->v);
    *(unsigned int *)(((int)stk + 0)) = (0x8C309814 + ((((((t0 == 0)) ? 1 : 0) << 2) + (((t0 == 0)) ? 1 : 0)) << 2));
    FUN_8c075980((((((((struct o18_int *)0x8C3097A0)->v)) << 8) << 2) << 1), (*(int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0x10))), 0xFFFFFFFF);
    *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0xC)) = ((*(int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0xC))) + (((((((struct o18_int *)0x8C3097A0)->v)) << 8) << 2) << 1));
    t11 = sdPstmPlay(((((struct o4_int *)0x8C3097A0)->v)), ((((struct o1C_int *)0x8C3097A0)->v)), ((((struct o20_int *)0x8C3097A0)->v)), 0x0);
    if (t11 != 0) {
        FUN_8c080b60(((((struct o28_int *)0x8C3097A0)->v)));
        FUN_8c0fdb30(((((struct o4_int *)0x8C3097A0)->v)));
        t20 = 0x6C;
        if (((((struct o20_int *)0x8C3097EC)->v)) != 0) {
            t20 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o20_int *)0x8C3097EC)->v))))(((((struct o24_int *)0x8C3097EC)->v)), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        }
        (((struct o0_uint *)0x8C3097A0)->v) = 0x0;
        return t20;
    }
    FUN_8c09ffde((*(int *)(((int)stk + 0))), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
    (((struct o0_uint *)0x8C3097A0)->v) = 0x3;
    return FUN_8c075196();
}

