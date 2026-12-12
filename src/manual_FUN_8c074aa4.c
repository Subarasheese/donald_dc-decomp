struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c075196(int);
int FUN_8c075ac0(int, int, int, int, int);
int FUN_8c0807c0(int, int, int, int);
int FUN_8c080b60(int);
int FUN_8c08c33a(void);
int FUN_8c08c4a0(int);
int FUN_8c08c616(int, int, int);
int FUN_8c0fdb30(int);
int FUN_8c0fdd44(int, int, int, int, int, int);
int sdPstmSetPan(int, int, int, int);
int FUN_8c074aa4(int a4, int a5, int a6, int a7);

int FUN_8c074aa4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_8c0807c0(a4, a5, a6, a7);
    if (t0 == 1) {
        return t0;
    }
    t0 = FUN_8c08c4a0(((((struct o28_int *)0x8C3097A0)->v)));
    if (t0 == 3) {
        FUN_8c080b60(((((struct o28_int *)0x8C3097A0)->v)));
        FUN_8c0fdb30(((((struct o4_int *)0x8C3097A0)->v)));
        t1 = 0x6C;
        if (((((struct o20_int *)0x8C3097EC)->v)) != 0) {
            t2 = ((int (*)(int, int, int, int))(((((struct o20_int *)0x8C3097EC)->v))))(((((struct o24_int *)0x8C3097EC)->v)), a5, a6, a7);
            t1 = t2;
        }
        (((struct o0_uint *)0x8C3097A0)->v) = 0x0;
        return t1;
    }
    if (t0 == 0) {
        return t0;
    }
    t0 = FUN_8c08c33a();
    if (t0 != 0) {
        *(unsigned int *)0x8C0D0034 = ((*(int *)0x8C0D0034) + 0x1);
    }
    FUN_8c075ac0(0x8C3097AC, (*(int *)0x8C317978), 0x0, 0x0, (((((struct o24_int *)0x8C3097A0)->v))));
    t0 = FUN_8c08c33a();
    if (t0 != 0) {
        *(unsigned int *)0x8C0D0034 = ((*(int *)0x8C0D0034) + 0x1);
    }
    t0 = (((struct o18_int *)0x8C3097A0)->v);
    if (t0 != 1) {
        if (t0 != 2) {
        } else {
            t0 = (FUN_8c0fdd44(0x8C3097A4, 0x0, 0x0, 0x0, 0x2, 0x0));
        }
        t1 = t0;
    } else {
        t1 = (FUN_8c0fdd44(0x8C3097A4, 0x0, 0x0, 0x0, 0x1, 0x0));
    }
    t0 = FUN_8c08c33a();
    if (t0 != 0) {
        *(unsigned int *)0x8C0D0034 = ((*(int *)0x8C0D0034) + 0x1);
    }
    if (t1 != 0) {
        return FUN_8c080b60(((((struct o28_int *)0x8C3097A0)->v)));
    }
    t0 = (((struct o18_int *)0x8C3097A0)->v);
    t1 = (((struct o4_int *)0x8C3097A0)->v);
    if (t0 != 1) {
        if (t0 != 2) {
            t0 = t1;
        } else {
            sdPstmSetPan(t1, ((((struct o4_int *)0x8C3097EC)->v)), 0xFFFFFF81, 0x0);
            sdPstmSetPan(((((struct o4_int *)0x8C3097A0)->v)), ((*(signed char *)0x8C3097F0) + 0x1), 0x7F, 0x0);
        }
        t2 = t0;
    } else {
        sdPstmSetPan(t1, ((((struct o4_int *)0x8C3097EC)->v)), 0x0, 0x0);
    }
    FUN_8c075196(t2);
    t0 = FUN_8c08c33a();
    if (t0 != 0) {
        *(unsigned int *)0x8C0D0034 = ((*(int *)0x8C0D0034) + 0x1);
    }
    (((struct o0_uint *)0x8C3097EC)->v) = 0x0;
    (((struct o4_uint *)0x8C3097EC)->v) = 0x0;
    t0 = (((struct o0_int *)0x8C3097EC)->v);
    t1 = (((struct o10_int *)0x8C3097A0)->v);
    FUN_0c187a88((*(int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0x10))), ((*(int *)0x8C317978) + t1), ((-t1) + 0x64));
    t1 = (((struct o10_int *)0x8C3097A0)->v);
    *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0x4)) = ((-t1) + 0x64);
    (((struct oC_uint *)0x8C3097A0)->v) = (((((struct oC_int *)0x8C3097A0)->v)) - ((-t1) + 0x64));
    t1 = FUN_8c08c33a();
    if (t1 != 0) {
        *(unsigned int *)0x8C0D0034 = ((*(int *)0x8C0D0034) + 0x1);
    }
    t1 = *(int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0x4));
    t2 = (((struct oC_int *)0x8C3097A0)->v);
    t3 = t2;
    if ((unsigned int)((-t1) + 0x4000) < (unsigned int)t2) {
        t3 = ((-t1) + 0x4000);
    }
    t2 = FUN_8c08c616(((((struct o28_int *)0x8C3097A0)->v)), t3, ((*(int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0x10))) + t1));
    *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0x4)) = ((*(int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0x4))) + t3);
    (((struct oC_uint *)0x8C3097A0)->v) = (((((struct oC_int *)0x8C3097A0)->v)) - t3);
    *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0xC)) = 0x0;
    *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0x8)) = 0xFFFFFFFF;
    (((struct o0_uint *)0x8C3097A0)->v) = 0x2;
    return t2;
}

