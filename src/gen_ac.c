/* Straight-line functions with calls and guards (batch gen_ac): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o75_uchar { char p[0x75]; unsigned char v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c07a9a0(int a4, int a5);
int FUN_8c054700(int a4, int a5, int a6, int a7);

int FUN_8c07a9a0(int a4, int a5)
{
    register int t2;

    t2 = 0x0;
    if ((int)a4 < 0) {
    } else {
        t2 = a4;
        if ((int)a4 >= (int)0x64) {
            t2 = 0x64;
        }
    }
    *(float *)0x8C0CDF8C = ((float)t2 / (*(float *)0x8C043CA0));
    return 0x8C043CA0;
}

int FUN_8c054700(int a4, int a5, int a6, int a7)
{
    FUN_0c187a88((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), 0x7C, a7);
    (((struct o75_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x75))) & 0xFD);
    return 0x75;
}
