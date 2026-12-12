/* Straight-line functions with calls and guards (batch gen_am): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c07042a(int, int);
extern float _builtin_sqrtf(float);
int FUN_8c03f7a0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4, float f5, float f6);

int FUN_8c03f7a0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4, float f5, float f6)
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
    register float u8;
    register float u9;
    register float u10;

    t0 = 0x20;
    if (((signed char)(a8 >> 0)) == 0) {
        u0 = *(float *)((a7 + 0x0));
        u1 = (((struct o4_float *)(a7))->v);
        u2 = (((struct o4_float *)(a9))->v);
        u3 = *(float *)((a9 + 0x0));
        u4 = (((struct o8_float *)(a7))->v);
        u5 = (((struct o8_float *)(a9))->v);
        u6 = ((u2 - u1) * (u2 - u1));
        u6 = u6 + ((u3 - u0)) * ((u3 - u0));
        u7 = u6;
        u7 = u7 + ((u5 - u4)) * ((u5 - u4));
        t1 = 0x8;
        t2 = ((signed char)(a8 >> 0));
        t3 = a5;
        t4 = a6;
        t5 = a7;
        t6 = (*(short *)((a5 + 0x0)));
        u6 = u4;
        u8 = _builtin_sqrtf(u7);
        u9 = (u2 - u1);
        u1 = (u3 - u0);
        u0 = (u5 - u4);
        for (;;) {
            if ((int)(short)t6 > 0) {
                t2 = (short)t6;
                t2 = (t2 - 1);
                t7 = t2;
                t2 = (t2 << 1);
                t2 = (t2 + t7);
                t2 = (t2 << 2);
                t2 = (t2 << 1);
                t1 = 0xC;
                t2 = (t2 + a6);
                u8 = (*(float *)((t2 + t1)));
                if (!(u8 > _builtin_sqrtf(u7))) {
                    break;
                }
                t7 = (short)t6;
                if ((int)t7 < (int)(short)a4) {
                    t3 = (short)t6;
                    t3 = (t3 - 1);
                    t2 = t3;
                    t3 = (t3 << 1);
                    t3 = (t3 + t2);
                    t2 = (short)t6;
                    t3 = (t3 << 2);
                    t3 = (t3 << 1);
                    t4 = 0x18;
                    t3 = (t3 + a6);
                    t1 = (FUN_0c187a88(((((((short)t6 << 1) + t2) << 2) << 1) + a6), t3, t4, t5));
                } else {
                    t8 = t7;
                    t9 = t2;
                    t10 = t3;
                    t11 = t4;
                    t12 = t5;
                    u2 = u6;
                    u3 = u8;
                    u4 = u9;
                    u5 = u1;
                    u10 = u0;
                }
                u6 = u2;
                u8 = u3;
                u9 = u4;
                u1 = u5;
                u0 = u10;
                t6 = (t6 - 1);
                t7 = t8;
                t2 = t9;
                t3 = t10;
                t4 = t11;
                t5 = t12;
                continue;
            }
            break;
        }
        if ((int)(short)t6 < (int)(short)a4) {
            FUN_8c07042a(((((((short)t6 << 1) + (short)t6) << 2) << 1) + a6), a9);
            (((struct oC_float *)(((((((short)t6 << 1) + (short)t6) << 2) << 1) + a6)))->v) = _builtin_sqrtf(u7);
            *(unsigned short *)((((((((short)t6 << 1) + (short)t6) << 2) << 1) + a6) + 0x10)) = ((short)(a10 >> 0));
            *(unsigned short *)((((((((short)t6 << 1) + (short)t6) << 2) << 1) + a6) + 0x12)) = ((short)(a11 >> 0));
            if ((int)(*(short *)((a5 + 0x0))) < (int)(short)a4) {
                *(unsigned short *)((a5 + 0x0)) = ((*(short *)((a5 + 0x0))) + 0x1);
            }
            t2 = ((short)(a11 >> 0));
        } else {
            t2 = t1;
        }
        t0 = t2;
        _builtin_sqrtf(u7);
    }
    return t0;
}
