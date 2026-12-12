/* Straight-line functions with calls and guards (batch gen_bu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c016bd6(int);
int FUN_8c060912(int, int, int, int);
int FUN_8c07504c(int, int, int, int, int);
int FUN_8c096dbe(int, int, int, int, int);
int FUN_8c0ab120(int, int, int, int, int);
int FUN_8c09ee8a(int a4, int a5, int a6, int a7, int a8);
int FUN_8c01daa2(int a4, int a5, int a6, int a7);

int FUN_8c09ee8a(int a4, int a5, int a6, int a7, int a8)
{
    int handle;

    if (*(int *)(a8 + 0x28) != 0) {
        handle = FUN_8c07504c(a4, a5, a6, a7, a8);
    } else {
        handle = FUN_8c0ab120(a4, a5, a6, a7, a8);
    }
    if (handle == -1) {
        return -1;
    }
    return FUN_8c096dbe(handle, 1, *(int *)(a8 + 0x28), 0, a8);
}

int FUN_8c01daa2(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C15D954;
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x34)));
    }
    if (t0 != 0) {
        t2 = t1;
        t1 = t0;
        for (;;) {
            if ((*(int *)((t1 + 0x20))) != 0) {
                t0 = (FUN_8c060912((*(int *)((t1 + 0x18))), a5, a6, a7));
            }
            t0 = (FUN_8c016bd6(t1));
            t1 = t2;
            if (t1 != 0) {
                t2 = (*(int *)((t1 + 0x34)));
            } else {
                t2 = 0x0;
            }
            if (t1 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}
