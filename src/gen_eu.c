/* Straight-line functions with calls and guards (batch gen_eu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oBC_int { char p[0xBC]; int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE8_int { char p[0xE8]; int v; };
int FUN_8c102d84(int, int, int);
int thunk_FUN_8c0ee61a(int, int, int);
int FUN_8c0ee56c(int a4, int a5, int a6);

int FUN_8c0ee56c(int a4, int a5, int a6)
{
    register int t0;

    t0 = thunk_FUN_8c0ee61a(a4, a5, a6);
    if ((*(int *)((a6 + 0x0))) != 1) {
        if ((*(int *)((a6 + 0x0))) == ((((struct oE8_int *)((0x9F0 + a4)))->v))) {
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + ((((struct oE4_int *)((0x9F0 + a4)))->v)));
        } else {
            if (((((struct oBC_int *)((0x9F0 + a4)))->v)) != 0) {
                *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + (FUN_8c102d84((*(int *)(((0xBC + (0x9F0 + a4)) + 0x20))), (*(int *)((a6 + 0x0))), (*(int *)(((0xBC + (0x9F0 + a4)) + 0x24))))));
            }
        }
    }
    return t0;
}
