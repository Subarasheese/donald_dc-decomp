/* Straight-line functions with calls and guards (batch gen_ec): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c115f08(int);
int FUN_8c116112(int, int, int, int);
int FUN_8c1161e4(int, int, int, int);
int FUN_8c11624a(int);
int FUN_8c1162f4(void);
int FUN_8c116380(int);
int FUN_8c116588(int a4, int a5, int a6, int a7);

int FUN_8c116588(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(signed char *)((a4 + 0x1));
    if (t0 == 3) {
        FUN_8c1161e4(a4, a5, a6, a7);
    } else {
        if (t0 == 1) {
            FUN_8c115f08(a4);
        } else {
            t0 = *(signed char *)((a4 + 0x1));
            if (t0 == 2) {
                FUN_8c116112(a4, a5, a6, a7);
            } else {
                if (t0 == 4) {
                    FUN_8c11624a(a4);
                } else {
                    if ((*(signed char *)((a4 + 0x1))) == 5) {
                        FUN_8c1162f4();
                    }
                }
            }
        }
    }
    return FUN_8c116380(a4);
}
