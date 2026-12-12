/* Straight-line functions with calls and guards (batch gen_fe): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

#pragma inline_asm(iaDmulsH)
static int iaDmulsH(int a, int b)
{
    .DATA.W H'354D
    STS MACH,R0
}
void FUN_8c112ea4(int a4, int a5, int a6);

void FUN_8c112ea4(int a4, int a5, int a6)
{
    *(unsigned int *)(((a6 + 0x8) + -4)) = (a5 * a4);
    *(unsigned int *)((((a6 + 0x8) + -4) + -4)) = iaDmulsH(a4, a5);
}
