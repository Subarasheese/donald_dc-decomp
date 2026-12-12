struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmiReadRegister(int);
int kmiWriteRegister(int, int);
int kmyMemCopy(int, int, int);
int kmyiWaitScanline0(void);
int kmyInitializeHardware(int a4);

int kmyInitializeHardware(int a4)
{
    int stk[2];
    register int t1;
    int t19;
    int t46;
    register int t55;
    register int t56;
    register int t75;
    register int t78;
    register int t79;
    register int t16;
    register int t17;
    register int t38;

    (((struct o10_uint *)0x8C366CA0)->v) = (0xFFFF0000 & a4);
    *(unsigned int *)(((int)stk + 4)) = (kmiReadRegister(0x0));
    t1 = kmiReadRegister(0x4);
    (((struct o0_uint *)0x8C366CA0)->v) = 0x5;
    if ((*(int *)(((int)stk + 4))) != 0x17FD11DB) {
        (((struct o0_uint *)0x8C366CA0)->v) = 0x5;
        t16 = 0xDD18957;
        t17 = 0x0;
    } else {
        if (t1 == 1) {
            (((struct o0_uint *)0x8C366CA0)->v) = 0x5;
            t16 = 0xDD18957;
            t17 = 0x0;
        } else {
            t16 = 0xDD18957;
            t17 = 0x0;
            if ((unsigned int)t1 >= (unsigned int)0x11) {
                (((struct o0_uint *)0x8C366CA0)->v) = 0x6;
                t16 = 0x15D1C955;
                if ((0xFFFF0000 & a4) == 0) {
                    t16 = 0x15D1C951;
                }
                t17 = 0x800408;
            }
        }
    }
    t19 = *(volatile int *)0xA05F689C;
    (((struct oC_uint *)0x8C366CA0)->v) = t19;
    if (t19 != 0) {
        if (t19 != 1) {
            if (t19 != 2) {
                if ((t19 != 4) && ((t19 != 5) && (t19 != 6))) {
                    if (t19 != 8) {
                        if (t19 != 9) {
                            (((struct o4_uint *)0x8C366CA0)->v) = 0xEF;
                        } else {
                            (((struct o4_uint *)0x8C366CA0)->v) = 0x6F;
                        }
                    } else {
                        (((struct o4_uint *)0x8C366CA0)->v) = 0x7F;
                    }
                    t38 = 0x101;
                } else {
                    (((struct o4_uint *)0x8C366CA0)->v) = 0x7F;
                    t38 = 0x10101;
                }
            } else {
                (((struct o4_uint *)0x8C366CA0)->v) = 0x3;
                t38 = 0x101;
            }
        } else {
            (((struct o4_uint *)0x8C366CA0)->v) = 0x1;
            t38 = 0x0;
        }
    } else {
        (((struct o4_uint *)0x8C366CA0)->v) = 0x0;
        t38 = 0x0;
    }
    kmiWriteRegister(0xA8, t16);
    kmiWriteRegister(0xA0, 0x20);
    kmiWriteRegister(0x8, 0x0);
    kmiWriteRegister(0xE4, 0x3);
    kmiWriteRegister(0x48, 0x9);
    kmyiWaitScanline0();
    t46 = kmiReadRegister(0x44);
    kmiWriteRegister(0x44, (0x800000 & t46));
    kmiWriteRegister(0x5C, 0x0);
    kmiWriteRegister(0x68, 0x2800000);
    kmiWriteRegister(0x6C, 0x1E00000);
    t55 = 0x110;
    t56 = 0x92039;
    if (((((struct o0_int *)0x8C366CA0)->v)) == 6) {
        kmiWriteRegister(0x110, 0x93F39);
        t55 = 0x98;
        t56 = t17;
    }
    kmiWriteRegister(t55, t56);
    kmiWriteRegister(0x4C, 0xA0);
    kmiWriteRegister(0x74, 0x0);
    kmiWriteRegister(0x78, 0x3F800000);
    kmiWriteRegister(0x84, 0x0);
    kmiWriteRegister(0x30, t38);
    kmiWriteRegister(0xB0, 0x7F7F7F);
    kmiWriteRegister(0xB4, 0x7F7F7F);
    kmiWriteRegister(0xC0, 0x0);
    kmiWriteRegister(0xBC, 0xFFFFFFFF);
    kmiWriteRegister(0x80, 0x7);
    kmiWriteRegister(0x88, 0x3727C5A0);
    kmiWriteRegister(0x8C, 0x1203000);
    kmiWriteRegister(0x74, 0x1);
    if (((((struct o0_int *)0x8C366CA0)->v)) != 6) {
        for (;;) {
        }
    }
    t75 = 0x7DF77;
    if (((((struct o0_int *)0x8C366CA0)->v)) == 6) {
        t75 = 0x27DF77;
    }
    kmiWriteRegister(0x7C, t75);
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t78 = 0x0;
    t79 = 0xA5000000;
    for (;;) {
        kmyMemCopy(t79, ((int)stk + 0), 0x4);
        t78 = (t78 + 0x1);
        t79 = (t79 + 0x4);
        if ((int)t78 >= (int)0x200000) {
            break;
        }
    }
    return 0x0;
}

