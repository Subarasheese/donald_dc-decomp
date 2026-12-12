int FUN_0c187a88(int, int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c06536c(int, int, int, int);
int FUN_8c0d06a2(int);
int FUN_8c0d0770(int);
int FUN_8c079796(int a4, int a5, int a6, int a7, int a8);

int FUN_8c079796(int a4, int a5, int a6, int a7, int a8)
{
    int stk[6];
    register int t0;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t20;
    register int t17;
    register int t18;
    register int t36;
    register int t5;
    int t12;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 12)) = a7;
    t0 = FUN_8c020778();
    if (t0 != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t5 = (FUN_8c020730(0x400));
        } else {
            t5 = (FUN_8c020624(0x400));
        }
        *(unsigned int *)(((int)stk + 0)) = t5;
    } else {
        *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d06a2(0x400));
    }
    if (((*(int *)0x8C0D05E0) == 1) && (t12 = *(int *)(((int)stk + 0)), t12 != 0)) {
        t13 = *(int *)(((int)stk + 8));
        t14 = *(int *)(((int)stk + 0));
        {
        unsigned t15 = t14;
        unsigned t16 = t13;
        t20 = -1;
        if (((t15 | t16) & 3) == 0) {
            unsigned t17 = *(unsigned int *)t16;
            while (((t17 - 0x01010101u) & ~t17 & 0x80808080u) == 0) {
                unsigned t18 = *(unsigned int *)(t16 + 4);
                *(unsigned int *)t15 = t17;
                t17 = t18;
                t16 += 4;
                t15 += 4;
            }
            t20 = 4;
        }
        while (t20 != 0) {
            unsigned char t19 = *(unsigned char *)t16;
            *(unsigned char *)t15 = t19;
            if (t19 == 0) break;
            t16++;
            t15++;
            if (t20 > 0) t20--;
        }
        }
        *(unsigned int *)(((int)stk + 4)) = 0x20;
        FUN_0c187a88(((*(int *)(((int)stk + 0))) + 0x10), (((int)stk + 0) + 0x4), 0x4);
        *(unsigned int *)(((int)stk + 4)) = 0xA0;
        FUN_0c187a88(((*(int *)(((int)stk + 0))) + 0x14), (((int)stk + 0) + 0x4), 0x4);
        FUN_0c187a88(((*(int *)(((int)stk + 0))) + 0x20), (*(int *)(((int)stk + 16))), 0x80);
        FUN_0c187a88(((*(int *)(((int)stk + 0))) + 0xA0), (*(int *)(((int)stk + 12))), 0x20);
        FUN_0c187a88(((*(int *)(((int)stk + 0))) + 0xC0), a8, 0x200);
        *(unsigned int *)(((int)stk + 8)) = (FUN_8c06536c((*(int *)(((int)stk + 20))), 0x8C0C28EC, (*(int *)(((int)stk + 0))), 0x2));
        t36 = FUN_8c020778();
        if (t36 != 0) {
            FUN_8c020758(((int)stk + 0));
        } else {
            FUN_8c0d0770((*(int *)(((int)stk + 0))));
        }
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        return (*(int *)(((int)stk + 8)));
    }
    return 0xFFFFFFFF;
}

