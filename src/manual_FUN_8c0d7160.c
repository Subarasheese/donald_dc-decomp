struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
int FUN_8c0e4588(int, int);
int sdSetHostCmd(int, int, int, int);
int FUN_8c0d7160(int a4, int a5, int a6, int a7);

int FUN_8c0d7160(int a4, int a5, int a6, int a7)
{
    register int t3;

    t3 = 0xD000001;
    if ((*(int *)0x8C11F45C) == 0) {
    } else {
        (((struct o0_uint *)0x8C3212D8)->v) = 0x80;
        (((struct o4_uchar *)0x8C3212D8)->v) = 0x1;
        (((struct o5_uchar *)0x8C3212D8)->v) = 0x1;
        (((struct o6_uchar *)0x8C3212D8)->v) = 0x1;
        (((struct o7_uchar *)0x8C3212D8)->v) = 0x1;
        (((struct o8_uchar *)0x8C3212D8)->v) = 0x0;
        (((struct o9_uchar *)0x8C3212D8)->v) = 0x0;
        t3 = (sdSetHostCmd(0x8C3212D8, a5, a6, a7));
    }
    if (t3 != 0) {
        FUN_8c0e4588(0x8C0D7160, t3);
    }
    return t3;
}

