/* Straight-line functions with calls and guards (batch gen_j): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10_float { char p[0x10]; float v; };
struct o8_float { char p[0x8]; float v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c014eaa(int, int, int);
int FUN_8c070352(int, int, int);
extern float _builtin_sqrtf(float);
int FUN_8c087420(int a4);
int FUN_8c05a8c0(int a4, int a5, int a6, int a7);

int FUN_8c087420(int a4)
{
    int stk[4];
    register float u8;
    register float u9;
    register float u10;
    register float u12;
    register float u13;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if (((((struct o10_float *)((*(int *)0x8C178324)))->v)) != 0.0f) {
        FUN_8c014eaa((((int)stk + 0) + 0x4), (*(int *)(((int)_builtin_get_gbr() + 72))), ((*(int *)(((int)stk + 0))) + 0x7C));
        FUN_8c070352((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x4), ((*(int *)0x8C178324) + 0x4));
        u8 = *(float *)(((int)stk + 4));
        u9 = *(float *)(((int)stk + 8));
        u10 = *(float *)(((int)stk + 12));
        u12 = (u9 * u9);
        u12 = u12 + u8 * u8;
        u13 = u12;
        u13 = u13 + u10 * u10;
        if ((((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)) + ((((struct o10_float *)((*(int *)0x8C178324)))->v))) > _builtin_sqrtf(u13)) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x1;
}

int FUN_8c05a8c0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    if ((unsigned int)(a4 - 1) < (unsigned int)(*(int *)0x8C305C88)) {
        *(unsigned int *)0x8C305C88 = ((*(int *)0x8C305C88) - 1);
        if ((unsigned int)(a4 - 1) < (unsigned int)(*(int *)0x8C305C88)) {
            t0 = ((((((a4 - 1) << 1) + (a4 - 1)) << 2) << 1) + 0x8C305328);
            t1 = (a4 - 1);
            for (;;) {
                FUN_0c187a88(t0, (t0 + 0x18), 0x18, a7);
                t1 = (t1 + 0x1);
                t0 = (t0 + 0x18);
                if ((unsigned int)t1 >= (unsigned int)(*(int *)0x8C305C88)) {
                    break;
                }
            }
        }
        t0 = *(int *)0x8C305C88;
        *(unsigned int *)(((((((t0 << 1) + t0) << 2) << 1) + 0x8C305328) + 0x0)) = 0x0;
    }
    return 0xB60;
}
