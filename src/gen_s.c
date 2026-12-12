/* Straight-line functions with calls and guards (batch gen_s): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
int FUN_8c07ae48(int, int, int);
int FUN_8c0eab2e(int, int, int, int);
int FUN_8c0ef738(int);
int FUN_8c0ef750(int, int);
int FUN_8c114444(int);
int FUN_8c0ea206(int a4, int a5, int a6, int a7);
int FUN_8c114774(int a4);

int FUN_8c114774(int a4)
{
    int stk[1];
    register int t0;
    register int t13;
    int t6;

    t0 = *(signed char *)((a4 + 0x1));
    t13 = t0;
    if (t0 == 2) {
        *(unsigned char *)((a4 + 0x1)) = (FUN_8c0ef738((*(int *)((a4 + 0x4)))));
        FUN_8c0ef750((*(int *)((a4 + 0x4))), ((int)stk + 0));
        *(unsigned int *)((a4 + 0x24)) = (*(int *)(((int)stk + 0)));
        t6 = *(signed char *)((a4 + 0x1));
        t13 = t6;
        if ((t6 != 3) && (t6 != 4)) {
        } else {
            *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) + (*(int *)((a4 + 0x24))));
            t13 = (FUN_8c114444(a4));
        }
    }
    return t13;
}
