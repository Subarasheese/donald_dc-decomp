/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_cv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c0128be(int, int, int);
int FUN_8c019e40(int);
int FUN_8c044a00(int);
int FUN_8c055ae2(int, int, int, int, int, int, int);
int FUN_8c055c1a(int);
int FUN_8c055c1e(int, int);
int FUN_8c0646f4(int, int, int, int);
int FUN_8c01297c(int a4, int a5);
int FUN_8c044ca0(int a4, int a5, int a6, int a7);


int FUN_8c044ca0(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t2;
    register int t6;
    register int t25;
    register int t26;
    register int t27;
    int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register int t29;
    register int t31;
    register int t39;
    register int t41;

    t2 = a5;
    t6 = 0x0;
    for (;;) {
        if ((unsigned int)t6 >= (unsigned int)((((struct o0_int *)0x8C0CC8D0)->v))) {
            break;
        }
        t7 = t6;
        t7 = (t7 << 2);
        t7 = (t7 << 1);
        t1 = t6;
        t7 = (t7 + t1);
        t7 = (t7 << 2);
        t7 = (t7 << 1);
        t7 = (t7 + ((((struct o10_int *)0x8C0CC8D0)->v)));
        t0 = (*(int *)((t7 + 0x30)));
        t2 = t6;
        t25 = t3;
        t26 = t4;
        t27 = t5;
        if ((unsigned char)(0x20 & t0) != 0) {
            t5 = 0x8C0779D4;
            t0 = (FUN_8c0646f4(t7, t2, a6, a7));
            t0 = 0x1E8;
            t4 = 0x8C157DBC;
            t3 = 0x8C063B9E;
            t5 = 0x8C063B9A;
            t0 = (FUN_8c055c1a((*(int *)(((*(int *)(((*(int *)((t4 + t0))) + 0x4))) + 0x20)))));
            t2 = t0;
            t0 = (FUN_8c055c1e((*(int *)(((*(int *)((t7 + 0x4))) + 0x20))), t2));
            t4 = 0x8C063A62;
            t0 = (FUN_8c055c1a((*(int *)(((*(int *)((t7 + 0x4))) + 0x20)))));
            t2 = t7;
            t0 = (FUN_8c055ae2(t0, t2, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8)));
            t25 = 0x8C063B9E;
            t26 = 0x8C063A62;
            t27 = 0x8C063B9A;
        } else {
            t29 = t1;
            t31 = t2;
        }
        t3 = t25;
        t4 = t26;
        t5 = t27;
        t7 = (*(int *)((t7 + 0x4)));
        t1 = t29;
        t2 = t31;
        t1 = (*(int *)((t7 + 0x4)));
        if (t1 != 0) {
            t0 = (FUN_8c044a00((*(int *)(((*(int *)((t7 + 0x4))) + 0x8)))));
        } else {
            t39 = t1;
            t41 = t2;
        }
        t6 = (t6 + 0x1);
        t1 = t39;
        t2 = t41;
    }
    return t0;
}
