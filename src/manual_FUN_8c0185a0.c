struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o13_uchar { char p[0x13]; unsigned char v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o15_uchar { char p[0x15]; unsigned char v; };
struct o16_uchar { char p[0x16]; unsigned char v; };
struct o168_int { char p[0x168]; int v; };
struct o17_uchar { char p[0x17]; unsigned char v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o19_uchar { char p[0x19]; unsigned char v; };
struct o1A_uchar { char p[0x1A]; unsigned char v; };
struct o1B_uchar { char p[0x1B]; unsigned char v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_int { char p[0x30]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oE_uchar { char p[0xE]; unsigned char v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
int DCLoad_LoadFixTmp(int, int);
int DCLoad_LoadLanguageTexts(int);
int FUN_0c182b6e(int);
int FUN_8c01136e(int);
int FUN_8c0154d0(void);
int FUN_8c017ae8(int);
int FUN_8c0197c0(int);
int FUN_8c01b1a0(void);
int FUN_8c01e6dc(int);
int FUN_8c020dec(int, int);
int FUN_8c020e98(int);
int FUN_8c043b4c(void);
int FUN_8c04489c(void);
int FUN_8c044da0(void);
int FUN_8c047480(void);
int FUN_8c04758c(int, int, int, int);
int FUN_8c047cd8(int, int, int, int, int, int);
int FUN_8c048520(void);
int FUN_8c0487e0(int);
int FUN_8c049e60(void);
int FUN_8c04c3c0(void);
int FUN_8c050000(int, int, int, int);
int FUN_8c050272(void);
int FUN_8c052f94(void);
int FUN_8c054cea(void);
int FUN_8c056960(float, float, float);
int FUN_8c057588(void);
int FUN_8c05a100(void);
int FUN_8c05b2c8(int, int, int);
int FUN_8c05c8e0(void);
int FUN_8c05ce20(int, int, int, int, int, int, int, int, int, int);
int FUN_8c05d4c0(void);
int FUN_8c060b60(void);
int FUN_8c0621dc(void);
int FUN_8c06c99c(void);
int FUN_8c06ca00(void);
int FUN_8c06cbfc(int, int);
int FUN_8c06cc14(int);
int FUN_8c075fe0(int);
int FUN_8c075ff6(int);
int FUN_8c076ee0(void);
int FUN_8c078140(void);
int FUN_8c078370(int);
int FUN_8c0d1168(int, int);
int syChainAddHandler(int, int, int, int);
int syTmrCountToMicro(int);
int syTmrGetCount(void);
int thunk_FUN_8c0169e0(int);
int thunk_FUN_8c08cb60(void);
int thunk_FUN_8c0ddef8(void);
int FUN_8c0185a0(int a4, int a5, int a6, int a7);

int FUN_8c0185a0(int a4, int a5, int a6, int a7)
{
    int stk[2860];
    register int t11;
    register int t24;
    register int t200;
    register int t202;
    register int t205;
    register int t206;
    register int t207;
    register int t210;
    register int t217;
    register int t220;
    register int t221;
    register int t245;
    register int t222;
    register int t223;
    int t224;
    register int t225;
    register int t226;
    register int t227;
    int t228;
    register int t229;

    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
    *(unsigned int *)0x8C300AC8 = 0x0;
    *(unsigned short *)0x8C157E90 = (*(short *)0x8C12ECA4);
    (((struct o0_uchar *)0x8C157E17)->v) = 0x0;
    (((struct o1_uchar *)0x8C157E17)->v) = 0xFF;
    (((struct o0_uint *)0x8C157F80)->v) = 0x0;
    (((struct o4_uint *)0x8C157F80)->v) = 0x0;
    (((struct o8_uint *)0x8C157F80)->v) = 0x0;
    (((struct o24_uint *)0x8C157F80)->v) = 0x0;
    (((struct o28_uint *)0x8C157F80)->v) = 0x0;
    (((struct o18_uint *)0x8C157F80)->v) = 0x0;
    (((struct o1C_uint *)0x8C157F80)->v) = 0x0;
    (((struct o20_uint *)0x8C157F80)->v) = 0x0;
    (((struct o0_uchar *)0x8C1589EC)->v) = 0x0;
    (((struct o1_uchar *)0x8C1589EC)->v) = 0x0;
    (((struct o2_uchar *)0x8C1589EC)->v) = 0x0;
    FUN_8c050000(a4, a5, a6, a7);
    FUN_8c047480();
    FUN_8c05c8e0();
    FUN_8c04489c();
    FUN_8c078140();
    thunk_FUN_8c0ddef8();
    *(unsigned int *)(((int)stk + 4)) = 0x8C0CBAB0;
    FUN_8c06cbfc(0x8C0CBAB0, 0x1);
    FUN_8c06cc14((*(int *)(((int)stk + 4))));
    FUN_8c06ca00();
    t11 = 0x7;
    for (;;) {
        FUN_8c05b2c8(t11, 0xFFFFFFFF, 0xFFFFFFFF);
        t11 = (t11 - 1);
        FUN_8c05b2c8(t11, 0xFFFFFFFF, 0xFFFFFFFF);
        t11 = (t11 - 1);
        if ((int)t11 < 0) {
            break;
        }
    }
    FUN_8c078370(0x1);
    FUN_8c06c99c();
    FUN_8c054cea();
    FUN_8c052f94();
    thunk_FUN_8c08cb60();
    FUN_8c075fe0(0x8C0BEE20);
    FUN_8c017ae8((0x2CAC + ((int)stk + 0)));
    (((struct oC_uint *)0x8C0CC930)->v) = (syChainAddHandler(0x900, 0x8C0180A0, 0x70, 0x0));
    FUN_8c075ff6(0x8C0BEE38);
    FUN_8c075ff6(0x8C0BEE4C);
    t24 = *(signed char *)0x8C1589F0;
    if ((unsigned char)t24 != 0) {
        if ((unsigned char)t24 == 1) {
            FUN_8c075ff6(0x8C0BEE7C);
            (((struct o0_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE7C);
            (((struct o1_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE7D);
            (((struct o2_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE7E);
            (((struct o3_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE7F);
            (((struct o4_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE80);
            (((struct o5_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE81);
            (((struct o6_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE82);
            (((struct o7_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE83);
            (((struct o8_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE84);
            (((struct o9_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE85);
            (((struct oA_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE86);
            (((struct oB_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE87);
            (((struct oC_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE88);
            (((struct oD_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE89);
            (((struct oE_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE8A);
            (((struct oF_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE8B);
            (((struct o10_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE8C);
            (((struct o11_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE8D);
            (((struct o12_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE8E);
            (((struct o13_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE8F);
            (((struct o14_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE90);
            (((struct o15_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE91);
            (((struct o16_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE92);
            (((struct o17_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE93);
            (((struct o18_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE94);
            (((struct o19_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE95);
            (((struct o1A_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE96);
        } else {
            if ((unsigned char)t24 == 2) {
                FUN_8c075ff6(0x8C0BEE98);
                (((struct o0_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE98);
                (((struct o1_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE99);
                (((struct o2_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE9A);
                (((struct o3_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE9B);
                (((struct o4_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE9C);
                (((struct o5_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE9D);
                (((struct o6_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE9E);
                (((struct o7_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE9F);
                (((struct o8_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEA0);
                (((struct o9_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEA1);
                (((struct oA_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEA2);
                (((struct oB_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEA3);
                (((struct oC_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEA4);
                (((struct oD_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEA5);
                (((struct oE_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEA6);
                (((struct oF_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEA7);
                (((struct o10_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEA8);
                (((struct o11_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEA9);
                (((struct o12_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEAA);
                (((struct o13_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEAB);
                (((struct o14_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEAC);
                (((struct o15_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEAD);
                (((struct o16_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEAE);
                (((struct o17_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEAF);
                (((struct o18_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEB0);
                (((struct o19_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEB1);
                (((struct o1A_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEB2);
                (((struct o1B_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEB3);
            } else {
                if ((unsigned char)t24 == 3) {
                    FUN_8c075ff6(0x8C0BEEB4);
                    (((struct o0_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEB4);
                    (((struct o1_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEB5);
                    (((struct o2_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEB6);
                    (((struct o3_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEB7);
                    (((struct o4_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEB8);
                    (((struct o5_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEB9);
                    (((struct o6_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEBA);
                    (((struct o7_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEBB);
                    (((struct o8_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEBC);
                    (((struct o9_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEBD);
                    (((struct oA_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEBE);
                    (((struct oB_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEBF);
                    (((struct oC_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEC0);
                    (((struct oD_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEC1);
                    (((struct oE_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEC2);
                    (((struct oF_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEC3);
                    (((struct o10_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEC4);
                    (((struct o11_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEC5);
                    (((struct o12_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEC6);
                    (((struct o13_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEC7);
                    (((struct o14_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEC8);
                    (((struct o15_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEC9);
                    (((struct o16_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEECA);
                    (((struct o17_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEECB);
                    (((struct o18_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEECC);
                    (((struct o19_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEECD);
                    (((struct o1A_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEECE);
                    (((struct o1B_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEECF);
                } else {
                    if ((unsigned char)t24 == 4) {
                        FUN_8c075ff6(0x8C0BEED0);
                        (((struct o0_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEED0);
                        (((struct o1_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEED1);
                        (((struct o2_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEED2);
                        (((struct o3_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEED3);
                        (((struct o4_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEED4);
                        (((struct o5_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEED5);
                        (((struct o6_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEED6);
                        (((struct o7_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEED7);
                        (((struct o8_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEED8);
                        (((struct o9_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEED9);
                        (((struct oA_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEDA);
                        (((struct oB_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEDB);
                        (((struct oC_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEDC);
                        (((struct oD_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEDD);
                        (((struct oE_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEDE);
                        (((struct oF_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEDF);
                        (((struct o10_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEE0);
                        (((struct o11_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEE1);
                        (((struct o12_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEE2);
                        (((struct o13_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEE3);
                        (((struct o14_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEE4);
                        (((struct o15_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEE5);
                        (((struct o16_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEE6);
                        (((struct o17_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEE7);
                        (((struct o18_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEE8);
                        (((struct o19_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEE9);
                        (((struct o1A_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEEEA);
                    }
                }
            }
        }
    } else {
        FUN_8c075ff6(0x8C0BEE60);
        (((struct o0_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE60);
        (((struct o1_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE61);
        (((struct o2_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE62);
        (((struct o3_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE63);
        (((struct o4_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE64);
        (((struct o5_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE65);
        (((struct o6_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE66);
        (((struct o7_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE67);
        (((struct o8_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE68);
        (((struct o9_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE69);
        (((struct oA_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE6A);
        (((struct oB_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE6B);
        (((struct oC_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE6C);
        (((struct oD_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE6D);
        (((struct oE_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE6E);
        (((struct oF_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE6F);
        (((struct o10_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE70);
        (((struct o11_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE71);
        (((struct o12_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE72);
        (((struct o13_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE73);
        (((struct o14_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE74);
        (((struct o15_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE75);
        (((struct o16_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE76);
        (((struct o17_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE77);
        (((struct o18_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE78);
        (((struct o19_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE79);
        (((struct o1A_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE7A);
        (((struct o1B_uchar *)0x8C174E10)->v) = (*(signed char *)0x8C0BEE7B);
    }
    FUN_8c01e6dc(0x0);
    FUN_8c05d4c0();
    FUN_8c050272();
    FUN_8c060b60();
    FUN_8c043b4c();
    (((struct o0_uint *)0x8C0CC930)->v) = 0x1;
    FUN_8c0154d0();
    FUN_8c044da0();
    t200 = syTmrGetCount();
    t202 = 0x8C0BEF00;
    if ((*(int *)0x8C0C3E04) == 0) {
        t202 = 0x8C0BEEEC;
    }
    FUN_8c047cd8(t202, 0x1, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    for (;;) {
        t205 = syTmrGetCount();
        t206 = FUN_8c0d1168(t200, t205);
        t207 = syTmrCountToMicro(t206);
        if ((unsigned int)t207 >= (unsigned int)0x5B8D80) {
            break;
        }
    }
    FUN_8c048520();
    DCLoad_LoadFixTmp((0x236C + ((int)stk + 0)), (((int)stk + 0) + 0x8));
    for (;;) {
        t210 = thunk_FUN_8c0169e0((0x236C + ((int)stk + 0)));
        if (t210 != 0) {
            break;
        }
    }
    FUN_8c0487e0((0x236C + ((int)stk + 0)));
    FUN_8c01136e(0x8C0BEF10);
    *(unsigned int *)(((int)stk + 4)) = 0x8C0CAEB0;
    FUN_8c06cbfc(0x8C0CAEB0, 0x1);
    FUN_8c06cc14((*(int *)(((int)stk + 4))));
    FUN_8c06ca00();
    t217 = 0x7;
    for (;;) {
        FUN_8c05b2c8(t217, 0xFFFFFFFF, 0xFFFFFFFF);
        t217 = (t217 - 1);
        FUN_8c05b2c8(t217, 0xFFFFFFFF, 0xFFFFFFFF);
        t217 = (t217 - 1);
        if ((int)t217 < 0) {
            break;
        }
    }
    *(unsigned int *)0x8C0CD824 = 0x0;
    *(unsigned int *)0x8C0CD8C0 = 0x1;
    t220 = FUN_8c020dec(0x0, 0x0);
    if (t220 == 0) {
        t221 = FUN_0c182b6e(((int)stk + 0));
        if ((t221 == 0) && (((t222 = *(int *)(((int)stk + 0)), t223 = *(signed char *)((t222 + 0x8)), t223 != 0) && (t224 = *(int *)(((int)stk + 0)), t225 = *(int *)((t224 + 0x4)), t225 == 0x41474553)) || ((t226 = *(int *)(((int)stk + 0)), t227 = *(signed char *)((0x16C + t226)), t227 != 0) && (t228 = *(int *)(((int)stk + 0)), t229 = (((struct o168_int *)(t228))->v), t229 == 0x41474553)))) {
            *(unsigned int *)0x8C0CD824 = 0x1;
        }
        FUN_8c020e98(t221);
    }
    *(unsigned int *)0x8C0CD8C0 = 0x0;
    FUN_8c01b1a0();
    FUN_8c04758c(((((struct o98_int *)((*(int *)0x8C0CE2A8)))->v)), ((((struct o94_int *)((*(int *)0x8C0CE2A8)))->v)), 0x8C300A6C, 0x1);
    FUN_8c057588();
    *(unsigned short *)0x8C0CE688 = 0x0;
    FUN_8c049e60();
    t245 = *(signed char *)0x8C1589F0;
    DCLoad_LoadLanguageTexts(((((((unsigned char)t245 << 2) + (unsigned char)t245) << 2) << 1) + ((((struct o30_int *)0x8C157F80)->v))));
    FUN_8c05ce20(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20));
    FUN_8c04c3c0();
    FUN_8c0621dc();
    FUN_8c05a100();
    FUN_8c0197c0(0x8C157FB4);
    FUN_8c0197c0(0x8C15801C);
    (((struct o7_uchar *)0x8C1589EC)->v) = 0x0;
    FUN_8c076ee0();
    return (FUN_8c056960(1.0f, (1.0f + 1.0f), 0.0f));
}

