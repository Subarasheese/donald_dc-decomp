struct o0_int { int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
int FUN_8c015202(void);
int FUN_8c0157d6(int);
int FUN_8c017f2c(int, int, int, int, int);
int FUN_8c018e60(int, int, int, int, int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020c08(int, int, int);
int FUN_8c0213c0(void);
int FUN_8c043b70(int);
int FUN_8c043efe(void);
int FUN_8c047f60(void);
int FUN_8c048780(int);
int FUN_8c051440(void);
int FUN_8c05254e(void);
int FUN_8c052bde(int, int);
int FUN_8c052d3e(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0554a0(int);
int FUN_8c0561c0(int);
int FUN_8c0561c6(int);
int FUN_8c058c2c(int);
int FUN_8c05a6a0(void);
int FUN_8c05a6ca(void);
int FUN_8c05bdc0(int);
int FUN_8c05c1c0(void);
int FUN_8c05c640(void);
int FUN_8c05d5ce(int, int);
int FUN_8c05f644(int);
int FUN_8c0604a0(void);
int FUN_8c0621d2(void);
int FUN_8c063b9a(int);
int FUN_8c0664c0(void);
int FUN_8c06ca00(void);
int FUN_8c06d61e(void);
int FUN_8c06d680(void);
int FUN_8c06f5e0(void);
int FUN_8c070a48(int, int);
int FUN_8c070c12(int);
int FUN_8c070cc0(void);
int FUN_8c0191e0(void);

int FUN_8c0191e0(void)
{
    int stk[135];
    register int t24;
    register int t30;
    register int t44;
    register int t49;
    register int t52;
    register int t73;
    register int t74;
    register int t82;
    register int t18;
    register int t25;
    register int t26;

    *(unsigned int *)0x8C0CC930 = 0x1;
    *(unsigned int *)0x8C308E88 = 0x0;
    FUN_8c070cc0();
    FUN_8c043b70(0x0);
    FUN_8c018e60(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4));
    if ((unsigned short)(*(short *)0x8C0CE688) == 4) {
        *(int *)((int)stk + 20) = 0x0;
        *(int *)((int)stk + 16) = 0x0;
        *(int *)((int)stk + 12) = 0x64;
        *(int *)((int)stk + 8) = 0x64;
        *(int *)((int)stk + 4) = 0x0;
        *(int *)((int)stk + 0) = 0x0;
        FUN_8c052d3e(0x1, 0x2, 0x0, 0x0, 0x0, 0x0, 0x64, 0x64, 0x0, 0x0);
        *(unsigned int *)0x8C304D8C = 0x0;
        FUN_8c0561c0(0x1);
        FUN_8c0561c6(0x8C15808A);
        FUN_8c048780(0x0);
    }
    if ((*(int *)0x8C0CCD50) != 0) {
        t18 = (FUN_8c020730((((((struct oAC_int *)((*(int *)0x8C0CE2AC)))->v)) << 2)));
    } else {
        t18 = (FUN_8c020624((((((struct oAC_int *)((*(int *)0x8C0CE2AC)))->v)) << 2)));
    }
    *(unsigned int *)0x8C1753C8 = t18;
    FUN_8c020c08((*(int *)0x8C1753C8), 0x0, (((((struct oAC_int *)((*(int *)0x8C0CE2AC)))->v)) << 2));
    t24 = *(signed char *)0x8C157DBC;
    if ((((unsigned char)t24 != 5) && ((unsigned char)t24 != 3)) || ((t25 = *(short *)0x8C0CE688, (unsigned short)t25 == 4) || (t26 = *(signed char *)0x8C0CEE18, t26 == 0))) {
    } else {
        FUN_8c05d5ce((*(int *)0x8C158A8C), 0x0);
        t30 = (*(int *)0x8C158A8C);
        *(int *)((int)stk + 20) = t30;
        FUN_8c017f2c(0xFFFFFFFF, (*(int *)0x8C305DBC), 0x0, 0x0, t30);
    }
    FUN_8c05f644((*(short *)0x8C157E90));
    FUN_8c051440();
    FUN_8c070a48(0x8C157FA4, 0x32);
    FUN_8c043efe();
    FUN_8c0604a0();
    FUN_8c0664c0();
    FUN_8c05c640();
    if ((unsigned char)(*(signed char *)0x8C157DBC) == 5) {
        t44 = FUN_8c05a6ca();
        t52 = 0x0;
        if ((unsigned char)t44 != 0) {
            FUN_8c070c12(0x8);
            t52 = 0x1;
        }
        t49 = FUN_8c05a6a0();
        if ((unsigned char)t49 != 0) {
            FUN_8c070c12(0x4);
            t52 = 0x1;
        }
        if ((signed char)t52 != 0) {
            FUN_8c05254e();
        }
    }
    FUN_8c05bdc0(0x8C158A90);
    FUN_8c0621d2();
    *(unsigned char *)0x8C0CE018 = 0x0;
    FUN_8c047f60();
    *(unsigned char *)0x8C0CD934 = 0x0;
    FUN_8c052bde(0x0, 0x1);
    FUN_8c05c1c0();
    FUN_8c06d680();
    FUN_8c06d680();
    FUN_8c06d61e();
    FUN_8c06ca00();
    (((struct o10_uint *)0x8C3050FC)->v) = 0x0;
    (((struct o14_uint *)0x8C3050FC)->v) = 0x0;
    FUN_8c0213c0();
    FUN_8c0157d6(0x0);
    t73 = *(int *)(((*(int *)(((*(int *)0x8C157FAC) + 0x4))) + 0x20));
    *(unsigned int *)(((int)stk + 24)) = t73;
    t74 = FUN_8c063b9a(t73);
    FUN_8c058c2c(t74);
    *(volatile short *)0x8C157F04;
    FUN_8c015202();
    FUN_8c06f5e0();
    FUN_8c0554a0(((((struct o0_int *)0x8C3050FC)->v)));
    t82 = FUN_8c0554a0(((((struct o8_int *)0x8C3050FC)->v)));
    *(unsigned char *)0x8C175948 = 0x0;
    *(unsigned int *)0x8C0CC930 = 0x0;
    return t82;
}

