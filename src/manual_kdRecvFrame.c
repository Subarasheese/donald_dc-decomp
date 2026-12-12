struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10E8_uint { char p[0x10E8]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oFBC_int { char p[0xFBC]; int v; };
int FUN_8c0dcfe6(void);
int FUN_8c0dd2e2(int);
int FUN_8c0f2704(void);
int FUN_8c0f2a24(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int copy_device(void);
int kdGetDevice(int);
int mpdrv_frame_recv_main(void);
int mpdrv_frame_recv_pre(void);
int thunk_FUN_8c0f290c(int, int);
int kdRecvFrame(void);

int kdRecvFrame(void)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    t1 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t2 = mpdrv_frame_recv_pre();
    if (t2 == -2) {
        (((struct o10E8_uint *)((*(int *)0x8C3664AC)))->v) = 0x1;
    } else {
        if ((int)t2 < 0) {
            t3 = (((struct o34_int *)0x8C33F9EC)->v);
            if (t3 != 0) {
                t4 = ((int (*)(int, int, int, int))(t3))(0x2, 0xFFFFFFF8, ((((struct o4_int *)0x8C33F9EC)->v)), t2);
            }
        } else {
            mpdrv_frame_recv_main();
            t3 = (((struct o0_int *)0x8C33FC6C)->v);
            t4 = *(volatile int *)0xA05F810C;
            t5 = *(volatile int *)0xA05F80DC;
            *(unsigned short *)((((0x8C33FA18 + (t3 << 1))) + 0x0)) = ((t4 & 0x3FF) + ((unsigned short)(*(short *)(((0x8C33FA1C + (t3 << 1)) + 0x0))) * (unsigned short)(t5 & 0x3FF)));
            copy_device();
            FUN_8c0f2704();
            t3 = FUN_8c0f2a24();
            t4 = t3;
            if (t3 != 0) {
                t3 = (((struct o38_int *)0x8C33F9EC)->v);
                if (t3 != 0) {
                    t5 = ((int (*)(void))(t3))();
                    if (t5 != 0) {
                        (((struct oC_uint *)0x8C33FC6C)->v) = (FUN_8c0dcfe6());
                        t3 = 0x8C33FC78;
                    }
                    t5 = t3;
                } else {
                    (((struct oC_uint *)0x8C33FC6C)->v) = (FUN_8c0dcfe6());
                    t5 = 0x8C33FC78;
                }
                t3 = (((struct oFBC_int *)((*(int *)0x8C3664AC)))->v);
                t6 = 0xFBC;
                t7 = t5;
                t5 = t3;
                if ((t3 != 0) && (t0 = (((struct oC_int *)0x8C33FC6C)->v), t0 != 0)) {
                    t0 = *(volatile int *)0xA05F8040;
                    (((struct o4_uint *)0x8C33FC6C)->v) = t0;
                    *(volatile unsigned int *)0xA05F8040 = ((((struct oFBC_int *)((*(int *)0x8C3664AC)))->v));
                    t0 = *(volatile int *)0xA05F80E8;
                    *(volatile unsigned int *)0xA05F80E8 = (t0 | 0x8);
                    (((struct o8_uint *)0x8C33FC6C)->v) = 0x1;
                    (((struct o28_uint *)0x8C33FC6C)->v) = (((((struct o28_int *)0x8C33FC6C)->v)) + 0x1);
                    t6 = (t0 | 0x8);
                    t7 = 0x8C33FC74;
                    t5 = 0x8C33FC70;
                    t0 = 0x8C33FC94;
                }
                t4 = t6;
                t3 = t7;
                t6 = t5;
                t5 = t0;
            }
            t0 = t4;
            t4 = t3;
            t3 = t6;
            t6 = t5;
            t5 = 0x0;
            t7 = 0x8C33FA28;
            for (;;) {
                if ((int)t5 >= (int)0x30) {
                    break;
                }
                if ((*(int *)((t7 + 0x8))) != 0) {
                    t6 = (*(int *)((t7 + 0x0)));
                    t0 = (thunk_FUN_8c0f290c(t6, (*(int *)((t7 + 0x4)))));
                    if (t0 != 0) {
                        t8 = *(int *)((t7 + 0x8));
                        *(unsigned int *)((t7 + 0x8)) = 0x0;
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (FUN_8c0dd2e2(t6));
                        t9 = t0;
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (kdGetDevice(t6));
                        t4 = (t8);
                        t6 = (*(int *)((t7 + 0x0)));
                        t8 = ((int (*)(int, int, int, int))(t4))(t6, (*(int *)((t7 + 0x4))), t0, t9);
                        t0 = t8;
                    }
                } else {
                    t8 = t4;
                    t9 = t3;
                    t10 = t6;
                }
                t4 = t8;
                t7 = (t7 + 0xC);
                t3 = t9;
                t6 = t10;
                t5 = (t5 + 0x1);
            }
            (((struct o10E8_uint *)((*(int *)0x8C3664AC)))->v) = 0x0;
            (((struct o0_uint *)0x8C33FC6C)->v) = (((((struct o0_int *)0x8C33FC6C)->v)) ^ 0x1);
            (((struct o0_uint *)0x8C33F9EC)->v) = (((((struct o0_int *)0x8C33F9EC)->v)) + 0x1);
        }
    }
    _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
    return t2;
}

