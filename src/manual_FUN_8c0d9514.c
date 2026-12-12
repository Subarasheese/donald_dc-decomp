struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c0d7e4c(int);
int FUN_8c0d9270(int, int, int, int, int, int, int, int);
int FUN_8c0d92d6(int, int, int, int, int, int);
int FUN_8c0d930a(int, int, int, int, int);
int FUN_8c0e462c(int, int, int, int, int);
int FUN_8c0e9756(int);
int FUN_8c0eab86(int, int, int, int, int, int);
int FUN_8c0eb8c8(int);
int FUN_8c0ed976(int, int);
int FUN_8c0d9514(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);

int FUN_8c0d9514(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    int stk[30];
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t29;
    register int t45;
    register int t47;
    register int t53;

    *(unsigned int *)(((int)stk + 36)) = a5;
    *(unsigned int *)(((int)stk + 40)) = a6;
    *(int *)((int)stk + 16) = 0x8C33F66C;
    *(int *)((int)stk + 12) = 0x8C33F670;
    *(int *)((int)stk + 8) = 0x8C33F660;
    *(int *)((int)stk + 4) = 0x8C33F65C;
    FUN_8c0d9270((*(int *)(((int)stk + 36))), (*(int *)(((int)stk + 40))), 0x8C33F654, 0x8C33F658, 0x8C33F65C, 0x8C33F660, 0x8C33F670, 0x8C33F66C);
    *(int *)((int)stk + 0) = 0x8C33F668;
    FUN_8c0d930a(a7, a8, a9, 0x8C33F664, 0x8C33F668);
    (((struct o24_uint *)0x8C33F654)->v) = ((((((struct o4_int *)0x8C33F654)->v)) + ((((struct o8_int *)0x8C33F654)->v))) + ((((struct oC_int *)0x8C33F654)->v)));
    (((struct o20_uint *)0x8C33F654)->v) = ((((((unsigned int)((unsigned int)((unsigned int)(a10 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1) - a10);
    t9 = (((struct o24_int *)0x8C33F654)->v);
    *(unsigned int *)(((int)stk + 48)) = ((((((unsigned int)((unsigned int)((unsigned int)(a10 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1) + t9);
    t10 = (((struct o0_int *)0x8C33F654)->v);
    *(unsigned int *)(((int)stk + 44)) = (((((((unsigned int)((unsigned int)((unsigned int)(a10 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1) + t9) + t10);
    t11 = (((struct o10_int *)0x8C33F654)->v);
    *(unsigned int *)(((int)stk + 40)) = ((((((((unsigned int)((unsigned int)((unsigned int)(a10 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1) + t9) + t10) + t11);
    t12 = (((struct o14_int *)0x8C33F654)->v);
    *(unsigned int *)(((int)stk + 56)) = (((((((((unsigned int)((unsigned int)((unsigned int)(a10 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1) + t9) + t10) + t11) + t12);
    t13 = (((struct o1C_int *)0x8C33F654)->v);
    *(unsigned int *)(((int)stk + 52)) = ((((((((((unsigned int)((unsigned int)((unsigned int)(a10 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1) + t9) + t10) + t11) + t12) + t13);
    t14 = (((struct o18_int *)0x8C33F654)->v);
    t15 = (((struct o20_int *)0x8C33F654)->v);
    *(unsigned int *)0x8C11F430 = (((((((((((((unsigned int)((unsigned int)((unsigned int)(a10 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1) + t9) + t10) + t11) + t12) + t13) + t14) - (((((unsigned int)((unsigned int)((unsigned int)(a10 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1)) + t15);
    if ((int)(((((((((((((unsigned int)((unsigned int)((unsigned int)(a10 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1) + t9) + t10) + t11) + t12) + t13) + t14) - (((((unsigned int)((unsigned int)((unsigned int)(a10 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1)) + t15) > (int)a11) {
        FUN_8c0e462c(0x8C11BA84, ((((((((((((((unsigned int)((unsigned int)((unsigned int)(a10 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1) + t9) + t10) + t11) + t12) + t13) + t14) - (((((unsigned int)((unsigned int)((unsigned int)(a10 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1)) + t15) - a11), 0x8C33F674, a10, *(int *)((int)stk + 20));
        t53 = 0x0;
    } else {
        *(int *)((int)stk + 16) = (((int)stk + 20) + 0xC);
        *(int *)((int)stk + 12) = (((int)stk + 16) + 0xC);
        FUN_8c0d92d6(a7, a8, (((int)stk + 12) + 0x8), (((int)stk + 12) + 0xC), (((int)stk + 16) + 0xC), (((int)stk + 20) + 0xC));
        (((struct o0_uint *)0x8C11F3F0)->v) = (*(int *)(((int)stk + 28)));
        (((struct o4_uint *)0x8C11F3F0)->v) = (*(int *)(((int)stk + 32)));
        (((struct o8_uint *)0x8C11F3F0)->v) = (*(int *)(((int)stk + 20)));
        (((struct oC_uint *)0x8C11F3F0)->v) = (*(int *)(((int)stk + 24)));
        (((struct o10_uint *)0x8C11F3F0)->v) = (*(int *)(((int)stk + 44)));
        (((struct o14_uint *)0x8C11F3F0)->v) = (*(int *)(((int)stk + 20)));
        (((struct o18_uint *)0x8C11F3F0)->v) = (*(int *)(((int)stk + 24)));
        (((struct o1C_uint *)0x8C11F3F0)->v) = a9;
        (((struct o20_uint *)0x8C11F3F0)->v) = (*(int *)(((int)stk + 40)));
        (((struct o2C_uint *)0x8C11F3F0)->v) = (*(int *)(((int)stk + 56)));
        (((struct o3C_uint *)0x8C11F3F0)->v) = (*(int *)(((int)stk + 52)));
        *(unsigned int *)0x8C33F60C = (*(int *)(((int)stk + 48)));
        t29 = *(int *)(((int)stk + 36));
        if (t29 != 1) {
            if (t29 != 2) {
            } else {
                { struct mv15 { int w[15]; }; *(struct mv15 *)((((int)stk + 20) + 0x28)) = *(struct mv15 *)(0x8C11F3B4); }
            }
        } else {
            { struct mv15 { int w[15]; }; *(struct mv15 *)((((int)stk + 20) + 0x28)) = *(struct mv15 *)(0x8C11F378); }
        }
        *(unsigned int *)(((int)stk + 64)) = (((((unsigned int)((unsigned int)((unsigned int)(a10 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1);
        *(unsigned int *)(((int)stk + 68)) = ((((struct o4_int *)0x8C33F654)->v));
        *(unsigned int *)(((int)stk + 72)) = ((((struct o8_int *)0x8C33F654)->v));
        *(unsigned int *)(((int)stk + 76)) = ((((struct oC_int *)0x8C33F654)->v));
        *(unsigned int *)(((int)stk + 104)) = a9;
        *(unsigned int *)(((int)stk + 108)) = a7;
        *(unsigned int *)(((int)stk + 112)) = a8;
        FUN_8c0eb8c8(0x8C11F3F0);
        FUN_8c0e9756(0x8C11F414);
        t47 = FUN_8c0ed976((((int)stk + 20) + 0x28), 0x0);
        if (t47 == 0) {
            FUN_8c0d7e4c(0xFFFFFECF);
            t53 = 0x0;
        } else {
            t45 = FUN_8c0eab86(t47, 0x8C0D98CE, 0x0, 0x0, *(int *)((int)stk + 20), *(int *)((int)stk + 20 + 4));
            if (t45 != 0) {
                FUN_8c0d7e4c(0xFFFFFED1);
                t47 = 0x0;
            }
            t53 = t47;
        }
    }
    return t53;
}

