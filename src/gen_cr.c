/* Straight-line functions with calls and guards (batch gen_cr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o70_float { char p[0x70]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o94_float { char p[0x94]; float v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c014eaa(int, int, int);
int FUN_8c01673e(int, int, int);
int FUN_8c020c20(int);
int FUN_8c085f20(int, int, float);
int FUN_8c08b120(int, int, int, int, float);
int FUN_8c08b1ec(int, int, int, int);
int FUN_8c08bad0(int);
int FUN_8c080120(int a4, int a5, int a6, float f4, float f5);
int FUN_8c0167fc(int a4, int a5);

int FUN_8c080120(int a4, int a5, int a6, float f4, float f5)
{
    int stk[43];
    register int t0;
    register float u4;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register int t19;
    register float u22;
    register float u26;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(float *)(((int)stk + 24)) = f4;
    *(float *)(((int)stk + 20)) = f5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = *(int *)(((int)_builtin_get_gbr() + 88));
    FUN_8c014eaa((0xA0 + ((int)stk + 0)), (t0 + 0x10), (*(int *)(((int)stk + 0))));
    FUN_8c08b1ec(t0, 0x1, (0xA0 + ((int)stk + 0)), (((int)stk + 0) + 0x40));
    u4 = *(float *)(((int)stk + 168));
    (((struct o6C_float *)(((int)stk + 0)))->v) = u4;
    *(float *)((((((int)stk + 0) + 0x6C) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((int)stk + 0) + 0x6C) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((int)stk + 0) + 0x6C) - 0x4) - 0x4) - 0x4) + 0x0)) = u4;
    *(float *)(((((((((int)stk + 0) + 0x6C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (-(*(float *)(((int)stk + 20))));
    *(float *)((((((((((int)stk + 0) + 0x6C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((int)stk + 0) + 0x6C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u4;
    *(float *)((((((((((((int)stk + 0) + 0x6C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((((int)stk + 0) + 0x6C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((int)stk + 24)));
    FUN_8c08b120(t0, 0x3, (((int)stk + 0) + 0x4C), (((int)stk + 0) + 0x1C), u4);
    u8 = (((struct o1C_float *)(((int)stk + 0)))->v);
    u9 = (((struct o34_float *)(((int)stk + 0)))->v);
    u10 = *(float *)(((int)stk + 64));
    u11 = (((struct o28_float *)(((int)stk + 0)))->v);
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x70);
    (((struct o70_float *)(((int)stk + 0)))->v) = ((u10 + u9) - (u8 + u11));
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x7C);
    (((struct o7C_float *)(((int)stk + 0)))->v) = ((u10 + u9) + (u8 - u11));
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x88);
    (((struct o88_float *)(((int)stk + 0)))->v) = ((u10 + u9) + (u8 + u11));
    (((struct o94_float *)(((int)stk + 0)))->v) = ((u10 + u9) - (u8 - u11));
    u12 = (((struct o4_float *)((((int)stk + 0) + 0x34)))->v);
    u13 = *(float *)(((int)stk + 68));
    u14 = (((struct o4_float *)((((int)stk + 0) + 0x1C)))->v);
    u15 = (((struct o4_float *)((((int)stk + 0) + 0x28)))->v);
    (((struct o4_float *)((*(int *)(((int)stk + 8)))))->v) = ((u13 + u12) - (u14 + u15));
    (((struct o4_float *)((*(int *)(((int)stk + 0)))))->v) = ((u13 + u12) + (u14 - u15));
    (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v) = ((u13 + u12) + (u14 + u15));
    (((struct o4_float *)((((int)stk + 0) + 0x94)))->v) = ((u13 + u12) - (u14 - u15));
    (((struct o1_uchar *)0x8C0C410C)->v) = 0x1;
    t19 = *(int *)(((int)stk + 12));
    u22 = (float)t19;
    if (0.0f > (float)t19) {
        u22 = ((float)t19 + 4.2949673e+09f);
    }
    *(float *)0x8C153150 = u22;
    (((struct o2_uchar *)0x8C0C410C)->v) = 0x1;
    (((struct o0_uchar *)0x8C0C410C)->v) = 0x0;
    FUN_8c08bad0((*(int *)(((int)stk + 16))));
    u26 = *(float *)(((int)stk + 72));
    if ((u26 > 0.0f) && !(u26 > 4.0f)) {
        FUN_8c085f20((((int)stk + 0) + 0x70), 0x1, (*(float *)(((int)stk + 72))));
    }
    (((struct o1_uchar *)0x8C0C410C)->v) = 0x0;
    (((struct o2_uchar *)0x8C0C410C)->v) = 0x0;
    return (unsigned char)(*(signed char *)0x8C0C410C);
}

int FUN_8c0167fc(int a4, int a5)
{
    int stk[65];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R7;
    register int R8;
    register int R9;
    register int R10;
    register int R12;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    v0_0 = a4;
    v0_1 = a5;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    v0_1 = FUN_8c020c20(v0_0);
    v0_0 = (v0_0);
    v0_2 = ((v0_1 - 1));
    if (((int)(v0_1 - 1) <= 0)) goto L_8C0168A0;
    if (((*(signed char *)((v0_0 + v0_2))) == 92)) goto L_8C016830;
    L_8C016822:;
    v0_1 = (int)(v0_2 - 1) <= 0;
    v0_2 = ((v0_2 - 1));
    if (v0_1) goto L_8C0168A0;
    if (((*(signed char *)((v0_0 + v0_2))) != 92)) goto L_8C016822;
    L_8C016830:;
    if (((int)v0_2 <= 0)) goto L_8C0168A0;
    FUN_0c187a88((((int)stk + 0) + 0x4), v0_0, (v0_2 + 0x1), R7);
    *(unsigned char *)((((v0_2 + 0x1) + (((int)stk + 0) + 0x4)) + 0x0)) = 0x0;
    v0_0 = (((v0_2 + v0_0) + 0x1));
    v0_1 = ((((int)stk + 0) + 0x4));
    v0_2 = ((*(int *)(((int)stk + 0))));
    L_8C0168A6:;
    return (FUN_8c01673e(v0_0, v0_1, v0_2));
    L_8C0168A0:;
    v0_0 = (v0_0);
    v0_1 = (0x8C0BDAF4);
    v0_2 = ((*(int *)(((int)stk + 0))));
    goto L_8C0168A6;
}
