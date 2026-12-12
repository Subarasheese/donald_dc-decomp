/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ab): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c0807e4(int);
int FUN_8c095f20(int, int, int);
int FUN_8c095f6e(int a4, int a5, int a6, int a7);
int FUN_8c06777e(int a4, int a5, int a6, int a7);
int FUN_8c0752b8(int a4, int a5, int a6, int a7);
int FUN_8c064566(int a4, int a5, int a6, int a7);
int FUN_8c07284e(int a4, int a5, int a6, int a7);
int FUN_8c080880(int a4);


int FUN_8c095f6e(int a4, int a5, int a6, int a7)
{
    int stk[27];

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    FUN_0c187a88((((int)stk + 0) + 0x8), a4, 0x64, a7);
    *(unsigned int *)(((int)stk + 12)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)(((int)stk + 44)) = (*(int *)((a4 + 0x24)));
    *(unsigned int *)(((int)stk + 48)) = (*(int *)((a4 + 0x28)));
    *(unsigned int *)(((int)stk + 52)) = (*(int *)((a4 + 0x2C)));
    *(unsigned int *)(((int)stk + 56)) = 0x0;
    return (FUN_8c095f20((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4)))));
}


int FUN_8c06777e(int a4, int a5, int a6, int a7)
{
    register int t14;

    t14 = 0x0;
    if ((*(signed char *)((a7 + 0x34))) != 119) {
        t14 = 0x0;
        if ((int)((*(int *)((a7 + 0x0))) + (a5 * a6)) >= (int)(*(int *)((a7 + 0x4)))) {
        } else {
            FUN_0c187a88(a4, ((*(int *)((a7 + 0x30))) + (*(int *)((a7 + 0x0)))), (a5 * a6), a7);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + (a5 * a6));
            t14 = 0x1;
        }
    }
    return t14;
}
