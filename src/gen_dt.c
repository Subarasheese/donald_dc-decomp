/* Straight-line functions with calls and guards (batch gen_dt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0f0d34(int a4, int a5);
int FUN_8c0f4f5c(int a4, int a5, int a6);

int FUN_8c0f0d34(int a4, int a5)
{
    register int t2;

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R4;
    register int R5;
    register int T_;
    R4 = a4;
    R5 = a5;
    L_8C0F0D2C:;
    t2 = (*(signed char *)((R4 + 0x0))) != (*(signed char *)((R5 + 0x0)));
    R4 = ((R4 + 0x1));
    R5 = ((R5 + 0x1));
    if (t2) goto L_8C0F0D40;
    if (((*(signed char *)((R4 + 0x0))) != 0)) goto L_8C0F0D2C;
    if (!(((*(signed char *)((R5 + 0x0))) == 0))) goto L_8C0F0D40;
    return 0x1;
    L_8C0F0D40:;
    return 0x0;
}

int FUN_8c0f4f5c(int a4, int a5, int a6)
{

    register int R0;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    L_8C0F4F50:;
    v0_3 = (*(signed char *)((v0_0 + 0x0))) == (*(signed char *)((v0_1 + 0x0)));
    v0_0 = ((v0_0 + 0x1));
    v0_1 = ((v0_1 + 0x1));
    if (v0_3) goto L_8C0F4F5C;
    return 0x0;
    L_8C0F4F5C:;
    v0_3 = (int)v0_2 > 0;
    v0_2 = ((v0_2 - 1));
    if (v0_3) goto L_8C0F4F50;
    return 0x1;
}
