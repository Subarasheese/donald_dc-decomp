/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_v): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[1]; } Stk1;
typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o17C_int { char p[0x17C]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o184_int { char p[0x184]; int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2F_uchar { char p[0x2F]; unsigned char v; };
struct o3E_short { char p[0x3E]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uchar { char p[0x64]; unsigned char v; };
struct o65_uchar { char p[0x65]; unsigned char v; };
struct o66_uchar { char p[0x66]; unsigned char v; };
struct o67_uchar { char p[0x67]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o92_ushort { char p[0x92]; unsigned short v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oF0_uchar { char p[0xF0]; unsigned char v; };
int FUN_0c187a88(int, int, int);
int FUN_8c0103dc(int, int, int);
int FUN_8c012840(int, int);
int FUN_8c012a38(int, int, int, int);
int FUN_8c012acc(int);
int FUN_8c014eaa(int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0153d8(int, int, int, int);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c015ea8(int, int, int, int);
int FUN_8c01638a(int, int);
int FUN_8c018820(int);
int FUN_8c0199c4(int);
int FUN_8c019e40(int);
int FUN_8c019e50(int);
int FUN_8c01bb4a(int);
int FUN_8c027fc0(void);
int FUN_8c032920(int);
int FUN_8c033008(int);
int fn_vReinitAIComport(int);
int FUN_8c0337f4(int, int);
int FUN_8c0388c0(float);
float FUN_8c0388ea(void);
float FUN_8c03aeda(float);
int FUN_8c043120(int);
int FUN_8c044f2a(int, int);
int fn_vBrainAlloc(int);
int FUN_8c04a8d0(int);
int FUN_8c051a0a(int, int);
int FUN_8c056044(int);
int FUN_8c056960(float, float, float);
int FUN_8c05aac6(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e630(int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e964(int, int);
int FUN_8c06093c(int);
int FUN_8c060958(int);
int FUN_8c060f98(int);
int FUN_8c063368(void);
int FUN_8c063374(void);
int FUN_8c063378(void);
int sndmem_ReportError(void);
int FUN_8c063d46(int, int);
int FUN_8c064160(int, int);
int FUN_8c064e90(int);
int FUN_8c065166(int);
int FUN_8c068580(int, int, int);
int FUN_8c0686b8(int, int, int);
float FUN_8c0686fc(float);
int FUN_8c070c80(int, int, int, int, int, int);
int fn_ucIsThereAnotherCommand(int, int);
int FUN_8c074080(int, int);
int FUN_8c0794a0(int, int);
int FUN_8c07fed2(void);
int FUN_8c07fee4(void);
int FUN_8c0810a0(int);
int FUN_8c083140(int, int, int);
int FUN_8c0841b8(int);
int FUN_8c08ebae(int);
int FUN_8c090a20(int, int, int, int, int);
int FUN_8c09d4e0(void);
int FUN_8c09d6ae(int, int);
int FUN_8c09d7ca(int, int, int);
int FUN_8c0b28c0(int, int, int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d9ce0(int, int);
int FUN_8c0df0e0(int);
int FUN_8c0e0860(int, int);
int FUN_8c0e2c38(int, int);
int FUN_8c0f2a90(int, int);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern void _builtin_st_ext(float (*)[4]);
int buDeleteFile(int, int);
int buGetLastError(int);
float cos(float);
int fmcalccrc(int, int);
int kmiWriteRegister(int, int);
int kmyGetDisplayParametersInfo(int, int, int);
int kmyReleaseRenderPacket(int);
int kmyiCheckNativeHandle(int);
int ovLibDeleteTbl(int);
int ovLibEntryTbl(int);
int sdSetHostCmd(int);
int strncpy(int, int, int);
int syBtCfgSet(int, int, int);
int syCfgConvLang(int);
int syCfgGetDefaultLanguage(int, int);
int thunk_FUN_8c0daa9e(void);
int vmsfs_c_getstate(int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vmsfs_c_settime(int, int);
int vmsfs_c_setvolume(int, int);
int vsprintf(int, int, int);
int FUN_8c051b6c(int a4, int a5, int a6);
int FUN_8c01bae0(void);
int FUN_8c05c0a2(int a4);
int FUN_8c063900(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0906a0(int a4, int a5, int a6, int a7);
int FUN_8c06ecfc(int a4, int a5, int a6, int a7);
int FUN_8c0715e0(int a4, int a5);
int FUN_8c015b80(int a4, float f4);
int FUN_8c015c3e(int a4, float f4);
int FUN_8c02f820(int a4, int a5, int a6, int a7);
int FUN_8c03a8e0(int a4, int a5, int a6, int a7);
int FUN_8c06de40(int a4, int a5, int a6, int a7);
int FUN_8c075100(int a4, int a5, int a6, int a7);
int FUN_8c081340(int a4, int a5, int a6);
int FUN_8c08262e(int a4, int a5);
int FUN_8c088bda(int a4);
int FUN_8c0b0200(int a4, int a5, int a6, int a7);
int syCfgGetLanguage(int a4, int a5, int a6);
int buFormatDisk(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0e2910(int a4, int a5, int a6, int a7);
int syG2DmaSetPrm(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
int FUN_8c010658(int a4, int a5);
int AI_fn_pBeginRepeat(int a4, int a5, int a6, int a7);
int FUN_8c038620(void);
int FUN_8c043d00(int a4, int a5, int a6);
int FUN_8c050272(void);
float FUN_8c05e0dc(int a4, int a5, int a6, int a7);
int FUN_8c065dc0(int a4, int a5, int a6);
int FUN_8c069a02(int a4, int a5, int a6);
int FUN_8c07172a(int a4, int a5, int a6);
int fn_ucGetActionReturn(int a4, int a5, int a6);
int kmiWriteDispModeRegisters(void);
int kmyDeleteNativeBuffer(int a4, int a5);
int FUN_8c0e0780(int a4, int a5, int a6);
int sdSndSetSpace(int a4, int a5);
void FUN_8c019040(int a4);
void FUN_8c018fc0(int a4);
int fn_p_stAlw_IsMine(int a4, int a5, int a6, int a7);
void FUN_8c0333cc(int a4);
int FUN_8c070afe(int a4, int a5, int a6, int a7);
int kmyGetFrameBufferSize(int a4);
int FUN_8c0b2980(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
int FUN_8c0f05f4(int a4, int a5);
int FUN_8c0f0750(int a4, int a5, int a6);
int FUN_8c0f1ea0(int a4, int a5);
int FUN_8c014d94(void);
int FUN_8c018280(int a4);
int FUN_8c01984c(Stk4 s);
float FUN_8c0360f6(void);
int FUN_8c043860(int a4, int a5);
int FUN_8c043a80(int a4, int a5);
int FUN_8c04cfa4(int a4, int a5);
int FUN_8c040660(int a4, int a5);
int FUN_8c058a76(int a4, int a5, int a6, int a7);
int FUN_8c061c00(void);
void FUN_8c064894(int a4);
int FUN_8c0654ce(int a4, int a5);
int FUN_8c06f9ea(int a4, int a5, int a6, int a7);
float FUN_8c07627c(float f4);
float FUN_8c081292(int a4, int a5, int a6);
int FUN_8c096e92(int a4);
int FUN_8c0cc88a(int a4);
int FUN_8c0cc8e2(int a4);
int FUN_8c0d6980(int a4, int a5);
int fmMngReadData(int a4);
int kmyConnectInterrupt(int a4, int a5, int a6);
int FUN_8c0105ac(Stk1 s);
int FUN_8c016bd6(int a4);
int FUN_8c06433a(int a4, int a5, int a6);
int FUN_8c0812ea(int a4, int a5, int a6);
int FUN_8c092c40(int a4, int a5, int a6);


int FUN_8c063900(int a4, int a5, int a6, int a7, int a8)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = FUN_8c012840(a6, 0x8C0C2554);
    t2 = 0x0;
    if (t1 != 0) {
        t3 = FUN_8c012a38(a4, 0x1, a5, t1);
        FUN_8c012acc(t1);
        if ((a8 != 0) && (t0 = (int)(((unsigned int)a5) & 1), (int)((unsigned int)a5 >> 1) > 0)) {
            t0 = a4;
            t1 = ((unsigned int)a5 >> 1);
            for (;;) {
                t1 = (t1 - 1);
                t4 = *(signed char *)((t0 + 0x0));
                *(unsigned char *)((t0 + 0x0)) = (*(signed char *)(((t0 + 0x1) + 0x0)));
                *(unsigned char *)(((t0 + 0x1) + 0x0)) = t4;
                t0 = (t0 + 0x2);
                if ((int)t1 <= 0) {
                    break;
                }
            }
        }
        t0 = 0x1;
        if (t3 != a5) {
            t0 = 0x0;
        }
        t2 = t0;
    }
    return t2;
}


int FUN_8c015b80(int a4, float f4)
{
    int stk[10];
    register float t0;
    register float t1;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = FUN_8c0686fc(f4);
    t1 = cos(f4);
    *(float *)(((int)stk + 28)) = 1.0f;
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = t1;
    *(float *)(((int)stk + 24)) = t0;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = (-t0);
    *(float *)(((int)stk + 12)) = t1;
    return (FUN_8c015c9c((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4)));
}


int FUN_8c015c3e(int a4, float f4)
{
    int stk[10];
    register float t0;
    register float t1;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = FUN_8c0686fc(f4);
    t1 = cos(f4);
    *(float *)(((int)stk + 28)) = t1;
    *(float *)(((int)stk + 32)) = t0;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 16)) = (-t0);
    *(float *)(((int)stk + 20)) = t1;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = 1.0f;
    return (FUN_8c015c9c((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4)));
}


int FUN_8c03a8e0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((unsigned int)0x0 < (unsigned int)a5) {
        t0 = 0x0;
        for (;;) {
            t1 = FUN_8c05e964(0x0, (a5 - 1));
            t2 = FUN_8c05e964(0x0, (a5 - 1));
            t3 = *(int *)((a4 + (t1 << 2)));
            t0 = (t0 + 0x1);
            t4 = *(int *)((t3 + 0x0));
            *(unsigned int *)((t3 + 0x0)) = (*(int *)(((*(int *)((((t2 << 2) + a4) + 0x0))) + 0x0)));
            *(unsigned int *)(((*(int *)((((t2 << 2) + a4) + 0x0))) + 0x0)) = t4;
            if ((unsigned int)t0 >= (unsigned int)a5) {
                break;
            }
        }
        t0 = (t1 << 2);
    }
    return t0;
}


int FUN_8c081340(int a4, int a5, int a6)
{
    register float u0;

    u0 = *(float *)((a6 + 0x0));
    *(float *)((a4 + 0x0)) = ((*(float *)((a5 + 0x0))) * u0);
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a5))->v)) * u0);
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a5))->v)) * u0);
    u0 = (((struct o4_float *)(a6))->v);
    (((struct oC_float *)(a4))->v) = (((((struct oC_float *)(a5))->v)) * u0);
    (((struct o4_float *)((a4 + 0xC)))->v) = (((((struct o4_float *)((a5 + 0xC)))->v)) * u0);
    (((struct o8_float *)((a4 + 0xC)))->v) = (((((struct o8_float *)((a5 + 0xC)))->v)) * u0);
    u0 = (((struct o8_float *)(a6))->v);
    (((struct o18_float *)(a4))->v) = (((((struct o18_float *)(a5))->v)) * u0);
    (((struct o4_float *)((a4 + 0x18)))->v) = (((((struct o4_float *)((a5 + 0x18)))->v)) * u0);
    (((struct o8_float *)((a4 + 0x18)))->v) = (((((struct o8_float *)((a5 + 0x18)))->v)) * u0);
    return 0x8;
}



int FUN_8c010658(int a4, int a5)
{
    int stk[2];
    register int t6;
    register int t9;
    int t2;
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    for (;;) {
        if (((*(signed char *)(((*(int *)(((int)stk + 4))) + 0x0))) != 0) && (t2 = *(int *)(((int)stk + 0)), t3 = *(signed char *)((t2 + 0x0)), t3 != 0)) {
            t6 = FUN_8c019e50((*(signed char *)(((*(int *)(((int)stk + 4))) + 0x0))));
            t9 = FUN_8c019e50((*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))));
            if (t6 != t9) {
                break;
            }
            *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
            continue;
        }
        return ((*(signed char *)(((*(int *)(((int)stk + 4))) + 0x0))) - (*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))));
    }
    return ((*(signed char *)(((*(int *)(((int)stk + 4))) + 0x0))) - (*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))));
}



int FUN_8c0b2980(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
    int t13;
    int t19;

    (((struct o0_uchar *)0x8C31F310)->v) = ((signed char)(a11 >> 0));
    (((struct o1_uchar *)0x8C31F310)->v) = ((signed char)(a12 >> 0));
    (((struct o4_uint *)0x8C31F310)->v) = a4;
    (((struct o8_uint *)0x8C31F310)->v) = a6;
    (((struct oC_uint *)0x8C31F310)->v) = a5;
    (((struct o10_uint *)0x8C31F310)->v) = a7;
    (((struct o14_uint *)0x8C31F310)->v) = a8;
    (((struct o18_uint *)0x8C31F310)->v) = 0x1FFFFFF;
    (((struct o1C_uint *)0x8C31F310)->v) = a9;
    (((struct o20_ushort *)0x8C31F310)->v) = ((short)(a10 >> 0));
    if ((a4 != 0) && (a7 != 0)) {
        if ((((((struct o2C_short *)(a4))->v)) != 0) && (t13 = (((struct o2C_short *)(a7))->v), t13 != 0)) {
            if ((((((struct o2E_short *)(a4))->v)) != 0) && (t19 = (((struct o2E_short *)(a7))->v), t19 != 0)) {
                return FUN_8c0b28c0(0x8C31F310, a5, a6, a7);
            }
            return 0x2E;
        }
        return 0x2C;
    }
    return ((short)(a10 >> 0));
}



int FUN_8c014d94(void)
{
    register int t9;

    (((struct o0_uint *)0x8C15D6E4)->v) = 0x8C15D6EC;
    (((struct oC_float *)0x8C15D6E4)->v) = 1.0f;
    (((struct o8_float *)(((((struct o0_int *)0x8C15D6E4)->v))))->v) = 0.0f;
    (((struct oC_float *)(((((struct o0_int *)0x8C15D6E4)->v))))->v) = 0.0f;
    (((struct o10_float *)(((((struct o0_int *)0x8C15D6E4)->v))))->v) = 0.0f;
    (((struct o14_float *)(((((struct o0_int *)0x8C15D6E4)->v))))->v) = 1.0f;
    (((struct o18_float *)(((((struct o0_int *)0x8C15D6E4)->v))))->v) = 0.0f;
    (((struct o1C_float *)(((((struct o0_int *)0x8C15D6E4)->v))))->v) = 0.0f;
    (((struct o20_float *)(((((struct o0_int *)0x8C15D6E4)->v))))->v) = 0.0f;
    (((struct o24_float *)(((((struct o0_int *)0x8C15D6E4)->v))))->v) = 1.0f;
    t9 = FUN_8c05e630((((((struct o0_int *)0x8C15D6E4)->v)) + 0x28));
    *(unsigned int *)((((((struct o0_int *)0x8C15D6E4)->v)) + 0x0)) = 0x1;
    return t9;
}


int FUN_8c043860(int a4, int a5)
{
    register int t2;
    register int t7;
    register int t3;

    t2 = (int)((unsigned int)((signed char)(FUN_8c0841b8((*(int *)((a4 + 0x4))))) * a5) / (unsigned int)0x64);
    t7 = t2;
    if ((int)(unsigned char)t2 > (int)0x1) {
        t3 = *(int *)0x8C157E28;
        (((struct oCC_uint *)(a4))->v) = (t3 - ((int)((unsigned int)((t3 - ((((struct oCC_int *)(a4))->v))) * (unsigned char)(*(signed char *)((a4 + 0xF0)))) / (unsigned int)(unsigned char)t2)));
        (((struct oF0_uchar *)(a4))->v) = t2;
        t7 = 0xF0;
    }
    return t7;
}


int FUN_8c058a76(int a4, int a5, int a6, int a7)
{
    int stk[31];
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t3 = 0x0;
    if (((unsigned char)(*(signed char *)((0x25 + (*(int *)(((*(int *)((a6 + 0x4))) + 0x4)))))) & 4) != 0) {
        t3 = 0x1;
    }
    if ((unsigned char)t3 != 1) {
        return 0x0;
    }
    FUN_8c0153d8((((int)stk + 0) + 0x14), a5, a6, a7);
    FUN_8c014eaa((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x14), ((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))) + 0x58), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return (FUN_8c040660((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 4)))));
}


void FUN_8c064894(int a4)
{
    register int t0;
    register int t13;

    t0 = *(int *)((a4 + 0x14));
    if (t0 != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x18)) = (*(int *)((a4 + 0x18)));
    }
    if ((*(int *)((a4 + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x14)) = (*(int *)((a4 + 0x14)));
    }
    if ((*(int *)((a4 + 0x1C))) != 0) {
        t13 = *(int *)((a4 + 0x1C));
        *(unsigned int *)((t13 + 0x10)) = ((*(int *)((t13 + 0x10))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0x8))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0x8)) = (*(int *)((a4 + 0x14)));
        }
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0xC))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0xC)) = (*(int *)((a4 + 0x18)));
        }
    }
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = t0;
}


int FUN_8c0654ce(int a4, int a5)
{
    register int t6;

    if (((((struct o8_int *)0x8C0D05D8)->v)) != 1) {
        return 0xFFFFFFFF;
    }
    if (((((struct o0_int *)0x8C0D05D8)->v)) == 0) {
        return buDeleteFile(a4, a5);
    }
    FUN_8c065166(a4);
    buDeleteFile(a4, a5);
    FUN_8c065166(a4);
    t6 = buGetLastError(a4);
    FUN_8c065166(a4);
    return t6;
}


float FUN_8c081292(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (((((struct o18_float *)(a5))->v)) * ((((struct o8_float *)(a6))->v)));
    u0 = u0 + ((((struct o4_float *)(a6))->v)) * ((((struct oC_float *)(a5))->v));
    u1 = u0;
    u1 = u1 + (*(float *)((a6 + 0x0))) * (*(float *)((a5 + 0x0)));
    *(float *)((a4 + 0x0)) = u1;
    u0 = (((((struct o4_float *)((a5 + 0x18)))->v)) * ((((struct o8_float *)(a6))->v)));
    u0 = u0 + ((((struct o4_float *)(a6))->v)) * ((((struct o4_float *)((a5 + 0xC)))->v));
    u1 = u0;
    u1 = u1 + (*(float *)((a6 + 0x0))) * ((((struct o4_float *)(a5))->v));
    (((struct o4_float *)(a4))->v) = u1;
    u0 = (((((struct o8_float *)((a5 + 0x18)))->v)) * ((((struct o8_float *)(a6))->v)));
    u0 = u0 + ((((struct o4_float *)(a6))->v)) * ((((struct o8_float *)((a5 + 0xC)))->v));
    u1 = *(float *)((a6 + 0x0));
    u2 = u0;
    u2 = u2 + u1 * ((((struct o8_float *)(a5))->v));
    (((struct o8_float *)(a4))->v) = u2;
    return u1;
}


int FUN_8c0812ea(int a4, int a5, int a6)
{
    register float u0;

    u0 = *(float *)((a5 + 0x0));
    *(float *)((a4 + 0x0)) = ((*(float *)((a6 + 0x0))) * u0);
    (((struct oC_float *)(a4))->v) = (((((struct oC_float *)(a6))->v)) * u0);
    (((struct o18_float *)(a4))->v) = (((((struct o18_float *)(a6))->v)) * u0);
    u0 = (((struct o4_float *)(a5))->v);
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a6))->v)) * u0);
    (((struct o4_float *)((a4 + 0xC)))->v) = (((((struct o4_float *)((a6 + 0xC)))->v)) * u0);
    (((struct o4_float *)((a4 + 0x18)))->v) = (((((struct o4_float *)((a6 + 0x18)))->v)) * u0);
    u0 = (((struct o8_float *)(a5))->v);
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a6))->v)) * u0);
    (((struct o8_float *)((a4 + 0xC)))->v) = (((((struct o8_float *)((a6 + 0xC)))->v)) * u0);
    (((struct o8_float *)((a4 + 0x18)))->v) = (((((struct o8_float *)((a6 + 0x18)))->v)) * u0);
    return 0x8;
}
