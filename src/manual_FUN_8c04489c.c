struct o0_float { float v; };
struct o0_uint { unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
int FUN_8c015820(int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020c08(int, int, int);
int FUN_8c038242(void);
int FUN_8c043a00(void);
int FUN_8c043a0e(void);
int FUN_8c043a1c(void);
int FUN_8c044d2e(void);
int FUN_8c047f60(void);
float FUN_8c0a4704(float, float);
int kmSetCheapShadowMode(int);
int FUN_8c04489c(void);

int FUN_8c04489c(void)
{
    int stk[3];
    register int t5;
    register int t10;
    register int t15;
    register int t20;
    register int t25;
    register int t30;
    register int t35;
    register int t42;

    if (((((struct o4_int *)0x8C0CE05C)->v)) == 0) {
    } else {
        (((struct o4_uint *)0x8C0CE05C)->v) = 0x0;
        *(float *)0x8C178214 = ((FUN_8c0a4704((1.0f + 1.0f), 22.0f)) * 3.0f);
        *(unsigned int *)(((int)_builtin_get_gbr() + 92)) = 0x0;
        if ((*(int *)0x8C0CCD50) != 0) {
            t5 = (FUN_8c020730(0x2EE0));
        } else {
            t5 = (FUN_8c020624(0x2EE0));
        }
        *(unsigned int *)(((int)_builtin_get_gbr() + 44)) = t5;
        if ((*(int *)0x8C0CCD50) != 0) {
            t10 = (FUN_8c020730(0x2EE0));
        } else {
            t10 = (FUN_8c020624(0x2EE0));
        }
        *(unsigned int *)(((int)_builtin_get_gbr() + 48)) = t10;
        if ((*(int *)0x8C0CCD50) != 0) {
            t15 = (FUN_8c020730(0xFA0));
        } else {
            t15 = (FUN_8c020624(0xFA0));
        }
        *(unsigned int *)(((int)_builtin_get_gbr() + 52)) = t15;
        if ((*(int *)0x8C0CCD50) != 0) {
            t20 = (FUN_8c020730(0xFA0));
        } else {
            t20 = (FUN_8c020624(0xFA0));
        }
        *(unsigned int *)(((int)_builtin_get_gbr() + 56)) = t20;
        if ((*(int *)0x8C0CCD50) != 0) {
            t25 = (FUN_8c020730(0x3E80));
        } else {
            t25 = (FUN_8c020624(0x3E80));
        }
        *(unsigned int *)(((int)_builtin_get_gbr() + 60)) = t25;
        if ((*(int *)0x8C0CCD50) != 0) {
            t30 = (FUN_8c020730(0x10));
        } else {
            t30 = (FUN_8c020624(0x10));
        }
        *(unsigned int *)(((int)_builtin_get_gbr() + 64)) = t30;
        if ((*(int *)0x8C0CCD50) != 0) {
            t35 = (FUN_8c020730(0x1F40));
        } else {
            t35 = (FUN_8c020624(0x1F40));
        }
        *(unsigned int *)(((int)_builtin_get_gbr() + 68)) = t35;
        FUN_8c020c08((*(int *)(((int)_builtin_get_gbr() + 48))), 0x0, 0x2EE0);
        if ((*(int *)0x8C0CCD50) != 0) {
            t42 = (FUN_8c020730(0x34));
        } else {
            t42 = (FUN_8c020624(0x34));
        }
        *(unsigned int *)0x8C178324 = t42;
        *(float *)((t42 + 0x0)) = 0.0f;
        *(float *)((((int)stk + 8) + 0x0)) = ((((struct o0_float *)0x8C044B30)->v));
        *(unsigned int *)(((int)_builtin_get_gbr() + 4)) = (*(int *)(((int)stk + 8)));
        *(float *)((((int)stk + 8) + 0x0)) = ((((struct o4_float *)0x8C044B30)->v));
        *(unsigned int *)(((int)_builtin_get_gbr() + 8)) = (*(int *)(((int)stk + 8)));
        FUN_8c020c08(0x8C1753E0, 0x0, 0x10);
        FUN_8c038242();
        FUN_8c015820(0x8C17832C);
        FUN_8c047f60();
    }
    (((struct o0_uint *)0x8C0CE05C)->v) = 0x1;
    *(int *)((int)stk + 4) = ((FUN_8c043a1c()));
    *(int *)((int)stk + 0) = ((FUN_8c043a0e()));
    FUN_8c043a00();
    FUN_8c044d2e();
    return (kmSetCheapShadowMode(0x9B));
}

