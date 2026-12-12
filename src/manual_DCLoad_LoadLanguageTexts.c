typedef struct { int w[3]; } Stk3;
struct o0_int { int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c012acc(int);
int FUN_8c01673e(int, int, int);
int FUN_8c0169f8(int, int, int);
int FUN_8c082fa0(int);
int FUN_8c0d06a2(int);
int _ray2_slow_strcmp1(int, int);
int sprintf(int, Stk3);
int DCLoad_LoadLanguageTexts(int a4);

int DCLoad_LoadLanguageTexts(int a4)
{
    int stk[660];
    register int t2;
    register int t26;
    register int t22;
    register int t23;
    register int t24;
    register int t25;

    *(int *)((int)stk + 12) = a4;
    *(int *)((int)stk + 8) = 0x8C0C0668;
    sprintf((0x108 + ((int)stk + 8)), *(Stk3 *)((int)stk + 8));
    *(int *)((int)stk + 4) = 0x8C0C0638;
    *(int *)((int)stk + 0) = 0x8C0C0670;
    sprintf((((int)stk + 0) + 0x10), *(Stk3 *)((int)stk + 0));
    t2 = FUN_8c01673e((0x100 + ((int)stk + 16)), ((int)stk + 16), (0x200 + ((int)stk + 16)));
    if (t2 == 0) {
        if ((*(signed char *)0x8C0CE2B8) == 0) {
            *(unsigned int *)((((((struct o0_int *)0x8C3050E0)->v)) + 0x0)) = (FUN_8c0d06a2((*(int *)((((((struct o0_int *)0x8C0CE2A8)->v)) + 0x4)))));
            (((struct o10_uchar *)0x8C0CE2A8)->v) = 0x1;
        }
        FUN_8c0169f8((0x200 + ((int)stk + 16)), (*(int *)(((int)stk + 2632))), (*(int *)((((((struct o0_int *)0x8C3050E0)->v)) + 0x0))));
        FUN_8c012acc((0x200 + ((int)stk + 16)));
    }
    (((struct o8_uint *)0x8C3050E0)->v) = 0x0;
    t22 = FUN_8c082fa0(0x0);
    t26 = t22;
    if (t22 != 0) {
        t23 = 0x0;
        for (;;) {
            t24 = _ray2_slow_strcmp1(t22, 0x8C0C067C);
            if (t24 == 0) {
                break;
            }
            t23 = (t23 + 0x1);
            t22 = t23;
            t25 = FUN_8c082fa0(t22);
            t22 = t25;
            if (t22 == 0) {
                return t25;
            }
        }
        (((struct o8_uint *)0x8C3050E0)->v) = t23;
        (((struct oC_uint *)0x8C3050E0)->v) = (t23 + 0x1);
        t26 = t24;
    }
    return t26;
}

