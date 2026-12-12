int FUN_0c187a88(int, int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c020c08(int, int, int);
int FUN_8c06536c(int, int, int, int);
int FUN_8c0d06a2(int);
int FUN_8c0d0770(int);
int buCalcBackupFileSize(int, int, int);
int buMakeBackupFileImage(int, int);
int FUN_8c0795c0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16);

int FUN_8c0795c0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16)
{
    int stk[29];
    register int t82;
    register int t2;
    register int t3;
    register int t4;
    register int t8;
    register int t5;
    register int t6;
    register int t9;
    register int t10;
    register int t11;
    register int t15;
    register int t12;
    register int t13;
    register int t19;
    register int t20;
    register int t36;
    register int t37;
    register int t47;
    register int t27;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    t82 = 0xFFFFFFFF;
    if ((*(int *)0x8C0D05E0) != 1) {
    } else {
        t82 = 0xFFFFFFFF;
        if ((unsigned int)a16 <= (unsigned int)0x0) {
        } else {
            t82 = 0xFFFFFFFF;
            if (a15 == 0) {
            } else {
                FUN_8c020c08((((int)stk + 0) + 0x14), 0x0, 0x60);
                t2 = *(int *)(((int)stk + 16));
                {
                unsigned t3 = (((int)stk + 0) + 0x14);
                unsigned t4 = t2;
                t8 = -1;
                if (((t3 | t4) & 3) == 0) {
                    unsigned t5 = *(unsigned int *)t4;
                    while (((t5 - 0x01010101u) & ~t5 & 0x80808080u) == 0) {
                        unsigned t6 = *(unsigned int *)(t4 + 4);
                        *(unsigned int *)t3 = t5;
                        t5 = t6;
                        t4 += 4;
                        t3 += 4;
                    }
                    t8 = 4;
                }
                while (t8 != 0) {
                    unsigned char t7 = *(unsigned char *)t4;
                    *(unsigned char *)t3 = t7;
                    if (t7 == 0) break;
                    t4++;
                    t3++;
                    if (t8 > 0) t8--;
                }
                }
                t9 = *(int *)(((int)stk + 4));
                {
                unsigned t10 = (((int)stk + 0) + 0x26);
                unsigned t11 = t9;
                t15 = -1;
                if (((t10 | t11) & 3) == 0) {
                    unsigned t12 = *(unsigned int *)t11;
                    while (((t12 - 0x01010101u) & ~t12 & 0x80808080u) == 0) {
                        unsigned t13 = *(unsigned int *)(t11 + 4);
                        *(unsigned int *)t10 = t12;
                        t12 = t13;
                        t11 += 4;
                        t10 += 4;
                    }
                    t15 = 4;
                }
                while (t15 != 0) {
                    unsigned char t14 = *(unsigned char *)t11;
                    *(unsigned char *)t10 = t14;
                    if (t14 == 0) break;
                    t11++;
                    t10++;
                    if (t15 > 0) t15--;
                }
                }
                FUN_0c187a88((((int)stk + 0) + 0x48), a8, 0x10);
                *(unsigned int *)(((int)stk + 88)) = a9;
                *(unsigned int *)(((int)stk + 92)) = a10;
                *(unsigned short *)(((int)stk + 96)) = ((short)(a11 >> 0));
                *(unsigned short *)(((int)stk + 98)) = ((short)(a12 >> 0));
                *(unsigned int *)(((int)stk + 100)) = a13;
                *(unsigned short *)(((int)stk + 104)) = ((short)(a14 >> 0));
                *(unsigned int *)(((int)stk + 108)) = a15;
                *(unsigned int *)(((int)stk + 112)) = a16;
                t19 = buCalcBackupFileSize((unsigned short)(*(short *)(((int)stk + 96))), (unsigned short)(*(short *)(((int)stk + 104))), a16);
                t20 = FUN_8c020778();
                if (t20 != 0) {
                    if ((*(int *)0x8C0CCD50) != 0) {
                        t27 = (FUN_8c020730(((t19 << 8) << 1)));
                    } else {
                        t27 = (FUN_8c020624(((t19 << 8) << 1)));
                    }
                    *(unsigned int *)(((int)stk + 0)) = t27;
                } else {
                    *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d06a2(((t19 << 8) << 1)));
                }
                t82 = 0xFFFFFFFF;
                if ((*(int *)(((int)stk + 0))) != 0) {
                    t36 = buMakeBackupFileImage((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x14));
                    if ((int)t36 < 0) {
                        t37 = FUN_8c020778();
                        if (t37 != 0) {
                            FUN_8c020758(((int)stk + 0));
                        } else {
                            FUN_8c0d0770((*(int *)(((int)stk + 0))));
                        }
                        *(unsigned int *)(((int)stk + 0)) = 0x0;
                        t82 = 0xFFFFFFFF;
                    } else {
                        *(unsigned int *)(((int)stk + 4)) = (FUN_8c06536c((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 0))), t36));
                        t47 = FUN_8c020778();
                        if (t47 != 0) {
                            FUN_8c020758(((int)stk + 0));
                        } else {
                            FUN_8c0d0770((*(int *)(((int)stk + 0))));
                        }
                        *(unsigned int *)(((int)stk + 0)) = 0x0;
                        t82 = (*(int *)(((int)stk + 4)));
                    }
                }
            }
        }
    }
    return t82;
}

