struct o0_uint { unsigned int v; };
struct o1D6_uchar { char p[0x1D6]; unsigned char v; };
struct o1D7_uchar { char p[0x1D7]; unsigned char v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
int FUN_8c0e4588(int, int);
int sdSetHostCmd(int, int, int, int);
int FUN_8c1100e8(int a4, int a5, int a6, int a7);

int FUN_8c1100e8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    t0 = *(int *)0x8C11F45C;
    t1 = 0xD000001;
    if (t0 == 0) {
    } else {
        t1 = 0x3000001;
        if (((int)(signed char)a4 >= 0) && ((int)(signed char)a5 >= 0)) {
            t3 = (signed char)a4;
            t4 = (signed char)a5;
            if ((int)(*(signed char *)((t0 + 0x1D2))) < (int)0x19) {
            } else {
                t3 = ((signed char)a4 << 1);
                t4 = ((signed char)a5 << 1);
            }
            (((struct o0_uint *)0x8C373D5C)->v) = 0x35;
            (((struct o4_uchar *)0x8C373D5C)->v) = t3;
            (((struct o5_uchar *)0x8C373D5C)->v) = t4;
            t0 = sdSetHostCmd(0x8C373D5C, t4, a6, a7);
            if (t0 == 0) {
                (((struct o1D6_uchar *)((*(int *)0x8C11F45C)))->v) = a4;
                (((struct o1D7_uchar *)((*(int *)0x8C11F45C)))->v) = a5;
            }
            t1 = t0;
        }
    }
    if (t1 != 0) {
        FUN_8c0e4588(0x8C1100E8, t1);
    }
    return t1;
}

