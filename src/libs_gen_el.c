/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_el): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o32_ushort { char p[0x32]; unsigned short v; };
int FUN_8c0481b0(int, int);
int FUN_8c08647e(int, int);
int FUN_8c09d048(int, int, int, int);
int FUN_8c048200(int a4, int a5, int a6, int a7);
int FUN_8c058c1a(int a4);
int FUN_8c086944(int a4, int a5, int a6);
int FUN_8c0481d8(int a4, int a5, int a6);
int FUN_8c086920(int a4, int a5, int a6);
int FUN_8c058c08(int a4);
int FUN_8c058bfa(int a4, int a5);


int FUN_8c086920(int a4, int a5, int a6)
{
    register int t1;
    register int t2;

    t2 = *(int *)((a4 + 0x10));
    if ((int)(short)a6 > 0) {
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            *(unsigned short *)((t2 + 0x0)) = 0x0;
            t2 = (t2 + 0x2);
            if ((int)(short)t1 >= (int)(short)a6) {
                break;
            }
        }
    }
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    (((struct o32_ushort *)(a4))->v) = 0x0;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    return 0x32;
}
