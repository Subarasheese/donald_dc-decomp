/* Straight-line functions with calls and guards (batch gen_et): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0a1436(int a4, int a5);

int FUN_8c0a1436(int a4, int a5)
{
    if ((*(int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x0))) == 0) {
        *(unsigned int *)0x8C0D4244 = ((*(int *)0x8C0D4244) + 0x1);
    }
    if ((*(int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x0))) == 3) {
        *(unsigned int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x0)) = 0x0;
        return 0x0;
    }
    return 0x1;
}
