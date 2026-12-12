/* Straight-line functions with calls and guards (batch gen_dn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
extern int FUN_0c187a88();
int FUN_8c01a7c8(int, int, int, int);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
float FUN_8c07bbc8(float);
int FUN_8c091d40(int, int);
int FUN_8c09a060(int, float);
int FUN_8c0b4e00(int, int, int, int, int, int, int);
int FUN_8c0b548e(int, int, int, int, int);
int FUN_8c0b5a40(int, int, int, int, int);
extern float _builtin_sqrtf(float);
int FUN_8c0b4a60(int a4, int a5, int a6, int a7, float f4);

int FUN_8c0b4a60(int a4, int a5, int a6, int a7, float f4)
{
    int stk[70];
    register int t0;
    register int t1;
    register float t5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register int t29;
    register int t32;
    register int t37;
    register int t38;
    register int t39;
    int t40;
    register int t41;
    register int t49;
    register float u56;
    register int t57;
    register int t58;
    register float u64;
    register int t65;
    register int t66;
    register float u72;
    register int t75;
    register float u82;
    register int t84;
    register float u90;
    register int t93;
    register float u98;
    register int t99;
    register int t100;
    register float u107;
    register int t108;
    register int t109;
    register float u116;
    register int t117;
    register int t118;
    register float u125;
    register int t127;
    register int t133;

    *(unsigned int *)(((int)stk + 28)) = a5;
    *(unsigned int *)(((int)stk + 32)) = (a4 + 0x78);
    t0 = ((int (*)(int, int, int, int))(FUN_0c187a88))((((int)stk + 12) + 0x30), (0xE0 + a4), 0x68, a7);
    t1 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 12) + 0x98), (0xE0 + a4), 0x68);
    FUN_8c070352((((int)stk + 12) + 0x24), ((0xE0 + a4) + 0x58), ((*(int *)(((int)stk + 32))) + 0x58));
    FUN_8c01a7c8((0xE0 + a4), (((int)stk + 12) + 0xC), (((int)stk + 12) + 0x4), ((int)stk + 12));
    t5 = FUN_8c07bbc8(1.04719746f);
    u6 = *(float *)(((int)stk + 48));
    u7 = *(float *)(((int)stk + 52));
    u8 = *(float *)(((int)stk + 56));
    u9 = (u7 * u7);
    u9 = u9 + u6 * u6;
    u10 = u9;
    u10 = u10 + u8 * u8;
    u11 = (t5 * _builtin_sqrtf(u10));
    if (0.5f > (t5 * _builtin_sqrtf(u10))) {
        u11 = 0.5f;
    }
    *(float *)(((int)stk + 268)) = (u11 * (*(float *)(((*(int *)(((int)stk + 12))) + 0x0))));
    *(float *)(((int)stk + 272)) = (u11 * ((((struct o4_float *)((*(int *)(((int)stk + 12)))))->v)));
    *(float *)(((int)stk + 276)) = (u11 * ((((struct o8_float *)((*(int *)(((int)stk + 12)))))->v)));
    FUN_8c070334((((int)stk + 12) + 0x88), ((0xE0 + a4) + 0x58), (0x100 + ((int)stk + 12)));
    *(float *)(((int)stk + 268)) = (u11 * (*(float *)(((*(int *)(((int)stk + 12))) + 0x0))));
    *(float *)(((int)stk + 272)) = (u11 * ((((struct o4_float *)((*(int *)(((int)stk + 12)))))->v)));
    *(float *)(((int)stk + 276)) = (u11 * ((((struct o8_float *)((*(int *)(((int)stk + 12)))))->v)));
    FUN_8c070352((((int)stk + 12) + 0xF0), ((0xE0 + a4) + 0x58), (0x100 + ((int)stk + 12)));
    *(int *)((int)stk + 8) = 0x1;
    *(int *)((int)stk + 4) = (((int)stk + 12) + 0x98);
    *(int *)((int)stk + 0) = (((int)stk + 12) + 0x30);
    t29 = FUN_8c0b4e00((((int)stk + 0) + 0x14), (*(int *)0x8C0D49D4), a4, (*(int *)(((int)stk + 28))), (((int)stk + 12) + 0x30), (((int)stk + 12) + 0x98), 0x1);
    if ((unsigned char)t29 == 0) {
        t133 = (FUN_8c09a060(a4, f4));
    } else {
        t32 = (*(int *)(((int)stk + 20)));
        *(int *)((int)stk + 8) = t32;
        FUN_8c0b5a40((0x104 + ((int)stk + 8)), a4, (*(int *)(((int)stk + 20))), (*(int *)0x8C0D49D4), t32);
        t37 = (FUN_8c070334(((0xE0 + a4) + 0x58), (((int)stk + 12) + 0xF0), (0x100 + ((int)stk + 12))));
        t38 = 0x0;
        t39 = 0x0;
        t40 = 0x0;
        t41 = ((0xE0 + a4) + 0x58);
        for (;;) {
            if (((int)t38 < (int)(*(int *)(((int)stk + 20)))) && (t40 == 0)) {
                t39 = 0x68;
                t37 = 0x2E;
                t41 = (t38 * t39);
                t41 = (t41 + (*(int *)0x8C0D49D4));
                t37 = (*(short *)((t41 + t37)));
                t39 = (((t37 == 99)) ? 1 : 0);
                t39 = (t39 - 1);
                t39 = (-t39);
                t39 = (unsigned char)t39;
                t38 = (t38 + 0x1);
                if (t39 != 0) {
                    t40 = t41;
                }
                continue;
            }
            break;
        }
        FUN_8c01a7c8((0xE0 + a4), (((int)stk + 12) + 0xC), (((int)stk + 12) + 0x4), ((int)stk + 12));
        t49 = *(int *)(((int)stk + 16));
        u56 = (((((struct o8_float *)(t49))->v)) * ((((struct o4_float *)((*(int *)(((int)stk + 12)))))->v)));
        *(float *)(((int)stk + 36)) = (((((((struct o4_float *)(t49))->v)) * ((((struct o8_float *)((*(int *)(((int)stk + 12)))))->v)))) - u56);
        t57 = *(int *)(((int)stk + 16));
        t58 = *(int *)(((int)stk + 12));
        u64 = ((*(float *)((t57 + 0x0))) * ((((struct o8_float *)(t58))->v)));
        *(float *)(((int)stk + 40)) = (((((((struct o8_float *)(t57))->v)) * (*(float *)((t58 + 0x0))))) - u64);
        t65 = *(int *)(((int)stk + 16));
        t66 = *(int *)(((int)stk + 12));
        u72 = (((((struct o4_float *)(t65))->v)) * (*(float *)((t66 + 0x0))));
        *(float *)(((int)stk + 44)) = ((((*(float *)((t65 + 0x0))) * ((((struct o4_float *)(t66))->v)))) - u72);
        FUN_8c07042a((*(int *)(((int)stk + 12))), (t40 + 0x4));
        t75 = *(int *)(((int)stk + 12));
        u82 = (((((struct o8_float *)(t75))->v)) * (*(float *)(((int)stk + 40))));
        *(float *)(((*(int *)(((int)stk + 16))) + 0x0)) = (((((((struct o4_float *)(t75))->v)) * (*(float *)(((int)stk + 44))))) - u82);
        t84 = *(int *)(((int)stk + 12));
        u90 = ((*(float *)((t84 + 0x0))) * (*(float *)(((int)stk + 44))));
        (((struct o4_float *)((*(int *)(((int)stk + 16)))))->v) = (((((((struct o8_float *)(t84))->v)) * (*(float *)(((int)stk + 36))))) - u90);
        t93 = *(int *)(((int)stk + 12));
        u98 = (((((struct o4_float *)(t93))->v)) * (*(float *)(((int)stk + 36))));
        (((struct o8_float *)((*(int *)(((int)stk + 16)))))->v) = ((((*(float *)((t93 + 0x0))) * (*(float *)(((int)stk + 40))))) - u98);
        t99 = *(int *)(((int)stk + 12));
        t100 = *(int *)(((int)stk + 16));
        u107 = (((((struct o8_float *)(t100))->v)) * ((((struct o4_float *)(t99))->v)));
        *(float *)(((*(int *)(((int)stk + 24))) + 0x0)) = (((((((struct o4_float *)(t100))->v)) * ((((struct o8_float *)(t99))->v)))) - u107);
        t108 = *(int *)(((int)stk + 12));
        t109 = *(int *)(((int)stk + 16));
        u116 = ((*(float *)((t109 + 0x0))) * ((((struct o8_float *)(t108))->v)));
        (((struct o4_float *)((*(int *)(((int)stk + 24)))))->v) = (((((((struct o8_float *)(t109))->v)) * (*(float *)((t108 + 0x0))))) - u116);
        t117 = *(int *)(((int)stk + 16));
        t118 = *(int *)(((int)stk + 12));
        u125 = (((((struct o4_float *)(t117))->v)) * (*(float *)((t118 + 0x0))));
        (((struct o8_float *)((*(int *)(((int)stk + 24)))))->v) = ((((*(float *)((t117 + 0x0))) * ((((struct o4_float *)(t118))->v)))) - u125);
        FUN_8c091d40(a4, (0xE0 + a4));
        t127 = *(int *)(((int)stk + 20));
        *(int *)((int)stk + 8) = (t127 - 1);
        FUN_8c0b548e(a4, (*(int *)(((int)stk + 28))), (*(int *)(((int)stk + 20))), (*(int *)0x8C0D49D4), (t127 - 1));
        t133 = (FUN_8c09a060(a4, f4));
    }
    return t133;
}
