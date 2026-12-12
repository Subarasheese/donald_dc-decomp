struct o14_float { char p[0x14]; float v; };
int FUN_8c064962(int, int, int, int, int, float);
int FUN_8c056d22(int a4, int a5, int a6, int a7, float f4);

int FUN_8c056d22(int a4, int a5, int a6, int a7, float f4)
{
    int stk[17];
    register int t1;
    register float u2;
    register int t3;
    register int t5;
    register int t7;
    register int t9;
    register int t12;
    register float u14;
    register int t16;
    register int t17;
    register float u18;
    register float u19;
    register int t30;
    register int t32;
    register int t34;
    register int t36;
    register int t38;
    register int t40;
    register float u27;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a7;
    t1 = *(int *)((a4 + 0x4));
    u2 = *(float *)((a4 + 0x0));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x4)) = t1;
    t3 = *(int *)((a4 + 0xC));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x8)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0xC)) = t3;
    t5 = *(int *)((a4 + 0x14));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x10)) = (*(int *)((a4 + 0x10)));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x14)) = t5;
    t7 = *(int *)((a4 + 0x1C));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x18)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x1C)) = t7;
    t9 = *(int *)((a4 + 0x24));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x20)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x24)) = t9;
    t12 = *(int *)((a4 + 0x2C));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x28)) = (*(int *)((a4 + 0x28)));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x2C)) = t12;
    u14 = u2;
    if (0.0f > u2) {
        u14 = 1000.0f;
    }
    t16 = 0x0;
    t17 = a6;
    u18 = f4;
    u19 = 0.0f;
    for (;;) {
        *(int *)((int)stk + 0) = ((int)stk + 4);
        t17 = (FUN_8c064962(a4, (*(int *)(((int)stk + 12))), t17, (((int)stk + 0) + 0x8), ((int)stk + 4), u18));
        if ((*(signed char *)(((int)stk + 4))) == 0) {
            u18 = u19;
            u18 = (u18 + ((((struct o14_float *)(a4))->v)));
            if (u14 > u18) {
                u19 = u18;
                t16 = (t16 + 0x1);
            } else {
                *(unsigned char *)(((int)stk + 4)) = 0x1;
            }
            u27 = u18;
        }
        u18 = u27;
        if ((*(signed char *)(((int)stk + 4))) != 0) {
            break;
        }
    }
    t30 = *(int *)(((((int)stk + 4) + 0x10) + 0x4));
    *(unsigned int *)((a4 + 0x0)) = (*(int *)(((((int)stk + 4) + 0x10) + 0x0)));
    *(unsigned int *)((a4 + 0x4)) = t30;
    t32 = *(int *)(((((int)stk + 4) + 0x10) + 0xC));
    *(unsigned int *)((a4 + 0x8)) = (*(int *)(((((int)stk + 4) + 0x10) + 0x8)));
    *(unsigned int *)((a4 + 0xC)) = t32;
    t34 = *(int *)(((((int)stk + 4) + 0x10) + 0x14));
    *(unsigned int *)((a4 + 0x10)) = (*(int *)(((((int)stk + 4) + 0x10) + 0x10)));
    *(unsigned int *)((a4 + 0x14)) = t34;
    t36 = *(int *)(((((int)stk + 4) + 0x10) + 0x1C));
    *(unsigned int *)((a4 + 0x18)) = (*(int *)(((((int)stk + 4) + 0x10) + 0x18)));
    *(unsigned int *)((a4 + 0x1C)) = t36;
    t38 = *(int *)(((((int)stk + 4) + 0x10) + 0x24));
    *(unsigned int *)((a4 + 0x20)) = (*(int *)(((((int)stk + 4) + 0x10) + 0x20)));
    *(unsigned int *)((a4 + 0x24)) = t38;
    t40 = *(int *)(((((int)stk + 4) + 0x10) + 0x2C));
    *(unsigned int *)((a4 + 0x28)) = (*(int *)(((((int)stk + 4) + 0x10) + 0x28)));
    *(unsigned int *)((a4 + 0x2C)) = t40;
    *(float *)(((*(int *)(((int)stk + 16))) + 0x0)) = u19;
    return t16;
}

