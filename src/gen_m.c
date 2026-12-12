/* Straight-line functions with calls and guards (batch gen_m): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o15C_uint { char p[0x15C]; unsigned int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o178_int { char p[0x178]; int v; };
struct o17C_int { char p[0x17C]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o184_int { char p[0x184]; int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C4_int { char p[0x1C4]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o320_uint { char p[0x320]; unsigned int v; };
struct o324_uint { char p[0x324]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o4EC_int { char p[0x4EC]; int v; };
struct o4F0_int { char p[0x4F0]; int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uchar { char p[0x64]; unsigned char v; };
struct o65_uchar { char p[0x65]; unsigned char v; };
struct o66_uchar { char p[0x66]; unsigned char v; };
struct o67_uchar { char p[0x67]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o71_uchar { char p[0x71]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o89C_int { char p[0x89C]; int v; };
struct o92_ushort { char p[0x92]; unsigned short v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oAD_uchar { char p[0xAD]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int, int);
int FUN_8c012acc(int);
int FUN_8c01673e(void);
int FUN_8c0169f8(int, int, int);
int FUN_8c01f320(int);
int FUN_8c01f59e(void);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020c08(int, int, int);
int FUN_8c02292a(int);
int FUN_8c026bfc(int);
int FUN_8c02faa0(void);
int FUN_8c03d9a0(int, int);
int FUN_8c0459a0(float);
float FUN_8c0459ca(void);
int FUN_8c04d8da(int);
int FUN_8c050960(int);
int FUN_8c052a74(void);
int FUN_8c058110(int);
int FUN_8c05a8c0(int);
int FUN_8c05a932(int);
int FUN_8c05b11c(int, int, int);
int FUN_8c063fc4(int);
int FUN_8c0654ce(int, int);
int FUN_8c0691a0(int);
int FUN_8c069402(int);
int FUN_8c06e6f8(void);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c07325c(int);
int FUN_8c073278(int);
int FUN_8c073e4e(int);
int FUN_8c073ea0(int, int);
int FUN_8c075d88(void);
int FUN_8c075d94(void);
int FUN_8c075d98(void);
int FUN_8c076766(int, int);
int FUN_8c076b80(int, int);
int FUN_8c0794a0(int, int, int);
int FUN_8c07b9a8(int, int, int);
float FUN_8c07bb0c(float);
int FUN_8c08b952(void);
int FUN_8c08b964(void);
int FUN_8c08cb20(int);
int FUN_8c09728e(int);
int FUN_8c099100(int, int, int, int, int);
float FUN_8c0a469c(float);
int FUN_8c0a8ec0(void);
int FUN_8c0b6ac0(int);
int FUN_8c0bbea8(int, int);
int FUN_8c0d8154(int);
int FUN_8c0d818c(int, int, int, int);
int FUN_8c0d87ee(int);
int FUN_8c0d9938(int);
int FUN_8c0de28c(int a4, int a5, int a6, int a7);
int FUN_8c0df0e0(int);
int FUN_8c0e4588(int, int);
int FUN_8c0e462c(int, ...);
int FUN_8c0e4994(void);
int FUN_8c0e4eea(int, int, int, int);
int FUN_8c0e5050(int, int, int, int);
int FUN_8c0e5690(int);
int FUN_8c0e593e(int);
int FUN_8c0e59f6(void);
int FUN_8c0e5ab0(int);
int FUN_8c0e8c2e(int);
int FUN_8c0e8f02(int);
int FUN_8c0e9ddc(int);
int FUN_8c0eab2e(int, int);
int FUN_8c0eac36(int);
int FUN_8c0eac58(int);
int FUN_8c0eac70(int);
int FUN_8c0eae0c(int, int, int, int);
int FUN_8c0eae74(int, int);
int FUN_8c0eaea8(int, int, int, int);
int FUN_8c0eb86a(int);
int FUN_8c0ebaf0(int);
int FUN_8c0ed14c(int);
int FUN_8c0ed16c(int);
int FUN_8c0ed5c0(int);
int FUN_8c0ed610(int);
int FUN_8c0ed764(int);
int FUN_8c0edc4e(int);
int FUN_8c0ede66(int);
int FUN_8c0edf56(int, int, int, int, int);
int FUN_8c0ee61a(int, int, int);
int FUN_8c0ef25e(int, int, int, int);
int FUN_8c0f57cc(void);
int FUN_8c0f5854(int);
int FUN_8c0f5870(int, int);
int FUN_8c0f5874(int, int);
int FUN_8c0f58a8(int);
int FUN_8c0f58c0(int);
int FUN_8c0fd9b4(int, int, int, int, int);
int FUN_8c0fdaf8(int, int);
int FUN_8c0fe7b0(void);
int FUN_8c0feb4a(int, ...);
int FUN_8c0ffbac(int, int, int, int);
int FUN_8c0ffbe8(int, int, int);
int FUN_8c100e34(int, int, int, int, int, int);
int FUN_8c1011d4(int);
extern int FUN_8c1014b8();
int FUN_8c103800(int, int, int);
int FUN_8c103810(int, int);
int FUN_8c103af6(int, int, int, int);
int FUN_8c103b1c(int, int, int, int);
int FUN_8c104234(int, int);
int FUN_8c10425a(int, int);
int FUN_8c104356(int, int);
int FUN_8c10439c(int, int);
int FUN_8c1043e2(void);
int FUN_8c1043f4(int, int, int);
int FUN_8c104400(int, int, int);
int FUN_8c10440c(int, int, int);
int FUN_8c10444c(int, int, int);
int FUN_8c104588(void);
int FUN_8c1045b0(void);
int FUN_8c10461e(int, ...);
int FUN_8c104af0(int, int);
int FUN_8c104b04(int);
int FUN_8c10f8b8(int, int);
int FUN_8c11075c(int, int, int);
int FUN_8c1115ac(void);
int FUN_8c112df8(void);
int FUN_8c112e2c(void);
int FUN_8c114274(void);
int FUN_8c1142a6(int, int);
int FUN_8c114490(int);
int FUN_8c115306(int);
int FUN_8c11541a(int);
int FUN_8c11719c(int, int);
int FUN_8c11a364(int, int);
extern void _builtin_prefetch(void *);
extern float _builtin_sqrtf(float);
extern int _builtin_tas(char *);
int buInit(int, int, int, int);
int fn_vBrainAlloc(int);
int gdFsDaGetInfo(void);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kmFreeTexture(int);
int kmyMemCopy(int, int, int);
int kmyReleaseRenderPacket(int);
int kmyiCheckNativeHandle(int);
int mpdrv_dpf(int, ...);
int mpdrv_set_getminfo_ns(int, int, int);
int sdSetHostCmd(int);
int sprintf(int, int, int, int, int);
int strncpy(int, int, int);
int syG2Read(int, int, int, int, int, int);
int vmsfs_c_getstate(int);
int vmsfs_c_setfname(int, int, int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vmsfs_c_settime(int, int);
int FUN_8c01bae0(void);
int sdPrimaryHostCmdFlush(void);
int Qreset(void);
int FUN_8c11a5bc(int a4, int a5, int a6);
int FUN_8c047a20(int a4, int a5);
int FUN_8c047e20(int a4);
int FUN_8c05bcce(int a4);
int FUN_8c08566e(int a4, int a5, int a6);
int FUN_8c0693a0(int a4, int a5, int a6);
int FUN_8c078140(void);
int FUN_8c0906a0(int a4, int a5, int a6, int a7);
float FUN_8c0bc9b4(int a4, int a5, int a6, int a7);
int FUN_8c0d744c(int a4, int a5, int a6, int a7);
int FUN_8c0e4500(int a4, int a5);
int FUN_8c0e4e88(int a4, int a5, int a6, int a7);
int FUN_8c0e542e(int a4, int a5, int a6, int a7);
int FUN_8c0e8ba4(int a4, int a5);
int FUN_8c0e8e78(int a4, int a5, int a6);
int FUN_8c0eee04(int a4);
int FUN_8c1017fa(int a4, int a5, int a6, int a7);
int FUN_8c103a94(int a4, int a5);
int FUN_8c111280(int a4);
int FUN_8c121eec(int a4, int a5);
float FUN_8c0720a4(int a4);
int FUN_8c076da0(int a4, int a5, float f4, float f5, float f6);
int FUN_8c061c58(int a4);
int FUN_8c080d40(int a4, int a5);
int FUN_8c0eb61c(int a4, int a5, int a6, int a7);
int buSetFileAttr(int a4, int a5, int a6, int a7);
int FUN_8c0f571e(int a4, int a5, int a6, int a7);
int FUN_8c0faae0(int a4);
int FUN_8c0ff47e(int a4, int a5);
int FUN_8c1041d4(int a4, int a5, int a6);
int FUN_8c11b038(int a4, int a5);
int FUN_8c01f540(int a4);
int FUN_8c058228(int a4);
int fn_vInitActionTableEntry(int a4, int a5, int a6, int a7, int a8);
int FUN_8c08262e(int a4, int a5);
int FUN_8c0d823c(int a4, int a5, int a6, int a7);
int FUN_8c0d857e(int a4, int a5, int a6, int a7);
int FUN_8c0e58e0(int a4, int a5, int a6);
int FUN_8c0ea7fe(int a4, int a5);
int FUN_8c0eadae(int a4, int a5, int a6, int a7);
int FUN_8c0ef388(int a4, int a5, int a6);
int buSaveFile(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0faa60(int a4, int a5, int a6, int a7);
int FUN_8c0fd7d0(int a4, int a5, int a6, int a7);
int FUN_8c10446e(int a4, int a5);
int FUN_8c10539a(int a4, int a5, int a6, int a7);
int fn_ucGetActionReturn(int a4, int a5, int a6);
int FUN_8c0470c0(int a4, int a5, int a6, int a7);
int FUN_8c051540(int a4, int a5, int a6);
int FUN_8c05b1c4(void);
int FUN_8c050272(void);
int FUN_8c098540(int a4, int a5, int a6, int a7);
int FUN_8c0d8a9c(int a4);
int kdSetGetMediaInfoEx(int a4, int a5, int a6, int a7);
int FUN_8c0eba94(int a4);
int FUN_8c0eba38(int a4);
int FUN_8c0ed564(int a4);
int FUN_8c0ee916(int a4, int a5, int a6, int a7);
int kmyDeleteNativeBuffer(int a4, int a5);
int FUN_8c102f3c(int a4, int a5, int a6, int a7);
int sdSndSetSpace(int a4, int a5);
int FUN_8c113d8c(int a4, int a5, int a6, int a7, int a8);
int FUN_8c114344(int a4, int a5);
void FUN_8c01f9c0(int a4);
void FUN_8c01fa40(int a4);
void FUN_8c01fac0(int a4);
float FUN_8c048480(void);
int FUN_8c0a1cec(int a4, int a5, int a6, int a7);
int FUN_8c0eed7e(int a4, int a5);
int FUN_8c1042fc(int a4, int a5);
int FUN_8c10fc5c(int a4, int a5, int a6);
int FUN_8c1109a4(int a4, int a5);
int FUN_8c110b00(int a4, int a5, int a6);
int FUN_8c1154a8(int a4, int a5, int a6, int a7);
int FUN_8c117970(int a4, int a5);
int FUN_8c0512c0(int a4, int a5);
int FUN_8c05aac4(int a4, int a5);
int FUN_8c096e92(int a4);
int FUN_8c0e9d84(int a4);

int FUN_8c01bae0(void)
{
    register float t1;
    register int t4;

    (((struct o8_uint *)0x8C0CCDB8)->v) = (((((((struct o8_int *)0x8C0CCDB8)->v)) == 0)) ? 1 : 0);
    t1 = FUN_8c0459ca();
    FUN_8c08b952();
    (((struct o0_uint *)0x8C0CCE20)->v) = 0x0;
    (((struct o4_float *)0x8C0CCE20)->v) = -1.0f;
    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C0CCDB8)->v))) {
        t4 = 0x0;
        for (;;) {
            FUN_8c02292a(t4);
            t4 = (t4 + 0x1);
            if ((unsigned int)t4 >= (unsigned int)((((struct o0_int *)0x8C0CCDB8)->v))) {
                break;
            }
        }
    }
    FUN_8c02faa0();
    (((struct o0_uint *)0x8C0CCE20)->v) = 0x0;
    (((struct o4_float *)0x8C0CCE20)->v) = -1.0f;
    FUN_8c08b964();
    return FUN_8c0459a0(t1);
}

int sdPrimaryHostCmdFlush(void)
{
    register int t0;

    t0 = *(int *)0x8C11F45C;
    if (((((struct o15C_int *)(t0))->v)) != 0) {
        (((struct o160_uint *)(t0))->v) = 0x1;
        if ((0x1 & ((((struct o15C_int *)((*(int *)0x8C11F45C)))->v))) != 0) {
            t0 = *(int *)0x8C11F45C;
            (((struct o15C_uint *)(t0))->v) = (((((struct o15C_int *)(t0))->v)) + 0x1);
        }
        FUN_8c0fd9b4(((((struct o178_int *)((*(int *)0x8C11F45C)))->v)), ((((struct o158_int *)((*(int *)0x8C11F45C)))->v)), ((((((struct o15C_int *)((*(int *)0x8C11F45C)))->v)) << 2) << 2), 0x8C0FD6E8, (0x158 + (*(int *)0x8C11F45C)));
        FUN_8c10f8b8(((((struct o178_int *)((*(int *)0x8C11F45C)))->v)), ((((struct o1C4_int *)((*(int *)0x8C11F45C)))->v)));
    }
    return 0x0;
}

int Qreset(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C120158)->v))) {
        t0 = 0x0;
        for (;;) {
            t1 = ((((t0 << 1) + t0) << 2) << 1);
            t0 = (t0 + 0x1);
            *(unsigned short *)(((t1 + ((((struct o18_int *)0x8C120158)->v))) + 0x0)) = 0x0;
            if ((unsigned int)t0 >= (unsigned int)((((struct o0_int *)0x8C120158)->v))) {
                break;
            }
        }
    }
    (((struct o1C_uint *)0x8C120158)->v) = 0x0;
    (((struct o20_uint *)0x8C120158)->v) = 0x0;
    (((struct o24_uint *)0x8C120158)->v) = 0x0;
    (((struct o28_uint *)0x8C120158)->v) = 0x0;
    (((struct o2C_uint *)0x8C120158)->v) = 0x0;
    (((struct o30_uint *)0x8C120158)->v) = 0x0;
    (((struct o34_uint *)0x8C120158)->v) = 0x0;
    (((struct o38_uint *)0x8C120158)->v) = 0x0;
    if ((unsigned int)0x0 < (unsigned int)((((struct o4_int *)0x8C120158)->v))) {
        t0 = 0x0;
        for (;;) {
            t1 = (t0 * 0x4C);
            t0 = (t0 + 0x1);
            *(unsigned short *)(((t1 + (*(int *)0x8C120198)) + 0x0)) = 0x0;
            if ((unsigned int)t0 >= (unsigned int)((((struct o4_int *)0x8C120158)->v))) {
                break;
            }
        }
    }
    (((struct o3C_uint *)0x8C120158)->v) = 0x0;
    return 0x0;
}

int FUN_8c11a5bc(int a4, int a5, int a6)
{
    int stk[2];
    register int t0;
    register int t25;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C11F45C;
    t25 = 0xD000001;
    if (t0 == 0) {
    } else {
        t25 = 0x7000103;
        if (a4 == 0) {
        } else {
            t25 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                FUN_8c11a364((((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 2) + (0x400 + ((((struct o1B8_int *)(t0))->v)))) + ((((signed char)a5 << 2) << 2) << 1)) + 0x11), ((int)stk + 0));
                *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(signed char *)(((int)stk + 0)));
                t25 = 0x0;
            }
        }
    }
    return t25;
}

int FUN_8c047a20(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((unsigned int)0x0 < (unsigned int)a5) {
        t0 = 0x0;
        t1 = a4;
        for (;;) {
            t3 = *(int *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            t2 = kmFreeTexture((*(int *)((t3 + 0x0))));
            t0 = (t0 + 0x1);
            if ((unsigned int)t0 >= (unsigned int)a5) {
                break;
            }
        }
        t0 = t2;
    }
    t1 = t0;
    if ((*(int *)0x8C0CF2EC) != 0) {
        t2 = t0;
        if ((*(int *)0x8C178310) == 0) {
            t2 = (kmFreeTexture(0x8C1782F0));
        }
        t0 = t2;
        if ((unsigned int)0x8C23F7DC < (unsigned int)0x8C23F85C) {
            t2 = 0x8C23F7DC;
            for (;;) {
                kmFreeTexture(t2);
                t2 = (t2 + 0x20);
                t3 = kmFreeTexture(t2);
                t2 = (t2 + 0x20);
                if ((unsigned int)t2 >= (unsigned int)0x8C23F85C) {
                    break;
                }
            }
            t0 = t3;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c05bcce(int a4)
{
    int stk[5];
    register int t15;
    register int t1;
    register int t3;
    register int t7;

    t15 = 0x0;
    if ((unsigned int)a4 > (unsigned int)(*(int *)0x8C305C88)) {
    } else {
        t1 = FUN_8c04d8da(0x0);
        t15 = t1;
        if (t1 == 1) {
            *(unsigned int *)(((int)stk + 0)) = (FUN_8c06e6f8());
            t3 = FUN_8c05a932(a4);
            FUN_8c05aac4((((int)stk + 0) + 0x4), t3);
            t7 = FUN_8c0654ce((*(int *)((((*(int *)(((int)stk + 0))) << 2) + 0x8C0C261C))), (((int)stk + 0) + 0x4));
            t15 = 0xFFFFFFFB;
            if (t7 != 0) {
            } else {
                FUN_8c05a8c0(a4);
                t15 = t1;
            }
        }
    }
    return t15;
}

int FUN_8c08566e(int a4, int a5, int a6)
{
    int stk[1];
    register int t1;
    register int t20;
    register int t17;
    register int t11;

    *(unsigned short *)(((int)stk + 0)) = a6;
    if ((int)((((struct o2E_short *)(a4))->v)) > 0) {
        t1 = 0x0;
        for (;;) {
            if ((*(short *)((((short)t1 << 1) + (*(int *)((a4 + 0x10)))))) != 0) {
                t1 = (t1 + 0x1);
                if ((int)(short)t1 >= (int)((((struct o2E_short *)(a4))->v))) {
                    break;
                }
                continue;
            }
            break;
        }
        t11 = t1;
    } else {
        t11 = 0x0;
    }
    t20 = 0x2E;
    if ((short)t11 != ((((struct o2E_short *)(a4))->v))) {
        *(unsigned short *)((((short)t11 << 1) + (*(int *)((a4 + 0x10))))) = 0x7;
        *(unsigned short *)((a5 + 0x0)) = t11;
        t17 = *(int *)((a4 + 0x14));
        t20 = FUN_8c0691a0((*(short *)(((int)stk + 0))));
        *(unsigned int *)(((t17 + ((short)t11 << 2)) + 0x0)) = t20;
    }
    return t20;
}

int FUN_8c0693a0(int a4, int a5, int a6)
{
    int stk[1];
    register int t1;
    register int t20;
    register int t17;
    register int t11;

    *(unsigned short *)(((int)stk + 0)) = a6;
    if ((int)((((struct o2E_short *)(a4))->v)) > 0) {
        t1 = 0x0;
        for (;;) {
            if ((*(short *)((((short)t1 << 1) + (*(int *)((a4 + 0x10)))))) != 0) {
                t1 = (t1 + 0x1);
                if ((int)(short)t1 >= (int)((((struct o2E_short *)(a4))->v))) {
                    break;
                }
                continue;
            }
            break;
        }
        t11 = t1;
    } else {
        t11 = 0x0;
    }
    t20 = 0x2E;
    if ((short)t11 != ((((struct o2E_short *)(a4))->v))) {
        *(unsigned short *)((((short)t11 << 1) + (*(int *)((a4 + 0x10))))) = 0x8;
        *(unsigned short *)((a5 + 0x0)) = t11;
        t17 = *(int *)((a4 + 0x14));
        t20 = FUN_8c069402((*(short *)(((int)stk + 0))));
        *(unsigned int *)(((t17 + ((short)t11 << 2)) + 0x0)) = t20;
    }
    return t20;
}

int FUN_8c078140(void)
{
    register int t0;

    if (((((struct o4_int *)0x8C0D05DC)->v)) == 1) {
        return 0x0;
    }
    t0 = FUN_8c020624(0xF100);
    *(unsigned int *)0x8C31208C = t0;
    if (t0 == 0) {
        return 0xFFFFFF00;
    }
    t0 = buInit(0xF, 0xFF, (*(int *)0x8C31208C), 0x8C078F8A);
    if (t0 == 0) {
        FUN_8c020c08(0x8C311DAC, 0x0, 0x2E0);
        (((struct o4_uint *)0x8C0D05DC)->v) = 0x1;
        (((struct o0_uint *)0x8C0D05DC)->v) = (*(int *)0x8C0C261C);
    }
    return t0;
}

int FUN_8c0906a0(int a4, int a5, int a6, int a7)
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

    t1 = *(int *)((a5 + 0x8));
    if (t1 != 0) {
        t2 = a4;
        t3 = a5;
        t4 = a6;
        t5 = a7;
        t6 = t1;
        for (;;) {
            t7 = *(int *)((t6 + 0x0));
            t1 = t7;
            if (t7 == 2) {
                t2 = t6;
                t7 = FUN_8c058110(t2);
                t8 = t7;
                t9 = t7;
                if ((t8 != 0) && (t0 = *(int *)((t8 + 0x4)), t2 = t0, t2 != 0)) {
                    t7 = FUN_8c09728e(t2);
                    t10 = t7;
                    if (t7 == 1) {
                        t3 = t6;
                        t4 = a6;
                        t5 = a7;
                        t2 = t8;
                        t10 = (FUN_8c099100(t2, t3, t4, t5, (0xE0 + a4)));
                    }
                    t9 = t10;
                }
                t1 = t9;
            } else {
                t7 = t2;
                t8 = t3;
                t9 = t4;
                t10 = t5;
            }
            t6 = (*(int *)((t6 + 0x14)));
            t2 = t7;
            t3 = t8;
            t4 = t9;
            t5 = t10;
            if (t6 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

float FUN_8c0bc9b4(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t2;
    register int t7;
    register int t8;

    *(unsigned short *)(((int)stk + 4)) = a4;
    *(unsigned char *)((a5 + 0x0)) = ((*(signed char *)((a5 + 0x0))) & 0x7F);
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0xD);
    FUN_0c187a88((((int)stk + 0) + 0xD), a5, 0x3, a7);
    t2 = *(short *)(((int)stk + 4));
    *(unsigned char *)(((((int)stk + 0) + 0xC) + 0x0)) = (((int)((unsigned int)((int)((unsigned int)t2 + (unsigned int)0x0)) + ((((int)0x0 > (int)t2)) ? 1u : 0u))) >> 1);
    t7 = *(int *)(((int)stk + 8));
    t8 = ((~(((~t2) + 0x1) & 0x1)) + 0x1);
    if ((int)t2 >= 0) {
        t8 = (t2 & 0x1);
    }
    *(unsigned char *)((t7 + 0x0)) = ((*(signed char *)((t7 + 0x0))) | (t8 << 7));
    FUN_8c0bbea8(((int)stk + 0), (((int)stk + 0) + 0xC));
    return (*(float *)(((int)stk + 0)));
}

int FUN_8c0d744c(int a4, int a5, int a6, int a7)
{
    register int t1;

    (((struct o0_uint *)0x8C11F2BC)->v) = a4;
    (((struct o4_uint *)0x8C11F2BC)->v) = a5;
    (((struct o8_uint *)0x8C11F2BC)->v) = a6;
    (((struct oC_uint *)0x8C11F2BC)->v) = a7;
    t1 = a6;
    if ((0x4 & a4) != 0) {
        t1 = (a6 << 1);
    }
    (((struct o14_uint *)0x8C11F2BC)->v) = t1;
    if ((a4 & 0x2) != 0) {
        (((struct o10_uint *)0x8C11F2BC)->v) = 0xC350;
    } else {
        (((struct o10_uint *)0x8C11F2BC)->v) = 0xEA24;
    }
    (((struct o18_uint *)0x8C11F2BC)->v) = ((int)((int)((((struct o10_int *)0x8C11F2BC)->v)) / (int)((((struct o14_int *)0x8C11F2BC)->v))));
    if (a7 == 2) {
        return FUN_8c0e5ab0(0x2);
    }
    if (a7 == 3) {
        return FUN_8c0e5ab0(0x3);
    }
    return a7;
}

int FUN_8c0e4500(int a4, int a5)
{
    int stk[1];
    register int t8;
    register int t2;
    int t1;

    t8 = 0xD000001;
    if ((((((struct o0_int *)0x8C11F45C)->v)) != 0) && (t1 = (((struct o4_int *)0x8C11F45C)->v), t1 == 1)) {
        t2 = 0x0;
        for (;;) {
            FUN_8c0fdaf8(t2, ((int)stk + 0));
            if (((*(int *)(((int)stk + 0))) & 0xFF000000) != 0xEA000000) {
                break;
            }
            t2 = (t2 + 0x4);
            if ((int)t2 >= (int)0x20) {
                if (0x0 != 0) {
                    FUN_8c0e4588(0x8C0E4500, 0x0);
                    return 0x0;
                }
                return 0x0;
            }
        }
        t8 = 0xB000001;
    }
    if (t8 != 0) {
        FUN_8c0e4588(0x8C0E4500, t8);
    }
    return t8;
}

int FUN_8c0e4e88(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t4;
    register int t5;
    register int t7;

    t1 = (((struct o4_int *)0x8C349E68)->v);
    t4 = 0x0;
    t5 = ((int)((int)(((((struct o24_int *)0x8C349E68)->v)) + 0x1) % (int)((((struct o0_int *)0x8C349E68)->v))));
    for (;;) {
        if ((int)t4 >= (int)((((struct o0_int *)0x8C349E68)->v))) {
            (((struct o24_uint *)0x8C349E68)->v) = t5;
            return 0x0;
        }
        t7 = FUN_8c0e4eea(t5, a5, a6, a7);
        if (t7 != 0) {
            break;
        }
        t4 = (t4 + 0x1);
        t5 = ((int)((int)(t5 + 0x1) % (int)((((struct o0_int *)0x8C349E68)->v))));
    }
    (((struct o24_uint *)0x8C349E68)->v) = t5;
    return (((((t5 << 2) << 2) + t5) << 2) + t1);
}

int FUN_8c0e542e(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if (((((struct o0_int *)0x8C349E70)->v)) != 0) {
            t2 = (((struct o10_int *)0x8C349E70)->v);
            t1 = (FUN_8c0e5050(a4, a5, a6, a7));
            if (t1 == 0) {
                if (t2 == ((((struct o10_int *)0x8C349E70)->v))) {
                    t0 = (t0 + 0x1);
                } else {
                    t0 = 0x0;
                }
                t2 = (int)t0 > (int)0x7A120;
                t0 = (t0 + 0x1);
                if (t2) {
                    break;
                }
                FUN_8c0fe7b0();
                continue;
            }
            return t1;
        }
        return t1;
    }
    return (FUN_8c0e5690(0xFFFFFFED));
}

int FUN_8c0e8ba4(int a4, int a5)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C34E3F4) + 0x4))) != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x20) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 32) {
        return 0x0;
    }
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C34E3F4) + 0x4)) = 0x1;
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C34E3F4) + 0x0)) = 0x8C11F4F0;
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C34E3F4) + 0x14)) = a4;
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C34E3F4) + 0x18)) = a5;
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C34E3F4) + 0x8)) = 0x8C11C690;
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C34E3F4) + 0x1C)) = 0x8C0E8B76;
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C34E3F4) + 0x20)) = (((((t0 << 2) << 1) + t0) << 2) + 0x8C34E3F4);
    FUN_8c0e8c2e((((((t0 << 2) << 1) + t0) << 2) + 0x8C34E3F4));
    return (((((t0 << 2) << 1) + t0) << 2) + 0x8C34E3F4);
}

int FUN_8c0e8e78(int a4, int a5, int a6)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34E874) + 0x4))) != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x40) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 64) {
        return 0x0;
    }
    *(unsigned int *)(((0x8C34E874 + ((((t0 << 1) + t0) << 2) << 2)) + 0x4)) = 0x1;
    *(unsigned int *)(((0x8C34E874 + ((((t0 << 1) + t0) << 2) << 2)) + 0x0)) = 0x8C11F528;
    *(unsigned int *)(((0x8C34E874 + ((((t0 << 1) + t0) << 2) << 2)) + 0x1C)) = a4;
    *(unsigned int *)(((0x8C34E874 + ((((t0 << 1) + t0) << 2) << 2)) + 0x20)) = a5;
    *(unsigned int *)(((0x8C34E874 + ((((t0 << 1) + t0) << 2) << 2)) + 0x24)) = a6;
    *(unsigned int *)(((0x8C34E874 + ((((t0 << 1) + t0) << 2) << 2)) + 0x8)) = 0x8C11C6A0;
    *(unsigned int *)(((0x8C34E874 + ((((t0 << 1) + t0) << 2) << 2)) + 0x28)) = 0x8C0E8E4A;
    *(unsigned int *)(((0x8C34E874 + ((((t0 << 1) + t0) << 2) << 2)) + 0x2C)) = (0x8C34E874 + ((((t0 << 1) + t0) << 2) << 2));
    FUN_8c0e8f02((0x8C34E874 + ((((t0 << 1) + t0) << 2) << 2)));
    return (0x8C34E874 + ((((t0 << 1) + t0) << 2) << 2));
}

int FUN_8c0eee04(int a4)
{
    int stk[2];
    register int t0;
    register int t1;
    register int t27;
    register int t10;

    t0 = (((struct o178_int *)((0x9F0 + a4)))->v);
    t1 = (((struct o17C_int *)((0x9F0 + a4)))->v);
    t27 = 0x1;
    if (((((struct o89C_int *)(a4))->v)) != 0) {
        t27 = 0x0;
        if (t0 != -5) {
            t27 = 0x1;
            if ((int)((((struct o89C_int *)(a4))->v)) > (int)0x3) {
                FUN_8c0ee61a(a4, ((int)stk + 0), (((int)stk + 0) + 0x4));
                t10 = FUN_8c0ffbac((t0 + ((int)((int)(t1 * 0x7D0) / (int)0xEA24))), t1, (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
                t27 = 0x0;
                if (t10 != 0) {
                    t27 = 0x1;
                }
            }
        }
    }
    return t27;
}

int FUN_8c1017fa(int a4, int a5, int a6, int a7)
{
    register int t0;

    if ((0x2E0 & 0x1F) != 0) {
        t0 = ((int (*)(int, int, int, int))(FUN_8c1014b8))(0x0, 0xFF03FF01, a6, a7);
        return t0;
    }
    if ((*(int *)0x8C11DB0C) != 0x5A5A5A5A) {
        t0 = ((int (*)(int, int, int, int))(FUN_8c1014b8))(0x0, 0xFF03FF02, a6, a7);
        return t0;
    }
    t0 = FUN_8c1115ac();
    if (t0 != 0) {
        t0 = ((int (*)(int, int))(FUN_8c1014b8))(0x0, 0xFF03FF03);
        return t0;
    }
    t0 = FUN_8c112df8();
    if (t0 != 0) {
        t0 = ((int (*)(int, int))(FUN_8c1014b8))(0x0, 0xFF03FF04);
        return t0;
    }
    t0 = FUN_8c112e2c();
    if (t0 != 0) {
        t0 = ((int (*)(int, int))(FUN_8c1014b8))(0x0, 0xFF03FF05);
        return t0;
    }
    return 0x0;
}

int FUN_8c103a94(int a4, int a5)
{
    int stk[5];
    register int t0;
    register int t2;
    register int t8;
    int t6;
    register int t9;
    register int t10;

    *(unsigned int *)(((int)stk + 16)) = a5;
    t0 = FUN_8c1011d4(a4);
    if (t0 == 64) {
        t2 = FUN_8c103af6(a4, (*(int *)(((int)stk + 16))), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0xC));
        if (t2 == 0) {
            if (((*(int *)(((int)stk + 8))) != 0) && (t6 = *(int *)(((int)stk + 12)), t6 != 0)) {
                t8 = FUN_8c103b1c(a4, (*(int *)(((int)stk + 16))), ((int)stk + 0), (((int)stk + 0) + 0x4));
                if ((t8 == 0) && ((t9 = *(int *)(((int)stk + 0)), t9 == 0) || (t10 = *(int *)(((int)stk + 4)), t10 == 0))) {
                    return 0x0;
                }
                return 0x1;
            }
            return 0x0;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c111280(int a4)
{
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    *(unsigned char *)((a4 + 0x1)) = 0x0;
    *(unsigned char *)((a4 + 0x2)) = 0x0;
    *(unsigned char *)((a4 + 0x3)) = 0x0;
    *(unsigned char *)((a4 + 0x4)) = 0x0;
    *(unsigned char *)((a4 + 0x5)) = 0x0;
    *(unsigned char *)((a4 + 0x6)) = 0x0;
    *(unsigned char *)((a4 + 0x7)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x8C1211A8;
    *(unsigned int *)((a4 + 0xC)) = 0x8C1211F4;
    *(unsigned int *)((a4 + 0x10)) = 0x80000000;
    *(unsigned int *)((a4 + 0x14)) = 0x7FFFFFFF;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    (((struct o20_float *)(a4))->v) = (*(float *)0x8C111324);
    *(unsigned int *)((a4 + 0x24)) = 0x100;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x38)) = 0x200;
    *(unsigned int *)((a4 + 0x3C)) = 0x80;
    (((struct o40_uint *)(a4))->v) = ((((struct o0_int *)0x8C373EB4)->v));
    (((struct o44_uint *)(a4))->v) = ((((struct o4_int *)0x8C373EB4)->v));
    (((struct o48_uint *)(a4))->v) = 0x0;
    (((struct o4C_uint *)(a4))->v) = 0x0;
    (((struct o50_uint *)(a4))->v) = 0x0;
    return 0x50;
}

int FUN_8c121eec(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;

    t0 = *(int *)((a4 + 0x24));
    t1 = *(int *)((a4 + 0x1C));
    t2 = *(int *)((a4 + 0x14));
    u0 = *(float *)((t0 + 0x0));
    u1 = *(float *)(((t0 + 0x0) + 4));
    u2 = *(float *)(((t0 + t1) + 0x0));
    u3 = *(float *)((((t0 + t1) + 0x0) + 4));
    u4 = *(float *)((((t0 + t1) + t1) + 0x0));
    u5 = *(float *)(((((t0 + t1) + t1) + 0x0) + 4));
    u6 = *(float *)(((((t0 + t1) + t1) + t1) + 0x0));
    u7 = *(float *)((((((t0 + t1) + t1) + t1) + 0x0) + 4));
    *(float *)((t2 + 0x0)) = u0;
    *(float *)(((t2 + 0x0) + 4)) = u1;
    (((struct o8_float *)(t2))->v) = u2;
    *(float *)((((t2 + 0x8) + 0x0) + 4)) = u3;
    (((struct o10_float *)(t2))->v) = u4;
    *(float *)((((t2 + 0x10) + 0x0) + 4)) = u5;
    (((struct o18_float *)(t2))->v) = u6;
    *(float *)((((t2 + 0x18) + 0x0) + 4)) = u7;
    _builtin_prefetch((void *)(t2 + 0x18));
    (((struct o18_float *)(a5))->v) = u6;
    *(float *)((((a5 + 0x18) + 0x0) + 4)) = u7;
    *(float *)((((a5 + 0x18) - 0x8) + 0x0)) = u4;
    *(float *)(((((a5 + 0x18) - 0x8) + 0x0) + 4)) = u5;
    *(float *)(((((a5 + 0x18) - 0x8) - 0x8) + 0x0)) = u2;
    *(float *)((((((a5 + 0x18) - 0x8) - 0x8) + 0x0) + 4)) = u3;
    *(float *)((((((a5 + 0x18) - 0x8) - 0x8) - 0x8) + 0x0)) = u0;
    *(float *)(((((((a5 + 0x18) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u1;
    u0 = *(float *)((((((t0 + t1) + t1) + t1) + t1) + 0x0));
    u1 = *(float *)(((((((t0 + t1) + t1) + t1) + t1) + 0x0) + 4));
    u2 = *(float *)(((((((t0 + t1) + t1) + t1) + t1) + t1) + 0x0));
    u3 = *(float *)((((((((t0 + t1) + t1) + t1) + t1) + t1) + 0x0) + 4));
    u4 = *(float *)((((((((t0 + t1) + t1) + t1) + t1) + t1) + t1) + 0x0));
    u5 = *(float *)(((((((((t0 + t1) + t1) + t1) + t1) + t1) + t1) + 0x0) + 4));
    u6 = *(float *)(((((((((t0 + t1) + t1) + t1) + t1) + t1) + t1) + t1) + 0x0));
    u7 = *(float *)((((((((((t0 + t1) + t1) + t1) + t1) + t1) + t1) + t1) + 0x0) + 4));
    (((struct o20_float *)(t2))->v) = u0;
    *(float *)((((t2 + 0x20) + 0x0) + 4)) = u1;
    (((struct o28_float *)(t2))->v) = u2;
    *(float *)((((t2 + 0x28) + 0x0) + 4)) = u3;
    (((struct o30_float *)(t2))->v) = u4;
    *(float *)((((t2 + 0x30) + 0x0) + 4)) = u5;
    (((struct o38_float *)(t2))->v) = u6;
    *(float *)((((t2 + 0x38) + 0x0) + 4)) = u7;
    _builtin_prefetch((void *)(t2 + 0x38));
    (((struct o38_float *)(((((a5 + 0x18) - 0x8) - 0x8) - 0x8)))->v) = u6;
    *(float *)((((((((a5 + 0x18) - 0x8) - 0x8) - 0x8) + 0x38) + 0x0) + 4)) = u7;
    *(float *)((((((((a5 + 0x18) - 0x8) - 0x8) - 0x8) + 0x38) - 0x8) + 0x0)) = u4;
    *(float *)(((((((((a5 + 0x18) - 0x8) - 0x8) - 0x8) + 0x38) - 0x8) + 0x0) + 4)) = u5;
    *(float *)(((((((((a5 + 0x18) - 0x8) - 0x8) - 0x8) + 0x38) - 0x8) - 0x8) + 0x0)) = u2;
    *(float *)((((((((((a5 + 0x18) - 0x8) - 0x8) - 0x8) + 0x38) - 0x8) - 0x8) + 0x0) + 4)) = u3;
    *(float *)((((((((((a5 + 0x18) - 0x8) - 0x8) - 0x8) + 0x38) - 0x8) - 0x8) - 0x8) + 0x0)) = u0;
    *(float *)(((((((((((a5 + 0x18) - 0x8) - 0x8) - 0x8) + 0x38) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u1;
    return (t2 + 0x40);
}

float FUN_8c0720a4(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o0_float *)0x8C03C8F0)->v);
    if (u0 != 0.0f) {
        u3 = (FUN_8c0a469c((u1 / u0)));
    } else {
        u4 = u2;
        if (0.0f > u1) {
            u4 = ((((struct o8_float *)0x8C03C8F0)->v));
        }
        u3 = u4;
    }
    u1 = u3;
    if (0.0f > u0) {
        u1 = (u3 + ((((struct oC_float *)0x8C03C8F0)->v)));
    }
    u0 = (((struct o10_float *)0x8C03C8F0)->v);
    u3 = u1;
    if (0.0f > u1) {
        u3 = (u1 + u0);
    }
    u1 = (u3 + u2);
    if ((u3 + u2) > u0) {
        u1 = ((u3 + u2) + ((((struct o14_float *)0x8C03C8F0)->v)));
    }
    return u1;
}

int FUN_8c076da0(int a4, int a5, float f4, float f5, float f6)
{
    register float u0;
    register float u1;
    register float u2;

    if (f4 != 0.0f) {
        u0 = (f4 * f6);
        u1 = (f5 * f5);
        u2 = (u0 * (*(float *)0x8C03E020));
        if ((u1 - u2) > 0.0f) {
            *(float *)((a4 + 0x0)) = (((-f5) + _builtin_sqrtf((u1 - u2))) * (1.0f / (f4 + f4)));
            *(float *)((a5 + 0x0)) = (((-f5) - _builtin_sqrtf((u1 - u2))) * (1.0f / (f4 + f4)));
            return 0x2;
        }
        if (!(0.0f > (u1 - u2)) && ((u1 - u2) == 0.0f)) {
            u0 = (f5 / (f4 + f4));
            u0 = -u0;
            *(float *)((a4 + 0x0)) = u0;
            return 0x1;
        }
        return 0x0;
    }
    if (f5 != 0.0f) {
        *(float *)((a4 + 0x0)) = (-(f6 / f5));
        return 0x1;
    }
    return 0x0;
}

int FUN_8c061c58(int a4)
{
    int t0;
    register int t1;

    t0 = FUN_8c073e4e(a4);
    if (t0 == 0) {
        t1 = (FUN_8c073ea0(a4, 0xFFFFFFFF));
    } else {
        if (0xFFFFFFFF == -1) {
            *(unsigned int *)((t0 + 0x4)) = 0xFFFFFFFF;
        } else {
            *(unsigned int *)((t0 + 0x4)) = ((*(int *)((t0 + 0x4))) & 0x0);
        }
        t1 = t0;
    }
    t0 = *(int *)((t1 + 0x1C));
    if ((t0 != 3) && (t0 != 1)) {
        if (t0 != 4) {
            if (t0 != 0) {
            } else {
                *(unsigned int *)((t1 + 0x1C)) = 0x4;
            }
        }
    } else {
        *(unsigned int *)((t1 + 0x1C)) = 0x1;
    }
    return 0x1;
}

int FUN_8c080d40(int a4, int a5)
{
    register int t10;

    t10 = 0x0;
    if (a4 != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t10 = (FUN_8c020730(0x1C));
        } else {
            t10 = (FUN_8c020624(0x1C));
        }
        if (t10 != 0) {
            *(unsigned int *)((t10 + 0x0)) = 0x0;
            *(unsigned int *)((t10 + 0x4)) = 0x0;
            *(unsigned int *)((t10 + 0x8)) = 0x0;
            *(unsigned int *)((t10 + 0xC)) = a4;
            *(unsigned int *)((t10 + 0x10)) = a5;
            *(unsigned int *)((t10 + 0x14)) = a5;
            *(unsigned int *)((t10 + 0x18)) = (FUN_8c0a8ec0());
        }
    }
    return t10;
}

int FUN_8c0eb61c(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t0;
    register int t25;
    register int t6;
    register int t15;
    int t1;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    t0 = FUN_8c0eb86a(a4);
    t25 = t0;
    if ((t0 != 0) && (t1 = *(int *)((t0 + 0x0)), t1 == 0)) {
        t15 = FUN_8c100e34((*(int *)(((int)stk + 8))), (((int)stk + 0) + 0xC), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
        t6 = 0xB0;
        if ((int)(*(int *)(((int)stk + 0))) < (int)0xB0) {
            t6 = (*(int *)(((int)stk + 0)));
        }
        if ((int)(*(int *)(((int)stk + 24))) > 0) {
            (((struct o160_uint *)((t0 + 0x1C)))->v) = t6;
            t25 = (FUN_8c0ffbe8((t0 + 0x1C), (*(int *)(((int)stk + 4))), t6));
        } else {
            if ((int)(*(int *)(((int)stk + 20))) > 0) {
                (((struct o164_uint *)((t0 + 0x1C)))->v) = t6;
                t15 = (FUN_8c0ffbe8((0xB0 + (t0 + 0x1C)), (*(int *)(((int)stk + 4))), t6));
            }
            t25 = t15;
        }
    }
    return t25;
}

int buSetFileAttr(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t6;
    register int t2;

    *(unsigned short *)(((int)stk + 12)) = a6;
    *(unsigned char *)(((int)stk + 16)) = a7;
    t0 = vmsfs_c_getstate(a4);
    t6 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xA);
        *(int *)((int)stk + 8) = 0x0;
        *(int *)((int)stk + 4) = 0x0;
        t2 = *(signed char *)(((int)stk + 16));
        *(int *)((int)stk + 0) = (unsigned char)t2;
        vmsfs_c_setparam(a4, a4, a5, (unsigned short)(*(short *)(((int)stk + 12))), (unsigned char)t2, 0x0, 0x0);
        vmsfs_c_setfname(a4, a5, a5);
        t6 = 0x0;
    }
    return t6;
}

int FUN_8c0f571e(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t5;
    register int t12;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a7;
    if (((*(int *)(((int)stk + 0))) != 0) && ((a4 != 0) && (a6 != 0))) {
        *(unsigned int *)(((int)stk + 0)) = (FUN_8c0de28c(a4, (*(int *)(((int)stk + 0))), a6, (*(int *)(((int)stk + 8)))));
        FUN_8c0f58a8((((int)stk + 0) + 0x4));
        t5 = FUN_8c0f57cc();
        t12 = 0x0;
        if ((int)t5 >= 0) {
            t12 = FUN_8c0f5854(t5);
            FUN_8c0f5870(t12, (*(int *)(((int)stk + 0))));
            FUN_8c0f5874(t12, (*(int *)(((int)stk + 8))));
        }
        FUN_8c0f58c0((((int)stk + 0) + 0x4));
        return t12;
    }
    return 0x0;
}

int FUN_8c0faae0(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(volatile int *)((a4 + 0x0));
    t1 = *(volatile int *)(((*(volatile int *)((a4 + 0x8))) + 0x0));
    t2 = *(volatile int *)(((t1 << 2) + t0));
    t3 = *(volatile int *)(((t1 << 2) + t0));
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    t0 = *(volatile int *)(((*(volatile int *)((a4 + 0x8))) + 0x4));
    kmyMemCopy(((t2 & 0x3FFFFFF) | 0xE0000000), (*(volatile int *)((a4 + 0x4))), t0);
    _builtin_prefetch((void *)((t2 & 0x3FFFFFF) | 0xE0000000));
    if (t0 == 64) {
        _builtin_prefetch((void *)(((t2 & 0x3FFFFFF) | 0xE0000000) + 0x20));
    }
    t2 = *(volatile int *)((a4 + 0x0));
    *(volatile unsigned int *)(((t1 << 2) + t2)) = ((*(volatile int *)(((t1 << 2) + t2))) + (((unsigned int)t0 >> 2) << 2));
    return 0x0;
}

int FUN_8c0ff47e(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0xFFFFFF81;
    if ((int)a5 < (int)0xFFFFFFD6) {
    } else {
        t1 = 0x7F;
        if ((int)a5 >= 0) {
        } else {
            t1 = ((a5 << 1) + a5);
        }
        t0 = t1;
    }
    t1 = a4;
    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)(*(int *)((a4 + 0xC)))) {
            break;
        }
        t1 = (*(int *)((a4 + 0x30)));
        t3 = (FUN_8c11075c(t1, t2, t0));
        t1 = t3;
        if (t1 != 0) {
            t3 = (FUN_8c0feb4a(0x8C11D9B8));
        } else {
            t4 = t1;
        }
        t2 = (t2 + 0x1);
        t1 = t4;
    }
    return t3;
}

int FUN_8c1041d4(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a6 + 0x0));
    t1 = a5;
    t2 = t0;
    for (;;) {
        FUN_8c104234(t1, (*(int *)((t2 + 0x0))));
        t2 = (t2 + 0x4);
        t1 = (t1 + 0x4FC);
        if ((unsigned int)t2 >= (unsigned int)(t0 + 0x24)) {
            break;
        }
    }
    t1 = FUN_8c10425a(a4, t0);
    if (t1 != 0) {
        return FUN_8c0eab2e(a4, 0xFF000302);
    }
    return 0x0;
}

int FUN_8c11b038(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t19;
    register int t5;
    register int t6;
    register int t7;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C11F45C;
    t19 = 0xD000001;
    if (t0 == 0) {
    } else {
        t19 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c11719c(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + ((((struct o1B8_int *)(t0))->v))) + 0x4), ((int)stk + 0));
            t5 = *(int *)(((int)stk + 0));
            t6 = *(int *)(((int)stk + 4));
            t7 = t5;
            if ((int)t5 < 0) {
                t7 = (t5 + 0x3);
            }
            *(unsigned short *)((t6 + 0x0)) = ((t7 >> 1) >> 1);
            t19 = 0x0;
        }
    }
    if (t19 != 0) {
        FUN_8c0e4588(0x8C11B038, t19);
    }
    return t19;
}

int FUN_8c01f540(int a4)
{
    *(unsigned int *)0x8C0CCBEC = (a4 + 0x1);
    *(unsigned int *)0x8C15D978 = (FUN_8c076766(0x0, ((a4 + 0x1) * 0x74)));
    if ((*(int *)0x8C15D978) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x7, (*(signed char *)0x8C0D0110), 0x0, 0x8, 0xFFFFFFFF, 0xFF, 0xFF, 0x8C0BF03C, 0x8C0BF018, 0xA15);
    }
    *(unsigned int *)0x8C0CCB54 = 0x0;
    return FUN_8c01f59e();
}

int FUN_8c058228(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    FUN_8c026bfc(a4);
    t0 = 0x0;
    t1 = 0x0;
    t2 = 0x8C306298;
    t3 = 0x8C306310;
    for (;;) {
        if (a4 == (*(int *)((t2 + 0x0)))) {
            break;
        }
        t1 = (t1 + 0x1);
        t3 = (t3 + 0x14);
        t0 = (t0 + 0x4);
        t2 = (t2 + 0x4);
        if ((int)((unsigned char)t1) >= (int)0x1E) {
            return t0;
        }
    }
    *(unsigned int *)((0x8C306568 + t0)) = 0x1;
    *(unsigned int *)((0x8C306298 + t0)) = 0x0;
    t0 = FUN_8c020c08(t3, 0x0, 0x14);
    *(unsigned int *)((t3 + 0x0)) = 0x1;
    return t0;
}

int fn_vInitActionTableEntry(int a4, int a5, int a6, int a7, int a8)
{
    (((struct o66_uchar *)(((*(int *)(((*(int *)((a4 + 0x10))) + 0x0))) + ((unsigned short)(unsigned char)a5 * (unsigned short)0x68))))->v) = (*(signed char *)0x8C312141);
    (((struct o67_uchar *)(((*(int *)(((*(int *)((a4 + 0x10))) + 0x0))) + ((unsigned short)(unsigned char)a5 * (unsigned short)0x68))))->v) = (*(signed char *)0x8C312140);
    (((struct o64_uchar *)(((*(int *)(((*(int *)((a4 + 0x10))) + 0x0))) + ((unsigned short)(unsigned char)a5 * (unsigned short)0x68))))->v) = ((signed char)(a8 >> 0));
    (((struct o60_uint *)(((*(int *)(((*(int *)((a4 + 0x10))) + 0x0))) + ((unsigned short)(unsigned char)a5 * (unsigned short)0x68))))->v) = a7;
    (((struct o65_uchar *)(((*(int *)(((*(int *)((a4 + 0x10))) + 0x0))) + ((unsigned short)(unsigned char)a5 * (unsigned short)0x68))))->v) = a6;
    return FUN_8c020c08(((*(int *)(((*(int *)((a4 + 0x10))) + 0x0))) + ((unsigned short)(unsigned char)a5 * (unsigned short)0x68)), 0x0, 0x60);
}

int FUN_8c08262e(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)(unsigned short)a5 < (int)(unsigned short)(*(short *)((a4 + 0x0)))) {
        t0 = FUN_8c08cb20((*(short *)((a4 + 0x18))));
        t1 = *(short *)((t0 + 0x18));
        t2 = (((struct o2E_short *)(t0))->v);
        t0 = *(short *)(((((((struct o10_int *)0x8C304AFC)->v)) + (((((unsigned short)t2 + (unsigned short)(a5 - t1)) << 2) + ((unsigned short)t2 + (unsigned short)(a5 - t1))) << 1)) + 0x2));
        if ((unsigned short)t0 == 0xFFFF) {
            return 0x0;
        }
        return (((((unsigned short)t0 << 1) + (unsigned short)t0) << 2) + ((((struct o0_int *)0x8C304AFC)->v)));
    }
    return 0x0;
}

int FUN_8c0d823c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    *(unsigned int *)0x8C11F368 = a7;
    FUN_8c0d8154(a7);
    t0 = (((struct o4_int *)0x8C328940)->v);
    t2 = (FUN_8c0d818c(a4, a5, a6, a7));
    t1 = *(int *)0x8C3248FC;
    if (t0 != a5) {
        (((struct o4_uint *)0x8C328940)->v) = a5;
        t0 = (((struct o0_int *)0x8C328940)->v);
        (((struct o8_uint *)0x8C328940)->v) = (t1 - t0);
        t3 = 0xF;
        if ((int)(t1 - t0) < (int)0xF) {
            t3 = ((((struct o8_int *)0x8C328940)->v));
        }
        *(unsigned int *)(((t3 << 2) + 0x8C32894C)) = ((*(int *)(((t3 << 2) + 0x8C32894C))) + 0x1);
        t2 = 0x8C32894C;
    }
    (((struct o0_uint *)0x8C328940)->v) = t1;
    return t2;
}

int FUN_8c0e58e0(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0e593e(a4);
    if (t0 != 0) {
        return FUN_8c0e5690(0xFFFFFFF2);
    }
    t0 = *(int *)((a4 + 0x18));
    t1 = a6;
    if (a6 == 0x7FFFFFFF) {
        t1 = t0;
    }
    if (((int)a5 >= 0) && (((int)a5 <= (int)t0) && (((int)t1 >= 0) && (((int)t1 <= (int)t0) && ((int)a5 <= (int)t1))))) {
        *(unsigned int *)((a4 + 0x24)) = a5;
        *(unsigned int *)((a4 + 0x28)) = t1;
        return 0x0;
    }
    return FUN_8c0e5690(0xFFFFFFFD);
}

int FUN_8c0ea7fe(int a4, int a5)
{
    int stk[2];
    register int t3;
    register int t4;
    register int t8;

    *(unsigned int *)(((int)stk + 4)) = a5;
    if (a5 != 0) {
        FUN_8c0eac58(((int)stk + 0));
        (((struct oF0_uint *)((0x9F0 + a4)))->v) = (((((struct oF0_int *)((0x9F0 + a4)))->v)) + (*(int *)(((int)stk + 4))));
        t3 = (((struct oF4_int *)((0x9F0 + a4)))->v);
        t4 = ((~(((~(t3 + 0x1)) + 0x1) & 0x1F)) + 0x1);
        if ((int)(t3 + 0x1) >= 0) {
            t4 = ((t3 + 0x1) & 0x1F);
        }
        *(unsigned int *)((((t4 << 2) + (0xF8 + (0x9F0 + a4))) + 0x0)) = ((((struct oF0_int *)((0x9F0 + a4)))->v));
        (((struct oF4_uint *)((0x9F0 + a4)))->v) = (t3 + 0x1);
        t8 = (FUN_8c0eac70(((int)stk + 0)));
    }
    return t8;
}

int FUN_8c0eadae(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t4;
    register int t6;
    register int t7;
    register int t10;
    int t5;
    int t8;

    t0 = 0x0;
    for (;;) {
        t1 = FUN_8c0eae0c(a4, (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), a7);
        if (t1 == 0) {
            t4 = FUN_8c0eaea8(a4, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), ((int)stk + 0));
            if ((t4 == 0) && (t5 = *(int *)(((int)stk + 0)), t5 != 0)) {
                t6 = *(int *)((a4 + 0x28));
                *(unsigned int *)(((int)stk + 0)) = t6;
                t7 = FUN_8c0eae74(a4, t6);
                if ((t7 == 0) && (t8 = *(int *)(((int)stk + 0)), t0 = (t0 + t8), (int)t0 < (int)0x19000)) continue;
                t10 = t7; break;
            }
            t10 = t4; break;
        }
        t10 = t1; break;
    }
    return t10;
}

int buSaveFile(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t0;
    register int t5;

    t0 = vmsfs_c_getstate(a4);
    t5 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xC);
        vmsfs_c_setparam(a4, a4, a5, a6, a7, a8, a9);
        vmsfs_c_setfname(a4, a5, a5);
        vmsfs_c_settime(a4, a8);
        t5 = 0x0;
    }
    return t5;
}

int FUN_8c0faa60(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((*(int *)((a4 + 0x8))) + 0x0));
    t2 = *(int *)(((t1 << 2) + t0));
    t3 = *(int *)(((t1 << 2) + t0));
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    kmyMemCopy(((t2 & 0x3FFFFFF) | 0xE0000000), a5, a7);
    _builtin_prefetch((void *)((t2 & 0x3FFFFFF) | 0xE0000000));
    if (a7 == 64) {
        _builtin_prefetch((void *)(((t2 & 0x3FFFFFF) | 0xE0000000) + 0x20));
    }
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((t1 << 2) + t0)) = ((*(int *)(((t1 << 2) + t0))) + (((a7 >> 1) >> 1) << 2));
    return 0x0;
}

int FUN_8c0fd7d0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C11F45C;
    t1 = (((struct o17C_int *)(t0))->v);
    t2 = 0xD000001;
    if (t0 == 0) {
    } else {
        t0 = t1;
        t1 = 0x0;
        for (;;) {
            if ((*(int *)((t0 + 0x0))) == 1) {
                t1 = (t1 + 0x1);
                t0 = (t0 + 0x20);
                if ((int)t1 >= (int)0x40) {
                    break;
                }
                continue;
            }
            { struct mv8 { int w[8]; }; *(struct mv8 *)(t0) = *(struct mv8 *)(0x8C1202C0); }
            *(unsigned int *)((a4 + 0x0)) = t0;
            t3 = *(int *)0x8C11F45C;
            (((struct o184_uint *)(t3))->v) = (((((struct o184_int *)(t3))->v)) + 0x1);
            if (0x0 != 0) {
                t0 = 0x0;
                FUN_8c0e4588(0x8C0FD7D0, t0);
                return 0x0;
            }
            return 0x0;
        }
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        t2 = 0x7000101;
    }
    if (t2 != 0) {
        FUN_8c0e4588(0x8C0FD7D0, t2);
    }
    return t2;
}

int FUN_8c10446e(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = 0x0;
    t1 = a5;
    t2 = 0x0;
    t3 = (0x24F4 + a4);
    for (;;) {
        if ((int)t2 >= (int)0x9) {
            break;
        }
        t4 = 0x4E8;
        t1 = (*(int *)((t3 + t4)));
        if (t1 != 0) {
            t4 = (a5 << 2);
            t5 = *(int *)(((t1) + t4));
            t1 = 0x0;
            t0 = a4;
            t4 = ((int (*)(int, int, int, int))(t5))(t0, t1, 0x0, 0x0);
            t0 = t4;
            if (t0 == 0) {
                t4 = 0x4FC;
                t2 = (t2 + 0x1);
                t3 = (t3 + t4);
                continue;
            }
            break;
        }
        t4 = 0x4FC;
        t2 = (t2 + 0x1);
        t3 = (t3 + t4);
    }
    return t0;
}

int FUN_8c10539a(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t6;
    register int t0;

    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        t0 = t1;
        t0 = (t0 << 2);
        t0 = (t0 + (a4 + 0x18));
        t0 = (*(int *)((t0 + 0x0)));
        t6 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x14)))))(t0, a5, a6, a7);
        t1 = (t1 + 0x1);
    }
    FUN_8c104af0((*(int *)((a4 + 0x4))), a5);
    *(unsigned int *)((a4 + 0x14)) = a5;
    FUN_8c104b04((*(int *)((a4 + 0x4))));
    *(unsigned char *)((a4 + 0x1)) = 0x1;
    (((struct o4C_uint *)(a4))->v) = 0x0;
    (((struct o71_uchar *)(a4))->v) = 0x0;
    return 0x71;
}

int fn_ucGetActionReturn(int a4, int a5, int a6)
{
    int stk[2];
    register int t1;
    register int t33;
    register int t6;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned char *)(((int)stk + 0)) = a6;
    t1 = *(int *)((a4 + 0x0));
    t33 = t1;
    if (((unsigned char)(*(signed char *)0x8C312140) & 0x20) != 32) {
        if ((*(signed char *)0x8C312141) == 0) {
            if (((unsigned char)t1 & 0x4) == 4) {
                t6 = FUN_8c03d9a0((*(int *)(((int)stk + 4))), (*(signed char *)(((int)stk + 0))));
                t33 = t1;
                if ((unsigned char)t6 == 0) {
                    t33 = ((t1 & 0x1C) | (*(signed char *)0x8C312140));
                }
            } else {
                t33 = ((t1 & 0x1C) | (*(signed char *)0x8C312140));
            }
            (((struct o0_uchar *)0x8C312140)->v) = 0x20;
            (((struct o1_uchar *)0x8C312140)->v) = 0x1;
        } else {
            (((struct o1_uchar *)0x8C312140)->v) = 0x0;
            t33 = t1;
        }
    }
    return t33;
}

int FUN_8c051540(int a4, int a5, int a6)
{
    register int t3;

    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0x2C));
    } else {
        t3 = (FUN_8c020624(0x2C));
    }
    FUN_8c063fc4(t3);
    FUN_8c050960(t3);
    fn_vBrainAlloc(t3);
    *(unsigned int *)(((*(int *)((t3 + 0x4))) + 0x0)) = a4;
    *(unsigned int *)(((*(int *)((t3 + 0x4))) + 0x4)) = a5;
    *(unsigned int *)(((*(int *)((t3 + 0x4))) + 0x8)) = a6;
    return t3;
}


int FUN_8c050272(void)
{
    int stk[13];
    register int t1;

    FUN_8c020c08(((int)stk + 0), 0x0, 0x34);
    *(unsigned int *)(((int)stk + 0)) = 0x8C05DAC2;
    *(unsigned int *)(((int)stk + 4)) = 0x8C05DAF0;
    *(unsigned int *)(((int)stk + 8)) = 0x8C05DB1E;
    *(unsigned int *)(((int)stk + 12)) = 0x8C05DB4C;
    *(unsigned int *)(((int)stk + 16)) = 0x8C05DBF8;
    *(unsigned int *)(((int)stk + 20)) = 0x8C05DCB8;
    *(unsigned int *)(((int)stk + 24)) = 0x8C05DDA0;
    *(unsigned int *)(((int)stk + 28)) = 0x8C05DE08;
    *(unsigned int *)(((int)stk + 32)) = 0x8C05DE70;
    *(unsigned int *)(((int)stk + 36)) = 0x8C05DED8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05DF40;
    *(unsigned int *)(((int)stk + 44)) = 0x8C05DFE0;
    *(unsigned int *)(((int)stk + 48)) = 0x8C05E048;
    t1 = FUN_8c01f320(((int)stk + 0));
    (((struct o0_uint *)0x8C305DF8)->v) = 0x0;
    (((struct o4_uint *)0x8C305DF8)->v) = 0x0;
    (((struct o8_uint *)0x8C305DF8)->v) = 0x0;
    return t1;
}

int FUN_8c098540(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t12;
    register int t8;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = *(int *)((a4 + 0xC));
    t12 = t0;
    if ((t0 & 128) == 0) {
        *(unsigned int *)(((int)stk + 4)) = (0xE0 + a4);
        *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) | 0x20000000);
        FUN_0c187a88((0x148 + a4), ((*(int *)(((int)stk + 0))) + 0x4), 0x24, a7);
        FUN_8c070352((((int)stk + 0) + 0x8), ((*(int *)(((int)stk + 0))) + 0x58), ((*(int *)(((int)stk + 4))) + 0x58));
        FUN_8c07042a((a4 + 0x6C), (((int)stk + 0) + 0x8));
        t8 = *(int *)((a4 + 0xC));
        t12 = t8;
        if ((t8 & 4) != 0) {
            t12 = (FUN_8c0b6ac0(a4));
        }
    }
    return t12;
}

int FUN_8c0d8a9c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (((((struct o0_int *)0x8C11F2D8)->v)) != 0) {
        t1 = (FUN_8c0e59f6());
        t0 = *(int *)0x8C11F274;
        t2 = 0x8C11F274;
        if (t0 == 0) {
            (((struct o4_uint *)0x8C11F2D8)->v) = 0x1;
            FUN_8c0e4994();
            (((struct o4_uint *)0x8C11F2D8)->v) = 0x0;
            t1 = 0x8C11F2DC;
            t2 = 0x0;
        }
        t0 = t1;
        t1 = t2;
        t2 = 0x0;
        for (;;) {
            if ((*(int *)(((0x8C3212F0 + t2) + 0x4))) != 0) {
                t0 = (FUN_8c0d87ee((0x8C3212F0 + t2)));
            } else {
                t3 = t1;
            }
            t2 = (t2 + 0x1B0);
            t1 = t3;
            if ((unsigned int)t2 >= (unsigned int)0x3600) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}

int kdSetGetMediaInfoEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11BF80);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getminfo_ns(a4, a5, a6);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a7, t2);
    }
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C3664AC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c0eba94(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o5C_int *)((0x8F0 + a4)))->v);
    t1 = *(int *)((a4 + 0x2C));
    t2 = t0;
    if (t0 == -1) {
        t2 = t1;
    }
    t0 = t2;
    if ((int)t1 < (int)t2) {
        t0 = t1;
    }
    t1 = FUN_8c0ed16c(a4);
    if ((int)t1 < (int)t0) {
        t0 = FUN_8c0ed14c(a4);
        if (t0 != 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x1;
}

int FUN_8c0eba38(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o4EC_int *)(((0x24F4 + a4) + 0x9F8)))->v);
    t1 = (((struct o4F0_int *)(((0x24F4 + a4) + 0x9F8)))->v);
    t2 = FUN_8c103810(a4, t1);
    if (t2 != 1) {
        t3 = FUN_8c103810(a4, t0);
        if (t3 == 1) {
            t0 = FUN_8c0eba94(a4);
            if (t0 != 0) {
                FUN_8c103800(a4, t1, 0x1);
                return FUN_8c0ebaf0(a4);
            }
            return t0;
        }
        return t3;
    }
    return t2;
}

int FUN_8c0ed564(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o40_int *)(a4))->v);
    t1 = (((struct o44_int *)(a4))->v);
    t2 = FUN_8c0ed5c0(a4);
    t3 = t0;
    if (t2 != 0) {
        FUN_8c0ed610(a4);
        t2 = 0x2;
        if (t1 != 2) {
            t2 = 0x3;
            if (t1 != 3) {
                t2 = t0;
                if ((t1 == 4) || (t1 == 6)) {
                    t0 = FUN_8c0ed764(a4);
                    t1 = 0x3;
                    if (t0 != 0) {
                        FUN_8c0edc4e(a4);
                        t1 = 0x4;
                    }
                    t2 = t1;
                }
            }
        }
        t3 = t2;
    }
    return t3;
}

int FUN_8c0ee916(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    t1 = *(int *)((a5 + 0xC));
    t2 = *(int *)((a5 + 0x10));
    *(unsigned int *)((a6 + 0x0)) = ((((((((int)((int)t1 / (int)0xA)) << 1) + ((*(int *)((a5 + 0x8))) * 0x15114)) + (t1 * 0x59E)) + ((((t2 << 1) + t2) << 2) << 1)) + ((*(int *)((a5 + 0x14))) + (*(int *)((a5 + 0x18))))) * 0x3E8);
    *(unsigned int *)((a7 + 0x0)) = a4;
    return t2;
}

int kmyDeleteNativeBuffer(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0df0e0(a4);
    t1 = 0xEEEE;
    if (t0 != 0) {
        t0 = kmyiCheckNativeHandle(a5);
        t1 = 0xEEEE;
        if (t0 == 0) {
        } else {
            t0 = *(int *)((a5 + 0x0));
            if ((((((struct o0_int *)0x8C366D88)->v)) & ((int)0x1 << (int)t0)) != 0) {
                (((struct o0_uint *)0x8C366D88)->v) = (((((struct o0_int *)0x8C366D88)->v)) & (~((int)0x1 << (int)t0)));
                (((struct o4_uint *)0x8C366D88)->v) = (((((struct o4_int *)0x8C366D88)->v)) - 1);
            }
            kmyReleaseRenderPacket(((((struct o88_int *)(a5))->v)));
            *(unsigned int *)((a5 + 0x1C)) = 0x0;
            *(unsigned int *)((a5 + 0x20)) = 0x0;
            t1 = 0x0;
        }
    }
    return t1;
}

int FUN_8c102f3c(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = 0x1;
    if ((*(int *)(((a6 + (a7 << 2)) + 0x0))) == 0) {
        t1 = 0x0;
    }
    *(unsigned int *)(((a4 + (a7 * 0x328)) + 0x0)) = 0x2;
    *(unsigned int *)(((a4 + (a7 * 0x328)) + 0x4)) = t1;
    *(unsigned int *)(((a4 + (a7 * 0x328)) + 0x8)) = 0x0;
    *(unsigned int *)(((a4 + (a7 * 0x328)) + 0xC)) = 0x0;
    (((struct o320_uint *)((a4 + (a7 * 0x328))))->v) = 0x9;
    (((struct o324_uint *)((a4 + (a7 * 0x328))))->v) = 0x9;
    *(unsigned int *)((((a4 + (a7 * 0x328)) + 0x10) + 0x0)) = (*(int *)(((a5 + (a7 << 2)) + 0x0)));
    *(unsigned int *)((((a4 + (a7 * 0x328)) + 0x10) + 0x4)) = (*(int *)(((a6 + (a7 << 2)) + 0x0)));
    *(unsigned int *)((((a4 + (a7 * 0x328)) + 0x10) + 0x8)) = 0x0;
    *(unsigned int *)((((a4 + (a7 * 0x328)) + 0x10) + 0xC)) = 0x0;
    *(unsigned int *)((((a4 + (a7 * 0x328)) + 0x10) + 0x10)) = 0x0;
    *(unsigned int *)((((a4 + (a7 * 0x328)) + 0x10) + 0x14)) = 0x0;
    *(unsigned int *)((((a4 + (a7 * 0x328)) + 0x10) + 0x18)) = 0x0;
    *(unsigned int *)((((a4 + (a7 * 0x328)) + 0x10) + 0x1C)) = 0x0;
    *(unsigned int *)((((a4 + (a7 * 0x328)) + 0x10) + 0x20)) = 0x0;
    *(unsigned int *)((((a4 + (a7 * 0x328)) + 0x10) + 0x24)) = 0x0;
    *(unsigned int *)((((a4 + (a7 * 0x328)) + 0x10) + 0x28)) = 0x0;
    *(unsigned int *)((((a4 + (a7 * 0x328)) + 0x10) + 0x2C)) = 0x0;
    return 0x324;
}

int FUN_8c113d8c(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C36991C;
    t1 = ((~(((~t0) + 0x1) & 0xFF)) + 0x1);
    if ((int)t0 >= 0) {
        t1 = (t0 & 0xFF);
    }
    *(unsigned int *)0x8C36991C = t1;
    if (a5 == 0) {
        *(unsigned short *)(((a4 << 1) + 0x8C3698FC)) = ((*(short *)(((a4 << 1) + 0x8C3698FC))) + 0x1);
    }
    *(unsigned char *)(((((t1 << 2) << 2) + 0x8C3688FC) + 0x0)) = a4;
    *(unsigned char *)(((((t1 << 2) << 2) + 0x8C3688FC) + 0x1)) = a5;
    *(unsigned short *)(((0x2 + (((t1 << 2) << 2) + 0x8C3688FC)) + 0x0)) = (*(short *)(((a4 << 1) + 0x8C3698FC)));
    *(unsigned int *)(((((t1 << 2) << 2) + 0x8C3688FC) + 0x4)) = a6;
    *(unsigned int *)(((((t1 << 2) << 2) + 0x8C3688FC) + 0x8)) = a7;
    *(unsigned int *)(((((t1 << 2) << 2) + 0x8C3688FC) + 0xC)) = a8;
    *(unsigned int *)0x8C36991C = ((*(int *)0x8C36991C) + 0x1);
    return 0x8C3698FC;
}

void FUN_8c01f9c0(int a4)
{
    register int t5;
    int t7;

    if ((*(int *)0x8C0CCBE4) != 0) {
        FUN_8c075d88();
        FUN_8c075d98();
        t5 = *(int *)0x8C15D954;
        if (t5 != 0) {
            for (;;) {
                if (((*(int *)((t5 + 0x20))) != 0) && (t7 = *(int *)((t5 + 0xC)), t7 == a4)) {
                    FUN_8c07325c((*(int *)((t5 + 0x18))));
                }
                t5 = (*(int *)((t5 + 0x34)));
                if (t5 == 0) {
                    break;
                }
            }
        }
        FUN_8c075d94();
    return;
    }
}

void FUN_8c01fa40(int a4)
{
    register int t5;
    int t7;

    if ((*(int *)0x8C0CCBE4) != 0) {
        FUN_8c075d88();
        FUN_8c075d98();
        t5 = *(int *)0x8C15D954;
        if (t5 != 0) {
            for (;;) {
                if (((*(int *)((t5 + 0x20))) != 0) && (t7 = *(int *)((t5 + 0xC)), t7 == a4)) {
                    FUN_8c073278((*(int *)((t5 + 0x18))));
                }
                t5 = (*(int *)((t5 + 0x34)));
                if (t5 == 0) {
                    break;
                }
            }
        }
        FUN_8c075d94();
    return;
    }
}

void FUN_8c01fac0(int a4)
{
    register int t5;
    int t7;

    if ((*(int *)0x8C0CCBE4) != 0) {
        FUN_8c075d88();
        FUN_8c075d98();
        t5 = *(int *)0x8C15D954;
        if (t5 != 0) {
            for (;;) {
                if (((*(int *)((t5 + 0x20))) != 0) && (t7 = *(int *)((t5 + 0xC)), t7 != a4)) {
                    FUN_8c07325c((*(int *)((t5 + 0x18))));
                }
                t5 = (*(int *)((t5 + 0x34)));
                if (t5 == 0) {
                    break;
                }
            }
        }
        FUN_8c075d94();
    return;
    }
}

float FUN_8c048480(void)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;

    u0 = *(float *)0x8C04850C;
    t0 = 0x0;
    for (;;) {
        u2 = FUN_8c07bb0c(((float)t0 * u0));
        t1 = ((t0 << 2) + 0x8C300664);
        t0 = (t0 + 0x1);
        *(float *)((t1 + 0x0)) = u2;
        u1 = FUN_8c07bb0c(((float)t0 * u0));
        t1 = ((t0 << 2) + 0x8C300664);
        t0 = (t0 + 0x1);
        *(float *)((t1 + 0x0)) = u1;
        if ((int)t0 >= (int)0x100) {
            break;
        }
    }
    return u1;
}

int FUN_8c0a1cec(int a4, int a5, int a6, int a7)
{
    *(unsigned char *)((a4 + 0x8)) = (*(signed char *)((a5 + 0x8)));
    *(unsigned char *)((a4 + 0x9)) = (*(signed char *)((a5 + 0x9)));
    *(unsigned int *)((a4 + 0xC)) = (*(int *)((a5 + 0xC)));
    *(unsigned int *)((a4 + 0x10)) = (*(int *)((a5 + 0x10)));
    FUN_0c187a88((a4 + 0x14), (a5 + 0x14), 0xCC, a7);
    (((struct oE0_uint *)(a4))->v) = ((((struct oE0_int *)(a5))->v));
    (((struct oE4_uint *)(a4))->v) = ((((struct oE4_int *)(a5))->v));
    (((struct oEC_uint *)(a4))->v) = ((((struct oEC_int *)(a5))->v));
    (((struct oF0_uint *)(a4))->v) = ((((struct oF0_int *)(a5))->v));
    (((struct oF4_uint *)(a4))->v) = ((((struct oF4_int *)(a5))->v));
    (((struct oF8_uint *)(a4))->v) = ((((struct oF8_int *)(a5))->v));
    (((struct oFC_uint *)(a4))->v) = ((((struct oFC_int *)(a5))->v));
    return 0xFC;
}

int FUN_8c0eed7e(int a4, int a5)
{
    register int t0;

    *(unsigned int *)((a5 + 0x0)) = 0xFFFFFFFF;
    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000118);
    }
    t0 = *(int *)(((0x85C + a4) + 0x14));
    if (t0 != 0) {
        *(unsigned int *)((a5 + 0x0)) = ((int)((int)((*(int *)(((t0 << 2) + 0x8C11C9C8))) * ((((struct o1A0_int *)((0x9F0 + a4)))->v))) / (int)0x3E8));
    }
    return 0x0;
}

int FUN_8c10fc5c(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t6 = 0x7FFFFFFF;
    if (((0x3 & a5) == 0) && ((a6 & 3) == 0)) {
        t0 = (a6 + 0x3);
        if ((int)(a6 + 0x3) < 0) {
            t0 = (a6 + 0x6);
        }
        *(unsigned int *)0x8C37E6A8 = (syG2Read((a4 + 0xA0800000), a5, 0x4, ((t0 >> 1) >> 1), 0x1, 0x1));
        t6 = 0x0;
    }
    if (t6 != 0) {
        FUN_8c0e4588(0x8C10FC5C, t6);
    }
    return t6;
}

int FUN_8c1109a4(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t15;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C11F45C;
    t15 = 0xD000001;
    if (t0 == 0) {
    } else {
        t15 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c0fdaf8(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + (0x200 + ((((struct o1B8_int *)(t0))->v)))) + 0x14), ((int)stk + 0));
            *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
            t15 = 0x0;
        }
    }
    if (t15 != 0) {
        FUN_8c0e4588(0x8C1109A4, t15);
    }
    return t15;
}

int FUN_8c1154a8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + 0xC));
    t1 = 0x0;
    for (;;) {
        t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x24)))))(t0, 0x0, a6, a7);
        if ((int)((int)((int)((int)((int)t2 / (int)0x12)) / (int)((((struct o58_int *)(a4))->v)))) > 0) {
            t2 = FUN_8c115306(a4);
            if (t2 != 0) {
                t2 = *(int *)((a4 + 0x30));
                t3 = *(int *)((a4 + 0x3C));
                t1 = (t1 + (FUN_8c11541a(a4)));
                if ((int)t2 >= (int)t3) {
                    break;
                }
                continue;
            }
            break;
        }
        break;
    }
    return t1;
}

int FUN_8c117970(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t15;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C11F45C;
    t15 = 0xD000001;
    if (t0 == 0) {
    } else {
        t15 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c11a364(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + (0x200 + ((((struct o1B8_int *)(t0))->v)))) + 0x1), ((int)stk + 0));
            *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(signed char *)(((int)stk + 0)));
            t15 = 0x0;
        }
    }
    if (t15 != 0) {
        FUN_8c0e4588(0x8C117970, t15);
    }
    return t15;
}

int FUN_8c0512c0(int a4, int a5)
{
    register int t5;

    if ((*(int *)0x8C0CCD50) != 0) {
        t5 = (FUN_8c020730((((unsigned short)a5 << 1) + ((unsigned short)a5 << 2))));
    } else {
        t5 = (FUN_8c020624((((unsigned short)a5 << 1) + ((unsigned short)a5 << 2))));
    }
    (((struct oAC_uint *)(a4))->v) = t5;
    (((struct o92_ushort *)(a4))->v) = a5;
    return 0x92;
}

int FUN_8c05aac4(int a4, int a5)
{
    *(unsigned char *)((a4 + 0x0)) = (*(signed char *)0x8C0C0E0C);
    *(unsigned char *)(((a4 + 0x1) + 0x0)) = (*(signed char *)0x8C0C0E0D);
    *(unsigned char *)(((a4 + 0x2) + 0x0)) = (*(signed char *)0x8C0C0E0E);
    *(unsigned char *)(((a4 + 0x3) + 0x0)) = (*(signed char *)0x8C0C0E0F);
    *(unsigned char *)(((a4 + 0x4) + 0x0)) = (*(signed char *)0x8C0C0E10);
    *(unsigned char *)(((a4 + 0x5) + 0x0)) = (*(signed char *)0x8C0C0E11);
    *(unsigned char *)(((a4 + 0x6) + 0x0)) = (*(signed char *)0x8C0C0E12);
    *(unsigned char *)(((a4 + 0x7) + 0x0)) = (*(signed char *)0x8C0C0E13);
    *(unsigned char *)(((a4 + 0x8) + 0x0)) = (*(signed char *)0x8C0C0E14);
    *(unsigned char *)(((a4 + 0x9) + 0x0)) = (*(signed char *)0x8C0C0E15);
    strncpy((a4 + 0x9), a5, 0x3);
    *(unsigned char *)((a4 + 0xC)) = 0x0;
    return 0x0;
}

int FUN_8c096e92(int a4)
{
    register int t13;

    if ((*(int *)((a4 + 0x10))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x10))) + 0x14)) = (*(int *)((a4 + 0x14)));
    }
    if ((*(int *)((a4 + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x10)) = (*(int *)((a4 + 0x10)));
    }
    if ((*(int *)((a4 + 0x18))) != 0) {
        t13 = *(int *)((a4 + 0x18));
        *(unsigned int *)((t13 + 0x8)) = ((*(int *)((t13 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0x18))) + 0x0))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x0)) = (*(int *)((a4 + 0x10)));
        }
        if ((*(int *)(((*(int *)((a4 + 0x18))) + 0x4))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x4)) = (*(int *)((a4 + 0x14)));
        }
    }
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    return FUN_8c076b80(0x4, a4);
}

int FUN_8c0e9d84(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o4EC_int *)(((0x24F4 + a4) + 0xEF4)))->v);
    t1 = (((struct o4F0_int *)(((0x24F4 + a4) + 0xEF4)))->v);
    t2 = FUN_8c103810(a4, t1);
    if (t2 != 1) {
        t3 = FUN_8c103810(a4, t0);
        if (t3 == 1) {
            t0 = FUN_8c0e9ddc(a4);
            if (t0 != 0) {
                return FUN_8c103800(a4, t1, 0x1);
            }
            return t0;
        }
        return t3;
    }
    return t2;
}
