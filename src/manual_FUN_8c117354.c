struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
int FUN_8c0e4588(int, int);
int sdSetHostCmd(int, int, int, int);
int FUN_8c117354(int a4, int a5, int a6, int a7);

int FUN_8c117354(int a4, int a5, int a6, int a7)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C11F45C) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C37B894)->v) = 0x2E;
            (((struct o4_uchar *)0x8C37B894)->v) = (*(signed char *)((a4 + 0x1)));
            t10 = (sdSetHostCmd(0x8C37B894, a5, a6, a7));
        }
    }
    if (t10 != 0) {
        FUN_8c0e4588(0x8C117354, t10);
    }
    return t10;
}

