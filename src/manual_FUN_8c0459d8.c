struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o8_float { char p[0x8]; float v; };
int FUN_8c015fdc(int, int, int, int, float);
int FUN_8c043ed6(void);
int FUN_8c0459d8(int a4, int a5, int a6, int a7, float f4);

int FUN_8c0459d8(int a4, int a5, int a6, int a7, float f4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    if ((((*(int *)(((int)_builtin_get_gbr() + 24))) & 0x100) != 0) && (t0 = *(int *)(((int)_builtin_get_gbr() + 84)), t0 != 0)) {
    } else {
        *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = (*(int *)0x8C17832C);
    }
    *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = ((*(int *)(((int)_builtin_get_gbr() + 24))) & (*(int *)(((*(int *)(((int)_builtin_get_gbr() + 84))) + 0x0))));
    FUN_8c015fdc((*(int *)(((int)_builtin_get_gbr() + 84))), a5, a6, a7, f4);
    *(unsigned int *)(((int)_builtin_get_gbr() + 80)) = ((((struct o4C_int *)((*(int *)(((int)_builtin_get_gbr() + 84)))))->v));
    FUN_8c043ed6();
    t0 = *(int *)(((int)_builtin_get_gbr() + 28));
    if ((t0 & 0x400000) == 0) {
        t1 = *(int *)(((int)_builtin_get_gbr() + 76));
        t2 = *(int *)(((int)_builtin_get_gbr() + 16));
        t3 = (((struct o2C_short *)(t2))->v);
        t7 = *(int *)(((int)_builtin_get_gbr() + 68));
        t5 = *(int *)((t2 + 0x4));
        u0 = *(float *)0x8C045B24;
        t2 = 0x8C045B24;
        if ((unsigned int)t5 < (unsigned int)((((t3 << 1) + t3) << 2) + t5)) {
            t6 = t5;
            for (;;) {
                u1 = (((((struct o10_float *)(t1))->v)) * ((((struct o4_float *)(t6))->v)));
                u1 = u1 + (*(float *)((t6 + 0x0))) * ((((struct o4_float *)(t1))->v));
                u2 = u1;
                u2 = u2 + ((((struct o8_float *)(t6))->v)) * ((((struct o1C_float *)(t1))->v));
                *(float *)((t7 + 0x0)) = ((u2 + 1.0f) * u0);
                u1 = (-(((((struct o8_float *)(t1))->v)) * (*(float *)((t6 + 0x0)))));
                u2 = (((((struct o14_float *)(t1))->v)) * ((((struct o4_float *)(t6))->v)));
                u3 = (((((struct o20_float *)(t1))->v)) * ((((struct o8_float *)(t6))->v)));
                (((struct o4_float *)(t7))->v) = ((((u1 - u2) - u3) + 1.0f) * u0);
                t6 = (t6 + 0xC);
                t7 = (t7 + 0x8);
                if ((unsigned int)t6 >= (unsigned int)((((t3 << 1) + t3) << 2) + t5)) {
                    break;
                }
            }
            t2 = 0x4;
        }
        return t2;
    }
    return t0;
}

