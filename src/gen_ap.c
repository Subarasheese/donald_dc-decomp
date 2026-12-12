/* Straight-line functions with calls and guards (batch gen_ap): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
int FUN_8c061c58(int);
int FUN_8c074600(void);
int FUN_8c0746b8(int);
int FUN_8c049460(void);

int FUN_8c049460(void)
{
    register int t0;
    register int t1;
    register int t2;

    FUN_8c074600();
    t0 = *(int *)0x8C0CE2AC;
    t1 = (((struct o9C_int *)(t0))->v);
    if ((unsigned int)0x0 < (unsigned int)((((struct o98_int *)(t0))->v))) {
        t2 = 0x0;
        for (;;) {
            FUN_8c061c58((*(int *)((t1 + (t2 << 2)))));
            t2 = (t2 + 0x1);
            if ((unsigned int)t2 >= (unsigned int)((((struct o98_int *)((*(int *)0x8C0CE2AC)))->v))) {
                break;
            }
        }
    } else {
        t1 = t0;
    }
    return FUN_8c0746b8(t1);
}
