struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o20_short { char p[0x20]; short v; };
struct o24_int { char p[0x24]; int v; };
struct o26_short { char p[0x26]; short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_short { char p[0x28]; short v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o38_float { char p[0x38]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c01638a(int, int);
int FUN_8c01adf4(int);
int FUN_8c048636(int, int, int);
int FUN_8c04866a(int, int, int);
int FUN_8c04991e(int);
int FUN_8c054c74(int, int, int, int, int);
int FUN_8c055b8a(int, int);
int FUN_8c055da0(int, int);
int FUN_8c061ad4(int, int, int);
int FUN_8c062eb4(int, int);
int FUN_8c056d80(int a4, int a5, float f4);

int FUN_8c056d80(int a4, int a5, float f4)
{
    int stk[17];
    register int t1;
    register int t2;
    register int t178;
    register int t5;
    register int t7;
    register int t9;
    register int t104;
    register int t117;
    register int t120;
    register int t146;
    register int t152;
    int t122;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    *(unsigned short *)(((int)stk + 12)) = 0x0;
    *(unsigned short *)(((int)stk + 16)) = 0x0;
    *(unsigned short *)(((int)stk + 4)) = 0x0;
    t2 = (((struct o20_short *)0x8C0CE668)->v);
    t178 = (unsigned short)t2;
    if ((unsigned short)t2 != 2) {
    } else {
        t178 = (unsigned short)t2;
        if (((((struct o24_int *)0x8C0CE668)->v)) != 0) {
        } else {
            t5 = FUN_8c04991e(a4);
            t7 = *(int *)((a4 + 0x20));
            FUN_0c187a88(((int)stk + 4), ((((struct o0_int *)0x8C0CE668)->v)), 0x2);
            t9 = (((struct o0_int *)0x8C0CE668)->v);
            (((struct o0_uint *)0x8C0CE668)->v) = (t9 + 0x2);
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x2000) == 0x2000) {
                FUN_0c187a88((((int)stk + 4) + 0x14), (t9 + 0x2), 0x1);
                (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x1);
                *(unsigned short *)(((int)stk + 16)) = (unsigned char)(*(signed char *)(((int)stk + 24)));
            } else {
                FUN_0c187a88((((int)stk + 4) + 0xC), (t9 + 0x2), 0x2);
                (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x2);
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x1) == 1) {
                FUN_0c187a88((((int)stk + 4) + 0x10), ((((struct o0_int *)0x8C0CE668)->v)), 0x2);
                (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x2);
                (((struct oC_uint *)0x8C0CE668)->v) = (((((struct oC_int *)0x8C0CE668)->v)) + (unsigned short)(*(short *)(((int)stk + 20))));
                (((struct o8_uint *)0x8C0CE668)->v) = (((((struct o8_int *)0x8C0CE668)->v)) + 0x1);
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x10) == 16) {
                FUN_0c187a88((t5 + 0x8), ((((struct o0_int *)0x8C0CE668)->v)), 0xC);
                (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0xC);
                FUN_8c01638a(t7, (t5 + 0x8));
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x20) == 32) {
                FUN_0c187a88((((int)stk + 4) + 0x1C), ((((struct o0_int *)0x8C0CE668)->v)), 0x3);
                (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x3);
                FUN_8c04866a((t5 + 0x8), (((int)stk + 4) + 0x1C), (t5 + 0x8));
                FUN_8c01638a(t7, (t5 + 0x8));
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x40) == 64) {
                FUN_0c187a88((((int)stk + 4) + 0x2C), ((((struct o0_int *)0x8C0CE668)->v)), 0x12);
                (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x12);
                FUN_0c187a88((t5 + 0x14), (((int)stk + 4) + 0x2C), 0x12);
                FUN_8c055b8a((t7 + 0x28), (((int)stk + 4) + 0x2C));
                FUN_8c055da0((t7 + 0x4), (t7 + 0x28));
                *(unsigned int *)((t7 + 0x0)) = 0x4;
                FUN_8c01adf4(t7);
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x80) == 0x80) {
                FUN_0c187a88((((int)stk + 4) + 0x20), ((((struct o0_int *)0x8C0CE668)->v)), 0x9);
                (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x9);
                FUN_8c048636((t7 + 0x28), (((int)stk + 4) + 0x20), (t5 + 0x14));
                FUN_8c055da0((t7 + 0x4), (t7 + 0x28));
                *(unsigned int *)((t7 + 0x0)) = 0x4;
                FUN_8c01adf4(t7);
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x2) == 2) {
                FUN_0c187a88((((int)stk + 4) + 0x8), ((((struct o0_int *)0x8C0CE668)->v)), 0x2);
                (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x2);
                (((struct o26_ushort *)(t5))->v) = (*(short *)(((int)stk + 12)));
            } else {
                *(unsigned short *)(((int)stk + 12)) = ((((struct o26_short *)(t5))->v));
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x4) == 4) {
                FUN_0c187a88((((int)stk + 4) + 0x4), ((((struct o0_int *)0x8C0CE668)->v)), 0x2);
                (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x2);
                (((struct o28_ushort *)(t5))->v) = (*(short *)(((int)stk + 8)));
            } else {
                *(unsigned short *)(((int)stk + 8)) = ((((struct o28_short *)(t5))->v));
            }
            FUN_0c187a88((*(int *)((a4 + 0x24))), (*(int *)((a4 + 0x20))), 0x68);
            t104 = *(short *)(((int)stk + 4));
            if (((0x4 & (unsigned short)t104) == 4) || ((0x2 & (unsigned short)t104) == 2)) {
                t117 = *(short *)(((int)stk + 12));
                t120 = *(int *)(((*(int *)((t1 + 0x14))) + 0x10));
                if (((t120 + ((((unsigned short)t117 << 2) << 2) << 1)) == (*(int *)((t1 + 0x4)))) && (t122 = *(short *)(((int)stk + 8)), t122 != 0)) {
                    *(unsigned int *)(((int)stk + 28)) = (*(int *)0x8C0CF10C);
                    (((struct o84_ushort *)(t1))->v) = ((*(short *)(((int)stk + 8))) + 0xFFFF);
                    *(unsigned int *)0x8C0CF10C = 0x1;
                    if ((unsigned char)(*(signed char *)((t5 + 0x2A))) == 1) {
                        FUN_8c061ad4(a4, 0x0, 0x0);
                    }
                    *(unsigned int *)0x8C0CF10C = (*(int *)(((int)stk + 28)));
                } else {
                    *(int *)((int)stk + 0) = 0x1;
                    FUN_8c054c74(a4, (t120 + ((((unsigned short)t117 << 2) << 2) << 1)), 0x1, 0x0, 0x1);
                    FUN_8c062eb4(a4, (*(short *)(((int)stk + 8))));
                }
            }
            t146 = *(short *)(((int)stk + 4));
            t178 = ((unsigned short)t146 & 0x8);
            if (((unsigned short)t146 & 0x8) == 8) {
                FUN_0c187a88((t5 + 0x2B), ((((struct o0_int *)0x8C0CE668)->v)), 0x1);
                (((struct o0_uint *)0x8C0CE668)->v) = (((((struct o0_int *)0x8C0CE668)->v)) + 0x1);
                (((struct o38_float *)(a4))->v) = (float)(unsigned char)(*(signed char *)((t5 + 0x2B)));
                if ((unsigned char)(*(signed char *)((t5 + 0x2B))) == 0xFF) {
                    t152 = *(int *)((a4 + 0x2C));
                    *(unsigned int *)((a4 + 0x2C)) = (t152 | 0x8);
                    t178 = (t152 | 0x8);
                } else {
                    *(unsigned int *)((a4 + 0x2C)) = ((*(int *)((a4 + 0x2C))) & 0xFFFFFFF7);
                    t178 = 0x2B;
                }
            }
        }
    }
    return t178;
}

