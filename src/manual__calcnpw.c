int FUN_0c187a88(int, int, int);
int _div64(int, int, int, int);
int _mult64(int, int, int, int);
int _power(int, int, int, int);
int _rnd(int, int);
int _rsfts(int, int, int);
int _setsbit(int, int, int);
void _calcnpw(int a4, int a5, int a6, int a7);

void _calcnpw(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t10;
    register int t12;
    register int t16;
    register int t14;
    register int t19;
    register int t20;

    *(unsigned short *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a7;
    *(unsigned short *)(((int)stk + 16)) = 0x8;
    if ((int)a6 > 0) {
        _power(a6, ((int)stk + 0), (((int)stk + 0) + 0x14), a7);
        _div64(((int)stk + 0), (((int)stk + 0) + 0x14), (*(short *)(((int)stk + 4))), (*(int *)(((int)stk + 8))));
    } else {
        _power((-a6), ((int)stk + 0), (((int)stk + 0) + 0x14), a7);
        _mult64(((int)stk + 0), (((int)stk + 0) + 0x14), (*(short *)(((int)stk + 4))), (*(int *)(((int)stk + 8))));
    }
    t10 = *(short *)(((int)stk + 0));
    t12 = (int)(short)((short)(0x3F - t10) / (short)(*(short *)(((int)stk + 16))));
    _setsbit((((int)stk + 0) + 0x14), 0x9, (0x42 - (short)(0x3F - t10)));
    t16 = 0x8;
    if ((int)0x8 >= (int)(short)t12) {
        t14 = 0x8;
        for (;;) {
            t14 = (short)t14;
            *(unsigned char *)(((((int)stk + 0) + 0x14) + t14)) = (*(signed char *)(((((short)t14 - (short)t12) + (((int)stk + 0) + 0x14)) + 0x0)));
            t14 = (t14 - 1);
            if ((int)(short)t14 < (int)(short)t12) {
                break;
            }
        }
        t16 = t14;
    }
    if ((int)(short)t16 >= 0) {
        t19 = t16;
        t20 = (((short)t16 + (((int)stk + 0) + 0x14)) + 0x1);
        for (;;) {
            t19 = (t19 - 1);
            *(unsigned char *)(((t20 - 0x1) + 0x0)) = 0x0;
            t20 = (t20 - 0x1);
            if ((int)(short)t19 < 0) {
                break;
            }
        }
    }
    _rsfts((((int)stk + 0) + 0x14), 0x9, ((0x3F - t10) - ((t12 << 2) << 1)));
    *(unsigned short *)(((int)stk + 0)) = 0x3F;
    _rnd((((int)stk + 0) + 0x14), 0x40);
    FUN_0c187a88((*(int *)(((int)stk + 12))), (((int)stk + 0) + 0x14), 0x8);
}

