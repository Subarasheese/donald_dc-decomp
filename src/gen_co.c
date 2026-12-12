/* Straight-line functions with calls and guards (batch gen_co): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o64_float { char p[0x64]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c019ae8(int, int);
int FUN_8c05e2ea(int, int);
int FUN_8c05e738(int, int, int);
int FUN_8c019cf8(int a4, int a5, int a6, int a7);

int FUN_8c019cf8(int a4, int a5, int a6, int a7)
{
    int stk[16];
    register int t51;

    if ((int)(*(int *)((a5 + 0x0))) <= (int)0x3) {
        t51 = (FUN_8c019ae8(a4, a5));
    } else {
        if (a4 != a5) {
            (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
            (((struct o8_float *)(a4))->v) = ((((struct o10_float *)(a5))->v));
            (((struct oC_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
            (((struct o10_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
            (((struct o14_float *)(a4))->v) = ((((struct o14_float *)(a5))->v));
            (((struct o18_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
            (((struct o1C_float *)(a4))->v) = ((((struct oC_float *)(a5))->v));
            (((struct o20_float *)(a4))->v) = ((((struct o18_float *)(a5))->v));
            (((struct o24_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
        } else {
            if ((a4 + 0x4) == (a5 + 0x4)) {
                *(float *)(((int)stk + 0)) = ((((struct o4_float *)(a5))->v));
                *(float *)(((int)stk + 4)) = ((((struct o10_float *)(a5))->v));
                *(float *)(((int)stk + 8)) = ((((struct o1C_float *)(a5))->v));
                *(float *)(((int)stk + 12)) = ((((struct o8_float *)(a5))->v));
                *(float *)(((int)stk + 16)) = ((((struct o14_float *)(a5))->v));
                *(float *)(((int)stk + 20)) = ((((struct o20_float *)(a5))->v));
                *(float *)(((int)stk + 24)) = ((((struct oC_float *)(a5))->v));
                *(float *)(((int)stk + 28)) = ((((struct o18_float *)(a5))->v));
                *(float *)(((int)stk + 32)) = ((((struct o24_float *)(a5))->v));
                FUN_0c187a88((a4 + 0x4), ((int)stk + 0), 0x24, a7);
            } else {
                (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
                (((struct o8_float *)(a4))->v) = ((((struct o10_float *)(a5))->v));
                (((struct oC_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
                (((struct o10_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
                (((struct o14_float *)(a4))->v) = ((((struct o14_float *)(a5))->v));
                (((struct o18_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
                (((struct o1C_float *)(a4))->v) = ((((struct oC_float *)(a5))->v));
                (((struct o20_float *)(a4))->v) = ((((struct o18_float *)(a5))->v));
                (((struct o24_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
            }
        }
        *(float *)(((int)stk + 48)) = (-((((struct o58_float *)(a5))->v)));
        *(float *)(((int)stk + 52)) = (-((((struct o5C_float *)(a5))->v)));
        *(float *)(((int)stk + 56)) = (-((((struct o60_float *)(a5))->v)));
        *(float *)(((int)stk + 60)) = 1.0f;
        (((struct o34_float *)(a4))->v) = 0.0f;
        (((struct o44_float *)(a4))->v) = 0.0f;
        (((struct o54_float *)(a4))->v) = 0.0f;
        (((struct o58_float *)(a4))->v) = 0.0f;
        (((struct o5C_float *)(a4))->v) = 0.0f;
        (((struct o60_float *)(a4))->v) = 0.0f;
        (((struct o64_float *)(a4))->v) = 1.0f;
        FUN_8c05e2ea((a4 + 0x28), (a5 + 0x28));
        t51 = FUN_8c05e738((a4 + 0x58), (a4 + 0x28), (((int)stk + 0) + 0x30));
        *(unsigned int *)((a4 + 0x0)) = 0x4;
    }
    return t51;
}
