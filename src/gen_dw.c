/* Straight-line functions with calls and guards (batch gen_dw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c055a18(int a4, int a5, int a6);

int FUN_8c055a18(int a4, int a5, int a6)
{
    if ((unsigned char)a4 != 0) {
        if ((unsigned char)a4 != 3) {
            if ((unsigned char)a4 != 2) {
                if ((unsigned char)a4 != 1) {
                } else {
                    *(unsigned int *)((a5 + 0x38)) = a6;
                }
            } else {
                *(unsigned int *)((a5 + 0x34)) = a6;
            }
        } else {
            *(unsigned int *)((a5 + 0x3C)) = a6;
        }
    } else {
        *(unsigned int *)((a5 + 0x30)) = a6;
    }
    return (unsigned char)a4;
}
