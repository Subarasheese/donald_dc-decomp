/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_c): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o130_float { char p[0x130]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o168_int { char p[0x168]; int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1BC_int { char p[0x1BC]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o208_float { char p[0x208]; float v; };
struct o20C_float { char p[0x20C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o60_int { char p[0x60]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o72_short { char p[0x72]; short v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uchar { char p[0x78]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o88_int { char p[0x88]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oF8_float { char p[0xF8]; float v; };
extern int FUN_0c187a88();
int FUN_0c187d98(int, int, int);
int FUN_8c010fa0(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c014eaa(int, int, int);
int FUN_8c015816(int, int, float);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c015ea8(int, int, int, int);
int FUN_8c01638a(int, int);
int FUN_8c0163ce(int, int);
int FUN_8c033d00(int, int, int, int);
int FUN_8c034480(int, int, int, int);
int FUN_8c034ac0(int, int, int, int);
int FUN_8c0353c0(int, int, int);
int FUN_8c035780(int, int, int);
int FUN_8c035920(int, int, int, int);
int FUN_8c035be0(int, int, int, int);
int FUN_8c0388f8(int);
int FUN_8c0389f8(void);
int FUN_8c03b11e(int);
int FUN_8c0439e0(int, int, int);
int FUN_8c044fc0(int);
int FUN_8c046e40(int);
int FUN_8c04a8b8(int);
int FUN_8c04a8c0(int);
int FUN_8c04e28a(int);
int FUN_8c04fb24(int);
int FUN_8c050954(int);
int FUN_8c050ae0(int, float, float, float, float);
int FUN_8c050bca(int);
int FUN_8c050bee(int);
int fn_vMSSoundInitValueSAI(int);
int FUN_8c051d00(int);
int FUN_8c051f00(int, int);
int FUN_8c05256e(int);
int FUN_8c05a680(int);
int FUN_8c05bc8a(int);
int FUN_8c05bd92(void);
int FUN_8c05c140(int);
int FUN_8c05caa0(int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SAI_fn_bRemoveValueFromTable(int, int);
int FUN_8c065166(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c071ce0(int);
int FUN_8c0721b8(int);
int FUN_8c0729f6(int, int, int, int);
int FUN_8c0735a0(int, int);
int FUN_8c07621a(int, int, int, int, int, int);
int FUN_8c07a540(int, float);
int FUN_8c07aa7e(int, int);
int FUN_8c07b892(int);
int FUN_8c07b9a0(int);
int FUN_8c07ba18(int);
int FUN_8c07bdbc(int);
int FUN_8c07be60(int, int, int, int);
int FUN_8c07c540(int, int, int, int);
int FUN_8c089300(int);
int FUN_8c08e1e0(int, int, int, int, int, int, int);
int FUN_8c08eae0(int, int);
int FUN_8c08ebae(int);
int FUN_8c0909d0(int, int, int);
int FUN_8c0909e6(int);
int SAI_fn_eVerifyFlags(int);
int fn_hSearchAnElementInList(int, int, int);
float FUN_8c09cff8(float, float);
int FUN_8c09d954(int, int);
void FUN_8c09e24e(int, int, int, int, float, float);
int FUN_8c09fd30(int, int, int, int, float, float);
extern int FUN_8c0a2f0e();
int FUN_8c0b6c40(int, int);
int FUN_8c0cd060(void);
int FUN_8c0cd1dc(void);
int FUN_8c0d1004(int);
int FUN_8c0d6e7c(void);
int FUN_8c0d6f04(int, int);
int FUN_8c0d6f40(int, int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d6fdc(void);
int FUN_8c0dda14(void);
int _add(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int kmiWriteRegister(int, int);
int kmyiCheckNativeHandle(int);
int sdARM7ResetKeep(void);
int sdPrimaryHostCmdFlush(void);
int sdPrimaryHostCmdWrite(int, int);
int sdSndMemClear(void);
int sprintf(int, int, int, int, int);
int syBtExit(void);
int vmsfs_c_progress(int);
int vmsio_get_media_info(int, int);
int FUN_8c06d920(int a4, int a5, int a6, int a7);
int FUN_8c0a01a0(int a4, int a5, int a6);
int FUN_8c0cd0d8(int a4, int a5, int a6);
int sd2ndHostCmdSendList(int a4, int a5);
int FUN_8c09e480(int a4, int a5, float f4, float f5);
int FUN_8c05265a(int a4, int a5, int a6, int a7);
int _mult(int a4, int a5, int a6);
int FUN_8c01315c(void);
int FUN_8c037d88(int a4);
int FUN_8c07c7c0(int a4, int a5, int a6, int a7);
int FUN_8c0aa540(int a4);
int kmyStartRenderTexture(int a4, int a5, int a6);
void FUN_8c04e440(int a4, int a5, int a6, int a7);
int FUN_8c075ca0(int a4, int a5, int a6);
int FUN_8c07b13e(int a4, float f4, float f5, float f6);
float FUN_8c092002(int a4, float f4);
int vmsfs_mediainfo_retry(int a4, int a5);
int FUN_8c02c1c0(int a4, int a5, int a6, int a7);
int FUN_8c02d5ee(int a4, int a5, int a6, int a7);
int FUN_8c05a904(int a4);
int FUN_8c05c380(int a4, int a5);
int FUN_8c05c8b0(void);
int FUN_8c0a131c(int a4, int a5, float f4, float f5, float f6);
int fn_p_stCollisionWP(int a4, int a5, int a6, int a7);
int sdModuleOpenPort(int a4, int a5);
int fn_p_stLightCondition(int a4, int a5, int a6);
int FUN_8c035e60(int a4, int a5, int a6);
int FUN_8c04fbcc(int a4);
int SAI_fn_p_vGetTableValuePointerOf(int a4, int a5);
int FUN_8c06c64c(int a4, int a5, int a6);
int FUN_8c074aca(int a4, int a5, int a6, int a7);
int FUN_8c08eb02(int a4, int a5, int a6, int a7);
void gdFsTrans32(int a4, int a5, int a6, int a7);
int FUN_8c0739a0(int a4, int a5, int a6);
int FUN_8c077e6e(int a4, int a5, int a6, float f4);
void FUN_8c09e3a0(int a4, int a5, int a6, int a7, int a8);
int kmyStartRender(int a4, int a5);
int fn_p_stReportOnSurfaceCondition(int a4, int a5, int a6);
int fn_p_st_UserEvent_IsSet(int a4, int a5, int a6, int a7);
int FUN_8c044140(void);
int FUN_8c050764(int a4);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}



int FUN_8c0a131c(int a4, int a5, float f4, float f5, float f6)
{
    int stk[7];
    register int t39;
    register float u6;
    register float u36;
    register int t11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u17;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    int t7;
    register int t8;
    float s1;
    float s2;

    t39 = 0x1;
    if (((((struct o60_int *)((*(int *)((a4 + 0x8)))))->v)) != 0) {
        u6 = ((float)(*(short *)0x8C304CA0) * (*(float *)0x8C157E78));
        t39 = 0x1;
        u36 = f4;
        if (((u6 * 1000.0f) > ((((struct o70_float *)((*(int *)((a4 + 0x8)))))->v))) && (t7 = *(int *)((a4 + 0x8)), t8 = *(signed char *)((0x75 + t7)), ((unsigned char)t8 & 8) != 0)) {
            FUN_8c05e612((((int)stk + 0) + 0x10), a5, ((*(int *)((a4 + 0x8))) + 0x10));
            t11 = *(int *)((a4 + 0x8));
            u12 = *(float *)(((int)stk + 16));
            u13 = *(float *)(((int)stk + 20));
            u14 = *(float *)(((int)stk + 24));
            *(unsigned int *)(((int)stk + 0)) = t11;
            u15 = (u13 * u13);
            u15 = u15 + u12 * u12;
            u17 = u15;
            u17 = u17 + u14 * u14;
            FUN_8c05e612((((int)stk + 0) + 0x4), ((*(int *)(((int)stk + 0))) + 0x1C), (t11 + 0x10));
            u19 = *(float *)(((int)stk + 4));
            u20 = *(float *)(((int)stk + 8));
            u21 = *(float *)(((int)stk + 12));
            u22 = (u20 * u20);
            u22 = u22 + u19 * u19;
            u23 = u22;
            u23 = u23 + u21 * u21;
            t39 = 0x1;
            s1 = _builtin_sqrtf(u17);
            s2 = _builtin_sqrtf(u23);
            if (!(s1 > (s2 + 0.5f))) {
                t39 = 0x0;
            }
            s1;
            u36 = (s2 + 0.5f);
        }
    }
    return t39;
}



int FUN_8c0739a0(int a4, int a5, int a6)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    if ((int)(unsigned char)(*(signed char *)((a5 + 0x0))) > 0) {
        t3 = 0x0;
        for (;;) {
            t4 = FUN_8c0735a0(a4, (*(int *)(((((unsigned char)t3 << 2) + (a5 + 0x4)) + 0x0))));
            t3 = (t3 + 0x1);
            if ((int)(unsigned char)t3 >= (int)(unsigned char)(*(signed char *)((a5 + 0x0)))) {
                break;
            }
        }
        t3 = t4;
    } else {
        t4 = a6;
    }
    t5 = t3;
    if ((int)(unsigned char)(*(signed char *)((a6 + 0x0))) > 0) {
        t6 = t3;
        t3 = t4;
        t4 = 0x0;
        for (;;) {
            t7 = *(int *)(((((unsigned char)t4 << 2) + (a6 + 0x4)) + 0x0));
            t8 = 0x0;
            if (((int)(unsigned char)(*(signed char *)((a5 + 0x0))) > 0) && (t0 = *(int *)((a5 + 0x4)), t0 != t7)) {
                t9 = 0x0;
                for (;;) {
                    t9 = (t9 + 0x1);
                    if (((int)(unsigned char)t9 < (int)(unsigned char)(*(signed char *)((a5 + 0x0)))) && (t1 = *(int *)(((((unsigned char)t9 << 2) + (a5 + 0x4)) + 0x0)), t2 = t1, t2 != t7)) continue;
                    break;
                }
                t8 = t9;
            }
            if ((*(int *)(((((unsigned char)t8 << 2) + (a5 + 0x4)) + 0x0))) != t7) {
                t6 = (FUN_8c0735a0(a4, t7));
            } else {
                t7 = t2;
                t8 = t3;
            }
            t2 = t7;
            t3 = t8;
            t4 = (t4 + 0x1);
            if ((int)(unsigned char)t4 >= (int)(unsigned char)(*(signed char *)((a6 + 0x0)))) {
                break;
            }
        }
        t5 = t6;
    }
    return t5;
}


int FUN_8c077e6e(int a4, int a5, int a6, float f4)
{
    int stk[7];

    register int R2;
    register int R3;
    register float F2;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    v0_1 = a4;
    v0_0 = a5;
    v0_2 = a6;
    w0_0 = f4;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    FUN_8c05e612((((int)stk + 0) + 0x10), v0_1, v0_2);
    FUN_8c05e5f4((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x10), v0_0);
    v0_1 = (v0_0);
    w0_1 = (w0_0);
    w0_0 = ((-w0_0));
    w0_2 = ((*(float *)(((int)stk + 16))));
    w0_3 = ((*(float *)(((int)stk + 4))));
    if ((!((*(float *)((v0_0 + 0x0))) > 0.0f))) goto L_8C077EB4;
    if ((w0_2 > w0_1)) goto L_8C077F08;
    if ((!(w0_0 > w0_3))) goto L_8C077EBC;
    L_8C077F08:;
    v0_0 = (0x0);
    L_8C077F0E:;
    return v0_0;
    L_8C077EBC:;
    w0_2 = ((*(float *)(((int)stk + 20))));
    w0_3 = ((*(float *)(((int)stk + 8))));
    if ((!(((((struct o4_float *)(v0_1))->v)) > 0.0f))) goto L_8C077EDA;
    if ((w0_2 > w0_1)) goto L_8C077F08;
    if ((!(w0_0 > w0_3))) goto L_8C077EE2;
    goto L_8C077F08;
    L_8C077EE2:;
    w0_2 = ((*(float *)(((int)stk + 24))));
    w0_3 = ((*(float *)(((int)stk + 12))));
    if ((!(((((struct o8_float *)(v0_1))->v)) > 0.0f))) goto L_8C077F00;
    if ((w0_2 > w0_1)) goto L_8C077F08;
    if ((!(w0_0 > w0_3))) goto L_8C077F0C;
    goto L_8C077F08;
    L_8C077F0C:;
    v0_0 = (0x1);
    goto L_8C077F0E;
    L_8C077F00:;
    if ((w0_0 > w0_2)) goto L_8C077F08;
    if ((!(w0_3 > w0_1))) goto L_8C077F0C;
    goto L_8C077F08;
    L_8C077EDA:;
    if ((w0_0 > w0_2)) goto L_8C077F08;
    if ((w0_3 > w0_1)) goto L_8C077F08;
    goto L_8C077EE2;
    L_8C077EB4:;
    if ((w0_0 > w0_2)) goto L_8C077F08;
    if ((w0_3 > w0_1)) goto L_8C077F08;
    goto L_8C077EBC;
}



int FUN_8c044140(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C0CC8D4;
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x0)));
    }
    if (t0 != 0) {
        t2 = t1;
        t1 = t0;
        for (;;) {
            t3 = FUN_8c03b11e((*(int *)((t1 + 0x10))));
            if (t3 != 0) {
                t0 = (FUN_8c051f00((*(int *)((t1 + 0x10))), 0x1));
            } else {
                if ((*(int *)((t1 + 0x0))) != 0) {
                    *(unsigned int *)(((*(int *)((t1 + 0x0))) + 0x4)) = (*(int *)((t1 + 0x4)));
                }
                if ((*(int *)((t1 + 0x4))) != 0) {
                    *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = (*(int *)((t1 + 0x0)));
                }
                if ((*(int *)((t1 + 0x8))) != 0) {
                    t3 = *(int *)((t1 + 0x8));
                    *(unsigned int *)((t3 + 0x8)) = ((*(int *)((t3 + 0x8))) - 1);
                    if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x0))) == t1) {
                        *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x0)) = (*(int *)((t1 + 0x0)));
                    }
                    if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x4))) == t1) {
                        *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x4)) = (*(int *)((t1 + 0x4)));
                    }
                }
                *(unsigned int *)((t1 + 0x0)) = 0x0;
                *(unsigned int *)((t1 + 0x4)) = 0x0;
                *(unsigned int *)((t1 + 0x8)) = 0x0;
                t3 = FUN_8c051d00((*(int *)((t1 + 0x10))));
                *(unsigned int *)((t1 + 0x10)) = t3;
                t0 = t3;
            }
            t1 = t2;
            if (t1 != 0) {
                t2 = (*(int *)((t1 + 0x0)));
            } else {
                t2 = 0x0;
            }
            if (t1 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}
