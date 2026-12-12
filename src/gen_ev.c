/* Straight-line functions with calls and guards (batch gen_ev): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4C_short { char p[0x4C]; short v; };
struct o54_short { char p[0x54]; short v; };
int FUN_8c078428(int a4);

int FUN_8c078428(int a4)
{
    register int t0;
    register int t2;
    register int t7;

    t0 = (((struct o4C_short *)(a4))->v);
    t2 = (((struct o54_short *)(a4))->v);
    t7 = 0x1F80;
    if ((unsigned short)t2 == 1) {
    } else {
        t7 = 0x11C0;
        if ((unsigned short)t2 == 2) {
        } else {
            t7 = 0x0;
            if ((unsigned short)t2 == 3) {
                t7 = 0x800;
            }
        }
    }
    return ((((((unsigned short)t0 - 1) << 8) << 1) + t7) + 0x280);
}
