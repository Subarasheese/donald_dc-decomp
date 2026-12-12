extern int FUN_8c0feb4a(int,int,int,int,int,int,int);
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };

int FUN_8c0e85de(int, int);
int FUN_8c0e8654(int, int);
int FUN_8c0e8a18(int a4, int a5, int a6, int a7)
{
    int stk[14];
    register int t1;
    register int t5;
    register int t6;
    register int t13;
    register int t16;
    register int t17;
    register int t20;
    register int t21;
    register int t24;
    register int t25;
    register int t28;
    register int t29;
    register int t32;
    register int t33;
    register int t36;
    register int t37;
    register int t40;
    register int t60;

    *(unsigned int *)(((int)stk + 32)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C11C534;
        t60 = (FUN_8c0feb4a(a4, a5, a6, a7, 0x8C11C534,0,0));
    } else {
        t1 = *(int *)((a4 + 0x38));
        *(unsigned int *)(((int)stk + 8)) = t1;
        t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o44_int *)((*(int *)((t1 + 0x0)))))->v))))(t1, 0x4, (*(int *)(((int)stk + 32))), 0x0, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        t6 = *(int *)((a4 + 0x38));
        *(unsigned int *)(((int)stk + 8)) = t6;
        t60 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o48_int *)((*(int *)((t6 + 0x0)))))->v))))(t6, 0x4, (*(int *)(((int)stk + 4))), (((int)stk + 4) + 0x24), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        if ((int)(*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) > 0) {
            t13 = *(int *)((a4 + 0x38));
            *(unsigned int *)(((int)stk + 4)) = t13;
            t16 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t13 + 0x0))) + 0x30)))))(t13, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            *(unsigned int *)(((int)stk + 8)) = t16;
            t17 = *(int *)((a4 + 0x38));
            *(unsigned int *)(((int)stk + 4)) = t17;
            t20 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t17 + 0x0))) + 0x28)))))(t17, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            *(unsigned int *)(((int)stk + 44)) = t20;
            t21 = *(int *)((a4 + 0x38));
            *(unsigned int *)(((int)stk + 4)) = t21;
            t24 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t21 + 0x0))) + 0x38)))))(t21, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            *(unsigned int *)(((int)stk + 4)) = t24;
            *(unsigned int *)(((int)stk + 32)) = (((int)stk + 4) + 0x2C);
            t25 = *(int *)((a4 + 0x38));
            *(unsigned int *)(((int)stk + 36)) = t25;
            t28 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o40_int *)((*(int *)((t25 + 0x0)))))->v))))(t25, 0x0, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            *(unsigned int *)(((((int)stk + 4) + 0x2C) + 0x0)) = t28;
            *(unsigned int *)(((int)stk + 36)) = (((int)stk + 4) + 0x30);
            t29 = *(int *)((a4 + 0x38));
            *(unsigned int *)(((int)stk + 12)) = t29;
            t32 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o40_int *)((*(int *)((t29 + 0x0)))))->v))))(t29, 0x1, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            *(unsigned int *)(((((int)stk + 4) + 0x30) + 0x0)) = t32;
            t33 = *(int *)((a4 + 0x38));
            *(unsigned int *)(((int)stk + 12)) = t33;
            t36 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o48_int *)((*(int *)((t33 + 0x0)))))->v))))(t33, 0x0, (((int)stk + 4) + 0x14), (((int)stk + 4) + 0x18), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t37 = *(int *)((a4 + 0x38));
            *(unsigned int *)(((int)stk + 12)) = t37;
            t40 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o48_int *)((*(int *)((t37 + 0x0)))))->v))))(t37, 0x3, (((int)stk + 4) + 0xC), (((int)stk + 4) + 0x10), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            FUN_8c0e85de(a4, (*(int *)(((int)stk + 8))));
            FUN_8c0e8654(a4, (*(int *)(((int)stk + 44))));
            (((struct o60_uint *)(a4))->v) = (*(int *)(((int)stk + 4)));
            (((struct o64_uint *)(a4))->v) = (*(int *)(((*(int *)(((int)stk + 32))) + 0x0)));
            (((struct o68_uint *)(a4))->v) = (*(int *)(((*(int *)(((int)stk + 36))) + 0x0)));
            (((struct o6C_uint *)(a4))->v) = (*(int *)(((int)stk + 24)));
            (((struct o70_uint *)(a4))->v) = (*(int *)(((int)stk + 28)));
            (((struct o7C_uint *)(a4))->v) = (*(int *)(((int)stk + 16)));
            (((struct o80_uint *)(a4))->v) = (*(int *)(((int)stk + 20)));
            t60 = 0x80;
        }
    }
    return t60;
}
