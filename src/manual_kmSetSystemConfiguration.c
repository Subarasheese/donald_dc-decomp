struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
int FUN_8c0d5aa0(int);
int FUN_8c0def36(int, int);
int FUN_8c0e3b2c(int);
int kmiAllocateFB(int);
int kmiCalculateWorkSize(int);
int kmiCheckSysConfigSetting(int);
int kmiFLWCTRLInitFLWControl(void);
int kmiInitVertexBufferDesc(int);
int kmiSetDisplayClipSize(void);
int kmiSetVertexBufferBase(int);
int kmyEnableASyncCopy(int);
int kmyInitAllocator(int, int, int, int, int);
int kmySetStripBuffer(int, int);
int kmyZeroMemory(int, int);
int kmSetSystemConfiguration(int a4);

int kmSetSystemConfiguration(int a4)
{
    int stk[2];
    register int t3;
    register int t4;
    register int t7;
    register int t14;
    register int t31;
    register int t36;
    register int t40;
    register int t59;
    register int t60;
    register int t19;
    register int t20;
    int t72;

    kmiCheckSysConfigSetting(a4);
    if (((*(int *)((a4 + 0x4))) & 0x100) != 0) {
        (((struct o24_uint *)0x8C340C24)->v) = 0x1;
    } else {
        (((struct o24_uint *)0x8C340C24)->v) = 0x0;
    }
    t3 = *(int *)((a4 + 0x20));
    *(unsigned int *)(((int)stk + 4)) = t3;
    t4 = *(int *)((a4 + 0x18));
    t7 = (t3 + (((unsigned int)((((t4 << 1) + t4) << 2) << 1) >> 2) << 2));
    *(int *)((int)stk + 0) = t7;
    kmyInitAllocator(((((struct o4_int *)0x8C340ADC)->v)), (*(int *)((a4 + 0x18))), (*(int *)(((int)stk + 4))), (*(int *)((a4 + 0x1C))), t7);
    t14 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x100000) != 0) {
        t14 = 0x1;
    }
    kmyEnableASyncCopy(t14);
    if (((*(int *)((a4 + 0x4))) & 2) != 0) {
        (((struct o4_uint *)0x8C340310)->v) = 0x1;
        t19 = 0x1;
        t20 = (*(int *)((a4 + 0x10)));
    } else {
        (((struct o4_uint *)0x8C340310)->v) = 0x0;
        t19 = 0x0;
        t20 = 0x0;
    }
    kmySetStripBuffer(t19, t20);
    kmiFLWCTRLInitFLWControl();
    kmiCalculateWorkSize(a4);
    FUN_8c0d5aa0(a4);
    kmiAllocateFB(a4);
    kmiSetVertexBufferBase(a4);
    kmiInitVertexBufferDesc(a4);
    FUN_8c0e3b2c(a4);
    kmiSetDisplayClipSize();
    t31 = 0x0;
    for (;;) {
        *(unsigned int *)((t31 + 0x8C341AAC)) = (*(int *)(((0x8C340AC0 + t31) + 0x0)));
        t31 = (t31 + 0x4);
        if ((unsigned int)t31 >= (unsigned int)0x8) {
            break;
        }
    }
    if ((unsigned int)0x0 < (unsigned int)(*(int *)((a4 + 0xC)))) {
        t36 = 0x0;
        for (;;) {
            *(unsigned int *)(((t36 << 2) + 0x8C341AB4)) = (*(int *)(((0x8C340AC8 + (t36 << 2)) + 0x0)));
            if (((*(int *)((a4 + 0x4))) & 0x1) != 0) {
                t40 = *(int *)(((t36 << 2) + (*(int *)((a4 + 0x8)))));
                *(unsigned int *)(((int)stk + 4)) = t40;
                kmyZeroMemory(((*(int *)(((*(int *)(((int)stk + 4))) + 0x1C))) + 0xA5000000), (*(int *)((t40 + 0x14))));
            }
            t36 = (t36 + 0x1);
            if ((unsigned int)t36 >= (unsigned int)(*(int *)((a4 + 0xC)))) {
                break;
            }
        }
    }
    (((struct o38_uint *)0x8C340ADC)->v) = 0x1E;
    (((struct o0_uint *)0x8C340ADC)->v) = 0x0;
    (((struct o34_uint *)0x8C340C24)->v) = (*(int *)((a4 + 0x28)));
    (((struct o38_uint *)0x8C340C24)->v) = 0x2;
    (((struct o3C_uint *)0x8C340C24)->v) = (*(int *)((a4 + 0xC)));
    *(unsigned int *)0x8C341AF4 = ((((struct o20_int *)0x8C340310)->v));
    (((struct o3C_uint *)0x8C340ADC)->v) = 0x0;
    (((struct o0_uint *)0x8C340B1C)->v) = 0x0;
    (((struct o4_uint *)0x8C340B1C)->v) = 0x0;
    t59 = 0x0;
    for (;;) {
        t60 = 0x0;
        for (;;) {
            *(unsigned int *)((t60 + (0x8C340B3C + (((t59 << 2) + t59) << 2)))) = 0x0;
            t60 = (t60 + 0x4);
            if ((unsigned int)t60 >= (unsigned int)0x14) {
                break;
            }
        }
        t59 = (t59 + 0x1);
        if ((unsigned int)t59 >= (unsigned int)0x8) {
            break;
        }
    }
    if ((((((struct o4_int *)0x8C340310)->v)) == 0) && (t72 = (((struct o0_int *)0x8C340310)->v), t72 == 0)) {
    } else {
        FUN_8c0def36(((((struct o0_int *)0x8C341AB4)->v)), ((((struct o4_int *)0x8C341AB4)->v)));
    }
    (((struct o0_uint *)0x8C340C24)->v) = 0x1;
    return 0x0;
}

