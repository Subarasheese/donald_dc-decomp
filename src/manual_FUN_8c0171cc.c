typedef struct { int w[16]; } Stk16;
struct o0_int { int v; };
struct o18_int { char p[0x18]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o80_int { char p[0x80]; int v; };
int FUN_8c017062(int, int, int, int);
int FUN_8c01711a(Stk16);
int FUN_8c01dbb2(int, int, int);
void FUN_8c0171cc(int a4, int a5, int a6, int a7);

void FUN_8c0171cc(int a4, int a5, int a6, int a7)
{
    int stk[45];
    register int t0;
    register int t6;
    register int t9;
    register int t12;
    register int t15;
    register int t18;
    register int t21;
    register int t24;
    register int t43;
    register int t46;
    register int t49;
    register int t52;
    register int t55;
    register int t58;
    register int t61;
    register int t64;
    register int t67;
    register int t70;
    register int t73;
    register int t76;
    register int t79;
    register int t82;
    register int t85;
    register int t87;
    register int t90;
    register int t93;
    register int t96;
    register int t99;
    register int t104;
    register int t107;
    register int t110;
    register int t113;
    register int t116;
    register int t119;
    register int t121;
    register int t124;
    register int t127;
    register int t130;
    register int t133;
    register int t149;
    register int t195;
    register int t161;
    register int t162;
    register int t163;
    register int t164;
    register int t165;
    register int t166;
    register int t167;
    register int t169;
    register int t172;
    register int t175;
    register int t178;
    register int t179;
    register int t180;
    register int t181;

    *(unsigned int *)(((int)stk + 68)) = a6;
    *(unsigned int *)((a7 + 0x20)) = 0x0;
    t0 = *(int *)(((int)stk + 68));
    t161 = (((struct o18_int *)0x8C15D960)->v);
    *(unsigned int *)(((int)stk + 64)) = t161;
    if (a4 == -1) {
        if (a5 != -1) {
            t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((((*(int *)(((int)stk + 64))) + (t0 * 0x74)) + 0x0)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)((a7 + 0x8)) = t6;
            t9 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x4)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)((a7 + 0xC)) = t9;
            t12 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x8)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)((a7 + 0x10)) = t12;
            t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0xC)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)((a7 + 0x14)) = t15;
            t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x10)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)((a7 + 0x18)) = t18;
            t21 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x14)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)((a7 + 0x1C)) = t21;
            t24 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x18)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned char *)((a7 + 0x7)) = t24;
            *(unsigned char *)((a7 + 0x5)) = 0x40;
            *(unsigned char *)((a7 + 0x6)) = 0x0;
            if ((*(int *)0x8C0CCBE8) != 0) {
            } else {
                *(unsigned int *)((a7 + 0x20)) = ((*(int *)((a7 + 0x20))) | 0x2);
            }
        } else {
            *(unsigned char *)((a7 + 0x5)) = 0x40;
            *(unsigned char *)((a7 + 0x7)) = 0x0;
            *(unsigned char *)((a7 + 0x6)) = 0x0;
            *(unsigned int *)((a7 + 0x20)) = ((*(int *)((a7 + 0x20))) | 0x3);
            t162 = a4;
            t163 = a5;
            t164 = a6;
            t165 = a7;
        }
    } else {
        if (((((struct o50_int *)(((*(int *)(((int)stk + 64))) + (t0 * 0x74))))->v)) != 0) {
            t43 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((((*(int *)(((int)stk + 64))) + (t0 * 0x74)) + 0x34)))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)((a7 + 0x8)) = t43;
            t46 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x38)))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)((a7 + 0xC)) = t46;
            t49 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x3C)))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)((a7 + 0x10)) = t49;
            t52 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o40_int *)((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)((a7 + 0x14)) = t52;
            t55 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o44_int *)((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)((a7 + 0x18)) = t55;
            t58 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o48_int *)((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)((a7 + 0x1C)) = t58;
        } else {
            t61 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((((*(int *)(((int)stk + 64))) + (t0 * 0x74)) + 0x28)))))(a5, (((int)stk + 64) + 0x68), a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            t64 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x2C)))))(a5, (((int)stk + 64) + 0x5C), a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            t67 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x30)))))(a5, (((int)stk + 64) + 0x50), a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            t70 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x34)))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            (((struct o44_uint *)(((int)stk + 64)))->v) = t70;
            t73 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x38)))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            (((struct o48_uint *)(((int)stk + 64)))->v) = t73;
            t76 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x3C)))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            (((struct o4C_uint *)(((int)stk + 64)))->v) = t76;
            t79 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x0)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)(((int)stk + 120)) = t79;
            t82 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x4)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)(((int)stk + 124)) = t82;
            t85 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x8)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            (((struct o40_uint *)(((int)stk + 64)))->v) = t85;
            t87 = *(int *)(((((int)stk + 64) + 0x50) + 0x4));
            *(unsigned int *)(((int)stk + 52)) = ((((struct o50_int *)(((int)stk + 64)))->v));
            *(unsigned int *)(((int)stk + 56)) = t87;
            *(unsigned int *)(((int)stk + 60)) = (*(int *)(((((int)stk + 64) + 0x50) + 0x8)));
            t90 = *(int *)(((((int)stk + 52) + 0x68) + 0x4));
            *(unsigned int *)(((int)stk + 40)) = ((((struct o68_int *)(((int)stk + 52)))->v));
            *(unsigned int *)(((int)stk + 44)) = t90;
            *(unsigned int *)(((int)stk + 48)) = (*(int *)(((((int)stk + 52) + 0x68) + 0x8)));
            t93 = *(int *)(((0x80 + ((int)stk + 40)) + 0x4));
            *(unsigned int *)(((int)stk + 28)) = ((((struct o80_int *)(((int)stk + 40)))->v));
            *(unsigned int *)(((int)stk + 32)) = t93;
            *(unsigned int *)(((int)stk + 36)) = (*(int *)(((0x80 + ((int)stk + 40)) + 0x8)));
            t96 = *(int *)(((((int)stk + 28) + 0x68) + 0x4));
            *(unsigned int *)(((int)stk + 16)) = ((((struct o68_int *)(((int)stk + 28)))->v));
            *(unsigned int *)(((int)stk + 20)) = t96;
            *(unsigned int *)(((int)stk + 24)) = (*(int *)(((((int)stk + 28) + 0x68) + 0x8)));
            t99 = *(int *)(((((int)stk + 16) + 0x68) + 0x4));
            *(unsigned int *)(((int)stk + 4)) = ((((struct o68_int *)(((int)stk + 16)))->v));
            *(unsigned int *)(((int)stk + 8)) = t99;
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((((int)stk + 16) + 0x68) + 0x8)));
            *(int *)((int)stk + 0) = (((int)stk + 4) + 0x50);
            FUN_8c01711a(*(Stk16 *)((int)stk + 0));
            t104 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o40_int *)((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)(((int)stk + 108)) = t104;
            t107 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o44_int *)((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)(((int)stk + 112)) = t107;
            t110 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o48_int *)((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)(((int)stk + 116)) = t110;
            t113 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o40_int *)((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)(((int)stk + 96)) = t113;
            t116 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o44_int *)((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)(((int)stk + 100)) = t116;
            t119 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o48_int *)((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            *(unsigned int *)(((int)stk + 104)) = t119;
            t121 = *(int *)(((((int)stk + 64) + 0x50) + 0x4));
            *(unsigned int *)(((int)stk + 52)) = ((((struct o50_int *)(((int)stk + 64)))->v));
            *(unsigned int *)(((int)stk + 56)) = t121;
            *(unsigned int *)(((int)stk + 60)) = (*(int *)(((((int)stk + 64) + 0x50) + 0x8)));
            t124 = *(int *)(((((int)stk + 52) + 0x68) + 0x4));
            *(unsigned int *)(((int)stk + 40)) = ((((struct o68_int *)(((int)stk + 52)))->v));
            *(unsigned int *)(((int)stk + 44)) = t124;
            *(unsigned int *)(((int)stk + 48)) = (*(int *)(((((int)stk + 52) + 0x68) + 0x8)));
            t127 = *(int *)(((0x80 + ((int)stk + 40)) + 0x4));
            *(unsigned int *)(((int)stk + 28)) = ((((struct o80_int *)(((int)stk + 40)))->v));
            *(unsigned int *)(((int)stk + 32)) = t127;
            *(unsigned int *)(((int)stk + 36)) = (*(int *)(((0x80 + ((int)stk + 40)) + 0x8)));
            t130 = *(int *)(((((int)stk + 28) + 0x50) + 0x4));
            *(unsigned int *)(((int)stk + 16)) = ((((struct o50_int *)(((int)stk + 28)))->v));
            *(unsigned int *)(((int)stk + 20)) = t130;
            *(unsigned int *)(((int)stk + 24)) = (*(int *)(((((int)stk + 28) + 0x50) + 0x8)));
            t133 = *(int *)(((((int)stk + 16) + 0x50) + 0x4));
            *(unsigned int *)(((int)stk + 4)) = ((((struct o50_int *)(((int)stk + 16)))->v));
            *(unsigned int *)(((int)stk + 8)) = t133;
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((((int)stk + 16) + 0x50) + 0x8)));
            *(int *)((int)stk + 0) = (((int)stk + 64) + 0x8);
            FUN_8c01711a(*(Stk16 *)((int)stk + 0));
            *(unsigned int *)((a7 + 0x8)) = (*(int *)(((int)stk + 84)));
            *(unsigned int *)((a7 + 0xC)) = (*(int *)(((int)stk + 88)));
            *(unsigned int *)((a7 + 0x10)) = (*(int *)(((int)stk + 92)));
            *(unsigned int *)((a7 + 0x14)) = (*(int *)(((((int)stk + 64) + 0x8) + 0x0)));
            *(unsigned int *)((a7 + 0x18)) = (*(int *)(((((int)stk + 64) + 0x8) + 0x4)));
            *(unsigned int *)((a7 + 0x1C)) = (*(int *)(((((int)stk + 64) + 0x8) + 0x8)));
        }
        t149 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C15D960)->v)) + (t0 * 0x74)) + 0x18)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
        *(unsigned char *)((a7 + 0x7)) = t149;
        *(unsigned char *)((a7 + 0x5)) = 0x40;
        *(unsigned char *)((a7 + 0x6)) = 0x0;
    }
    t167 = (((struct o0_int *)0x8C15D960)->v);
    t195 = t165;
    if (t167 != 0) {
        t166 = 0x0;
        for (;;) {
            if (a5 != -1) {
                t163 = t167;
                t161 = 0x4;
                t161 = (t161 + (((t166 << 2) << 1) + (a7 + 0x28)));
                t169 = t161;
                *(int *)((int)stk + 60) = t169;
                t161 = ((((struct o18_int *)0x8C15D960)->v));
                t161 = (t161 + (t0 * 0x74));
                t162 = a5;
                t172 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t161 + 0x24)))))(t162, t163, t164, t165, *(int *)((int)stk + 60), *(int *)((int)stk + 60 + 4), *(int *)((int)stk + 60 + 8), *(int *)((int)stk + 60 + 12), *(int *)((int)stk + 60 + 16), *(int *)((int)stk + 60 + 20), *(int *)((int)stk + 60 + 24));
                *(unsigned int *)((t169 + 0x0)) = t172;
            } else {
                *(unsigned int *)(((((t166 << 2) << 1) + (a7 + 0x28)) + 0x4)) = 0x1;
                t175 = t161;
                t178 = t162;
                t179 = t163;
                t180 = t164;
                t181 = t165;
            }
            t161 = t175;
            t162 = t178;
            t163 = t179;
            t164 = t180;
            t165 = t181;
            t161 = (*(int *)((t167 + 0x0)));
            *(unsigned int *)(((((t166 << 2) << 1) + (a7 + 0x28)) + 0x0)) = t161;
            t167 = (*(int *)((t167 + 0x4)));
            t166 = (t166 + 0x1);
            if (t167 == 0) {
                break;
            }
        }
        t195 = t165;
    }
    FUN_8c017062(a5, (*(int *)(((int)stk + 68))), a7, t195);
    FUN_8c01dbb2(a5, (*(int *)(((int)stk + 68))), a7);
}

