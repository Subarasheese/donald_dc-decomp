/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_b): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[16]; } Stk16;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o14_ushort { char p[0x14]; unsigned short v; };
struct o170_int { char p[0x170]; int v; };
struct o174_float { char p[0x174]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o188_float { char p[0x188]; float v; };
struct o188_int { char p[0x188]; int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o18C_float { char p[0x18C]; float v; };
struct o190_float { char p[0x190]; float v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o194_float { char p[0x194]; float v; };
struct o194_int { char p[0x194]; int v; };
struct o198_int { char p[0x198]; int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o38_int { char p[0x38]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o820_uint { char p[0x820]; unsigned int v; };
struct o824_uint { char p[0x824]; unsigned int v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o82C_uint { char p[0x82C]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o830_uint { char p[0x830]; unsigned int v; };
struct o834_uint { char p[0x834]; unsigned int v; };
struct o838_uint { char p[0x838]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
extern int FUN_0c187a88();
int FUN_0c2b12fa(int);
int FUN_0c2b15c8(int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01342a(void);
int FUN_8c019e40(int);
int FUN_8c03ac56(int);
int FUN_8c0429d2(int, int);
int FUN_8c047e48(int, int);
int fn_xMSSoundGetSaturationDistance(int);
int fn_vMSSoundSetSaturationDistance(int, int);
int fn_xMSSoundGetBackGroundDistance(int);
int fn_vMSSoundSetBackGroundDistance(int, int);
int FUN_8c05801e(int, int, int);
int FUN_8c058ace(int, int);
int FUN_8c058c66(int);
int FUN_8c05a172(int, int, int);
int FUN_8c05a3fa(int);
int FUN_8c05bcb8(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e7e8(int, int, int, int);
int FUN_8c0612c0(void);
int FUN_8c062a4c(int);
int sndmem_ReportError(void);
int FUN_8c063d46(int, int);
int FUN_8c065166(int);
int FUN_8c0655e0(int, int, int);
int FUN_8c0659e0(int);
int FUN_8c065d36(int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0715e0(int, int);
int FUN_8c071ce0(int);
int FUN_8c073d76(int, int);
int FUN_8c074080(int, int);
int FUN_8c077982(int, int, int, int, int);
int FUN_8c077ad8(int, int, int, int, int);
int FUN_8c080b96(int, int, int);
int FUN_8c0828e4(int, int);
int FUN_8c084204(int);
float FUN_8c092002(int, float);
int FUN_8c094540(int, int);
int FUN_8c09458c(int, int);
int FUN_8c0980f4(int, int, int, int);
int FUN_8c0aa0a0(int, int, int, float, float, float, float);
int FUN_8c0ae680(int, int, int, int);
int FUN_8c0d394e(int);
int FUN_8c0d6c20(int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d9d3c(int, int);
int FUN_8c0d9d6a(int, int);
int FUN_8c0e2910(int);
int FUN_8c0e29f8(int, int);
int FUN_8c0e9a6c(void);
int FUN_8c0efa10(int, int);
int FUN_8c0f0478(int, int);
int FUN_8c0f05f4(int, int);
int FUN_8c0f1ae8(int, int);
int FUN_8c0f1b70(int, int);
int FUN_8c0f1bf8(int, int);
int FUN_8c0f1c80(int, int);
int FUN_8c0f1d08(int, int);
int FUN_8c0f1d90(int, int);
int FUN_8c0f1e18(int, int);
int FUN_8c0f1ea0(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int buFormatDisk(int, int, int, int, int);
int buGetLastError(int);
int clear_file(int, int);
int direntry(int, int);
int gdFsDaGetInfo(int, int);
int kmSetDisplayMode(int, int, int, int);
int kmSetPALEXTCallback(int);
int kmyConnectInterrupt(int, int, int);
int kmyZeroMemory(int, int);
int kmytex_GetfreememEx(int, int);
int kmytex_TXalloc(int, int, int, int);
int kmytex_TXalloc2(int, int, int, int);
int pdInitPeripheral(int, int, int);
int sdMoveWrkMemToSndMem(int, int, int, int, int);
int syHwInit(void);
int syHwInit2(void);
int syRtcInit(void);
int thunk_FUN_8c0ceefc(int, int, int, int);
int thunk_FUN_8c0e8c42(int);
int vmsfs_c_progress(int);
int vmsfs_unmount(int);
int vmsio_block_read(int, int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_dir(int);
int write_fat(int);
int FUN_8c0b0604(int a4, int a5, int a6, int a7);
int vmsfs_findnext(int a4, int a5, int a6, int a7);
int FUN_8c06e040(int a4, int a5, int a6, int a7);
int FUN_8c0128be(int a4, int a5, int a6);
float FUN_8c03ab98(int a4, int a5);
int fn_p_stCustomBitsCond(int a4, int a5, int a6, int a7);
int FUN_8c0e7872(int a4, int a5, int a6);
int FUN_8c010e86(int a4, int a5, int a6);
int FUN_8c05b560(int a4);
int FUN_8c065526(int a4);
int FUN_8c06b872(int a4, int a5, int a6);
int FUN_8c070906(int a4, int a5, int a6);
int FUN_8c0724e0(int a4, int a5);
int FUN_8c07d420(void);
int FUN_8c0aa300(int a4, int a5, int a6, float f4);
int FUN_8c06577c(int a4, int a5);
int fn_p_stEvalVector(int a4, int a5, int a6, int a7);
int FUN_8c082920(int a4, int a5, int a6);
int kmyAllocateArea(int a4, int a5, int a6);
int vmsfs_fdelete(int a4, int a5);
int FUN_8c0f04fc(int a4, int a5);
int FUN_8c02f63a(int a4, int a5);
int FUN_8c09803e(int a4, int a5, int a6, int a7);
int FUN_8c0a2aa0(int a4, int a5, int a6);
int FUN_8c0a93e0(int a4, int a5, int a6, int a7);
int FUN_8c0e0380(int a4, int a5, int a6, int a7);
int sdMemBlkCpuTransfer(int a4, int a5);
int FUN_8c02f996(int a4, int a5, int a6, int a7);
int FUN_8c062aa0(void);
int FUN_8c077bb6(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4);
int FUN_8c08a684(int a4, int a5, int a6);
int FUN_8c0d06b6(int a4);
int vmsfs_read_retry(int a4, int a5, int a6);
int sdMemBlkQuePush(int a4, int a5);
int FUN_8c01711a(Stk16 s);
int FUN_8c056640(int a4, int a5);
int FUN_8c0588a0(int a4, int a5, int a6);
int FUN_8c06cfd8(int a4, int a5, int a6, int a7);
int FUN_8c087398(int a4, int a5, int a6);
int FUN_8c08a146(int a4, int a5);
int FUN_8c0946a0(int a4, int a5, int a6);
int kmyInitDMADevice(void);



int FUN_8c07d420(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;

    t0 = *(int *)(((int)_builtin_get_gbr() + 76));
    t1 = *(int *)(((int)_builtin_get_gbr() + 44));
    t2 = *(int *)(((int)_builtin_get_gbr() + 16));
    FUN_8c05e7e8(t1, (t0 + 0x28), (*(int *)((t2 + 0x0))), ((((struct o2C_short *)(t2))->v)));
    t0 = *(int *)(((int)_builtin_get_gbr() + 88));
    u0 = (((struct o88_float *)(t0))->v);
    u1 = (((struct o8C_float *)(t0))->v);
    u2 = (((struct o90_float *)(t0))->v);
    u3 = (((struct o98_float *)(t0))->v);
    u4 = (((struct o9C_float *)(t0))->v);
    t0 = *(int *)(((int)_builtin_get_gbr() + 48));
    t2 = *(int *)(((int)_builtin_get_gbr() + 16));
    t3 = (((struct o2C_short *)(t2))->v);
    t4 = t2;
    if ((unsigned int)t1 < (unsigned int)((((t3 << 1) + t3) << 2) + t1)) {
        t2 = t0;
        t0 = t1;
        for (;;) {
            FUN_8c03ac56(t0);
            u5 = (((struct o8_float *)(t0))->v);
            (((struct o8_float *)(t2))->v) = ((1.0f / u5) * ((((struct o80_float *)((*(int *)(((int)_builtin_get_gbr() + 88)))))->v)));
            u6 = (u0 * u2);
            u7 = (((((struct o4_float *)(t0))->v)) * u6);
            u6 = u4;
            u6 = u6 + ((1.0f / u5)) * u7;
            *(float *)((((t2 + 0x8) - 0x4) + 0x0)) = u6;
            u6 = *(float *)((t0 + 0x0));
            t0 = (t0 + 0xC);
            u7 = (u0 * u1);
            u8 = (u6 * u7);
            u6 = u3;
            u6 = u6 + ((1.0f / u5)) * u8;
            *(float *)(((((t2 + 0x8) - 0x4) - 0x4) + 0x0)) = u6;
            t2 = (t2 + 0xC);
            if ((unsigned int)t0 >= (unsigned int)((((t3 << 1) + t3) << 2) + t1)) {
                break;
            }
        }
        t4 = 0x4;
    }
    return t4;
}


int FUN_8c0aa300(int a4, int a5, int a6, float f4)
{
    int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    if (((*(int *)((a4 + 0x8))) & 0x400) != 0) {
        u0 = FUN_8c092002(0x1, ((((struct o174_float *)(a4))->v)));
        u1 = FUN_8c092002(0x1, ((((struct o178_float *)(a4))->v)));
        u2 = FUN_8c092002(0x1, ((((struct o17C_float *)(a4))->v)));
        FUN_8c0aa0a0(a4, a5, a6, f4, u0, u1, u2);
    }
    t1 = *(int *)((a4 + 0x8));
    if (((t1 & 32) != 0) && (t0 = *(int *)((a4 + 0xC)), (t0 & 0x20000) != 0)) {
        u0 = FUN_8c092002(0x1, ((((struct o194_float *)(a4))->v)));
        u1 = FUN_8c092002(0x0, ((((struct o188_float *)(a4))->v)));
        u2 = FUN_8c092002(0x0, ((((struct o18C_float *)(a4))->v)));
        u3 = FUN_8c092002(0x0, ((((struct o190_float *)(a4))->v)));
        return FUN_8c0aa0a0(a4, a5, a6, f4, (u0 * u1), (u0 * u2), (u0 * u3));
    }
    return t1;
}


int FUN_8c0588a0(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = FUN_8c05a172(a5, a4, (unsigned char)a6);
    if ((unsigned char)t0 == 1) {
        t1 = (*(int *)((((*(int *)(((FUN_8c047e48(a5, a4)) + 0x0))) + ((unsigned char)a6 << 2)) + 0x0)));
    } else {
        t2 = 0x0;
        if ((unsigned char)t0 == 0) {
            t0 = FUN_8c058ace(a5, a4);
            t3 = 0x0;
            if (t0 != 0) {
                t4 = *(int *)((t0 + 0x4));
                t5 = *(int *)((t0 + 0x0));
                if ((int)t4 > 0) {
                    t0 = FUN_8c058c66(t5);
                    if ((int)(unsigned char)a6 > (int)(unsigned short)t0) {
                        t0 = 0x0;
                        t6 = t5;
                        for (;;) {
                            t0 = (t0 + 0x1);
                            t6 = (t6 + 0x2);
                            if ((int)t0 < (int)t4) {
                                t7 = FUN_8c058c66(t6);
                                if ((int)(unsigned char)a6 <= (int)(unsigned short)t7) {
                                    break;
                                }
                                continue;
                            }
                            return 0x0;
                        }
                        t7 = 0x0;
                        if ((int)t0 < (int)t4) {
                            t0 = FUN_8c058c66(t6);
                            t6 = 0x0;
                            if ((unsigned char)a6 == (unsigned short)t0) {
                                t6 = (*(int *)((((*(int *)(((FUN_8c047e48(a5, a4)) + 0x0))) + ((unsigned char)a6 << 2)) + 0x0)));
                            }
                            t7 = t6;
                        }
                        t0 = t7;
                    } else {
                        t6 = 0x0;
                        if ((int)0x0 < (int)t4) {
                            t7 = FUN_8c058c66(t5);
                            t6 = 0x0;
                            if ((unsigned char)a6 == (unsigned short)t7) {
                                t6 = (*(int *)((((*(int *)(((FUN_8c047e48(a5, a4)) + 0x0))) + ((unsigned char)a6 << 2)) + 0x0)));
                            }
                        }
                        t0 = t6;
                    }
                    t6 = t0;
                } else {
                    t0 = 0x0;
                    if ((int)0x0 < (int)t4) {
                        t4 = FUN_8c058c66(t5);
                        t5 = 0x0;
                        if ((unsigned char)a6 == (unsigned short)t4) {
                            t5 = (*(int *)((((*(int *)(((FUN_8c047e48(a5, a4)) + 0x0))) + ((unsigned char)a6 << 2)) + 0x0)));
                        }
                        t0 = t5;
                    }
                    t6 = t0;
                }
                t3 = t6;
            }
            t2 = t3;
        }
        t1 = t2;
    }
    return t1;
}


int FUN_8c0946a0(int a4, int a5, int a6)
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

    t2 = *(int *)((a6 + 0x0));
    t3 = *(int *)((t2 + 0x4));
    t4 = FUN_8c094540(a5, t3);
    if ((t4 != 0) && (t0 = *(signed char *)((t3 + 0x64)), t0 == 0)) {
        t4 = *(int *)((t2 + 0x4));
        t5 = 0x64;
        t6 = t0;
        t0 = (*(int *)((t4 + 0x28)));
        t7 = t1;
        t1 = (*(int *)((t4 + 0x2C)));
        for (;;) {
            if ((int)t1 <= 0) {
                break;
            }
            t4 = (*(int *)((t0 + 0x0)));
            t5 = 0x67;
            t8 = (*(int *)((t4 + 0x4)));
            t6 = (*(signed char *)((t3 + t5)));
            if ((int)((*(signed char *)((t8 + t5)))) > (int)t6) {
                t5 = 0x64;
                t6 = (*(signed char *)((t8 + t5)));
                if (t6 == 0) {
                    t7 = t8;
                    t8 = t0;
                    t0 = a5;
                    t5 = (FUN_8c094540(t0, t7));
                    if (t5 == 0) {
                        t0 = t8;
                        t0 = (t0 + 0x4);
                        t1 = (t1 - 1);
                        t7 = t8;
                        continue;
                    }
                    *(unsigned int *)((a6 + 0x0)) = t4;
                    return t5;
                }
                t4 = t0;
                t0 = (t0 + 0x4);
                t1 = (t1 - 1);
                t7 = t4;
                continue;
            }
            return t5;
        }
        t0 = t5;
    } else {
        t1 = *(int *)((t2 + 0x4));
        t3 = (*(int *)((t1 + 0x28)));
        t4 = (*(int *)((t1 + 0x2C)));
        for (;;) {
            if ((int)t4 <= 0) {
                t3 = (*(int *)((t2 + 0x1C)));
                t6 = FUN_8c09458c(t3, a5);
                *(unsigned int *)((a6 + 0x0)) = t6;
                return t6;
            }
            t1 = *(int *)((t3 + 0x0));
            t6 = *(int *)((t1 + 0x4));
            if ((*(signed char *)((t6 + 0x64))) == 0) {
                t7 = t3;
                t3 = a5;
                t5 = FUN_8c094540(t3, t6);
                if (t5 != 0) {
                    break;
                }
                t3 = t7;
                t3 = (t3 + 0x4);
                t4 = (t4 - 1);
                continue;
            }
            t3 = (t3 + 0x4);
            t4 = (t4 - 1);
        }
        *(unsigned int *)((a6 + 0x0)) = t1;
        t0 = t5;
    }
    return t0;
}
