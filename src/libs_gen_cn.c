/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_cn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1E0_float { char p[0x1E0]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_short { char p[0xC]; short v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_0c2b12fa(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01342a(void);
int FUN_8c0156ca(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c015816(int, int, float);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c0162d4(int, int, int, int);
int FUN_8c01638a(int, int);
int FUN_8c0199c4(int);
int FUN_8c019e40(int);
int FUN_8c02854c(int, int);
int FUN_8c035e60(int, int, int);
int FUN_8c047d48(int);
int FUN_8c047d4e(int, int, int, int, int);
float FUN_8c047d9c(int, int);
int FUN_8c048260(int, int, int);
int FUN_8c04a8b8(int);
int FUN_8c04e28a(int);
int FUN_8c052764(void);
int FUN_8c05a406(int);
int FUN_8c05b61a(int, int);
int FUN_8c05bc40(int, int);
int FUN_8c05c4ba(void);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SAI_fn_bInsertBoolInTable(int, int, int);
int SAI_fn_bInsertCharInTable(int, int);
int FUN_8c05eb10(int, int);
int FUN_8c05eb34(int, int);
int SAI_fn_bInsertPointerInTable(int, int);
int SAI_fn_bInsertArrayInTable(int, int, int);
int FUN_8c060704(int, ...);
int FUN_8c060860(int, int);
int FUN_8c060912(int);
int FUN_8c064160(int, int);
int FUN_8c0645a2(int, int, int, int);
int FUN_8c064640(void);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c064ed8(void);
int FUN_8c065e30(int, int);
int FUN_8c065e84(int, int);
int FUN_8c066960(int, int, int, int);
int FUN_8c0686b8(int, int, int);
float FUN_8c0686fc(float);
int fn_p_stOperatorGetPerso(int, int, int, int);
int fn_vInitActionTable(int);
int FUN_8c0724e0(int, int);
int FUN_8c07275c(int, int, int, int);
int FUN_8c0729f6(int, int, int, int);
int fn_vSetProcedureActionReturn(int);
int FUN_8c074080(int, int);
int FUN_8c074460(int, int, int, int, int, int, int, int);
int FUN_8c075ca0(int, int, int);
int FUN_8c076e00(int, int, int, int);
int FUN_8c07a060(int);
int FUN_8c07a100(int);
int FUN_8c07a1f2(int, float, float);
int FUN_8c084d00(int, int, int, int);
int FUN_8c08a840(void);
int FUN_8c08cd74(int, int, int, float);
int FUN_8c08d43a(int, int, int, int, int, int);
int FUN_8c08e4a0(int, int, int, int, int, int);
int FUN_8c08eae0(int, int);
int FUN_8c090dac(int, int);
int FUN_8c090dec(int, int);
int FUN_8c090fb8(int);
int FUN_8c091980(int, float);
int FUN_8c094380(int, int);
int FUN_8c094540(int, int);
int FUN_8c095ae0(int, int, int, int, int, int);
int FUN_8c09850a(void);
int FUN_8c099a7c(int, int);
int FUN_8c099e9a(void);
int FUN_8c09da7a(int, int);
int FUN_8c09db2c(int, int, int);
int FUN_8c09db78(int, int);
int FUN_8c0ab4c6(int, int);
float FUN_8c0ab648(float);
int FUN_8c0b0d60(int, int, int, int, int, int);
int FUN_8c0cefa4(void);
int FUN_8c0d0770(void);
int FUN_8c0d1768(int, int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0e2910(int, int, int, int);
int FUN_8c0e2af4(int, int, int, int, int);
int FUN_8c0e9a6c(void);
int FUN_8c0f08e4(int);
float _app_sins(float);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
float _in_fmods(int, float, float);
float cos(float);
int direntry(int, int);
int direntry_dirty(int, int);
int fmMngExecServer(int, int, int);
int fmMngFormat(int, int, int);
int fmMngInit(int, int, int);
int fmMngRead(int, int);
int fmMngWrite(int, int);
int gdFsChangeDir(int);
int gdFsReopenHn(int, int, int, int);
int gdFsSetDir(void);
int sdBankDownload(int, int, int);
int sdMemBlkDestroy(int, int, int, int);
int sdSndMemAllocateBank(int, int, int, int);
int search_dir(int, int, int);
int thunk_FUN_8c0e8c42(int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_dir(int);
int FUN_8c02f6f0(int a4, int a5, int a6, int a7);
int FUN_8c09a060(int a4, int a5, int a6, int a7);
int FUN_8c095cd6(int a4, int a5, int a6, int a7);
int FUN_8c05bdc0(int a4);
int FUN_8c074502(int a4, int a5, int a6, int a7);
int FUN_8c090220(int a4, float f4);
int FUN_8c0b1600(int a4);
int FUN_8c09458c(int a4, int a5, float f4, float f5, float f6);
int FUN_8c0991c0(int a4);
int gdFsDaPlayG(int a4, int a5, int a6, int a7);
int vmsfs_fsetattr(int a4, int a5, int a6, int a7);
int FUN_8c033880(int a4, int a5, int a6, int a7, int a8);
int FUN_8c051f00(int a4, int a5, int a6, int a7);
int FUN_8c06991e(int a4, int a5, int a6);
int FUN_8c06b0a0(int a4, int a5, int a6, int a7);
int FUN_8c07a222(int a4, int a5, int a6);
int FUN_8c0a83c0(int a4, float f4);
int _rnd(int a4, int a5);
int fn_p_stBooleanCondition(int a4, int a5, int a6, int a7);
void fn_vInsertDsgvarOneDsgVarInSAI(int a4, int a5, int a6);
int FUN_8c042d60(int a4);
int FUN_8c04d4d4(int a4, int a5, int a6, int a7);
int FUN_8c089032(int a4, int a5, int a6, int a7);
int FUN_8c08e51c(int a4, int a5, int a6, float f4);
int FUN_8c0a9f8a(int a4, int a5, int a6);
int syBtCfgSet(int a4, int a5, int a6);
int FUN_8c02ffc0(int a4, int a5, int a6, int a7);
int FUN_8c04f268(int a4, int a5);
int FUN_8c091baa(int a4, int a5);
float FUN_8c09c6bc(float f4);
int FUN_8c0a2306(int a4);
int FUN_8c0efcb0(int a4, int a5, int a6, int a7);


static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}


int _rnd(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t5;
    register int t6;
    register int t26;
    register int t10;
    register int t43;
    register int t30;
    register int t31;
    int t35;
    int t12;
    int t13;

    t0 = (int)((int)a5 / (int)0x8);
    t1 = ((~(((~a5) + 0x1) & 0x7)) + 0x1);
    if ((int)a5 >= 0) {
        t1 = (a5 & 0x7);
    }
    *(unsigned int *)(((int)stk + 0)) = (unsigned char)((int)0x80 << (int)(-t1));
    *(unsigned int *)(((int)stk + 8)) = (unsigned char)((unsigned char)((int)0x80 << (int)(-t1)) >> 1);
    *(unsigned char *)(((int)stk + 4)) = ((unsigned char)((unsigned char)((int)0x80 << (int)(-t1)) >> 1) >> 1);
    t5 = (int)((int)(a5 - 1) / (int)0x8);
    t6 = ((~(((~(a5 - 1)) + 0x1) & 0x7)) + 0x1);
    if ((int)(a5 - 1) >= 0) {
        t6 = ((a5 - 1) & 0x7);
    }
    t26 = 0x0;
    if (((unsigned char)(*(signed char *)(((t0 + a4) + 0x0))) & (*(int *)(((int)stk + 0)))) != 0) {
        t10 = *(signed char *)(((t0 + a4) + 0x0));
        *(unsigned int *)(((int)stk + 0)) = (unsigned char)t10;
        t26 = 0x1;
        if ((((unsigned char)t10 & (*(int *)(((int)stk + 8)))) == 0) && (t12 = *(signed char *)(((int)stk + 4)), t13 = *(int *)(((int)stk + 0)), ((unsigned char)t12 & t13) == 0)) {
            t26 = 0x0;
            if (((unsigned char)(*(signed char *)(((t5 + a4) + 0x0))) & (unsigned char)((int)0x80 << (int)(-t6))) != 0) {
                t26 = 0x1;
            }
        }
    }
    t43 = 0x0;
    if (t26 == 1) {
        t30 = (t5 + a4);
        t31 = ((int)0x80 << (int)(-t6));
        for (;;) {
            if ((((unsigned char)(*(signed char *)((t30 + 0x0))) & (unsigned char)t31) != 0) && ((unsigned int)t30 >= (unsigned int)a4)) {
                t35 = (~t31);
                t31 = (t31 << 1);
                *(unsigned char *)((t30 + 0x0)) = ((*(signed char *)((t30 + 0x0))) & t35);
                if ((unsigned char)t31 == 0) {
                    t31 = 0x1;
                    t30 = (t30 - 1);
                }
                continue;
            }
            break;
        }
        t43 = 0x1;
        if ((unsigned int)t30 >= (unsigned int)a4) {
            *(unsigned char *)((t30 + 0x0)) = ((*(signed char *)((t30 + 0x0))) | t31);
            t43 = 0x0;
        }
    }
    return t43;
}
