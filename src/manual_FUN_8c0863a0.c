struct o0_int { int v; };
struct o14_float { char p[0x14]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c043540(int, int, int, int, int, int, int, int, int, int);
int FUN_8c085c20(int, float);
int FUN_8c085cc0(int, float);
void FUN_8c0863a0(float f4);

void FUN_8c0863a0(float f4)
{
    int stk[11];
    register int t1;
    register int t5;
    register int t6;
    register int t7;
    register int t9;
    register int t10;
    register int t49;
    register int t18;
    int t19;

    t1 = (((struct o4_int *)0x8C0C2D0C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C0C2D0C)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C0C2D0C)->v));
    *(unsigned int *)(((int)_builtin_get_gbr() + 32)) = ((*(int *)(((int)_builtin_get_gbr() + 32))) | 0x100);
    *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = ((*(int *)(((int)_builtin_get_gbr() + 28))) & 0xFFFFFBFF);
    t5 = *(int *)(((int)_builtin_get_gbr() + 36));
    t6 = *(int *)(((int)_builtin_get_gbr() + 40));
    t7 = *(int *)(((int)_builtin_get_gbr() + 52));
    t10 = *(int *)(((int)_builtin_get_gbr() + 56));
    if ((unsigned int)(t7 + 0x10) > (unsigned int)t7) {
        t9 = t7;
        for (;;) {
            *(unsigned int *)((t9 + 0x0)) = t5;
            t9 = (t9 + 0x4);
            *(unsigned int *)((t10 + 0x0)) = t6;
            t10 = (t10 + 0x4);
            if ((unsigned int)(t7 + 0x10) <= (unsigned int)t9) {
                break;
            }
        }
    }
    t49 = t5;
    if (((*(int *)(((int)_builtin_get_gbr() + 92))) & 1) != 0) {
        t18 = *(int *)(((int)_builtin_get_gbr() + 80));
        if ((t18 != 0) && (t19 = *(int *)((t18 + 0x4)), (t19 & 32) != 0)) {
            FUN_8c085cc0(0x4, f4);
        } else {
            if (((*(int *)0x8C1756EC) & 8) == 0) {
                FUN_8c085c20(0x4, f4);
            } else {
                t49 = t5;
            }
        }
    }
    (((struct oC_float *)(((int)stk + 0)))->v) = 1.0f;
    (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = 1.0f;
    (((struct o14_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o4_float *)((((int)stk + 0) + 0x14)))->v) = 1.0f;
    (((struct o1C_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o4_float *)((((int)stk + 0) + 0x1C)))->v) = 0.0f;
    (((struct o24_float *)(((int)stk + 0)))->v) = 1.0f;
    (((struct o4_float *)((((int)stk + 0) + 0x24)))->v) = 0.0f;
    *(unsigned int *)(((int)_builtin_get_gbr() + 0)) = (((int)stk + 0) + 0xC);
    FUN_8c043540(((int)stk + 0), ((int)stk + 0), 0x2, t49, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20));
}

