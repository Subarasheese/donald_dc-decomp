/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_g): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o174_float { char p[0x174]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1D8_uchar { char p[0x1D8]; unsigned char v; };
struct o1D9_uchar { char p[0x1D9]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o2_short { char p[0x2]; short v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o26_uchar { char p[0x26]; unsigned char v; };
struct o27_uchar { char p[0x27]; unsigned char v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2F_uchar { char p[0x2F]; unsigned char v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o66_uchar { char p[0x66]; unsigned char v; };
struct o67_uchar { char p[0x67]; unsigned char v; };
struct o68_int { char p[0x68]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c010fa0(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c012acc(int);
int FUN_8c014eaa(int, int, int);
int FUN_8c014f10(int, int, int);
int FUN_8c0151c8(int, int);
int FUN_8c0163ce(int, int);
int FUN_8c0199c4(int);
int FUN_8c019e40(int);
int fn_p_stSimulateAllocActionTableEntry(int, int);
int FUN_8c03aa7a(int);
int FUN_8c03aa86(int);
int FUN_8c03aa8c(void);
int FUN_8c044fc0(int);
int fn_h_BrainRealAlloc(void);
int FUN_8c04a8b8(int);
int FUN_8c051050(int, int);
int FUN_8c051860(int);
int FUN_8c054c74(int, int, int, int);
int FUN_8c054f34(int, int);
int FUN_8c056040(void);
int FUN_8c0567c0(int);
int FUN_8c0567e0(int);
int FUN_8c058840(void);
int FUN_8c059dc0(int, int, int, int, int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7e8(int, int, int, int);
int snd_GetSoundEntry(int);
int FUN_8c06269e(int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c064ed8(void);
int FUN_8c065166(int);
int FUN_8c0659e0(int);
int FUN_8c065d36(int, int);
int FUN_8c065e30(int, int);
int FUN_8c066960(int, int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c071ce0(int);
int FUN_8c071d06(int, int);
int FUN_8c071ed2(int, int);
int fn_vSetProcedureActionReturn(int);
int FUN_8c074080(int, int);
int FUN_8c0810a0(int);
int FUN_8c081200(int, int);
int FUN_8c081660(int, int);
int FUN_8c0841c4(int);
int FUN_8c08585e(int, int, int);
int FUN_8c085aae(int, int, int, int, int);
int FUN_8c0869f0(int, int, int);
int FUN_8c08eae0(int, int);
int FUN_8c0932d8(int);
int FUN_8c09341a(int);
int SAI_fn_eVerifyFlags(int);
int FUN_8c09be08(int);
int FUN_8c09d1a0(int, int);
int FUN_8c0cf070(void);
int FUN_8c0d0770(int);
int FUN_8c0d6980(int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0db720(int, ...);
int FUN_8c0df0e0(int);
int FUN_8c0dfe40(int, int);
int buGetLastError(int);
int buSaveFile(int, int, int, int, int, int);
int check_cache(int);
int kmEndPass(int);
int kmEndScene(int);
int kmRender(int);
int kmSetFogDensity(int);
int kmSetFogTable(int);
int kmyGetRenderPacket(int, int);
int kmyRequestCallback(int);
int kmyiInitializeNativeBuffer(int, int, int, int);
int pdVibMxStop(int);
int sdPstmSetVol(int, int, int, int);
int sdSetHostCmd(int);
int syBtExit(void);
int vmsfs_c_progress(int);
int FUN_8c06e8f8(int a4, int a5);
int fn_p_stChangeActionProcedure(int a4, int a5, int a6, int a7);
int DCLoad_ApplyTmpFixups(int a4);
int SAI_fn_bFreeAnElementFromList(int a4, int a5, int a6);
int FUN_8c04d5fc(int a4, int a5, int a6);
int FUN_8c06536c(int a4, int a5, int a6, int a7);
int FUN_8c016b00(int a4, int a5, int a6, int a7);
int FUN_8c0386e0(void);
int fn_p_stValidityCondition(int a4, int a5, int a6, int a7);
int FUN_8c046a20(int a4);
int FUN_8c046c60(int a4, int a5);
int FUN_8c0474bc(int a4, int a5);
int FUN_8c05616a(int a4);
int FUN_8c06df68(int a4, int a5, int a6, int a7);
int FUN_8c08268c(int a4, int a5, int a6);
int FUN_8c09b2c0(void);
int FUN_8c0ae5a8(int a4, int a5, float f4);
float _in_ldexps(int a4, float f4);
int sdModuleRefInit(void);
int FUN_8c01342a(void);
int FUN_8c0560ce(void);
int FUN_8c0629b0(int a4);
int FUN_8c072008(int a4, int a5, int a6);
int kmiFLWCTRLCheckVBufOverflow(int a4, int a5, int a6, int a7);
int kmyRegisterNativeBuffer(int a4, int a5, int a6, int a7, int a8);
int FUN_8c02c4b2(int a4, int a5, int a6, int a7);
int fn_vBrainDesinit(int a4, int a5);
int FUN_8c047c40(int a4, int a5);
int FUN_8c04fa34(int a4, int a5);
int FUN_8c050840(int a4, int a5);
int FUN_8c0516c0(int a4, int a5);
int FUN_8c051602(int a4);
int FUN_8c059d00(int a4, int a5, int a6, int a7, int a8);
int FUN_8c076ea6(int a4, int a5, int a6, float f4, float f5, float f6);
int FUN_8c096188(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0b3bc0(int a4, int a5);
int FUN_8c0e6c00(int a4);
int FUN_8c0eff7c(int a4, int a5);
int fn_p_st_ACT_SetDrawFlag(int a4, int a5, int a6, int a7);
int fn_p_stSimulateAllocActionTable(int, int);
int fn_p_st_SinusEffect_SetState(int a4, int a5, int a6, int a7);
int FUN_8c06e860(int a4, int a5);
int FUN_8c07d600(void);
int FUN_8c083400(int a4);
int FUN_8c0139c6(void);
int fn_vBrainAlloc(int a4);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}


int FUN_8c0ae5a8(int a4, int a5, float f4)
{
    int stk[9];
    register int t1;
    register int t18;
    register int t21;

    t1 = *(short *)(((*(int *)((a4 + 0x10))) + 0x0));
    if (t1 != 7) {
        t21 = 0x0;
        if (t1 != 8) {
        } else {
            *(int *)((int)stk + 0) = (((int)stk + 4) + 0x4);
            FUN_8c085aae(a4, 0x0, 0x0, (((int)stk + 0) + 0x4), (((int)stk + 4) + 0x4));
            FUN_8c0869f0(a4, (((int)stk + 4) + 0x14), (*(short *)(((int)stk + 4))));
            FUN_8c0869f0(a4, (((int)stk + 4) + 0x8), (*(short *)(((int)stk + 8))));
            FUN_8c05e5f4(a5, (((int)stk + 4) + 0x14), (((int)stk + 4) + 0x8));
            *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) * 0.5f);
            (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) * 0.5f);
            (((struct o8_float *)(a5))->v) = (((((struct o8_float *)(a5))->v)) * 0.5f);
            t21 = 0x1;
        }
    } else {
        t18 = FUN_8c08585e(a4, 0x0, 0x0);
        FUN_8c0869f0(a4, a5, t18);
        t21 = 0x1;
    }
    return t21;
}


int FUN_8c059d00(int a4, int a5, int a6, int a7, int a8)
{
    int stk[5];
    register int t2;
    register int t5;
    register int t3;
    register int t66;
    register int t20;
    register int t21;
    register int t24;
    register int t26;
    register int t27;
    register int t28;
    register int t29;
    register int t31;
    register int t46;
    register int t47;
    register int t48;
    register int t49;
    register int t51;

    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 12)) = a7;
    t2 = (((struct oA0_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
    *(unsigned short *)(((int)stk + 8)) = (unsigned char)a5;
    t5 = 0x0;
    if (t2 != 0) {
        t3 = *(short *)(((int)stk + 8));
        t5 = (*(int *)(((((((unsigned short)t3 << 2) + (unsigned short)t3) << 2) + t2) + 0x0)));
    }
    t66 = 0xA0;
    if (t5 != 0) {
        if ((*(int *)((t5 + 0x0))) != 8) {
            t20 = (((struct oA0_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
            t21 = *(short *)(((int)stk + 8));
            t24 = 0x0;
            if (t20 != 0) {
                t24 = (*(int *)(((((((unsigned short)(t21 + 0x8000) << 2) + (unsigned short)(t21 + 0x8000)) << 2) + t20) + 0x0)));
            }
            t66 = 0xA0;
            if (t24 != 0) {
                t26 = *(int *)((t24 + 0x4));
                *(unsigned int *)(((int)stk + 8)) = t26;
                t27 = FUN_8c09341a(t26);
                t28 = FUN_8c0932d8(t27);
                t66 = t28;
                if (t28 != 0) {
                    t29 = *(int *)((t5 + 0x24));
                    *(int *)((int)stk + 4) = a8;
                    t31 = (*(int *)(((int)stk + 12)));
                    *(int *)((int)stk + 0) = t31;
                    t66 = (FUN_8c059dc0(a4, t28, t29, (*(int *)(((int)stk + 16))), t31, a8));
                }
            }
        } else {
            t46 = *(int *)((t5 + 0x4));
            *(unsigned int *)(((int)stk + 8)) = t46;
            t47 = FUN_8c09341a(t46);
            t48 = FUN_8c0932d8(t47);
            t66 = t48;
            if (t48 != 0) {
                t49 = *(int *)((t5 + 0x24));
                *(int *)((int)stk + 4) = a8;
                t51 = (*(int *)(((int)stk + 12)));
                *(int *)((int)stk + 0) = t51;
                t66 = (FUN_8c059dc0(a4, t48, t49, (*(int *)(((int)stk + 16))), t51, a8));
            }
        }
    }
    return t66;
}


int FUN_8c076ea6(int a4, int a5, int a6, float f4, float f5, float f6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    if ((*(float *)((a5 + 0x0))) > (*(float *)((a4 + 0x0)))) {
        u0 = *(float *)((a4 + 0x0));
        u1 = *(float *)((a5 + 0x0));
        u2 = 0.0f;
        u2 = u2 + ((u0 - u1)) * ((u0 - u1));
        u0 = u2;
    } else {
        u1 = 0.0f;
        if ((*(float *)((a4 + 0x0))) > (*(float *)((a6 + 0x0)))) {
            u2 = *(float *)((a4 + 0x0));
            u3 = *(float *)((a6 + 0x0));
            u4 = 0.0f;
            u4 = u4 + ((u2 - u3)) * ((u2 - u3));
            u1 = u4;
        }
        u0 = u1;
    }
    if (((((struct o4_float *)(a5))->v)) > ((((struct o4_float *)(a4))->v))) {
        u1 = (((struct o4_float *)(a4))->v);
        u2 = (((struct o4_float *)(a5))->v);
        u3 = u0;
        u3 = u3 + ((u1 - u2)) * ((u1 - u2));
        u1 = u3;
    } else {
        u2 = u0;
        if (((((struct o4_float *)(a4))->v)) > ((((struct o4_float *)(a6))->v))) {
            u3 = (((struct o4_float *)(a4))->v);
            u4 = (((struct o4_float *)(a6))->v);
            u5 = u0;
            u5 = u5 + ((u3 - u4)) * ((u3 - u4));
            u2 = u5;
        }
        u1 = u2;
    }
    if (((((struct o8_float *)(a5))->v)) > ((((struct o8_float *)(a4))->v))) {
        u0 = (((struct o8_float *)(a4))->v);
        u2 = (((struct o8_float *)(a5))->v);
        u3 = u1;
        u3 = u3 + ((u0 - u2)) * ((u0 - u2));
        u0 = u3;
    } else {
        u2 = u1;
        if (((((struct o8_float *)(a4))->v)) > ((((struct o8_float *)(a6))->v))) {
            u3 = (((struct o8_float *)(a4))->v);
            u4 = (((struct o8_float *)(a6))->v);
            u5 = u1;
            u5 = u5 + ((u3 - u4)) * ((u3 - u4));
            u2 = u5;
        }
        u0 = u2;
    }
    return ((((f4 * f4) > u0)) ? 1 : 0);
}


int FUN_8c096188(int a4, int a5, int a6, int a7, int a8)
{
    int stk[10];
    register int t3;
    int t11;
    register int t12;

    stk[1] = a8;
    t3 = 0x1;
    if ((*(int *)((a4 + 0x4))) != 0) {
    } else {
        t3 = (*(int *)(((*(int *)((a4 + 0x28))) + 0x10)));
    }
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x1;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    (((struct o44_uint *)(a4))->v) = (*(int *)((((int)stk + 4) + 0x0)));
    if ((*(int *)(((*(int *)((((int)stk + 4) + 0x0))) + 0x1C))) == 0) {
        *(unsigned int *)((a4 + 0x34)) = 0x0;
        *(unsigned int *)((a4 + 0x38)) = 0xFFFFFFFF;
        *(unsigned int *)((a4 + 0x3C)) = (*(int *)0x8C0CFEE4);
        return 0x0;
    }
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x20)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x38)) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = (*(int *)(((*(int *)((((int)stk + 4) + 0x0))) + 0x2C)));
    if ((t3 == 2) && (t11 = *(int *)((a4 + 0x14)), t12 = *(int *)((t11 + 0x20)), t12 != 0)) {
        *(unsigned int *)((a4 + 0x10)) = 0x1;
        *(unsigned int *)((a4 + 0x3C)) = (*(int *)(((*(int *)(((*(int *)((a4 + 0x14))) + 0x20))) + 0x0)));
    } else {
        *(unsigned int *)((a4 + 0x3C)) = (*(int *)(((*(int *)((a4 + 0x34))) + 0x0)));
    }
    if ((*(int *)(((*(int *)((a4 + 0x34))) + 0x4))) != 0) {
        *(unsigned int *)((a4 + 0x18)) = (*(int *)((a4 + 0x34)));
        *(unsigned int *)((a4 + 0x1C)) = (*(int *)((a4 + 0x38)));
        *(unsigned int *)((a4 + 0x20)) = (*(int *)(((*(int *)((a4 + 0x18))) + 0xC)));
    }
    if (t3 != 0) {
        return 0x0;
    }
    return 0x1;
}
