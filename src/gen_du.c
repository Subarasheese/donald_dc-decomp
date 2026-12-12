/* Straight-line functions with calls and guards (batch gen_du): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int kdSetHandler(int, int);
int vmsfs_c_exit(void);
int vmsfs_c_getstate(int);
int vmsfs_exit(void);
int FUN_8c0f3ea6(void);
int FUN_8c0f3e88(void);

int FUN_8c0f3ea6(void)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    for (;;) {
        t1 = vmsfs_c_getstate(t0);
        if (t1 != 0) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x8) {
            return FUN_8c0f3e88();
        }
    }
    return 0xFFFFFFFF;
}

int FUN_8c0f3e88(void)
{
    *(unsigned int *)0x8C1200B4 = 0x0;
    kdSetHandler((*(int *)0x8C11D1B4), 0x0);
    vmsfs_c_exit();
    return vmsfs_exit();
}
