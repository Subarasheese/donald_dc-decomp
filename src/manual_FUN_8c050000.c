struct o0_uint { unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
extern int FUN_8c0172aa();
int FUN_8c04ab20(void);
int FUN_8c04fc00(int, int);
int gdFsChangeDir(int);
int gdFsCreateDirhn(int, int);
int gdFsLoadDir(int, int);
int gdFsSetDir(int);
int FUN_8c050000(int a4, int a5, int a6, int a7);

int FUN_8c050000(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    (((struct o0_uint *)0x8C157D94)->v) = 0x0;
    t0 = ((int (*)(int, int, int, int))(FUN_8c0172aa))(a4, a5, a6, a7);
    (((struct o4_uint *)0x8C3049D0)->v) = (gdFsCreateDirhn(0x8C300AE0, 0x40));
    for (;;) {
        t0 = gdFsLoadDir(0x8C0C0AFC, ((((struct o4_int *)0x8C3049D0)->v)));
        (((struct o4_uint *)0x8C157D94)->v) = t0;
        if (t0 != -13) {
            break;
        }
    }
    if (t0 != 0) {
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0xC, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0718, 0x184);
    } else {
        t1 = t0;
    }
    t0 = ((int (*)(int))(FUN_8c0172aa))(t1);
    (((struct o0_uint *)0x8C3049D0)->v) = (gdFsCreateDirhn(0x8C301620, 0x12C));
    FUN_8c04ab20();
    t0 = ((int (*)(void))(FUN_8c0172aa))();
    *(unsigned int *)((((((struct o8_int *)0x8C3049D0)->v)) + 0x20)) = 0x8C3049D4;
    t0 = *(int *)((((((struct o8_int *)0x8C3049D0)->v)) + 0x28));
    for (;;) {
        t1 = gdFsChangeDir(0x8C0C0724);
        (((struct o4_uint *)0x8C157D94)->v) = t1;
        if (t1 != -13) {
            break;
        }
    }
    FUN_8c04fc00((t0 + 0x20), 0x8C0C0AFC);
    t1 = ((int (*)(void))(FUN_8c0172aa))();
    t1 = (((struct o148_int *)(t0))->v);
    for (;;) {
        t0 = gdFsChangeDir(0x8C0C0A9C);
        (((struct o4_uint *)0x8C157D94)->v) = t0;
        if (t0 != -13) {
            break;
        }
    }
    FUN_8c04fc00((t1 + 0x20), 0x8C0C0AFC);
    t0 = ((int (*)(void))(FUN_8c0172aa))();
    t0 = *(int *)((t1 + 0x28));
    for (;;) {
        t2 = gdFsChangeDir(0x8C0C0AA4);
        (((struct o4_uint *)0x8C157D94)->v) = t2;
        if (t2 != -13) {
            break;
        }
    }
    FUN_8c04fc00((t0 + 0x20), 0x8C0C0AFC);
    for (;;) {
        t0 = gdFsChangeDir(0x8C0C0B00);
        (((struct o4_uint *)0x8C157D94)->v) = t0;
        if (t0 != -13) {
            break;
        }
    }
    t0 = ((int (*)(void))(FUN_8c0172aa))();
    t0 = *(int *)((t1 + 0x2C));
    for (;;) {
        t2 = gdFsChangeDir(0x8C0C0AAC);
        (((struct o4_uint *)0x8C157D94)->v) = t2;
        if (t2 != -13) {
            break;
        }
    }
    FUN_8c04fc00((t0 + 0x20), 0x8C0C0AFC);
    for (;;) {
        t0 = gdFsChangeDir(0x8C0C0B00);
        (((struct o4_uint *)0x8C157D94)->v) = t0;
        if (t0 != -13) {
            break;
        }
    }
    t0 = ((int (*)(void))(FUN_8c0172aa))();
    t0 = *(int *)((t1 + 0x30));
    for (;;) {
        t1 = gdFsChangeDir(0x8C0C0AB4);
        (((struct o4_uint *)0x8C157D94)->v) = t1;
        if (t1 != -13) {
            break;
        }
    }
    FUN_8c04fc00((t0 + 0x20), 0x8C0C0AFC);
    (((struct o4_uint *)0x8C157D94)->v) = (gdFsSetDir(((((struct o4_int *)0x8C3049D0)->v))));
    t0 = ((int (*)(void))(FUN_8c0172aa))();
    return t0;
}

