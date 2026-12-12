/* Straight-line functions with calls and guards (batch gen_aq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2E_short { char p[0x2E]; short v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c015c08(int, int, int, int, int);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c01a76c(int, int);
int FUN_8c0215c0(int, int, int, int, float, float, float);
int FUN_8c06b95a(int);
float FUN_8c07029c(int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c07704c(int, int, int);
int FUN_8c077bb6(int, int, int, int, int, int, int, int, float);
int FUN_8c077e40(int, int, float);
int FUN_8c07b8fc(float);
int FUN_8c07b9a8(int, int, int);
int FUN_8c07bae0(void);
float FUN_8c0b78c0(float);
int FUN_8c12172c(int, int, int, int);
float _app_sins(float);
extern float _builtin_sqrtf(float);
float _in_fmods(int, float, float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int FUN_8c0fff6e(int a4, int a5, int a6, int a7);
float FUN_8c06b180(int a4, int a5, int a6, int a7);
int kmyRegisterBGPlane(int a4);
int FUN_8c11840c(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c028820(int a4, int a5, int a6);
float FUN_8c0a3d0c(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c040660(int a4, int a5, int a6, int a7);
int FUN_8c121578(int a4, int a5);
int FUN_8c118e38(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14);
int FUN_8c06b6e0(int a4, int a5);
int FUN_8c075fb2(int a4, int a5, int a6);
float FUN_8c09c6bc(float f4);


float FUN_8c06b180(int a4, int a5, int a6, int a7)
{
    int stk[30];
    register int t4;
    register int t6;
    register int t12;
    register int t13;
    register int t14;
    register int t16;
    register int t17;
    register int t20;
    register int t22;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register float u43;
    register float u52;
    register float u53;
    register float u61;
    register float u66;
    register float u85;
    register float u88;
    register float u93;
    register float u96;
    register float u101;
    register float u102;
    register float u104;
    register float u113;

    *(unsigned short *)(((int)stk + 20)) = a6;
    *(float *)((a7 + 0x0)) = 0.0f;
    (((struct o4_float *)(a7))->v) = 0.0f;
    (((struct o8_float *)(a7))->v) = 0.0f;
    if ((*(short *)(((*(int *)((a4 + 0x10))) + ((short)a5 << 1)))) != 1) {
    } else {
        t4 = *(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))));
        *(int *)((int)stk + 8) = (((int)stk + 12) + 0x4);
        *(int *)((int)stk + 4) = (((int)stk + 8) + 0x4);
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0x14);
        t6 = FUN_8c06b95a((*(int *)((t4 + 0x0))));
        FUN_8c015c08(t6, 0x0, (((int)stk + 4) + 0x14), (((int)stk + 8) + 0x4), (((int)stk + 12) + 0x4));
        *(float *)(((int)stk + 12)) = (-((*(float *)0x8C0C4100) * (*(float *)(((int)stk + 12)))));
        *(float *)(((int)stk + 16)) = (-((*(float *)0x8C0C4100) * (*(float *)(((int)stk + 16)))));
        t12 = *(short *)(((int)stk + 20));
        t13 = *(int *)((t4 + 0x8));
        t14 = *(int *)((a4 + 0x0));
        t16 = *(short *)(((t13 + ((t12 << 1) + (t12 << 2))) + 0x0));
        t17 = *(short *)(((t13 + ((t12 << 1) + (t12 << 2))) + 0x2));
        t20 = *(short *)(((t13 + ((t12 << 1) + (t12 << 2))) + 0x4));
        *(unsigned int *)(((int)stk + 20)) = (t14 + (((t20 << 1) + t20) << 2));
        t22 = *(int *)((t4 + 0xC));
        t24 = *(int *)((t4 + 0x14));
        t25 = *(short *)(((t22 + ((t12 << 1) + (t12 << 2))) + 0x2));
        t26 = *(short *)(((t22 + ((t12 << 1) + (t12 << 2))) + 0x0));
        t27 = *(short *)(((t22 + ((t12 << 1) + (t12 << 2))) + 0x4));
        *(float *)(((int)stk + 72)) = (*(float *)(((int)stk + 12)));
        *(float *)(((int)stk + 76)) = (*(float *)(((int)stk + 16)));
        *(float *)(((int)stk + 64)) = ((*(float *)(((((t25 << 2) << 1) + t24) + 0x0))) - (*(float *)(((t24 + ((t26 << 2) << 1)) + 0x0))));
        *(float *)(((int)stk + 68)) = (((((struct o4_float *)((((t25 << 2) << 1) + t24)))->v)) - ((((struct o4_float *)((t24 + ((t26 << 2) << 1))))->v)));
        *(float *)(((int)stk + 56)) = ((*(float *)(((t24 + ((t27 << 2) << 1)) + 0x0))) - (*(float *)(((t24 + ((t26 << 2) << 1)) + 0x0))));
        *(float *)(((int)stk + 60)) = (((((struct o4_float *)((t24 + ((t27 << 2) << 1))))->v)) - ((((struct o4_float *)((t24 + ((t26 << 2) << 1))))->v)));
        *(float *)(((int)stk + 80)) = (*(float *)(((int)stk + 64)));
        *(float *)(((int)stk + 84)) = (*(float *)(((int)stk + 68)));
        *(float *)(((int)stk + 88)) = (*(float *)(((int)stk + 56)));
        u43 = *(float *)(((int)stk + 60));
        *(float *)(((int)stk + 92)) = u43;
        *(float *)(((int)stk + 40)) = u43;
        *(float *)(((int)stk + 44)) = (-(*(float *)(((int)stk + 84))));
        *(float *)(((int)stk + 48)) = (-(*(float *)(((int)stk + 88))));
        *(float *)(((int)stk + 52)) = (*(float *)(((int)stk + 80)));
        u52 = ((*(float *)(((int)stk + 80))) * (*(float *)(((int)stk + 92))));
        u53 = ((*(float *)(((int)stk + 84))) * (*(float *)(((int)stk + 88))));
        *(float *)(((int)stk + 96)) = ((*(float *)(((int)stk + 40))) / (u52 - u53));
        *(float *)(((int)stk + 100)) = ((*(float *)(((int)stk + 44))) / (u52 - u53));
        *(float *)(((int)stk + 104)) = ((*(float *)(((int)stk + 48))) / (u52 - u53));
        *(float *)(((int)stk + 108)) = ((*(float *)(((int)stk + 52))) / (u52 - u53));
        u61 = ((*(float *)(((int)stk + 104))) * (*(float *)(((int)stk + 76))));
        u61 = u61 + (*(float *)(((int)stk + 72))) * (*(float *)(((int)stk + 96)));
        *(float *)(((int)stk + 112)) = u61;
        u66 = ((*(float *)(((int)stk + 108))) * (*(float *)(((int)stk + 76))));
        u66 = u66 + (*(float *)(((int)stk + 72))) * (*(float *)(((int)stk + 100)));
        *(float *)(((int)stk + 116)) = u66;
        *(float *)(((int)stk + 64)) = (*(float *)(((int)stk + 112)));
        *(float *)(((int)stk + 68)) = (*(float *)(((int)stk + 116)));
        *(float *)(((int)stk + 72)) = 0.0f;
        FUN_8c070352((((int)stk + 12) + 0x28), (t14 + (((t17 << 1) + t17) << 2)), (t14 + (((t16 << 1) + t16) << 2)));
        FUN_8c070352((((int)stk + 12) + 0x1C), (*(int *)(((int)stk + 20))), (t14 + (((t16 << 1) + t16) << 2)));
        *(float *)(((int)stk + 28)) = 0.0f;
        *(float *)(((int)stk + 32)) = 0.0f;
        *(float *)(((int)stk + 36)) = 0.0f;
        *(float *)(((int)stk + 76)) = (*(float *)(((int)stk + 52)));
        *(float *)(((int)stk + 80)) = (*(float *)(((int)stk + 56)));
        *(float *)(((int)stk + 84)) = (*(float *)(((int)stk + 60)));
        *(float *)(((int)stk + 88)) = (*(float *)(((int)stk + 40)));
        *(float *)(((int)stk + 92)) = (*(float *)(((int)stk + 44)));
        *(float *)(((int)stk + 96)) = (*(float *)(((int)stk + 48)));
        *(float *)(((int)stk + 100)) = (*(float *)(((int)stk + 28)));
        *(float *)(((int)stk + 104)) = (*(float *)(((int)stk + 32)));
        *(float *)(((int)stk + 108)) = (*(float *)(((int)stk + 36)));
        u85 = ((*(float *)(((int)stk + 88))) * (*(float *)(((int)stk + 68))));
        u85 = u85 + (*(float *)(((int)stk + 64))) * (*(float *)(((int)stk + 76)));
        u88 = u85;
        u88 = u88 + (*(float *)(((int)stk + 72))) * (*(float *)(((int)stk + 100)));
        *(float *)((a7 + 0x0)) = u88;
        u93 = ((*(float *)(((int)stk + 92))) * (*(float *)(((int)stk + 68))));
        u93 = u93 + (*(float *)(((int)stk + 64))) * (*(float *)(((int)stk + 80)));
        u96 = u93;
        u96 = u96 + (*(float *)(((int)stk + 72))) * (*(float *)(((int)stk + 104)));
        (((struct o4_float *)(a7))->v) = u96;
        u101 = ((*(float *)(((int)stk + 96))) * (*(float *)(((int)stk + 68))));
        u101 = u101 + (*(float *)(((int)stk + 64))) * (*(float *)(((int)stk + 84)));
        u102 = *(float *)(((int)stk + 72));
        u104 = u101;
        u104 = u104 + u102 * (*(float *)(((int)stk + 108)));
        (((struct o8_float *)(a7))->v) = u104;
        u113 = u102;
    }
    return u113;
}

int kmyRegisterBGPlane(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)((a4 + 0x4));
    (((struct o4_uint *)0x8C366CC0)->v) = ((t1 & 0xFFC30000) | ((t0 & 0xF) << 22));
    (((struct o8_uint *)0x8C366CC0)->v) = (*(int *)((a4 + 0x8)));
    (((struct oC_uint *)0x8C366CC0)->v) = (*(int *)((a4 + 0xC)));
    (((struct o10_uint *)0x8C366CC0)->v) = (*(int *)((a4 + 0x10)));
    (((struct o14_uint *)0x8C366CC0)->v) = (*(int *)((a4 + 0x14)));
    (((struct o18_uint *)0x8C366CC0)->v) = (*(int *)(((a4 + 0x18) + 0x0)));
    if ((((unsigned int)((unsigned int)((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 16) >> 8) >> 1) & 0x1) != 0) {
        (((struct o1C_uint *)0x8C366CC0)->v) = (*(int *)((a4 + 0x1C)));
        t2 = 0x7;
        if ((((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 22) & 0x1) == 0) {
            (((struct o20_uint *)0x8C366CC0)->v) = (*(int *)((a4 + 0x20)));
            t2 = 0x8;
        }
        *(unsigned int *)((((t2 << 2) + 0x8C366CC4) + 0x0)) = (*(int *)((a4 + 0x24)));
        t3 = (t2 + 0x1);
        if ((((unsigned int)((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 16) >> 8) & 0x1) != 0) {
            *(unsigned int *)(((((t2 + 0x1) << 2) + 0x8C366CC4) + 0x0)) = (*(int *)((a4 + 0x28)));
            t3 = (t2 + 0x2);
        }
        t2 = t3;
    } else {
        (((struct o1C_uint *)0x8C366CC0)->v) = (*(int *)((a4 + 0x24)));
        t2 = 0x7;
    }
    *(unsigned int *)((((t2 << 2) + 0x8C366CC4) + 0x0)) = (*(int *)((a4 + 0x2C)));
    *(unsigned int *)(((((t2 + 0x1) << 2) + 0x8C366CC4) + 0x0)) = (*(int *)((a4 + 0x30)));
    *(unsigned int *)(((((t2 + 0x2) << 2) + 0x8C366CC4) + 0x0)) = (*(int *)(((a4 + 0x34) + 0x0)));
    if ((((unsigned int)((unsigned int)((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 16) >> 8) >> 1) & 0x1) != 0) {
        *(unsigned int *)(((((t2 + 0x3) << 2) + 0x8C366CC4) + 0x0)) = (*(int *)((a4 + 0x38)));
        t3 = (t2 + 0x4);
        if ((((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 22) & 0x1) == 0) {
            *(unsigned int *)(((((t2 + 0x4) << 2) + 0x8C366CC4) + 0x0)) = (*(int *)((a4 + 0x3C)));
            t3 = (t2 + 0x5);
        }
        *(unsigned int *)((((t3 << 2) + 0x8C366CC4) + 0x0)) = ((((struct o40_int *)(a4))->v));
        t4 = (t3 + 0x1);
        if ((((unsigned int)((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 16) >> 8) & 0x1) != 0) {
            *(unsigned int *)(((((t3 + 0x1) << 2) + 0x8C366CC4) + 0x0)) = ((((struct o44_int *)(a4))->v));
            t4 = (t3 + 0x2);
        }
        t3 = t4;
    } else {
        *(unsigned int *)(((((t2 + 0x3) << 2) + 0x8C366CC4) + 0x0)) = ((((struct o40_int *)(a4))->v));
        t3 = (t2 + 0x4);
    }
    *(unsigned int *)((((t3 << 2) + 0x8C366CC4) + 0x0)) = ((((struct o48_int *)(a4))->v));
    *(unsigned int *)(((((t3 + 0x1) << 2) + 0x8C366CC4) + 0x0)) = ((((struct o4C_int *)(a4))->v));
    *(unsigned int *)(((((t3 + 0x2) << 2) + 0x8C366CC4) + 0x0)) = ((((struct o50_int *)(a4))->v));
    if ((((unsigned int)((unsigned int)((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 16) >> 8) >> 1) & 0x1) != 0) {
        *(unsigned int *)(((((t3 + 0x3) << 2) + 0x8C366CC4) + 0x0)) = ((((struct o54_int *)(a4))->v));
        t2 = (t3 + 0x4);
        if ((((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 22) & 0x1) == 0) {
            *(unsigned int *)(((((t3 + 0x4) << 2) + 0x8C366CC4) + 0x0)) = ((((struct o58_int *)(a4))->v));
            t2 = (t3 + 0x5);
        }
        *(unsigned int *)((((t2 << 2) + 0x8C366CC4) + 0x0)) = ((((struct o5C_int *)(a4))->v));
        t4 = (t2 + 0x1);
        if ((((unsigned int)((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 16) >> 8) & 0x1) != 0) {
            *(unsigned int *)(((((t2 + 0x1) << 2) + 0x8C366CC4) + 0x0)) = ((((struct o60_int *)(a4))->v));
            t4 = (t2 + 0x2);
        }
        t0 = t4;
    } else {
        *(unsigned int *)(((((t3 + 0x3) << 2) + 0x8C366CC4) + 0x0)) = ((((struct o5C_int *)(a4))->v));
        t0 = (t3 + 0x4);
    }
    (((struct o0_uint *)0x8C366CC0)->v) = (t0 << 2);
    return 0x0;
}

int FUN_8c11840c(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int t0;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;

    t3 = *(signed char *)((a4 + 0x1));
    t4 = *(signed char *)((a4 + 0x0));
    t5 = *(signed char *)((a4 + 0x2));
    t6 = *(signed char *)((a4 + 0x3));
    t7 = 0x0;
    if (((((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) == 0x64732E) || ((((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) == 0x646E732E)) {
        t3 = *(signed char *)(((a4 + 0x4) + 0x1));
        t4 = *(signed char *)(((a4 + 0x4) + 0x0));
        t5 = *(signed char *)(((a4 + 0x4) + 0x2));
        t6 = *(signed char *)(((a4 + 0x4) + 0x3));
        t7 = 0x0;
        if ((int)((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) >> 8) & 0xFF00)) | (((((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) << 8) & 0xFF0000)) | (((((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) << 16) << 8)) <= (int)a5) {
            t9 = *(signed char *)(((a4 + 0x8) + 0x1));
            t10 = *(signed char *)(((a4 + 0x8) + 0x0));
            t11 = *(signed char *)(((a4 + 0x8) + 0x2));
            t12 = *(signed char *)(((a4 + 0x8) + 0x3));
            t13 = *(signed char *)(((a4 + 0xC) + 0x1));
            t14 = *(signed char *)(((a4 + 0xC) + 0x0));
            t15 = *(signed char *)(((a4 + 0xC) + 0x2));
            t16 = *(signed char *)(((a4 + 0xC) + 0x3));
            if (((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 8) & 0xFF00)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 8) & 0xFF0000)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 16) << 8)) != 1) {
                if (((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 8) & 0xFF00)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 8) & 0xFF0000)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 16) << 8)) != 2) {
                    t17 = 0x0;
                    if (((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 8) & 0xFF00)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 8) & 0xFF0000)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 16) << 8)) != 3) {
                    } else {
                        *(unsigned int *)((a10 + 0x0)) = 0x0;
                        *(unsigned int *)((a8 + 0x0)) = 0x10;
                        t13 = *(signed char *)(((a4 + 0x10) + 0x1));
                        t14 = *(signed char *)(((a4 + 0x10) + 0x0));
                        t15 = *(signed char *)(((a4 + 0x10) + 0x2));
                        t16 = *(signed char *)(((a4 + 0x10) + 0x3));
                        *(unsigned int *)((a6 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 16) >> 8) | (((int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 8) & 0xFF00)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 8) & 0xFF0000)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 16) << 8));
                        t13 = *(signed char *)(((a4 + 0x14) + 0x1));
                        t14 = *(signed char *)(((a4 + 0x14) + 0x0));
                        t15 = *(signed char *)(((a4 + 0x14) + 0x2));
                        t16 = *(signed char *)(((a4 + 0x14) + 0x3));
                        *(unsigned int *)((a7 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 16) >> 8) | (((int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 8) & 0xFF00)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 8) & 0xFF0000)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 16) << 8));
                        if (((*(int *)((a10 + 0x0))) != 2) && (t0 = *(int *)((a10 + 0x0)), t0 != 1)) {
                            if ((*(int *)((a10 + 0x0))) == 0) {
                                *(unsigned int *)((a9 + 0x0)) = ((int)((unsigned int)((unsigned int)((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 8) & 0xFF00)) | (((((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) << 8) & 0xFF0000)) | (((((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) << 16) << 8)) >> 1) / (unsigned int)(*(int *)((a7 + 0x0)))));
                            } else {
                                *(unsigned int *)((a9 + 0x0)) = 0x7FFF0000;
                            }
                        } else {
                            *(unsigned int *)((a9 + 0x0)) = ((int)((unsigned int)((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 8) & 0xFF00)) | (((((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) << 8) & 0xFF0000)) | (((((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) << 16) << 8)) / (unsigned int)(*(int *)((a7 + 0x0)))));
                        }
                        t17 = (a4 + ((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) >> 8) & 0xFF00)) | (((((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) << 8) & 0xFF0000)) | (((((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) << 16) << 8)));
                    }
                    t0 = t17;
                } else {
                    *(unsigned int *)((a10 + 0x0)) = 0x1;
                    *(unsigned int *)((a8 + 0x0)) = 0x8;
                    t13 = *(signed char *)(((a4 + 0x10) + 0x1));
                    t14 = *(signed char *)(((a4 + 0x10) + 0x0));
                    t15 = *(signed char *)(((a4 + 0x10) + 0x2));
                    t16 = *(signed char *)(((a4 + 0x10) + 0x3));
                    *(unsigned int *)((a6 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 16) >> 8) | (((int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 8) & 0xFF00)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 8) & 0xFF0000)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 16) << 8));
                    t13 = *(signed char *)(((a4 + 0x14) + 0x1));
                    t14 = *(signed char *)(((a4 + 0x14) + 0x0));
                    t15 = *(signed char *)(((a4 + 0x14) + 0x2));
                    t16 = *(signed char *)(((a4 + 0x14) + 0x3));
                    *(unsigned int *)((a7 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 16) >> 8) | (((int)(((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) >> 8) & 0xFF00)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 8) & 0xFF0000)) | (((((((unsigned char)t13 << 8) | ((unsigned char)t15 << 16)) | (((unsigned char)t16 << 16) << 8)) | (unsigned char)t14) << 16) << 8));
                    if (((*(int *)((a10 + 0x0))) != 2) && (t7 = *(int *)((a10 + 0x0)), t7 != 1)) {
                        if ((*(int *)((a10 + 0x0))) == 0) {
                            *(unsigned int *)((a9 + 0x0)) = ((int)((unsigned int)((unsigned int)((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 8) & 0xFF00)) | (((((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) << 8) & 0xFF0000)) | (((((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) << 16) << 8)) >> 1) / (unsigned int)(*(int *)((a7 + 0x0)))));
                        } else {
                            *(unsigned int *)((a9 + 0x0)) = 0x7FFF0000;
                        }
                    } else {
                        *(unsigned int *)((a9 + 0x0)) = ((int)((unsigned int)((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 8) & 0xFF00)) | (((((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) << 8) & 0xFF0000)) | (((((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) << 16) << 8)) / (unsigned int)(*(int *)((a7 + 0x0)))));
                    }
                    t0 = (a4 + ((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) >> 8) & 0xFF00)) | (((((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) << 8) & 0xFF0000)) | (((((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) << 16) << 8)));
                }
                t7 = t0;
            } else {
                *(unsigned int *)((a10 + 0x0)) = 0x2;
                *(unsigned int *)((a8 + 0x0)) = 0x8;
                t0 = *(signed char *)(((a4 + 0x10) + 0x1));
                t13 = *(signed char *)(((a4 + 0x10) + 0x0));
                t14 = *(signed char *)(((a4 + 0x10) + 0x2));
                t15 = *(signed char *)(((a4 + 0x10) + 0x3));
                *(unsigned int *)((a6 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t0 << 8) | ((unsigned char)t14 << 16)) | (((unsigned char)t15 << 16) << 8)) | (unsigned char)t13) >> 16) >> 8) | (((int)(((((unsigned char)t0 << 8) | ((unsigned char)t14 << 16)) | (((unsigned char)t15 << 16) << 8)) | (unsigned char)t13) >> 8) & 0xFF00)) | (((((((unsigned char)t0 << 8) | ((unsigned char)t14 << 16)) | (((unsigned char)t15 << 16) << 8)) | (unsigned char)t13) << 8) & 0xFF0000)) | (((((((unsigned char)t0 << 8) | ((unsigned char)t14 << 16)) | (((unsigned char)t15 << 16) << 8)) | (unsigned char)t13) << 16) << 8));
                t0 = *(signed char *)(((a4 + 0x14) + 0x1));
                t13 = *(signed char *)(((a4 + 0x14) + 0x0));
                t14 = *(signed char *)(((a4 + 0x14) + 0x2));
                t15 = *(signed char *)(((a4 + 0x14) + 0x3));
                *(unsigned int *)((a7 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t0 << 8) | ((unsigned char)t14 << 16)) | (((unsigned char)t15 << 16) << 8)) | (unsigned char)t13) >> 16) >> 8) | (((int)(((((unsigned char)t0 << 8) | ((unsigned char)t14 << 16)) | (((unsigned char)t15 << 16) << 8)) | (unsigned char)t13) >> 8) & 0xFF00)) | (((((((unsigned char)t0 << 8) | ((unsigned char)t14 << 16)) | (((unsigned char)t15 << 16) << 8)) | (unsigned char)t13) << 8) & 0xFF0000)) | (((((((unsigned char)t0 << 8) | ((unsigned char)t14 << 16)) | (((unsigned char)t15 << 16) << 8)) | (unsigned char)t13) << 16) << 8));
                if (((*(int *)((a10 + 0x0))) != 2) && (t2 = *(int *)((a10 + 0x0)), t2 != 1)) {
                    if ((*(int *)((a10 + 0x0))) == 0) {
                        *(unsigned int *)((a9 + 0x0)) = ((int)((unsigned int)((unsigned int)((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 8) & 0xFF00)) | (((((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) << 8) & 0xFF0000)) | (((((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) << 16) << 8)) >> 1) / (unsigned int)(*(int *)((a7 + 0x0)))));
                    } else {
                        *(unsigned int *)((a9 + 0x0)) = 0x7FFF0000;
                    }
                } else {
                    *(unsigned int *)((a9 + 0x0)) = ((int)((unsigned int)((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 8) & 0xFF00)) | (((((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) << 8) & 0xFF0000)) | (((((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) << 16) << 8)) / (unsigned int)(*(int *)((a7 + 0x0)))));
                }
                t7 = (a4 + ((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) >> 8) & 0xFF00)) | (((((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) << 8) & 0xFF0000)) | (((((((unsigned char)t3 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t4) << 16) << 8)));
            }
        }
    }
    return t7;
}

int FUN_8c028820(int a4, int a5, int a6)
{
    int stk[27];
    register int t0;
    register float u1;
    register float u2;
    register int t3;
    register int t4;
    register float u7;
    register int t8;
    register int t9;
    register float u15;
    register float u16;
    register int t18;
    register int t19;
    register float u21;
    register int t23;
    register float u25;
    register int t26;
    register float u27;
    register float u31;
    register float u40;
    register float u45;
    register float u47;
    register float u50;
    register float u51;
    register int t55;
    register float u61;
    register int t62;
    register float u63;
    register int t64;
    register int t67;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = 0x0;
    for (;;) {
        u1 = *(float *)(((t0 + 0x8C1650B0) + 0x0));
        u2 = *(float *)((0x8C1650BC + t0));
        t3 = (t0 + 0x8C1650B0);
        t4 = t0;
        t0 = (t0 + 0x4);
        *(float *)(((((int)stk + 4) + 0x44) + t4)) = (u2 - u1);
        *(float *)(((((int)stk + 4) + 0x38) + t4)) = ((*(float *)((a4 + t4))) - (*(float *)((t3 + 0x0))));
        u7 = *(float *)(((t0 + 0x8C1650B0) + 0x0));
        t8 = (t0 + 0x8C1650B0);
        t9 = t0;
        t0 = (t0 + 0x4);
        *(float *)(((((int)stk + 4) + 0x44) + t9)) = ((*(float *)((0x8C1650BC + t9))) - u7);
        *(float *)(((((int)stk + 4) + 0x38) + t9)) = ((*(float *)((a4 + t9))) - (*(float *)((t8 + 0x0))));
        *(float *)(((((int)stk + 4) + 0x44) + t0)) = ((*(float *)((0x8C1650BC + t0))) - (*(float *)(((t0 + 0x8C1650B0) + 0x0))));
        u15 = *(float *)((a4 + t0));
        u16 = *(float *)(((t0 + 0x8C1650B0) + 0x0));
        t18 = t0;
        t0 = (t0 + 0x4);
        *(float *)(((((int)stk + 4) + 0x38) + t18)) = (u15 - u16);
        if ((unsigned int)t0 >= (unsigned int)0xC) {
            break;
        }
    }
    *(unsigned int *)(((int)stk + 44)) = (((int)stk + 4) + 0x5C);
    *(unsigned int *)(((int)stk + 52)) = (((int)stk + 4) + 0x44);
    *(unsigned int *)(((int)stk + 48)) = (((int)stk + 4) + 0x38);
    *(unsigned int *)(((int)stk + 40)) = 0x8C1650B0;
    *(unsigned int *)(((int)stk + 32)) = (((int)stk + 4) + 0x60);
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 4) + 0x48);
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 4) + 0x3C);
    *(unsigned int *)(((int)stk + 12)) = 0x8C1650B4;
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 4) + 0x50);
    *(unsigned int *)(((int)stk + 20)) = (((int)stk + 4) + 0x54);
    *(unsigned int *)(((int)stk + 24)) = (((int)stk + 4) + 0x58);
    *(unsigned int *)(((int)stk + 36)) = 0x8C1650C4;
    t19 = 0x2;
    for (;;) {
        u21 = (((float)(FUN_8c07bae0()) * 1.0f) / 32767.0f);
        t23 = *(int *)(((int)stk + 48));
        u25 = *(float *)(((*(int *)(((int)stk + 52))) + 0x0));
        t26 = *(int *)(((int)stk + 44));
        u27 = (((float)(FUN_8c07bae0()) * 1.0f) / 32767.0f);
        u31 = ((*(float *)((t23 + 0x0))) * (u27 + 0.0f));
        u31 = u31 + ((u21 + 0.0f)) * u25;
        *(float *)((t26 + 0x0)) = (u31 + (*(float *)(((*(int *)(((int)stk + 40))) + 0x0))));
        u40 = ((*(float *)(((*(int *)(((int)stk + 28))) + 0x0))) * (u27 + 0.0f));
        u40 = u40 + ((u21 + 0.0f)) * (*(float *)(((*(int *)(((int)stk + 8))) + 0x0)));
        *(float *)(((*(int *)(((int)stk + 32))) + 0x0)) = (u40 + (*(float *)(((*(int *)(((int)stk + 12))) + 0x0))));
        (((struct o64_float *)(((int)stk + 4)))->v) = ((((struct o8_float *)(a4))->v));
        (((struct o0_uint *)0x8C0CCDC4)->v) = ((((struct o4_int *)0x8C0CCDC4)->v));
        for (;;) {
            u45 = (((float)(FUN_8c07bae0()) * (1.0f + 1.0f)) / 32767.0f);
            u47 = (((float)(FUN_8c07bae0()) * (1.0f + 1.0f)) / 32767.0f);
            u50 = ((u47 + -1.0f) * (u47 + -1.0f));
            u50 = u50 + ((u45 + -1.0f)) * ((u45 + -1.0f));
            if (!(0.00999999978f > u50)) {
                break;
            }
        }
        u51 = iaFsrra(u50);
        *(float *)(((*(int *)(((int)stk + 16))) + 0x0)) = 0.0f;
        *(float *)(((*(int *)(((int)stk + 20))) + 0x0)) = 0.0f;
        t55 = (*(int *)(((int)stk + 24)));
        *(int *)((int)stk + 0) = t55;
        *(float *)((t55 + 0x0)) = (((((float)(FUN_8c07bae0()) * 10.0f) / 32767.0f)) + -70.0f);
        *(float *)(((int)stk + 56)) = (((((float)(FUN_8c07bae0()) * 0.0399999954f) / 32767.0f)) + 0.0599999987f);
        u61 = *(float *)(((int)stk + 56));
        t62 = *(int *)(((int)stk + 4));
        u63 = (((float)(FUN_8c07bae0()) * 0.5f) / 32767.0f);
        t64 = FUN_8c0215c0(0x92003003, (((int)stk + 4) + 0x5C), (((int)stk + 4) + 0x50), t62, 0.5f, u61, (u63 + 0.75f));
        t67 = t64;
        if (t64 != 0) {
            (((struct o58_float *)(t64))->v) = 180.0f;
            (((struct o34_float *)(t64))->v) = ((u45 + -1.0f) * u51);
            (((struct o38_float *)(t64))->v) = ((u47 + -1.0f) * u51);
            (((struct o3C_float *)(t64))->v) = 0.0f;
            (((struct o4C_float *)(t64))->v) = (*(float *)(((*(int *)(((int)stk + 36))) + 0x0)));
            t67 = 0x4C;
        }
        t19 = (t19 - 0x1);
        if (t19 != 0) continue;
        break;
    }
    return t67;
}

float FUN_8c0a3d0c(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[3];
    register int t1;
    int t14;
    register int t17;
    register float u18;
    register int t25;
    register float u46;
    register int t47;
    register float u48;
    register int t65;
    register float u70;
    register int t50;
    register int t51;
    register float u52;
    register float u53;
    register float u54;
    register float u55;
    register float u56;
    register int t58;
    register int t59;
    register float u60;
    register float u61;
    register float u62;
    register float u63;
    register int t74;
    register int t75;
    register float u76;
    register float u77;
    register float u78;
    register float u79;
    register int t81;
    register int t82;
    register float u83;
    register float u84;
    register float u85;
    register float u86;
    register int t97;
    register int t98;
    register float u99;
    register float u100;
    register float u101;
    register float u102;
    register float u103;
    register int t105;
    register int t106;
    register float u107;
    register float u108;
    register float u109;
    register float u110;
    register int t121;
    register int t122;
    register float u123;
    register float u124;
    register float u125;
    register float u126;
    register int t128;
    register int t129;
    register float u130;
    register float u131;
    register float u132;
    register float u133;
    register float u159;
    register float u171;
    register int t147;
    register float u156;
    register float u44;
    register float u38;
    register float u33;
    register float u28;
    register int t135;
    register float u141;
    register int t112;
    register float u117;
    register int t88;
    register float u93;

    *(float *)(((int)stk + 8)) = f4;
    t1 = 0x0;
    if ((int)(*(int *)(((int)stk + 8))) < 0) {
        t1 = 0x8;
    }
    t14 = (t1 | 0x4);
    if (f4 == 0.0f) {
    } else {
        t14 = (t1 | 0x2);
        if (((*(int *)(((int)stk + 8))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t14 = t1;
            if (f4 != f4) {
                t14 = (t1 | 0x1);
            }
        }
    }
    if ((t14 & 0x3) != 0) {
        u171 = ((((struct o0_float *)0x8C0C3A3C)->v));
    } else {
        t17 = 0x0;
        u18 = f4;
        if ((0x8 & t14) != 0) {
            t17 = 0x1;
            u18 = (-f4);
        }
        *(float *)(((int)stk + 0)) = (_in_fmods((((int)stk + 0) + 0x4), u18, ((((struct o2C_float *)0x8C0C3A3C)->v))));
        *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) & 0x3);
        if ((int)(((int)((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) >> 23) - 127) <= (int)0xFFFFFF81) {
            t25 = *(int *)(((int)stk + 4));
            if (t25 != 0) {
                if (t25 != 1) {
                    if (t25 != 2) {
                        if (t25 != 3) {
                        } else {
                            u28 = ((((struct o34_float *)0x8C0C3A3C)->v));
                        }
                        u33 = u28;
                    } else {
                        u33 = ((((struct o0_float *)0x8C0C3A3C)->v));
                    }
                    u38 = u33;
                } else {
                    u38 = ((((struct oC_float *)0x8C0C3A3C)->v));
                }
                u44 = u38;
            } else {
                u44 = ((((struct o4_float *)0x8C0C3A3C)->v));
            }
            t147 = t17;
            u156 = u44;
        } else {
            u46 = *(float *)(((int)stk + 0));
            t47 = *(int *)(((int)stk + 4));
            u48 = (((struct o2C_float *)0x8C0C3A3C)->v);
            if (t47 != 0) {
                if (t47 != 1) {
                    if (t47 != 2) {
                        t65 = t17;
                        u70 = (u48 - u46);
                        if (t47 == 3) {
                            *(float *)(((int)stk + 0)) = (u48 - u46);
                            t50 = 0x3;
                            t51 = 0x8C0C35E8;
                            u52 = ((((struct o0_float *)0x8C0C35E4)->v));
                            for (;;) {
                                u53 = *(float *)((t51 + 0x0));
                                t51 = (t51 + 0x4);
                                t50 = (t50 - 1);
                                u54 = ((u48 - u46) * (u48 - u46));
                                u55 = u53;
                                u55 = u55 + u54 * u52;
                                u52 = u55;
                                if ((int)t50 <= 0) {
                                    break;
                                }
                            }
                            u56 = *(float *)(((int)stk + 0));
                            t58 = 0x4;
                            t59 = 0x8C0C35F8;
                            u60 = ((((struct o10_float *)0x8C0C35E4)->v));
                            for (;;) {
                                u61 = *(float *)((t59 + 0x0));
                                t59 = (t59 + 0x4);
                                t58 = (t58 - 1);
                                u62 = (u56 * u56);
                                u63 = u61;
                                u63 = u63 + u62 * u60;
                                u60 = u63;
                                if ((int)t58 <= 0) {
                                    break;
                                }
                            }
                            t65 = (t17 + 0x1);
                            u70 = (((*(float *)(((int)stk + 0))) * u52) / u60);
                        }
                        t88 = t65;
                        u93 = u70;
                    } else {
                        t74 = 0x4;
                        t75 = 0x8C0C35F8;
                        u76 = ((((struct o10_float *)0x8C0C35E4)->v));
                        for (;;) {
                            u77 = *(float *)((t75 + 0x0));
                            t75 = (t75 + 0x4);
                            t74 = (t74 - 1);
                            u78 = (u46 * u46);
                            u79 = u77;
                            u79 = u79 + u78 * u76;
                            u76 = u79;
                            if ((int)t74 <= 0) {
                                break;
                            }
                        }
                        t81 = 0x3;
                        t82 = 0x8C0C35E8;
                        u83 = ((((struct o0_float *)0x8C0C35E4)->v));
                        for (;;) {
                            u84 = *(float *)((t82 + 0x0));
                            t82 = (t82 + 0x4);
                            t81 = (t81 - 1);
                            u85 = (u46 * u46);
                            u86 = u84;
                            u86 = u86 + u85 * u83;
                            u83 = u86;
                            if ((int)t81 <= 0) {
                                break;
                            }
                        }
                        t88 = (t17 + 0x1);
                        u93 = (u76 / ((*(float *)(((int)stk + 0))) * u83));
                    }
                    t112 = t88;
                    u117 = u93;
                } else {
                    *(float *)(((int)stk + 0)) = (u48 - u46);
                    t97 = 0x4;
                    t98 = 0x8C0C35F8;
                    u99 = ((((struct o10_float *)0x8C0C35E4)->v));
                    for (;;) {
                        u100 = *(float *)((t98 + 0x0));
                        t98 = (t98 + 0x4);
                        t97 = (t97 - 1);
                        u101 = ((u48 - u46) * (u48 - u46));
                        u102 = u100;
                        u102 = u102 + u101 * u99;
                        u99 = u102;
                        if ((int)t97 <= 0) {
                            break;
                        }
                    }
                    u103 = *(float *)(((int)stk + 0));
                    t105 = 0x3;
                    t106 = 0x8C0C35E8;
                    u107 = ((((struct o0_float *)0x8C0C35E4)->v));
                    for (;;) {
                        u108 = *(float *)((t106 + 0x0));
                        t106 = (t106 + 0x4);
                        t105 = (t105 - 1);
                        u109 = (u103 * u103);
                        u110 = u108;
                        u110 = u110 + u109 * u107;
                        u107 = u110;
                        if ((int)t105 <= 0) {
                            break;
                        }
                    }
                    t112 = t17;
                    u117 = (u99 / ((*(float *)(((int)stk + 0))) * u107));
                }
                t135 = t112;
                u141 = u117;
            } else {
                t121 = 0x3;
                t122 = 0x8C0C35E8;
                u123 = ((((struct o0_float *)0x8C0C35E4)->v));
                for (;;) {
                    u124 = *(float *)((t122 + 0x0));
                    t122 = (t122 + 0x4);
                    t121 = (t121 - 1);
                    u125 = (u46 * u46);
                    u126 = u124;
                    u126 = u126 + u125 * u123;
                    u123 = u126;
                    if ((int)t121 <= 0) {
                        break;
                    }
                }
                t128 = 0x4;
                t129 = 0x8C0C35F8;
                u130 = ((((struct o10_float *)0x8C0C35E4)->v));
                for (;;) {
                    u131 = *(float *)((t129 + 0x0));
                    t129 = (t129 + 0x4);
                    t128 = (t128 - 1);
                    u132 = (u46 * u46);
                    u133 = u131;
                    u133 = u133 + u132 * u130;
                    u130 = u133;
                    if ((int)t128 <= 0) {
                        break;
                    }
                }
                t135 = t17;
                u141 = (((*(float *)(((int)stk + 0))) * u123) / u130);
            }
            t147 = t135;
            u156 = u141;
        }
        u159 = u156;
        if ((t147 & 0x1) != 0) {
            u159 = (-u156);
        }
        u171 = u159;
    }
    return u171;
}

int FUN_8c040660(int a4, int a5, int a6, int a7)
{
    int stk[16];

    register int R1;
    register int R2;
    register int R3;
    register int R9;
    register float F0;
    register float F4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register float w0_0;
    v0_3 = a4;
    v0_4 = a5;
    v0_0 = a6;
    v0_0 = a7;
    v0_0 = (((struct o4_int *)0x8C0C0530)->v);
    *(unsigned int *)(((((int)stk + 16) + 0x18) + 0x0)) = ((((struct o0_int *)0x8C0C0530)->v));
    *(unsigned int *)(((((int)stk + 16) + 0x18) + 0x4)) = v0_0;
    *(unsigned int *)(((((int)stk + 16) + 0x18) + 0x8)) = ((((struct o8_int *)0x8C0C0530)->v));
    v0_0 = (0x0);
    v0_1 = (0x0);
    v0_2 = (v0_4);
    v0_3 = (v0_3);
    if (((int)((((struct o2E_short *)(v0_4))->v)) > 0)) goto L_8C040698;
    L_8C04080A:;
    v0_4 = (0x0);
    L_8C04080C:;
    return v0_4;
    L_8C040698:;
    v0_5 = *(short *)(((*(int *)((v0_2 + 0x10))) + ((short)v0_0 << 1)));
    v0_4 = (v0_5);
    if ((v0_5 == 1)) goto L_8C0406B4;
    if ((v0_4 == 7)) goto L_8C040760;
    if ((v0_4 != 8)) goto L_8C0406B0;
    v0_6 = *(int *)((((short)v0_0 << 2) + (*(int *)((v0_2 + 0x14)))));
    v0_4 = (v0_6);
    v0_5 = (v0_1);
    if (((int)(*(short *)((v0_6 + 0x4))) <= 0)) goto L_8C0407FA;
    L_8C0407B8:;
    v0_8 = *(int *)((v0_4 + 0x0));
    v0_6 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)(((int)stk + 16)) = v0_6;
    v0_7 = *(short *)((((((short)v0_5 << 2) << 1) + v0_8) + 0x2));
    v0_8 = *(short *)((((((short)v0_5 << 2) << 1) + v0_8) + 0x0));
    v0_6 = (unsigned char)(FUN_8c07704c(v0_3, ((((v0_8 << 1) + v0_8) << 2) + (*(int *)(((int)stk + 16)))), (v0_6 + (((v0_7 << 1) + v0_7) << 2)))) == 0;
    if (!(v0_6)) goto L_8C0407EC;
    v0_6 = (int)(short)(v0_5 + 0x1) < (int)(*(short *)((v0_4 + 0x4)));
    v0_5 = ((v0_5 + 0x1));
    if (v0_6) goto L_8C0407B8;
    goto L_8C0407FA;
    L_8C0407EC:;
    v0_4 = (0x1);
    goto L_8C04080C;
    L_8C0407FA:;
    v0_4 = (int)(short)(v0_0 + 0x1) >= (int)((((struct o2E_short *)(v0_2))->v));
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C04080A;
    goto L_8C040698;
    L_8C0406B0:;
    goto L_8C0407FA;
    L_8C040760:;
    v0_6 = *(int *)((((short)v0_0 << 2) + (*(int *)((v0_2 + 0x14)))));
    v0_4 = (v0_6);
    v0_5 = (v0_1);
    if (((int)(*(short *)((v0_6 + 0x4))) <= 0)) goto L_8C0407FA;
    L_8C040770:;
    v0_6 = *(int *)((v0_4 + 0x0));
    v0_7 = *(short *)(((((((short)v0_5 << 1) + (short)v0_5) << 2) + v0_6) + 0x8));
    v0_6 = (unsigned char)(FUN_8c077e40(v0_3, ((*(int *)((v0_2 + 0x0))) + (((v0_7 << 1) + v0_7) << 2)), (*(float *)(((((((short)v0_5 << 1) + (short)v0_5) << 2) + v0_6) + 0x0))))) != 0;
    if (v0_6) goto L_8C0407EC;
    v0_6 = (int)(short)(v0_5 + 0x1) < (int)(*(short *)((v0_4 + 0x4)));
    v0_5 = ((v0_5 + 0x1));
    if (v0_6) goto L_8C040770;
    goto L_8C0407FA;
    L_8C0406B4:;
    v0_6 = *(int *)((((short)v0_0 << 2) + (*(int *)((v0_2 + 0x14)))));
    *(unsigned short *)(((int)stk + 20)) = v0_1;
    v0_4 = (v0_6);
    v0_5 = (v0_1);
    if (((int)(*(short *)((v0_6 + 0x4))) <= 0)) goto L_8C040756;
    L_8C0406C8:;
    v0_7 = *(int *)((v0_4 + 0x8));
    v0_6 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)(((int)stk + 28)) = ((((short)v0_5 << 1) + ((short)v0_5 << 2)) + v0_7);
    v0_8 = *(short *)((((((short)v0_5 << 1) + ((short)v0_5 << 2)) + v0_7) + 0x0));
    *(unsigned int *)(((int)stk + 16)) = ((((v0_8 << 1) + v0_8) << 2) + v0_6);
    v0_8 = *(short *)((((((short)v0_5 << 1) + ((short)v0_5 << 2)) + v0_7) + 0x2));
    *(unsigned int *)(((int)stk + 32)) = ((((v0_8 << 1) + v0_8) << 2) + v0_6);
    v0_7 = *(short *)((((((short)v0_5 << 1) + ((short)v0_5 << 2)) + v0_7) + 0x4));
    *(unsigned int *)(((int)stk + 36)) = (v0_6 + (((v0_7 << 1) + v0_7) << 2));
    v0_6 = *(int *)((v0_4 + 0x10));
    w0_0 = FUN_8c07029c((((((short)v0_5 << 1) + (short)v0_5) << 2) + v0_6), (*(int *)(((int)stk + 16))));
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x24);
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0xC);
    *(int *)((int)stk + 4) = (((((short)v0_5 << 1) + (short)v0_5) << 2) + v0_6);
    v0_7 = (*(int *)(((int)stk + 36)));
    *(int *)((int)stk + 0) = v0_7;
    v0_6 = (unsigned char)(FUN_8c077bb6(v0_3, (((int)stk + 0) + 0x28), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 32))), v0_7, (((((short)v0_5 << 1) + (short)v0_5) << 2) + v0_6), (((int)stk + 12) + 0xC), (((int)stk + 16) + 0x24), (-w0_0))) == 0;
    if (v0_6) goto L_8C04074C;
    *(unsigned short *)(((int)stk + 20)) = ((*(short *)(((int)stk + 20))) + 0x1);
    L_8C04074C:;
    v0_6 = (int)(short)(v0_5 + 0x1) < (int)(*(short *)((v0_4 + 0x4)));
    v0_5 = ((v0_5 + 0x1));
    if (v0_6) goto L_8C0406C8;
    L_8C040756:;
    if ((((*(short *)(((int)stk + 20))) & 1) == 0)) goto L_8C0407FA;
    goto L_8C0407EC;
}

int FUN_8c121578(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t11;
    register int t12;
    register int t13;
    register int t14;

    t0 = *(int *)((a5 + 0x1C));
    *(float *)((((0x100 + t0) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((0x100 + t0) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((0x100 + t0) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((0x100 + t0) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((0x100 + t0) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((0x100 + t0) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)((((((((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    *(float *)(((((((((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((((((((((((((((((((0x100 + t0) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = 0.0f;
    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)((a4 + 0x4));
    t2 = *(int *)((a4 + 0x8));
    t3 = *(int *)((a4 + 0xC));
    t4 = t0;
    if (t2 != 0) {
        t4 = (t0 | ((unsigned int)t1 << (int)(t2 - 32)));
    }
    if (((int)(((unsigned int)t4) >> 31)) != 0) {
        t0 = 0x2;
        t1 = (((((int)(((unsigned int)(t4 << 1)) >> 31)) != 0)) ? 1 : 0);
        t5 = 0x1;
        t6 = 0x0;
    } else {
        if ((unsigned int)((unsigned int)((unsigned int)(t4 << 1) >> 16) >> 8) > (unsigned int)0x7) {
            t0 = *(int *)(((((unsigned int)((unsigned int)((unsigned int)(t4 << 1) >> 16) >> 8) >> 1) << 2) + (*(int *)((a4 + 0x10)))));
            t1 = ((unsigned int)t0 >> 16);
            t5 = (((unsigned int)(t4 << 1) << (int)(((unsigned int)t0 >> 16) - 33)) & 0x1);
            t6 = (signed char)((unsigned int)t0 >> 8);
            t11 = (unsigned char)t0;
            if ((unsigned char)t0 != 0x40) {
            } else {
                t0 = (signed char)((unsigned int)(unsigned short)((unsigned int)(t4 << 1) >> 11) >> 2);
                t12 = 0x14;
                if (((signed char)((unsigned int)(unsigned short)((unsigned int)(t4 << 1) >> 11) >> 2) & 127) == 0) {
                    t0 = (((signed char)((unsigned int)(unsigned short)((unsigned int)(t4 << 1) >> 11) >> 2) << 1) | (unsigned char)((unsigned int)(t4 << 1) >> 5));
                    t12 = 0x1C;
                }
                t13 = t0;
                if ((int)0x0 > (int)t0) {
                    t13 = (-t0);
                }
                t1 = t12;
                t5 = ((((int)0x0 > (int)t0)) ? 1 : 0);
                t6 = t13;
                t11 = ((unsigned int)((unsigned int)(unsigned short)((unsigned int)(t4 << 1) >> 11) >> 2) >> 8);
            }
            t0 = t1;
            t1 = t5;
            t5 = t6;
            t6 = t11;
        } else {
            t11 = ((unsigned int)((unsigned int)(t4 << 1) >> 16) >> 8);
            t12 = ((int)(((unsigned int)t11 >> 1) | (((0) ? 1u : 0u) << 31)));
            t13 = ((int)(((unsigned int)t12 >> 1) | (((((t11 & 1) != 0)) ? 1u : 0u) << 31)));
            t11 = (int)(((unsigned int)t13 >> 1) | (((((t12 & 1) != 0)) ? 1u : 0u) << 31));
            if ((t13 & 1) != 0) {
                t12 = 0xB;
                t13 = ((unsigned int)(t4 << 1) >> 22);
                t14 = (*(short *)(((0xFFFFFFFE & ((unsigned int)(t4 << 1) >> 22)) + (*(int *)((a4 + 0x14))))));
            } else {
                if (((int)(((unsigned int)t11) >> 31)) != 0) {
                    t12 = 0xD;
                    t13 = ((unsigned int)(t4 << 1) >> 20);
                    t14 = (*(short *)(((0xFFFFFFFE & ((unsigned int)(t4 << 1) >> 20)) + (*(int *)((a4 + 0x18))))));
                } else {
                    if (((int)(((unsigned int)(t11 << 1)) >> 31)) != 0) {
                        t11 = 0xE;
                        t13 = ((unsigned int)(t4 << 1) >> 19);
                        t14 = (*(short *)(((0xFFFFFFFE & ((unsigned int)(t4 << 1) >> 19)) + (*(int *)((a4 + 0x1C))))));
                    } else {
                        if (((int)(((unsigned int)((t4 << 1) << 8)) >> 31)) != 0) {
                            t11 = 0xF;
                            t13 = ((unsigned int)(((t4 << 1) << 8) << 1) >> 27);
                            t14 = (*(short *)(((0xFFFFFFFE & ((unsigned int)(((t4 << 1) << 8) << 1) >> 27)) + (*(int *)((a4 + 0x20))))));
                        } else {
                            if (((int)(((unsigned int)(((t4 << 1) << 8) << 1)) >> 31)) != 0) {
                                t11 = 0x10;
                                t13 = ((unsigned int)((((t4 << 1) << 8) << 1) << 1) >> 27);
                                t14 = (*(short *)(((0xFFFFFFFE & ((unsigned int)((((t4 << 1) << 8) << 1) << 1) >> 27)) + (*(int *)((a4 + 0x24))))));
                            } else {
                                t11 = 0x11;
                                t13 = ((unsigned int)(((((t4 << 1) << 8) << 1) << 1) << 1) >> 27);
                                t14 = (*(short *)(((0xFFFFFFFE & ((unsigned int)(((((t4 << 1) << 8) << 1) << 1) << 1) >> 27)) + (*(int *)((a4 + 0x28))))));
                            }
                        }
                    }
                    t12 = t11;
                }
            }
            t0 = t12;
            t1 = (t13 & 0x1);
            t5 = ((unsigned int)t14 >> 8);
            t6 = (unsigned char)t14;
        }
    }
    t4 = *(int *)((a4 + 0x2C));
    if ((int)(t2 + t0) >= (int)0x20) {
        *(volatile int *)((t3 + 0x0));
    }
    t0 = *(signed char *)(((t4 + t6) + 0x0));
    t2 = *(int *)((a5 + 0x24));
    *(unsigned int *)((a5 + 0x10)) = t0;
    t3 = *(signed char *)((t0 + (*(int *)((a5 + 0x20)))));
    t4 = ((((int)((((t5 << 1) + 0x1) * t2) * (unsigned char)t3) >> 4) - 1) | 0x1);
    if (t1 != 0) {
        t4 = (-((((int)((((t5 << 1) + 0x1) * t2) * (unsigned char)t3) >> 4) - 1) | 0x1));
    }
    *(float *)(((t0 << 2) + (*(int *)((a5 + 0x1C))))) = (float)t4;
    *(volatile int *)((a5 + 0x30));
    return FUN_8c12172c(a4, a5, t1, (((t5 << 1) + 0x1) * t2));
}

int FUN_8c118e38(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14)
{
    register int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;

    if ((int)a5 > 0) {
        t3 = 0x0;
        for (;;) {
            t4 = FUN_8c07b9a8((t3 + a4), ((((struct o0_int *)0x8C1207EC)->v)), 0x4);
            if (t4 != 0) {
                t3 = (t3 + 0x1);
                if ((int)t3 >= (int)a5) {
                    break;
                }
                continue;
            }
            break;
        }
        t4 = t3;
    } else {
        t4 = 0x0;
    }
    t3 = 0xFFFFFFFF;
    if (t4 != a5) {
        t5 = ((~(((~t4) + 0x1) & 0x3)) + 0x1);
        if ((int)t4 >= 0) {
            t5 = (t4 & 0x3);
        }
        t6 = 0xFFFFFFFF;
        if (t5 == 0) {
            t5 = 0xFFFFFFFF;
            if ((int)(unsigned short)(*(short *)((((t4 + 0x8) + a4) + 0x0))) <= (int)0x1) {
                if ((int)a5 > 0) {
                    t7 = 0x0;
                    for (;;) {
                        t8 = FUN_8c07b9a8((t7 + a4), ((((struct o8_int *)0x8C1207EC)->v)), 0x4);
                        if (t8 != 0) {
                            t7 = (t7 + 0x1);
                            if ((int)t7 >= (int)a5) {
                                break;
                            }
                            continue;
                        }
                        break;
                    }
                    t8 = t7;
                } else {
                    t8 = 0x0;
                }
                t7 = 0xFFFFFFFF;
                if (t8 != a5) {
                    t9 = *(signed char *)((((t8 + 0x4) + a4) + 0x1));
                    t10 = *(signed char *)((((t8 + 0x4) + a4) + 0x0));
                    t11 = *(signed char *)((((t8 + 0x4) + a4) + 0x2));
                    t12 = *(signed char *)((((t8 + 0x4) + a4) + 0x3));
                    *(unsigned short *)((a6 + 0x0)) = (t8 + 0x8);
                    *(unsigned char *)((a7 + 0x0)) = 0xFFFFFFFF;
                    *(unsigned int *)((a11 + 0x0)) = (((((unsigned char)(*(signed char *)(((((t4 + 0x8) + a4) + 0x4) + 0x1))) << 8) | ((unsigned char)(*(signed char *)(((((t4 + 0x8) + a4) + 0x4) + 0x2))) << 16)) | (((unsigned char)(*(signed char *)(((((t4 + 0x8) + a4) + 0x4) + 0x3))) << 16) << 8)) | (unsigned char)(*(signed char *)(((((t4 + 0x8) + a4) + 0x4) + 0x0))));
                    *(unsigned char *)((a10 + 0x0)) = (*(short *)((((t4 + 0x8) + a4) + 0x2)));
                    *(unsigned char *)((a8 + 0x0)) = (*(short *)((((t4 + 0x8) + a4) + 0xE)));
                    *(unsigned char *)((a9 + 0x0)) = (*(short *)((((t4 + 0x8) + a4) + 0xC)));
                    *(unsigned int *)((a12 + 0x0)) = ((int)((int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) / (int)(*(signed char *)((a9 + 0x0)))));
                    *(unsigned int *)((a13 + 0x0)) = 0x1;
                    t4 = *(signed char *)((a8 + 0x0));
                    if (t4 == 16) {
                        *(unsigned short *)((a14 + 0x0)) = 0x0;
                    } else {
                        if (t4 == 8) {
                            *(unsigned short *)((a14 + 0x0)) = 0x1;
                        } else {
                            if ((*(signed char *)((a8 + 0x0))) == 4) {
                                *(unsigned char *)((a9 + 0x0)) = ((*(signed char *)((a10 + 0x0))) << 1);
                                *(unsigned int *)((a13 + 0x0)) = 0x4;
                                *(unsigned int *)((a12 + 0x0)) = ((int)((unsigned int)((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 1) / (unsigned int)(*(signed char *)((a10 + 0x0)))));
                                *(unsigned char *)((a8 + 0x0)) = 0x10;
                                *(unsigned short *)((a14 + 0x0)) = 0x2;
                            }
                        }
                    }
                    t4 = 0xFFFFFFFF;
                    if (((*(signed char *)((a8 + 0x0))) != 0) && ((t0 = *(signed char *)((a9 + 0x0)), t0 != 0) && ((t1 = *(signed char *)((a10 + 0x0)), (int)t1 > 0) && (((int)t1 <= (int)0x2) && (t2 = *(int *)((a11 + 0x0)), t2 != 0))))) {
                        t4 = 0x0;
                    }
                    t7 = t4;
                }
                t5 = t7;
            }
            t6 = t5;
        }
        t3 = t6;
    }
    return t3;
}

int FUN_8c06b6e0(int a4, int a5)
{
    int stk[9];
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u18;
    register float u24;
    register float u30;
    register float u42;
    register int t72;
    register float u45;
    register float u46;
    register float u47;
    register float u48;
    register float u49;
    register float u52;
    register float u56;
    register float u58;
    register float u64;
    register float u70;
    register float u43;
    float u44;

    *(float *)(((int)stk + 24)) = (-((((struct o58_float *)(a5))->v)));
    *(float *)(((int)stk + 28)) = (-((((struct o5C_float *)(a5))->v)));
    *(float *)(((int)stk + 32)) = (-((((struct o60_float *)(a5))->v)));
    u3 = *(float *)(((int)stk + 24));
    u4 = *(float *)(((int)stk + 28));
    u5 = *(float *)(((int)stk + 32));
    u6 = (u4 * u4);
    u6 = u6 + u3 * u3;
    u7 = u6;
    u7 = u7 + u5 * u5;
    u8 = iaFsrra(u7);
    *(float *)(((int)stk + 24)) = (u8 * u3);
    *(float *)(((int)stk + 28)) = (u8 * (*(float *)(((int)stk + 28))));
    *(float *)(((int)stk + 32)) = (u8 * (*(float *)(((int)stk + 32))));
    if (((*(int *)((a4 + 0x28))) & 2) != 0) {
        FUN_8c01a76c(a5, ((int)stk + 0));
        u18 = ((*(float *)(((int)stk + 8))) * (*(float *)(((int)stk + 28))));
        *(float *)(((int)stk + 12)) = ((((*(float *)(((int)stk + 4))) * (*(float *)(((int)stk + 32))))) - u18);
        u24 = ((*(float *)(((int)stk + 0))) * (*(float *)(((int)stk + 32))));
        *(float *)(((int)stk + 16)) = ((((*(float *)(((int)stk + 8))) * (*(float *)(((int)stk + 24))))) - u24);
        u30 = ((*(float *)(((int)stk + 4))) * (*(float *)(((int)stk + 24))));
        *(float *)(((int)stk + 20)) = ((((*(float *)(((int)stk + 0))) * (*(float *)(((int)stk + 28))))) - u30);
    } else {
        *(float *)(((int)stk + 0)) = 0.0f;
        *(float *)(((int)stk + 4)) = 1.0f;
        *(float *)(((int)stk + 8)) = 0.0f;
        *(float *)(((int)stk + 12)) = (*(float *)(((int)stk + 32)));
        *(float *)(((int)stk + 16)) = 0.0f;
        *(float *)(((int)stk + 20)) = (-(*(float *)(((int)stk + 24))));
    }
    u42 = *(float *)(((int)stk + 12));
    t72 = 0x14;
    if ((u42 == 0.0f) && ((u43 = *(float *)(((int)stk + 16)), u43 == 0.0f) && (u44 = *(float *)(((int)stk + 20)), u44 == 0.0f))) {
    } else {
        u45 = *(float *)(((int)stk + 16));
        u46 = *(float *)(((int)stk + 20));
        u47 = (u45 * u45);
        u47 = u47 + u42 * u42;
        u48 = u47;
        u48 = u48 + u46 * u46;
        u49 = iaFsrra(u48);
        *(float *)(((int)stk + 12)) = (u49 * (*(float *)(((int)stk + 12))));
        *(float *)(((int)stk + 16)) = (u49 * (*(float *)(((int)stk + 16))));
        u52 = *(float *)(((int)stk + 20));
        *(float *)(((int)stk + 20)) = (u49 * u52);
        u56 = (u49 * u52);
        u58 = (u56 * (*(float *)(((int)stk + 4))));
        *(float *)(((int)stk + 24)) = ((((*(float *)(((int)stk + 16))) * (*(float *)(((int)stk + 8))))) - u58);
        u64 = ((*(float *)(((int)stk + 12))) * (*(float *)(((int)stk + 8))));
        *(float *)(((int)stk + 28)) = ((((*(float *)(((int)stk + 20))) * (*(float *)(((int)stk + 0))))) - u64);
        u70 = ((*(float *)(((int)stk + 16))) * (*(float *)(((int)stk + 0))));
        *(float *)(((int)stk + 32)) = ((((*(float *)(((int)stk + 12))) * (*(float *)(((int)stk + 4))))) - u70);
        t72 = (FUN_8c015c9c(a5, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), ((int)stk + 0)));
    }
    return t72;
}

int FUN_8c075fb2(int a4, int a5, int a6)
{
    int stk[3];
    register int t102;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float t22;
    register float u85;
    register float u28;
    register float u34;
    register float u40;
    register float u46;
    register float u52;
    register float u58;
    register float u78;
    register float u68;
    register float u69;
    register float u70;
    register float u71;
    register float u72;
    register float u73;
    register float u76;
    register float u91;
    register int t93;
    register float u89;
    register float u1;
    float u2;
    register float u10;
    float u11;
    register float u66;
    float u67;

    t102 = 0x8;
    if (((*(float *)((a5 + 0x0))) == 0.0f) && ((u1 = (((struct o4_float *)(a5))->v), u1 == 0.0f) && (u2 = (((struct o8_float *)(a5))->v), u2 == 0.0f))) {
    } else {
        t102 = 0x8;
        if (((*(float *)((a4 + 0x0))) == 0.0f) && ((u10 = (((struct o4_float *)(a4))->v), u10 == 0.0f) && (u11 = (((struct o8_float *)(a4))->v), u11 == 0.0f))) {
        } else {
            u12 = *(float *)((a5 + 0x0));
            u13 = (((struct o4_float *)(a5))->v);
            u14 = (((struct o8_float *)(a5))->v);
            u15 = (((struct o4_float *)(a4))->v);
            u16 = (u13 * u13);
            u16 = u16 + u12 * u12;
            u17 = *(float *)((a4 + 0x0));
            u18 = (((struct o8_float *)(a4))->v);
            u19 = u16;
            u19 = u19 + u14 * u14;
            u20 = (u15 * u15);
            u20 = u20 + u17 * u17;
            u21 = u20;
            u21 = u21 + u18 * u18;
            t22 = FUN_8c07029c(a5, a4);
            u85 = _builtin_sqrtf((u19 * u21));
            if (a6 != 0) {
                if ((a6 != a5) && (a6 != a4)) {
                    u28 = (((((struct o8_float *)(a5))->v)) * ((((struct o4_float *)(a4))->v)));
                    *(float *)((a6 + 0x0)) = (((((((struct o4_float *)(a5))->v)) * ((((struct o8_float *)(a4))->v)))) - u28);
                    u34 = ((*(float *)((a5 + 0x0))) * ((((struct o8_float *)(a4))->v)));
                    (((struct o4_float *)(a6))->v) = (((((((struct o8_float *)(a5))->v)) * (*(float *)((a4 + 0x0))))) - u34);
                    u40 = (((((struct o4_float *)(a5))->v)) * (*(float *)((a4 + 0x0))));
                    (((struct o8_float *)(a6))->v) = ((((*(float *)((a5 + 0x0))) * ((((struct o4_float *)(a4))->v)))) - u40);
                } else {
                    u46 = (((((struct o8_float *)(a5))->v)) * ((((struct o4_float *)(a4))->v)));
                    *(float *)(((int)stk + 0)) = (((((((struct o4_float *)(a5))->v)) * ((((struct o8_float *)(a4))->v)))) - u46);
                    u52 = ((*(float *)((a5 + 0x0))) * ((((struct o8_float *)(a4))->v)));
                    *(float *)(((int)stk + 4)) = (((((((struct o8_float *)(a5))->v)) * (*(float *)((a4 + 0x0))))) - u52);
                    u58 = (((((struct o4_float *)(a5))->v)) * (*(float *)((a4 + 0x0))));
                    *(float *)(((int)stk + 8)) = ((((*(float *)((a5 + 0x0))) * ((((struct o4_float *)(a4))->v)))) - u58);
                    FUN_8c07042a(a6, ((int)stk + 0));
                }
                u78 = 0.0f;
                if (((*(float *)((a6 + 0x0))) == 0.0f) && ((u66 = (((struct o4_float *)(a6))->v), u66 == 0.0f) && (u67 = (((struct o8_float *)(a6))->v), u67 == 0.0f))) {
                } else {
                    u68 = *(float *)((a6 + 0x0));
                    u69 = (((struct o4_float *)(a6))->v);
                    u70 = (((struct o8_float *)(a6))->v);
                    u71 = (u69 * u69);
                    u71 = u71 + u68 * u68;
                    u72 = u71;
                    u72 = u72 + u70 * u70;
                    u73 = iaFsrra(u72);
                    *(float *)((a6 + 0x0)) = (u73 * (*(float *)((a6 + 0x0))));
                    (((struct o4_float *)(a6))->v) = (u73 * ((((struct o4_float *)(a6))->v)));
                    u76 = (((struct o8_float *)(a6))->v);
                    (((struct o8_float *)(a6))->v) = (u73 * u76);
                    u78 = u76;
                }
                u85 = u78;
            }
            u91 = -1.0f;
            t93 = 0;
            if (-1.0f > (t22 / _builtin_sqrtf((u19 * u21)))) {
                t93 = (1);
            } else {
                u89 = (t22 / _builtin_sqrtf((u19 * u21)));
                if ((t22 / _builtin_sqrtf((u19 * u21))) > 1.0f) {
                    u89 = 1.0f;
                }
                u91 = u89;
                t93 = (((t22 / _builtin_sqrtf((u19 * u21))) > 1.0f));
            }
            t102 = (FUN_8c07b8fc(u91));
        }
    }
    return t102;
}

float FUN_8c09c6bc(float f4)
{
    int stk[2];
    register int t1;
    int t14;
    register int t17;
    register float u18;
    register float t21;
    register int t22;
    register float u26;
    int t28;
    register float u57;
    register float u67;
    register float u56;
    register float u49;
    register float u42;
    register float u35;

    *(float *)(((int)stk + 4)) = f4;
    t1 = 0x0;
    if ((int)(*(int *)(((int)stk + 4))) < 0) {
        t1 = 0x8;
    }
    t14 = (t1 | 0x4);
    if (f4 == 0.0f) {
    } else {
        t14 = (t1 | 0x2);
        if (((*(int *)(((int)stk + 4))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t14 = t1;
            if (f4 != f4) {
                t14 = (t1 | 0x1);
            }
        }
    }
    if ((0x3 & t14) != 0) {
        u67 = ((((struct o0_float *)0x8C0C3A3C)->v));
    } else {
        t17 = 0x0;
        u18 = f4;
        if ((0x8 & t14) != 0) {
            t17 = 0x1;
            u18 = (-f4);
        }
        t21 = _in_fmods(((int)stk + 0), u18, ((((struct o2C_float *)0x8C0C3A3C)->v)));
        t22 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = (t22 & 0x7);
        u26 = t21;
        if (((t22 & 0x7) & 0x1) != 0) {
            u26 = ((*(float *)0x8C0C3A98) + t21);
        }
        t28 = *(int *)(((int)stk + 0));
        if ((t28 != 0) && (t28 != 7)) {
            if ((t28 != 1) && (t28 != 2)) {
                if ((t28 != 3) && (t28 != 4)) {
                    if ((t28 != 5) && (t28 != 6)) {
                    } else {
                        u35 = (-(FUN_8c0b78c0(u26)));
                    }
                    u42 = u35;
                } else {
                    u42 = (-(_app_sins(u26)));
                }
                u49 = u42;
            } else {
                u49 = (FUN_8c0b78c0(u26));
            }
            u56 = u49;
        } else {
            u56 = (_app_sins(u26));
        }
        u57 = u56;
        if (t17 != 0) {
            u57 = (-u56);
        }
        u67 = u57;
    }
    return u67;
}
