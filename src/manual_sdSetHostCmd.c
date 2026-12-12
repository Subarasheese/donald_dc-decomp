int FUN_8c0e4588(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int sdSetHostCmd(int a4, int a5, int a6, int a7);

int sdSetHostCmd(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t18;
    register int t5;
    register int t6;
    register int t8;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C11F45C;
    t18 = 0xD000001;
    if (t1 == 0) {
    } else {
        t5 = *(int *)(((t1 + 0x158) + 0x10));
        t18 = 0xA000001;
        if ((*(int *)(((t1 + 0x158) + 0x14))) == 0x100) {
        } else {
            t6 = *(int *)(((t1 + 0x158) + 0x18));
            *(unsigned int *)(((t1 + 0x158) + 0x18)) = (t6 + 0x1);
            t8 = *(int *)(((t1 + 0x158) + 0xC));
            if ((*(int *)(((t1 + 0x158) + 0x18))) == t5) {
                *(unsigned int *)(((t1 + 0x158) + 0x18)) = 0x0;
            }
            *(unsigned int *)((((t6 * 0x1C) + t8) + 0x14)) = 0x1;
            { struct mv5 { int w[5]; }; *(struct mv5 *)(((t6 * 0x1C) + t8)) = *(struct mv5 *)(a4); }
            *(unsigned int *)(((t1 + 0x158) + 0x14)) = ((*(int *)(((t1 + 0x158) + 0x14))) + 0x1);
            t18 = 0x0;
        }
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    if (t18 != 0) {
        FUN_8c0e4588(0x8C0E4388, t18);
    }
    return t18;
}

