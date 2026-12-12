/* Straight-line functions with calls and guards (batch gen_eq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
int FUN_8c0e79a2(int);
int FUN_8c0e7aa8(int);
int FUN_8c0e7ad8(int, int, int, int);
int FUN_8c0e8480(int);
int FUN_8c0feafc(int);
int FUN_8c0feb14(int);
int FUN_8c0feb4a(int, int, int, int, int);
int FUN_8c0e7b2a(int a4, int a5, int a6, int a7);

int FUN_8c0e7b2a(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t3;
    register int t16;
    register int t23;
    register int t36;

    *(unsigned int *)(((int)stk + 8)) = a5;
    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C11C534;
        t36 = (FUN_8c0feb4a(a4, a5, a6, a7, 0x8C11C534));
    } else {
        (((struct o8C_uint *)(a4))->v) = 0x1;
        if ((unsigned char)(*(signed char *)((a4 + 0x5))) == 1) {
            FUN_8c0e7ad8(a4, a5, a6, a7);
            t3 = FUN_8c0e8480(a4);
            if (t3 == 1) {
                FUN_8c0e79a2(a4);
            } else {
                FUN_8c0e7aa8(a4);
            }
            *(unsigned char *)((a4 + 0x5)) = 0x0;
        }
        FUN_8c0feafc(((int)stk + 4));
        (((struct o8C_uint *)(a4))->v) = 0x0;
        if ((*(int *)(((int)stk + 8))) == 0) {
            t16 = FUN_8c0e8480(a4);
            if (t16 != 0) {
                (((struct o50_uint *)(a4))->v) = (*(int *)((a4 + 0x2C)));
                (((struct o54_uint *)(a4))->v) = 0x0;
                (((struct o58_uint *)(a4))->v) = 0x0;
                *(unsigned char *)((a4 + 0x1)) = ((*(signed char *)((a4 + 0x1))) & 0x6);
            }
        } else {
            if ((*(int *)(((int)stk + 8))) == 1) {
                t23 = FUN_8c0e8480(a4);
                if (t23 != 1) {
                    *(unsigned int *)((a4 + 0x2C)) = 0x0;
                    *(unsigned int *)((a4 + 0x30)) = 0x0;
                    *(unsigned int *)((a4 + 0x34)) = 0x0;
                    *(unsigned char *)((a4 + 0x6)) = 0x0;
                    (((struct o5C_uint *)(a4))->v) = 0x0;
                    (((struct o48_uint *)(a4))->v) = 0x0;
                    (((struct o4C_uint *)(a4))->v) = 0x0;
                    *(unsigned int *)((a4 + 0x3C)) = 0x0;
                    *(unsigned char *)((a4 + 0x4)) = 0x0;
                    (((struct o50_uint *)(a4))->v) = (*(int *)((a4 + 0x2C)));
                    (((struct o54_uint *)(a4))->v) = 0x0;
                    *(unsigned char *)((a4 + 0x1)) = ((*(signed char *)((a4 + 0x1))) | 0x1);
                }
            }
        }
        t36 = (FUN_8c0feb14(((int)stk + 4)));
    }
    return t36;
}
