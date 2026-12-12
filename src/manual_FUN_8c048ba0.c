typedef struct { int w[3]; } Stk3;
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o838_int { char p[0x838]; int v; };
int FUN_8c012b02(int, int, int);
int FUN_8c01673e(int, int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int sprintf(int, Stk3);
int FUN_8c048ba0(int a4, int a5, int a6);

int FUN_8c048ba0(int a4, int a5, int a6)
{
    int stk[134];
    register int t4;
    register int t17;
    register int t12;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(int *)((int)stk + 16) = a4;
    *(int *)((int)stk + 12) = 0x8C0C06A8;
    sprintf((0x10C + ((int)stk + 12)), *(Stk3 *)((int)stk + 12));
    *(int *)((int)stk + 8) = ((*(int *)(((int)stk + 20))));
    *(int *)((int)stk + 4) = 0x8C0C0638;
    *(int *)((int)stk + 0) = 0x8C0C0690;
    sprintf((((int)stk + 0) + 0x18), *(Stk3 *)((int)stk + 0));
    t4 = FUN_8c01673e((0x104 + ((int)stk + 20)), (((int)stk + 20) + 0x4), a5);
    t17 = 0xFFFFFFFF;
    if (t4 == 0) {
        *(unsigned int *)((a6 + 0x0)) = ((((struct o838_int *)(a5))->v));
        *(unsigned int *)((a6 + 0x0)) = (((*(int *)((a6 + 0x0))) + 0x7FF) & 0xFFFFF800);
        if ((*(int *)0x8C0CCD50) != 0) {
            t12 = (FUN_8c020730(((*(int *)((a6 + 0x0))) + 0x20)));
        } else {
            t12 = (FUN_8c020624(((*(int *)((a6 + 0x0))) + 0x20)));
        }
        (((struct o0_uint *)0x8C0CE29C)->v) = t12;
        (((struct o4_uint *)0x8C0CE29C)->v) = ((t12 + 0x1F) & 0xFFFFFFE0);
        FUN_8c012b02(a5, (*(int *)((a6 + 0x0))), ((((struct o4_int *)0x8C0CE29C)->v)));
        t17 = 0x0;
    }
    return t17;
}

