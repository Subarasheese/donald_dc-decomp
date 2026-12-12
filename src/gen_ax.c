/* Straight-line functions with calls and guards (batch gen_ax): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c017f2c(int, int, int, int, int);
int FUN_8c0204a6(int, int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c04755a(void);
int FUN_8c047f60(void);
int FUN_8c04e900(void);
int FUN_8c058f90(int);
int FUN_8c05c1c0(void);
int FUN_8c05d5d6(int);
int FUN_8c06089c(void);
int FUN_8c0645a2(int);
int FUN_8c0665c6(int);
float FUN_8c07029c(int, int);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c070c12(int);
int FUN_8c076da0(int, int, float, float, float);
int FUN_8c077060(void);
int FUN_8c079050(int, int);
int FUN_8c079b80(int, int, int, int);
int FUN_8c0d0770(void);
extern int FUN_8c0d7e4c();
int FUN_8c0ea970(int);
int FUN_8c0eab86(int, int, int, int, int, int);
int SAI_fn_p_vGetTableValuePointerOf(int, int);
int FUN_8c07820a(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);
int FUN_8c05c640(void);
int FUN_8c05b11c(int a4, int a5, int a6);
int FUN_8c0d946e(int a4, int a5, int a6, int a7);
int FUN_8c0a213c(int a4, int a5);

int FUN_8c07820a(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4)
{
    int stk[12];

    register int R3;
    register float F6;
    register float F7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    v0_7 = a4;
    v0_8 = a5;
    v0_0 = a6;
    v0_1 = a7;
    w0_4 = f4;
    FUN_8c070334((((int)stk + 0) + 0x18), v0_7, v0_8);
    FUN_8c070334((((int)stk + 0) + 0x24), v0_0, v0_1);
    w0_1 = *(float *)((v0_8 + 0x0));
    w0_0 = *(float *)((v0_1 + 0x0));
    v0_3 = (a8);
    v0_0 = (v0_0);
    v0_5 = (v0_7);
    v0_4 = (v0_8);
    v0_1 = (v0_1);
    v0_9 = ((unsigned char)(((w0_0 > 0.0f)) ? 1 : 0));
    v0_7 = ((((w0_0 > 0.0f)) ? 1 : 0));
    v0_8 = ((((w0_1 > 0.0f)) ? 1 : 0));
    v0_2 = (a10);
    v0_6 = (a9);
    w0_0 = (w0_0);
    w0_0 = (w0_4);
    if (((unsigned char)(((w0_1 > 0.0f)) ? 1 : 0) == 0)) goto L_8C03F42C;
    w0_1 = ((*(float *)((v0_5 + 0x0))));
    L_8C03F430:;
    w0_5 = (w0_0);
    if ((v0_9 == 0)) goto L_8C03F43C;
    w0_4 = ((*(float *)(((int)stk + 36))));
    L_8C03F43E:;
    if (!((!(w0_1 > (w0_5 + w0_4))))) goto L_8C03F76C;
    v0_7 = ((unsigned char)v0_7);
    if (((unsigned char)v0_8 == 0)) goto L_8C03F456;
    w0_4 = ((*(float *)(((int)stk + 24))));
    goto L_8C03F458;
    L_8C03F76C:;
    v0_10 = (0x0);
    L_8C03F76E:;
    return v0_10;
    L_8C03F458:;
    if ((v0_7 == 0)) goto L_8C03F460;
    w0_1 = ((*(float *)((v0_0 + 0x0))));
    L_8C03F464:;
    if ((!((w0_1 - w0_0) > w0_4))) goto L_8C03F46E;
    goto L_8C03F76C;
    L_8C03F46E:;
    w0_1 = (((struct o4_float *)(v0_4))->v);
    w0_2 = (((struct o4_float *)(v0_1))->v);
    v0_10 = (0x4);
    v0_9 = ((unsigned char)(((w0_2 > 0.0f)) ? 1 : 0));
    v0_7 = ((((w0_2 > 0.0f)) ? 1 : 0));
    v0_8 = ((((w0_1 > 0.0f)) ? 1 : 0));
    if (((unsigned char)(((w0_1 > 0.0f)) ? 1 : 0) == 0)) goto L_8C03F48A;
    w0_4 = ((*(float *)((v0_5 + v0_10))));
    L_8C03F48E:;
    w0_5 = (w0_0);
    if ((v0_9 == 0)) goto L_8C03F49A;
    w0_1 = ((*(float *)(((int)stk + 40))));
    L_8C03F49E:;
    if ((!(w0_4 > (w0_5 + w0_1)))) goto L_8C03F4A8;
    goto L_8C03F76C;
    L_8C03F4A8:;
    v0_7 = ((unsigned char)v0_7);
    if (((unsigned char)v0_8 == 0)) goto L_8C03F4B6;
    w0_4 = ((*(float *)(((int)stk + 28))));
    L_8C03F4BA:;
    if ((v0_7 == 0)) goto L_8C03F500;
    w0_1 = (((((struct o4_float *)(v0_0))->v)));
    L_8C03F504:;
    if ((!((w0_1 - w0_0) > w0_4))) goto L_8C03F50E;
    goto L_8C03F76C;
    L_8C03F50E:;
    w0_1 = (((struct o8_float *)(v0_4))->v);
    w0_2 = (((struct o8_float *)(v0_1))->v);
    v0_10 = (0x8);
    v0_9 = ((unsigned char)(((w0_2 > 0.0f)) ? 1 : 0));
    v0_7 = ((((w0_2 > 0.0f)) ? 1 : 0));
    v0_8 = ((((w0_1 > 0.0f)) ? 1 : 0));
    if (((unsigned char)(((w0_1 > 0.0f)) ? 1 : 0) == 0)) goto L_8C03F52A;
    w0_4 = ((*(float *)((v0_5 + v0_10))));
    L_8C03F52E:;
    w0_5 = (w0_0);
    if ((v0_9 == 0)) goto L_8C03F53A;
    w0_1 = ((*(float *)(((int)stk + 44))));
    L_8C03F53E:;
    if ((!(w0_4 > (w0_5 + w0_1)))) goto L_8C03F548;
    goto L_8C03F76C;
    L_8C03F548:;
    v0_7 = ((unsigned char)v0_7);
    if (((unsigned char)v0_8 == 0)) goto L_8C03F556;
    w0_4 = ((*(float *)(((int)stk + 32))));
    L_8C03F55A:;
    if ((v0_7 == 0)) goto L_8C03F564;
    w0_1 = (((((struct o8_float *)(v0_0))->v)));
    L_8C03F568:;
    if ((!((w0_1 - w0_0) > w0_4))) goto L_8C03F572;
    goto L_8C03F76C;
    L_8C03F572:;
    FUN_8c070352((((int)stk + 0) + 0x24), v0_5, v0_0);
    w0_2 = *(float *)((v0_1 + 0x0));
    w0_3 = (((struct o4_float *)(v0_1))->v);
    w0_1 = (((struct o8_float *)(v0_1))->v);
    w0_3 = (w0_3 * w0_3);
    w0_3 = w0_3 + w0_2 * w0_2;
    w0_3 = w0_3;
    w0_3 = w0_3 + w0_1 * w0_1;
    w0_2 = (w0_1);
    w0_1 = (w0_3);
    if ((w0_3 != 0.0f)) goto L_8C03F5A0;
    goto L_8C03F76C;
    L_8C03F5A0:;
    w0_4 = FUN_8c07029c(v0_1, v0_4);
    w0_3 = FUN_8c07029c(v0_1, (((int)stk + 0) + 0x24));
    w0_2 = (w0_4 * (1.0f / w0_1));
    *(float *)(((int)stk + 24)) = (w0_2 * (*(float *)((v0_1 + 0x0))));
    w0_2 = (w0_4 * (1.0f / w0_1));
    *(float *)(((int)stk + 28)) = (w0_2 * ((((struct o4_float *)(v0_1))->v)));
    w0_2 = (w0_4 * (1.0f / w0_1));
    *(float *)(((int)stk + 32)) = (w0_2 * ((((struct o8_float *)(v0_1))->v)));
    w0_2 = (w0_3);
    w0_2 = (w0_4);
    w0_3 = (w0_3);
    w0_1 = ((1.0f / w0_1));
    if (((*(float *)(((int)stk + 24))) != (*(float *)((v0_4 + 0x0))))) goto L_8C03F606;
    if (((*(float *)(((int)stk + 28))) != ((((struct o4_float *)(v0_4))->v)))) goto L_8C03F606;
    if (((*(float *)(((int)stk + 32))) != ((((struct o8_float *)(v0_4))->v)))) goto L_8C03F606;
    goto L_8C03F76C;
    L_8C03F606:;
    FUN_8c070352((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x18), v0_4);
    w0_4 = (w0_3 * w0_1);
    *(float *)(((int)stk + 12)) = (w0_4 * (*(float *)((v0_1 + 0x0))));
    w0_4 = (w0_3 * w0_1);
    *(float *)(((int)stk + 16)) = (w0_4 * ((((struct o4_float *)(v0_1))->v)));
    w0_4 = (w0_3 * w0_1);
    *(float *)(((int)stk + 20)) = (w0_4 * ((((struct o8_float *)(v0_1))->v)));
    FUN_8c070352((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x24));
    w0_5 = *(float *)(((int)stk + 24));
    w0_6 = *(float *)(((int)stk + 28));
    w0_4 = *(float *)(((int)stk + 32));
    w0_6 = (w0_6 * w0_6);
    w0_6 = w0_6 + w0_5 * w0_5;
    w0_5 = w0_6;
    w0_5 = w0_5 + w0_4 * w0_4;
    *(float *)(((int)stk + 8)) = w0_5;
    w0_4 = FUN_8c07029c((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC));
    w0_6 = *(float *)(((int)stk + 12));
    w0_7 = *(float *)(((int)stk + 16));
    w0_5 = *(float *)(((int)stk + 20));
    w0_7 = (w0_7 * w0_7);
    w0_7 = w0_7 + w0_6 * w0_6;
    w0_6 = w0_7;
    w0_6 = w0_6 + w0_5 * w0_5;
    v0_7 = FUN_8c076da0(((int)stk + 0), (((int)stk + 0) + 0x4), (*(float *)(((int)stk + 8))), (w0_4 + w0_4), (w0_6 - ((w0_0 * w0_0))));
    v0_10 = ((short)v0_7);
    if (((short)v0_7 == 2)) goto L_8C03F6E0;
    if ((v0_10 == 0)) goto L_8C03F76C;
    if (!((v0_10 == 1))) goto L_8C03F712;
    w0_0 = *(float *)(((int)stk + 0));
    w0_4 = (w0_0);
    if ((0.0f > w0_0)) goto L_8C03F76C;
    w0_0 = (1.0f);
    if ((w0_4 > 1.0f)) goto L_8C03F76C;
    *(float *)((v0_3 + 0x0)) = (*(float *)(((int)stk + 0)));
    goto L_8C03F712;
    L_8C03F712:;
    w0_0 = (*(float *)((v0_5 + 0x0)));
    w0_0 = w0_0 + (*(float *)((v0_4 + 0x0))) * (*(float *)((v0_3 + 0x0)));
    *(float *)((v0_6 + 0x0)) = w0_0;
    w0_0 = ((((struct o4_float *)(v0_5))->v));
    w0_0 = w0_0 + ((((struct o4_float *)(v0_4))->v)) * (*(float *)((v0_3 + 0x0)));
    (((struct o4_float *)(v0_6))->v) = w0_0;
    w0_0 = ((((struct o8_float *)(v0_5))->v));
    w0_0 = w0_0 + ((((struct o8_float *)(v0_4))->v)) * (*(float *)((v0_3 + 0x0)));
    (((struct o8_float *)(v0_6))->v) = w0_0;
    w0_0 = w0_3;
    w0_0 = w0_0 + w0_2 * (*(float *)((v0_3 + 0x0)));
    w0_2 = (w0_2);
    w0_4 = ((w0_0 * w0_1));
    if ((0.0f > (w0_0 * w0_1))) goto L_8C03F76C;
    if ((w0_4 > 1.0f)) goto L_8C03F76C;
    w0_0 = (*(float *)((v0_0 + 0x0)));
    w0_0 = w0_0 + w0_4 * (*(float *)((v0_1 + 0x0)));
    *(float *)((v0_2 + 0x0)) = w0_0;
    w0_0 = ((((struct o4_float *)(v0_0))->v));
    w0_0 = w0_0 + w0_4 * ((((struct o4_float *)(v0_1))->v));
    (((struct o4_float *)(v0_2))->v) = w0_0;
    w0_0 = ((((struct o8_float *)(v0_0))->v));
    w0_0 = w0_0 + w0_4 * ((((struct o8_float *)(v0_1))->v));
    (((struct o8_float *)(v0_2))->v) = w0_0;
    v0_10 = (0x1);
    w0_2 = (w0_4);
    goto L_8C03F76E;
    L_8C03F6E0:;
    w0_0 = *(float *)(((int)stk + 0));
    w0_6 = *(float *)(((int)stk + 4));
    w0_4 = (w0_6);
    w0_5 = (w0_0);
    if ((w0_6 > w0_0)) goto L_8C03F6EC;
    w0_5 = (w0_4);
    L_8C03F6EC:;
    *(float *)((v0_3 + 0x0)) = w0_5;
    w0_4 = (w0_5);
    if ((0.0f > w0_5)) goto L_8C03F76C;
    if ((!(w0_4 > 1.0f))) goto L_8C03F712;
    goto L_8C03F76C;
    L_8C03F564:;
    w0_1 = ((*(float *)(((int)stk + 44))));
    goto L_8C03F568;
    L_8C03F556:;
    w0_4 = (((((struct o8_float *)(v0_5))->v)));
    goto L_8C03F55A;
    L_8C03F53A:;
    w0_1 = (((((struct o8_float *)(v0_0))->v)));
    goto L_8C03F53E;
    L_8C03F52A:;
    w0_4 = ((*(float *)(((int)stk + 32))));
    goto L_8C03F52E;
    L_8C03F500:;
    w0_1 = ((*(float *)(((int)stk + 40))));
    goto L_8C03F504;
    L_8C03F4B6:;
    w0_4 = (((((struct o4_float *)(v0_5))->v)));
    goto L_8C03F4BA;
    L_8C03F49A:;
    w0_1 = (((((struct o4_float *)(v0_0))->v)));
    goto L_8C03F49E;
    L_8C03F48A:;
    w0_4 = ((*(float *)(((int)stk + 28))));
    goto L_8C03F48E;
    L_8C03F460:;
    w0_1 = ((*(float *)(((int)stk + 36))));
    goto L_8C03F464;
    L_8C03F456:;
    w0_4 = ((*(float *)((v0_5 + 0x0))));
    goto L_8C03F458;
    L_8C03F43C:;
    w0_4 = ((*(float *)((v0_0 + 0x0))));
    goto L_8C03F43E;
    L_8C03F42C:;
    w0_1 = ((*(float *)(((int)stk + 24))));
    goto L_8C03F430;
}

int FUN_8c0d946e(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    if (a5 != 1) {
        if (a5 != 2) {
            t0 = ((int (*)(int, int, int, int))(FUN_8c0d7e4c))(0xFFFFFED2, a5, a6, a7);
            return t0;
        }
        { struct mv4 { int w[4]; }; *(struct mv4 *)(((int)stk + 0)) = *(struct mv4 *)(0x8C11BA2C); }
        *(unsigned int *)(((int)stk + 12)) = a6;
        t1 = FUN_8c0ea970(((int)stk + 0));
        if (t1 != 0) {
            t2 = ((int (*)(int))(FUN_8c0d7e4c))(0xFFFFFED3);
            return t2;
        }
        t3 = FUN_8c0eab86(0x0, 0x8C0D98CE, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
        if (t3 != 0) {
            t4 = ((int (*)(int))(FUN_8c0d7e4c))(0xFFFFFED1);
            return t4;
        }
        return 0x0;
    }
    { struct mv4 { int w[4]; }; *(struct mv4 *)(((int)stk + 0)) = *(struct mv4 *)(0x8C11BA1C); }
    *(unsigned int *)(((int)stk + 12)) = a6;
    t5 = FUN_8c0ea970(((int)stk + 0));
    if (t5 != 0) {
        t6 = ((int (*)(int))(FUN_8c0d7e4c))(0xFFFFFED3);
        return t6;
    }
    t7 = FUN_8c0eab86(0x0, 0x8C0D98CE, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    if (t7 != 0) {
        t8 = ((int (*)(int))(FUN_8c0d7e4c))(0xFFFFFED1);
        return t8;
    }
    return 0x0;
}

int FUN_8c0a213c(int a4, int a5)
{
    int stk[4];
    int t0;
    int t3;
    register int t10;
    register int t11;
    register int t12;
    register int t14;
    int t4;
    register int t16;
    register int t17;

    t0 = *(int *)((a4 + 0x30));
    if ((unsigned char)(0x20 & t0) == 0) {
        FUN_8c0645a2((*(int *)((a4 + 0x20))));
        t3 = *(int *)((a4 + 0x2C));
        if (((0x800000 & (a5 & t3)) != 0) && (t4 = *(int *)((a4 + 0x30)), (t4 & 2) == 0)) {
            FUN_8c0204a6(a4, (a5 & t3));
        } else {
            t10 = t3;
            t11 = 0x800000;
        }
        t12 = *(int *)((a4 + 0x8));
        if (t12 != 0) {
            for (;;) {
                if ((*(int *)((t12 + 0x0))) != 2) {
                    t14 = ((int (*)(int, int, int, int, int, int, int))(FUN_8c0a213c))(t12, (a5 & t3), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
                } else {
                    t16 = t10;
                    t17 = t11;
                }
                t12 = (*(int *)((t12 + 0x14)));
                t10 = t16;
                t11 = t17;
                if (t12 == 0) {
                    break;
                }
            }
        }
        return FUN_8c077060();
    }
    return t0;
}
