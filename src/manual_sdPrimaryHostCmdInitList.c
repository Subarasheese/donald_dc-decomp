struct o158_uint { char p[0x158]; unsigned int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
int FUN_8c020c08(int, int, int);
int FUN_8c0e4588(int, int);
int FUN_8c0fd7d0(int);
int sdPrimaryHostCmdInitList(int a4);

int sdPrimaryHostCmdInitList(int a4)
{
    register int t0;
    register int t6;

    t0 = *(int *)0x8C11F45C;
    t6 = 0xD000001;
    if (t0 == 0) {
    } else {
        (((struct o158_uint *)(t0))->v) = a4;
        *(unsigned int *)0x8C380354 = a4;
        FUN_8c020c08(a4, 0x0, 0x200);
        (((struct o160_uint *)((*(int *)0x8C11F45C)))->v) = 0x0;
        t6 = (FUN_8c0fd7d0(((*(int *)0x8C11F45C) + 0x178)));
    }
    if (t6 != 0) {
        FUN_8c0e4588(0x8C11A074, t6);
    }
    return t6;
}

