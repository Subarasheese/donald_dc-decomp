struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c0d1168(int, int);
int FUN_8c0ef710(void);
int FUN_8c104f78(void);
int FUN_8c114800(void);
int FUN_8c116588(int);
int syTmrGetCount(void);
int thunk_FUN_8c0e8034(void);
int FUN_8c10576c(void);

int FUN_8c10576c(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = syTmrGetCount();
    FUN_8c104f78();
    t1 = syTmrGetCount();
    (((struct o4_uint *)0x8C120374)->v) = (FUN_8c0d1168(t0, t1));
    thunk_FUN_8c0e8034();
    t2 = syTmrGetCount();
    (((struct o8_uint *)0x8C120374)->v) = (FUN_8c0d1168(t1, t2));
    FUN_8c114800();
    t1 = syTmrGetCount();
    (((struct oC_uint *)0x8C120374)->v) = (FUN_8c0d1168(t2, t1));
    FUN_8c0ef710();
    t2 = syTmrGetCount();
    (((struct o10_uint *)0x8C120374)->v) = (FUN_8c0d1168(t1, t2));
    t1 = 0x8C120384;
    t3 = 0x8C11F5A0;
    for (;;) {
        if ((*(signed char *)((t3 + 0x0))) == 1) {
            FUN_8c116588(t3);
        } else {
            t4 = t1;
        }
        t3 = (t3 + 0x8C);
        t1 = t4;
        if ((unsigned int)t3 >= (unsigned int)0x8C11FA00) {
            break;
        }
    }
    t1 = syTmrGetCount();
    (((struct o14_uint *)0x8C120374)->v) = (FUN_8c0d1168(t2, t1));
    t2 = FUN_8c0d1168(t0, t1);
    (((struct o0_uint *)0x8C120374)->v) = t2;
    return t2;
}

