/* Library code: C that behaves like this game's own bytes. */
/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_cc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int BCDtoDEC(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int cmp_fname(int, int);
int direntry(int, int);
int gdFsClose(int);
int gdFsCreateHnG(int, int, int, int);
int gdFsGetSearchID(int);
int gdFsMemcpy(int, int, int);
int gdFsSetGlobalErrG(int);
int gdFsStrcmpi(int, int);
int get_fat(int, int, int, int);
int kdDevGetFD(int, int);
int kdExecGun(void);
int kdGetDevice(int);
int kdGetDeviceInfo(int);
int kdIsChanged(int);
int kdRecvFrame(void);
int kdSetBlockWrite(int, ...);
int kdSetCallback(int, int, int);
int kdSetGetMediaInfoEx(int, int, int, int);
int kmyRegisterBGPlane(int);
int memset(int, int, int);
int mpdrv_dpf(int, ...);
int mpdrv_exit(void);
int mpdrv_set_bread_ns(int, int, int, int, int);
int mpdrv_set_getlerr_ns(int, int, int, int, int);
int nlLineSendVertex(int, int, int);
int pdVibMxIsReady(int);
int pdVibSetUnitInfo(int, int, int, int, int, int);
int search_fat_backward(int, int, int, int);
int set_fat(int, int, int);
int syChainDeleteHandler(int);
int syRtcAicaGetCount(int);
int thunk_stringEquals(void);
int vmsfs_c_getstate(int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vmsfs_fread1(int, int);
int vmsfs_write_retry(int, int, int);
int nlLineSendQuadD(int a4, int a5, int a6, int a7, float f4, float f5);
int write_fat_1(int a4);
int search_subst_fat_top(int a4);
int set_file_info(int a4, int a5);
int gdFsOpenG(int a4, int a5);
int kmiProcessVertex_00(int a4, int a5, int a6, int a7);
int nlLineSendQuadC(int a4, int a5, int a6, int a7, float f4, float f5);
int vmsfs_c_setfname(int a4, int a5, int a6);
int vmsfs_fread(int a4, int a5, int a6);
int gdFsSearchName(int a4, int a5, int a6);
int search_dir(int a4, int a5, int a6);
int check_fat_all(int a4, int a5, int a6, int a7);
int pdVibEnumUnitCallback(int a4, int a5, int a6, int a7);
int syRtcGetCountForce(void);
int kdDevGetLCDInfo(int a4, int a5);
int vmsfs_write_disk_image(int a4, int a5);
int vmsio_ismount(int a4);
int gdFsSetDirG(int a4);
void kdDmaEndHandler0(int a4, int a5);
int buDefragDisk(int a4, int a5);
void kdExitSystem(void);
int vmsfs_fseek(int a4, int a5, int a6, int a7);
int pdVibMxSetStopTime(int a4, int a5);
int kdDevGetStorageInfo(int a4, int a5);
int check_fat_xross(int a4, int a5);
int gdFsFinishG(void);
int get_vmstime(int a4, int a5);
int kdSetBlockReadEx(int a4, int a5, int a6, int a7, int a8, int a9);
int kdSetGetLastErrorEx(int a4, int a5, int a6, int a7, int a8, int a9);
int pdTmrSetTimeCallback(int a4, int a5, int a6, int a7);
int pdVmsLcdIsReady(int a4);




int write_fat_1(int a4)
{
    int t1;
    int t13;
    int t2;
    int t6;

    t1 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x10));
    t13 = 0x0;
    if ((int)t1 > 0) {
        t2 = 0x0;
        for (;;) {
            t6 = vmsfs_write_retry(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0xC))) + t2), (((t2 << 8) << 1) + (*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x24)))));
            if ((int)t6 < 0) {
                break;
            }
            set_fat(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0xC))) + t2), 0xFFFA);
            t2 = (t2 + 0x1);
            if ((int)t2 >= (int)t1) {
                return 0x0;
            }
        }
        set_fat(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0xC))) + t2), 0xFFFF);
        t13 = t6;
    }
    return t13;
}



int search_subst_fat_top(int a4)
{
    int t3;
    int t4;
    int t5;
    int t6;
    int t13;
    int t20;
    int t24;
    int stk[9];

    int R0;
    int R3;
    int R4;
    int R5;
    int R6;
    int R7;
    int R8;
    int R9;
    int R10;
    int R11;
    int R12;
    int R13;
    int R14;
    int T_;
    int R1004;
    int R1008;
    int R1012;
    R1004 = *(int *)((int)stk + 4);
    R1008 = *(int *)((int)stk + 8);
    R1012 = *(int *)((int)stk + 12);
    R4 = a4;
    L_8C1EE2CE:;
    t3 = *(int *)((((R4 * 0x148) + 0x8C36C7A0) + 0x1C));
    t4 = *(int *)((t3 + 0x20));
    t5 = *(int *)((t3 + 0x1C));
    t6 = *(int *)((t3 + 0x10));
    R1012 = (R10);
    R1008 = (R9);
    R1004 = (R8);
    R10 = (R4);
    R11 = (0xFFFC);
    R12 = (t6);
    R4 = (t3);
    R8 = (t5);
    R9 = (((t4 + t5) - 1));
    goto L_8C1EE2F8;
    L_8C1EE2F8:;
    t13 = search_fat_backward(R10, R11, R8, R9);
    R1012 = R1012;
    R1008 = R1008;
    R1004 = R1004;
    R13 = (t13);
    if (((int)t13 >= 0)) goto L_8C1EE30E;
    goto L_8C1EE30A;
    L_8C1EE30A:;
    R1012 = R1012;
    R1008 = R1008;
    R1004 = R1004;
    R0 = (0xFFFFFFFF);
    goto L_8C1EE33A;
    L_8C1EE33A:;
    return R0;
    L_8C1EE30E:;
    R1012 = R1012;
    R1008 = R1008;
    R1004 = R1004;
    R14 = (0x0);
    if (((int)R12 <= 0)) goto L_8C1EE330;
    goto L_8C1EE314;
    L_8C1EE314:;
    t20 = (unsigned short)(get_fat(R10, (R13 - R14), R6, R7)) == R11;
    R1012 = R1012;
    R1008 = R1008;
    R1004 = R1004;
    if (t20) goto L_8C1EE32A;
    goto L_8C1EE322;
    L_8C1EE322:;
    R1012 = R1012;
    R1008 = R1008;
    R1004 = R1004;
    R9 = (((R13 - R14) - 1));
    goto L_8C1EE330;
    L_8C1EE330:;
    R1012 = R1012;
    R1008 = R1008;
    R1004 = R1004;
    if ((R14 != R12)) goto L_8C1EE2F8;
    goto L_8C1EE334;
    L_8C1EE334:;
    R1012 = R1012;
    R1008 = R1008;
    R1004 = R1004;
    R0 = (((R13 - R12) + 0x1));
    goto L_8C1EE33A;
    L_8C1EE32A:;
    t24 = (int)(R14 + 0x1) < (int)R12;
    R1012 = R1012;
    R1008 = R1008;
    R1004 = R1004;
    R14 = ((R14 + 0x1));
    if (t24) goto L_8C1EE314;
    goto L_8C1EE330;
}



int set_file_info(int a4, int a5)
{
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t16;

    *(unsigned int *)((a5 + 0x4)) = (unsigned char)(*(signed char *)((a4 + 0x0)));
    t1 = (a5 + 0x10);
    t2 = (a4 + 0x4);
    for (;;) {
        t3 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x1);
        if ((unsigned int)t1 >= (unsigned int)(a5 + 0x1C)) {
            break;
        }
    }
    *(unsigned char *)((a5 + 0x1C)) = 0x0;
    t4 = (a5 + 0x20);
    t5 = (a4 + 0x10);
    for (;;) {
        t6 = *(signed char *)((t5 + 0x0));
        t5 = (t5 + 0x1);
        *(unsigned char *)((t4 + 0x0)) = t6;
        t4 = (t4 + 0x1);
        if ((unsigned int)t4 >= (unsigned int)(a5 + 0x28)) {
            break;
        }
    }
    *(unsigned int *)((a5 + 0xC)) = (unsigned short)(((int (*)(int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))(a4, 0x2));
    *(unsigned int *)((a5 + 0x28)) = (unsigned short)(((int (*)(int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))(a4, 0x18));
    *(unsigned char *)((a5 + 0xA)) = (*(signed char *)((a4 + 0x1)));
    t16 = ((int (*)(int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))(a4, 0x1A);
    *(unsigned short *)((a5 + 0x8)) = t16;
    return t16;
}



int check_fat_all(int a4, int a5, int a6, int a7)
{
    int t0;
    int t3;

    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x0))) + 0x1)) {
            return 0x0;
        }
        t3 = get_fat(a4, t0, a6, a7);
        if (((unsigned short)t3 != 0xFFFC) && (((unsigned short)t3 != 0xFFFF) && ((unsigned short)t3 != 0xFFFA))) {
            if ((int)t0 < (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x30)))) {
                if ((int)(unsigned short)t3 < (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x30)))) {
                    t0 = (t0 + 0x1);
                    continue;
                }
                break;
            }
            if ((int)(unsigned short)t3 >= (int)((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x0))) + 0x1)) {
                break;
            }
            t0 = (t0 + 0x1);
            continue;
        }
        t0 = (t0 + 0x1);
    }
    return 0xFFFFFFFF;
}



int syRtcGetCountForce(void)
{
    int t0;
    int t1;
    int t14;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int stk[9];

    t0 = 0x0;
    for (;;) {
        t1 = syRtcAicaGetCount((((int)stk + 4) + 0x4));
        if (t1 == 0) {
            t0 = 0x1;
        }
        if (t0 != 0) {
            break;
        }
    }
    t14 = 0xFFFFFFFF;
    if (t0 == 0) {
    } else {
        t3 = 0x0;
        for (;;) {
            t4 = 0x0;
            for (;;) {
                t5 = syRtcAicaGetCount(((int)stk + 4));
                if ((t5 == 0) && (t6 = *(int *)(((int)stk + 8)), t7 = *(int *)(((int)stk + 4)), t6 == t7)) {
                    t4 = (t4 + 0x1);
                    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 4)));
                    if ((int)t4 >= (int)0x3) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if (t4 == 3) {
                t3 = 0x1;
            }
            if (t3 != 0) {
                break;
            }
        }
        t14 = (*(int *)(((int)stk + 4)));
    }
    return t14;
}



int kdDevGetLCDInfo(int a4, int a5)
{
    int t0;

    t0 = kdDevGetFD(a5, 0x4);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned short *)((a4 + 0x0)) = ((unsigned char)(*(signed char *)((t0 + 0x0))) + 0x1);
    *(unsigned short *)((a4 + 0x2)) = (((((unsigned char)(*(signed char *)((t0 + 0x1))) + 0x1) << 2) << 2) << 1);
    *(unsigned short *)((a4 + 0x4)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)((t0 + 0x2))) >> 2) >> 2) & 0xF);
    *(unsigned char *)((a4 + 0x6)) = (((unsigned int)((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x3) + 0x0))) >> 2) >> 2) >> 2) & 0x3);
    *(unsigned char *)((a4 + 0x7)) = (((unsigned int)((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x3) + 0x0))) >> 2) >> 2) >> 1) & 0x1);
    return 0x0;
}



int vmsfs_fseek(int a4, int a5, int a6, int a7)
{
    int t1;
    int t3;
    int t13;
    int t16;
    int t2;

    t1 = *(int *)((a4 + 0x28));
    *(unsigned int *)((a4 + 0x40)) = (*(int *)((a4 + 0x38)));
    if ((unsigned int)0x0 < (unsigned int)a5) {
        t3 = 0x0;
        for (;;) {
            if ((*(int *)((a4 + 0x40))) == 0xFFFA) {
                break;
            }
            if ((*(int *)((a4 + 0x34))) == 0) {
                return 0xFFFF0000;
            }
            t2 = 0x40;
            t3 = (t3 + 0x1);
            t2 = (t2 + a4);
            *(unsigned int *)((t2 + 0x0)) = (unsigned short)(get_fat(t1, (*(int *)((a4 + 0x40))), a6, a7));
            *(unsigned int *)((a4 + 0x34)) = ((*(int *)((a4 + 0x34))) - 1);
            if ((unsigned int)t3 >= (unsigned int)a5) {
                return (*(int *)((a4 + 0x34)));
            }
        }
        t13 = 0xFFFF0000;
        if ((*(int *)((a4 + 0x34))) == 0) {
            t13 = 0x0;
        }
        t16 = t13;
    } else {
        t16 = (*(int *)((a4 + 0x34)));
    }
    return t16;
}




int kdDevGetStorageInfo(int a4, int a5)
{
    int t0;

    t0 = kdDevGetFD(a5, 0x2);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned short *)((a4 + 0x0)) = ((unsigned char)(*(signed char *)((t0 + 0x0))) + 0x1);
    *(unsigned short *)((a4 + 0x2)) = (((((unsigned char)(*(signed char *)((t0 + 0x1))) + 0x1) << 2) << 2) << 1);
    *(unsigned short *)((a4 + 0x4)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x2) + 0x0))) >> 2) >> 2) & 0xF);
    *(unsigned short *)((a4 + 0x6)) = ((unsigned char)(*(signed char *)(((t0 + 0x2) + 0x0))) & 0xF);
    *(unsigned short *)((a4 + 0x8)) = (((unsigned int)(unsigned char)(*(signed char *)((t0 + 0x3))) >> 7) & 0x1);
    return 0x0;
}



int check_fat_xross(int a4, int a5)
{
    int t0;
    int t3;
    int t4;
    int t7;

    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x30)))) {
            return (unsigned short)a5;
        }
        t3 = direntry(a4, t0);
        t4 = *(signed char *)((t3 + 0x0));
        if (((unsigned char)t4 != 51) && ((unsigned char)t4 != 0xCC)) {
            t0 = (t0 + 0x1);
            continue;
        }
        t7 = ((int (*)(int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))(t3, 0x2);
        if ((unsigned short)a5 == (unsigned short)t7) {
            break;
        }
        t0 = (t0 + 0x1);
    }
    return 0xFFFFFFFF;
}



int get_vmstime(int a4, int a5)
{
    int t1;
    int t15;

    t1 = BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x0))));
    *(unsigned short *)((a4 + 0x0)) = (((unsigned short)t1 * (unsigned short)0x64) + (BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x1))))));
    *(unsigned char *)((a4 + 0x2)) = (BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x2)))));
    *(unsigned char *)((a4 + 0x3)) = (BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x3)))));
    *(unsigned char *)((a4 + 0x4)) = (BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x4)))));
    *(unsigned char *)((a4 + 0x5)) = (BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x5)))));
    *(unsigned char *)((a4 + 0x6)) = (BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x6)))));
    t15 = *(signed char *)((0x8C11DD28 + ((unsigned char)(*(signed char *)((a5 + 0x7))) & 0x7)));
    *(unsigned char *)((a4 + 0x7)) = t15;
    return t15;
}



int pdVmsLcdIsReady(int a4)
{
    int t0;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int stk[6];


    (*(int *)((int)stk + 4)) = a4;
    t0 = kdGetDeviceInfo(a4);
    t1 = kdDevGetLCDInfo((((int)stk + 4) + 0x4), t0);
    if (((int)t1 >= 0) && ((t2 = *(int *)((t0 + 0x0)), t2 == 14) && ((t3 = *(short *)(((int)stk + 8)), (unsigned short)t3 == 1) && ((t4 = *(short *)(((int)stk + 10)), (unsigned short)t4 == 0xC0) && ((t5 = *(short *)(((int)stk + 12)), (unsigned short)t5 == 1) && ((t6 = *(signed char *)(((int)stk + 14)), t6 == 0) && (t7 = *(signed char *)(((int)stk + 15)), t7 == 0))))))) {
        return 0x1;
    }
    return 0x0;
}
