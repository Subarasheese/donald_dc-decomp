/* Straight-line functions with calls and guards (batch gen_bk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_int { char p[0x10]; int v; };
struct o10E4_int { char p[0x10E4]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o24_int { char p[0x24]; int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oDC_int { char p[0xDC]; int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c010434(int, int);
int FUN_8c010658(int, int);
int FUN_8c0132c4(int);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c016bd6(int);
int FUN_8c017876(int, int, int, int, int, int);
int FUN_8c017f2c(int, int, int, int, int);
int FUN_8c019ae8(int, int);
int FUN_8c019e90(int);
int FUN_8c01a7c8(int, int, int, int);
int FUN_8c01acee(int, int);
int FUN_8c020c08(int, int, int);
int FUN_8c043806(int, int);
int FUN_8c043a08(int, int, int, int);
int FUN_8c0459a0(float);
float FUN_8c0459ca(void);
int FUN_8c045d40(int, int);
int FUN_8c047e8c(int, int);
int FUN_8c048160(int, int, int);
int FUN_8c04f812(void);
int FUN_8c05065e(int);
int FUN_8c054be6(int);
int FUN_8c05bc40(int, int);
int FUN_8c05cb20(int, int, int);
int FUN_8c05e8c0(int);
int FUN_8c05e936(int, int);
int FUN_8c05eb32(int);
int FUN_8c05eb3c(int);
int FUN_8c061ad4(void);
int FUN_8c06450a(void);
int FUN_8c06481e(int);
int FUN_8c064860(int, int);
float FUN_8c0682a8(void);
int FUN_8c0690f4(int, int, int);
int FUN_8c06cd5a(int, int);
int FUN_8c06ddba(void);
float FUN_8c07029c(int, int);
int FUN_8c071bd2(int);
int FUN_8c071d0e(int);
int FUN_8c073180(int, int);
extern int FUN_8c07325c();
int FUN_8c073862(int);
int FUN_8c075d88(void);
int FUN_8c075d94(void);
int FUN_8c075d98(void);
int FUN_8c076b80(int, int);
int FUN_8c076f4c(void);
int FUN_8c080b60(int);
int FUN_8c08698a(int, int);
int FUN_8c08a840(void);
int FUN_8c08c430(int, int, int);
int FUN_8c08daac(int, int);
int FUN_8c08f858(int);
int FUN_8c092214(void);
int FUN_8c09479e(int, int);
int FUN_8c094816(int, int);
int FUN_8c0948da(int, int);
int FUN_8c0a91f8(int, int, int);
extern int FUN_8c0d06a2();
int FUN_8c0d0770(void);
int FUN_8c0d57ee(void);
int FUN_8c0e756c(int);
int FUN_8c0e75b8(void);
int FUN_8c0e8538(int, int, int, int);
int FUN_8c0e85de(int, int);
int FUN_8c0e8654(int, int);
int FUN_8c0ef446(int);
int FUN_8c0f38c0(int);
int FUN_8c0f3904(int);
int FUN_8c0f3948(int);
int FUN_8c0f398c(int);
int FUN_8c0f3ca4(void);
int FUN_8c0f4efc(int, int, int);
int FUN_8c0f4f10(int, int, int);
int FUN_8c0feafc(int);
int FUN_8c0feb14(int);
int FUN_8c0feb4a(int, int, int, int, int);
int FUN_8c1011d4(int);
int FUN_8c10124e(void);
int FUN_8c101394(int, int, int, int);
int FUN_8c104588(void);
int FUN_8c1045b0(void);
int FUN_8c10486a(int);
int FUN_8c104ab8(int);
int FUN_8c1054c2(int, int, int, int);
int FUN_8c112fe2(int);
int FUN_8c116c64(int);
int FUN_8c118036(int, int, int, int, int, int, int, int, int, int);
int FUN_8c119836(int);
int fmMngClearBuf(int, int);
int fmMngReadSctAllData(int);
int gdFsGetStat(int);
int gdFsGetTransStat(int);
int get_fat(int, int);
int kmyMemCopy(int, int, int);
int mpdrv_insertnop(int);
int mpdrv_set_getcond_ns(int, int);
int set_fat(int, int);
int thunk_FUN_8c09f372(int);
int thunk_FUN_8c0f4f5c(int, int, int);
int thunk_FUN_8c10917e(int);
int vmsfs_unmount(int);
int vmsfs_write_retry(int, int, int);
int vmsio_isready(int);
int FUN_8c06d680(void);
float FUN_8c09abe0(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c05d684(int a4);
int FUN_8c08c4a0(int a4);
int FUN_8c0e75e0(int a4, int a5, int a6, int a7);
int FUN_8c066a8e(int a4);
int FUN_8c0720e0(int a4, int a5, int a6, int a7);
int FUN_8c08f578(int a4, int a5, int a6);
int FUN_8c0924dc(int a4, int a5);
int FUN_8c01e746(int a4);
int FUN_8c063a62(int a4, int a5);
int FUN_8c0fa7e0(int a4, int a5);
void FUN_8c105292(int a4, int a5, int a6, int a7);
int FUN_8c1081ae(int a4, int a5);
int FUN_8c1182ea(int a4, int a5, int a6, int a7);
int FUN_8c06bf3e(int a4, int a5, int a6, int a7);
int FUN_8c0ebcec(int a4, int a5, int a6, int a7);
int fmMngInit(int a4, int a5, int a6);
int FUN_8c0a8f8c(int a4, int a5, int a6, int a7);
int FUN_8c01f1fc(void);
int FUN_8c0106c2(int a4, int a5);
int FUN_8c05b9c0(int a4, int a5, int a6);
int FUN_8c05cc40(int a4, int a5);
int FUN_8c098f90(int a4, int a5, int a6, int a7);
int FUN_8c0f23f2(void);
int FUN_8c05e4e0(int a4, int a5);
int FUN_8c062eb4(int a4, int a5);
int FUN_8c1180ce(int a4, int a5, int a6);
int FUN_8c073322(int a4, int a5, int a6, int a7);
int FUN_8c08555a(int a4, int a5);

int FUN_8c06d680(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t9;

    FUN_8c0d57ee();
    FUN_8c06ddba();
    t1 = FUN_8c06cd5a(0x1, 0x4);
    t2 = 0x0;
    if ((short)t1 != 0x7FFF) {
        t2 = 0x1;
    }
    t1 = (unsigned char)t2;
    if ((unsigned char)t2 == 1) {
        FUN_8c08a840();
        *(unsigned int *)0x8C306BC0 = 0x0;
        t3 = 0x8C306BC0;
        t4 = t0;
        t0 = 0x0;
        t5 = t2;
        for (;;) {
            if ((unsigned int)t0 >= (unsigned int)((((struct o0_int *)0x8C306E88)->v))) {
                break;
            }
            t4 = 0x1C;
            t3 = ((((struct o4_int *)0x8C306E88)->v));
            t5 = (t0 * t4);
            t5 = (t5 + t3);
            t2 = t3;
            if ((unsigned char)(*(signed char *)((t5 + 0x18))) == 1) {
                t6 = FUN_8c05bc40(t5, t4);
                if ((unsigned char)t6 == 0) {
                    t6 = 0x0;
                    if ((int)(*(int *)((t5 + 0x10))) < 0) {
                        t6 = 0x1;
                    }
                    if ((unsigned char)t6 != 0) {
                        *(unsigned int *)((t5 + 0x10)) = ((*(int *)((t5 + 0x10))) - 1);
                    } else {
                        t6 = (*(int *)((t5 + 0x10)));
                        if ((unsigned char)((((int)t6 > 0)) ? 1 : 0) != 0) {
                            *(unsigned int *)((t5 + 0x10)) = 0xFFFFFFFF;
                        }
                        t7 = t6;
                    }
                    t9 = t7;
                } else {
                    t3 = (*(int *)((t5 + 0x10)));
                    if ((unsigned char)((((int)t3 > 0)) ? 1 : 0) != 0) {
                        *(unsigned int *)((t5 + 0x10)) = ((*(int *)((t5 + 0x10))) + 0x1);
                    } else {
                        t6 = (*(int *)((t5 + 0x10)));
                        t7 = 0x0;
                        if ((int)t6 < 0) {
                            t7 = 0x1;
                        }
                        if ((unsigned char)t7 != 0) {
                            *(unsigned int *)((t5 + 0x10)) = 0x1;
                        }
                        t7 = t6;
                    }
                    t9 = t7;
                    t7 = t3;
                }
                t2 = t7;
            } else {
                t9 = t6;
                t7 = t4;
            }
            t6 = t9;
            t0 = (t0 + 0x1);
            t3 = t2;
            t4 = t7;
        }
        t1 = 0x278;
    }
    return t1;
}

float FUN_8c09abe0(int a4, int a5, int a6, int a7, float f4, float f5)
{
    int stk[8];
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register float u11;
    register float u12;
    register int t57;
    register int t58;
    register int t60;
    register int t28;
    register int t0;
    register int t1;
    register int t6;
    register int t8;
    register int t9;
    register float u10;
    register int t61;
    register int t62;
    register int t63;
    int t23;
    register int t24;
    int t26;
    register int t27;

    *(unsigned int *)(((int)stk + 24)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    *(unsigned int *)(((int)stk + 28)) = a7;
    t2 = a4;
    t3 = a5;
    t4 = a6;
    t5 = a7;
    t7 = 0x0;
    u11 = f4;
    u12 = f5;
    for (;;) {
        if ((int)t7 >= (int)(*(int *)(((int)stk + 24)))) {
            break;
        }
        t2 = 0x68;
        t0 = 0x2E;
        t9 = (t7 * t2);
        t9 = (t9 + (*(int *)(((int)stk + 16))));
        t0 = (*(short *)((t9 + t0)));
        t2 = (((t0 == 99)) ? 1 : 0);
        t2 = (t2 - 1);
        t2 = (-t2);
        t2 = (unsigned char)t2;
        t57 = t6;
        t58 = t1;
        t60 = t2;
        if (t2 != 0) {
            t5 = ((int)stk + 0);
            t2 = (*(int *)(((int)stk + 20)));
            t4 = ((int)stk + 0);
            t8 = 0x8C01A7C8;
            t3 = ((int)stk + 0);
            t2 = (t2 + 0xE0);
            t5 = (t5 + 0xC);
            t3 = (t3 + 0x8);
            t0 = (FUN_8c01a7c8(t2, t3, t4, t5));
            t3 = (*(int *)(((int)stk + 0)));
            t2 = t9;
            t6 = 0x8C07029C;
            t2 = (t2 + 0x4);
            u10 = (FUN_8c07029c(t2, t3));
            t2 = (*(int *)((t9 + 0x20)));
            u11 = u10;
            *(unsigned int *)(((int)stk + 4)) = t2;
            t2 = (*(int *)((t2 + 0xC)));
            t0 = t2;
            t8 = 0x63;
            if ((t0 != -1) && (t23 = *(short *)((t2 + 0x2)), t24 = (t0 == -1), t0 = t23, t0 = (unsigned short)t0, t0 = (t0 & 0x40), t0 == 64)) {
                t1 = 0x1;
            } else {
                t1 = 0x0;
            }
            t1 = (unsigned char)t1;
            if (t1 != 0) {
                t0 = t2;
                t28 = 0x0;
                if ((t0 != -1) && (t26 = *(short *)((t2 + 0x2)), t27 = (t0 == -1), t0 = t26, t0 = (unsigned short)t0, t0 = (t0 & 0x8000), t0 == 0x8000)) {
                    t28 = 0x1;
                }
                if ((unsigned char)t28 == 0) {
                    t0 = 0x8C09AD20;
                    u12 = (*(float *)((t0 + 0x0)));
                    if (u12 > u11) {
                        t0 = 0x2E;
                        *(unsigned short *)((t9 + t0)) = t8;
                    }
                    t58 = t1;
                    t60 = t2;
                } else {
                    t0 = 0x8C09AD24;
                    u12 = (*(float *)((t0 + 0x0)));
                    if (u12 > u11) {
                        t0 = 0x2E;
                        *(unsigned short *)((t9 + t0)) = t8;
                        t58 = t1;
                        t60 = t2;
                    } else {
                        t3 = (*(int *)(((int)stk + 28)));
                        t2 = t9;
                        t2 = (t2 + 0x4);
                        u10 = (FUN_8c07029c(t2, t3));
                        t0 = 0x8C09AD28;
                        u11 = u10;
                        u12 = (*(float *)((t0 + 0x0)));
                        if (u11 > u12) {
                            t0 = 0x2E;
                            *(unsigned short *)((t9 + t0)) = t8;
                        }
                    }
                }
            } else {
                t0 = 0x8C09AD24;
                u12 = (*(float *)((t0 + 0x0)));
                if (u12 > u11) {
                    t0 = 0x2E;
                    *(unsigned short *)((t9 + t0)) = t8;
                    t58 = t1;
                    t60 = t2;
                } else {
                    t3 = (*(int *)(((int)stk + 28)));
                    t2 = t9;
                    t2 = (t2 + 0x4);
                    u10 = (FUN_8c07029c(t2, t3));
                    t0 = 0x8C09AD28;
                    u11 = u10;
                    u12 = (*(float *)((t0 + 0x0)));
                    if (u11 > u12) {
                        t0 = 0x2E;
                        *(unsigned short *)((t9 + t0)) = t8;
                    }
                }
            }
            t57 = 0x8C07029C;
        } else {
            t61 = t3;
            t62 = t4;
            t63 = t5;
        }
        t6 = t57;
        t7 = (t7 + 0x1);
        t1 = t58;
        t2 = t60;
        t3 = t61;
        t4 = t62;
        t5 = t63;
    }
    return u10;
}

int FUN_8c05d684(int a4)
{
    int stk[15];

    if (a4 == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x3D;
        *(int *)((int)stk + 16) = 0x8C0C0FE4;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0FE4, 0x3D);
    }
    if ((*(int *)((a4 + 0x24))) != 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x40;
        *(int *)((int)stk + 16) = 0x8C0C0FE4;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xD, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0FE4, 0x40);
    }
    *(unsigned int *)((a4 + 0x24)) = (FUN_8c04f812());
    *(float *)(((int)stk + 36)) = -1.0f;
    *(float *)(((int)stk + 40)) = 0.0f;
    *(float *)(((int)stk + 44)) = 0.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 32)) = 1.0f;
    if ((*(int *)((a4 + 0x10))) != 0) {
        *(float *)(((int)stk + 48)) = 0.0f;
        *(float *)(((int)stk + 52)) = -1.0f;
    } else {
        *(float *)(((int)stk + 48)) = 0.0f;
        *(float *)(((int)stk + 52)) = 1.0f;
    }
    *(float *)(((int)stk + 56)) = 0.0f;
    return (FUN_8c015c9c((*(int *)(((*(int *)((a4 + 0x24))) + 0x0))), (((int)stk + 24) + 0x18), (((int)stk + 24) + 0xC), ((int)stk + 24)));
}

int FUN_8c08c4a0(int a4)
{
    register int t0;

    if (((((struct o0_int *)0x8C0D30D0)->v)) == 1) {
        return 0x0;
    }
    t0 = (((struct oC_int *)0x8C0D30D0)->v);
    if (t0 == 3) {
        return 0x1;
    }
    if (t0 != 2) {
        if (t0 == 1) {
            return 0x1;
        }
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0x9, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C2D38, 0x172);
        return 0x0;
    }
    t0 = gdFsGetStat(((((struct o830_int *)(a4))->v)));
    (((struct o14_uint *)0x8C0D30D0)->v) = t0;
    if (t0 != 1) {
        if (t0 == 2) {
            return 0x0;
        }
        if (t0 != 5) {
            if (t0 == 0) {
                (((struct o8_uint *)0x8C0D30D0)->v) = (gdFsGetTransStat(((((struct o830_int *)(a4))->v))));
            }
            return 0x0;
        }
        FUN_8c0132c4(((((struct o830_int *)(a4))->v)));
        FUN_8c080b60(a4);
        return 0x3;
    }
    FUN_8c08c430(a4, ((((struct o4_int *)0x8C3130AC)->v)), ((((struct o0_int *)0x8C3130AC)->v)));
    (((struct o4_uint *)0x8C3130AC)->v) = 0x0;
    (((struct oC_uint *)0x8C0D30D0)->v) = 0x3;
    return 0x1;
}

int FUN_8c0e75e0(int a4, int a5, int a6, int a7)
{
    int stk[9];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_0 = a4;
    v0_1 = a5;
    v0_3 = (v0_0);
    v0_2 = (0x8C0FEB4A);
    v0_5 = (v0_1);
    if (((int)v0_1 < (int)0x1)) goto L_8C0E7600;
    if (((int)v0_5 <= (int)0x2)) goto L_8C0E760A;
    L_8C0E7600:;
    *(int *)((int)stk + 0) = 0x8C11C484;
    FUN_8c0feb4a(v0_0, v0_1, a6, a7, 0x8C11C484);
    L_8C0E7626:;
    v0_0 = (0x0);
    L_8C0E76DE:;
    return v0_0;
    L_8C0E760A:;
    if ((v0_3 == 0)) goto L_8C0E761E;
    v0_4 = (0x0);
    v0_0 = (v0_3);
    v0_1 = (0x0);
    if (((int)v0_5 <= 0)) goto L_8C0E7632;
    L_8C0E7618:;
    if (!(((*(int *)((v0_0 + 0x0))) != 0))) goto L_8C0E761E;
    v0_2 = (int)(v0_1 + 0x1) < (int)v0_5;
    v0_0 = ((v0_0 + 0x4));
    v0_1 = ((v0_1 + 0x1));
    if (v0_2) goto L_8C0E7618;
    goto L_8C0E7632;
    L_8C0E761E:;
    *(int *)((int)stk + 0) = 0x8C11C4B4;
    FUN_8c0feb4a(v0_0, v0_1, 0x0, 0x0, 0x8C11C4B4);
    v0_2 = (0x8C11C4B4);
    goto L_8C0E7626;
    L_8C0E7632:;
    FUN_8c0feafc(((int)stk + 4));
    v0_6 = FUN_8c0e75b8();
    v0_2 = (v0_6);
    if ((v0_6 != 0)) goto L_8C0E766C;
    *(int *)((int)stk + 0) = 0x8C11C4E0;
    FUN_8c0feb4a(v0_0, v0_1, 0x0, 0x0, 0x8C11C4E0);
    L_8C0E76D6:;
    FUN_8c0feb14(((int)stk + 4));
    v0_0 = (v0_2);
    goto L_8C0E76DE;
    L_8C0E766C:;
    *(unsigned char *)((v0_2 + 0x3)) = v0_5;
    *(unsigned char *)((v0_2 + 0x2)) = v0_5;
    v0_0 = (v0_4);
    v0_1 = (v0_4);
    if (((int)v0_5 <= 0)) goto L_8C0E768E;
    L_8C0E767A:;
    *(unsigned int *)((((v0_2 + 0x10) + v0_0) + 0x0)) = (*(int *)((v0_3 + v0_0)));
    v0_6 = (int)(v0_1 + 0x1) < (int)v0_5;
    v0_0 = ((v0_0 + 0x4));
    v0_1 = ((v0_1 + 0x1));
    if (v0_6) goto L_8C0E767A;
    L_8C0E768E:;
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C11F4E0) + 0x14)))))(v0_5, v0_1, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    *(unsigned int *)((v0_2 + 0x38)) = v0_3;
    if ((v0_3 != 0)) goto L_8C0E76AC;
    *(int *)((int)stk + 0) = 0x8C11C510;
    FUN_8c0feb4a(v0_0, v0_1, 0x0, 0x0, 0x8C11C510);
    v0_2 = (v0_4);
    goto L_8C0E76D6;
    L_8C0E76AC:;
    FUN_8c0e756c(v0_2);
    FUN_8c0e85de(v0_2, 0x10);
    FUN_8c0e8654(v0_2, 0xAC44);
    FUN_8c0e8538(v0_2, (unsigned char)(*(signed char *)((v0_2 + 0x3))), 0x0, 0x0);
    v0_0 = *(int *)((v0_2 + 0x38));
    *(unsigned int *)(((int)stk + 8)) = v0_0;
    v0_0 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x18)))))(v0_0, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    *(unsigned int *)((v0_2 + 0x28)) = v0_0;
    *(unsigned char *)((v0_2 + 0x0)) = 0x1;
    goto L_8C0E76D6;
}

int FUN_8c066a8e(int a4)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t7;
    register int t9;
    register int t10;
    register int t15;
    register int t12;
    register int t18;
    register int t22;
    register int t19;
    register int t25;
    register int t29;
    register int t26;
    register int t32;
    register int t37;
    register int t33;
    register int t40;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x14));
    if (t1 == 0) {
    } else {
        t2 = *(int *)((a4 + 0x4));
        *(unsigned int *)(((int)stk + 4)) = t2;
        t3 = *(int *)((t2 + 0x0));
        t4 = *(int *)((t3 + 0x4));
        t6 = *(int *)((((*(int *)((t3 + 0x14))) + 0x10) + 0x0));
        t7 = (t4 - t6);
        if ((int)(t4 - t6) < 0) {
            t7 = ((t4 - t6) + 0x1F);
        }
        *(unsigned short *)(((int)stk + 0)) = ((int)t7 >> 5);
        t9 = FUN_8c047e8c(0x0, a4);
        t10 = *(short *)(((int)stk + 0));
        t15 = 0x0;
        if (t9 != 0) {
            t12 = *(int *)((t9 + 0x0));
            *(unsigned int *)(((int)stk + 0)) = (t12 + ((t10 << 2) << 1));
            t15 = (*(int *)(((t12 + ((t10 << 2) << 1)) + 0x0)));
        }
        FUN_8c048160(0x0, t1, t15);
        t18 = FUN_8c047e8c(0x2, a4);
        t22 = 0x0;
        if (t18 != 0) {
            t19 = *(int *)((t18 + 0x0));
            *(unsigned int *)(((int)stk + 0)) = (t19 + ((t10 << 2) << 1));
            t22 = (*(int *)(((t19 + ((t10 << 2) << 1)) + 0x0)));
        }
        FUN_8c048160(0x2, t1, t22);
        t25 = FUN_8c047e8c(0x3, a4);
        t29 = 0x0;
        if (t25 != 0) {
            t26 = *(int *)((t25 + 0x0));
            *(unsigned int *)(((int)stk + 0)) = (t26 + ((t10 << 2) << 1));
            t29 = (*(int *)(((t26 + ((t10 << 2) << 1)) + 0x0)));
        }
        FUN_8c048160(0x3, t1, t29);
        t32 = FUN_8c047e8c(0x1, a4);
        t37 = 0x0;
        if (t32 != 0) {
            t33 = *(int *)((t32 + 0x0));
            *(unsigned int *)(((int)stk + 0)) = (((t10 << 2) << 1) + t33);
            t37 = (*(int *)(((((t10 << 2) << 1) + t33) + 0x0)));
        }
        t40 = (FUN_8c048160(0x1, t1, t37));
    }
    return t40;
}

int FUN_8c0720e0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;

    t0 = (((struct oDC_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
    (((struct o0_uint *)0x8C308EE8)->v) = t0;
    FUN_8c0690f4(a7, (*(short *)(((((((struct o8_short *)0x8C308EE8)->v)) << 1) + 0x8C308F1C))), t0);
    FUN_8c06450a();
    t0 = FUN_8c06481e(a4);
    if ((t0 & 0x200000) != 0) {
        u0 = FUN_8c0459ca();
        u1 = (((struct o38_float *)(a4))->v);
        u2 = FUN_8c0682a8();
        FUN_8c0459a0((u2 * u1));
        t0 = (a6 & 0xFFFFFFF7);
        t1 = 0x1;
        t2 = 0x0;
        u1 = u0;
    } else {
        t0 = a6;
        t1 = 0x0;
        t2 = 0xF8000000;
        if (((*(int *)((a4 + 0x2C))) & 8) == 0) {
            u0 = FUN_8c0459ca();
            FUN_8c0459a0(((((struct o38_float *)(a4))->v)));
            t0 = (a6 & 0xFFFFFFF7);
            t1 = 0x1;
            t2 = 0x0;
            u2 = u0;
        }
        u1 = u2;
    }
    FUN_8c045d40(a7, (t0 | t2));
    if ((unsigned char)t1 != 0) {
        FUN_8c0459a0(u1);
    }
    return FUN_8c076f4c();
}

int FUN_8c0924dc(int a4, int a5)
{
    int t0;
    register int t1;

    if (((((struct o0_short *)0x8C0D35A4)->v)) == 0) {
        *(unsigned int *)0x8C317220 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0D35A4)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C317220 = 0x1002;
            return 0x7FFF;
        }
        if (((int)(unsigned short)(*(short *)(((0xE + (*(int *)((0x8C317254 + ((short)a4 << 2))))) + 0x0))) >= (int)0x2) && (t0 = *(int *)((0x8C317254 + ((short)a4 << 2))), t1 = *(int *)((t0 + 0x0)), (t1 & a5) == 0)) {
            t0 = *(short *)(((0xC + (*(int *)((0x8C317254 + ((short)a4 << 2))))) + 0x0));
            t1 = (t0 - 1);
            if ((int)(short)(t0 - 1) < 0) {
                t1 = ((t0 - 1) + ((((struct o14_short *)0x8C0D35A4)->v)));
            }
            if (((*(int *)((((*(int *)((((short)a4 << 2) + 0x8C317284))) + ((((short)t1 << 1) + (short)t1) << 2)) + 0x0))) & a5) == a5) {
                return 0x7FFE;
            }
            return 0x7FFD;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C317220 = 0x1005;
    return 0x7FFF;
}

int FUN_8c01e746(int a4)
{
    int stk[21];
    register int t7;
    register int t8;
    register int t15;
    register int t17;
    register int t23;

    *(unsigned int *)(((int)stk + 8)) = a4;
    FUN_8c075d88();
    FUN_8c075d98();
    *(unsigned int *)(((int)stk + 48)) = (*(int *)0x8C0CCB4C);
    t8 = (((struct o0_int *)0x8C15D954)->v);
    t7 = 0x0;
    if (t8 != 0) {
        t7 = (*(int *)((t8 + 0x34)));
    }
    if (t8 != 0) {
        for (;;) {
            if ((*(int *)((t8 + 0x20))) != 0) {
                if (((((struct o54_int *)((((*(int *)((t8 + 0xC))) * 0x74) + ((((struct o24_int *)0x8C15D954)->v)))))->v)) == (*(int *)(((int)stk + 8)))) {
                    t15 = (*(int *)((t8 + 0x24)));
                    *(int *)((int)stk + 4) = t15;
                    t17 = (*(int *)((t8 + 0x10)));
                    *(int *)((int)stk + 0) = t17;
                    FUN_8c017876((*(int *)((t8 + 0x4))), (*(int *)((t8 + 0x8))), (*(int *)((t8 + 0xC))), (((int)stk + 8) + 0x4), t17, t15);
                    t23 = FUN_8c073180((*(int *)((t8 + 0x18))), (((int)stk + 8) + 0x4));
                    if (t23 == 0) {
                        FUN_8c016bd6(t8);
                    }
                }
            } else {
                FUN_8c016bd6(t8);
            }
            t8 = t7;
            if (t8 != 0) {
                t7 = (*(int *)((t8 + 0x34)));
            } else {
                t7 = 0x0;
            }
            if (t8 == 0) {
                break;
            }
        }
    }
    return (FUN_8c075d94());
}

int FUN_8c063a62(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)(((*(int *)((a5 + 0x4))) + 0x20));
    FUN_8c071bd2((*(int *)((t0 + 0x4))));
    if ((*(signed char *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0x4))) + 0x24))) != 0) {
        t1 = (FUN_8c094816(a4, (*(int *)((t0 + 0x4)))));
    } else {
        t1 = (FUN_8c09479e(a4, (*(int *)((t0 + 0x4)))));
    }
    if ((*(int *)(((*(int *)((a5 + 0x4))) + 0x1C))) != 0) {
        t0 = *(int *)(((*(int *)((a5 + 0x4))) + 0x1C));
        t2 = FUN_8c05eb32(t0);
        if ((unsigned char)t2 != 0) {
            t2 = FUN_8c05eb3c(t0);
            if ((unsigned char)t2 != 0) {
                *(unsigned int *)((a5 + 0x30)) = ((*(int *)((a5 + 0x30))) | 0x20000);
            } else {
                *(unsigned int *)((a5 + 0x30)) = ((*(int *)((a5 + 0x30))) & 0xFFFDFFFF);
            }
            return (unsigned char)t2;
        }
        t2 = FUN_8c05e8c0(t0);
        FUN_8c071d0e(t2);
        t2 = FUN_8c05e8c0(t0);
        return FUN_8c0948da(a4, t2);
    }
    return t1;
}

int FUN_8c0fa7e0(int a4, int a5)
{
    int stk[9];
    register int t1;
    register int t2;
    register int t4;
    register int t6;
    int t9;
    int t11;

    t1 = (((struct o4_int *)0x8C11D2E8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C11D2E8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t1;
    t2 = (((struct oC_int *)0x8C11D2E8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C11D2E8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t2;
    t4 = (((struct o14_int *)0x8C11D2E8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x10)) = ((((struct o10_int *)0x8C11D2E8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x14)) = t4;
    t6 = (((struct o1C_int *)0x8C11D2E8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x18)) = ((((struct o18_int *)0x8C11D2E8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x1C)) = t6;
    if (((*(int *)((a4 + 0x4))) & 0x179F8) == 0) {
        return 0xA;
    }
    t9 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (a5 & 0x1);
    *(unsigned int *)((a4 + 0x0)) = (((a5 & 0x1) << 2) | (t9 & 0xFFFFFFFB));
    if (((*(int *)((a4 + 0x4))) & 0x180) != 0) {
        t11 = *(int *)((a4 + 0x0));
        *(unsigned int *)((a4 + 0x0)) = (((int)0x1 << (int)((*(int *)(((((((unsigned int)((unsigned int)(0x30 & t11) >> 2) >> 1) | (*(int *)(((int)stk + 0)))) << 2) + (((int)stk + 0) + 0x4)) + 0x0))) + 0x8)) | (t11 & 0xFFFF80FF));
        if ((((*(int *)((a4 + 0x0))) & 0x200) != 0) && ((0x7F00 & t9) == 0x400)) {
            *(unsigned int *)(((int)stk + 0)) = a4;
            kmyMemCopy(((*(int *)(((int)stk + 0))) + 0x10), (a4 + 0x20), 0x10);
        } else {
            if ((((*(int *)((a4 + 0x0))) & 0x400) != 0) && ((0x7F00 & t9) == 0x200)) {
                *(unsigned int *)(((int)stk + 0)) = a4;
                kmyMemCopy(((*(int *)(((int)stk + 0))) + 0x20), (a4 + 0x10), 0x10);
            }
        }
    }
    return 0x0;
}

int FUN_8c1182ea(int a4, int a5, int a6, int a7)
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

    t0 = (((struct o50_int *)(a4))->v);
    t1 = a7;
    if ((*(int *)((a4 + 0x4))) == 1) {
        t2 = FUN_8c119836((*(int *)((a4 + 0x8))));
        if (t2 == 0) {
            t2 = ((int (*)(int, int, int, int))(((((struct o88_int *)(a4))->v))))(((((struct o8C_int *)(a4))->v)), (a4 + 0x70), (a4 + 0x74), (a4 + 0x78));
            t2 = *(int *)(((a4 + 0x50) + 0x18));
            t3 = *(int *)(((a4 + 0x50) + 0x20));
            t4 = *(int *)(((a4 + 0x50) + 0x4));
            t5 = (t2 - t3);
            if ((int)(t2 - t3) > (int)(*(int *)(((a4 + 0x50) + 0x24)))) {
                t5 = (*(int *)(((a4 + 0x50) + 0x24)));
            }
            t2 = *(int *)(((a4 + 0x50) + 0x14));
            t3 = t5;
            if ((int)t5 > (int)t4) {
                t3 = (*(int *)(((a4 + 0x50) + 0x4)));
            }
            t4 = *(int *)(((a4 + 0x50) + 0x20));
            if ((*(signed char *)((a4 + 0xE))) == 2) {
                t5 = *(int *)(((a4 + 0x50) + 0x1C));
                t6 = *(int *)(((a4 + 0x50) + 0x20));
                t7 = 0x0;
                if ((int)t3 > 0) {
                    t8 = 0x0;
                    t9 = 0x0;
                    t10 = 0x0;
                    for (;;) {
                        *(unsigned short *)(((((t4 << 1) + t2) + t9) + 0x0)) = ((unsigned char)(*(signed char *)((t8 + t0))) << 8);
                        t11 = *(signed char *)((((t8 + 0x1) + t0) + 0x0));
                        t10 = (t10 + 0x1);
                        t8 = (t8 + 0x2);
                        *(unsigned short *)(((((t5 + t6) << 1) + t2) + t9)) = ((unsigned char)t11 << 8);
                        t9 = (t9 + 0x2);
                        if ((int)t10 >= (int)t3) {
                            break;
                        }
                    }
                    t7 = t10;
                }
                t5 = t7;
            } else {
                t6 = 0x0;
                if ((int)t3 > 0) {
                    t7 = (0x0 + t0);
                    t0 = (0x0 + ((t4 << 1) + t2));
                    t2 = 0x0;
                    for (;;) {
                        t4 = *(signed char *)((t7 + 0x0));
                        t7 = (t7 + 0x1);
                        t2 = (t2 + 0x1);
                        *(unsigned short *)((t0 + 0x0)) = ((unsigned char)t4 << 8);
                        t0 = (t0 + 0x2);
                        if ((int)t2 >= (int)t3) {
                            break;
                        }
                    }
                    t6 = t2;
                }
                t5 = t6;
            }
            (((struct oA0_uint *)(a4))->v) = t3;
            (((struct oA4_uint *)(a4))->v) = (t3 * (*(signed char *)((a4 + 0xE))));
            *(unsigned int *)((a4 + 0x4)) = 0x2;
            t0 = t5;
        }
        t1 = t0;
    }
    t0 = *(int *)((a4 + 0x4));
    t2 = t0;
    if (t0 == 2) {
        t0 = ((int (*)(int, int, int, int))(((((struct o90_int *)(a4))->v))))(((((struct o94_int *)(a4))->v)), ((((struct oA4_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), t1);
        *(unsigned int *)((a4 + 0x4)) = 0x3;
        t2 = t0;
    }
    return t2;
}

int fmMngInit(int a4, int a5, int a6)
{
    int stk[3];
    register int t51;
    register int t6;
    register int t8;
    register int t19;
    register int t20;
    register int t21;
    int t27;
    register int t34;
    int t22;
    register int t23;
    register int t24;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t51 = 0xFFFFFFF9;
    if (((int)a4 >= (int)0x1) && ((int)a4 < (int)0x5)) {
        *(unsigned int *)0x8C1200D8 = 0x8C3664C8;
        FUN_8c0f4efc(a4, (((int)stk + 0) + 0x4), a6);
        *(unsigned short *)(((*(int *)0x8C1200D8) + 0x0)) = a4;
        *(unsigned int *)(((*(int *)0x8C1200D8) + 0x4)) = (*(int *)(((int)stk + 4)));
        *(unsigned int *)(((*(int *)0x8C1200D8) + 0x8)) = (*(int *)(((int)stk + 8)));
        t6 = *(int *)0x8C1200D8;
        *(unsigned int *)((t6 + 0x18)) = ((int)((*(int *)((t6 + 0x8))) + 0x7FFF) >> 15);
        t8 = *(int *)0x8C1200D8;
        *(unsigned int *)((t8 + 0x14)) = ((((int)(*(int *)((t8 + 0x8))) >> 6) - (*(int *)((t8 + 0x18)))) - 1);
        *(unsigned int *)(((*(int *)0x8C1200D8) + 0xC)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)(((*(int *)0x8C1200D8) + 0x1C)) = 0x0;
        *(unsigned int *)(((*(int *)0x8C1200D8) + 0x20)) = 0x0;
        *(unsigned int *)(((*(int *)0x8C1200D8) + 0x2C)) = 0x0;
        t19 = FUN_8c0f4f10((*(int *)(((*(int *)0x8C1200D8) + 0x4))), ((*(int *)0x8C1200D8) + 0x34), 0x40);
        t51 = 0xFFFFFFFF;
        if (t19 == -1) {
        } else {
            t20 = *(int *)0x8C1200D8;
            t21 = thunk_FUN_8c0f4f5c((t20 + 0x34), 0x8C11D1BC, 0xC);
            t51 = 0xFFFFFFF8;
            if ((t21 != 0) && (t22 = *(int *)0x8C1200D8, t23 = *(signed char *)(((t20 + 0x34) + 0x10)), t24 = *(short *)((t22 + 0x0)), t24 == t23)) {
                *(unsigned short *)((t22 + 0x2)) = (*(signed char *)(((t20 + 0x34) + 0x11)));
                t27 = *(short *)(((*(int *)0x8C1200D8) + 0x2));
                t51 = 0xFFFFFFF8;
                if ((t27 != 0) && (t27 != 1)) {
                } else {
                    fmMngClearBuf((*(int *)(((*(int *)0x8C1200D8) + 0xC))), (*(int *)(((*(int *)0x8C1200D8) + 0x8))));
                    t34 = fmMngReadSctAllData((*(int *)0x8C1200D8));
                    t51 = 0x0;
                    if (t34 != 0) {
                        t51 = t34;
                    }
                }
            }
        }
    }
    return t51;
}

int FUN_8c0a8f8c(int a4, int a5, int a6, int a7)
{

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R10;
    register int R11;
    register int R12;
    register int R13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_0 = a4;
    v0_2 = a5;
    v0_3 = a6;
    v0_1 = a7;
    v0_4 = R13;
    v0_5 = R12;
    v0_6 = R11;
    v0_7 = R10;
    R10 = (0x0);
    R11 = (v0_2);
    R12 = (v0_3);
    R13 = (v0_1);
    v0_1 = (v0_0);
    v0_2 = (0x0);
    if ((v0_0 != 0)) goto L_8C0A8FAC;
    L_8C0A9080:;
    return R0;
    L_8C0A8FAC:;
    v0_4 = *(int *)((v0_1 + 0x0));
    v0_0 = (v0_4);
    v0_3 = (0x1);
    if ((v0_4 == 0)) goto L_8C0A9006;
    L_8C0A8FB4:;
    v0_4 = (*(int *)((v0_0 + 0xC))) != R11;
    if (v0_4) goto L_8C0A9000;
    *(unsigned int *)((v0_0 + 0x14)) = R13;
    *(unsigned int *)((v0_0 + 0x10)) = R13;
    *(unsigned int *)((v0_0 + 0x1C)) = R12;
    *(unsigned int *)((v0_0 + 0x18)) = R12;
    v0_2 = (v0_3);
    L_8C0A9006:;
    if (((signed char)v0_2 != 0)) goto L_8C0A9080;
    v0_2 = FUN_8c0a91f8(R11, R12, R13);
    R0 = (v0_2);
    v0_0 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0A9080;
    v0_2 = (*(int *)((v0_0 + 0x0))) == 0;
    if (v0_2) goto L_8C0A9026;
    *(unsigned int *)(((*(int *)((v0_0 + 0x0))) + 0x4)) = (*(int *)((v0_0 + 0x4)));
    L_8C0A9026:;
    v0_2 = (*(int *)((v0_0 + 0x4))) == 0;
    if (v0_2) goto L_8C0A9032;
    *(unsigned int *)(((*(int *)((v0_0 + 0x4))) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    L_8C0A9032:;
    v0_2 = (*(int *)((v0_0 + 0x8))) == 0;
    if (v0_2) goto L_8C0A905C;
    v0_2 = *(int *)((v0_0 + 0x8));
    *(unsigned int *)((v0_2 + 0x8)) = ((*(int *)((v0_2 + 0x8))) - 1);
    v0_2 = (*(int *)(((*(int *)((v0_0 + 0x8))) + 0x0))) != v0_0;
    if (v0_2) goto L_8C0A904E;
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    L_8C0A904E:;
    v0_2 = (*(int *)(((*(int *)((v0_0 + 0x8))) + 0x4))) != v0_0;
    if (v0_2) goto L_8C0A905C;
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0x4)) = (*(int *)((v0_0 + 0x4)));
    L_8C0A905C:;
    *(unsigned int *)((v0_0 + 0x0)) = R10;
    *(unsigned int *)((v0_0 + 0x4)) = R10;
    *(unsigned int *)((v0_0 + 0x8)) = R10;
    *(unsigned int *)((v0_0 + 0x0)) = R10;
    *(unsigned int *)((v0_0 + 0x4)) = (*(int *)((v0_1 + 0x4)));
    *(unsigned int *)((v0_0 + 0x8)) = v0_1;
    v0_2 = (*(int *)((v0_1 + 0x0))) != 0;
    if (v0_2) goto L_8C0A9074;
    *(unsigned int *)((v0_1 + 0x0)) = v0_0;
    L_8C0A9078:;
    *(unsigned int *)((v0_1 + 0x4)) = v0_0;
    *(unsigned int *)((v0_1 + 0x8)) = ((*(int *)((v0_1 + 0x8))) + 0x1);
    goto L_8C0A9080;
    L_8C0A9074:;
    *(unsigned int *)(((*(int *)((v0_1 + 0x4))) + 0x0)) = v0_0;
    goto L_8C0A9078;
    L_8C0A9000:;
    v0_4 = *(int *)((v0_0 + 0x0));
    v0_0 = (v0_4);
    if ((v0_4 != 0)) goto L_8C0A8FB4;
    goto L_8C0A9006;
}

int FUN_8c0106c2(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c010658(a4, 0x8C0BCC28);
    if (t0 == 0) {
        if ((a5 & 1) == 0) {
            return 0xFFFFFFFF;
        }
        (((struct o0_uchar *)0x8C1288E0)->v) = a5;
        return 0x0;
    }
    t0 = FUN_8c010658(a4, 0x8C0BCC30);
    if (t0 == 0) {
        if ((a5 & 2) == 0) {
            return 0xFFFFFFFF;
        }
        (((struct o1_uchar *)0x8C1288E0)->v) = a5;
        return 0x1;
    }
    t0 = FUN_8c010658(a4, 0x8C0BCC38);
    if (t0 == 0) {
        if ((a5 & 2) == 0) {
            return 0xFFFFFFFF;
        }
        (((struct o2_uchar *)0x8C1288E0)->v) = a5;
        return 0x2;
    }
    
    t0 = 0x0;
    if ((a5 & 2) != 0) {
        t0 = 0x1;
    }
    t1 = 0x0;
    if ((a5 & 4) != 0) {
        t1 = 0x2;
    }
    
    return (FUN_8c010434(a4, ((0x0 | t0) | t1)));
}

int FUN_8c05b9c0(int a4, int a5, int a6)
{
    int stk[1];

    register int R1;
    register int R2;
    register int R3;
    register float F2;
    register float F3;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_6 = a4;
    v0_3 = a5;
    v0_0 = a6;
    v0_4 = (0x8C317220);
    if ((((((struct o0_short *)0x8C0D35A4)->v)) != 0)) goto L_8C06D116;
    *(unsigned int *)((v0_4 + 0x0)) = 0x1001;
    L_8C06D1EA:;
    v0_5 = (0x7FFF);
    L_8C06D1F8:;
    return v0_5;
    L_8C06D116:;
    v0_1 = ((short)v0_6);
    if (((int)(short)v0_6 < 0)) goto L_8C06D122;
    if (!(((int)v0_1 <= (int)0xB))) goto L_8C06D122;
    if ((((unsigned short)((((struct oC_short *)0x8C0D35A4)->v)) & ((int)0x1 << (int)v0_1)) != 0)) goto L_8C06D140;
    *(unsigned int *)((v0_4 + 0x0)) = 0x1002;
    goto L_8C06D1EA;
    L_8C06D122:;
    *(unsigned int *)((v0_4 + 0x0)) = 0x1005;
    goto L_8C06D1EA;
    L_8C06D140:;
    v0_5 = ((short)v0_3);
    v0_2 = (0x8C317254);
    v0_1 = (((short)v0_6 << 2));
    v0_4 = (0x8C317224);
    w0_0 = ((1.0f + 1.0f));
    if (((short)v0_3 == 1)) goto L_8C06D180;
    if ((v0_5 == 2)) goto L_8C06D1B2;
    goto L_8C06D1EA;
    L_8C06D1B2:;
    v0_3 = *(int *)((v0_4 + v0_1));
    v0_4 = *(short *)(((0x16 + (*(int *)((v0_2 + v0_1)))) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    v0_1 = *(short *)(((0x16 + v0_3) + 0x0));
    v0_2 = *(short *)(((0x14 + (*(int *)(((int)stk + 0)))) + 0x0));
    w0_1 = ((float)v0_4);
    w0_2 = (((float)(v0_1 - v0_2) / w0_0));
    FPUL_ = ((v0_2 + v0_1));
    L_8C06D1E2:;
    w0_0 = (((float)FPUL_ / w0_0));
    *(float *)((v0_0 + 0x0)) = ((w0_1 - w0_0) / w0_2);
    v0_5 = (0x0);
    goto L_8C06D1F8;
    L_8C06D180:;
    v0_3 = *(int *)((v0_4 + v0_1));
    v0_4 = *(short *)(((0x14 + (*(int *)((v0_2 + v0_1)))) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    v0_1 = *(short *)(((0xE + v0_3) + 0x0));
    v0_2 = *(short *)(((0xC + (*(int *)(((int)stk + 0)))) + 0x0));
    w0_1 = ((float)v0_4);
    w0_2 = (((float)(v0_1 - v0_2) / w0_0));
    FPUL_ = ((v0_2 + v0_1));
    goto L_8C06D1E2;
}

int FUN_8c098f90(int a4, int a5, int a6, int a7)
{
    register int t0;

    if (((*(int *)((a4 + 0x8))) & 0x40000000) == 0) {
        (((struct o2A8_uint *)(a4))->v) = a6;
        if ((*(int *)((a5 + 0x14))) != 0) {
            *(unsigned int *)(((*(int *)((a5 + 0x14))) + 0x18)) = (*(int *)((a5 + 0x18)));
        }
        if ((*(int *)((a5 + 0x18))) != 0) {
            *(unsigned int *)(((*(int *)((a5 + 0x18))) + 0x14)) = (*(int *)((a5 + 0x14)));
        }
        if ((*(int *)((a5 + 0x1C))) != 0) {
            t0 = *(int *)((a5 + 0x1C));
            *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
            if ((*(int *)(((*(int *)((a5 + 0x1C))) + 0x8))) == a5) {
                *(unsigned int *)(((*(int *)((a5 + 0x1C))) + 0x8)) = (*(int *)((a5 + 0x14)));
            }
            if ((*(int *)(((*(int *)((a5 + 0x1C))) + 0xC))) == a5) {
                *(unsigned int *)(((*(int *)((a5 + 0x1C))) + 0xC)) = (*(int *)((a5 + 0x18)));
            }
        }
        *(unsigned int *)((a5 + 0x14)) = 0x0;
        *(unsigned int *)((a5 + 0x18)) = 0x0;
        *(unsigned int *)((a5 + 0x1C)) = 0x0;
        if ((*(int *)((a5 + 0x14))) != 0) {
            *(unsigned int *)(((*(int *)((a5 + 0x14))) + 0x18)) = (*(int *)((a5 + 0x18)));
        }
        if ((*(int *)((a5 + 0x18))) != 0) {
            *(unsigned int *)(((*(int *)((a5 + 0x18))) + 0x14)) = (*(int *)((a5 + 0x14)));
        }
        if ((*(int *)((a5 + 0x1C))) != 0) {
            t0 = *(int *)((a5 + 0x1C));
            *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
            if ((*(int *)(((*(int *)((a5 + 0x1C))) + 0x8))) == a5) {
                *(unsigned int *)(((*(int *)((a5 + 0x1C))) + 0x8)) = (*(int *)((a5 + 0x14)));
            }
            if ((*(int *)(((*(int *)((a5 + 0x1C))) + 0xC))) == a5) {
                *(unsigned int *)(((*(int *)((a5 + 0x1C))) + 0xC)) = (*(int *)((a5 + 0x18)));
            }
        }
        *(unsigned int *)((a5 + 0x14)) = 0x0;
        *(unsigned int *)((a5 + 0x18)) = 0x0;
        *(unsigned int *)((a5 + 0x1C)) = 0x0;
        *(unsigned int *)((a5 + 0x14)) = 0x0;
        *(unsigned int *)((a5 + 0x18)) = (*(int *)((a6 + 0xC)));
        *(unsigned int *)((a5 + 0x1C)) = a6;
        if ((*(int *)((a6 + 0x8))) == 0) {
            *(unsigned int *)((a6 + 0x8)) = a5;
        } else {
            *(unsigned int *)(((*(int *)((a6 + 0xC))) + 0x14)) = a5;
        }
        *(unsigned int *)((a6 + 0xC)) = a5;
        *(unsigned int *)((a6 + 0x10)) = ((*(int *)((a6 + 0x10))) + 0x1);
        t0 = 0x2A8;
    }
    return t0;
}

int FUN_8c0f23f2(void)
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
    register int t11;
    register int t12;

    t2 = *(int *)0x8C3664AC;
    t3 = (((struct o10E4_int *)(t2))->v);
    t4 = 0x10E4;
    if ((int)t3 > 0) {
        t4 = (mpdrv_insertnop(((((struct o10E4_int *)(t2))->v))));
    } else {
        t5 = t3;
    }
    t3 = t4;
    t4 = t5;
    t5 = (0x44C + t2);
    t6 = (t2 + 0x28);
    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)0x18) {
            break;
        }
        t4 = 0xF90;
        t3 = (*(int *)0x8C3664AC);
        t4 = (t4 + t3);
        t4 = (t4 + t2);
        t7 = (*(signed char *)((t4 + 0x0)));
        if ((t7 != 0) && (t0 = *(signed char *)((t6 + 0x6)), t3 = t0, t3 == 0)) {
            t3 = (*(signed char *)((t6 + 0x4)));
            t3 = (unsigned char)t3;
            if (t3 != 1) {
                if (t3 != 2) {
                    if (t3 != 3) {
                        if (t3 != 4) {
                            if (t3 != 9) {
                                t8 = t1;
                                t9 = t7;
                                t10 = t4;
                            } else {
                                t11 = *(int *)((t5 + 0x0));
                                t7 = t11;
                                t12 = t11;
                                if ((t7 & 0x1) != 0) {
                                    t12 = 0x1;
                                }
                                t7 = 0x8C0F385E;
                                t3 = (mpdrv_set_getcond_ns(t2, t12));
                            }
                            t11 = t8;
                            t8 = t9;
                            t9 = t10;
                        } else {
                            t7 = 0x8C0F3904;
                            t3 = (FUN_8c0f3904(t2));
                        }
                        t10 = t11;
                        t11 = t8;
                        t8 = t9;
                    } else {
                        t7 = 0x8C0F3948;
                        t3 = (FUN_8c0f3948(t2));
                    }
                    t9 = t10;
                    t10 = t11;
                    t11 = t8;
                } else {
                    t7 = 0x8C0F398C;
                    t3 = (FUN_8c0f398c(t2));
                }
                t8 = t9;
                t9 = t10;
                t10 = t11;
            } else {
                t3 = (FUN_8c0f38c0(t2));
            }
            t11 = t8;
            t8 = t9;
            t9 = t10;
        } else {
            t11 = t1;
            t8 = t7;
            t9 = t4;
        }
        t1 = t11;
        t5 = (t5 + 0x78);
        t7 = t8;
        t4 = t9;
        t6 = (t6 + 0x2C);
        t2 = (t2 + 0x1);
    }
    FUN_8c0f3ca4();
    return 0x0;
}

int FUN_8c05e4e0(int a4, int a5)
{
    int stk[33];
    register int t18;
    register int t56;
    register int t22;
    register int t29;
    register int t41;

    *(unsigned int *)(((int)stk + 24)) = a5;
    if (a4 == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x80;
        *(int *)((int)stk + 16) = 0x8C0C101C;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C101C, 0x80);
    }
    if ((*(int *)((a4 + 0x1C))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x83;
        *(int *)((int)stk + 16) = 0x8C0C101C;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C101C, 0x83);
    }
    t18 = *(int *)(((int)stk + 24));
    t56 = t18;
    if (t18 != 6) {
        t29 = *(int *)(((int)stk + 24));
        if (t29 != 1) {
            t56 = t29;
            if ((t29 == 0) || ((t29 == 5) || ((t29 == 4) || ((t29 == 2) || (t29 == 3))))) {
                t22 = *(int *)(((*(int *)((a4 + 0x4))) + 0xC));
                if (t22 != 0) {
                    FUN_8c019ae8((((int)stk + 24) + 0x4), (*(int *)((t22 + 0x20))));
                    FUN_8c019e90((((int)stk + 24) + 0x4));
                    t29 = (FUN_8c08698a((*(int *)(((*(int *)((a4 + 0x1C))) + 0x2C))), (((int)stk + 24) + 0x4)));
                }
                t56 = t29;
            }
        } else {
            t41 = *(int *)(((*(int *)((a4 + 0x4))) + 0xC));
            t56 = (FUN_8c05065e((*(int *)((a4 + 0x1C)))));
            if (t41 != 0) {
                FUN_8c019ae8((((int)stk + 24) + 0x4), (*(int *)((t41 + 0x20))));
                FUN_8c019e90((((int)stk + 24) + 0x4));
                t56 = (FUN_8c08698a((*(int *)(((*(int *)((a4 + 0x1C))) + 0x2C))), (((int)stk + 24) + 0x4)));
            }
        }
    }
    return t56;
}

int FUN_8c1180ce(int a4, int a5, int a6)
{
    int stk[9];
    register int t2;

    *(unsigned int *)(((int)stk + 28)) = a5;
    *(unsigned int *)(((int)stk + 32)) = a6;
    *(unsigned short *)((a4 + 0x2)) = 0x1;
    *(int *)((int)stk + 20) = (a4 + 0x10);
    *(int *)((int)stk + 16) = (a4 + 0x18);
    *(int *)((int)stk + 12) = (a4 + 0x14);
    *(int *)((int)stk + 8) = (a4 + 0xE);
    *(int *)((int)stk + 4) = (a4 + 0xF);
    *(int *)((int)stk + 0) = (a4 + 0xD);
    t2 = FUN_8c118036((*(int *)(((int)stk + 28))), (*(int *)(((int)stk + 32))), (((int)stk + 0) + 0x18), (a4 + 0xC), (a4 + 0xD), (a4 + 0xF), (a4 + 0xE), (a4 + 0x14), (a4 + 0x18), (a4 + 0x10));
    if ((int)t2 < 0) {
        return 0x0;
    }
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
    (((struct oA8_ushort *)(a4))->v) = 0x3;
    if ((*(signed char *)((a4 + 0xD))) == 8) {
        (((struct oAA_ushort *)(a4))->v) = 0x1;
    } else {
        (((struct oAA_ushort *)(a4))->v) = 0x0;
    }
    FUN_8c020c08((a4 + 0x4C), 0x0, 0x4);
    return (*(short *)(((int)stk + 24)));
}

int FUN_8c073322(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t1;
    register int t2;
    int t3;
    register int t4;
    int t5;
    register int t6;
    int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;

    t8 = 0x0;
    t9 = 0x8C308F60;
    for (;;) {
        if (((*(int *)((t9 + 0x14))) != 0) && ((t0 = *(int *)((t9 + 0x8)), t0 == 0) && (t1 = *(int *)((t9 + 0x1C)), t1 == 0))) {
            *(unsigned int *)((t9 + 0x1C)) = (*(int *)0x8C0CFEE8);
            t11 = (*(int *)((t9 + 0x10)));
            if (t11 != 0) {
                t10 = (FUN_8c073862(t9));
            } else {
                t12 = ((int (*)(int, int, int, int))(FUN_8c07325c))(t9, a5, a6, a7);
                t10 = t12;
            }
        } else {
            t12 = t11;
        }
        t9 = (t9 + 0x20);
        t11 = t12;
        t11 = (*(int *)((t9 + 0x14)));
        t8 = (t8 + 0x1);
        if ((t11 != 0) && ((t2 = *(int *)((t9 + 0x8)), t2 == 0) && (t3 = *(int *)((t9 + 0x1C)), t3 == 0))) {
            *(unsigned int *)((t9 + 0x1C)) = (*(int *)0x8C0CFEE8);
            t11 = (*(int *)((t9 + 0x10)));
            if (t11 != 0) {
                t10 = (FUN_8c073862(t9));
            } else {
                t12 = ((int (*)(int))(FUN_8c07325c))(t9);
                t10 = t12;
            }
        } else {
            t12 = t11;
        }
        t9 = (t9 + 0x20);
        t11 = t12;
        t11 = (*(int *)((t9 + 0x14)));
        t8 = (t8 + 0x1);
        if ((t11 != 0) && ((t4 = *(int *)((t9 + 0x8)), t4 == 0) && (t5 = *(int *)((t9 + 0x1C)), t5 == 0))) {
            *(unsigned int *)((t9 + 0x1C)) = (*(int *)0x8C0CFEE8);
            t11 = (*(int *)((t9 + 0x10)));
            if (t11 != 0) {
                t10 = (FUN_8c073862(t9));
            } else {
                t12 = ((int (*)(int))(FUN_8c07325c))(t9);
                t10 = t12;
            }
        } else {
            t12 = t11;
        }
        t9 = (t9 + 0x20);
        t11 = t12;
        t11 = (*(int *)((t9 + 0x14)));
        t8 = (t8 + 0x1);
        if ((t11 != 0) && ((t6 = *(int *)((t9 + 0x8)), t6 == 0) && (t7 = *(int *)((t9 + 0x1C)), t7 == 0))) {
            *(unsigned int *)((t9 + 0x1C)) = (*(int *)0x8C0CFEE8);
            t11 = (*(int *)((t9 + 0x10)));
            if (t11 != 0) {
                t10 = (FUN_8c073862(t9));
            } else {
                t12 = ((int (*)(int))(FUN_8c07325c))(t9);
                t10 = t12;
            }
        } else {
            t12 = t11;
        }
        t8 = (t8 + 0x1);
        t11 = t12;
        t9 = (t9 + 0x20);
        if ((int)t8 >= (int)0x40) {
            break;
        }
    }
    *(unsigned int *)0x8C0CFEE8 = ((*(int *)0x8C0CFEE8) + 0x1);
    return t10;
}

int FUN_8c08555a(int a4, int a5)
{
    int t0;
    register int t1;
    register float u0;

    if (a4 == 0) {
        t1 = (*(int *)0x8C312204);
    } else {
        *(unsigned int *)0x8C312204 = a4;
        t1 = a4;
    }
    if (((unsigned char)a5 != 0) && (t0 = (((struct oF0_int *)(t1))->v), t0 != 0xDE)) {
        (((struct o0_uchar *)0x8C0D2EAC)->v) = 0x1;
        (((struct o4_float *)0x8C0D2EAC)->v) = 1.19999993f;
        (((struct o8_float *)0x8C0D2EAC)->v) = 0.833333313f;
        (((struct oF0_uint *)(t1))->v) = 0x1;
    } else {
        (((struct o0_uchar *)0x8C0D2EAC)->v) = 0x0;
        (((struct o4_float *)0x8C0D2EAC)->v) = 1.0f;
        (((struct o8_float *)0x8C0D2EAC)->v) = 1.0f;
        (((struct oF0_uint *)(t1))->v) = 0x0;
    }
    t0 = *(int *)((t1 + 0x8));
    if ((t0 != 100) && (t0 != 101)) {
        if ((t0 == 102) || (t0 == 103)) {
            u0 = (((struct o0_float *)0x8C0856E8)->v);
            (((struct o78_float *)(t1))->v) = (((((struct o4_float *)0x8C0D2EAC)->v)) * u0);
            (((struct o7C_float *)(t1))->v) = u0;
        }
    } else {
        (((struct o78_float *)(t1))->v) = 1.0f;
        (((struct o7C_float *)(t1))->v) = 1.0f;
    }
    (((struct o80_float *)(t1))->v) = ((((struct o4_float *)0x8C0856E8)->v));
    (((struct o84_float *)(t1))->v) = ((((struct o8_float *)0x8C0856E8)->v));
    (((struct oEC_float *)(t1))->v) = (((((struct o7C_float *)(t1))->v)) / ((((struct o78_float *)(t1))->v)));
    (((struct oC_uchar *)0x8C0D2EAC)->v) = 0x1;
    return 0xEC;
}
