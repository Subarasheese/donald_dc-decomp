struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
int FUN_8c0e4588(int, int);
int sdSetHostCmd(int, int, int, int);
int FUN_8c10f9f8(int a4, int a5, int a6, int a7);

int FUN_8c10f9f8(int a4, int a5, int a6, int a7)
{
    register int t3;

    t3 = 0xD000001;
    if ((*(int *)0x8C11F45C) == 0) {
    } else {
        (((struct o0_uint *)0x8C373D20)->v) = 0x81;
        (((struct o4_uchar *)0x8C373D20)->v) = (((signed char)a4 << 2) << 2);
        t3 = (sdSetHostCmd(0x8C373D20, a5, a6, a7));
    }
    if (t3 != 0) {
        FUN_8c0e4588(0x8C10F9F8, t3);
    }
    return t3;
}

