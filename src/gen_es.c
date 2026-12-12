/* Straight-line functions with calls and guards (batch gen_es): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
int FUN_8c054d00(int a4, int a5);

int FUN_8c054d00(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;

    u0 = *(float *)0x8C157E78;
    t0 = *(int *)0x8C157E2C;
    t1 = (int)(u0 * 1000.0f);
    if ((u0 * 1000.0f) > (float)t0) {
    } else {
        u1 = (((struct o0_float *)0x8C054E48)->v);
        u2 = (u0 * 1000.0f);
        t1 = t0;
        if ((int)t0 > (int)(int)(u2 * u1)) {
            t1 = (int)(u2 * u1);
        }
    }
    u1 = (((float)t1 * ((((struct o4_float *)0x8C054E48)->v))) / u0);
    u2 = (u0 * 1000.0f);
    return (int)((float)(int)(u1 + ((((struct o8_float *)0x8C054E48)->v))) * u2);
}
