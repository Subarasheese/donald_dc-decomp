/* Straight-line functions with calls and guards (batch gen_er): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c080b60(int);
int FUN_8c0d72dc(void);
int FUN_8c0fdb30(int);
int sdPstmStop(int);
void FUN_8c0752ba(int a4, int a5, int a6, int a7);

void FUN_8c0752ba(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct o0_int *)0x8C3097A0)->v);
    if (t0 == 0) {
        (((struct o8_uint *)0x8C3097A0)->v) = 0x0;
        return;
    }
    if (t0 != 1) {
        t0 = sdPstmStop(((((struct o4_int *)0x8C3097A0)->v)));
        if (t0 != 0) {
            *(unsigned int *)0x8C0D0034 = ((*(int *)0x8C0D0034) + 0x1);
        }
        t0 = FUN_8c0fdb30(((((struct o4_int *)0x8C3097A0)->v)));
        if (t0 != 0) {
            *(unsigned int *)0x8C0D0034 = ((*(int *)0x8C0D0034) + 0x1);
        }
    }
    FUN_8c080b60(((((struct o28_int *)0x8C3097A0)->v)));
    if (((((struct o0_int *)0x8C30980C)->v)) != 0) {
        t0 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C30980C)->v))))(((((struct o4_int *)0x8C30980C)->v)), a5, a6, a7);
    }
    (((struct o0_uint *)0x8C3097A0)->v) = 0x0;
    (((struct o8_uint *)0x8C3097A0)->v) = 0x0;
    FUN_8c0d72dc();
}
