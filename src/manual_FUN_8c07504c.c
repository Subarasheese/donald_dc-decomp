struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o11C_int { char p[0x11C]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c0503d6(int);
int FUN_8c063820(int, int);
int FUN_8c08c3a0(int);
int FUN_8c08c616(int, int, int);
int FUN_8c07504c(int a4, int a5, int a6, int a7, int a8);

int FUN_8c07504c(int a4, int a5, int a6, int a7, int a8)
{
    int stk[81];
    register int t21;
    register int t8;

    stk[72] = a8;
    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    t21 = 0xFFFFFFFF;
    if (((((struct o0_int *)0x8C3097A0)->v)) == 0) {
        FUN_8c063820(((*(int *)((((((struct o11C_int *)(((int)stk + 4)))->v)) + 0x30))) + 0xA), (((int)stk + 4) + 0xC));
        *(unsigned int *)(((((((struct o11C_int *)(((int)stk + 4)))->v)) + 0x30) + 0x0)) = (FUN_8c0503d6((((int)stk + 4) + 0xC)));
        t8 = FUN_8c08c3a0((*(int *)((((((struct o11C_int *)(((int)stk + 4)))->v)) + 0x30))));
        (((struct o28_uint *)0x8C3097A0)->v) = t8;
        t21 = 0xFFFFFFFF;
        if (t8 == 0) {
        } else {
            (((struct o28_uint *)0x8C3097E4)->v) = (*(int *)(((int)stk + 12)));
            (((struct o2C_uint *)0x8C3097E4)->v) = (*(int *)(((int)stk + 8)));
            (((struct o8_uint *)0x8C3097A0)->v) = 0x0;
            (((struct o10_uchar *)0x8C3097E4)->v) = (*(signed char *)(((*(int *)(((int)stk + 4))) + 0x4)));
            (((struct o24_uint *)0x8C3097A0)->v) = ((((struct o11C_int *)(((int)stk + 4)))->v));
            (((struct o0_uint *)0x8C3097E4)->v) = 0x0;
            FUN_8c08c616(((((struct o28_int *)0x8C3097A0)->v)), 0x64, (*(int *)0x8C317978));
            (((struct o0_uint *)0x8C3097A0)->v) = 0x1;
            t21 = 0x1;
        }
    }
    return t21;
}

