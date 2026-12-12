struct o10_float { char p[0x10]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c0459a0(float);
float FUN_8c0459ca(void);
int FUN_8c0459d8(int, int, float);
int FUN_8c045ad8(void);
int FUN_8c07a540(int, float);
int FUN_8c08b9a0(int a4, int a5, float f4, float f5);

int FUN_8c08b9a0(int a4, int a5, float f4, float f5)
{
    int stk[15];
    register int t0;
    register float t1;
    register float u4;
    register int t5;
    register int t6;
    register float u9;
    register float u11;
    register int t12;
    register float u13;
    register int t15;
    register float u16;
    register float u19;
    register float u23;
    register float u24;
    register float u25;
    register int t26;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(float *)(((int)stk + 8)) = f4;
    *(float *)(((int)stk + 4)) = f5;
    t0 = *(int *)(((int)_builtin_get_gbr() + 12));
    t1 = FUN_8c0459ca();
    FUN_8c0459a0((*(float *)(((int)stk + 8))));
    u4 = *(float *)(((int)stk + 4));
    t5 = *(int *)0x8C17832C;
    (((struct o10_float *)(t5))->v) = u4;
    (((struct oC_float *)(t5))->v) = u4;
    (((struct o8_float *)(t5))->v) = u4;
    t6 = *(int *)((t0 + 0x4));
    u9 = (float)t6;
    if (0.0f > (float)t6) {
        u9 = ((float)t6 + 4.2949673e+09f);
    }
    u11 = *(float *)((a4 + 0x0));
    t12 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (t12 + 0x4);
    u13 = (u11 * u9);
    t15 = *(int *)((t0 + 0x0));
    u16 = ((*(float *)((((t12 + 0x4) - 4) + 0x0))) * u9);
    u19 = (float)t15;
    if (0.0f > (float)t15) {
        u19 = ((float)t15 + 4.2949673e+09f);
    }
    u23 = (((((struct o4_float *)(a4))->v)) * u19);
    u24 = *(float *)(((*(int *)(((int)stk + 0))) + 0x0));
    (((struct oC_float *)(((int)stk + 0)))->v) = (u13 * 0.00999999978f);
    (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = (u23 * 0.00999999978f);
    (((struct o18_float *)(((int)stk + 0)))->v) = (u13 * 0.00999999978f);
    u25 = (u24 * u19);
    (((struct o4_float *)((((int)stk + 0) + 0x18)))->v) = (u25 * 0.00999999978f);
    (((struct o24_float *)(((int)stk + 0)))->v) = (u16 * 0.00999999978f);
    (((struct o4_float *)((((int)stk + 0) + 0x24)))->v) = (u23 * 0.00999999978f);
    (((struct o30_float *)(((int)stk + 0)))->v) = (u16 * 0.00999999978f);
    (((struct o4_float *)((((int)stk + 0) + 0x30)))->v) = (u25 * 0.00999999978f);
    t26 = *(int *)0x8C17832C;
    *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = t26;
    *(unsigned int *)((t26 + 0x0)) = 0xFFFFFBF7;
    *(unsigned int *)(((int)_builtin_get_gbr() + 24)) = 0xFFFFFBF7;
    *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = 0xFFFFFBF7;
    *(unsigned int *)0x8C0CCE20 = 0x0;
    FUN_8c0459d8(0x8C17832C, (((int)stk + 0) + 0x30), (u25 * 0.00999999978f));
    FUN_8c045ad8();
    FUN_8c07a540((((int)stk + 0) + 0xC), ((((struct o8_float *)(a4))->v)));
    return (FUN_8c0459a0(t1));
}

