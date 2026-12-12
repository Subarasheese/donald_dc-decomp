struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
int FUN_8c0e4588(int, int);
int sdSetHostCmd(int, int, int, int);
int FUN_8c110a6c(int a4, int a5, int a6, int a7);

int FUN_8c110a6c(int a4, int a5, int a6, int a7)
{
    register int t17;

    t17 = 0xD000001;
    if ((*(int *)0x8C11F45C) != 0) {
        t17 = 0x7000103;
        if (a4 != 0) {
            t17 = 0x3000001;
            if (((int)(signed char)a7 >= 0) && ((int)(signed char)a7 <= (int)0x1F)) {
                (((struct o0_uint *)0x8C373D70)->v) = 0x11;
                (((struct o4_uchar *)0x8C373D70)->v) = (*(signed char *)((a4 + 0x1)));
                (((struct o5_uchar *)0x8C373D70)->v) = a5;
                (((struct o6_uchar *)0x8C373D70)->v) = a6;
                (((struct o7_uchar *)0x8C373D70)->v) = (((signed char)a7 << 2) << 1);
                t17 = (sdSetHostCmd(0x8C373D70, a5, a6, a7));
            }
        }
    }
    if (t17 != 0) {
        FUN_8c0e4588(0x8C110A6C, t17);
    }
    return t17;
}

