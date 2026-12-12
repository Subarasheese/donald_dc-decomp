struct o34_uchar { char p[0x34]; unsigned char v; };
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c020c08(int, int, int);
int FUN_8c05aff4(int, int, int, int);
int FUN_8c06e6f8(void);
int FUN_8c0d06a2(int);
int FUN_8c0d0770(int);
int FUN_8c07a78a(int a4);

int FUN_8c07a78a(int a4)
{
    int stk[2];
    register int t0;
    register int t54;
    register int t1;
    register int t24;
    register int t27;
    register int t35;
    register int t6;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t0 = FUN_8c06e6f8();
    t54 = 0x0;
    if (t0 == -1) {
    } else {
        t1 = FUN_8c020778();
        if (t1 != 0) {
            if ((*(int *)0x8C0CCD50) != 0) {
                t6 = (FUN_8c020730(0x38));
            } else {
                t6 = (FUN_8c020624(0x38));
            }
            *(unsigned int *)(((int)stk + 0)) = t6;
        } else {
            *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d06a2(0x38));
        }
        FUN_8c020c08((*(int *)(((int)stk + 0))), 0x0, 0x38);
        t54 = 0x0;
        if ((*(int *)(((int)stk + 0))) != 0) {
            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x8)) = (*(int *)(((int)stk + 4)));
            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = 0x0;
            (((struct o34_uchar *)((*(int *)(((int)stk + 0)))))->v) = 0x72;
            t24 = FUN_8c05aff4((*(int *)(((t0 << 2) + 0x8C0C261C))), (*(int *)(((*(int *)(((int)stk + 0))) + 0x8))), ((*(int *)(((int)stk + 0))) + 0x30), ((*(int *)(((int)stk + 0))) + 0x4));
            if (t24 == 0) {
                t27 = FUN_8c020778();
                if (t27 != 0) {
                    FUN_8c020758(((int)stk + 0));
                } else {
                    FUN_8c0d0770((*(int *)(((int)stk + 0))));
                }
                t54 = 0x0;
            } else {
                if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x30))) == 0) {
                    t35 = FUN_8c020778();
                    if (t35 != 0) {
                        FUN_8c020758(((int)stk + 0));
                    } else {
                        FUN_8c0d0770((*(int *)(((int)stk + 0))));
                    }
                    t54 = 0x0;
                } else {
                    t54 = (*(int *)(((int)stk + 0)));
                }
            }
        }
    }
    return t54;
}

