/* Straight-line functions with calls and guards (batch gen_au): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o280_short { char p[0x280]; short v; };
struct o284_int { char p[0x284]; int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4E_short { char p[0x4E]; short v; };
struct o50_short { char p[0x50]; short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o58_float { char p[0x58]; float v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oD0_float { char p[0xD0]; float v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c014e28(void);
int FUN_8c014eaa(int, int, int);
int FUN_8c014f50(int, int);
int FUN_8c015134(int, int);
int FUN_8c0162d4(int, int, int, int);
int FUN_8c01a7c8(int, int, int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020c08(int, int, int);
int FUN_8c03bcc8(int);
int FUN_8c051a0a(int, int);
int FUN_8c052800(int);
int FUN_8c055bea(int);
int FUN_8c058a76(int, int, int);
int FUN_8c058ace(int, int);
int FUN_8c058ce8(int, int, int);
int FUN_8c05b11c(int, int, int);
int FUN_8c05e04c(int);
int FUN_8c065166(int);
int FUN_8c066c06(int);
int FUN_8c068112(int, int, int);
int FUN_8c06814e(int, int);
int FUN_8c070352(int, int, int);
int FUN_8c0706da(int);
int FUN_8c070b80(int, int, int, int, int);
int FUN_8c0749c0(int);
int FUN_8c0794a0(int, int, int);
int FUN_8c07b9a8(int, int, int);
int FUN_8c089740(int);
int FUN_8c091a60(int);
int FUN_8c091ae6(int);
int FUN_8c091b7a(int);
int FUN_8c091bf0(void);
int FUN_8c091edc(void);
int FUN_8c091fc6(int);
int FUN_8c09209c(void);
int FUN_8c092186(int, int);
int FUN_8c092214(void);
int FUN_8c092338(void);
int FUN_8c0924dc(void);
int FUN_8c09b9b8(int);
int FUN_8c0cf070(void);
int FUN_8c0d1168(int, int);
int FUN_8c116c64(int);
int FUN_8c118b70(int, int, int, int, int, int, int, int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int direntry(int, int);
int fn_vReinitAIComport(int);
int gdFsGetLE4(int);
int gdFsGetTokenSize(int, int, int);
int gdFsMemcpy(int, int, int);
int gdFsReadWG(int, int, int);
int gdFsStrncmpi(int, int, int);
int gdFsWaitCompleteReq(int);
int get_vmstime(int, int);
int kmytex_ABSalloc(int, int, int, int);
int kmytex_FBAllocEntry(void);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int memmove(int, int, int);
int set_file_info(int, int);
int syBtExit(void);
int syTmrGetCount(void);
int thunk_FUN_8c10917e(int, int, int, int);
int vmsfs_unmount(int);
int vmsio_isready(int);
int FUN_8c08a840(int a4, int a5, int a6);
int FUN_8c0fff6e(int a4, int a5, int a6, int a7);
int kmytex_TXalloc2(int a4, int a5, int a6, int a7);
int gdFsSearchPath_dds(int a4, int a5, int a6, int a7, int a8);
int FUN_8c015340(int a4, int a5, int a6);
int FUN_8c059b9a(int a4, int a5);
int vmsfs_findfirst_ex(int a4, int a5, int a6);
int FUN_8c091000(int a4);
int kmytex_TXalloc(int a4, int a5, int a6, int a7);
int gdFsStopRd(int a4, int a5, int a6, int a7);
int FUN_8c0638e0(int a4, int a5);
int FUN_8c05d8c0(int a4, int a5);
int gdFsReqRd32(int a4, int a5, int a6);
int FUN_8c118c3c(int a4, int a5, int a6);
int FUN_8c09a28a(int a4, int a5);
void FUN_8c06ab48(int a4);
int FUN_8c016fdc(void);
int FUN_8c086bbe(int a4, float f4, float f5, float f6);
int FUN_8c05b1c4(void);
int FUN_8c05fa46(int a4, int a5, int a6, int a7);
int FUN_8c0172aa(void);
int FUN_8c01e3b0(Stk4 s);
void FUN_8c03c08c(int a4);
int syCachePurgeAll(void);
int FUN_8c119478(void);

int FUN_8c0fff6e(int a4, int a5, int a6, int a7)
{
    register int t0;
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
    register int t11;
    register int t12;
    register int t13;
    register int t14;

    t0 = *(signed char *)((((a5 + 0x4) & 0xFFFFFFFC) + 0x0));
    t1 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x1) + 0x0));
    t2 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x2) + 0x0));
    t3 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x3) + 0x0));
    t4 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x4) + 0x0));
    t5 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x5) + 0x0));
    t6 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x6) + 0x0));
    t7 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x7) + 0x0));
    if ((int)((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1) >= (int)0x1E) {
        if ((((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 0x1E) != 0) {
            t8 = (((unsigned int)((((((t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) << (int)((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) | ((unsigned int)((((((t4 << 8) | (unsigned char)t5) << 8) | (unsigned char)t6) << 8) | (unsigned char)t7) >> 1));
            t9 = ((int)(((unsigned int)t8 << 1) | ((unsigned int)t8 >> 31)));
            t8 = (((int)(((unsigned int)t9 << 1) | ((unsigned int)t9 >> 31))) & 0x3);
            t9 = (((((((t4 << 8) | (unsigned char)t5) << 8) | (unsigned char)t6) << 8) | (unsigned char)t7) << 1);
        } else {
            t10 = ((unsigned int)((((((t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) << (int)((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1));
            t11 = ((int)(((unsigned int)t10 << 1) | ((unsigned int)t10 >> 31)));
            t8 = (((int)(((unsigned int)t11 << 1) | ((unsigned int)t11 >> 31))) & 0x3);
            t9 = ((((((t4 << 8) | (unsigned char)t5) << 8) | (unsigned char)t6) << 8) | (unsigned char)t7);
        }
        t10 = t8;
        t8 = t9;
        t9 = (((((((*(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x8) + 0x0))) << 8) | (unsigned char)(*(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x9) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0xA) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0xB) + 0x0))));
        t11 = (((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 0x1E);
        t12 = (((a5 + 0x4) & 0xFFFFFFFC) + 0xC);
    } else {
        t13 = ((unsigned int)((((((t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) << (int)((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1));
        t14 = ((int)(((unsigned int)t13 << 1) | ((unsigned int)t13 >> 31)));
        t10 = (((int)(((unsigned int)t14 << 1) | ((unsigned int)t14 >> 31))) & 0x3);
        t8 = (((unsigned int)((((((t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) << (int)((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) << 2);
        t9 = ((((((t4 << 8) | (unsigned char)t5) << 8) | (unsigned char)t6) << 8) | (unsigned char)t7);
        t11 = (((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1) + 0x2);
        t12 = (((a5 + 0x4) & 0xFFFFFFFC) + 0x8);
    }
    t0 = (t8 << 2);
    t1 = t9;
    t2 = (t11 + 0x2);
    t3 = t12;
    if ((int)(t11 + 0x2) >= (int)0x20) {
        t0 = ((unsigned int)t9 << (int)((t11 + 0x2) - 32));
        t1 = (((((((*(signed char *)((t12 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t12 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t12 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t12 + 0x3) + 0x0))));
        t2 = ((t11 + 0x2) - 32);
        t3 = (t12 + 0x4);
    }
    if ((int)t2 >= (int)0x1D) {
        t4 = ((unsigned int)t0 >> 29);
        t5 = t1;
        if ((t2 - 0x1D) != 0) {
            t4 = ((unsigned int)(t0 | ((unsigned int)t1 << (int)(-(0x3 - (t2 - 0x1D))))) >> 29);
            t5 = ((unsigned int)t1 << (int)(t2 - 0x1D));
        }
        t6 = t4;
        t4 = t5;
        t5 = (((((((*(signed char *)((t3 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x3) + 0x0))));
        t7 = (t2 - 0x1D);
        t8 = (t3 + 0x4);
    } else {
        t6 = ((unsigned int)t0 >> 29);
        t4 = ((t0 << 2) << 1);
        t5 = t1;
        t7 = (t2 + 0x3);
        t8 = t3;
    }
    if ((int)(t7 + 0x1) >= (int)0x20) {
        t0 = ((unsigned int)t5 << (int)((t7 + 0x1) - 32));
        t1 = (((((((*(signed char *)((t8 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t8 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t8 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t8 + 0x3) + 0x0))));
        t2 = ((t7 + 0x1) - 32);
        t3 = (t8 + 0x4);
    } else {
        t0 = (t4 << 1);
        t1 = t5;
        t2 = (t7 + 0x1);
        t3 = t8;
    }
    if ((int)t2 >= (int)0x11) {
        if ((t2 - 0x11) != 0) {
            t4 = ((unsigned int)t1 << (int)(t2 - 0x11));
            t5 = ((unsigned int)((unsigned int)(t0 | ((unsigned int)t1 << (int)(-(0xF - (t2 - 0x11))))) >> 16) >> 1);
        } else {
            t4 = t1;
            t5 = ((unsigned int)((unsigned int)t0 >> 16) >> 1);
        }
        t7 = t4;
        t4 = (((((((*(signed char *)((t3 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x3) + 0x0))));
        t8 = (t2 - 0x11);
        t9 = (t3 + 0x4);
        t11 = t5;
    } else {
        t7 = (t0 << 15);
        t4 = t1;
        t8 = (t2 + 0xF);
        t9 = t3;
        t11 = ((unsigned int)((unsigned int)t0 >> 16) >> 1);
    }
    if ((int)(t8 + 0x1) >= (int)0x20) {
        t0 = ((unsigned int)t4 << (int)((t8 + 0x1) - 32));
        t1 = (((((((*(signed char *)((t9 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t9 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t9 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t9 + 0x3) + 0x0))));
        t2 = ((t8 + 0x1) - 32);
        t3 = (t9 + 0x4);
    } else {
        t0 = (t7 << 1);
        t1 = t4;
        t2 = (t8 + 0x1);
        t3 = t9;
    }
    if ((int)t2 >= (int)0x11) {
        if ((t2 - 0x11) != 0) {
            t4 = ((unsigned int)t1 << (int)(t2 - 0x11));
            t5 = ((unsigned int)((unsigned int)(t0 | ((unsigned int)t1 << (int)(-(0xF - (t2 - 0x11))))) >> 16) >> 1);
        } else {
            t4 = t1;
            t5 = ((unsigned int)((unsigned int)t0 >> 16) >> 1);
        }
        t7 = t4;
        t4 = (((((((*(signed char *)((t3 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x3) + 0x0))));
        t8 = (t2 - 0x11);
        t9 = (t3 + 0x4);
        t12 = t5;
    } else {
        t7 = (t0 << 15);
        t4 = t1;
        t8 = (t2 + 0xF);
        t9 = t3;
        t12 = ((unsigned int)((unsigned int)t0 >> 16) >> 1);
    }
    if ((int)(t8 + 0x1) >= (int)0x20) {
        t0 = ((unsigned int)t4 << (int)((t8 + 0x1) - 32));
        t1 = (((((((*(signed char *)((t9 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t9 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t9 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t9 + 0x3) + 0x0))));
        t2 = ((t8 + 0x1) - 32);
        t3 = (t9 + 0x4);
    } else {
        t0 = (t7 << 1);
        t1 = t4;
        t2 = (t8 + 0x1);
        t3 = t9;
    }
    if ((int)(t2 + 0x1) >= (int)0x20) {
        t4 = ((unsigned int)t1 << (int)((t2 + 0x1) - 32));
        t5 = (((((((*(signed char *)((t3 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x3) + 0x0))));
        t3 = ((t2 + 0x1) - 32);
    } else {
        t4 = (t0 << 1);
        t5 = t1;
        t3 = (t2 + 0x1);
    }
    t0 = ((unsigned int)((unsigned int)t4 >> 8) >> 2);
    if ((int)t3 >= (int)0xA) {
        t1 = t4;
        if ((t3 - 0xA) != 0) {
            t1 = (t4 | ((unsigned int)t5 << (int)(-(0x16 - (t3 - 0xA)))));
        }
        t0 = ((unsigned int)((unsigned int)t1 >> 8) >> 2);
    }
    *(unsigned int *)((a4 + 0x0)) = (((t10 == 0)) ? 1 : 0);
    *(unsigned int *)((a4 + 0x4)) = (((t6 << 28) | (t11 << 13)) | ((t12 >> 1) >> 1));
    *(unsigned int *)((a4 + 0x8)) = t0;
    *(unsigned int *)((a7 + 0x0)) = 0xC;
    return 0xC;
}

int kmytex_TXalloc2(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t13;

    t1 = ((a5 + 0x20) & 0xFFFFFFE0);
    if ((0x1F & a5) == 0) {
        t1 = a5;
    }
    t2 = *(int *)((((((short)a7 << 2) << 2) + 0x8C120174) + 0x8));
    t3 = 0x0;
    t4 = 0x0;
    t5 = a5;
    t6 = 0x0;
    if (t2 != 0) {
        t7 = t2;
        t2 = a5;
        t8 = 0x0;
        t9 = 0x0;
        t10 = 0x0;
        for (;;) {
            if ((unsigned int)(*(int *)((t7 + 0x10))) >= (unsigned int)t1) {
                if (t9 == 0) {
                    t9 = t7;
                }
                t11 = (*(int *)((t7 + 0xC)));
                if ((t11 & 0x7FF) != 0) {
                    t2 = (*(int *)((t7 + 0xC)));
                    t11 = 0x800;
                    t13 = t2;
                    t2 = (t2 + t11);
                    t2 = (t2 & (0xFFFFF800));
                    t13 = (t13 + (*(int *)((t7 + 0x10))));
                    if (((unsigned int)t2 < (unsigned int)t13) && (t0 = *(int *)((t7 + 0xC)), t11 = t2, t11 = (t11 - t0), (unsigned int)t11 < (unsigned int)t1)) {
                        if ((unsigned int)(t13 - t2) >= (unsigned int)t1) {
                            t8 = 0x2;
                            t10 = t7;
                            t7 = 0x0;
                        } else {
                            t7 = (*(int *)((t7 + 0x8)));
                        }
                    } else {
                        t8 = 0x1;
                        t10 = t7;
                        t7 = 0x0;
                    }
                } else {
                    t2 = (*(int *)((t7 + 0xC)));
                    t8 = 0x1;
                    t10 = t7;
                    t7 = 0x0;
                }
            } else {
                t7 = (*(int *)((t7 + 0x8)));
            }
            if (t7 == 0) {
                break;
            }
        }
        t3 = t9;
        t4 = t10;
        t5 = t2;
        t6 = t8;
    }
    t0 = t4;
    t2 = t6;
    if ((t6 == 0) && (t3 != 0)) {
        t0 = t3;
        t2 = 0x1;
    }
    t3 = 0x3;
    if (t0 != 0) {
        if (t2 == 2) {
            *(unsigned int *)((a6 + 0x0)) = t5;
            t2 = (kmytex_ABSalloc(0x0, t1, a6, a7));
        } else {
            if ((*(int *)((t0 + 0x10))) == t1) {
                kmytex_FBDeQueueEntry(((0x8C120174 + (((short)a7 << 2) << 2)) + 0x8), ((0x8C120174 + (((short)a7 << 2) << 2)) + 0xC), t0);
                kmytex_FBEnQueueTop((0x8C120174 + (((short)a7 << 2) << 2)), ((0x8C120174 + (((short)a7 << 2) << 2)) + 0x4), t0);
                *(unsigned int *)((a6 + 0x0)) = (*(int *)((t0 + 0xC)));
                *(unsigned int *)((t0 + 0x14)) = a6;
                *(unsigned short *)((t0 + 0x0)) = 0x1;
                if ((short)a7 == 0) {
                    t4 = ((*(short *)((t0 + 0x0))) | 0x10);
                } else {
                    t4 = ((*(short *)((t0 + 0x0))) | 0x20);
                }
                *(unsigned short *)((t0 + 0x0)) = t4;
                *(unsigned short *)((t0 + 0x0)) = ((*(short *)((t0 + 0x0))) | a4);
                t4 = 0x0;
            } else {
                t5 = kmytex_FBAllocEntry();
                t6 = 0x3;
                if (t5 == 0) {
                } else {
                    *(unsigned int *)((t5 + 0xC)) = (*(int *)((t0 + 0xC)));
                    *(unsigned int *)((t5 + 0x10)) = t1;
                    *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - t1);
                    *(unsigned int *)((t0 + 0xC)) = ((*(int *)((t0 + 0xC))) + t1);
                    kmytex_FBEnQueueTop((0x8C120174 + (((short)a7 << 2) << 2)), ((0x8C120174 + (((short)a7 << 2) << 2)) + 0x4), t5);
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((t5 + 0xC)));
                    *(unsigned int *)((t5 + 0x14)) = a6;
                    if ((short)a7 == 0) {
                        t0 = ((*(short *)((t5 + 0x0))) | 0x10);
                    } else {
                        t0 = ((*(short *)((t5 + 0x0))) | 0x20);
                    }
                    *(unsigned short *)((t5 + 0x0)) = t0;
                    *(unsigned short *)((t5 + 0x0)) = ((*(short *)((t5 + 0x0))) | a4);
                    t6 = 0x0;
                }
                t4 = t6;
            }
            t2 = t4;
        }
        t3 = t2;
    }
    return t3;
}

int gdFsSearchPath_dds(int a4, int a5, int a6, int a7, int a8)
{
    int stk[10];

    register int R1;
    register int R2;
    register int R3;
    int R8;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    v0_4 = a4;
    v0_6 = a5;
    v0_0 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 16)) = v0_6;
    *(unsigned int *)(((int)stk + 32)) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    v0_1 = (0x1);
    v0_2 = (v0_2);
    v0_4 = (a8);
    R8 = (0x1);
    v0_3 = (0x0);
    L_8C0F10E2:;
    v0_5 = (*(signed char *)((v0_4 + 0x0))) != 0;
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C0F10DC;
    *(unsigned int *)(((int)stk + 36)) = R8;
    *(unsigned int *)(((int)stk + 20)) = v0_3;
    v0_5 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 8)) = (v0_5 + 0x800);
    *(unsigned int *)(((int)stk + 24)) = v0_3;
    v0_4 = (R8);
    v0_2 = ((v0_2 + 0x1));
    v0_5 = ((v0_5 + 0x800));
    L_8C0F10FA:;
    v0_7 = (v0_5);
    if (((unsigned int)v0_5 >= (unsigned int)(*(int *)(((int)stk + 8))))) goto L_8C0F1118;
    if (((unsigned int)((((unsigned char)(*(signed char *)((v0_7 + 0x0))) + ((unsigned char)(*(signed char *)((v0_7 + 0x0))) & 0x1)) + 0x8) + v0_5) < (unsigned int)(*(int *)(((int)stk + 8))))) goto L_8C0F1142;
    L_8C0F1118:;
    v0_7 = *(int *)(((int)stk + 0));
    v0_8 = *(int *)(((int)stk + 0));
    gdFsMemcpy(v0_5, (v0_8 - ((v0_7 - v0_5) + 0x800)), ((v0_7 - v0_5) + 0x800));
    v0_6 = (gdFsReadWG((*(int *)(((int)stk + 16))), 0x1, (*(int *)(((int)stk + 0))))) != 0;
    v0_7 = ((v0_8 - ((v0_7 - v0_5) + 0x800)));
    v0_5 = (0x8C0D9C9C);
    if (v0_6) goto L_8C0F11E6;
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x1);
    v0_5 = (v0_7);
    L_8C0F1142:;
    gdFsMemcpy((v0_7 + 0x6), (((int)stk + 0) + 0xC), 0x2);
    if (((unsigned short)(*(short *)(((int)stk + 12))) != (*(int *)(((int)stk + 36))))) goto L_8C0F11CA;
    if ((v0_4 == 1)) goto L_8C0F11C8;
    if ((v0_1 != 1)) goto L_8C0F116E;
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 4)));
    v0_6 = (a8);
    L_8C0F1174:;
    if (((unsigned char)(*(signed char *)((v0_7 + 0x0))) != (*(int *)(((int)stk + 28))))) goto L_8C0F11CA;
    v0_6 = (gdFsStrncmpi((v0_7 + 0x8), v0_6, (*(int *)(((int)stk + 28))))) == 0;
    if (v0_6) goto L_8C0F11CA;
    if ((v0_1 != 0)) goto L_8C0F1192;
    v0_2 = ((v0_2 + (*(int *)(((int)stk + 24)))));
    L_8C0F1192:;
    if (((*(signed char *)((v0_2 + 0x0))) != 0)) goto L_8C0F11A4;
    v0_0 = ((gdFsGetLE4((v0_7 + 0x2))));
    v0_5 = (0x8C0D99C4);
    L_8C0F11E8:;
    return v0_0;
    L_8C0F11A4:;
    if ((v0_1 != 1)) goto L_8C0F11B8;
    v0_1 = (v0_3);
    L_8C0F11C0:;
    *(unsigned int *)(((int)stk + 24)) = (gdFsGetTokenSize(v0_2, 0x8C11CDF0, v0_0));
    L_8C0F11C8:;
    *(unsigned int *)(((int)stk + 36)) = v0_4;
    L_8C0F11CA:;
    v0_6 = *(signed char *)((v0_7 + 0x0));
    v0_7 = *(int *)(((int)stk + 20));
    *(unsigned int *)(((int)stk + 20)) = (v0_7 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8));
    v0_4 = ((v0_4 + 0x1));
    v0_5 = ((v0_5 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8)));
    if (((int)(v0_7 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8)) < (int)(*(int *)(((int)stk + 32))))) goto L_8C0F10FA;
    L_8C0F11E6:;
    v0_0 = (0x0);
    goto L_8C0F11E8;
    L_8C0F11B8:;
    if ((v0_4 == 1)) goto L_8C0F11C0;
    v0_2 = ((v0_2 + 0x1));
    goto L_8C0F11C0;
    L_8C0F116E:;
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 24)));
    v0_6 = (v0_2);
    goto L_8C0F1174;
    L_8C0F10DC:;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
    goto L_8C0F10E2;
}

int FUN_8c015340(int a4, int a5, int a6)
{
    int stk[8];
    register int t1;
    register int t2;
    register int t24;
    register int t10;

    *(unsigned short *)(((int)stk + 28)) = a4;
    t1 = *(int *)0x8C0C40B0;
    t2 = FUN_8c015134((*(short *)(((int)stk + 28))), ((int)stk + 24));
    if (t2 == 0) {
        *(unsigned short *)((a6 + 0x0)) = 0xFFFFFFFF;
        FUN_8c020c08(a5, 0xCC, 0x68);
        *(int *)((int)stk + 20) = 0x1C8;
        *(int *)((int)stk + 16) = 0x8C0BCD00;
        *(int *)((int)stk + 12) = 0x8C0BCD10;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x34, (*(signed char *)0x8C0C3EE8), 0x0, 0x20, 0xFFFFFFFF, 0xFF, 0xFF, 0x8C0BCD10, 0x8C0BCD00, 0x1C8);
        t24 = 0x0;
    } else {
        if ((*(int *)0x8C0CCD50) != 0) {
            t10 = (FUN_8c020730(0x6C));
        } else {
            t10 = (FUN_8c020624(0x6C));
        }
        if (t10 == 0) {
            *(unsigned short *)((a6 + 0x0)) = 0xFFFFFFFF;
            FUN_8c020c08(a5, 0xCC, 0x68);
            t24 = 0x0;
        } else {
            FUN_8c020c08(t10, 0x0, 0x6C);
            FUN_0c187a88(t10, a5, 0x68);
            FUN_8c014f50(t1, t10);
            (((struct o60_uint *)(t10))->v) = 0x0;
            (((struct o58_uint *)(t10))->v) = 0x0;
            (((struct o5C_uint *)(t10))->v) = 0xFFFFFFFF;
            (((struct o68_uint *)(t10))->v) = 0x0;
            FUN_0c187a88(a5, t10, 0x68);
            *(unsigned int *)(((((*(short *)(((int)stk + 24))) << 2) + (t1 + 0x1C)) + 0x0)) = t10;
            *(unsigned short *)((a6 + 0x0)) = ((((*(short *)(((int)stk + 28))) << 2) << 2) + (*(short *)(((int)stk + 24))));
            t24 = 0x1;
        }
    }
    return t24;
}

int FUN_8c059b9a(int a4, int a5)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t4 = FUN_8c058ace(0x0, a4);
    t5 = 0x0;
    if (t4 != 0) {
        t5 = (*(int *)((t4 + 0x0)));
    }
    t4 = 0xFFFFFFFF;
    if (t5 == 0) {
    } else {
        t4 = (unsigned short)(FUN_8c066c06(t5));
    }
    t6 = FUN_8c06814e(0x0, a4);
    if ((int)t6 > 0) {
        t6 = t4;
        t4 = t5;
        t5 = 0x0;
        for (;;) {
            t7 = FUN_8c068112(0x0, a4, t5);
            if (((unsigned char)t7 != 1) && (((unsigned char)t7 != 0) || ((unsigned short)t6 != (short)t5))) {
                t5 = (t5 + 0x1);
                if ((t4 != 0) && ((int)(unsigned short)t6 < (int)(short)t5)) {
                    t4 = (t4 + 0x2);
                    if (t4 == 0) {
                        t6 = 0xFFFFFFFF;
                    } else {
                        t6 = (unsigned short)(FUN_8c066c06(t4));
                    }
                }
                t7 = FUN_8c06814e(0x0, a4);
                if ((int)(short)t5 >= (int)t7) {
                    break;
                }
                continue;
            }
            t7 = FUN_8c058ce8(0x0, t5, a4);
            if (t7 != 0) {
                t8 = FUN_8c058a76(t7, (*(int *)((a4 + 0x24))), a5);
                if ((unsigned char)t8 == 0) {
                    t5 = (t5 + 0x1);
                    if ((t4 != 0) && ((int)(unsigned short)t6 < (int)(short)t5)) {
                        t4 = (t4 + 0x2);
                        if (t4 == 0) {
                            t6 = 0xFFFFFFFF;
                        } else {
                            t6 = (unsigned short)(FUN_8c066c06(t4));
                        }
                    }
                    t7 = FUN_8c06814e(0x0, a4);
                    if ((int)(short)t5 >= (int)t7) {
                        break;
                    }
                    continue;
                }
                return 0x1;
            }
            t5 = (t5 + 0x1);
            if ((t4 != 0) && ((int)(unsigned short)t6 < (int)(short)t5)) {
                t4 = (t4 + 0x2);
                if (t4 == 0) {
                    t6 = 0xFFFFFFFF;
                } else {
                    t6 = (unsigned short)(FUN_8c066c06(t4));
                }
            }
            t7 = FUN_8c06814e(0x0, a4);
            if ((int)(short)t5 >= (int)t7) {
                break;
            }
        }
        t4 = (((struct oA8_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
        t5 = 0x0;
        if (t4 != 0) {
            t6 = 0xA8;
            t7 = 0x0;
            t8 = t4;
            for (;;) {
                if ((t7 != 0) && (t0 = *(int *)((t8 + 0x4)), t1 = t0, t1 != 0)) {
                    t7 = (*(int *)((t8 + 0x4)));
                } else {
                    t7 = (*(int *)((t8 + 0x0)));
                }
                if (((*(int *)((t7 + 0x0))) & 0x8) != 0) {
                    t6 = (FUN_8c0706da((*(int *)((t7 + 0x4)))));
                    if (t6 != 0) {
                        t6 = (FUN_8c09b9b8(t6));
                        if (t6 != 0) {
                            t6 = (FUN_8c058a76(t6, (*(int *)((t7 + 0x24))), a5));
                            t6 = (unsigned char)t6;
                            if (t6 != 0) {
                                break;
                            }
                            t8 = (*(int *)((t8 + 0x8)));
                            if (t8 == 0) {
                                t6 = 0x0;
                                return t6;
                            }
                            continue;
                        }
                        t8 = (*(int *)((t8 + 0x8)));
                        if (t8 == 0) {
                            t6 = 0x0;
                            return t6;
                        }
                        continue;
                    }
                    t8 = (*(int *)((t8 + 0x8)));
                    if (t8 == 0) {
                        t6 = 0x0;
                        return t6;
                    }
                    continue;
                }
                t8 = (*(int *)((t8 + 0x8)));
                if (t8 == 0) {
                    t6 = 0x0;
                    return t6;
                }
            }
            t5 = 0x1;
        }
        t0 = t5;
    } else {
        t1 = (((struct oA8_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
        t4 = 0x0;
        if (t1 != 0) {
            t5 = 0xA8;
            t6 = 0x0;
            t7 = t1;
            for (;;) {
                if ((t6 != 0) && (t2 = *(int *)((t7 + 0x4)), t3 = t2, t3 != 0)) {
                    t6 = (*(int *)((t7 + 0x4)));
                } else {
                    t6 = (*(int *)((t7 + 0x0)));
                }
                if (((*(int *)((t6 + 0x0))) & 0x8) != 0) {
                    t5 = (FUN_8c0706da((*(int *)((t6 + 0x4)))));
                    if (t5 != 0) {
                        t5 = (FUN_8c09b9b8(t5));
                        if (t5 != 0) {
                            t5 = (FUN_8c058a76(t5, (*(int *)((t6 + 0x24))), a5));
                            t5 = (unsigned char)t5;
                            if (t5 != 0) {
                                break;
                            }
                            t7 = (*(int *)((t7 + 0x8)));
                            if (t7 == 0) {
                                t5 = 0x0;
                                return t5;
                            }
                            continue;
                        }
                        t7 = (*(int *)((t7 + 0x8)));
                        if (t7 == 0) {
                            t5 = 0x0;
                            return t5;
                        }
                        continue;
                    }
                    t7 = (*(int *)((t7 + 0x8)));
                    if (t7 == 0) {
                        t5 = 0x0;
                        return t5;
                    }
                    continue;
                }
                t7 = (*(int *)((t7 + 0x8)));
                if (t7 == 0) {
                    t5 = 0x0;
                    return t5;
                }
            }
            t4 = 0x1;
        }
        t0 = t4;
    }
    return t0;
}

int vmsfs_findfirst_ex(int a4, int a5, int a6)
{
    int stk[13];

    register int R2;
    register int R3;
    register int R7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_5 = a4;
    v0_3 = a5;
    v0_6 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    *(unsigned int *)(((int)stk + 4)) = (v0_5 * 0x148);
    v0_1 = (v0_5);
    v0_0 = (v0_6);
    v0_2 = (((v0_5 * 0x148) + 0x8C36C7A0));
    if (((*(signed char *)((((v0_5 * 0x148) + 0x8C36C7A0) + 0x2))) == 0)) goto L_8C108702;
    v0_4 = (vmsio_isready(v0_1)) != 0;
    if (v0_4) goto L_8C1086EC;
    vmsfs_unmount(v0_1);
    L_8C108702:;
    v0_1 = (0xFFFFFF01);
    L_8C1087E4:;
    return v0_1;
    L_8C1086EC:;
    v0_4 = (FUN_8c116c64(v0_1)) == 0;
    if (v0_4) goto L_8C108702;
    if (((*(signed char *)((((*(int *)(((int)stk + 4))) + 0x8C36C7A0) + 0x8))) != 0)) goto L_8C108708;
    goto L_8C108702;
    L_8C108708:;
    v0_3 = (int)(thunk_FUN_8c10917e(v0_1, v0_3, v0_6, R7)) >= 0;
    if (v0_3) goto L_8C108718;
    v0_1 = (0xFFFFFF03);
    goto L_8C1087E4;
    L_8C108718:;
    *(unsigned int *)((v0_2 + 0x18)) = 0x0;
    v0_3 = (direntry(v0_1, 0x0));
    v0_4 = (0x0);
    v0_1 = (0x1);
    v0_5 = v0_3;
    v0_3 = (0x0);
    R7 = (0x0);
    L_8C10874C:;
    if (!(((int)v0_3 < (int)(*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x30)))))) goto L_8C108754;
    v0_6 = *(signed char *)((v0_5 + 0x0));
    v0_7 = ((unsigned char)v0_6);
    if (((unsigned char)v0_6 == 51)) goto L_8C10873E;
    if ((v0_7 != 0xCC)) goto L_8C108742;
    goto L_8C10873E;
    L_8C108754:;
    if ((R7 != 0)) goto L_8C10875E;
    v0_1 = (0xFFFFFF05);
    goto L_8C1087E4;
    L_8C10875E:;
    v0_3 = *(int *)(((int)stk + 0));
    v0_7 = ((v0_3 + 0xC));
    v0_3 = (v0_3);
    v0_6 = ((v0_5 + 0x4));
    L_8C108792:;
    if (((unsigned int)v0_3 < (unsigned int)v0_7)) goto L_8C10878C;
    *(unsigned char *)((v0_7 + 0x0)) = v0_4;
    *(unsigned int *)((v0_2 + 0x18)) = ((*(int *)((v0_2 + 0x18))) + 0x1);
    set_file_info(v0_5, (((int)stk + 0) + 0x8));
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)(((int)stk + 48))) * ((*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x2C))) + 0x1));
    *(unsigned short *)((v0_0 + 0x4)) = (*(int *)(((int)stk + 48)));
    *(unsigned char *)((v0_0 + 0x6)) = (*(signed char *)(((int)stk + 12)));
    *(unsigned char *)((v0_0 + 0x7)) = (*(signed char *)(((int)stk + 18)));
    *(unsigned short *)((v0_0 + 0x8)) = (*(short *)(((int)stk + 16)));
    if (((*(int *)(((int)stk + 12))) != 0xCC)) goto L_8C1087D2;
    v0_1 = (v0_1);
    L_8C1087D4:;
    *(unsigned char *)((v0_0 + 0x6)) = v0_1;
    get_vmstime((v0_0 + 0xA), (((int)stk + 0) + 0x28));
    v0_1 = (0x0);
    goto L_8C1087E4;
    L_8C1087D2:;
    v0_1 = (v0_4);
    goto L_8C1087D4;
    L_8C10878C:;
    *(unsigned char *)((v0_3 + 0x0)) = (*(signed char *)((v0_6 + 0x0)));
    v0_3 = ((v0_3 + 0x1));
    v0_6 = ((v0_6 + 0x1));
    goto L_8C108792;
    L_8C10873E:;
    R7 = (v0_1);
    goto L_8C108754;
    L_8C108742:;
    *(unsigned int *)((v0_2 + 0x18)) = ((*(int *)((v0_2 + 0x18))) + 0x1);
    v0_5 = ((v0_5 + 0x20));
    v0_3 = ((v0_3 + 0x1));
    goto L_8C10874C;
}

int FUN_8c091000(int a4)
{
    int stk[6];
    register int t44;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register int t8;
    register int t9;
    register float u10;
    register float u11;
    register int t12;
    register int t13;
    register float u14;
    register float u15;
    register int t16;
    register int t17;
    register float u18;
    register float u19;
    register int t20;
    register int t21;
    register float u22;
    register float u23;
    register int t24;
    register int t25;
    register float u26;
    register float u27;
    register int t28;
    register int t29;
    register float u30;
    register float u31;
    register int t32;
    register int t33;
    register float u34;
    register float u35;
    register int t36;
    register int t37;
    register float u38;
    register float u39;
    int t40;
    register int t41;
    register float u42;
    register float u43;

    FUN_8c01a7c8((0xE0 + a4), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x14));
    FUN_8c01a7c8((a4 + 0x78), ((int)stk + 0), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8));
    t44 = 0x1;
    if ((((((struct o58_float *)((0xE0 + a4)))->v)) == ((((struct oD0_float *)(a4))->v))) && ((u4 = (((struct o4_float *)(((0xE0 + a4) + 0x58)))->v), u5 = (((struct o4_float *)((a4 + 0xD0)))->v), u4 == u5) && ((u6 = (((struct o8_float *)(((0xE0 + a4) + 0x58)))->v), u7 = (((struct o8_float *)((a4 + 0xD0)))->v), u6 == u7) && ((t8 = *(int *)(((int)stk + 0)), t9 = *(int *)(((int)stk + 12)), u10 = *(float *)((t8 + 0x0)), u11 = *(float *)((t9 + 0x0)), u11 == u10) && ((t12 = *(int *)(((int)stk + 0)), t13 = *(int *)(((int)stk + 12)), u14 = (((struct o4_float *)(t12))->v), u15 = (((struct o4_float *)(t13))->v), u15 == u14) && ((t16 = *(int *)(((int)stk + 0)), t17 = *(int *)(((int)stk + 12)), u18 = (((struct o8_float *)(t16))->v), u19 = (((struct o8_float *)(t17))->v), u19 == u18) && ((t20 = *(int *)(((int)stk + 4)), t21 = *(int *)(((int)stk + 16)), u22 = *(float *)((t20 + 0x0)), u23 = *(float *)((t21 + 0x0)), u23 == u22) && ((t24 = *(int *)(((int)stk + 4)), t25 = *(int *)(((int)stk + 16)), u26 = (((struct o4_float *)(t24))->v), u27 = (((struct o4_float *)(t25))->v), u27 == u26) && ((t28 = *(int *)(((int)stk + 4)), t29 = *(int *)(((int)stk + 16)), u30 = (((struct o8_float *)(t28))->v), u31 = (((struct o8_float *)(t29))->v), u31 == u30) && ((t32 = *(int *)(((int)stk + 8)), t33 = *(int *)(((int)stk + 20)), u34 = *(float *)((t32 + 0x0)), u35 = *(float *)((t33 + 0x0)), u35 == u34) && ((t36 = *(int *)(((int)stk + 8)), t37 = *(int *)(((int)stk + 20)), u38 = (((struct o4_float *)(t36))->v), u39 = (((struct o4_float *)(t37))->v), u39 == u38) && (t40 = *(int *)(((int)stk + 8)), t41 = *(int *)(((int)stk + 20)), u42 = (((struct o8_float *)(t40))->v), u43 = (((struct o8_float *)(t41))->v), u43 == u42)))))))))))) {
        t44 = 0x0;
    }
    return t44;
}

int kmytex_TXalloc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = ((a5 + 0x20) & 0xFFFFFFE0);
    if ((0x1F & a5) == 0) {
        t0 = a5;
    }
    t1 = *(int *)(((0x8C120174 + (((short)a7 << 2) << 2)) + 0x8));
    t2 = 0x0;
    if (t1 != 0) {
        t3 = t1;
        t1 = 0x0;
        for (;;) {
            if ((unsigned int)(*(int *)((t3 + 0x10))) >= (unsigned int)t0) {
                t1 = t3;
                t3 = 0x0;
            } else {
                t3 = (*(int *)((t3 + 0x8)));
            }
            if (t3 == 0) {
                break;
            }
        }
        t2 = t1;
    }
    t1 = 0x3;
    if (t2 != 0) {
        if ((*(int *)((t2 + 0x10))) == t0) {
            kmytex_FBDeQueueEntry(((0x8C120174 + (((short)a7 << 2) << 2)) + 0x8), ((0x8C120174 + (((short)a7 << 2) << 2)) + 0xC), t2);
            kmytex_FBEnQueueTop((0x8C120174 + (((short)a7 << 2) << 2)), ((0x8C120174 + (((short)a7 << 2) << 2)) + 0x4), t2);
            *(unsigned int *)((a6 + 0x0)) = (*(int *)((t2 + 0xC)));
            *(unsigned int *)((t2 + 0x14)) = a6;
            *(unsigned short *)((t2 + 0x0)) = 0x1;
            if ((short)a7 == 0) {
                t3 = ((*(short *)((t2 + 0x0))) | 0x10);
            } else {
                t3 = ((*(short *)((t2 + 0x0))) | 0x20);
            }
            *(unsigned short *)((t2 + 0x0)) = t3;
            *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | a4);
            t3 = 0x0;
        } else {
            t4 = kmytex_FBAllocEntry();
            t3 = 0x3;
            if (t4 == 0) {
            } else {
                *(unsigned int *)((t4 + 0xC)) = (*(int *)((t2 + 0xC)));
                *(unsigned int *)((t4 + 0x10)) = t0;
                *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) - t0);
                *(unsigned int *)((t2 + 0xC)) = ((*(int *)((t2 + 0xC))) + t0);
                kmytex_FBEnQueueTop((0x8C120174 + (((short)a7 << 2) << 2)), ((0x8C120174 + (((short)a7 << 2) << 2)) + 0x4), t4);
                *(unsigned int *)((a6 + 0x0)) = (*(int *)((t4 + 0xC)));
                *(unsigned int *)((t4 + 0x14)) = a6;
                if ((short)a7 == 0) {
                    t0 = ((*(short *)((t4 + 0x0))) | 0x10);
                } else {
                    t0 = ((*(short *)((t4 + 0x0))) | 0x20);
                }
                *(unsigned short *)((t4 + 0x0)) = t0;
                *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | a4);
                t3 = 0x0;
            }
        }
        t1 = t3;
    }
    return t1;
}

int gdFsStopRd(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    int t4;
    int t5;
    register int t6;

    t1 = 0xFFFFFFF6;
    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        t0 = (((struct o50_short *)(a4))->v);
        if ((t0 != 2) && (t0 != 4)) {
            (((struct o50_ushort *)(a4))->v) = 0x0;
            t0 = 0x0;
        } else {
            t2 = 0xFFFFFFF3;
            if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) != a4) {
            } else {
                t3 = syTmrGetCount();
                for (;;) {
                    if (((((struct o40_int *)(a4))->v)) == 1) {
                        t4 = syTmrGetCount();
                        for (;;) {
                            t5 = syTmrGetCount();
                            t6 = FUN_8c0d1168(t4, t5);
                            if ((unsigned int)t6 >= (unsigned int)0x61B) {
                                break;
                            }
                        }
                        t4 = _builtin_get_imask();
                        _builtin_set_imask(0xF);
                        t5 = (((struct o50_short *)(a4))->v);
                        if ((t5 != 2) && (t5 != 4)) {
                            (((struct o50_ushort *)(a4))->v) = 0x0;
                            _builtin_set_imask(((unsigned int)(((t4 & 0xF) << 2) << 2) >> 4));
                            return 0x0;
                        }
                        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) != a4) {
                            _builtin_set_imask(((unsigned int)(((t4 & 0xF) << 2) << 2) >> 4));
                            return 0xFFFFFFF3;
                        }
                        t5 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x14)))))((*(int *)((a4 + 0x3C))), 0xFFFFFFF3, a6, a7);
                        (((struct o48_ushort *)(a4))->v) = 0x3;
                        _builtin_set_imask(((unsigned int)(((t4 & 0xF) << 2) << 2) >> 4));
                        return (gdFsWaitCompleteReq(a4));
                    }
                    t4 = (((struct o50_short *)(a4))->v);
                    if ((t4 != 2) && (t4 != 4)) {
                        break;
                    }
                    t4 = syTmrGetCount();
                    t5 = FUN_8c0d1168(t3, t4);
                    if ((unsigned int)t5 > (unsigned int)0xEE6B28) {
                        return 0xFFFFFFEB;
                    }
                    t4 = ((int (*)(int, int, int, int))(((((struct o48_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0x3C)))))->v))))(t5, 0xEE6B28, a6, a7);
                }
                (((struct o50_ushort *)(a4))->v) = 0x0;
                t2 = 0x0;
            }
            t0 = t2;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0638e0(int a4, int a5)
{
    if (a4 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C114C, 0xC1);
    }
    if ((*(int *)((a4 + 0x20))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C114C, 0xC4);
    }
    if ((a5 != 1) && ((a5 != 2) && ((a5 != 3) && ((a5 != 5) && (a5 != 4))))) {
        return a5;
    }
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) != 0) {
        return FUN_8c055bea((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))));
    }
    return a5;
}

int FUN_8c05d8c0(int a4, int a5)
{
    register int t25;

    if (a4 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0FE4, 0x83);
    }
    if ((*(int *)((a4 + 0x24))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0FE4, 0x86);
    }
    if (a5 != 6) {
        if (a5 != 0) {
            if (a5 != 1) {
                return a5;
            }
            t25 = *(signed char *)(((*(int *)((a4 + 0x24))) + 0x4));
            if ((unsigned char)t25 != 0) {
                return FUN_8c05e04c(a4);
            }
            return t25;
        }
        return a5;
    }
    return a5;
}

int gdFsReqRd32(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((a4 == 0) || (t0 = (((struct o4C_short *)(a4))->v), t0 == 0)) {
        return -10;
    }
    {
        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) == 0) {
            if ((0x1F & a6) != 0) {
                return -14;
            } else {
                t0 = *(int *)((a4 + 0x14));
                t1 = *(int *)((a4 + 0x8));
                t2 = *(int *)((a4 + 0x10));
                if ((int)(t0 + t1) >= (int)(t1 + t2)) {
                    *(unsigned int *)((a4 + 0x18)) = 0x0;
                    (((struct o50_ushort *)(a4))->v) = 0x1;
                } else {
                    t3 = a5;
                    if ((int)(a5 + (t0 + t1)) > (int)(t1 + t2)) {
                        t3 = ((t1 + t2) - (t0 + t1));
                    }
                    if (t3 == 0) {
                        *(unsigned int *)((a4 + 0x18)) = 0x0;
                        (((struct o50_ushort *)(a4))->v) = 0x1;
                    } else {
                        t2 = _builtin_get_imask();
                        _builtin_set_imask(0xF);
                        t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x4)))))((t0 + t1), t3, a6, ((((struct o4E_short *)(a4))->v)));
                        if (t4 != 0) {
                            *(unsigned int *)((a4 + 0x3C)) = t4;
                            *(unsigned int *)((a4 + 0x1C)) = t3;
                            (((struct o50_ushort *)(a4))->v) = 0x2;
                            (((struct o4A_ushort *)(a4))->v) = 0x1;
                            (((struct o48_ushort *)(a4))->v) = 0x1;
                            *(unsigned int *)((a4 + 0x18)) = 0x0;
                            *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x1C)) = a4;
                            t0 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))();
                        } else {
                            (((struct o50_ushort *)(a4))->v) = 0x1;
                        }
                        _builtin_set_imask(((unsigned int)(((t2 & 0xF) << 2) << 2) >> 4));
                        return (t4 != 0) ? t3 : 0;
                    }
                }
            }
        }
    }
    return 0;
}

int FUN_8c118c3c(int a4, int a5, int a6)
{
    int stk[10];
    register int t2;
    register int t13;

    *(unsigned int *)(((int)stk + 32)) = a5;
    *(unsigned int *)(((int)stk + 36)) = a6;
    *(unsigned short *)((a4 + 0x2)) = 0x1;
    *(int *)((int)stk + 24) = (0xAA + a4);
    *(int *)((int)stk + 20) = (a4 + 0x10);
    *(int *)((int)stk + 16) = (a4 + 0x18);
    *(int *)((int)stk + 12) = (a4 + 0x14);
    *(int *)((int)stk + 8) = (a4 + 0xE);
    *(int *)((int)stk + 4) = (a4 + 0xF);
    *(int *)((int)stk + 0) = (a4 + 0xD);
    t2 = FUN_8c118b70((*(int *)(((int)stk + 32))), (*(int *)(((int)stk + 36))), (((int)stk + 0) + 0x1C), (a4 + 0xC), (a4 + 0xD), (a4 + 0xF), (a4 + 0xE), (a4 + 0x14), (a4 + 0x18), (a4 + 0x10), (0xAA + a4));
    t13 = 0x0;
    if ((int)t2 < 0) {
    } else {
        *(unsigned short *)((a4 + 0x1C)) = 0x0;
        (((struct o4A_ushort *)(a4))->v) = 0x0;
        (((struct o48_ushort *)(a4))->v) = 0x0;
        (((struct o26_ushort *)(a4))->v) = 0x0;
        (((struct o24_ushort *)(a4))->v) = 0x0;
        *(unsigned int *)((a4 + 0x34)) = 0x0;
        *(unsigned int *)((a4 + 0x30)) = 0x0;
        *(unsigned int *)((a4 + 0x2C)) = 0x0;
        *(unsigned int *)((a4 + 0x28)) = 0x0;
        *(unsigned int *)((a4 + 0x20)) = 0x0;
        (((struct o58_uint *)(a4))->v) = (*(signed char *)((a4 + 0xE)));
        (((struct o5C_uint *)(a4))->v) = (*(signed char *)((a4 + 0xF)));
        (((struct o60_uint *)(a4))->v) = (*(int *)((a4 + 0x10)));
        (((struct o64_uint *)(a4))->v) = (*(int *)((a4 + 0x3C)));
        (((struct o68_uint *)(a4))->v) = ((((struct o40_int *)(a4))->v));
        (((struct o6C_uint *)(a4))->v) = ((((struct o44_int *)(a4))->v));
        (((struct o7C_ushort *)(a4))->v) = ((((struct o48_short *)(a4))->v));
        (((struct o7E_ushort *)(a4))->v) = ((((struct o4A_short *)(a4))->v));
        (((struct o80_uint *)(a4))->v) = (a4 + 0x4C);
        (((struct o9C_uint *)(a4))->v) = 0x0;
        (((struct o98_uint *)(a4))->v) = 0x0;
        (((struct oA8_ushort *)(a4))->v) = 0x2;
        FUN_8c020c08((a4 + 0x4C), 0x0, 0x4);
        t13 = (*(short *)(((int)stk + 28)));
    }
    return t13;
}

int FUN_8c09a28a(int a4, int a5)
{
    int stk[19];
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    float u19;
    register float u20;

    *(unsigned int *)(((int)stk + 0)) = a5;
    FUN_8c0162d4(a4, (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
    FUN_8c0162d4((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    if (((*(float *)(((int)stk + 64))) == (*(float *)(((int)stk + 28)))) && ((u5 = *(float *)(((int)stk + 32)), u6 = *(float *)(((int)stk + 68)), u6 == u5) && ((u7 = *(float *)(((int)stk + 36)), u8 = *(float *)(((int)stk + 72)), u8 == u7) && ((u9 = *(float *)(((int)stk + 16)), u10 = *(float *)(((int)stk + 52)), u10 == u9) && ((u11 = *(float *)(((int)stk + 20)), u12 = *(float *)(((int)stk + 56)), u12 == u11) && ((u13 = *(float *)(((int)stk + 24)), u14 = *(float *)(((int)stk + 60)), u14 == u13) && ((u15 = *(float *)(((int)stk + 4)), u16 = *(float *)(((int)stk + 40)), u16 == u15) && ((u17 = *(float *)(((int)stk + 8)), u18 = *(float *)(((int)stk + 44)), u18 == u17) && (u19 = *(float *)(((int)stk + 12)), u20 = *(float *)(((int)stk + 48)), u20 == u19))))))))) {
        return 0x1;
    }
    return 0x0;
}

void FUN_8c06ab48(int a4)
{
    register int t10;

    if ((*(int *)((a4 + 0x8))) == 0) {
        if ((((((struct o2C_short *)(a4))->v)) << 2) != 0) {
            if ((*(int *)0x8C0CCD50) != 0) {
                t10 = (FUN_8c020730((((((struct o2C_short *)(a4))->v)) << 2)));
            } else {
                t10 = (FUN_8c020624((((((struct o2C_short *)(a4))->v)) << 2)));
            }
            *(unsigned int *)((a4 + 0x8)) = t10;
        }
        if ((*(int *)((a4 + 0x8))) == 0) {
            ERM_fn_vClearLastError();
            ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C13D0, 0x2EF);
        }
        FUN_8c020c08((*(int *)((a4 + 0x8))), 0x0, (((((struct o2C_short *)(a4))->v)) << 2));
    return;
    }
}

int FUN_8c016fdc(void)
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
    t0 = *(signed char *)0x8C157DBC;
    if (((unsigned char)t0 != 9) && ((unsigned char)t0 != 2)) {
        FUN_8c014e28();
        return syBtExit();
    }
    return FUN_8c052800(0x2);
}

int FUN_8c086bbe(int a4, float f4, float f5, float f6)
{
    int stk[6];
    register int t25;
    register float u34;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u23;
    register int t24;
    register float u15;
    register float u16;
    float s1;

    t25 = 0xF;
    u34 = f5;
    if (((((struct o10_float *)((*(int *)0x8C178324)))->v)) == 0.0f) {
    } else {
        FUN_8c014eaa(((int)stk + 0), (*(int *)(((int)_builtin_get_gbr() + 72))), (a4 + 0x7C));
        FUN_8c070352((((int)stk + 0) + 0xC), ((int)stk + 0), ((*(int *)0x8C178324) + 0x4));
        u7 = *(float *)(((int)stk + 12));
        u8 = *(float *)(((int)stk + 16));
        u9 = *(float *)(((int)stk + 20));
        u10 = (u8 * u8);
        u10 = u10 + u7 * u7;
        u11 = u10;
        u11 = u11 + u9 * u9;
        u12 = (((struct o10_float *)((*(int *)0x8C178324)))->v);
        u13 = (((struct o8_float *)(a4))->v);
        t25 = 0x0;
        s1 = _builtin_sqrtf(u11);
        u23 = s1;
        t24 = 0;
        if ((s1 - u12) > u13) {
            t24 = (1);
        } else {
            u15 = (((struct o10_float *)((*(int *)0x8C178324)))->v);
            u16 = (((struct oC_float *)(a4))->v);
            t25 = 0xF;
            if (u16 > (s1 + u15)) {
                t25 = 0x3;
            }
            u23 = (s1 + u15);
            t24 = ((u16 > (s1 + u15)));
        }
        u34 = (s1 - u12);
    }
    return t25;
}

int FUN_8c05b1c4(void)
{
    int stk[3];
    register int t2;
    register int t6;
    register int t7;
    int t3;
    register int t4;

    if ((*(int *)0x8C0CED44) != 0) {
        t2 = FUN_8c05b11c(((((struct o1C_int *)0x8C305CB4)->v)), 0x8C305CC0, ((int)stk + 0));
        if (((unsigned char)t2 != 0) && (t3 = *(int *)(((int)stk + 0)), t4 = (((struct o0_int *)0x8C305CB4)->v), t3 == t4)) {
            t6 = FUN_8c0794a0(((((struct o1C_int *)0x8C305CB4)->v)), 0x8C305CC0, (((int)stk + 0) + 0x4));
            if (t6 == 0) {
                t7 = FUN_8c07b9a8(0x8C305CB8, (((int)stk + 0) + 0x4), 0x8);
                if (t7 != 0) {
                    return 0x0;
                }
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x1;
}

int FUN_8c05fa46(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = 0xFFFFFFFF;
    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        t2 = a5;
        if ((*(signed char *)((a4 + 0x8))) != 0) {
            t3 = a5;
            if ((int)a5 >= (int)t0) {
                t4 = a5;
                for (;;) {
                    t4 = (t4 - t0);
                    if ((int)t4 < (int)t0) {
                        break;
                    }
                }
                t3 = t4;
            }
            t4 = t3;
            if ((int)t3 < 0) {
                t4 = (t3 + t0);
            }
            t2 = t4;
        }
        t3 = 0xFFFFFFFF;
        if (((int)t2 >= 0) && ((int)t2 < (int)t0)) {
            t0 = FUN_8c051a0a(a4, t2);
            t4 = FUN_8c051a0a(a4, (t2 + 0x1));
            t2 = 0xFFFFFFFF;
            if (t4 != 0) {
                t2 = (FUN_8c070b80((*(int *)((a4 + 0x0))), t0, t4, a6, a7));
            }
            t3 = t2;
        }
        t1 = t3;
    }
    return t1;
}

int FUN_8c01e3b0(Stk4 s)
{
    register int t0;
    register int t1;

    t0 = *(int *)((s.w[0] + 0x4));
    if (t0 != 1) {
        t1 = 0x0;
        if ((t0 == 6) || ((t0 == 7) || (t0 == 8))) {
            t1 = (*(int *)((s.w[0] + 0x14)));
        }
        t0 = t1;
    } else {
        t0 = (*(int *)((s.w[0] + 0xC)));
    }
    if (t0 != 0) {
        t1 = FUN_8c0749c0((t0 << 1));
        return ((t1 - t0) + 0x10000);
    }
    return 0x10000;
}

void FUN_8c03c08c(int a4)
{
    if (a4 != 0) {
        fn_vReinitAIComport(a4);
        FUN_8c03bcc8(a4);
    return;
    }
}

int syCachePurgeAll(void)
{
    int stk[1];

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    return ((int (*)(void))(0xAC0DBDC8))();
}

int FUN_8c119478(void)
{
    int stk[1];

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    return ((int (*)(void))(0xAC1194A4))();
}
