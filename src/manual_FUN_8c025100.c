struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c0215c0(int, int, int, int, float, float, float);
int FUN_8c07bae0(void);
extern float _builtin_sqrtf(float);
void FUN_8c025100(int a4, int a5, int a6);

void FUN_8c025100(int a4, int a5, int a6)
{
    int stk[12];
    register float u11;
    register float u12;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register int t18;
    register float u19;
    register float u22;
    register float u24;
    register float u29;
    register int t31;
    register float u32;
    register float u34;
    register float u35;
    register float u36;
    register float u38;
    register float u40;
    register float u41;
    register float u43;
    register float u44;
    register float u45;
    float s1;

    *(unsigned int *)(((int)stk + 0)) = a6;
    (((struct o24_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o28_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o2C_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a4))->v));
    (((struct o8_float *)((((int)stk + 0) + 0x24)))->v) = (((((struct o8_float *)((((int)stk + 0) + 0x24)))->v)) + ((((struct o0_float *)0x8C0252E0)->v)));
    (((struct oC_float *)(((int)stk + 0)))->v) = ((((struct o24_float *)(((int)stk + 0)))->v));
    (((struct o10_float *)(((int)stk + 0)))->v) = ((((struct o28_float *)(((int)stk + 0)))->v));
    (((struct o14_float *)(((int)stk + 0)))->v) = ((((struct o2C_float *)(((int)stk + 0)))->v));
    (((struct o18_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
    (((struct o1C_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o20_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a5))->v));
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x1C);
    u11 = (((struct o1C_float *)(((int)stk + 0)))->v);
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x18);
    u12 = (((struct o18_float *)(((int)stk + 0)))->v);
    u14 = (u12 * u12);
    u14 = u14 + (-u11) * (-u11);
    s1 = _builtin_sqrtf(u14);
    if (!(((((struct o4_float *)0x8C0252E0)->v)) > s1)) {
        u15 = (((struct o8_float *)0x8C0252E0)->v);
        u16 = (((struct oC_float *)0x8C0252E0)->v);
        u17 = (((struct o10_float *)0x8C0252E0)->v);
        t18 = FUN_8c07bae0();
        u19 = (((struct o18_float *)0x8C0252E0)->v);
        u22 = (((float)t18 * u16) / u17);
        u24 = ((*(float *)(((*(int *)(((int)stk + 8))) + 0x0))) * (u22 + u19));
        (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct o24_float *)(((int)stk + 0)))->v)) + (u24 - (((-u11) * (u15 / s1)))));
        u29 = ((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))) * (u22 + u19));
        (((struct o4_float *)((((int)stk + 0) + 0x24)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x24)))->v)) + (u29 - ((u12 * (u15 / s1)))));
        t31 = FUN_8c07bae0();
        u32 = (((struct o18_float *)0x8C0252E0)->v);
        u34 = (((struct oC_float *)(((int)stk + 0)))->v);
        u35 = (((float)t31 * u16) / u17);
        u36 = *(float *)(((*(int *)(((int)stk + 8))) + 0x0));
        u38 = ((-u11) * (u15 / s1));
        u38 = u38 + ((u35 + u32)) * u36;
        (((struct oC_float *)(((int)stk + 0)))->v) = (u34 + u38);
        u40 = (((struct o4_float *)((((int)stk + 0) + 0xC)))->v);
        u41 = *(float *)(((*(int *)(((int)stk + 4))) + 0x0));
        u43 = (u12 * (u15 / s1));
        u43 = u43 + ((u35 + u32)) * u41;
        (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = (u40 + u43);
        u44 = (((struct o1C_float *)0x8C0252E0)->v);
        u45 = (((struct o20_float *)0x8C0252E0)->v);
        FUN_8c0215c0(0x30005100, (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x18), (*(int *)(((int)stk + 0))), u44, ((((struct o0_float *)0x8C0252E0)->v)), u45);
        FUN_8c0215c0(0x30005100, (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18), (*(int *)(((int)stk + 0))), u44, ((((struct o0_float *)0x8C0252E0)->v)), u45);
    } else {
        s1;
        s1;
    }
}

