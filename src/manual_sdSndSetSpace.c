struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
int FUN_8c0e4588(int, int);
int sdSetHostCmd(int, int, int, int);
int sdSndSetSpace(int a4, int a5, int a6, int a7);

int sdSndSetSpace(int a4, int a5, int a6, int a7)
{
    register int t21;

    t21 = 0xD000001;
    if ((*(int *)0x8C11F45C) == 0) {
    } else {
        (((struct o0_uint *)0x8C373D34)->v) = 0x8A;
        if (a4 != 0x4F4E4F4D) {
            t21 = 0x3000001;
            if (a4 != 0x4F525453) {
            } else {
                (((struct o4_uchar *)0x8C373D34)->v) = 0x0;
                t21 = (sdSetHostCmd(0x8C373D34, 0x8C373D38, a6, a7));
            }
        } else {
            (((struct o4_uchar *)0x8C373D34)->v) = 0xFF;
            t21 = (sdSetHostCmd(0x8C373D34, 0x8C373D38, a6, a7));
        }
    }
    if (t21 != 0) {
        FUN_8c0e4588(0x8C10FA54, t21);
    }
    return t21;
}

