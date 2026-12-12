struct o20_short { char p[0x20]; short v; };
struct o22_short { char p[0x22]; short v; };
struct o28_short { char p[0x28]; short v; };
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c05ae8c(int, int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c06e6f8(void);
int FUN_8c0d0770(int);
int FUN_8c07aa00(int a4);

int FUN_8c07aa00(int a4)
{
    int stk[10];
    register int t0;
    register int t44;
    register int t7;
    register int t10;
    register int t13;
    register int t16;
    register int t19;
    register int t22;
    register int t25;
    register int t28;
    register int t31;
    register int t39;
    register int t40;
    register int t45;

    *(unsigned int *)(((int)stk + 36)) = a4;
    t0 = FUN_8c06e6f8();
    t40 = 0x1;
    if (t0 == -1) {
        t40 = 0x0;
    }
    t44 = t40;
    if (((*(signed char *)((0x34 + (*(int *)(((int)stk + 36)))))) == 119) && (t40 == 1)) {
        t7 = ((*(int *)(((*(int *)(((int)stk + 36))) + 0x0))) + 0x1);
        *(int *)((int)stk + 32) = t7;
        t10 = (*(int *)(((*(int *)(((int)stk + 36))) + 0x30)));
        *(int *)((int)stk + 28) = t10;
        t13 = (unsigned short)((((struct o28_short *)((*(int *)(((int)stk + 36)))))->v));
        *(int *)((int)stk + 24) = t13;
        t16 = (*(int *)(((*(int *)(((int)stk + 36))) + 0x24)));
        *(int *)((int)stk + 20) = t16;
        t19 = (unsigned short)((((struct o22_short *)((*(int *)(((int)stk + 36)))))->v));
        *(int *)((int)stk + 16) = t19;
        t22 = (unsigned short)((((struct o20_short *)((*(int *)(((int)stk + 36)))))->v));
        *(int *)((int)stk + 12) = t22;
        t25 = (*(int *)(((*(int *)(((int)stk + 36))) + 0x1C)));
        *(int *)((int)stk + 8) = t25;
        t28 = (*(int *)(((*(int *)(((int)stk + 36))) + 0x18)));
        *(int *)((int)stk + 4) = t28;
        t31 = (*(int *)(((*(int *)(((int)stk + 36))) + 0x14)));
        *(int *)((int)stk + 0) = t31;
        t39 = FUN_8c05ae8c((*(int *)(((t0 << 2) + 0x8C0C261C))), (*(int *)(((*(int *)(((int)stk + 36))) + 0x8))), (*(int *)(((*(int *)(((int)stk + 36))) + 0xC))), (*(int *)(((*(int *)(((int)stk + 36))) + 0x10))), t31, t28, t25, t22, t19, t16, t13, t10, t7);
        if (t39 == 0) {
            t40 = 0x0;
        }
        t44 = t40;
    }
    t45 = FUN_8c020778();
    if (t45 != 0) {
        FUN_8c020758(((*(int *)(((int)stk + 36))) + 0x30));
        FUN_8c020758(((int)stk + 36));
    } else {
        FUN_8c0d0770((*(int *)(((*(int *)(((int)stk + 36))) + 0x30))));
        FUN_8c0d0770((*(int *)(((int)stk + 36))));
    }
    return t44;
}

