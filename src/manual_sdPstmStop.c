struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
int FUN_8c0e4588(int, int);
int sdSetHostCmd(int, int, int, int);
int sdPstmStop(int a4);

int sdPstmStop(int a4)
{
    int stk[1];
    register int t0;
    register int t22;
    register int t16;
    register int t1;
    register int t3;
    register int t12;
    register int t4;
    register int t5;

    t0 = *(int *)0x8C11F45C;
    t22 = 0xD000001;
    if (t0 != 0) {
        t16 = 0x7000103;
        if (a4 == 0) {
        } else {
            t1 = *(signed char *)((a4 + 0x1));
            *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((((short)(signed char)t1 * (short)0x2C) + (0xA8 + t0)) + 0x4)));
            t3 = *(signed char *)(((int)stk + 0));
            t12 = 0x0;
            if ((int)t3 > 0) {
                t4 = 0x0;
                t5 = 0x0;
                for (;;) {
                    *(unsigned int *)(((((((short)(signed char)t1 * (short)0x2C) + (0xA8 + t0)) + 0xC) + t4) + 0x0)) = 0x1;
                    t5 = (t5 + 0x1);
                    *(unsigned int *)(((((((short)(signed char)t1 * (short)0x2C) + (0xA8 + t0)) + 0x14) + t4) + 0x0)) = 0x0;
                    *(unsigned int *)(((((((short)(signed char)t1 * (short)0x2C) + (0xA8 + t0)) + 0x24) + t4) + 0x0)) = 0x0;
                    t4 = (t4 + 0x4);
                    if ((int)t5 >= (int)t3) {
                        break;
                    }
                }
                t12 = t5;
            }
            (((struct o0_uint *)0x8C3679F8)->v) = 0x22;
            (((struct o4_uchar *)0x8C3679F8)->v) = t1;
            t16 = (sdSetHostCmd(0x8C3679F8, 0x0, (((short)(signed char)t1 * (short)0x2C) + (0xA8 + t0)), t12));
        }
        t22 = t16;
    }
    if (t22 != 0) {
        FUN_8c0e4588(0x8C0FE214, t22);
    }
    return t22;
}

