struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int sprintf(int, int, int, int, int, int, int);
int strncpy(int, int, int);
int FUN_8c063820(int, int);
int FUN_8c0763c0(int);
int FUN_8c075e00();
int FUN_8c076398(int);
int thunk_FUN_8c01694c(int);
int FUN_8c076766(int, int);
int FUN_8c09f960(int a4, int a5, int a6, int a7)
{
    int stk[138];
    register int t1;
    register int t6;
    register int t8;
    register int t12;
    register int t26;
    register int t66;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = (0x10C + ((int)stk + 8));
    t1 = (*(int *)(((int)stk + 8)));
    *(int *)((int)stk + 4) = t1;
    *(int *)((int)stk + 0) = 0x8C0C3334;
    sprintf((((int)stk + 0) + 0x14), a5, a6, a7, 0x8C0C3334, t1, t1);
    strncpy((*(int *)(((int)stk + 16))), (((int)stk + 8) + 0xC), 0x14);
    FUN_8c063820((0x10C + ((int)stk + 8)), (0x120 + ((int)stk + 8)));
    t6 = FUN_8c0763c0((0x120 + ((int)stk + 8)));
    if (t6 == 0) {
        FUN_8c075e00();
        t66 = 0x0;
    } else {
        t8 = FUN_8c076398(t6);
        thunk_FUN_8c01694c(t6);
        t66 = 0x0;
        if ((unsigned int)(((((struct oC_int *)0x8C317950)->v)) + t8) >= (unsigned int)0x200000) {
        } else {
            *(unsigned int *)0x8C0D40F8 = ((*(int *)0x8C0D40F8) + 0x1);
            t12 = FUN_8c076766(0x2, 0x3C);
            *(unsigned int *)((t12 + 0x30)) = 0x0;
            *(unsigned int *)((t12 + 0x34)) = 0x0;
            *(unsigned int *)((t12 + 0x38)) = 0x0;
            if ((*(int *)((t12 + 0x30))) != 0) {
                *(unsigned int *)(((*(int *)((t12 + 0x30))) + 0x34)) = (*(int *)((t12 + 0x34)));
            }
            if ((*(int *)((t12 + 0x34))) != 0) {
                *(unsigned int *)(((*(int *)((t12 + 0x34))) + 0x30)) = (*(int *)((t12 + 0x30)));
            }
            if ((*(int *)((t12 + 0x38))) != 0) {
                t26 = *(int *)((t12 + 0x38));
                *(unsigned int *)((t26 + 0x8)) = ((*(int *)((t26 + 0x8))) - 1);
                if ((*(int *)(((*(int *)((t12 + 0x38))) + 0x0))) == t12) {
                    *(unsigned int *)(((*(int *)((t12 + 0x38))) + 0x0)) = (*(int *)((t12 + 0x30)));
                }
                if ((*(int *)(((*(int *)((t12 + 0x38))) + 0x4))) == t12) {
                    *(unsigned int *)(((*(int *)((t12 + 0x38))) + 0x4)) = (*(int *)((t12 + 0x34)));
                }
            }
            *(unsigned int *)((t12 + 0x30)) = 0x0;
            *(unsigned int *)((t12 + 0x34)) = 0x0;
            *(unsigned int *)((t12 + 0x38)) = 0x0;
            *(unsigned int *)((t12 + 0x30)) = 0x0;
            *(unsigned int *)((t12 + 0x34)) = ((((struct o4_int *)0x8C317950)->v));
            *(unsigned int *)((t12 + 0x38)) = 0x8C317950;
            if (((((struct o0_int *)0x8C317950)->v)) == 0) {
                (((struct o0_uint *)0x8C317950)->v) = t12;
            } else {
                *(unsigned int *)((((((struct o4_int *)0x8C317950)->v)) + 0x30)) = t12;
            }
            (((struct o4_uint *)0x8C317950)->v) = t12;
            (((struct o8_uint *)0x8C317950)->v) = (((((struct o8_int *)0x8C317950)->v)) + 0x1);
            *(unsigned int *)((t12 + 0x8)) = (*(int *)(((int)stk + 8)));
            *(unsigned int *)((t12 + 0xC)) = (*(int *)(((int)stk + 12)));
            *(unsigned int *)((t12 + 0x0)) = 0x0;
            *(unsigned int *)((t12 + 0x4)) = 0x1;
            *(unsigned int *)((t12 + 0x10)) = 0x42534F53;
            *(unsigned int *)((t12 + 0x14)) = (*(int *)0x8C0D40F8);
            *(unsigned int *)((t12 + 0x18)) = ((((struct oC_int *)0x8C317950)->v));
            (((struct oC_uint *)0x8C317950)->v) = (((((struct oC_int *)0x8C317950)->v)) + t8);
            *(unsigned int *)((t12 + 0x1C)) = t8;
            *(unsigned int *)((t12 + 0x28)) = 0x0;
            *(unsigned int *)((t12 + 0x2C)) = 0x0;
            *(unsigned int *)((t12 + 0x20)) = 0xFFFFFFFF;
            *(unsigned int *)((t12 + 0x24)) = 0xFFFFFFFF;
            t66 = 0x1;
        }
    }
    return t66;
}
