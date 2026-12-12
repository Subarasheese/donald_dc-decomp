/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_cd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_short { char p[0x14]; short v; };
struct o18_float { char p[0x18]; float v; };
struct o188_float { char p[0x188]; float v; };
struct o18C_float { char p[0x18C]; float v; };
struct o190_float { char p[0x190]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o72_short { char p[0x72]; short v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_short { char p[0xC]; short v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c015060(int, int, int);
int FUN_8c0153d8(int, int);
int FUN_8c015e64(int, int, int, int);
int FUN_8c0163ce(int, int);
float FUN_8c0163e6(int);
int FUN_8c0199c4(int);
int FUN_8c03ac56(int);
int FUN_8c044fc0(int);
int FUN_8c045b80(int, int);
int FUN_8c048200(int, int, int, int);
int FUN_8c04a8b8(int);
int FUN_8c055c1a(int);
int FUN_8c058a76(int, int, int);
int FUN_8c059b5c(int, int, int, int);
int FUN_8c059b9a(int, int);
int FUN_8c05a46c(int, int);
int FUN_8c05c036(void);
int FUN_8c05e40c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7e8(int, int, int, int);
int FUN_8c05ee70(int);
int FUN_8c05f026(int, int, int);
int FUN_8c05f326(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c064566(int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c065166(int);
int FUN_8c0686d0(void);
int fn_vSetProcedureActionReturn(int);
int FUN_8c073cf2(int, int, int);
int FUN_8c074080(int, int);
int FUN_8c075ca0(int, int, int);
int FUN_8c078100(int, int, int, float);
int FUN_8c07ac00(void);
int FUN_8c0812ea(int, int, int);
int FUN_8c084a1a(int, int, int, int, float);
int FUN_8c085660(int, int, int);
int FUN_8c0858da(int, int);
int FUN_8c0858e6(int, int, int);
int FUN_8c085aa2(int, int);
int FUN_8c085ae0(int, int, int);
int FUN_8c086d6c(int, int);
int FUN_8c086d76(int);
float FUN_8c09d9fe(int, int);
int FUN_8c09da7a(int, int);
int FUN_8c09db2c(int, int, int);
int FUN_8c09db78(int, int);
int FUN_8c0a027a(int, int, int);
int FUN_8c0a0ac0(int, int, int);
int FUN_8c0a0b96(int);
int FUN_8c0a12a0(int, int, int);
int FUN_8c0a1740(int, int);
int FUN_8c0a174c(int, int);
int FUN_8c0a1756(int, int);
int FUN_8c0a1764(int, int, int);
int FUN_8c0b0eb2(int, int, int, int, int, int, int, float);
int FUN_8c0cf070(void);
extern float _builtin_sqrtf(float);
int bcd2bin(int);
int bcdtime2fad(int);
int crcchk(int, int, int, int);
int pdVibMxStop(int);
int FUN_8c02dc0c(int a4, int a5, int a6, int a7);
int FUN_8c05f4a0(int a4, int a5, int a6, int a7);
int FUN_8c090e80(int a4, int a5, int a6, int a7);
int FUN_8c07d2c0(float f4);
int fn_p_stZDDCondition(int a4, int a5, int a6, int a7);
int FUN_8c06cd34(int a4, int a5, int a6, int a7);
int FUN_8c058952(int a4, int a5);
int FUN_8c059dc0(int a4, int a5, int a6, int a7, int a8, int a9);
float FUN_8c081508(int a4, int a5, int a6);
int FUN_8c089b34(int a4, int a5);
int FUN_8c01f5e4(int a4);
int FUN_8c06e54a(int a4, int a5, int a6, int a7);
int FUN_8c0867c0(int a4, int a5);
int FUN_8c0b19d8(int a4);
int FUN_8c089c58(int a4, int a5);
int FUN_8c04ee88(int a4);
float FUN_8c05e2ea(int a4, int a5);
int FUN_8c09a8e0(int a4, int a5, int a6, int a7);
int FUN_8c0d70d4(int a4, int a5, int a6, int a7);
int FUN_8c0aa620(int a4, int a5, int a6, float f4);
int FUN_8c0aa900(int a4, int a5, int a6, float f4);
float FUN_8c0a0ca0(int a4);
int FUN_8c02d9a4(int a4, int a5, int a6, int a7, float f4);


int FUN_8c059dc0(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[3];
    register int t2;
    register int t5;
    register int t8;
    register int t9;
    register int t48;
    register int t51;
    register int t52;
    register int t53;
    register int t54;
    register int t55;
    register int t7;
    register int t10;
    register int t85;
    register int t49;
    register int t50;
    register int t57;
    register int t80;
    register int t82;
    register int t83;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    t2 = FUN_8c055c1a((*(int *)(((*(int *)((a4 + 0x4))) + 0x20))));
    t5 = t2;
    t8 = t2;
    t9 = (*(int *)(((*(int *)((t2 + 0x4))) + 0x0)));
    for (;;) {
        if (t9 == 0) {
            break;
        }
        t8 = t9;
        t10 = (*(int *)((t8 + 0x0)));
        if (a4 != t10) {
            t5 = (*(int *)((t10 + 0x4)));
            t5 = (*(int *)((t5 + 0x4)));
            t5 = (*(signed char *)(((0x25) + t5)));
            t5 = (unsigned char)t5;
            if ((t5 & 0x4) != 0) {
                t5 = 0x1;
            } else {
                t5 = 0x0;
            }
            t5 = (unsigned char)t5;
            if (t5 == 1) {
                t7 = 0x8C066A16;
                t8 = (*(int *)(((int)stk + 4)));
                t5 = (FUN_8c058a76(t8, (*(int *)(((int)stk + 8))), t10));
                t5 = (unsigned char)t5;
                if (t5 != 0) {
                    t7 = (*(int *)((a9 + 0x0)));
                    if ((int)t7 < (int)a8) {
                        t5 = (*(int *)((a9 + 0x0)));
                        t5 = (t5 + 0x1);
                        *(unsigned int *)((a9 + 0x0)) = t5;
                        t5 = (t5 - 1);
                        t5 = (t5 << 2);
                        *(unsigned int *)((a7 + t5)) = t10;
                        t9 = (*(int *)((t9 + 0x4)));
                        continue;
                    }
                    break;
                }
                t9 = (*(int *)((t9 + 0x4)));
                continue;
            }
            t9 = (*(int *)((t9 + 0x4)));
            continue;
        }
        t9 = (*(int *)((t9 + 0x4)));
    }
    if ((int)(*(int *)((a9 + 0x0))) < (int)a8) {
        *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((FUN_8c055c1a((*(int *)(((*(int *)((a4 + 0x4))) + 0x20))))) + 0x4))) + 0x34)));
        t52 = FUN_8c055c1a((*(int *)(((*(int *)((a4 + 0x4))) + 0x20))));
        t53 = *(int *)(((*(int *)((t52 + 0x4))) + 0x30));
        t48 = t52;
        t51 = t53;
        t54 = t9;
        t55 = t10;
        for (;;) {
            if (((int)(*(int *)(((int)stk + 0))) <= 0) || (t57 = *(int *)((a9 + 0x0)), t50 = t57, (int)t50 >= (int)a8)) {
                break;
            }
            t51 = t53;
            t55 = (*(int *)((t51 + 0x0)));
            t51 = (*(int *)((t55 + 0x4)));
            t51 = (*(int *)((t51 + 0x0)));
            t54 = t51;
            for (;;) {
                if (t54 == 0) {
                    t80 = t49; t82 = t51; t83 = t52; break;
                }
                t51 = t54;
                t55 = (*(int *)((t51 + 0x0)));
                t49 = 0x25;
                t48 = (*(int *)((t55 + 0x4)));
                t48 = (*(int *)((t48 + 0x4)));
                t48 = (*(signed char *)((t49 + t48)));
                t48 = (unsigned char)t48;
                if ((t48 & 0x4) != 0) {
                    t48 = 0x1;
                } else {
                    t48 = 0x0;
                }
                t48 = (unsigned char)t48;
                if (t48 == 1) {
                    t52 = (*(int *)(((int)stk + 8)));
                    t51 = (*(int *)(((int)stk + 4)));
                    t48 = (FUN_8c058a76(t51, t52, t55));
                    t48 = (unsigned char)t48;
                    if (t48 != 0) {
                        t50 = (*(int *)((a9 + 0x0)));
                        if ((int)t50 < (int)a8) {
                            t48 = (*(int *)((a9 + 0x0)));
                            t48 = (t48 + 0x1);
                            *(unsigned int *)((a9 + 0x0)) = t48;
                            t48 = (t48 - 1);
                            t48 = (t48 << 2);
                            *(unsigned int *)((a7 + t48)) = t55;
                            t54 = (*(int *)((t54 + 0x4)));
                            continue;
                        }
                        break;
                    }
                    t54 = (*(int *)((t54 + 0x4)));
                    continue;
                }
                t54 = (*(int *)((t54 + 0x4)));
            }
            t49 = t80;
            t51 = t82;
            t52 = t83;
            t52 = t53;
            t52 = (t52 + 0x4);
            t51 = t53;
            t53 = t52;
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) - 1);
        }
        t85 = t48;
    } else {
        t85 = t5;
    }
    return t85;
}


float FUN_8c081508(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;

    FUN_8c0812ea(0x8C3170C8, a6, a5);
    u0 = (((((struct o4_float *)0x8C3170C8)->v)) * ((((struct o4_float *)(a5))->v)));
    u0 = u0 + (*(float *)((a5 + 0x0))) * ((((struct o0_float *)0x8C3170C8)->v));
    u1 = u0;
    u1 = u1 + ((((struct o8_float *)(a5))->v)) * ((((struct o8_float *)0x8C3170C8)->v));
    *(float *)((a4 + 0x0)) = u1;
    u0 = (((((struct o4_float *)((a5 + 0xC)))->v)) * ((((struct o4_float *)0x8C3170C8)->v)));
    u0 = u0 + ((((struct o0_float *)0x8C3170C8)->v)) * ((((struct oC_float *)(a5))->v));
    u1 = u0;
    u1 = u1 + ((((struct o8_float *)0x8C3170C8)->v)) * ((((struct o8_float *)((a5 + 0xC)))->v));
    (((struct o4_float *)(a4))->v) = u1;
    u0 = (((((struct o4_float *)((a5 + 0x18)))->v)) * ((((struct o4_float *)0x8C3170C8)->v)));
    u0 = u0 + ((((struct o0_float *)0x8C3170C8)->v)) * ((((struct o18_float *)(a5))->v));
    u1 = u0;
    u1 = u1 + ((((struct o8_float *)0x8C3170C8)->v)) * ((((struct o8_float *)((a5 + 0x18)))->v));
    (((struct o8_float *)(a4))->v) = u1;
    (((struct oC_float *)(a4))->v) = ((((struct o4_float *)(a4))->v));
    u0 = (((((struct o4_float *)((a5 + 0xC)))->v)) * ((((struct o10_float *)0x8C3170C8)->v)));
    u0 = u0 + ((((struct oC_float *)0x8C3170C8)->v)) * ((((struct oC_float *)(a5))->v));
    u1 = u0;
    u1 = u1 + ((((struct o14_float *)0x8C3170C8)->v)) * ((((struct o8_float *)((a5 + 0xC)))->v));
    (((struct o4_float *)((a4 + 0xC)))->v) = u1;
    u0 = (((((struct o4_float *)((a5 + 0x18)))->v)) * ((((struct o10_float *)0x8C3170C8)->v)));
    u0 = u0 + ((((struct oC_float *)0x8C3170C8)->v)) * ((((struct o18_float *)(a5))->v));
    u1 = (((struct o14_float *)0x8C3170C8)->v);
    u2 = u0;
    u2 = u2 + u1 * ((((struct o8_float *)((a5 + 0x18)))->v));
    (((struct o8_float *)((a4 + 0xC)))->v) = u2;
    (((struct o18_float *)(a4))->v) = ((((struct o8_float *)(a4))->v));
    (((struct o4_float *)((a4 + 0x18)))->v) = ((((struct o8_float *)((a4 + 0xC)))->v));
    (((struct o8_float *)((a4 + 0x18)))->v) = ((((((((struct o4_float *)(a6))->v)) + ((((struct o8_float *)(a6))->v))) - ((((struct o4_float *)((a4 + 0xC)))->v))) - (*(float *)((a4 + 0x0)))) + (*(float *)((a6 + 0x0))));
    return u1;
}


float FUN_8c05e2ea(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    u3 = (((struct o8_float *)(((a5 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x8)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x8) + 0x4)))->v);
    u6 = (((struct o8_float *)((((((a5 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8)))->v);
    u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8) + 0x4)))->v);
    u9 = (u4 * u8);
    u10 = (u5 * u7);
    *(float *)((a4 + 0x0)) = (u9 - u10);
    u11 = (u1 * u8);
    (((struct o4_float *)(a4))->v) = (((u2 * u7)) - u11);
    u11 = (u2 * u4);
    (((struct o4_float *)((a4 + 0x4)))->v) = (((u1 * u5)) - u11);
    u11 = (u3 * u8);
    u12 = (u5 * u6);
    u13 = (u11 - u12);
    u13 = -u13;
    (((struct o8_float *)(((a4 + 0x4) + 0x4)))->v) = u13;
    u13 = (u2 * u6);
    (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x8)))->v) = (((u0 * u8)) - u13);
    u8 = (u0 * u5);
    (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x8) + 0x4)))->v) = (((u2 * u3)) - u8);
    u5 = (u3 * u7);
    u8 = (u4 * u6);
    (((struct o8_float *)((((((a4 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4)))->v) = (u5 - u8);
    u13 = (u0 * u7);
    (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8)))->v) = (((u1 * u6)) - u13);
    u6 = (u1 * u3);
    (((struct o4_float *)((((((((a4 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8) + 0x4)))->v) = (((u0 * u4)) - u6);
    FUN_8c05e40c(a4, a5);
    u3 = (u1 * (u11 - u12));
    u1 = (((u0 * (u9 - u10))) - u3);
    u1 = u1 + ((u5 - u8)) * u2;
    *(float *)((a4 + 0x0)) = ((*(float *)((a4 + 0x0))) * (1.0f / u1));
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a4))->v)) * (1.0f / u1));
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a4))->v)) * (1.0f / u1));
    (((struct o10_float *)(a4))->v) = (((((struct o10_float *)(a4))->v)) * (1.0f / u1));
    (((struct o14_float *)(a4))->v) = (((((struct o14_float *)(a4))->v)) * (1.0f / u1));
    (((struct o18_float *)(a4))->v) = (((((struct o18_float *)(a4))->v)) * (1.0f / u1));
    (((struct o20_float *)(a4))->v) = (((((struct o20_float *)(a4))->v)) * (1.0f / u1));
    (((struct o24_float *)(a4))->v) = (((((struct o24_float *)(a4))->v)) * (1.0f / u1));
    (((struct o28_float *)(a4))->v) = (((((struct o28_float *)(a4))->v)) * (1.0f / u1));
    return (u5 - u8);
}



int FUN_8c0aa620(int a4, int a5, int a6, float f4)
{
    int stk[8];
    register int t18;
    register int t19;
    register float u5;
    register float u6;
    register float u7;
    register float u52;
    register float u53;
    register float u54;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    *(float *)(((int)stk + 8)) = (f4 * ((((struct o24_float *)(a4))->v)));
    *(float *)(((int)stk + 12)) = (f4 * ((((struct o4_float *)((a4 + 0x24)))->v)));
    *(float *)(((int)stk + 16)) = (f4 * ((((struct o8_float *)((a4 + 0x24)))->v)));
    FUN_8c05e612((((int)stk + 0) + 0x14), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
    if ((((*(int *)((a4 + 0x8))) & 0x4000) == 0) && ((u5 = *(float *)(((int)stk + 20)), u5 != 0.0f) || ((u6 = *(float *)(((int)stk + 24)), u6 != 0.0f) || (u7 = *(float *)(((int)stk + 28)), u7 != 0.0f)))) {
        t18 = *(int *)(((int)stk + 4));
        t19 = *(int *)(((int)stk + 0));
        if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
            FUN_8c0153d8(t19, t18);
            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
        }
        FUN_8c015060((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x14));
    }
    if (((*(int *)((a4 + 0x8))) & 0x20000) != 0) {
        *(float *)(((int)stk + 20)) = (*(float *)(((int)stk + 8)));
    }
    if (((*(int *)((a4 + 0x8))) & 0x40000) != 0) {
        *(float *)(((int)stk + 24)) = (*(float *)(((int)stk + 12)));
    }
    if (((*(int *)((a4 + 0x8))) & 0x80000) != 0) {
        *(float *)(((int)stk + 28)) = (*(float *)(((int)stk + 16)));
    }
    if ((((*(int *)((a4 + 0x8))) & 0x4000) == 0) && ((u52 = *(float *)(((int)stk + 20)), u52 != 0.0f) || ((u53 = *(float *)(((int)stk + 24)), u53 != 0.0f) || (u54 = *(float *)(((int)stk + 28)), u54 != 0.0f)))) {
        FUN_8c015060((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x14));
    }
    return (FUN_8c05e5f4(((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58), (((int)stk + 0) + 0x14)));
}


int FUN_8c0aa900(int a4, int a5, int a6, float f4)
{
    int stk[8];
    register int t18;
    register int t19;
    register float u5;
    register float u6;
    register float u7;
    register float u52;
    register float u53;
    register float u54;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    *(float *)(((int)stk + 8)) = (f4 * ((((struct o30_float *)(a4))->v)));
    *(float *)(((int)stk + 12)) = (f4 * ((((struct o4_float *)((a4 + 0x30)))->v)));
    *(float *)(((int)stk + 16)) = (f4 * ((((struct o8_float *)((a4 + 0x30)))->v)));
    FUN_8c05e612((((int)stk + 0) + 0x14), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
    if ((((*(int *)((a4 + 0x8))) & 0x8000) == 0) && ((u5 = *(float *)(((int)stk + 20)), u5 != 0.0f) || ((u6 = *(float *)(((int)stk + 24)), u6 != 0.0f) || (u7 = *(float *)(((int)stk + 28)), u7 != 0.0f)))) {
        t18 = *(int *)(((int)stk + 4));
        t19 = *(int *)(((int)stk + 0));
        if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
            FUN_8c0153d8(t19, t18);
            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
        }
        FUN_8c015060((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x14));
    }
    if (((*(int *)((a4 + 0x8))) & 0x100000) != 0) {
        *(float *)(((int)stk + 20)) = (*(float *)(((int)stk + 8)));
    }
    if (((*(int *)((a4 + 0x8))) & 0x200000) != 0) {
        *(float *)(((int)stk + 24)) = (*(float *)(((int)stk + 12)));
    }
    if (((*(int *)((a4 + 0x8))) & 0x400000) != 0) {
        *(float *)(((int)stk + 28)) = (*(float *)(((int)stk + 16)));
    }
    if ((((*(int *)((a4 + 0x8))) & 0x8000) == 0) && ((u52 = *(float *)(((int)stk + 20)), u52 != 0.0f) || ((u53 = *(float *)(((int)stk + 24)), u53 != 0.0f) || (u54 = *(float *)(((int)stk + 28)), u54 != 0.0f)))) {
        FUN_8c015060((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x14));
    }
    return (FUN_8c05e5f4(((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58), (((int)stk + 0) + 0x14)));
}
