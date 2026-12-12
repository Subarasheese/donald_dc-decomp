struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE8_float { char p[0xE8]; float v; };
struct oF0_int { char p[0xF0]; int v; };
float FUN_8c07b958(float);
float FUN_8c07bb0c(float);
float FUN_8c07bbc8(float);
int FUN_8c08555a(int, int);
float FUN_8c0a469c(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
void FUN_8c085654(int a4, int a5, int a6);

void FUN_8c085654(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;

    t0 = (((struct oF0_int *)(a6))->v);
    if ((t0 != (unsigned char)(*(signed char *)0x8C0D2EAC)) && (t0 != 0xDE)) {
        FUN_8c08555a(a6, ((((unsigned char)(*(signed char *)0x8C0D2EAC) == 1)) ? 1 : 0));
    }
    *(unsigned char *)0x8C0D2EB8 = 0x0;
    t0 = *(int *)((a5 + 0x4));
    u0 = (float)t0;
    if (0.0f > (float)t0) {
        u0 = ((float)t0 + 4.2949673e+09f);
    }
    u1 = (((struct o8_float *)(a4))->v);
    t0 = *(int *)((a5 + 0x0));
    u2 = (float)t0;
    if (0.0f > (float)t0) {
        u2 = ((float)t0 + 4.2949673e+09f);
    }
    u3 = (((struct oC_float *)(a4))->v);
    u4 = (float)((((struct o50_int *)(a5))->v));
    u4 = u4 + 0.5f * u0;
    (((struct o98_float *)(a6))->v) = u4;
    u4 = (float)((((struct o54_int *)(a5))->v));
    u4 = u4 + 0.5f * u2;
    (((struct o9C_float *)(a6))->v) = u4;
    t0 = *(int *)((a6 + 0x8));
    switch (t0) {
    case 101:
        (((struct o88_float *)(a6))->v) = 0.0f;
        (((struct o7C_float *)(a6))->v) = ((((struct o78_float *)(a6))->v));
        (((struct o8C_float *)(a6))->v) = (-(1.0f / (((((struct o78_float *)(a6))->v)) * ((((struct o8_float *)(a4))->v)))));
        (((struct o90_float *)(a6))->v) = (-(1.0f / (((((struct o7C_float *)(a6))->v)) * ((((struct oC_float *)(a4))->v)))));
        (((struct oD4_float *)(a6))->v) = 0.0f;
        (((struct oE4_float *)(a6))->v) = 0.0f;
        (((struct oB4_float *)(a6))->v) = 0.0f;
        (((struct oC4_float *)(a6))->v) = 0.0f;
        (((struct oB0_float *)(a6))->v) = 0.0f;
        (((struct oC0_float *)(a6))->v) = 0.0f;
        (((struct oDC_float *)(a6))->v) = 0.0f;
        (((struct oCC_float *)(a6))->v) = 0.0f;
        (((struct oAC_float *)(a6))->v) = -1.0f;
        (((struct oBC_float *)(a6))->v) = 1.0f;
        (((struct oD0_float *)(a6))->v) = -1.0f;
        (((struct oE0_float *)(a6))->v) = 1.0f;
        u1 = (((struct o8C_float *)(a6))->v);
        (((struct oC8_float *)(a6))->v) = ((-(u0 / u1)) * 0.5f);
        (((struct oB8_float *)(a6))->v) = ((-(u0 / u1)) * 0.5f);
        u0 = (((struct o90_float *)(a6))->v);
        (((struct oD8_float *)(a6))->v) = ((-(u2 / u0)) * 0.5f);
        (((struct oE8_float *)(a6))->v) = ((-(u2 / u0)) * 0.5f);
        break;
    case 100:
        (((struct o88_float *)(a6))->v) = 0.0f;
        t0 = *(int *)((a5 + 0x4));
        u1 = (float)t0;
        if ((int)t0 < 0) {
            u1 = ((float)t0 + 4.2949673e+09f);
        }
        u3 = (((((struct o78_float *)(a6))->v)) * u1);
        (((struct o8C_float *)(a6))->v) = (-(u0 / (u3 * ((((struct o8_float *)(a4))->v)))));
        t0 = *(int *)((a5 + 0x0));
        u1 = (float)t0;
        if ((int)t0 < 0) {
            u1 = ((float)t0 + 4.2949673e+09f);
        }
        u3 = (((((struct o7C_float *)(a6))->v)) * u1);
        (((struct o90_float *)(a6))->v) = (-(u2 / (u3 * ((((struct oC_float *)(a4))->v)))));
        (((struct oD4_float *)(a6))->v) = 0.0f;
        (((struct oE4_float *)(a6))->v) = 0.0f;
        (((struct oB4_float *)(a6))->v) = 0.0f;
        (((struct oC4_float *)(a6))->v) = 0.0f;
        (((struct oB0_float *)(a6))->v) = 0.0f;
        (((struct oC0_float *)(a6))->v) = 0.0f;
        (((struct oDC_float *)(a6))->v) = 0.0f;
        (((struct oCC_float *)(a6))->v) = 0.0f;
        (((struct oAC_float *)(a6))->v) = -1.0f;
        (((struct oBC_float *)(a6))->v) = 1.0f;
        (((struct oD0_float *)(a6))->v) = -1.0f;
        (((struct oE0_float *)(a6))->v) = 1.0f;
        u1 = (((struct o8C_float *)(a6))->v);
        (((struct oC8_float *)(a6))->v) = ((-(u0 / u1)) * 0.5f);
        (((struct oB8_float *)(a6))->v) = ((-(u0 / u1)) * 0.5f);
        u1 = (((struct o90_float *)(a6))->v);
        (((struct oD8_float *)(a6))->v) = ((-(u2 / u1)) * 0.5f);
        (((struct oE8_float *)(a6))->v) = ((-(u2 / u1)) * 0.5f);
        break;
    case 103:
        t1 = *(int *)((a5 + 0x4));
        u4 = (float)t1;
        if ((int)t1 < 0) {
            u4 = ((float)t1 + 4.2949673e+09f);
        }
        u5 = (((struct o8_float *)(a4))->v);
        u6 = FUN_8c07b958((((((struct o78_float *)(a6))->v)) * 0.5f));
        u7 = FUN_8c07bb0c((((((struct o78_float *)(a6))->v)) * 0.5f));
        u8 = (u4 * u5);
        u4 = (u8 * (u6 / u7));
        (((struct o88_float *)(a6))->v) = (u4 * 0.5f);
        u4 = (((struct o8_float *)(a4))->v);
        t1 = *(int *)((a5 + 0x4));
        u5 = (float)t1;
        if ((int)t1 < 0) {
            u5 = ((float)t1 + 4.2949673e+09f);
        }
        (((struct o8C_float *)(a6))->v) = (-((1.0f / u4) * (u0 / u5)));
        u4 = FUN_8c07bbc8((((((struct o7C_float *)(a6))->v)) * 0.5f));
        u5 = (((((struct o88_float *)(a6))->v)) * u4);
        u4 = (u2 / (u5 * (1.0f + 1.0f)));
        u4 = -u4;
        (((struct o90_float *)(a6))->v) = u4;
        t1 = *(int *)((a5 + 0x4));
        t2 = *(int *)((a5 + 0x3C));
        t3 = (((struct o50_int *)(a5))->v);
        u4 = (float)((unsigned int)t1 >> 1);
        if ((int)((unsigned int)t1 >> 1) < 0) {
            u4 = ((float)((unsigned int)t1 >> 1) + 4.2949673e+09f);
        }
        u5 = FUN_8c07bbc8((((((struct o78_float *)(a6))->v)) * 0.5f));
        u6 = ((u4 / u5) * (u4 / u5));
        u6 = u6 + ((float)((t2 - t3) - ((unsigned int)t1 >> 1))) * ((float)((t2 - t3) - ((unsigned int)t1 >> 1)));
        u7 = iaFsrra(u6);
        (((struct oAC_float *)(a6))->v) = (-((u4 / u5) * u7));
        (((struct oB0_float *)(a6))->v) = 0.0f;
        u6 = (u7 * (float)((t2 - t3) - ((unsigned int)t1 >> 1)));
        u6 = -u6;
        (((struct oB4_float *)(a6))->v) = u6;
        t1 = (((struct o54_int *)(a5))->v);
        t2 = *(int *)((a5 + 0x38));
        t3 = *(int *)((a5 + 0x4));
        u6 = ((u4 / u5) * (u4 / u5));
        u6 = u6 + ((float)(((unsigned int)t3 >> 1) - (t2 - t1))) * ((float)(((unsigned int)t3 >> 1) - (t2 - t1)));
        u7 = iaFsrra(u6);
        (((struct oBC_float *)(a6))->v) = ((u4 / u5) * u7);
        (((struct oC0_float *)(a6))->v) = 0.0f;
        u4 = (u7 * (float)(((unsigned int)t3 >> 1) - (t2 - t1)));
        u4 = -u4;
        (((struct oC4_float *)(a6))->v) = u4;
        t1 = *(int *)((a5 + 0x0));
        t2 = *(int *)((a5 + 0x34));
        t3 = (((struct o54_int *)(a5))->v);
        u4 = (float)((unsigned int)t1 >> 1);
        if ((int)((unsigned int)t1 >> 1) < 0) {
            u4 = ((float)((unsigned int)t1 >> 1) + 4.2949673e+09f);
        }
        u5 = FUN_8c07bbc8((((((struct o7C_float *)(a6))->v)) * 0.5f));
        (((struct oDC_float *)(a6))->v) = 0.0f;
        u6 = ((u4 / u5) * (u4 / u5));
        u6 = u6 + ((float)((t2 - t3) - ((unsigned int)t1 >> 1))) * ((float)((t2 - t3) - ((unsigned int)t1 >> 1)));
        u7 = iaFsrra(u6);
        (((struct oE0_float *)(a6))->v) = (-((u4 / u5) * u7));
        u6 = (u7 * (float)((t2 - t3) - ((unsigned int)t1 >> 1)));
        u6 = -u6;
        (((struct oE4_float *)(a6))->v) = u6;
        t1 = *(int *)((a5 + 0x0));
        t2 = *(int *)((a5 + 0x30));
        t3 = (((struct o54_int *)(a5))->v);
        u6 = ((u4 / u5) * (u4 / u5));
        u6 = u6 + ((float)((((unsigned int)t1 >> 1) - t2) + t3)) * ((float)((((unsigned int)t1 >> 1) - t2) + t3));
        u7 = iaFsrra(u6);
        (((struct oCC_float *)(a6))->v) = 0.0f;
        (((struct oD0_float *)(a6))->v) = ((u4 / u5) * u7);
        u4 = (u7 * (float)((((unsigned int)t1 >> 1) - t2) + t3));
        u4 = -u4;
        (((struct oD4_float *)(a6))->v) = u4;
        (((struct oD8_float *)(a6))->v) = 0.0f;
        (((struct oE8_float *)(a6))->v) = 0.0f;
        (((struct oC8_float *)(a6))->v) = 0.0f;
        (((struct oB8_float *)(a6))->v) = 0.0f;
        break;
    case 102:
        u4 = FUN_8c07b958((((((struct o78_float *)(a6))->v)) * 0.5f));
        u5 = FUN_8c07bb0c((((((struct o78_float *)(a6))->v)) * 0.5f));
        u6 = (u0 * u1);
        u1 = (u6 * (u4 / u5));
        (((struct o88_float *)(a6))->v) = (u1 * 0.5f);
        u1 = FUN_8c0a469c(((u2 * u3) / (((((struct o88_float *)(a6))->v)) * (1.0f + 1.0f))));
        (((struct o7C_float *)(a6))->v) = (u1 * (1.0f + 1.0f));
        (((struct o8C_float *)(a6))->v) = (-(1.0f / ((((struct o8_float *)(a4))->v))));
        (((struct o90_float *)(a6))->v) = (-(1.0f / ((((struct oC_float *)(a4))->v))));
        (((struct oB4_float *)(a6))->v) = (-(FUN_8c07bb0c((((((struct o78_float *)(a6))->v)) * 0.5f))));
        (((struct oC4_float *)(a6))->v) = ((((struct oB4_float *)(a6))->v));
        (((struct oAC_float *)(a6))->v) = (-(FUN_8c07b958((((((struct o78_float *)(a6))->v)) * 0.5f))));
        (((struct oBC_float *)(a6))->v) = (-((((struct oAC_float *)(a6))->v)));
        (((struct oB0_float *)(a6))->v) = 0.0f;
        (((struct oC0_float *)(a6))->v) = 0.0f;
        (((struct oD4_float *)(a6))->v) = (-(FUN_8c07bb0c((((((struct o7C_float *)(a6))->v)) * 0.649999976f))));
        (((struct oE4_float *)(a6))->v) = ((((struct oD4_float *)(a6))->v));
        (((struct oD0_float *)(a6))->v) = (FUN_8c07b958((((((struct o7C_float *)(a6))->v)) * 0.649999976f)));
        (((struct oE0_float *)(a6))->v) = (-((((struct oD0_float *)(a6))->v)));
        (((struct oDC_float *)(a6))->v) = 0.0f;
        (((struct oCC_float *)(a6))->v) = 0.0f;
        u1 = (((struct oDC_float *)(a6))->v);
        u3 = (((struct oE0_float *)(a6))->v);
        u4 = (((struct oE4_float *)(a6))->v);
        u5 = (u3 * u3);
        u5 = u5 + u1 * u1;
        u1 = u5;
        u1 = u1 + u4 * u4;
        u3 = iaFsrra(u1);
        (((struct oDC_float *)(a6))->v) = (u3 * ((((struct oDC_float *)(a6))->v)));
        (((struct oE0_float *)(a6))->v) = (u3 * ((((struct oE0_float *)(a6))->v)));
        (((struct oE4_float *)(a6))->v) = (u3 * ((((struct oE4_float *)(a6))->v)));
        (((struct oD8_float *)(a6))->v) = 0.0f;
        (((struct oE8_float *)(a6))->v) = 0.0f;
        (((struct oC8_float *)(a6))->v) = 0.0f;
        (((struct oB8_float *)(a6))->v) = 0.0f;
        break;
    }
}

