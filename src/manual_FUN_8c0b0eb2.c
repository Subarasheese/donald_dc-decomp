int FUN_8c054d00(void);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c075fb2(int, int, int);
int FUN_8c083e44(int, int, int);
int FUN_8c0a2f0e(int, int, int);
int FUN_8c0a93da(int, int);
int FUN_8c0b0eb2(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);

int FUN_8c0b0eb2(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4)
{
    int stk[12];
    register float u6;
    register int t7;
    register int t8;
    register float u9;
    register float u15;
    register float u12;
    register int t20;
    register float u23;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(float *)(((int)stk + 4)) = f4;
    FUN_8c070352((((int)stk + 0) + 0x24), a8, a6);
    FUN_8c083e44((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x24), a7);
    FUN_8c070352((((int)stk + 0) + 0x18), a5, a6);
    FUN_8c083e44((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x18), a7);
    FUN_8c075fb2((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24), 0x0);
    u6 = *(float *)(((int)stk + 4));
    t7 = FUN_8c0a93da(0x5, (*(int *)(((int)stk + 0))));
    t8 = *(int *)0x8C157E28;
    u9 = (u6 / (float)a9);
    if ((int)(t8 - t7) < (int)a10) {
        u9 = (((u6 / (float)a9) / (float)a10) * (float)(t8 - t7));
    }
    u15 = u9;
    if ((int)(t8 - t7) > (int)(a9 - a10)) {
        u12 = ((u9 / (float)a10) * (float)(t8 - t7));
        u12 = -u12;
        u15 = (((((float)a9 * u9) / (float)a10)) + u12);
    }
    FUN_8c07042a((((int)stk + 0) + 0xC), a7);
    t20 = FUN_8c054d00();
    u23 = (float)t20;
    if ((int)t20 < 0) {
        u23 = ((float)t20 + 4.2949673e+09f);
    }
    *(float *)(((int)stk + 8)) = (u15 * u23);
    FUN_8c070352((((int)stk + 0) + 0x24), a8, a6);
    FUN_8c0a2f0e((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x24), a5);
    return (FUN_8c070334(a5, a5, a6));
}

