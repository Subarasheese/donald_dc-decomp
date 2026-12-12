struct oC4_int { char p[0xC4]; int v; };
int sprintf();
int FUN_8c01673e(int, int, int);
int FUN_8c012acc(int);
int FUN_8c049160(int a4, int a5, int a6, int a7)
{
    int stk[668];
    register int t1;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t18;
    register int t19;
    register int t20;
    register int t34;
    register int t35;
    register int t36;
    register int t50;
    register int t51;
    register int t52;
    register int t55;
    register int t56;
    register int t57;
    register int t58;
    register int t73;
    register int t74;
    register int t75;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 28)) = a5;
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    t1 = (*(int *)(((int)stk + 20)));
    *(int *)((int)stk + 16) = t1;
    *(int *)((int)stk + 12) = 0x8C0C06B0;
    t2 = ((int (*)(int, int, int, int, int, int, int))(sprintf))((0x85C + ((int)stk + 20)), a5, a6, a7, 0x8C0C06B0, t1, 0);
    t4 = (*(int *)(((int)stk + 20)));
    *(int *)((int)stk + 8) = t4;
    *(int *)((int)stk + 4) = 0x8C0C0638;
    *(int *)((int)stk + 0) = 0x8C0C0690;
    t5 = ((int (*)(int, int, int, int, int, int, int))(sprintf))((0x964 + ((int)stk + 12)), 0x0, 0x0, 0x0, 0x8C0C0690, 0x8C0C0638, t4);
    t6 = FUN_8c01673e((0x85C + ((int)stk + 20)), (0x964 + ((int)stk + 12)), (((int)stk + 20) + 0x1C));
    if (t6 == 0) {
        *(unsigned int *)(((int)stk + 24)) = (((*(int *)(((int)stk + 2152))) + 0x7FF) & 0xFFFFF800);
        FUN_8c012acc((((int)stk + 20) + 0x1C));
        *(unsigned int *)(((int)stk + 32)) = (*(int *)(((int)stk + 24)));
    }
    *(unsigned int *)((((*(int *)((a6 + 0x0))) << 2) + (*(int *)(((int)stk + 28))))) = (*(int *)(((int)stk + 24)));
    *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x1);
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    t18 = (*(int *)(((int)stk + 20)));
    *(int *)((int)stk + 16) = t18;
    *(int *)((int)stk + 12) = 0x8C0C06A8;
    t19 = ((int (*)(int, int, int, int, int, int, int))(sprintf))((0x85C + ((int)stk + 20)), 0x0, 0x0, 0x0, 0x8C0C06A8, t18, 0);
    t20 = FUN_8c01673e((0x85C + ((int)stk + 20)), (0x964 + ((int)stk + 12)), (((int)stk + 20) + 0x1C));
    if (t20 == 0) {
        *(unsigned int *)(((int)stk + 24)) = (((*(int *)(((int)stk + 2152))) + 0x7FF) & 0xFFFFF800);
        FUN_8c012acc((((int)stk + 20) + 0x1C));
        *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + (*(int *)(((int)stk + 24))));
    }
    *(unsigned int *)((((*(int *)((a6 + 0x0))) << 2) + (*(int *)(((int)stk + 28))))) = (*(int *)(((int)stk + 24)));
    *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x1);
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    t34 = (*(int *)(((int)stk + 20)));
    *(int *)((int)stk + 16) = t34;
    *(int *)((int)stk + 12) = 0x8C0C06B8;
    t35 = ((int (*)(int, int, int, int, int, int, int))(sprintf))((0x85C + ((int)stk + 20)), 0x0, 0x0, 0x0, 0x8C0C06B8, t34, 0);
    t36 = FUN_8c01673e((0x85C + ((int)stk + 20)), (0x964 + ((int)stk + 12)), (((int)stk + 20) + 0x1C));
    if (t36 == 0) {
        *(unsigned int *)(((int)stk + 24)) = (((*(int *)(((int)stk + 2152))) + 0x7FF) & 0xFFFFF800);
        FUN_8c012acc((((int)stk + 20) + 0x1C));
        *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + (*(int *)(((int)stk + 24))));
    }
    *(unsigned int *)((((*(int *)((a6 + 0x0))) << 2) + (*(int *)(((int)stk + 28))))) = (*(int *)(((int)stk + 24)));
    *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x1);
    t50 = *(signed char *)0x8C1589EB;
    t51 = (((struct oC4_int *)((*(int *)0x8C0CE2A8)))->v);
    t52 = *(signed char *)(((t51 + ((unsigned char)t50 << 2)) + 0x0));
    *(unsigned int *)(((int)stk + 44)) = t52;
    *(unsigned int *)(((int)stk + 36)) = 0x0;
    *(unsigned int *)(((int)stk + 40)) = (0x0 + ((t51 + ((unsigned char)t50 << 2)) + 0x1));
    *(unsigned int *)(((int)stk + 24)) = (0x0 + ((t51 + ((unsigned char)t50 << 2)) + 0x1));
    if ((int)t52 <= 0) {
    } else {
        for (;;) {
            *(unsigned int *)(((int)stk + 20)) = 0x0;
            t55 = (*(signed char *)(((*(int *)(((int)stk + 24))) + 0x0)));
            *(int *)((int)stk + 16) = t55;
            *(int *)((int)stk + 12) = 0x8C0C06C0;
            t56 = ((int (*)(int, int, int, int, int, int, int))(sprintf))((0x85C + ((int)stk + 20)), (0x0 + ((t51 + ((unsigned char)t50 << 2)) + 0x1)), 0x0, 0x0, 0x8C0C06C0, t55, 0);
            *(int *)((int)stk + 8) = 0x8C0C0638;
            *(int *)((int)stk + 4) = 0x8C0C06CC;
            t57 = ((int (*)(int, int, int, int, int, int, int))(sprintf))((0x964 + ((int)stk + 12)), 0x0, 0x0, 0x0, 0x8C0C06CC, 0x8C0C0638, 0);
            t58 = FUN_8c01673e((0x85C + ((int)stk + 20)), (0x964 + ((int)stk + 12)), (((int)stk + 20) + 0x1C));
            if (t58 == 0) {
                *(unsigned int *)(((int)stk + 20)) = (((*(int *)(((int)stk + 2152))) + 0x7FF) & 0xFFFFF800);
                FUN_8c012acc((((int)stk + 20) + 0x1C));
                *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + (*(int *)(((int)stk + 20))));
            }
            *(unsigned int *)((((*(int *)((a6 + 0x0))) << 2) + (*(int *)(((int)stk + 28))))) = (*(int *)(((int)stk + 20)));
            *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x1);
            *(unsigned int *)(((int)stk + 20)) = 0x0;
            t73 = (*(signed char *)(((*(int *)(((int)stk + 40))) + 0x0)));
            *(int *)((int)stk + 16) = t73;
            *(int *)((int)stk + 12) = 0x8C0C06DC;
            t74 = ((int (*)(int, int, int, int, int, int, int))(sprintf))((0x85C + ((int)stk + 20)), 0x0, 0x0, 0x0, 0x8C0C06DC, t73, 0);
            t75 = FUN_8c01673e((0x85C + ((int)stk + 20)), (0x964 + ((int)stk + 12)), (((int)stk + 20) + 0x1C));
            if (t75 == 0) {
                *(unsigned int *)(((int)stk + 20)) = (((*(int *)(((int)stk + 2152))) + 0x7FF) & 0xFFFFF800);
                FUN_8c012acc((((int)stk + 20) + 0x1C));
                *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + (*(int *)(((int)stk + 20))));
            }
            *(unsigned int *)((((*(int *)((a6 + 0x0))) << 2) + (*(int *)(((int)stk + 28))))) = (*(int *)(((int)stk + 20)));
            *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x1);
            *(unsigned int *)(((int)stk + 36)) = ((*(int *)(((int)stk + 36))) + 0x1);
            *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + 0x1);
            *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + 0x1);
            if ((int)(*(int *)(((int)stk + 36))) < (int)(*(int *)(((int)stk + 44)))) continue;
            break;
        }
    }
    return (*(int *)(((int)stk + 32)));
}
