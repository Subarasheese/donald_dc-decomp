/* Straight-line functions with calls and guards (batch gen_b): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10_float { char p[0x10]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o8_float { char p[0x8]; float v; };
int FUN_0c187a88(int, int, int, int);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
#pragma inline_asm(iaMovca)
static void iaMovca(int v, void *p)
{
    MOV R4,R0
    .DATA.W H'05C3
}
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
void FUN_8c0ef828(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);
float FUN_8c121900(int a4, int a5, int a6, int a7);

void FUN_8c0ef828(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7)
{
    int stk[8];
    register int t16;
    register int t1;
    register int t2;
    register int t3;
    register float u4;
    register float u5;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register int t19;

    if ((int)a6 > 0) {
        if (((a4 & 0x1F) == 0) && ((a5 & 0x1F) == 0)) {
            t16 = _builtin_get_cr();
            *(unsigned int *)(((int)stk + 4)) = ((int)a6 >> 5);
            *(unsigned int *)(((int)stk + 8)) = (((unsigned int)((unsigned int)a4 >> 16) >> 8) & 0x1C);
            *(unsigned int *)(((int)stk + 0)) = ((0x3FFFFFF & a4) | 0xE0000000);
            _builtin_prefetch((void *)a5);
            if ((int)(*(int *)(((int)stk + 4))) > 0) {
                t1 = a4;
                t2 = a5;
                for (;;) {
                    _builtin_prefetch((void *)(t2 + 0x20));
                    _builtin_set_imask(0xF);
                    t3 = *(int *)(((int)stk + 0));
                    u4 = *(float *)((t2 + 0x0));
                    u5 = *(float *)(((t2 + 0x0) + 4));
                    t2 = (t2 + 0x8);
                    u7 = *(float *)((t2 + 0x0));
                    u8 = *(float *)(((t2 + 0x0) + 4));
                    t2 = (t2 + 0x8);
                    u9 = *(float *)((t2 + 0x0));
                    u10 = *(float *)(((t2 + 0x0) + 4));
                    t2 = (t2 + 0x8);
                    u11 = *(float *)((t2 + 0x0));
                    u12 = *(float *)(((t2 + 0x0) + 4));
                    t2 = (t2 + 0x8);
                    *(float *)((t3 + 0x0)) = u4;
                    *(float *)(((t3 + 0x0) + 4)) = u5;
                    (((struct o8_float *)(t3))->v) = u7;
                    *(float *)((((t3 + 0x8) + 0x0) + 4)) = u8;
                    (((struct o10_float *)(t3))->v) = u9;
                    *(float *)((((t3 + 0x10) + 0x0) + 4)) = u10;
                    (((struct o18_float *)(t3))->v) = u11;
                    *(float *)((((t3 + 0x18) + 0x0) + 4)) = u12;
                    iaOcbi((void *)t1);
                    *(volatile unsigned int *)0xFF000038 = (*(int *)(((int)stk + 8)));
                    *(volatile unsigned int *)0xFF00003C = (*(int *)(((int)stk + 8)));
                    _builtin_prefetch((void *)(*(int *)(((int)stk + 0))));
                    _builtin_set_cr((t16 & 0xFFFFFFFF));
                    t1 = (t1 + 0x20);
                    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x20);
                    t19 = *(int *)(((int)stk + 4));
                    *(unsigned int *)(((int)stk + 4)) = (t19 - 1);
                    if ((int)(t19 - 1) <= 0) {
                        break;
                    }
                }
            }
            return;
        }
        FUN_0c187a88(a4, a5, a6, a7);
    return;
    }
}

float FUN_8c121900(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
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
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;

    t0 = *(int *)((a6 + 0x0));
    t1 = a7;
    t2 = a4;
    t3 = a5;
    t4 = (a6 + 0x4);
    t5 = 0x6;
    for (;;) {
        t6 = *(int *)((t4 + 0x0));
        t4 = (t4 + 0x4);
        t7 = *(int *)((t4 + 0x0));
        t4 = (t4 + 0x4);
        if (t0 == t5) {
            t1 = (t1 - 16);
        }
        t8 = 0x8;
        t9 = t6;
        for (;;) {
            t10 = *(short *)((t2 + 0x0));
            t2 = (t2 + 0x2);
            t11 = *(short *)((t2 + 0x0));
            t2 = (t2 + 0x2);
            if ((t9 & 0x1F) == 0) {
                iaMovca(t1, (void *)t9);
            }
            t12 = *(signed char *)((t11 + t1));
            *(unsigned char *)((t9 + 0x0)) = (*(signed char *)((t10 + t1)));
            t9 = (t9 + 0x1);
            *(unsigned char *)((t9 + 0x0)) = t12;
            t9 = (t9 + 0x1);
            t10 = *(short *)((t2 + 0x0));
            t2 = (t2 + 0x2);
            t8 = (t8 - 0x1);
            t11 = *(short *)((t2 + 0x0));
            t2 = (t2 + 0x2);
            t12 = *(signed char *)((t11 + t1));
            *(unsigned char *)((t9 + 0x0)) = (*(signed char *)((t10 + t1)));
            t9 = (t9 + 0x1);
            *(unsigned char *)((t9 + 0x0)) = t12;
            t9 = (t9 + 0x1);
            t10 = *(short *)((t2 + 0x0));
            t2 = (t2 + 0x2);
            t11 = *(short *)((t2 + 0x0));
            t2 = (t2 + 0x2);
            t12 = *(signed char *)((t11 + t1));
            *(unsigned char *)((t9 + 0x0)) = (*(signed char *)((t10 + t1)));
            t9 = (t9 + 0x1);
            *(unsigned char *)((t9 + 0x0)) = t12;
            t9 = (t9 + 0x1);
            t10 = *(short *)((t2 + 0x0));
            t2 = (t2 + 0x2);
            t11 = *(short *)((t2 + 0x0));
            t2 = (t2 + 0x2);
            t12 = *(signed char *)((t11 + t1));
            *(unsigned char *)((t9 + 0x0)) = (*(signed char *)((t10 + t1)));
            t9 = (t9 + 0x1);
            *(unsigned char *)((t9 + 0x0)) = t12;
            t9 = (t9 - 7);
            t9 = (t9 + t7);
            if (t8 == 0) {
                break;
            }
        }
        u1 = *(float *)(((t6 + 0x0) + 4));
        u2 = *(float *)(((t6 + t7) + 0x0));
        u3 = *(float *)((((t6 + t7) + 0x0) + 4));
        u4 = *(float *)((((t6 + t7) + t7) + 0x0));
        u5 = *(float *)(((((t6 + t7) + t7) + 0x0) + 4));
        u6 = *(float *)(((((t6 + t7) + t7) + t7) + 0x0));
        u7 = *(float *)((((((t6 + t7) + t7) + t7) + 0x0) + 4));
        *(float *)((t3 + 0x0)) = (*(float *)((t6 + 0x0)));
        *(float *)(((t3 + 0x0) + 4)) = u1;
        t3 = (t3 + 0x8);
        *(float *)((t3 + 0x0)) = u2;
        *(float *)(((t3 + 0x0) + 4)) = u3;
        t3 = (t3 + 0x8);
        *(float *)((t3 + 0x0)) = u4;
        *(float *)(((t3 + 0x0) + 4)) = u5;
        t3 = (t3 + 0x8);
        *(float *)((t3 + 0x0)) = u6;
        *(float *)(((t3 + 0x0) + 4)) = u7;
        _builtin_prefetch((void *)t3);
        t3 = (t3 + 0x8);
        u0 = *(float *)((((((t6 + t7) + t7) + t7) + t7) + 0x0));
        u1 = *(float *)(((((((t6 + t7) + t7) + t7) + t7) + 0x0) + 4));
        u2 = *(float *)(((((((t6 + t7) + t7) + t7) + t7) + t7) + 0x0));
        u3 = *(float *)((((((((t6 + t7) + t7) + t7) + t7) + t7) + 0x0) + 4));
        u4 = *(float *)((((((((t6 + t7) + t7) + t7) + t7) + t7) + t7) + 0x0));
        u5 = *(float *)(((((((((t6 + t7) + t7) + t7) + t7) + t7) + t7) + 0x0) + 4));
        u6 = *(float *)(((((((((t6 + t7) + t7) + t7) + t7) + t7) + t7) + t7) + 0x0));
        u7 = *(float *)((((((((((t6 + t7) + t7) + t7) + t7) + t7) + t7) + t7) + 0x0) + 4));
        *(float *)((t3 + 0x0)) = u0;
        *(float *)(((t3 + 0x0) + 4)) = u1;
        t3 = (t3 + 0x8);
        *(float *)((t3 + 0x0)) = u2;
        *(float *)(((t3 + 0x0) + 4)) = u3;
        t3 = (t3 + 0x8);
        *(float *)((t3 + 0x0)) = u4;
        *(float *)(((t3 + 0x0) + 4)) = u5;
        t3 = (t3 + 0x8);
        *(float *)((t3 + 0x0)) = u6;
        *(float *)(((t3 + 0x0) + 4)) = u7;
        t5 = (t5 - 0x1);
        _builtin_prefetch((void *)t3);
        t3 = (t3 + 0x8);
        if (t5 == 0) {
            break;
        }
    }
    return u0;
}
