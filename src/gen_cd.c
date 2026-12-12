/* Straight-line functions with calls and guards (batch gen_cd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o3C_float { char p[0x3C]; float v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o64_float { char p[0x64]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct oA0_int { char p[0xA0]; int v; };
int FUN_8c0e708e(int);
int FUN_8c0e71da(int, int, int);
int FUN_8c0e6d04(int a4, int a5, float f4, float f5, float f6);

int FUN_8c0e6d04(int a4, int a5, float f4, float f5, float f6)
{
    int t0;

    (((struct o4C_float *)(a4))->v) = 65536.0f;
    if (a5 == 1) {
        (((struct o44_float *)(a4))->v) = 0.0f;
        (((struct o48_float *)(a4))->v) = 0.0f;
        (((struct o50_float *)(a4))->v) = ((((struct o3C_float *)(a4))->v));
        (((struct o54_float *)(a4))->v) = ((((struct o40_float *)(a4))->v));
        (((struct o58_float *)(a4))->v) = 0.0f;
        (((struct o5C_float *)(a4))->v) = 0.0f;
        (((struct o60_float *)(a4))->v) = ((float)(*(int *)((a4 + 0x2C))) / (float)(*(int *)((a4 + 0x34))));
        (((struct o64_float *)(a4))->v) = ((float)(*(int *)((a4 + 0x30))) / (float)(*(int *)((a4 + 0x38))));
    } else {
        if (((*(int *)((a4 + 0x2C))) == 0x100) && (t0 = *(int *)((a4 + 0x30)), t0 == 0x100)) {
            (((struct o44_float *)(a4))->v) = ((((((struct o3C_float *)(a4))->v)) - (float)(*(int *)((a4 + 0x2C)))) / (1.0f + 1.0f));
            (((struct o50_float *)(a4))->v) = (float)(*(int *)((a4 + 0x2C)));
            (((struct o58_float *)(a4))->v) = 0.0f;
            (((struct o60_float *)(a4))->v) = ((float)(*(int *)((a4 + 0x2C))) / (float)(*(int *)((a4 + 0x34))));
        } else {
            if ((int)(*(int *)((a4 + 0x2C))) <= (int)0x140) {
                t0 = *(int *)((a4 + 0x2C));
                (((struct o44_float *)(a4))->v) = ((((((struct o3C_float *)(a4))->v)) - (float)(t0 << 1)) / (1.0f + 1.0f));
                (((struct o50_float *)(a4))->v) = ((float)(t0 - 1) * (1.0f + 1.0f));
                (((struct o58_float *)(a4))->v) = (0.25f / (float)(*(int *)((a4 + 0x34))));
                (((struct o60_float *)(a4))->v) = ((float)(t0 - 1) / (float)(*(int *)((a4 + 0x34))));
            } else {
                if ((*(int *)((a4 + 0x2C))) == 0x160) {
                    (((struct o44_float *)(a4))->v) = 0.0f;
                    (((struct o50_float *)(a4))->v) = ((((struct o3C_float *)(a4))->v));
                    (((struct o58_float *)(a4))->v) = (16.25f / (float)(*(int *)((a4 + 0x34))));
                    (((struct o60_float *)(a4))->v) = (320.0f / (float)(*(int *)((a4 + 0x34))));
                } else {
                    if ((int)(*(int *)((a4 + 0x2C))) <= (int)0x280) {
                        (((struct o44_float *)(a4))->v) = ((((((struct o3C_float *)(a4))->v)) - (float)(*(int *)((a4 + 0x2C)))) / (1.0f + 1.0f));
                        (((struct o50_float *)(a4))->v) = (float)(*(int *)((a4 + 0x2C)));
                    } else {
                        (((struct o44_float *)(a4))->v) = 0.0f;
                        (((struct o50_float *)(a4))->v) = ((((struct o3C_float *)(a4))->v));
                    }
                    (((struct o58_float *)(a4))->v) = 0.0f;
                    (((struct o60_float *)(a4))->v) = ((float)(*(int *)((a4 + 0x2C))) / (float)(*(int *)((a4 + 0x34))));
                }
            }
        }
        if ((int)(*(int *)((a4 + 0x30))) <= (int)0xF0) {
            t0 = *(int *)((a4 + 0x30));
            (((struct o48_float *)(a4))->v) = ((((((struct o40_float *)(a4))->v)) - (float)(t0 << 1)) / (1.0f + 1.0f));
            (((struct o54_float *)(a4))->v) = ((float)(t0 - 1) * (1.0f + 1.0f));
            (((struct o5C_float *)(a4))->v) = (0.25f / (float)(*(int *)((a4 + 0x38))));
            (((struct o64_float *)(a4))->v) = ((float)(t0 - 1) / (float)(*(int *)((a4 + 0x38))));
        } else {
            if ((int)(*(int *)((a4 + 0x30))) > (int)0x140) {
                if ((int)(*(int *)((a4 + 0x30))) <= (int)0x168) {
                    t0 = *(int *)((a4 + 0x30));
                    (((struct o48_float *)(a4))->v) = ((((((struct o40_float *)(a4))->v)) - ((((float)t0 * 4.0f) / 3.0f))) / (1.0f + 1.0f));
                    (((struct o54_float *)(a4))->v) = (((float)(t0 - 1) * 4.0f) / 3.0f);
                    (((struct o5C_float *)(a4))->v) = (0.375f / (float)(t0 - 1));
                    (((struct o64_float *)(a4))->v) = ((float)(t0 - 1) / (float)(*(int *)((a4 + 0x38))));
                } else {
                    if ((int)(*(int *)((a4 + 0x30))) <= (int)0x1E0) {
                        (((struct o48_float *)(a4))->v) = ((((((struct o40_float *)(a4))->v)) - (float)(*(int *)((a4 + 0x30)))) / (1.0f + 1.0f));
                        (((struct o54_float *)(a4))->v) = (float)(*(int *)((a4 + 0x30)));
                    } else {
                        (((struct o48_float *)(a4))->v) = 0.0f;
                        (((struct o54_float *)(a4))->v) = ((((struct o40_float *)(a4))->v));
                    }
                    (((struct o5C_float *)(a4))->v) = 0.0f;
                    (((struct o64_float *)(a4))->v) = ((float)(*(int *)((a4 + 0x30))) / (float)(*(int *)((a4 + 0x38))));
                }
            } else {
                (((struct o48_float *)(a4))->v) = ((((((struct o40_float *)(a4))->v)) - (float)(*(int *)((a4 + 0x30)))) / (1.0f + 1.0f));
                (((struct o54_float *)(a4))->v) = (float)(*(int *)((a4 + 0x30)));
                (((struct o5C_float *)(a4))->v) = 0.0f;
                (((struct o64_float *)(a4))->v) = ((float)(*(int *)((a4 + 0x30))) / (float)(*(int *)((a4 + 0x38))));
            }
        }
    }
    FUN_8c0e708e(a4);
    *(volatile int *)((a4 + 0x9C));
    return FUN_8c0e71da(((((struct o98_int *)(a4))->v)), ((((struct o94_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)));
}
