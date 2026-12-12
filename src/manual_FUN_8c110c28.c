struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
int FUN_8c0e4588(int, int);
int sdSetHostCmd(int, int, int, int);
int FUN_8c110c28(int a4, int a5, int a6, int a7);

int FUN_8c110c28(int a4, int a5, int a6, int a7)
{
    register int t3;

    t3 = 0x7000103;
    if (a4 == 0) {
    } else {
        (((struct o0_uint *)0x8C373DAC)->v) = 0x15;
        (((struct o4_uchar *)0x8C373DAC)->v) = (*(signed char *)((a4 + 0x1)));
        (((struct o5_uchar *)0x8C373DAC)->v) = ((signed char)a5 + 0x80);
        (((struct o6_uchar *)0x8C373DAC)->v) = a6;
        (((struct o7_uchar *)0x8C373DAC)->v) = ((int)a6 >> 8);
        t3 = (sdSetHostCmd(0x8C373DAC, ((signed char)a5 + 0x80), ((int)a6 >> 8), a7));
    }
    if (t3 != 0) {
        FUN_8c0e4588(0x8C110C28, t3);
    }
    return t3;
}

