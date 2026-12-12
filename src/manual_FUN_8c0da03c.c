struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
int FUN_8c0d9d2c(void);
int FUN_8c0da468(int, int, int, int);
int FUN_8c0f0c90(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int gdFsCreateDirhn(int, int);
int FUN_8c0da03c(int a4, int a5, int a6, int a7, int a8);

int FUN_8c0da03c(int a4, int a5, int a6, int a7, int a8)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = *(int *)0x8C11F434;
    if ((t1 != 0) && (t0 = (((struct o38_short *)(t1))->v), t0 == 1)) {
        return 0x0;
    }
    if ((a5 & 31) != 0) {
        return 0xFFFFFFF2;
    }
    t0 = FUN_8c0f0c90();
    t1 = ((int (*)(void))((*(int *)((t0 + 0x0)))))();
    t1 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)0x8C11F434 = a5;
    (((struct o38_ushort *)(a5))->v) = 0x0;
    *(unsigned int *)(((*(int *)0x8C11F434) + 0x20)) = 0x0;
    *(unsigned int *)(((*(int *)0x8C11F434) + 0x0)) = a4;
    *(unsigned int *)((((*(int *)0x8C11F434) + 0x10) + 0x0)) = (gdFsCreateDirhn(a7, a6));
    *(unsigned int *)(((*(int *)0x8C11F434) + 0xC)) = t0;
    *(unsigned int *)(((*(int *)0x8C11F434) + 0x1C)) = 0x0;
    (((struct o3A_ushort *)((*(int *)0x8C11F434)))->v) = 0x0;
    *(unsigned int *)(((*(int *)0x8C11F434) + 0x24)) = 0x0;
    *(unsigned int *)(((*(int *)0x8C11F434) + 0x34)) = 0x0;
    *(unsigned int *)(((*(int *)0x8C11F434) + 0x3C)) = a8;
    t0 = 0x3A;
    t2 = ((*(int *)0x8C11F434) + 0x1080);
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)((*(int *)(((*(int *)0x8C11F434) + 0x0))) + 0x1)) {
            break;
        }
        t0 = 0x4C;
        *(unsigned short *)((t2 + t0)) = 0x0;
        t3 = (t3 + 0x1);
        *(unsigned int *)((t2 + 0x0)) = (*(int *)0x8C11F434);
        t2 = (t2 + 0x54);
    }
    t0 = *(int *)0x8C11F434;
    *(unsigned int *)((t0 + 0x14)) = (0x1080 + t0);
    t0 = *(int *)0x8C11F434;
    *(unsigned int *)((t0 + 0x18)) = ((0x1080 + t0) + 0x54);
    FUN_8c0da468((*(int *)(((*(int *)0x8C11F434) + 0x14))), 0x0, 0x0, 0x0);
    _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
    return FUN_8c0d9d2c();
}

