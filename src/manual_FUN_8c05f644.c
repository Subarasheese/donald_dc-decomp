struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c011cc0(int, int);
int FUN_8c0152dc(int, int);
int FUN_8c015820(int);
int FUN_8c0159c2(int, int);
int FUN_8c015a12(int, int);
int FUN_8c015a36(int, int, int);
int FUN_8c015a64(int, int);
int FUN_8c0690f4(int, int, int);
int FUN_8c06b8f0(void);
int FUN_8c06b95e(int, int);
int FUN_8c085280(int, int, int, int);
int FUN_8c086944(int, int, int);
int FUN_8c05f644(int a4);

int FUN_8c05f644(int a4)
{
    int stk[5];
    register int t14;
    register int t17;
    register int t18;
    register int t19;
    register int t23;
    register int t25;
    register int t30;
    register int t32;
    register int t33;

    *(unsigned short *)(((int)stk + 0)) = a4;
    FUN_8c015820(0x8C308EE4);
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = 0.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    FUN_8c0159c2(((((struct o0_int *)0x8C308EE4)->v)), (((int)stk + 0) + 0x4));
    FUN_8c015a12(((((struct o0_int *)0x8C308EE4)->v)), (((int)stk + 0) + 0x4));
    FUN_8c015a36(((((struct o0_int *)0x8C308EE4)->v)), 0x2, (((int)stk + 0) + 0x4));
    FUN_8c015a64(((((struct o0_int *)0x8C308EE4)->v)), 0xFFFFFFFF);
    FUN_8c0152dc((*(short *)(((int)stk + 0))), 0x8C308EC8);
    FUN_8c011cc0(((((struct o0_int *)0x8C308EE4)->v)), (*(int *)0x8C308F30));
    t14 = FUN_8c06b8f0();
    (((struct o4_uint *)0x8C308EE4)->v) = t14;
    FUN_8c06b95e(t14, ((((struct o0_int *)0x8C308EE4)->v)));
    t17 = 0x0;
    t18 = 0x8C308F1C;
    t19 = 0x8C308EF4;
    for (;;) {
        FUN_8c086944(t19, 0x64, 0x1);
        FUN_8c085280((*(int *)((t19 + 0x0))), t18, 0x30, 0x64);
        t23 = *(short *)((t18 + 0x0));
        t18 = (t18 + 0x2);
        t25 = *(int *)((t19 + 0x0));
        t19 = (t19 + 0x4);
        FUN_8c0690f4(t25, t23, ((((struct o4_int *)0x8C308EE4)->v)));
        FUN_8c086944(t19, 0x64, 0x1);
        FUN_8c085280((*(int *)((t19 + 0x0))), t18, 0x30, 0x64);
        t30 = *(short *)((t18 + 0x0));
        t18 = (t18 + 0x2);
        t32 = *(int *)((t19 + 0x0));
        t19 = (t19 + 0x4);
        t33 = FUN_8c0690f4(t32, t30, ((((struct o4_int *)0x8C308EE4)->v)));
        t17 = (t17 + 0x2);
        if ((int)(short)t17 >= (int)0xA) {
            break;
        }
    }
    (((struct o8_uint *)0x8C308EE4)->v) = ((((struct o4_int *)0x8C308EE4)->v));
    return t33;
}

