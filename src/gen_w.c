/* Straight-line functions with calls and guards (batch gen_w): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o138_int { char p[0x138]; int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o18C_int { char p[0x18C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o220_int { char p[0x220]; int v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o400_int { char p[0x400]; int v; };
struct o400_uint { char p[0x400]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4EC_int { char p[0x4EC]; int v; };
struct o4F0_int { char p[0x4F0]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o51D0_int { char p[0x51D0]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o820_int { char p[0x820]; int v; };
struct o828_int { char p[0x828]; int v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o89C_int { char p[0x89C]; int v; };
struct o89C_uint { char p[0x89C]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0168e6(int);
int FUN_8c016e2c(int, int, int, int);
int FUN_8c0170c0(int);
int FUN_8c0172aa(void);
int FUN_8c0173e0(int, int, int);
int FUN_8c018446(int);
int FUN_8c0197c0(int);
int FUN_8c019fea(int, int, int, int, int, int, int);
int FUN_8c01d44c(int, int, int);
int FUN_8c01e84e(void);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020c08(int, int, int);
int FUN_8c0213b4(void);
int FUN_8c03b1e8(int, int, int);
int FUN_8c03b206(int, int, int, int);
int FUN_8c03b224(int, int, int, int);
int FUN_8c03b23e(int, int, int, int);
int fn_vSetProcedureActionReturn(int);
int FUN_8c043a68(int, int, int);
int FUN_8c050f86(int);
int FUN_8c052800(int);
int FUN_8c053c7a(void);
int FUN_8c053ce0(void);
int FUN_8c0541b0(void);
int FUN_8c0580f8(int);
int FUN_8c05b750(int);
int FUN_8c05b7c0(int);
int FUN_8c05e8c0(int);
int FUN_8c0631f6(int, int, int, int, int, int);
int FUN_8c06450a(void);
int FUN_8c065166(int);
int FUN_8c0682ae(int, int, int, int, float);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c070c36(int);
int FUN_8c071bd2(int);
int FUN_8c071d0e(int);
int FUN_8c072b48(int);
int FUN_8c073a42(int, int, int, int, int, int);
int FUN_8c073be0(void);
int FUN_8c073cb4(int, int);
int FUN_8c075d88(void);
int FUN_8c075d94(void);
int FUN_8c075d98(void);
int FUN_8c075e00(void);
int FUN_8c075e04(void);
int FUN_8c0761ce(int, int, int);
int FUN_8c076766(int, int);
int FUN_8c076f4c(void);
int FUN_8c0771be(int, int, int, int, int);
int FUN_8c077c00(int);
int FUN_8c0790e0(int);
int FUN_8c07ae48(void);
int FUN_8c07bae0(void);
int FUN_8c08302e(int, int);
int FUN_8c08306c(int, int);
int FUN_8c0830f4(int, int);
int FUN_8c08c264(void);
int FUN_8c08c2c0(void);
float FUN_8c08c6f2(void);
int FUN_8c08ea30(int, int);
int FUN_8c08eab8(int, int);
float FUN_8c094bc0(int, int, int);
int FUN_8c095a34(int, float);
int FUN_8c098900(int, float);
int FUN_8c09da80(int, int, int, int, int, int);
int FUN_8c09f466(int, ...);
int FUN_8c09f47a(int, ...);
int FUN_8c09fb20(int);
int FUN_8c0a2c00(int);
int FUN_8c0a3000(int);
float FUN_8c0a4704(float, float);
int FUN_8c0a8e30(int);
int FUN_8c0a8e40(int);
int FUN_8c0a8e80(int);
int FUN_8c0d4e1c(int);
int FUN_8c0d4e34(int);
int FUN_8c0d5fda(void);
int FUN_8c0db720(int, ...);
int FUN_8c0db8b6(int, int, int, int);
int FUN_8c0e1320(void);
int FUN_8c0e4588(int, int);
int FUN_8c0e45dc(int);
int FUN_8c0e45f4(int);
int FUN_8c0e462c(int, ...);
int FUN_8c0e4994(void);
int FUN_8c0e53da(int);
int FUN_8c0e5690(int);
int FUN_8c0e593e(int);
int FUN_8c0e6710(int);
int FUN_8c0e6c4a(int, int, int, int);
int FUN_8c0e708e(int);
int FUN_8c0e719e(int, int);
int FUN_8c0eab2e(int, int);
int FUN_8c0eac36(int);
int FUN_8c0eac58(int);
int FUN_8c0eac70(int);
int FUN_8c0ed3fa(int);
int FUN_8c0ed7a4(int);
int FUN_8c0edc44(int);
int FUN_8c0ee00c(int, int, int, int, int, int, int);
int FUN_8c0ee110(int, int);
int FUN_8c0fdaf8(int, int);
int FUN_8c0fe5ce(int);
int FUN_8c0ffb7c(int, int, int, int);
int FUN_8c100f9e(int, int);
int FUN_8c1010b0(int);
int FUN_8c1014b8(int, int);
int FUN_8c101dc4(int);
int FUN_8c10320e(int, int, int, int);
int FUN_8c103810(int, int);
int FUN_8c103820(int, int, int);
int FUN_8c103f38(int, int);
int FUN_8c1044cc(int, int, int, int, int);
int FUN_8c10450e(int, int, int);
int FUN_8c10451e(int, int);
int FUN_8c104588(void);
int FUN_8c1045b0(void);
extern int FUN_8c10461e();
int FUN_8c107dae(int, int, int);
int FUN_8c110828(int, int);
int FUN_8c1109a4(int, int);
int FUN_8c110f00(int, int, int);
int FUN_8c110f20(int);
int FUN_8c111006(int);
int FUN_8c112ea4(int, int, int);
int FUN_8c1132fc(int);
int FUN_8c1137bc(int, int, int);
int FUN_8c113a2c(int, int, int, int);
int FUN_8c11424e(void);
int FUN_8c114c68(int, int, int);
int FUN_8c114d52(int, int, int);
int FUN_8c119858(int, int, int, int, int);
int FUN_8c119876(int);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int fn_ucChangeComportIntell(int, int);
int gdFsClose(int);
int gdFsFinish(void);
int gdFsGetStat(int);
int gdFsStopRd(int);
int kdRecvFrame(void);
int kmLoadTexture(int, int);
int kmSetDisplayMode(int, int, int, int);
int kmSetPALEXTCallback(int);
int kmSetSystemConfiguration(int);
int kmiStartupDMA(void);
int mpdrv_dpf(int, ...);
int mpdrv_set_bread_ns(int, ...);
int mpdrv_set_bwrite(int, int, int, int, int, int, int);
int mpdrv_set_getlerr_ns(int, ...);
int ovGetLibTbl(int);
int ovSearchLibByUuid(int);
int pdExitPeripheral(void);
int sdModuleClosePort(int);
int sdModuleOpenPort(int, int);
int sdSetHostCmd(int);
int sprintf(int, int, int, int, int);
int syBtExit(void);
int syG2Write(int, int, int, int, int, int);
int syHwFinish(void);
int syRtcFinish(void);
int vmsfs_c_getstate(int);
int FUN_8c015e80(int a4, int a5);
int FUN_8c043efe(void);
int FUN_8c0620e0(void);
int FUN_8c0e53a0(int a4);
int FUN_8c0ea5c4(int a4);
int FUN_8c0ea6e6(int a4);
int FUN_8c0ed724(int a4);
int FUN_8c0edb06(int a4, int a5, int a6, int a7);
int FUN_8c0edb80(int a4, int a5, int a6, int a7);
int FUN_8c0edc0a(int a4);
int mpdrv_hreset(int a4);
int kmyRequestDMA(int a4);
int FUN_8c0fe594(int a4);
void FUN_8c0fea6e(int a4, int a5, int a6, int a7);
int FUN_8c1032a2(int a4, int a5, int a6, int a7, int a8);
int FUN_8c103ee6(int a4, int a5);
int FUN_8c104674(void);
int FUN_8c114d5c(int a4, int a5, int a6);
int FUN_8c121142(int a4, int a5, int a6, int a7);
int FUN_8c01146c(void);
int FUN_8c01ee38(int a4, int a5, int a6);
int FUN_8c026bfc(int a4);
int FUN_8c037a40(int a4, int a5, int a6, int a7);
int FUN_8c037a78(int a4, int a5, int a6, int a7);
int FUN_8c037ab0(int a4, int a5, int a6, int a7);
int FUN_8c037ae8(int a4, int a5, int a6, int a7);
int FUN_8c037b92(int a4, int a5, int a6, int a7);
int fn_p_stSimulateAllocActionTableEntry(int a4, int a5);
int FUN_8c043a90(int a4, int a5);
int FUN_8c07ffa0(void);
int FUN_8c07621a(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c09f3e4(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0a8ec0(void);
int ovLibClose(int a4);
int FUN_8c0d7532(int a4, int a5, int a6, int a7);
int FUN_8c0e5f00(int a4, int a5);
int FUN_8c0e6290(int a4, int a5, int a6, int a7);
int FUN_8c0e5f54(int a4, int a5);
int FUN_8c0e675c(void);
int kmyiCheckNativeHandle(int a4);
int kmytex_GetfreememEx(int a4, int a5);
int FUN_8c0fdb30(int a4);
int FUN_8c0fe55c(int a4, int a5, int a6);
void FUN_8c0ff8de(int a4, int a5, int a6);
int FUN_8c1046ae(void);
int FUN_8c1107d8(int a4);
int FUN_8c110a1c(int a4);
int FUN_8c111176(int a4, int a5);
void FUN_8c014e28(void);
int FUN_8c012acc(int a4);
int FUN_8c01d6a0(void);
void AI_v_InternalChangeComportProcedure(int a4, int a5, int a6);
int FUN_8c03dd40(int a4, int a5);
int FUN_8c038242(void);
int FUN_8c0478c4(void);
int FUN_8c0596e0(int a4, int a5, int a6, int a7);
int FUN_8c0707e4(int a4, int a5);
int fn_p_stGetPersoAbsolutePosition(int a4, int a5, int a6);
int FUN_8c085db2(int a4, float f4, float f5);
int FUN_8c080b60(int a4, int a5, int a6, int a7);
int FUN_8c09e8ae(int a4, int a5);
int FUN_8c09e8e4(int a4, int a5);
int FUN_8c0a06e0(void);
int FUN_8c0e485a(int a4);
int FUN_8c0e4798(int a4);
int FUN_8c0e495e(int a4);
int FUN_8c0ea794(int a4);
int FUN_8c0fe6ec(int a4);
int FUN_8c101440(int a4, int a5, int a6);
int FUN_8c10f760(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c1136ca(int a4, int a5);
int FUN_8c016600(void);
int FUN_8c0132c4(int a4);
int FUN_8c03b390(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c03b3c4(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c05a648(void);
int FUN_8c052764(void);
int FUN_8c07373c(int a4, int a5, int a6, int a7, int a8);
int FUN_8c073770(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0744c8(void);
int FUN_8c06596e(int a4, int a5);
int FUN_8c07b9a8(int a4, int a5, int a6);
int FUN_8c0a187e(int a4);
int FUN_8c0a18b2(int a4);
int FUN_8c0b9cf4(int a4, int a5, int a6);
void FUN_8c0d92d6(int a4, int a5, int a6, int a7, int a8, int a9);
int kdSetBlockWrite(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c0e44c4(int a4, int a5);
int FUN_8c0e443c(void);
int FUN_8c0e536c(int a4);
int FUN_8c0e72c4(int a4);
int FUN_8c0e6c16(int a4, int a5, int a6);
int FUN_8c0ea006(int a4, int a5, int a6, int a7);
int FUN_8c0eae74(int a4, int a5, int a6, int a7);
int FUN_8c0ebeba(int a4, int a5, int a6, int a7);
int FUN_8c0ee11c(int a4, int a5);
int FUN_8c0ee150(int a4, int a5);
int buSetFileParam(int a4, int a5, int a6);
int FUN_8c0ffbac(int a4, int a5, int a6, int a7);
int FUN_8c100e66(int a4, int a5);
void FUN_8c104ab8(int a4);
int FUN_8c11150e(int a4);
int FUN_8c1137e8(int a4, int a5, int a6, int a7);
int FUN_8c118002(int a4);
int FUN_8c11940c(int a4);
int FUN_8c11a364(int a4, int a5);
int FUN_8c03cb1c(int a4, float f4);
float FUN_8c037e60(int a4);
int FUN_8c084c90(int a4, int a5, int a6, int a7, float f4);
float FUN_8c070840(float f4, float f5);
int FUN_8c073180(int a4, int a5, int a6, int a7);
int FUN_8c073200(int a4, int a5, int a6, int a7);
int FUN_8c09ad5c(int a4, int a5, int a6, int a7);
int FUN_8c07916c(void);
int FUN_8c07dd3a(int a4, int a5, int a6, int a7);
int FUN_8c09dc0a(int a4, int a5, int a6, int a7);
int FUN_8c07dd6c(int a4, int a5, int a6, int a7);
int FUN_8c08d38e(int a4, int a5, float f4);
int FUN_8c095fb0(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0e71da(int a4, int a5, int a6);
int FUN_8c0e728e(int a4, int a5, int a6);
void FUN_8c0eb8c8(int a4);
int FUN_8c0ede66(int a4);
int FUN_8c0f39f6(Stk4 s);
int FUN_8c0f3ac0(Stk4 s);
int FUN_8c100dc4(int a4, int a5);
int FUN_8c100e34(int a4, int a5);
int FUN_8c1010f8(void);
int FUN_8c101700(int a4, int a5);
int FUN_8c10ff90(int a4, int a5);
int FUN_8c113df2(int a4, int a5);
int FUN_8c114274(void);
int FUN_8c1171d4(int a4, int a5);
int FUN_8c118630(int a4);
int FUN_8c01929a(int a4, int a5, int a6);
int FUN_8c053f80(void);
int FUN_8c053f2a(void);
int FUN_8c0621dc(void);
int FUN_8c055bea(int a4);
int FUN_8c083e14(int a4);
int FUN_8c08c430(int a4, int a5, int a6);
int FUN_8c0d8af8(void);

int FUN_8c015e80(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    if (((unsigned short)(*(short *)0x8C0CE688) == 2) && (t0 = *(int *)0x8C0CCC34, t0 == 0)) {
        (((struct o0_uint *)0x8C304D74)->v) = a4;
        (((struct o4_uint *)0x8C304D74)->v) = ((((struct o13C_int *)(a4))->v));
    }
    t0 = (((struct o138_int *)(a4))->v);
    t1 = 0x138;
    if (t0 != 0) {
        t2 = t0;
        if (a5 != 1) {
            t3 = t0;
            t0 = 0x1;
            for (;;) {
                t0 = (t0 + 0x1);
                t3 = (*(int *)((t3 + 0x8)));
                if (t0 == a5) {
                    break;
                }
            }
            t2 = t3;
        }
        (((struct o13C_uint *)(a4))->v) = t2;
        t1 = 0x13C;
    }
    return t1;
}

int FUN_8c043efe(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C0CC8D0)->v))) {
        t0 = 0x0;
        for (;;) {
            t1 = FUN_8c050f86((*(int *)((((t0 * 0x2C) + ((((struct o14_int *)0x8C0CC8D0)->v))) + 0x0))));
            t0 = (t0 + 0x1);
            if ((unsigned int)t0 >= (unsigned int)((((struct o0_int *)0x8C0CC8D0)->v))) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0620e0(void)
{
    register int t0;
    register int t6;

    t0 = 0x0;
    for (;;) {
        FUN_8c0197c0(((*(int *)0x8C306248) + t0));
        t0 = (t0 + 0x68);
        FUN_8c0197c0(((*(int *)0x8C306248) + t0));
        t0 = (t0 + 0x68);
        t6 = FUN_8c0197c0(((*(int *)0x8C306248) + t0));
        t0 = (t0 + 0x68);
        if ((unsigned int)t0 >= (unsigned int)0xD068) {
            break;
        }
    }
    return t6;
}

int FUN_8c0e53a0(int a4)
{
    register int t0;

    t0 = FUN_8c0e593e(a4);
    if (t0 != 0) {
        return FUN_8c0e5690(0xFFFFFFF2);
    }
    if ((*(int *)((a4 + 0x4))) == 2) {
        t0 = FUN_8c0e53da(a4);
        if (t0 != 0) {
            return t0;
        }
        *(unsigned int *)((a4 + 0x4)) = 0x1;
        return 0x0;
    }
    return 0x0;
}

int FUN_8c0ea5c4(int a4)
{
    register int t0;
    register int t2;

    t0 = FUN_8c10451e(a4, 0x7);
    if (t0 != 1) {
        t2 = FUN_8c103810(a4, ((((struct o4EC_int *)(((0x24F4 + a4) + 0x22E4)))->v)));
        if (t2 == 1) {
            return FUN_8c10450e(a4, 0x7, 0x1);
        }
        return t2;
    }
    return t0;
}

int FUN_8c0ea6e6(int a4)
{
    register int t0;

    t0 = FUN_8c0ee110(a4, 0x6);
    if (t0 != 0) {
        t0 = FUN_8c1044cc(a4, 0x3, 0x7, 0x0, 0x0);
        if (t0 != 0) {
            return t0;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c0ed724(int a4)
{
    int t0;
    register int t1;

    t0 = FUN_8c0ed7a4(a4);
    if (t0 != 0) {
        return ((((struct o40_int *)(a4))->v));
    }
    t0 = (((struct o44_int *)(a4))->v);
    t1 = ((((struct o40_int *)(a4))->v));
    if ((t0 != 2) && ((t0 != 3) && ((t0 != 4) && (t0 == 6)))) {
        t1 = 0x6;
    }
    return t1;
}

int FUN_8c0edb06(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t3;

    (((struct o89C_uint *)(a4))->v) = (((((struct o89C_int *)(a4))->v)) + a5);
    t1 = FUN_8c0ee110(a4, 0x24);
    t3 = t1;
    if (t1 != 0) {
        t3 = ((int (*)(int, int, int, int))(t1))(a4, a6, (0x89C + a4), a7);
    }
    return t3;
}

int FUN_8c0edb80(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t3;

    *(unsigned int *)(((0x89C + a4) + 0x4)) = ((*(int *)(((0x89C + a4) + 0x4))) + a5);
    t1 = FUN_8c0ee110(a4, 0x25);
    t3 = t1;
    if (t1 != 0) {
        t3 = ((int (*)(int, int, int, int))(t1))(a4, a6, (0x89C + a4), a7);
    }
    return t3;
}

int FUN_8c0edc0a(int a4)
{
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000132);
    }
    t0 = FUN_8c0ee110(a4, 0x2F);
    if (t0 == 1) {
        t0 = (FUN_8c0ed3fa(a4));
    } else {
        t0 = (FUN_8c0edc44(a4));
    }
    return t0;
}

int mpdrv_hreset(int a4)
{
    register int t0;

    t0 = *(int *)0x8C3664AC;
    (((struct oFCC_uint *)(t0))->v) = (((((struct oFCC_int *)(t0))->v)) + (((((struct oFD8_int *)(t0))->v)) << 2));
    *(unsigned int *)((((((struct oFCC_int *)((*(int *)0x8C3664AC)))->v)) + 0x0)) = ((a4 << 16) | 0x300);
    (((struct oFD8_uint *)((*(int *)0x8C3664AC)))->v) = 0x1;
    t0 = *(int *)0x8C3664AC;
    (((struct oFDC_uint *)(t0))->v) = (((((struct oFDC_int *)(t0))->v)) + 0x4);
    return 0x0;
}

int kmyRequestDMA(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x28)) = 0x2;
    (((struct o0_uint *)0x8C10D148)->v) = (((((struct o0_int *)0x8C10D148)->v)) - 1);
    kmiStartupDMA();
    if (((((struct o0_int *)0x8C10D148)->v)) == 0) {
        _builtin_set_imask(((unsigned int)(((((((struct o4_int *)0x8C10D148)->v)) & 0xF) << 2) << 2) >> 4));
    }
    return t0;
}

int FUN_8c0fe594(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o40_int *)(a4))->v);
    t1 = FUN_8c0e593e(t0);
    if (t1 != 0) {
        return FUN_8c0e5690(0xFFFFFF95);
    }
    t1 = FUN_8c0fe5ce(a4);
    FUN_8c110f20(t0);
    return t1;
}

void FUN_8c0fea6e(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t2;
    register int t5;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a6;
    FUN_8c0ffb7c((*(int *)(((int)stk + 0))), a5, (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x8));
    t2 = *(int *)(((int)stk + 4));
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x20)))))(t2, 0x1, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    { struct mv2 { int w[2]; }; *(struct mv2 *)((*(int *)(((int)stk + 0)))) = *(struct mv2 *)((((int)stk + 0) + 0x8)); }
}

int FUN_8c1032a2(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    FUN_8c0eac58(((int)stk + 0));
    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(int *)((a4 + 0x14)));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)((a4 + 0x2C)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = (*(int *)((a4 + 0x10)));
    *(unsigned int *)((a8 + 0x0)) = (*(int *)((a4 + 0x28)));
    return (FUN_8c0eac70(((int)stk + 0)));
}

int FUN_8c103ee6(int a4, int a5)
{
    register int t0;

    *(unsigned int *)((a5 + 0x0)) = 0x0;
    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000155);
    }
    FUN_8c103f38(((((struct o51D0_int *)(a4))->v)), a5);
    return 0x0;
}

int FUN_8c104674(void)
{
    FUN_8c020c08(0x8C3681F8, 0x0, 0x300);
    FUN_8c020c08(0x8C3684F8, 0x0, 0x400);
    FUN_8c020c08(0x8C3688FC, 0xFF, 0x1000);
    FUN_8c020c08(0x8C3698FC, 0x0, 0x20);
    *(unsigned int *)0x8C36991C = 0x0;
    *(unsigned int *)0x8C3688F8 = 0x0;
    return 0x8C3688F8;
}

int FUN_8c114d5c(int a4, int a5, int a6)
{
    int stk[5];

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    FUN_8c113a2c((short)(*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 16))), ((int)stk + 0), (((int)stk + 0) + 0x4));
    FUN_8c114d52((*(int *)(((int)stk + 8))), (*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4))));
    return (FUN_8c114c68(((((struct o84_int *)((*(int *)(((int)stk + 8)))))->v)), (*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4)))));
}

int FUN_8c121142(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t5;

    t2 = *(signed char *)((((a5 << 1) + (0x1260 + a4)) + 0x0));
    t3 = *(short *)((a7 + 0xE));
    t5 = *(signed char *)((((a5 << 1) + (0x1260 + a4)) + 0x1));
    *(unsigned int *)((a6 + 0x0)) = ((((t2 << 2) << 1) * (*(short *)((a7 + 0xC)))) + ((t5 << 2) << 1));
    *(unsigned int *)((a6 + 0x4)) = (((((t2 << 2) << 1) << 1) * t3) + (((t5 << 2) << 1) << 1));
    return t5;
}

int FUN_8c01146c(void)
{
    register int t0;
    register int t5;

    t0 = *(int *)0x8C0C3E08;
    t5 = t0;
    if (t0 == 3) {
        *(unsigned int *)0x8C0C3E08 = 0x2;
        kmSetPALEXTCallback(0x8C014CC0);
        kmSetDisplayMode(0x7A, 0x0, 0x1, 0x0);
        kmSetSystemConfiguration(0x8C12EAAC);
        *(float *)0x8C0C4100 = (*(float *)0x8C011508);
        t5 = 0x8C011508;
    }
    return t5;
}

int FUN_8c01ee38(int a4, int a5, int a6)
{
    FUN_8c075d88();
    FUN_8c075d98();
    if (a4 != -1) {
        *(unsigned int *)(((FUN_8c016e2c(a4, a5, a6, 0x0)) + 0x0)) = 0x0;
    }
    return FUN_8c075d94();
}

int FUN_8c026bfc(int a4)
{
    register int t1;

    if ((*(int *)0x8C16674C) != a4) {
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            if ((int)t1 < (int)0x32) {
                if (((((struct o400_int *)(((t1 * 0x41C) + 0x8C16634C)))->v)) == a4) {
                    break;
                }
                continue;
            }
            return 0x400;
        }
        if ((int)t1 < (int)0x32) {
            (((struct o400_uint *)(((t1 * 0x41C) + 0x8C16634C)))->v) = 0x0;
        }
    } else {
        if ((int)0x0 < (int)0x32) {
            *(unsigned int *)0x8C16674C = 0x0;
        }
    }
    return 0x400;
}

int FUN_8c037a40(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t2;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = t2;
    if ((*(int *)(((int)stk + 20))) == 8) {
        t7 = (int)(*(float *)(((int)stk + 8)));
    } else {
        t7 = (*(int *)(((int)stk + 8)));
    }
    FUN_8c08ea30((*(int *)(((int)stk + 4))), t7);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c037a78(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t2;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = t2;
    if ((*(int *)(((int)stk + 20))) == 8) {
        t7 = (int)(*(float *)(((int)stk + 8)));
    } else {
        t7 = (*(int *)(((int)stk + 8)));
    }
    FUN_8c08302e((*(int *)(((int)stk + 4))), t7);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c037ab0(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t2;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = t2;
    if ((*(int *)(((int)stk + 20))) == 8) {
        t7 = (int)(*(float *)(((int)stk + 8)));
    } else {
        t7 = (*(int *)(((int)stk + 8)));
    }
    FUN_8c08306c((*(int *)(((int)stk + 4))), t7);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c037ae8(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t2;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = t2;
    if ((*(int *)(((int)stk + 20))) == 8) {
        t7 = (int)(*(float *)(((int)stk + 8)));
    } else {
        t7 = (*(int *)(((int)stk + 8)));
    }
    FUN_8c08eab8((*(int *)(((int)stk + 4))), t7);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c037b92(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t2;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = t2;
    if ((*(int *)(((int)stk + 20))) == 8) {
        t7 = (int)(*(float *)(((int)stk + 8)));
    } else {
        t7 = (*(int *)(((int)stk + 8)));
    }
    FUN_8c0830f4((*(int *)(((int)stk + 4))), t7);
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stSimulateAllocActionTableEntry(int a4, int a5)
{
    int stk[4];
    register int t2;
    register int t5;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned char *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((int)stk + 4))) + 0x0)));
    t2 = *(signed char *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 12)) = ((unsigned short)(unsigned char)t2 * (unsigned short)0x68);
    FUN_8c020c08((*(int *)(((int)stk + 0))), 0x0, ((unsigned short)(unsigned char)t2 * (unsigned short)0x68));
    t5 = *(int *)(((int)stk + 4));
    *(unsigned int *)((t5 + 0x0)) = ((*(int *)((t5 + 0x0))) + (*(int *)(((int)stk + 12))));
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c043a90(int a4, int a5)
{
    int stk[6];
    register int t0;

    *(unsigned int *)(((int)stk + 20)) = a5;
    t0 = FUN_8c043a68(a4, ((int)stk + 12), (((int)stk + 12) + 0x4));
    if (t0 == 0) {
        return 0x0;
    }
    *(int *)((int)stk + 8) = ((*(int *)(((int)stk + 16))));
    *(int *)((int)stk + 4) = ((*(int *)(((int)stk + 12))));
    *(int *)((int)stk + 0) = 0x8C0C053C;
    sprintf((*(int *)(((int)stk + 20))), 0x0, 0x0, 0x0, 0x8C0C053C);
    return 0x1;
}

int FUN_8c07ffa0(void)
{
    register int t3;

    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0xC));
    } else {
        t3 = (FUN_8c020624(0xC));
    }
    if (t3 != 0) {
        *(unsigned int *)((t3 + 0x0)) = 0x0;
        *(unsigned int *)((t3 + 0x4)) = 0x0;
        *(unsigned int *)((t3 + 0x8)) = 0x0;
    }
    return t3;
}

int FUN_8c09f3e4(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int t0;

    t0 = ((struct o54_int *)a8)->v;
    if ((t0 != 4) && (t0 != 1)) {
        FUN_8c075e00();
        return 0xFFFFFFFF;
    }
    return FUN_8c0631f6(a4, a5, a6, a7, a8, a9);
}

int FUN_8c0a8ec0(void)
{
    register int t3;

    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0xC));
    } else {
        t3 = (FUN_8c020624(0xC));
    }
    if (t3 != 0) {
        *(unsigned int *)((t3 + 0x0)) = 0x0;
        *(unsigned int *)((t3 + 0x4)) = 0x0;
        *(unsigned int *)((t3 + 0x8)) = 0x0;
    }
    return t3;
}

int ovLibClose(int a4)
{
    int stk[4];
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 8)) = a4;
    FUN_8c0d4e1c(((int)stk + 0));
    *(unsigned int *)(((int)stk + 12)) = (ovGetLibTbl((((int)stk + 0) + 0x4)));
    t3 = ovSearchLibByUuid((*(int *)(((int)stk + 8))));
    if ((int)t3 >= 0) {
        t4 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((((t3 << 2) << 1) + (t4 + 0x8)) + 0x4)) = ((*(int *)(((((t3 << 2) << 1) + (t4 + 0x8)) + 0x4))) - 1);
    }
    return (FUN_8c0d4e34(((int)stk + 0)));
}

int FUN_8c0d7532(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    for (;;) {
        t1 = t0;
        t2 = t0;
        t0 = (t0 + 0x1);
        *(unsigned int *)((0x8C32898C + (t1 << 2))) = ((t2 << 16) << 8);
        if ((int)t0 >= (int)0x100) {
            break;
        }
    }
    FUN_8c0db8b6(0x8C32898C, 0x400, a6, a7);
    return FUN_8c0e6c4a(0x0, 0x8C32898C, 0x300, 0x100);
}

int FUN_8c0e5f00(int a4, int a5)
{
    (((struct o68_uint *)(a4))->v) = ((((a5 << 16) | (a5 << 8)) | a5) | 0xFF000000);
    FUN_8c0e708e(a4);
    *(volatile int *)((a4 + 0x9C));
    return FUN_8c0e71da(((((struct o98_int *)(a4))->v)), ((((struct o94_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)));
}

int FUN_8c0e6290(int a4, int a5, int a6, int a7)
{
    *(float *)((a6 + 0x0)) = (((((struct o10_float *)(((((a5 << 2) << 2) << 1) + ((((struct o98_int *)(a4))->v)))))->v)) * (float)(*(int *)((a4 + 0x34))));
    *(float *)((a7 + 0x0)) = (((((struct o14_float *)((((((struct o98_int *)(a4))->v)) + (((a5 << 2) << 2) << 1))))->v)) * (float)(*(int *)((a4 + 0x38))));
    return 0x14;
}

int FUN_8c0e5f54(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = ((((a5 << 16) | (a5 << 8)) | a5) | 0xFF000000);
    FUN_8c0e708e(a4);
    *(volatile int *)((a4 + 0x9C));
    return FUN_8c0e71da(((((struct o98_int *)(a4))->v)), ((((struct o94_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)));
}

int FUN_8c0e675c(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = 0x8C34BB28;
    t1 = 0x8C349F0C;
    t2 = 0x8C34BB28;
    t3 = 0x8C34BB28;
    for (;;) {
        t5 = *(signed char *)((t3 + 0x0));
        t4 = (unsigned char)t5;
        if ((unsigned char)t5 == 1) {
            t0 = t2;
            t4 = (FUN_8c0e6710(t0));
        } else {
            t5 = t0;
            t6 = t1;
        }
        t3 = (t3 - 1028);
        t0 = t5;
        t1 = t6;
        t2 = (t2 - 1028);
        if ((unsigned int)t3 < (unsigned int)0x8C349F0C) {
            break;
        }
    }
    return t4;
}

int kmyiCheckNativeHandle(int a4)
{
    register int t11;
    register int t1;
    register int t2;

    t11 = 0x0;
    if ((unsigned int)0x0 < (unsigned int)(*(int *)0x8C366D90)) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            if (a4 == ((t2 * 0x8C) + 0x8C366D9C)) {
                break;
            }
            t1 = (*(int *)0x8C366D90);
            t2 = (t2 + 0x1);
            if ((unsigned int)t2 >= (unsigned int)t1) {
                return 0x0;
            }
        }
        t11 = 0x1;
    }
    return t11;
}

int kmytex_GetfreememEx(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct o0_int *)0x8C12017C)->v);
    t1 = 0x0;
    if (t0 != 0) {
        t2 = t0;
        t0 = 0x0;
        for (;;) {
            if ((unsigned int)(*(int *)((t2 + 0x10))) > (unsigned int)t0) {
                t0 = (*(int *)((t2 + 0x10)));
            }
            t2 = (*(int *)((t2 + 0x8)));
            if (t2 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    t0 = (((struct o10_int *)0x8C12017C)->v);
    t2 = 0x0;
    if (t0 != 0) {
        t3 = 0x0;
        t4 = t0;
        for (;;) {
            if ((unsigned int)(*(int *)((t4 + 0x10))) > (unsigned int)t3) {
                t3 = (*(int *)((t4 + 0x10)));
            }
            t4 = (*(int *)((t4 + 0x8)));
            if (t4 == 0) {
                break;
            }
        }
        t2 = t3;
    }
    *(unsigned int *)((a4 + 0x0)) = t1;
    *(unsigned int *)((a5 + 0x0)) = t2;
    return 0x0;
}

int FUN_8c0fdb30(int a4)
{
    register int t9;

    t9 = 0xD000001;
    if ((*(int *)0x8C11F45C) == 0) {
    } else {
        t9 = 0x7000103;
        if (a4 == 0) {
        } else {
            t9 = (sdModuleClosePort(a4));
        }
    }
    if (t9 != 0) {
        FUN_8c0e4588(0x8C0FDB30, t9);
    }
    return t9;
}

int FUN_8c0fe55c(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c110f00(a4, a5, a6);
    if (t0 == 0) {
        FUN_8c0e5690(0xFFFFFF96);
        return 0x0;
    }
    *(unsigned int *)((a6 + 0x0)) = (((a5 << 8) << 2) << 1);
    return t0;
}

void FUN_8c0ff8de(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if (a5 == 0) {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
        return;
    }
    *(unsigned int *)((a6 + 0x0)) = 0x1;
    t0 = 0x2;
    for (;;) {
        if ((int)(*(int *)((a6 + 0x0))) > (int)0x40) {
            break;
        }
        t1 = t0;
        t1 = ((int)((int)a5 % (int)t1));
        if (t1 == 0) {
            t1 = (*(int *)((a6 + 0x0)));
            t0 = (t0 + t0);
            t1 = (t1 << 1);
            *(unsigned int *)((a6 + 0x0)) = t1;
            continue;
        }
        break;
    }
}

int FUN_8c1046ae(void)
{
    *(unsigned int *)0x8C3688F8 = 0x0;
    *(unsigned int *)0x8C36991C = 0x0;
    FUN_8c020c08(0x8C3698FC, 0x0, 0x20);
    FUN_8c020c08(0x8C3688FC, 0xFF, 0x1000);
    FUN_8c020c08(0x8C3684F8, 0x0, 0x400);
    return (FUN_8c020c08(0x8C3681F8, 0x0, 0x300));
}

int FUN_8c1107d8(int a4)
{
    register int t9;

    t9 = 0xD000001;
    if ((*(int *)0x8C11F45C) == 0) {
    } else {
        t9 = 0x7000103;
        if (a4 == 0) {
        } else {
            t9 = (sdModuleClosePort(a4));
        }
    }
    if (t9 != 0) {
        FUN_8c0e4588(0x8C1107D8, t9);
    }
    return t9;
}

int FUN_8c110a1c(int a4)
{
    register int t9;

    t9 = 0xD000001;
    if ((*(int *)0x8C11F45C) == 0) {
    } else {
        t9 = 0x7000103;
        if (a4 == 0) {
        } else {
            t9 = (sdModuleOpenPort(a4, 0x2));
        }
    }
    if (t9 != 0) {
        FUN_8c0e4588(0x8C110A1C, t9);
    }
    return t9;
}

int FUN_8c111176(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((*(int *)((a4 + 0x0))) == (*(int *)((a5 + 0x0)))) {
        if ((int)(*(int *)((a4 + 0x0))) >= 0) {
            t0 = 0x1;
            if ((unsigned int)(*(int *)((a4 + 0x4))) > (unsigned int)(*(int *)((a5 + 0x4)))) {
                t0 = 0x0;
            }
            t1 = t0;
        } else {
            t0 = 0x0;
            if ((unsigned int)(*(int *)((a4 + 0x4))) >= (unsigned int)(*(int *)((a5 + 0x4)))) {
                t0 = 0x1;
            }
            t1 = t0;
        }
        t0 = t1;
    } else {
        t1 = 0x0;
        if ((int)(*(int *)((a4 + 0x0))) <= (int)(*(int *)((a5 + 0x0)))) {
            t1 = 0x1;
        }
        t0 = t1;
    }
    return t0;
}

void FUN_8c014e28(void)
{
    gdFsFinish();
    syRtcFinish();
    pdExitPeripheral();
    FUN_8c0e1320();
    FUN_8c0d5fda();
    syHwFinish();
    _builtin_set_imask(0xF);
}

int FUN_8c012acc(int a4)
{
    register int t0;

    t0 = FUN_8c0168e6(a4);
    if (t0 != -1) {
        *(unsigned int *)(((t0 << 2) + 0x8C157D6C)) = 0x0;
    }
    if (a4 == 0) {
        return 0xFFFFFFFF;
    }
    FUN_8c0172aa();
    gdFsClose(((((struct o830_int *)(a4))->v)));
    return 0x0;
}

int FUN_8c01d6a0(void)
{
    register int t2;

    if ((int)(*(int *)0x8C15D95C) >= (int)0x41) {
        FUN_8c075e04();
        return 0x0;
    }
    t2 = FUN_8c076766(0x0, 0x40);
    *(unsigned int *)((t2 + 0x34)) = 0x0;
    *(unsigned int *)((t2 + 0x38)) = 0x0;
    *(unsigned int *)((t2 + 0x3C)) = 0x0;
    return t2;
}

void AI_v_InternalChangeComportProcedure(int a4, int a5, int a6)
{
    int stk[1];
    register int t1;
    int t2;

    *(unsigned char *)(((int)stk + 0)) = a6;
    if ((*(int *)((a4 + 0x8))) != a5) {
        t1 = fn_ucChangeComportIntell(a4, a5);
        if (((unsigned char)t1 != 0) && (t2 = *(signed char *)(((int)stk + 0)), t2 == 0)) {
            *(unsigned int *)0x8C0CD930 = 0x0;
            fn_vSetProcedureActionReturn(0x8);
    return;
        }
        return;
    }
}

int FUN_8c03dd40(int a4, int a5)
{
    int stk[8];
    register int t1;

    *(unsigned short *)(((int)stk + 24)) = a4;
    *(unsigned int *)(((int)stk + 28)) = a5;
    *(int *)((int)stk + 20) = 0x25;
    *(int *)((int)stk + 16) = 0x8C0C051C;
    t1 = (*(int *)(((int)stk + 28)));
    *(int *)((int)stk + 12) = t1;
    *(int *)((int)stk + 8) = 0xFF;
    *(int *)((int)stk + 4) = 0xFF;
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    return (ERM_fn_vUpdateLastError(0x42, (*(signed char *)0x8C0CDA7C), 0x0, (*(short *)(((int)stk + 24))), 0xFFFFFFFF, 0xFF, 0xFF, t1, 0x8C0C051C, 0x25));
}

int FUN_8c038242(void)
{
    register int t5;

    (((struct o0_uint *)0x8C1756EC)->v) = 0x0;
    FUN_8c020c08(0x8C1756F0, 0x0, 0x18);
    FUN_8c020c08(0x8C175708, 0x0, 0x18);
    FUN_8c0db720((((((struct o18_int *)0x8C1756EC)->v))));
    t5 = (((struct o30_int *)0x8C1756EC)->v);
    *(volatile unsigned int *)0xA05F80B4 = t5;
    return t5;
}

int FUN_8c0596e0(int a4, int a5, int a6, int a7)
{
    register int t4;
    register int t5;
    int t6;
    register int t7;
    register int t2;

    t6 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t4 = t6;
    t5 = 0x0;
    t7 = a7;
    for (;;) {
        if (t4 == 0) {
            break;
        }
        t6 = t4;
        t7 = (*(int *)((t6 + 0x0)));
        t2 = (*(int *)((t7 + 0x4)));
        t6 = 0x2;
        t2 = (*(int *)((t2 + 0x4)));
        t2 = (*(signed char *)(((0x25) + t2)));
        t2 = (unsigned char)t2;
        if ((t2 & t6) != 0) {
            t2 = 0x1;
        } else {
            t2 = 0x0;
        }
        t2 = (unsigned char)t2;
        t4 = (*(int *)((t4 + 0x4)));
        if (t2 == 1) {
            t5 = (t5 + 0x1);
        }
    }
    return t5;
}

int FUN_8c0707e4(int a4, int a5)
{
    register int t0;
    register int t2;

    t0 = FUN_8c07bae0();
    t2 = (((a5 - a4) + 0x1) * t0);
    if ((int)(((a5 - a4) + 0x1) * t0) < 0) {
        t2 = ((((a5 - a4) + 0x1) * t0) + 0x7FFF);
    }
    return (a4 + ((int)t2 >> 15));
}

int fn_p_stGetPersoAbsolutePosition(int a4, int a5, int a6)
{
    int stk[3];
    register int t0;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C0CD978;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0CD978 = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    FUN_8c07042a((*(int *)(((int)stk + 4))), ((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))) + 0x58));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x15;
    return (*(int *)(((int)stk + 8)));
}

int FUN_8c085db2(int a4, float f4, float f5)
{
    register int t2;
    register float u3;
    register int t10;
    register int t4;
    register int t5;

    t5 = *(int *)(((int)_builtin_get_gbr() + 0));
    t2 = *(int *)(((int)_builtin_get_gbr() + 68));
    *(unsigned int *)(((int)_builtin_get_gbr() + 0)) = t2;
    u3 = *(float *)0x8C085E88;
    t10 = 0x8C085E88;
    if ((unsigned int)t2 < (unsigned int)(((a4 << 2) << 1) + t2)) {
        t4 = t2;
        for (;;) {
            *(float *)((t4 + 0x0)) = ((*(float *)((t5 + 0x0))) + ((f4 * u3)));
            (((struct o4_float *)(t4))->v) = (((((struct o4_float *)(t5))->v)) + ((f5 * u3)));
            t4 = (t4 + 0x8);
            t5 = (t5 + 0x8);
            if ((unsigned int)t4 >= (unsigned int)(((a4 << 2) << 1) + t2)) {
                break;
            }
        }
        t10 = 0x4;
    }
    return t10;
}

int FUN_8c080b60(int a4, int a5, int a6, int a7)
{
    if ((*(int *)0x8C0D30DC) == 2) {
        gdFsStopRd(((((struct o830_int *)(a4))->v)));
    }
    FUN_8c08c264();
    gdFsClose(((((struct o830_int *)(a4))->v)));
    *(unsigned int *)0x8C0D30DC = 0x1;
    FUN_8c08c2c0();
    return 0x0;
}

int FUN_8c09e8e4(int a4, int a5)
{
    register int t2;
    register int t5;
    register int t8;

    t2 = FUN_8c073cb4((*(int *)((a4 + 0x0))), (*(int *)((a5 + 0x0))));
    t5 = FUN_8c073cb4((*(int *)((a4 + 0x4))), (*(int *)((a5 + 0x4))));
    t8 = FUN_8c073cb4((*(int *)((a4 + 0x8))), (*(int *)((a5 + 0x8))));
    return (t8 + (t5 + t2));
}

int FUN_8c0a06e0(void)
{
    register int t3;
    register int t4;
    register int t5;
    register int t0;
    register int t1;

    t3 = 0x8C31B984;
    t4 = 0x8C31B984;
    t5 = 0x8C31B984;
    for (;;) {
        if ((unsigned int)t4 >= (unsigned int)0x8C31BD44) {
            break;
        }
        t0 = (*(int *)((t4 + 0x0)));
        if (t0 == 3) {
            t1 = (*(int *)((t3 + 0xC)));
            t1 = (t1 + 0x1);
            *(unsigned int *)((t3 + 0xC)) = t1;
            if ((int)(t1) > (int)0xA) {
                *(unsigned int *)((t5 + 0x0)) = 0x0;
            }
        }
        t4 = (t4 + 0x10);
        t3 = (t3 + 0x10);
        t5 = (t5 + 0x10);
    }
    return t0;
}

int FUN_8c0e485a(int a4)
{
    int stk[2];
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = a4;
    FUN_8c0e45dc(((int)stk + 0));
    t3 = 0x8C341C30;
    t4 = 0x8C341C30;
    for (;;) {
        if ((unsigned int)t3 >= (unsigned int)0x8C341CB0) {
            break;
        }
        t4 = t3;
        t3 = (t3 + 0x8);
        if (((*(int *)((t4 + 0x0)))) == ((*(int *)(((int)stk + 4))))) {
            *(unsigned int *)((t4 + 0x0)) = 0x0;
            *(unsigned int *)((t4 + 0x4)) = 0x0;
        }
    }
    return (FUN_8c0e45f4(((int)stk + 0)));
}

int FUN_8c0e4798(int a4)
{
    int stk[2];
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = a4;
    FUN_8c0e45dc(((int)stk + 0));
    t3 = 0x8C341BB0;
    t4 = 0x8C341BB0;
    for (;;) {
        if ((unsigned int)t3 >= (unsigned int)0x8C341C30) {
            break;
        }
        t4 = t3;
        t3 = (t3 + 0x8);
        if (((*(int *)((t4 + 0x0)))) == ((*(int *)(((int)stk + 4))))) {
            *(unsigned int *)((t4 + 0x0)) = 0x0;
            *(unsigned int *)((t4 + 0x4)) = 0x0;
        }
    }
    return (FUN_8c0e45f4(((int)stk + 0)));
}

int FUN_8c0e495e(int a4)
{
    int stk[2];
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = a4;
    FUN_8c0e45dc(((int)stk + 0));
    t3 = 0x8C341CB0;
    t4 = 0x8C341CB0;
    for (;;) {
        if ((unsigned int)t3 >= (unsigned int)0x8C341D30) {
            break;
        }
        t4 = t3;
        t3 = (t3 + 0x8);
        if (((*(int *)((t4 + 0x0)))) == ((*(int *)(((int)stk + 4))))) {
            *(unsigned int *)((t4 + 0x0)) = 0x0;
            *(unsigned int *)((t4 + 0x4)) = 0x0;
        }
    }
    return (FUN_8c0e45f4(((int)stk + 0)));
}

int FUN_8c0ea794(int a4)
{
    int stk[2];
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000161);
    }
    FUN_8c0ee00c(a4, 0x31, 0x1, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
    FUN_8c0ee00c(a4, 0x32, 0x1, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
    return 0x0;
}

int FUN_8c0fe6ec(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o40_int *)(a4))->v);
    t1 = FUN_8c0e593e(t0);
    if (t1 != 0) {
        return FUN_8c0e5690(0xFFFFFF95);
    }
    t1 = FUN_8c111006(t0);
    t0 = 0x0;
    if (t1 == 5) {
        t0 = 0x1;
    }
    return t0;
}

int FUN_8c101440(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c101dc4(a4);
    if (t0 != 0) {
        return FUN_8c1014b8(0x0, 0xFF030203);
    }
    (((struct o1CC_uint *)(a4))->v) = a5;
    *(unsigned int *)(((0x1CC + a4) + 0x4)) = a6;
    return 0x0;
}

int FUN_8c10f760(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    *(unsigned int *)((a4 + 0x34)) = (((((a10 - 1) & 0x3F) << 8) | ((a9 - 1) & 0x3F)) | a8);
    *(unsigned int *)((a4 + 0x30)) = a5;
    *(unsigned int *)((a4 + 0x10)) = a6;
    *(unsigned int *)((a4 + 0x14)) = 0x10800000;
    *(unsigned int *)((a4 + 0xC)) = a7;
    *(unsigned int *)((a4 + 0x8)) = 0x3;
    *(unsigned int *)((a4 + 0x4)) = 0x9;
    *(unsigned short *)((a4 + 0x1C)) = 0x8100;
    *(unsigned short *)((a4 + 0x1E)) = 0x0;
    return 0x0;
}

int FUN_8c1136ca(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t5;

    t0 = *(int *)(((a4 + 0x50) + 0x20));
    t2 = *(int *)((a4 + 0x8));
    t5 = *(int *)(((a4 + 0x50) + 0x14));
    FUN_8c119858(t2, ((((struct o50_int *)(a4))->v)), (a5 << 1), (t5 + (t0 << 1)), (((*(int *)(((a4 + 0x50) + 0x1C))) << 1) + (t5 + (t0 << 1))));
    return FUN_8c119876(t2);
}

int FUN_8c016600(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x8C0C261C < (unsigned int)0x8C0C263C) {
        t0 = 0x8C0C261C;
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            FUN_8c065166(t1);
            t1 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            FUN_8c065166(t1);
            if ((unsigned int)t0 >= (unsigned int)0x8C0C263C) {
                break;
            }
        }
    }
    FUN_8c014e28();
    return syBtExit();
}

int FUN_8c0132c4(int a4)
{
    int t0;

    t0 = gdFsGetStat(a4);
    if ((t0 != 3) && ((t0 != 2) && ((t0 != 1) && ((t0 != 4) && ((t0 != 0) && (t0 == 5)))))) {
        FUN_8c0170c0(a4);
    }
    return t0;
}

int FUN_8c03b390(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned char *)(((int)stk + 4)) = a6;
    *(unsigned char *)(((int)stk + 8)) = a7;
    if (a5 == 11) {
        return FUN_8c03b224((*(signed char *)(((int)stk + 4))), (*(signed char *)(((int)stk + 8))), (*(int *)(((int)stk + 0))), a9);
    }
    if (a5 == 9) {
        return FUN_8c03b1e8(a8, (*(int *)(((int)stk + 0))), a9);
    }
    return a5;
}

int FUN_8c03b3c4(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned char *)(((int)stk + 4)) = a6;
    *(unsigned char *)(((int)stk + 8)) = a7;
    if (a5 == 11) {
        return FUN_8c03b23e((*(signed char *)(((int)stk + 4))), (*(signed char *)(((int)stk + 8))), (*(int *)(((int)stk + 0))), a9);
    }
    if (a5 == 9) {
        return FUN_8c03b206(a8, (*(int *)(((int)stk + 0))), a9, a7);
    }
    return a5;
}

int FUN_8c05a648(void)
{
    register int t1;

    if ((*(int *)0x8C0C3E5C) == 0) {
        t1 = FUN_8c070c36(0x8C0CEC47);
        if ((unsigned char)t1 == 1) {
            *(unsigned char *)0x8C0CEC46 = 0x0;
            return 0x1;
        }
        *(unsigned char *)0x8C0CEC46 = 0xFF;
        return 0x0;
    }
    return 0x1;
}

int FUN_8c052764(void)
{
    FUN_8c0213b4();
    FUN_8c0197c0(0x8C157FB4);
    FUN_8c0197c0(0x8C15801C);
    *(unsigned char *)0x8C1589F3 = 0x0;
    FUN_8c018446((*(int *)0x8C305DB4));
    return FUN_8c052800(0x8);
}

int FUN_8c07373c(int a4, int a5, int a6, int a7, int a8)
{
    register int t6;

    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) == 1) {
        *(volatile int *)((a4 + 0x0));
        t6 = (FUN_8c09f466(a8));
    } else {
        FUN_8c075e00();
        t6 = 0x0;
    }
    *(unsigned int *)((a4 + 0x4)) = a8;
    return t6;
}

int FUN_8c073770(int a4, int a5, int a6, int a7, int a8)
{
    register int t6;

    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) == 1) {
        *(volatile int *)((a4 + 0x0));
        t6 = (FUN_8c09f47a(a8));
    } else {
        FUN_8c075e00();
        t6 = 0x0;
    }
    *(unsigned int *)((a4 + 0x4)) = a8;
    return t6;
}

int FUN_8c0744c8(void)
{
    (((struct o0_uint *)0x8C309784)->v) = 0x0;
    (((struct o4_uint *)0x8C309784)->v) = 0x0;
    (((struct o8_uint *)0x8C309784)->v) = 0x0;
    (((struct o0_uint *)0x8C317950)->v) = 0x0;
    (((struct o4_uint *)0x8C317950)->v) = 0x0;
    (((struct o8_uint *)0x8C317950)->v) = 0x0;
    (((struct oC_uint *)0x8C317950)->v) = 0x18000;
    (((struct o0_uint *)0x8C0D40F8)->v) = 0xFFFFFFFF;
    (((struct o4_uint *)0x8C0D40F8)->v) = 0xFFFFFFFF;
    FUN_8c09fb20(0x4000);
    return FUN_8c09fb20(0x4000);
}

int FUN_8c06596e(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t4 = *(int *)0x8C0D05E4;
    if (((int)a4 < (int)t4) && ((int)t4 > 0)) {
        {
        unsigned t2 = a5;
        unsigned t3 = (0x8C311898 + (a4 * 0xD));
        t4 = -1;
        if (((t2 | t3) & 3) == 0) {
            unsigned t0 = *(unsigned int *)t3;
            while (((t0 - 0x01010101u) & ~t0 & 0x80808080u) == 0) {
                unsigned t1 = *(unsigned int *)(t3 + 4);
                *(unsigned int *)t2 = t0;
                t0 = t1;
                t3 += 4;
                t2 += 4;
            }
            t4 = 4;
        }
        while (t4 != 0) {
            unsigned char t5 = *(unsigned char *)t3;
            *(unsigned char *)t2 = t5;
            if (t5 == 0) break;
            t3++;
            t2++;
            if (t4 > 0) t4--;
        }
        }
        return 0x0;
    }
    *(unsigned char *)((a5 + 0x0)) = (*(signed char *)0x8C0C2648);
    return 0xFFFFFFFF;
}

int FUN_8c07b9a8(int a4, int a5, int a6)
{
    register int t7;
    register int t9;
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a6 == 0) {
        return 0x0;
    }
    t7 = a4;
    t9 = a5;
    if ((unsigned int)0x0 < (unsigned int)a6) {
        t0 = a4;
        t1 = 0x0;
        t2 = a5;
        for (;;) {
            t3 = *(signed char *)((t2 + 0x0));
            t2 = (t2 + 0x1);
            t4 = *(signed char *)((t0 + 0x0));
            t0 = (t0 + 0x1);
            if ((t4 == t3) && (t1 = (t1 + 0x1), (unsigned int)t1 < (unsigned int)a6)) continue;
            break;
        }
        t7 = t0;
        t9 = t2;
    }
    return ((unsigned char)(*(signed char *)(((t7 - 1) + 0x0))) - (unsigned char)(*(signed char *)(((t9 - 1) + 0x0))));
}

int FUN_8c0a187e(int a4)
{
    int stk[1];

    if ((*(int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x0))) != 1) {
        return 0x0;
    }
    FUN_8c110828((*(int *)(((*(int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x8))) + 0x0))), ((int)stk + 0));
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c0a18b2(int a4)
{
    int stk[1];

    if ((*(int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x0))) != 1) {
        return 0x0;
    }
    FUN_8c1109a4((*(int *)(((*(int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x8))) + 0x0))), ((int)stk + 0));
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c0b9cf4(int a4, int a5, int a6)
{
    register int t7;
    register int t9;
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a6 == 0) {
        return 0x0;
    }
    t7 = a4;
    t9 = a5;
    if ((unsigned int)0x0 < (unsigned int)a6) {
        t0 = a4;
        t1 = 0x0;
        t2 = a5;
        for (;;) {
            t3 = *(signed char *)((t2 + 0x0));
            t2 = (t2 + 0x1);
            t4 = *(signed char *)((t0 + 0x0));
            t0 = (t0 + 0x1);
            if ((t4 == t3) && (t1 = (t1 + 0x1), (unsigned int)t1 < (unsigned int)a6)) continue;
            break;
        }
        t7 = t0;
        t9 = t2;
    }
    return ((unsigned char)(*(signed char *)(((t7 - 1) + 0x0))) - (unsigned char)(*(signed char *)(((t9 - 1) + 0x0))));
}

void FUN_8c0d92d6(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t1;
    register int t4;

    t1 = (int)((unsigned int)((int)((unsigned int)a4 + (unsigned int)0x0)) + ((((int)0x0 > (int)a4)) ? 1u : 0u));
    t4 = ((t1 >> 1) + 0x1F);
    if ((int)((t1 >> 1) + 0x1F) < 0) {
        t4 = ((t1 >> 1) + 0x3E);
    }
    *(unsigned int *)((a8 + 0x0)) = (((((int)t4 >> 5) << 2) << 2) << 1);
    *(unsigned int *)((a9 + 0x0)) = (((int)((unsigned int)((int)((unsigned int)a5 + (unsigned int)0x0)) + ((((int)0x0 > (int)a5)) ? 1u : 0u))) >> 1);
    *(unsigned int *)((a6 + 0x0)) = a4;
    *(unsigned int *)((a7 + 0x0)) = a5;
}

int kdSetBlockWrite(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    register int t0;

    t0 = mpdrv_set_bwrite(a4, a5, a6, a7, a8, a9, a10);
    if (((((struct o10E8_int *)((*(int *)0x8C3664AC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c0e44c4(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = a5;
    if ((int)a4 < (int)0x200000) {
        *(unsigned int *)(((int)stk + 4)) = (0x3 & a4);
        FUN_8c0fdaf8((a4 & 0xFFFFFFFC), (((int)stk + 0) + 0x8));
        *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(signed char *)((((((int)stk + 0) + 0x8) + (*(int *)(((int)stk + 4)))) + 0x0)));
    }
    return 0x0;
}

int FUN_8c0e536c(int a4)
{
    register int t0;

    t0 = FUN_8c0e593e(a4);
    if (t0 != 0) {
        return FUN_8c0e5690(0xFFFFFFF2);
    }
    t0 = *(int *)((a4 + 0x4));
    if (t0 != 1) {
        if (t0 != 2) {
            if (t0 != 3) {
                return FUN_8c0e5690(0xFFFFFFFE);
            }
            *(unsigned int *)((a4 + 0x4)) = 0x2;
            return 0x0;
        }
        return 0x0;
    }
    *(unsigned int *)((a4 + 0x4)) = 0x2;
    return 0x0;
}

int FUN_8c0e72c4(int a4)
{
    int stk[4];
    register int t2;
    register int t3;
    int t4;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((a4 + 0x0))) + 0x18)))))(a4, 0x1, 0x20, (((int)stk + 0) + 0x4), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = *(int *)(((int)stk + 4));
    if ((t3 != 0) && (t4 = *(int *)(((int)stk + 8)), t4 != 0)) {
        return t3;
    }
    return 0x0;
}

int FUN_8c0e6c16(int a4, int a5, int a6)
{
    register int t1;
    register int t3;

    t1 = kmLoadTexture(((a4 + 0x304) + (((a5 << 2) << 2) << 1)), (a6 | 0xA0000000));
    t3 = t1;
    if (t1 != 0) {
        t3 = (FUN_8c0e462c(0x8C11C3FC));
    }
    return t3;
}

int FUN_8c0ea006(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = FUN_8c10320e(a4, ((((struct o4EC_int *)(((0x24F4 + a4) + 0xEF4)))->v)), a5, a7);
    if (t1 != 0) {
        return t1;
    }
    return 0x0;
}

int FUN_8c0eae74(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = FUN_8c10320e(a4, ((((struct o4EC_int *)(((0x24F4 + a4) + 0x4FC)))->v)), a5, a7);
    if (t1 != 0) {
        return t1;
    }
    return 0x0;
}

int FUN_8c0ebeba(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = FUN_8c10320e(a4, ((((struct o4EC_int *)(((0x24F4 + a4) + 0x9F8)))->v)), a5, a7);
    if (t1 != 0) {
        return t1;
    }
    return 0x0;
}

int FUN_8c0ee11c(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000114);
    }
    { struct mv16 { int w[16]; }; *(struct mv16 *)(a5) = *(struct mv16 *)((a4 + 0x85C)); }
    return 0x0;
}

int FUN_8c0ee150(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000114);
    }
    { struct mv16 { int w[16]; }; *(struct mv16 *)(a5) = *(struct mv16 *)((a4 + 0x89C)); }
    return 0x0;
}

int buSetFileParam(int a4, int a5, int a6)
{
    int stk[3];
    register int t2;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned short *)(((int)stk + 4)) = a5;
    *(unsigned char *)(((int)stk + 8)) = a6;
    t2 = vmsfs_c_getstate((*(int *)(((*(int *)(((int)stk + 0))) + 0x28))));
    if (t2 != 0) {
        return 0xFFFFFFFF;
    }
    return FUN_8c107dae((*(int *)(((int)stk + 0))), (*(short *)(((int)stk + 4))), (*(signed char *)(((int)stk + 8))));
}

int FUN_8c0ffbac(int a4, int a5, int a6, int a7)
{
    int stk[7];

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    FUN_8c112ea4(a4, a7, (((int)stk + 0) + 0x14));
    FUN_8c112ea4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0xC));
    return (FUN_8c111176((((int)stk + 0) + 0x14), (((int)stk + 0) + 0xC)));
}

int FUN_8c100e66(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c1010b0(a4);
    if (t0 != 0) {
        return FUN_8c100f9e(0x0, 0xFF020103);
    }
    { struct mv8 { int w[8]; }; *(struct mv8 *)(a5) = *(struct mv8 *)((a4 + 0x9C)); }
    return 0x0;
}

int FUN_8c11150e(int a4)
{
    register int t0;

    t0 = 0x4;
    if (((((struct o18C_int *)(a4))->v)) == 0) {
        t0 = 0xFFFFFFFF;
    }
    (((struct o108_uint *)(a4))->v) = t0;
    t0 = *(short *)((((0x1EC + a4) + 0x10) + 0xC));
    *(unsigned int *)((((0x108 + a4) + 0x4) + 0x4)) = t0;
    *(unsigned int *)((((0x108 + a4) + 0x4) + 0xC)) = t0;
    t0 = *(short *)((((0x1EC + a4) + 0x10) + 0xE));
    *(unsigned int *)((((0x108 + a4) + 0x4) + 0x14)) = t0;
    *(unsigned int *)((((0x108 + a4) + 0x4) + 0x1C)) = t0;
    *(unsigned int *)((((0x108 + a4) + 0x4) + 0x24)) = t0;
    *(unsigned int *)((((0x108 + a4) + 0x4) + 0x2C)) = t0;
    return t0;
}

int FUN_8c1137e8(int a4, int a5, int a6, int a7)
{
    FUN_8c1137bc(a4, ((a5 << 1) + a4), a7);
    return FUN_8c1137bc(((a6 << 1) + a4), (((a5 + a6) << 1) + a4), a7);
}

int FUN_8c118002(int a4)
{
    register int t0;

    t0 = FUN_8c07b9a8(a4, 0x8C11E9BC, 0x4);
    if (t0 == 0) {
        t0 = FUN_8c07b9a8((a4 + 0x8), 0x8C11E9C4, 0x4);
        if (t0 == 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c11940c(int a4)
{
    register int t0;

    t0 = FUN_8c07b9a8(a4, 0x8C11E9E0, 0x4);
    if (t0 == 0) {
        t0 = FUN_8c07b9a8((a4 + 0x8), 0x8C11E9F0, 0x4);
        if (t0 == 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c11a364(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = a5;
    if ((int)a4 < (int)0x200000) {
        *(unsigned int *)(((int)stk + 4)) = (0x3 & a4);
        FUN_8c0fdaf8((a4 & 0xFFFFFFFC), (((int)stk + 0) + 0x8));
        *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(signed char *)((((((int)stk + 0) + 0x8) + (*(int *)(((int)stk + 4)))) + 0x0)));
    }
    return 0x0;
}

int FUN_8c03cb1c(int a4, float f4)
{
    register int t1;
    register int t2;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    if (t1 != 0) {
        t2 = FUN_8c0580f8(t1);
        if (t2 != 0) {
            FUN_8c098900(t2, f4);
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

float FUN_8c037e60(int a4)
{
    register float t0;

    t0 = FUN_8c0a4704((1.0f + 1.0f), (float)((int)a4 >> 4));
    return ((t0 * (float)((a4 & 0xF) + 0x10)) / (*(float *)0x8C044508));
}

int FUN_8c084c90(int a4, int a5, int a6, int a7, float f4)
{
    int stk[30];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(float *)(((int)stk + 8)) = f4;
    *(unsigned int *)(((int)stk + 12)) = a7;
    FUN_8c019fea((((int)stk + 0) + 0x10), ((*(int *)(((int)stk + 0))) + 0x10), a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
    return (FUN_8c0682ae((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x10), (*(int *)(((int)stk + 12))), (*(float *)(((int)stk + 8)))));
}

float FUN_8c070840(float f4, float f5)
{
    register float u1;

    u1 = (((f5 - f4) * (float)(FUN_8c07bae0())) / 32767.0f);
    return (f4 + u1);
}

int FUN_8c073180(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t6;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
    t6 = ((int (*)(int, int, int, int))((*(int *)((((((t1 << 1) + t1) << 2) << 1) + 0x8C0CFDCC)))))((*(int *)((a4 + 0x0))), a5, a6, a7);
    if (t6 == 0) {
        FUN_8c072b48(a4);
    }
    return t6;
}

int FUN_8c073200(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t6;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
    t6 = ((int (*)(int, int, int, int))((*(int *)((((((t1 << 1) + t1) << 2) << 1) + 0x8C0CFDD8)))))((*(int *)((a4 + 0x0))), a5, a6, a7);
    if (t6 == 0) {
        FUN_8c072b48(a4);
    }
    return t6;
}

int FUN_8c09ad5c(int a4, int a5, int a6, int a7)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 20)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    *(unsigned short *)(((int)stk + 4)) = 0x0;
    FUN_8c06450a();
    *(int *)((int)stk + 0) = ((int)stk + 4);
    *(unsigned short *)(((int)stk + 8)) = (FUN_8c0771be((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 8))), ((int)stk + 4)));
    FUN_8c076f4c();
    return (*(short *)(((int)stk + 8)));
}

int FUN_8c07916c(void)
{
    register int t0;
    register int t1;

    if (((((struct o8_int *)0x8C0D05D8)->v)) != 0) {
        (((struct o0_uint *)0x8C0D05D8)->v) = 0x1;
        t0 = 0x0;
        for (;;) {
            FUN_8c0790e0(t0);
            t0 = (t0 + 0x1);
            t1 = FUN_8c0790e0(t0);
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x8) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c07dd3a(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t2;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = t2;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (FUN_8c05b750((*(int *)(((int)stk + 8)))));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c09dc0a(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c0a8e40(a4);
    t1 = FUN_8c0a8e80(a4);
    t2 = FUN_8c0a8e30(t0);
    t0 = ((int (*)(int, int, int, int))(t2))(a6, a5, a6, a7);
    return ((int (*)(int, int, int, int))(t1))(a5, a6, a6, a7);
}

int FUN_8c07dd6c(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t2;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = t2;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (FUN_8c05b7c0((*(int *)(((int)stk + 8)))));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c08d38e(int a4, int a5, float f4)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(float *)(((int)stk + 0)) = f4;
    FUN_8c07042a((((int)stk + 0) + 0xC), (*(int *)(((int)stk + 8))));
    FUN_8c070352((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), (*(int *)(((int)stk + 4))));
    return (FUN_8c095a34((((int)stk + 0) + 0xC), (*(float *)(((int)stk + 0)))));
}

int FUN_8c095fb0(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[6];
    register int t0;
    register int t2;
    register int t3;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 20)) = a5;
    *(int *)((int)stk + 4) = a9;
    t0 = *(int *)(((int)stk + 12));
    *(int *)((int)stk + 0) = (0x4 + ((int)stk + 4));
    FUN_8c09da80(t0, (((int)stk + 4) + 0xC), a6, a7, (0x4 + ((int)stk + 4)), a9);
    t2 = *(int *)(((int)stk + 20));
    t3 = *(int *)(((int)stk + 12));
    *(int *)((int)stk + 4) = a8;
    return (FUN_8c073a42(t3, t2, 0x0, 0x0, a8, stk[2]));
}

int FUN_8c0e71da(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a5 > 0) {
        t0 = a4;
        t1 = a6;
        t2 = 0x0;
        for (;;) {
            t3 = FUN_8c0e719e(t0, t1);
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x20);
            t0 = (t0 + 0x20);
            if ((int)t2 >= (int)a5) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0e728e(int a4, int a5, int a6)
{
    if (a4 == 0) {
        return (((int)((unsigned int)((int)((unsigned int)(((a5 * a6) << 1) + (a5 * a6)) + (unsigned int)0x0)) + ((((int)0x0 > (int)(((a5 * a6) << 1) + (a5 * a6)))) ? 1u : 0u))) >> 1);
    }
    if (a4 == 1) {
        return ((a5 * a6) << 1);
    }
    if (a4 != 2) {
        for (;;) {
        }
    }
    return (a5 * a6);
}

void FUN_8c0eb8c8(int a4)
{
    (((struct o0_uint *)0x8C3645A4)->v) = (*(int *)((a4 + 0x0)));
    (((struct o4_uint *)0x8C3645A4)->v) = (*(int *)((a4 + 0x4)));
    (((struct o8_uint *)0x8C3645A4)->v) = (*(int *)((a4 + 0x8)));
    (((struct oC_uint *)0x8C3645A4)->v) = (*(int *)((a4 + 0xC)));
    (((struct o10_uint *)0x8C3645A4)->v) = (((*(int *)((a4 + 0x10))) + 0x1F) & 0xFFFFFFE0);
    (((struct o14_uint *)0x8C3645A4)->v) = (*(int *)((a4 + 0x14)));
    (((struct o18_uint *)0x8C3645A4)->v) = (*(int *)((a4 + 0x18)));
    (((struct o1C_uint *)0x8C3645A4)->v) = (*(int *)((a4 + 0x1C)));
    (((struct o20_uint *)0x8C3645A4)->v) = (((*(int *)((a4 + 0x20))) + 0x1F) & 0xFFFFFFE0);
}

int FUN_8c0f39f6(Stk4 s)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11D0FC);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_bread_ns(s.w[0]);
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0f3ac0(Stk4 s)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11D0FC);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getlerr_ns(s.w[0]);
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c100e34(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c1010b0(a4);
    if (t0 != 0) {
        return FUN_8c100f9e(0x0, 0xFF020103);
    }
    { struct mv8 { int w[8]; }; *(struct mv8 *)(a5) = *(struct mv8 *)((a4 + 0x1C)); }
    return 0x0;
}

int FUN_8c1010f8(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C368058;
    t1 = (((struct o4C_int *)(t0))->v);
    if ((int)t1 > 0) {
        t2 = (0x0 + (t0 + 0x50));
        t0 = 0x0;
        for (;;) {
            if ((*(int *)((t2 + 0x0))) == 1) {
                break;
            }
            t0 = (t0 + 0x1);
            t2 = (t2 + 0xBC);
            if ((int)t0 >= (int)t1) {
                return 0x0;
            }
        }
        return t2;
    }
    return 0x0;
}

int FUN_8c101700(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c101dc4(a4);
    if (t0 != 0) {
        return FUN_8c1014b8(0x0, 0xFF03020D);
    }
    *(unsigned int *)((a5 + 0x0)) = ((((struct o220_int *)(a4))->v));
    return 0x0;
}

int FUN_8c10ff90(int a4, int a5)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a4;
    if ((int)a4 < (int)0x200000) {
        *(int *)((int)stk + 4) = 0x0;
        *(int *)((int)stk + 0) = 0x0;
        syG2Write((((int)stk + 0) + 0xC), ((*(int *)(((int)stk + 8))) + 0xA0800000), 0x4, 0x1, 0x0, 0x0);
    }
    return 0x0;
}

int FUN_8c113df2(int a4, int a5)
{
    register int t0;

    if (((int)a4 >= 0) && ((int)a4 < (int)0x100)) {
        if (a5 == 0) {
            t0 = ((int (*)(int, int))(FUN_8c10461e))(0x8C11E240, a5);
            return 0xFFFFFFFD;
        }
        return 0x0;
    }
    t0 = ((int (*)(int))(FUN_8c10461e))(0x8C11E20C);
    return 0xFFFFFFFD;
}

int FUN_8c114274(void)
{
    register int t0;

    t0 = FUN_8c11424e();
    if (t0 == 0) {
        return 0x0;
    }
    *(unsigned char *)((t0 + 0x1)) = 0x1;
    *(unsigned int *)((t0 + 0x4)) = 0x0;
    *(unsigned int *)((t0 + 0x1C)) = 0x0;
    *(unsigned int *)((t0 + 0x20)) = 0x0;
    *(unsigned int *)((t0 + 0x24)) = 0x0;
    *(unsigned char *)((t0 + 0x2)) = 0x0;
    *(unsigned int *)((t0 + 0x8)) = 0x0;
    *(unsigned char *)((t0 + 0x0)) = 0x1;
    return t0;
}

int FUN_8c1171d4(int a4, int a5)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a4;
    if ((int)a4 < (int)0x200000) {
        *(int *)((int)stk + 4) = 0x0;
        *(int *)((int)stk + 0) = 0x0;
        syG2Write((((int)stk + 0) + 0xC), ((*(int *)(((int)stk + 8))) + 0xA0800000), 0x4, 0x1, 0x0, 0x0);
    }
    return 0x0;
}

int FUN_8c118630(int a4)
{
    register int t0;

    t0 = FUN_8c07b9a8(a4, 0x8C11E9CC, 0x4);
    if (t0 != 0) {
        t0 = FUN_8c07b9a8(a4, 0x8C11E9D4, 0x4);
        if (t0 == 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x1;
}

int FUN_8c053f80(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0CCD50) != 0) {
        t0 = FUN_8c053ce0();
        t1 = (FUN_8c020730(t0));
    } else {
        t0 = FUN_8c053ce0();
        t1 = (FUN_8c020624(t0));
    }
    return t1;
}

int FUN_8c053f2a(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0CCD50) != 0) {
        t0 = FUN_8c053c7a();
        t1 = (FUN_8c020730(t0));
    } else {
        t0 = FUN_8c053c7a();
        t1 = (FUN_8c020624(t0));
    }
    return t1;
}

int FUN_8c0621dc(void)
{
    register int t3;

    *(unsigned int *)0x8C306248 = (FUN_8c020624(0xD068));
    (((struct o8_uint *)0x8C305E34)->v) = (FUN_8c077c00(0x201));
    FUN_8c0620e0();
    t3 = FUN_8c0541b0();
    (((struct o0_uint *)0x8C305E34)->v) = 0x0;
    (((struct o4_uint *)0x8C305E34)->v) = 0x0;
    return t3;
}

int FUN_8c055bea(int a4)
{
    register int t3;
    register int t8;

    t3 = FUN_8c071bd2((*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x20))) + 0x4))));
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x1C))) != 0) {
        t8 = FUN_8c05e8c0((*(int *)(((*(int *)((a4 + 0x4))) + 0x1C))));
        return FUN_8c071d0e(t8);
    }
    return t3;
}

int FUN_8c083e14(int a4)
{
    int t0;
    register int t1;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x4)), t1 = *(int *)((t0 + 0x8)), t1 != 0)) {
        t0 = FUN_8c0580f8(t1);
        if (t0 != 0) {
            if (((*(int *)((t0 + 0xC))) & 4) == 0) {
                return 0x0;
            }
            return ((((struct o2A8_int *)(t0))->v));
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c08c430(int a4, int a5, int a6)
{
    FUN_8c0173e0(a6, (((((struct o820_int *)(a4))->v)) + ((((struct o828_int *)(a4))->v))), a5);
    (((struct o828_uint *)(a4))->v) = (((((struct o828_int *)(a4))->v)) + a5);
    return 0x828;
}

int FUN_8c0d8af8(void)
{
    register int t0;
    register int t1;

    if (((((struct o0_int *)0x8C11F2D8)->v)) != 0) {
        t1 = (FUN_8c0e675c());
        t0 = *(int *)0x8C11F274;
        if (t0 == 0) {
            (((struct o4_uint *)0x8C11F2D8)->v) = 0x1;
            FUN_8c0e4994();
            (((struct o4_uint *)0x8C11F2D8)->v) = 0x0;
            t1 = 0x8C11F2DC;
        }
        t0 = t1;
    }
    return t0;
}
