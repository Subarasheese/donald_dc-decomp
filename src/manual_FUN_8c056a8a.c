struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o20_short { char p[0x20]; short v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o2A_uchar { char p[0x2A]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c04991e(int);
int FUN_8c061ad4(int, int, int);
int FUN_8c062980(int, int);
int FUN_8c08e3a0(int, int, int, int, int, int, int, int);
int FUN_8c056a8a(int a4, int a5, int a6);

int FUN_8c056a8a(int a4, int a5, int a6)
{
    int stk[5];
    register int t0;
    register int t90;
    register int t1;
    register int t4;
    register int t7;
    register int t8;
    register int t10;
    register int t14;
    register int t17;
    register int t22;
    register int t23;
    register int t25;
    register int t40;
    register int t41;
    register int t44;

    *(unsigned short *)(((int)stk + 12)) = 0x0;
    *(unsigned short *)(((int)stk + 8)) = 0x0;
    t0 = (((struct o20_short *)0x8C0CE668)->v);
    t90 = (unsigned short)t0;
    if ((unsigned short)t0 != 2) {
    } else {
        t1 = FUN_8c04991e(a4);
        FUN_0c187a88((((int)stk + 0) + 0x8), ((((struct o0_int *)0x8C0CE668)->v)), 0x2);
        t4 = (((struct o0_int *)0x8C0CE668)->v);
        (((struct o0_uint *)0x8C0CE668)->v) = (t4 + 0x2);
        FUN_0c187a88((((int)stk + 0) + 0xC), (t4 + 0x2), 0x2);
        (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x2);
        t7 = *(short *)(((int)stk + 8));
        t8 = *(int *)((a4 + 0x4));
        if (((unsigned short)t7 & 0x100) == 0x100) {
            t10 = *(int *)((t8 + 0x4));
            (((struct o25_uchar *)(t10))->v) = ((*(signed char *)((t10 + 0x25))) | 0x4);
            FUN_8c061ad4(a4, 0x0, 0x0);
            (((struct o2A_uchar *)(t1))->v) = 0x1;
            t90 = 0x2A;
        } else {
            if (((unsigned short)t7 & 0x200) == 0x200) {
                t14 = *(int *)((t8 + 0x4));
                (((struct o25_uchar *)(t14))->v) = ((*(signed char *)((t14 + 0x25))) & 0xFB);
                FUN_8c062980(a4, t8);
                (((struct o2A_uchar *)(t1))->v) = 0x0;
                t90 = 0x2A;
            } else {
                t17 = (((struct o0_int *)0x8C0CE668)->v);
                if (((unsigned short)t7 & 0x400) == 0x400) {
                    FUN_0c187a88(((int)stk + 0), t17, 0x1);
                    (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x1);
                    t22 = (((struct oA0_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
                    t23 = *(signed char *)(((int)stk + 0));
                    t25 = 0x0;
                    if (t22 != 0) {
                        t25 = (*(int *)(((((((unsigned short)(unsigned char)t23 << 2) + (unsigned short)(unsigned char)t23) << 2) + t22) + 0x0)));
                    }
                    *(unsigned int *)(((int)stk + 4)) = t25;
                    t90 = 0xA0;
                    if (t25 != 0) {
                        t90 = (FUN_8c08e3a0(a4, (unsigned char)(*(signed char *)(((int)stk + 0))), 0x1, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12)));
                    }
                } else {
                    t90 = t7;
                    if (((unsigned short)t7 & 0x800) == 0x800) {
                        FUN_0c187a88(((int)stk + 0), t17, 0x1);
                        (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x1);
                        t40 = (((struct oA0_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
                        t41 = *(signed char *)(((int)stk + 0));
                        *(unsigned short *)(((int)stk + 16)) = (unsigned char)t41;
                        t90 = (unsigned char)t41;
                        t44 = 0x0;
                        if (t40 != 0) {
                            t90 = (((((unsigned short)(unsigned char)t41 << 2) + (unsigned short)(unsigned char)t41) << 2) + t40);
                            t44 = (*(int *)(((((((unsigned short)(unsigned char)t41 << 2) + (unsigned short)(unsigned char)t41) << 2) + t40) + 0x0)));
                        }
                        *(unsigned int *)(((int)stk + 4)) = t44;
                        if (t44 != 0) {
                            t90 = (FUN_8c08e3a0(a4, (*(short *)(((int)stk + 16))), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12)));
                        }
                    }
                }
            }
        }
    }
    return t90;
}

