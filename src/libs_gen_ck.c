/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ck): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o188_int { char p[0x188]; int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
int FUN_0c187a88(int, int, int);
int FUN_0c187d98(int, int, int);
int FUN_8c0114c0(int, int, int);
int FUN_8c011602(int, int);
int FUN_8c011920(int, int);
int FUN_8c01215c(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c015ea8(int, int, int, int);
int FUN_8c018968(int, int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c036e62(int, int, int);
int FUN_8c037916(void);
int FUN_8c043806(int, int);
int FUN_8c0458e0(void);
int FUN_8c0474bc(void);
int FUN_8c047e48(int, int);
int FUN_8c0480a6(int);
int FUN_8c04a4a0(int, int);
int FUN_8c0500cc(int);
int FUN_8c053b54(int, int, int);
int FUN_8c055bea(int);
int FUN_8c055c1a(int);
int FUN_8c058ace(int, int);
int FUN_8c058c66(int);
int FUN_8c058ce8(int, int, int);
int FUN_8c05a172(int, int, int);
int FUN_8c05a18a(int, int);
int FUN_8c05a1ae(int, int);
int FUN_8c05a402(int);
int FUN_8c05cdf8(void);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7e8(int, int, int, int);
int FUN_8c05e8c4(int, int, int);
int FUN_8c05e936(int, int);
int snd_GetSoundEntry(int);
int FUN_8c061bb8(int);
int FUN_8c063368(void);
int FUN_8c063374(void);
int FUN_8c063378(void);
int sndmem_ReportError(void);
int FUN_8c064160(int, int);
int FUN_8c0672c0(int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int FUN_8c074080(int, int);
int FUN_8c075f24(int, int, int);
int FUN_8c075fb2(int, int, int);
int FUN_8c079f00(int, int, int);
int FUN_8c0841b8(int);
int FUN_8c0874cc(int, int, int);
int FUN_8c091d40(int, int);
int FUN_8c09da7a(int, int);
int FUN_8c0a1b94(int, int, int, int);
int FUN_8c0a1fc0(int, int, int, int, float, float);
int FUN_8c0a207e(int, int, int, int, float);
int FUN_8c0a211e(int, int);
int FUN_8c0a2f0e(int, int, int);
int FUN_8c0aa540(int);
int FUN_8c0ac1a4(int, int);
int FUN_8c0b2de6(int);
int FUN_8c0b2e20(int);
int FUN_8c0cf314(int, int, int);
int FUN_8c0cf6c0(int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d8c06(int);
int FUN_8c0e29f8(int, int);
int FUN_8c0e6c00(int);
int FUN_8c0efa10(int, int);
int FUN_8c0f0e44(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _pd_peripheral_error(int, int, int);
int _pd_peripheral_set_id(int, int);
int _pd_peripheral_set_null(int);
int _ray2_slow_strcmp1(int, int);
int adxstm_sj_internal_error(void);
int check_cache(int);
int check_caps(int);
int kdGetDevice(int);
int kmiFLWCTRLRotateReadyQueue(int);
int kmyRequestCallback(int);
int pdGetPeripheral(int);
int sprintf(int, int, int, int, int, int, int);
int strncpy(int, int, int);
int syG2DmaSetPrm(int, int, int, int, int, int, int, int, int);
int syG2DmaTrigger(int, int);
int thunk_FUN_8c0973d2(int);
int vmsfs_c_progress(int);
int vmsfs_init_work_new(int);
int vmsfs_init_work_normal(int, int, int);
int vmsfs_mediainfo_retry(int, int);
int vmsfs_setdevicetype(int);
int vmsfs_setretry(int);
int FUN_8c087126(int a4, int a5, int a6, int a7);
int FUN_8c0a2160(int a4, int a5, int a6);
int FUN_8c059fc0(int a4, int a5, int a6);
int FUN_8c0b0eb2(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);
int FUN_8c022320(int a4, int a5, int a6);
void FUN_0c2b12fa(void);
int FUN_8c018a9e(int a4, int a5);
int FUN_8c0186fc(void);
int FUN_8c0388f8(void);
int FUN_8c054f34(int a4, int a5);
int FUN_8c06e120(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c07d4da(float f4, float f5, float f6, float f7, float f8, float f9);
int FUN_8c08ff40(int a4, int a5);
int FUN_8c0a17c0(int a4, int a5, int a6, int a7);
int FUN_8c0e65a6(int a4, int a5, int a6);
int FUN_0c2be46c(int a4);
int FUN_8c04ce60(int a4, int a5);
int FUN_8c0d4676(int a4, int a5);
int FUN_8c0457a0(int a4);
int FUN_8c087fe0(int a4, int a5);
int FUN_8c04f940(int a4, int a5);
int FUN_8c055960(int a4, int a5);
int FUN_8c0982f2(int a4, int a5);
int FUN_8c04a644(int a4, int a5);
int FUN_8c06b184(int a4, int a5, int a6);
float _in_logs(float f4);
int sdMemBlkDmaTransfer(int a4, int a5);
int FUN_8c04cffc(int a4, int a5);
int FUN_8c061940(int a4);


int FUN_8c087126(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    if ((int)((((struct o2E_short *)(a4))->v)) <= 0) {
    } else {
        t0 = 0x0;
        t1 = a7;
        for (;;) {
            t2 = *(short *)(((*(int *)((a4 + 0x10))) + ((short)t0 << 1)));
            if (t2 != 1) {
                if (t2 != 7) {
                    if (t2 == 8) {
                        t2 = (short)t0;
                        t2 = (t2 << 2);
                        t2 = (*(int *)((t2 + (*(int *)((a4 + 0x14))))));
                        t3 = *(short *)((t2 + 0x4));
                        t4 = 0x0;
                        if ((int)t3 > 0) {
                            t5 = t3;
                            for (;;) {
                                t1 = (short)t4;
                                t6 = (*(int *)((a4 + 0x8)));
                                t1 = (t1 << 2);
                                t1 = (t1 << 1);
                                t1 = (t1 + (*(int *)((t2 + 0x0))));
                                t3 = (*(short *)((t1 + 0x0)));
                                if (t6 != 0) {
                                    t5 = (*(int *)((a4 + 0x8)));
                                    t3 = (short)t3;
                                    t3 = (t3 << 2);
                                    *(unsigned int *)((t3 + t5)) = (*(int *)((t1 + 0x4)));
                                }
                                t5 = (*(short *)((t1 + 0x2)));
                                t3 = t5;
                                if ((*(int *)((a4 + 0x8))) != 0) {
                                    t5 = (*(int *)((a4 + 0x8)));
                                    t3 = (short)t3;
                                    t3 = (t3 << 2);
                                    *(unsigned int *)((t3 + t5)) = (*(int *)((t1 + 0x4)));
                                }
                                t5 = (*(short *)((t2 + 0x4)));
                                t4 = (t4 + 0x1);
                                t6 = (short)t4;
                                if ((int)t6 >= (int)t5) {
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    t4 = (short)t0;
                    t4 = (t4 << 2);
                    t4 = (*(int *)((t4 + (*(int *)((a4 + 0x14))))));
                    t1 = 0x0;
                    if ((int)(*(short *)((t4 + 0x4))) > 0) {
                        for (;;) {
                            t2 = (short)t1;
                            t6 = (*(int *)((t4 + 0x0)));
                            t5 = t2;
                            t2 = (t2 << 1);
                            t2 = (t2 + t5);
                            t2 = (t2 << 2);
                            t2 = (t2 + t6);
                            t3 = (*(short *)((t2 + 0x8)));
                            if ((*(int *)((a4 + 0x8))) != 0) {
                                t3 = (short)t3;
                                t3 = (t3 << 2);
                                *(unsigned int *)((t3 + (*(int *)((a4 + 0x8))))) = (*(int *)((t2 + 0x4)));
                            }
                            t1 = (t1 + 0x1);
                            t6 = (short)t1;
                            if ((int)t6 >= (int)(*(short *)((t4 + 0x4)))) {
                                break;
                            }
                        }
                    }
                }
            } else {
                t1 = (short)t0;
                t1 = (t1 << 2);
                t1 = (*(int *)((t1 + (*(int *)((a4 + 0x14))))));
                t5 = *(short *)((t1 + 0x4));
                t4 = 0x0;
                if ((int)t5 > 0) {
                    t7 = t5;
                    for (;;) {
                        t5 = (short)t4;
                        t6 = (*(int *)((t1 + 0x8)));
                        t3 = (t5 << 2);
                        t5 = (t5 << 1);
                        t2 = 0x0;
                        t5 = (t5 + t3);
                        t5 = (t5 + t6);
                        for (;;) {
                            t3 = *(short *)((t5 + 0x0));
                            t5 = (t5 + 0x2);
                            if ((*(int *)((a4 + 0x8))) != 0) {
                                t7 = (*(int *)((a4 + 0x8)));
                                t3 = (short)t3;
                                t3 = (t3 << 2);
                                *(unsigned int *)((t3 + t7)) = (*(int *)((t1 + 0x0)));
                            }
                            t2 = (t2 + 0x1);
                            t6 = (short)t2;
                            if ((int)t6 >= (int)0x3) {
                                break;
                            }
                        }
                        t7 = (*(short *)((t1 + 0x4)));
                        t4 = (t4 + 0x1);
                        t6 = (short)t4;
                        if ((int)t6 >= (int)t7) {
                            break;
                        }
                    }
                }
            }
            t6 = ((((struct o2E_short *)(a4))->v));
            t0 = (t0 + 0x1);
            if ((int)(short)t0 >= (int)t6) {
                break;
            }
        }
    }
    return 0x2E;
}


int FUN_8c059fc0(int a4, int a5, int a6)
{
    int stk[12];
    register int t0;
    register int t1;
    register int t18;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t10;
    register int t27;
    register int t60;
    register int t28;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t55;
    register int t69;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = FUN_8c058ace(a4, a5);
    t1 = FUN_8c05a18a(a4, a5);
    if ((unsigned char)t1 != 0) {
        t18 = 0x0;
        if (t0 != 0) {
            t3 = (unsigned char)t1;
            t5 = t4;
            t6 = 0x0;
            t7 = 0x0;
            t8 = (*(int *)((t0 + 0x0)));
            for (;;) {
                if ((int)(short)t7 >= (int)(*(int *)((t0 + 0x4)))) {
                    break;
                }
                t5 = t8;
                t10 = *(short *)((t5 + 0x0));
                t5 = a4;
                t3 = (FUN_8c058ce8(t5, t10, a5));
                t5 = t3;
                t7 = (t7 + 0x1);
                if (t5 != 0) {
                    t3 = (short)t6;
                    t3 = (t3 << 2);
                    *(unsigned int *)(((((int)stk + 4) + 0x4) + t3)) = t5;
                    t6 = (t6 + 0x1);
                }
                t8 = (t8 + 0x2);
            }
            t18 = t6;
        }
        t69 = t18;
    } else {
        t31 = 0x0;
        if (t0 != 0) {
            t31 = (*(int *)((t0 + 0x0)));
        }
        t29 = 0xFFFFFFFF;
        if (t31 == 0) {
        } else {
            t29 = (unsigned short)(FUN_8c058c66(t31));
        }
        t27 = FUN_8c05a1ae(a4, a5);
        t60 = 0x0;
        if ((int)t27 > 0) {
            t28 = 0x0;
            t30 = 0x0;
            for (;;) {
                t32 = FUN_8c05a172(a4, a5, t30);
                if (((unsigned char)t32 != 1) && (((unsigned char)t32 != 0) || ((unsigned short)t29 != (short)t30))) {
                } else {
                    t33 = FUN_8c058ce8(a4, t30, a5);
                    if (t33 != 0) {
                        *(unsigned int *)(((((int)stk + 4) + 0x4) + ((short)t28 << 2))) = t33;
                        t28 = (t28 + 0x1);
                    }
                }
                t30 = (t30 + 0x1);
                if ((t31 != 0) && ((int)(unsigned short)t29 < (int)(short)t30)) {
                    t31 = (t31 + 0x2);
                    if (t31 == 0) {
                        t29 = 0xFFFFFFFF;
                    } else {
                        t29 = (unsigned short)(FUN_8c058c66(t31));
                    }
                }
                *(int *)((int)stk + 0) = (short)t30;
                t55 = FUN_8c05a1ae(a4, a5);
                if ((int)(short)t30 >= (int)t55) {
                    break;
                }
            }
            t60 = t28;
        }
        t69 = t60;
    }
    FUN_8c0874cc((*(int *)(((int)stk + 4))), (((int)stk + 4) + 0x4), t69);
    return (*(int *)(((int)stk + 4)));
}
