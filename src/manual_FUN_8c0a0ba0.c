struct oE0_int { char p[0xE0]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_8c0ab394(int);
int FUN_8c0b7780(int);
int FUN_8c0b7840(int);
int FUN_8c110a6c(int, int, int, int);
int FUN_8c110b00(int, int, int);
int FUN_8c110b80(int, int, int);
int FUN_8c110c28(int, int, int);
int FUN_8c110c94(int);
int FUN_8c0a0ba0(int a4);

int FUN_8c0a0ba0(int a4)
{
    int stk[4];
    register int t0;
    register int t8;
    register int t23;
    register int t26;
    register int t32;
    register int t36;

    t0 = (((struct oE0_int *)(((a4 << 8) + 0x8C317984)))->v);
    *(unsigned char *)(((int)stk + 12)) = (*(signed char *)((t0 + 0x30)));
    *(unsigned char *)(((int)stk + 4)) = (*(signed char *)((t0 + 0x31)));
    t8 = 0x0;
    if ((*(int *)((((a4 << 8) + 0x8C317984) + 0x10))) == 0x10000) {
    } else {
        t8 = (FUN_8c0ab394((*(int *)((((a4 << 8) + 0x8C317984) + 0x10)))));
    }
    *(unsigned char *)(((int)stk + 8)) = (FUN_8c0b7840((*(signed char *)((((a4 << 8) + 0x8C317984) + 0x8)))));
    *(unsigned char *)(((int)stk + 0)) = (FUN_8c0b7780((*(signed char *)((((a4 << 8) + 0x8C317984) + 0x9)))));
    FUN_8c110b80((*(int *)((((a4 << 8) + 0x8C317984) + 0x0))), t8, 0x0);
    FUN_8c110b00((*(int *)((((a4 << 8) + 0x8C317984) + 0x0))), (*(signed char *)(((int)stk + 0))), 0x0);
    t23 = *(int *)((((a4 << 8) + 0x8C317984) + 0x0));
    t26 = 0xFFFFFF80;
    if ((*(int *)((((a4 << 8) + 0x8C317984) + 0xC))) == 0) {
        t26 = (*(signed char *)(((int)stk + 8)));
    }
    FUN_8c110c28(t23, t26, 0x0);
    t32 = FUN_8c110a6c((*(int *)((((a4 << 8) + 0x8C317984) + 0x0))), (*(signed char *)(((int)stk + 12))), (*(signed char *)(((int)stk + 4))), 0x0);
    *(unsigned int *)0x8C31BD44 = t32;
    if (t32 != 0) {
        *(unsigned int *)0x8C0D4244 = ((*(int *)0x8C0D4244) + 0x1);
        FUN_8c110c94((*(int *)((((a4 << 8) + 0x8C317984) + 0x0))));
        *(unsigned int *)((((a4 << 8) + 0x8C317984) + 0x4)) = 0x4;
        (((struct oF4_uint *)(((a4 << 8) + 0x8C317984)))->v) = 0x4;
        t36 = 0x0;
    } else {
        *(unsigned int *)((((a4 << 8) + 0x8C317984) + 0x4)) = 0x2;
        (((struct oF4_uint *)(((a4 << 8) + 0x8C317984)))->v) = 0x0;
        t36 = 0x1;
    }
    return t36;
}

