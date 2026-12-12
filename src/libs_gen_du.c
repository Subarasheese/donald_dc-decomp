/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_du): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o18_float { char p[0x18]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c08123a(int, int);
float FUN_8c0817c0(int a4, int a5, int a6, int a7, float f4);
float FUN_8c01ad60(int a4, int a5, int a6, int a7, float f4);
float FUN_8c01ade6(int a4, int a5, int a6, float f4);
float FUN_8c03aeda(float f4);


float FUN_8c01ade6(int a4, int a5, int a6, float f4)
{
    register float u0;
    register float u1;

    u0 = 50.0f;
    u0 = u0 + ((((struct o0_float *)0x8C0CCDB0)->v)) * ((((((struct o4_float *)(a4))->v)) + -50.0f));
    (((struct o4_float *)(a4))->v) = u0;
    u0 = (((struct o0_float *)0x8C0CCDB0)->v);
    u1 = 50.0f;
    u1 = u1 + u0 * ((((((struct o4_float *)(a5))->v)) + -50.0f));
    (((struct o4_float *)(a5))->v) = u1;
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a4))->v)) + ((((struct o4_float *)0x8C0CCDB0)->v)));
    (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) + ((((struct o4_float *)0x8C0CCDB0)->v)));
    *(float *)((((((((int)f4 << 1) + (int)f4) << 2) << 1) + 0x8C16512C) + 0x0)) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)(((((((int)f4 << 1) + (int)f4) << 2) << 1) + 0x8C16512C)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)(((((((int)f4 << 1) + (int)f4) << 2) << 1) + 0x8C16512C)))->v) = (*(float *)((a5 + 0x0)));
    (((struct oC_float *)(((((((int)f4 << 1) + (int)f4) << 2) << 1) + 0x8C16512C)))->v) = ((((struct o4_float *)(a5))->v));
    *(unsigned int *)((((((((int)f4 << 1) + (int)f4) << 2) << 1) + 0x8C16512C) + 0x10)) = a6;
    *(unsigned int *)((((((((int)f4 << 1) + (int)f4) << 2) << 1) + 0x8C16512C) + 0x14)) = (int)((((struct o8_float *)(a5))->v));
    return u0;
}
