/* Straight-line functions with calls and guards (batch gen_l): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o15C_uint { char p[0x15C]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c0e4588(int, int);
int sdPrimaryHostCmdWrite(int a4, int a5, int a6, int a7);

int sdPrimaryHostCmdWrite(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C11F45C;
    t1 = 0xA000001;
    if ((int)((((struct o15C_int *)(t0))->v)) >= (int)0x20) {
    } else {
        t2 = (((struct o15C_int *)(t0))->v);
        (((struct o15C_uint *)(t0))->v) = (t2 + 0x1);
        t3 = (((struct o158_int *)(t0))->v);
        *(unsigned char *)(((((((t2 + 0x1) - 1) << 2) << 2) + t3) + 0x0)) = (*(int *)((a4 + 0x0)));
        FUN_0c187a88(((((((t2 + 0x1) - 1) << 2) << 2) + t3) + 0x2), (a4 + 0x4), 0xE, a7);
        *(unsigned int *)((a4 + 0x14)) = 0x0;
        t0 = *(int *)0x8C11F45C;
        (((struct o16C_uint *)(t0))->v) = (((((struct o16C_int *)(t0))->v)) - 1);
        t1 = 0x0;
    }
    if (t1 != 0) {
        FUN_8c0e4588(0x8C0FD74C, t1);
    }
    return t1;
}
