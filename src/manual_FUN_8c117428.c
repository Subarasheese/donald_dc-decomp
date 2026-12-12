struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
int FUN_8c0e4588(int, int);
int sdSetHostCmd(int, int, int, int);
int FUN_8c117428(int a4, int a5, int a6, int a7);

int FUN_8c117428(int a4, int a5, int a6, int a7)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C11F45C) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C37B8BC)->v) = 0x29;
            (((struct o4_uchar *)0x8C37B8BC)->v) = (*(signed char *)((a4 + 0x1)));
            (((struct o5_uchar *)0x8C37B8BC)->v) = a5;
            (((struct o6_uchar *)0x8C37B8BC)->v) = ((signed char)a6 + 0x80);
            t10 = (sdSetHostCmd(0x8C37B8BC, a5, ((signed char)a6 + 0x80), a7));
        }
    }
    if (t10 != 0) {
        FUN_8c0e4588(0x8C117428, t10);
    }
    return t10;
}

