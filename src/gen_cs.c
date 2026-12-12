/* Straight-line functions with calls and guards (batch gen_cs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
int FUN_8c05beea(int);
int FUN_8c05bfc0(int, int, int);
int FUN_8c0ed480(int);
int FUN_8c0ed8c4(void);
int FUN_8c0378e0(int a4, int a5);
int FUN_8c0ed444(void);

int FUN_8c0378e0(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned char *)(((int)stk + 4)) = 0x1;
    *(unsigned char *)(((int)stk + 0)) = 0x2;
    FUN_8c05beea(0x2);
    if ((*(int *)0x8C306E9C) != -1) {
        FUN_8c05bfc0((((int)stk + 0) + 0x4), ((int)stk + 0), 0x1);
        *(unsigned char *)0x8C174F10 = 0x1;
    } else {
        *(unsigned int *)0x8C0CF9C8 = 0xFFFFFFFF;
    }
    return (*(int *)(((int)stk + 8)));
}

int FUN_8c0ed444(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o0_int *)0x8C350258)->v);
    t1 = (((struct o4_int *)0x8C350258)->v);
    if ((int)t0 > 0) {
        t2 = 0x0;
        t3 = (0x0 + t1);
        for (;;) {
            FUN_8c0ed480(t3);
            t2 = (t2 + 0x1);
            t3 = (t3 + 0x51E0);
            if ((int)t2 >= (int)t0) {
                break;
            }
        }
    }
    return (FUN_8c0ed8c4());
}
