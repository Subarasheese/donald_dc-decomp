/* Straight-line functions with calls and guards (batch gen_e): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c187a88(int, int, int, int);
int FUN_8c07ae48(int, int, int, int);
int FUN_8c0e4588(int, int);
int _add(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _lsft(int, int);
int _lsfts(int, int, int);
int FUN_8c0bbb6c(int a4, int a5, int a6, int a7);
int sdSetHostCmd(int a4, int a5, int a6, int a7);

int FUN_8c0bbb6c(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t5;
    register int t7;
    register int t8;
    int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = (int)((int)(a6 + 0x1) / (int)0x5);
    FUN_0c187a88((((((int)stk + 0) + 0x4) - ((t0 + 0x1) << 1)) + 0x8), ((a4 - ((t0 + 0x1) << 1)) + 0x8), ((t0 + 0x1) << 1), a7);
    _lsfts((((((int)stk + 0) + 0x4) - ((t0 + 0x1) << 1)) + 0x8), ((t0 + 0x1) << 1), 0x2);
    _add(((a4 - ((t0 + 0x1) << 1)) + 0x8), (((((int)stk + 0) + 0x4) - ((t0 + 0x1) << 1)) + 0x8), ((t0 + 0x1) << 1));
    t5 = _lsft(((a4 - ((t0 + 0x1) << 1)) + 0x8), ((t0 + 0x1) << 1));
    if (a5 != 0) {
        t7 = ((*(int *)(((int)stk + 0))) + 0x7);
        t8 = 0x0;
        t9 = 0x7;
        t10 = a5;
        for (;;) {
            t11 = *(signed char *)((t7 + 0x0));
            t8 = (t8 + ((unsigned char)t11 + t10));
            *(unsigned char *)((t7 + 0x0)) = t8;
            t8 = (unsigned short)t8;
            if (((int)t8 >= (int)0x100) && (t9 = (t9 - 1), t12 = ((unsigned char)t11 + t10), t10 = 0x0, t13 = ((int)t8 >= (int)0x100), t8 = 0x1, t7 = (t7 - 1), (int)(unsigned short)t9 >= 0)) continue;
            break;
        }
    }
    return t5;
}

