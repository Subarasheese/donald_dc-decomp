struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o8_int { char p[0x8]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c017f2c(int, int, int, int, int);
int FUN_8c04755a(void);
int FUN_8c047f60(void);
int FUN_8c04e900(int, int);
int FUN_8c058f90(int);
int FUN_8c05c1c0(void);
int FUN_8c05d5d6(int);
int FUN_8c06089c(void);
int FUN_8c0665c6(int);
int FUN_8c070c12(int);
int SAI_fn_p_vGetTableValuePointerOf(int, int);
int FUN_8c05c640(void);

int FUN_8c05c640(void)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    *(unsigned int *)0x8C157E20 = 0x0;
    (((struct o0_uchar *)0x8C1589F2)->v) = 0x0;
    (((struct o2_uchar *)0x8C1589F2)->v) = 0x0;
    FUN_8c04755a();
    FUN_8c0665c6(0x1);
    t1 = *(signed char *)0x8C157DBC;
    if (((unsigned char)t1 != 5) && ((unsigned char)t1 != 3)) {
        t1 = (((struct o0_int *)0x8C157FA4)->v);
        t2 = *(int *)(((*(int *)((t1 + 0x4))) + 0x4));
        t3 = *(signed char *)((t2 + 0x1D));
        if ((int)(unsigned char)t3 > 0) {
            FUN_8c070c12(0x20);
            FUN_8c06089c();
            FUN_8c05c1c0();
        } else {
            FUN_8c04e900((unsigned char)t3, t2);
        }
        if ((*(signed char *)0x8C1589F3) != 0) {
            if (t1 != 0) {
                t2 = SAI_fn_p_vGetTableValuePointerOf(((*(int *)(((*(int *)((t1 + 0x4))) + 0x0))) + 0x18), 0x32);
                FUN_0c187a88(t2, 0x8C157FB4, 0x68);
            }
            t1 = (((struct o8_int *)0x8C157FA4)->v);
            if (t1 != 0) {
                t2 = SAI_fn_p_vGetTableValuePointerOf(((*(int *)(((*(int *)((t1 + 0x4))) + 0x0))) + 0x18), 0x32);
                FUN_0c187a88(t2, 0x8C15801C, 0x68);
            }
        }
        (((struct o1_uchar *)0x8C1589F2)->v) = 0x0;
        *(unsigned int *)0x8C30510C = 0x0;
        *(unsigned char *)0x8C0CE018 = 0x0;
        FUN_8c047f60();
    }
    FUN_8c058f90(((((struct o0_int *)0x8C157FA4)->v)));
    t1 = *(signed char *)0x8C157DBC;
    t2 = (unsigned char)t1;
    if (((unsigned char)t1 == 7) && (t0 = *(signed char *)0x8C0CEE18, t0 != 0)) {
        t0 = (FUN_8c05d5d6(0x0));
        t2 = (FUN_8c017f2c(0xFFFFFFFF, (*(int *)0x8C305DBC), 0x0, 0x0, t0));
    }
    return t2;
}

