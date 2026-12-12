struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
extern int FUN_8c06c044();
int FUN_8c075e00(void);
int FUN_8c076640(int a4, int a5, int a6, int a7);

int FUN_8c076640(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = ((int (*)(int, int, int, int))(FUN_8c06c044))(((((struct o0_int *)0x8C310110)->v)), a5, a6, a7);
    if (t0 == 0) {
        FUN_8c075e00();
    }
    t0 = ((int (*)(int))(FUN_8c06c044))(((((struct o4_int *)0x8C310110)->v)));
    t1 = t0;
    if (t0 == 0) {
        t1 = (FUN_8c075e00());
    }
    t0 = t1;
    if ((unsigned int)0x8C30C080 < (unsigned int)0x8C30DB10) {
        t1 = 0x8C30C080;
        for (;;) {
            (((struct o40_uint *)(t1))->v) = 0x0;
            t1 = (t1 + 0x44);
            (((struct o40_uint *)(t1))->v) = 0x0;
            t1 = (t1 + 0x44);
            if ((unsigned int)t1 >= (unsigned int)0x8C30DB10) {
                break;
            }
        }
        t0 = 0x40;
    }
    if ((unsigned int)0x8C30DB10 < (unsigned int)0x8C30E790) {
        t1 = 0x8C30DB10;
        for (;;) {
            *(unsigned int *)((t1 + 0x1C)) = 0x0;
            t1 = (t1 + 0x20);
            *(unsigned int *)((t1 + 0x1C)) = 0x0;
            t1 = (t1 + 0x20);
            if ((unsigned int)t1 >= (unsigned int)0x8C30E790) {
                break;
            }
        }
    }
    if ((unsigned int)0x8C30E790 < (unsigned int)0x8C30F5A0) {
        t1 = 0x8C30E790;
        for (;;) {
            *(unsigned int *)((t1 + 0x20)) = 0x0;
            t1 = (t1 + 0x24);
            *(unsigned int *)((t1 + 0x20)) = 0x0;
            t1 = (t1 + 0x24);
            if ((unsigned int)t1 >= (unsigned int)0x8C30F5A0) {
                break;
            }
        }
    }
    if ((unsigned int)0x8C30F5A0 < (unsigned int)0x8C30FBE0) {
        t1 = 0x8C30F5A0;
        for (;;) {
            *(unsigned int *)((t1 + 0xC)) = 0x0;
            t1 = (t1 + 0x10);
            *(unsigned int *)((t1 + 0xC)) = 0x0;
            t1 = (t1 + 0x10);
            if ((unsigned int)t1 >= (unsigned int)0x8C30FBE0) {
                break;
            }
        }
    }
    if ((unsigned int)0x8C30FBE0 < (unsigned int)0x8C30FE10) {
        t1 = 0x8C30FBE0;
        for (;;) {
            *(unsigned int *)((t1 + 0x34)) = 0x0;
            t1 = (t1 + 0x38);
            *(unsigned int *)((t1 + 0x34)) = 0x0;
            t1 = (t1 + 0x38);
            if ((unsigned int)t1 >= (unsigned int)0x8C30FE10) {
                break;
            }
        }
    }
    t1 = t0;
    if ((unsigned int)0x8C30FE10 < (unsigned int)0x8C3100E0) {
        t0 = 0x8C30FE10;
        for (;;) {
            (((struct o44_uint *)(t0))->v) = 0x0;
            t0 = (t0 + 0x48);
            (((struct o44_uint *)(t0))->v) = 0x0;
            t0 = (t0 + 0x48);
            if ((unsigned int)t0 >= (unsigned int)0x8C3100E0) {
                break;
            }
        }
        t1 = 0x44;
    }
    return t1;
}

