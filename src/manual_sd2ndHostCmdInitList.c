struct o164_int { char p[0x164]; int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
int FUN_8c020c08(int, int, int);
int FUN_8c0e4588(int, int);
int sd2ndHostCmdInitList(int a4, int a5, int a6);

int sd2ndHostCmdInitList(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C11F45C;
    t1 = 0xD000001;
    if (t0 != 0) {
        (((struct o164_uint *)(t0))->v) = a4;
        (((struct o168_uint *)((*(int *)0x8C11F45C)))->v) = a5;
        (((struct o174_uint *)((*(int *)0x8C11F45C)))->v) = 0x0;
        (((struct o170_uint *)((*(int *)0x8C11F45C)))->v) = 0x0;
        *(unsigned int *)0x8C380350 = a4;
        FUN_8c020c08(a4, 0x0, (a5 * 0x1C));
        if ((unsigned int)0x0 < (unsigned int)a5) {
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                { struct mv7 { int w[7]; }; *(struct mv7 *)((((((struct o164_int *)((*(int *)0x8C11F45C)))->v)) + t0)) = *(struct mv7 *)(0x8C1207FC); }
                t2 = (t2 + 0x1);
                t0 = (t0 + 0x1C);
                if ((unsigned int)t2 >= (unsigned int)a5) {
                    break;
                }
            }
        }
        t1 = 0x0;
    }
    if (t1 != 0) {
        FUN_8c0e4588(0x8C119FD0, t1);
    }
    return t1;
}

