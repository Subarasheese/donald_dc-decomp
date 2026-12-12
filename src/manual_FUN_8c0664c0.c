struct o0_float { float v; };
struct o4_float { char p[0x4]; float v; };
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c053ba0(void);
int FUN_8c058440(int);
int FUN_8c066408(void);
int FUN_8c084f20(int, float, float);
int FUN_8c08520e(int, int);
int FUN_8c0664c0(void);

int FUN_8c0664c0(void)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    if ((*(int *)0x8C0CCD50) != 0) {
        t0 = (FUN_8c020730(0x20));
    } else {
        t0 = (FUN_8c020624(0x20));
    }
    *(unsigned int *)0x8C157F7C = t0;
    FUN_8c066408();
    u0 = (((struct o0_float *)0x8C0665A0)->v);
    u1 = (((struct o4_float *)0x8C0665A0)->v);
    t0 = 0x1;
    for (;;) {
        t1 = FUN_8c058440(t0);
        FUN_8c08520e((t1 + 0x8), 0x67);
        FUN_8c084f20((*(int *)((t1 + 0x8))), u1, u0);
        t0 = (t0 + 0x1);
        t1 = FUN_8c058440(t0);
        FUN_8c08520e((t1 + 0x8), 0x67);
        FUN_8c084f20((*(int *)((t1 + 0x8))), u1, u0);
        t0 = (t0 + 0x1);
        if ((int)t0 > (int)0x2) {
            break;
        }
    }
    return FUN_8c053ba0();
}

