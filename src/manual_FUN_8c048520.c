typedef struct { int w[3]; } Stk3;
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c012acc(int);
int FUN_8c01673e(int, int, int);
int FUN_8c0169f8(int, int, int);
int FUN_8c020624(int);
int FUN_8c049a60(void);
int FUN_8c0d06a2(int);
int sprintf(int, Stk3);
int FUN_8c048520(void);

int FUN_8c048520(void)
{
    int stk[612];
    register int t2;
    register int t57;
    register int t3;
    register int t4;
    register int t31;
    register int t44;
    register int t45;
    register int t49;
    register int t46;
    register int t47;

    *(int *)((int)stk + 12) = 0x8C0C0638;
    *(int *)((int)stk + 8) = 0x8C0C0634;
    sprintf((((int)stk + 8) + 0x48), *(Stk3 *)((int)stk + 8));
    *(int *)((int)stk + 4) = 0x8C0C0638;
    *(int *)((int)stk + 0) = 0x8C0C0640;
    sprintf(0x8C300A6C, *(Stk3 *)((int)stk + 0));
    t2 = FUN_8c01673e(0x8C0C064C, (((int)stk + 16) + 0x40), (0x140 + ((int)stk + 16)));
    t57 = t2;
    if (t2 != 0) {
    } else {
        t3 = *(int *)(((int)stk + 2440));
        (((struct oC_uint *)0x8C0CE28C)->v) = t3;
        t4 = FUN_8c0d06a2(((t3 + 0x1F) & 0xFFFFFFE0));
        (((struct o0_uint *)0x8C0CE28C)->v) = t4;
        FUN_8c0169f8((0x140 + ((int)stk + 16)), ((t3 + 0x1F) & 0xFFFFFFE0), t4);
        (((struct o1C_uint *)0x8C0CE28C)->v) = ((((struct o0_int *)0x8C0CE28C)->v));
        FUN_8c012acc((0x140 + ((int)stk + 16)));
        *(unsigned int *)0x8C15D6E4 = (*(int *)((((((struct o1C_int *)0x8C0CE28C)->v)) + 0x20)));
        FUN_0c187a88(0x8C306C10, (*(int *)((((((struct o1C_int *)0x8C0CE28C)->v)) + 0x18))), 0x288);
        FUN_0c187a88(0x8C305CFC, (*(int *)((((((struct o1C_int *)0x8C0CE28C)->v)) + 0x1C))), 0xA8);
        (((struct o28_uint *)0x8C0CE28C)->v) = ((((struct o74_int *)(((((struct o1C_int *)0x8C0CE28C)->v))))->v));
        (((struct o4_uint *)0x8C305CEC)->v) = (((((struct o1C_int *)0x8C0CE28C)->v)) + 0x24);
        FUN_0c187a88(0x8C15808A, ((((struct o78_int *)(((((struct o1C_int *)0x8C0CE28C)->v))))->v)), 0x960);
        (((struct o0_uchar *)0x8C1589EA)->v) = (*(signed char *)((((((struct o1C_int *)0x8C0CE28C)->v)) + 0x80)));
        *(unsigned int *)0x8C157FB0 = ((((struct o7C_int *)(((((struct o1C_int *)0x8C0CE28C)->v))))->v));
        (((struct o7_uchar *)0x8C1589EA)->v) = (*(signed char *)((((((struct o1C_int *)0x8C0CE28C)->v)) + 0x84)));
        FUN_0c187a88(0x8C3050D8, (*(int *)((((((struct o1C_int *)0x8C0CE28C)->v)) + 0x14))), 0x10);
        t31 = FUN_8c020624(0x8);
        *(unsigned int *)0x8C3050E0 = t31;
        *(unsigned int *)((t31 + 0x0)) = (*(int *)((((((struct o1C_int *)0x8C0CE28C)->v)) + 0x0)));
        *(unsigned short *)(((*(int *)0x8C3050E0) + 0x4)) = (*(short *)((((((struct o1C_int *)0x8C0CE28C)->v)) + 0x8)));
        *(unsigned short *)(((*(int *)0x8C3050E0) + 0x6)) = (*(short *)((((((struct o1C_int *)0x8C0CE28C)->v)) + 0x8)));
        *(unsigned int *)0x8C304B20 = ((((struct o8C_int *)(((((struct o1C_int *)0x8C0CE28C)->v))))->v));
        (((struct o30_uint *)0x8C0CE28C)->v) = ((((struct oA4_int *)(((((struct o1C_int *)0x8C0CE28C)->v))))->v));
        {
        unsigned t44 = 0x8C157DF9;
        unsigned t45 = 0x8C15808A;
        t49 = -1;
        if (((t44 | t45) & 3) == 0) {
            unsigned t46 = *(unsigned int *)t45;
            while (((t46 - 0x01010101u) & ~t46 & 0x80808080u) == 0) {
                unsigned t47 = *(unsigned int *)(t45 + 4);
                *(unsigned int *)t44 = t46;
                t46 = t47;
                t45 += 4;
                t44 += 4;
            }
            t49 = 4;
        }
        while (t49 != 0) {
            unsigned char t48 = *(unsigned char *)t45;
            *(unsigned char *)t44 = t48;
            if (t48 == 0) break;
            t45++;
            t44++;
            if (t49 > 0) t49--;
        }
        }
        (((struct o0_uint *)0x8C305CEC)->v) = ((((struct oA8_int *)(((((struct o1C_int *)0x8C0CE28C)->v))))->v));
        *(unsigned int *)0x8C0C4110 = ((((struct oAC_int *)(((((struct o1C_int *)0x8C0CE28C)->v))))->v));
        FUN_8c049a60();
        *(unsigned int *)0x8C0CE100 = ((((struct oBC_int *)(((((struct o1C_int *)0x8C0CE28C)->v))))->v));
        t57 = 0xBC;
    }
    return t57;
}

