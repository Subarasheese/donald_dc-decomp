/* Straight-line functions with calls and guards (batch gen_dz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0481b0(int, int);
int FUN_8c055a18(int, int, int);
int FUN_8c055a40(int a4, int a5, int a6, int a7);

int FUN_8c055a40(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t3;
    register int t4;
    register int t5;
    register int t16;

    *(unsigned char *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned char *)(((int)stk + 8)) = a7;
    *(unsigned short *)(((int)stk + 12)) = ((short)a6 << 1);
    t3 = FUN_8c0481b0((*(signed char *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
    t4 = *(short *)(((int)stk + 12));
    t5 = *(signed char *)(((int)stk + 8));
    t16 = (t3 & (~((int)0x3 << (int)t4)));
    if ((unsigned char)t5 != 0) {
        t16 = ((t3 & (~((int)0x3 << (int)t4))) | ((int)0x1 << (int)t4));
        if ((unsigned char)t5 != 1) {
            t16 = ((t3 & (~((int)0x3 << (int)t4))) | ((int)0x2 << (int)t4));
            if ((unsigned char)t5 != 2) {
                t16 = t3;
            }
        }
    }
    return FUN_8c055a18((*(signed char *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), t16);
}
