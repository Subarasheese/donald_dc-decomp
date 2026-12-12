struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
int FUN_8c0e4588(int, int);
int sdSetHostCmd(int, int, int, int);
int FUN_8c110b80(int a4, int a5, int a6, int a7);

int FUN_8c110b80(int a4, int a5, int a6, int a7)
{
    register int t16;

    t16 = 0xD000001;
    if ((*(int *)0x8C11F45C) != 0) {
        t16 = 0x7000103;
        if (a4 != 0) {
            t16 = 0x3000001;
            if (((int)(short)a5 >= (int)0xFFFFE701) && ((int)(short)a5 <= (int)0x18FF)) {
                (((struct o0_uint *)0x8C373D98)->v) = 0x18;
                (((struct o4_uchar *)0x8C373D98)->v) = (*(signed char *)((a4 + 0x1)));
                (((struct o6_uchar *)0x8C373D98)->v) = (0x8000 + (short)a5);
                (((struct o7_uchar *)0x8C373D98)->v) = ((int)(0x8000 + (short)a5) >> 8);
                (((struct o8_uchar *)0x8C373D98)->v) = a6;
                (((struct o9_uchar *)0x8C373D98)->v) = ((int)a6 >> 8);
                t16 = (sdSetHostCmd(0x8C373D98, ((int)(0x8000 + (short)a5) >> 8), ((int)a6 >> 8), a7));
            }
        }
    }
    if (t16 != 0) {
        FUN_8c0e4588(0x8C110B80, t16);
    }
    return t16;
}

