/* Straight-line functions with calls and guards (batch gen_fd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o8_int { char p[0x8]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c0110a0(int);
int FUN_8c020c08(int, int, int);
int FUN_8c0735a0(int, int);
int FUN_8c0a3128(int, int);
int FUN_8c0d7406(int);
int FUN_8c0d9060(int);
int FUN_8c0d91a4(void);
int gdFsEntryErrFuncAll(void);
int kmSetSystemConfiguration(int);
int FUN_8c081e60(int a4, int a5, int a6, int a7);
int FUN_8c047868(void);
int FUN_8c01136e(int a4);

int FUN_8c081e60(int a4, int a5, int a6, int a7)
{
    int stk[36];
    register int t15;
    register int t1;
    register int t4;

    *(unsigned char *)(((int)stk + 0)) = a5;
    *(unsigned char *)(((int)stk + 20)) = 0x0;
    t15 = a6;
    if ((unsigned int)(a4 + 0x4) < (unsigned int)(((unsigned char)(*(signed char *)((a4 + 0x0))) << 2) + (a4 + 0x4))) {
        t1 = (a4 + 0x4);
        for (;;) {
            t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a6 + 0x4)))))((*(int *)((t1 + 0x0))), a6, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            if (((signed char)(*(int *)(((int)stk + 4))) ^ (*(signed char *)(((int)stk + 0)))) != 0) {
                FUN_8c0735a0((((int)stk + 0) + 0x14), (*(int *)((t1 + 0x0))));
            }
            t1 = (t1 + 0x4);
            if ((unsigned int)t1 >= (unsigned int)(((unsigned char)(*(signed char *)((a4 + 0x0))) << 2) + (a4 + 0x4))) {
                break;
            }
        }
        t15 = t4;
    }
    FUN_0c187a88(a4, (((int)stk + 0) + 0x14), ((((unsigned char)(*(signed char *)(((int)stk + 20))) - 1) << 2) + 0x8));
    return t15;
}

int FUN_8c047868(void)
{
    int stk[2];
    register int t3;
    register int t5;
    register int t7;
    register int t10;
    register int t11;

    FUN_8c0a3128(((((struct o0_short *)0x8C157E24)->v)), ((int)stk + 0));
    *(volatile int *)(((int)stk + 4));
    t3 = (((struct o8_int *)0x8C157E74)->v);
    *(volatile int *)0x8C157E80;
    t5 = *(int *)(((int)stk + 0));
    
    t7 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o10_uint *)0x8C157E74)->v) = (*(int *)((((int)stk + 0) + 0x0)));
    (((struct o14_uint *)0x8C157E74)->v) = t7;
    t10 = (int)((unsigned int)(t5 - t3) / (unsigned int)((((struct o18_int *)0x8C157E74)->v)));
    t11 = (((struct o4_int *)0x8C157E24)->v);
    (((struct o0_uint *)0x8C157E74)->v) = (t10 + t11);
    return (t10 + t11);
}

