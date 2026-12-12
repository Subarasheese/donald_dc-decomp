/* Library code: C that behaves like this game's own bytes. */
/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_cd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int DECtoBCD(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _pd_peripheral_set_null(int);
int buIsFormat(int);
int check_isopen(void);
int direntry(int, int);
int fmMngClearBuf(int, int);
int fmMngReadData(int);
int fmMngReadSctAllData(int);
int fmMngWriteData(int, int, int);
int gdFsGetStat(int);
int gdFsReopenHn(int, int, int, int);
int gdFsReqRd32(int, int, int);
int gdFsReqRdPio(int, int, int);
int get_fat(int, int);
int kdGetDeviceInfo(int);
int kdInitSystem(int, int);
int kmyRegisterBGPlane(int);
int memset(int, int, int);
int mpdrv_check_port(int);
int mpdrv_make_devicedata(int, int);
int nlLineSendVertex(int, int, int);
int search_dir(int, int, int);
int search_subst_fat_top(int);
int set_fat(int, int, int);
int syBtFlDeleteSct(int, int, int);
int syBtFlWrite(int, int, int);
int syTmrDiffCount(int, int);
int syTmrGetCount(void);
int thunk_copyBytes(void);
int vmsfs_c_getstate(int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vmsfs_fclose(int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_fread1(int, int);
int vmsfs_fseek(int, int, int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_fat_1(int);
int write_sys(int);
int kmiProcessVertex_11(int a4, int a5, int a6, int a7);
int write_fat(int a4);
int pdInitPeripheral(int a4, int a5, int a6);
int vmsfs_fgetsize(int a4, int a5);
int vmsfs_load_file_ex(int a4, int a5, int a6, int a7, int a8);
int pdTmrGetTimeCallback(int a4, int a5, int a6, int a7);
int gdFsMovePickup(int a4);
int gdFsWaitCompleteReq(int a4);
int syMmuAddEntry(int a4, int a5, int a6);
int gdFsReqDrvStatG(void);
int check_file_correct(int a4, int a5);
int gdFsRead(int a4, int a5, int a6);
int vmsfs_getvolume(int a4, int a5);
int fmMngFormat(int a4, int a5, int a6);
int gdFsGetTocG(int a4, int a5);
int vmsfs_isformat(int a4, int a5, int a6, int a7);
int nlLineSendQuadA(int a4, int a5, int a6, int a7, float f4, float f5);
int set_vmstime(int a4, int a5);
int buReadFile(int a4, int a5, int a6);
int mpdrv_frame_recv_main(int a4);
int fmMngExecServer(int a4, int a5, int a6);




int write_fat(int a4)
{
    int t0;
    int t1;
    int t7;

    t0 = 0x0;
    for (;;) {
        t1 = write_fat_1(a4);
        if (t1 != 0xFFFFFF01) {
            if (t1 != 0xFFFFFF40) {
                break;
            }
            t0 = (search_subst_fat_top(a4));
            if ((int)t0 < 0) {
                return 0xFFFFFF40;
            }
            *(unsigned int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0xC)) = t0;
            t7 = ((int (*)(int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x20))), 0x46, t0);
            t0 = 0x0;
            for (;;) {
                if ((int)t0 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x10)))) {
                    break;
                }
                set_fat(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0xC))) + t0), 0xFFFA);
                t0 = (t0 + 0x1);
            }
            t0 = 0x1;
            continue;
        }
        return 0xFFFFFF01;
    }
    
    if (t0 != 0) {
        write_sys(a4);
    }
    return 0x0;
}



int vmsfs_fgetsize(int a4, int a5)
{
    int t1;
    int t3;
    int t5;
    int t7;
    int t9;
    int stk[15];

    *(unsigned int *)(((int)stk + 4)) = a5;
    if ((*(signed char *)(((a4 * 0x148) + 0x8C36C7A2))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        }
        t3 = vmsio_ismount(a4);
        if (t3 != 0) {
            if ((*(signed char *)(((a4 * 0x148) + 0x8C36C7A8))) == 0) {
                return 0xFFFFFF01;
            }
            t5 = buIsFormat(a4);
            if ((int)t5 < 0) {
                return 0xFFFFFF03;
            }
            *(volatile int *)(((int)stk + 4));
            t7 = check_isopen();
            if ((int)t7 < 0) {
                return 0xFFFFFF0B;
            }
            t9 = search_dir(a4, (*(int *)(((int)stk + 4))), (((int)stk + 4) + 0x4));
            if ((int)t9 < 0) {
                return 0xFFFFFF05;
            }
            return (*(int *)(((int)stk + 48)));
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}



int gdFsWaitCompleteReq(int a4)
{
    int t2;
    int t3;
    int t4;
    int t8;
    int t9;
    int t23;
    int t26;
    int t21;

    t2 = a4;
    t3 = (*(int *)((a4 + 0x18)));
    t4 = (syTmrGetCount());
    for (;;) {
        t8 = ((int (*)(int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0x3C))) + 0x48)))))(t2);
        t2 = a4;
        t9 = gdFsGetStat(t2);
        t2 = t9;
        if (t9 != 0) {
            if (t9 != 1) {
                if ((t9 != 2) && ((t9 != 3) && (t9 != 4))) {
                    break;
                }
                if (t3 != (*(int *)((a4 + 0x18)))) {
                    t4 = (syTmrGetCount());
                    t3 = (*(int *)((a4 + 0x18)));
                } else {
                    t21 = t2;
                }
                t2 = t21;
                t23 = syTmrGetCount();
                t2 = t4;
                t2 = (syTmrDiffCount(t2, t23));
                if ((unsigned int)t2 > (unsigned int)0xEE6B28) {
                    return 0xFFFFFFEB;
                }
                continue;
            }
            return 0x0;
        }
        return 0xFFFFFFE0;
    }
    t26 = 0xFFFFFFE7;
    if ((t9 == 5) || (t9 == 64)) {
        t26 = (*(short *)((a4 + 0x52)));
    }
    return t26;
}



int syMmuAddEntry(int a4, int a5, int a6)
{
    int t0;
    int t1;
    int t26;
    int t18;
    int t19;
    int t15;
    int t16;
    int t12;
    int t13;
    int t9;
    int t10;
    int t8;

    t0 = *(int *)0xFF000010;
    if ((unsigned int)(0x3F & ((unsigned int)((unsigned int)t0 >> 16) >> 2)) < (unsigned int)0x40) {
        t1 = (0x3F & ((unsigned int)((unsigned int)t0 >> 16) >> 2));
        for (;;) {
            if (((*(int *)((((t1 << 8) + 0xF6000000) + 0x0))) & 0x100) == 0x100) {
                t1 = (t1 + 0x1);
                if ((unsigned int)t1 >= (unsigned int)0x40) {
                    break;
                }
                continue;
            }
            break;
        }
        t8 = t1;
    } else {
        t8 = (0x3F & ((unsigned int)((unsigned int)t0 >> 16) >> 2));
    }
    t26 = 0xFF;
    if (t8 == 64) {
    } else {
        t18 = 0x1FFFFC00;
        t19 = 0x0;
        if ((signed char)a6 != 1) {
            t15 = 0x1FFFF000;
            t16 = 0x10;
            if ((signed char)a6 != 2) {
                t12 = 0x1FFF0000;
                t13 = 0x80;
                if ((signed char)a6 != 3) {
                    t9 = 0x1FF00000;
                    t10 = 0x90;
                    if ((signed char)a6 != 4) {
                        t9 = ((a5 & 0xFFFFFC00) | 0x100);
                        t10 = a6;
                    }
                    t12 = t9;
                    t13 = t10;
                }
                t15 = t12;
                t16 = t13;
            }
            t18 = t15;
            t19 = t16;
        }
        *(unsigned int *)(((0xF6000000 + (t8 << 8)) + 0x0)) = ((a5 & 0xFFFFFC00) | 0x100);
        *(unsigned int *)((((t8 << 8) + 0xF7000000) + 0x0)) = (((a4 & t18) | t19) | 0x13E);
        t26 = t8;
    }
    return t26;
}



int gdFsRead(int handleAddress, int requestedSectorCount, int destinationAddress)
{
    int useAlignedRead;
    int alignmentMaskOrSectorCount;
    int handleOrRequestResult;
    int sectorCountOrDelayCounter;
    int retryCount;
    int readResult;
    int completionResult;
    int readModeOrRequestResult;
    int sectorPosition;
    int currentSectorPosition;
    int fileSectorCount;

    useAlignedRead = 0x0;
    if ((0x1F & destinationAddress) == 0) {
        useAlignedRead = 0x1;
    }
    alignmentMaskOrSectorCount = 0x1F;
    handleOrRequestResult = 0x0;
    sectorCountOrDelayCounter = requestedSectorCount;
    retryCount = 0x0;
    for (;;) {
        if ((int)retryCount >= (int)0x4E20) {
            break;
        }
        readModeOrRequestResult = useAlignedRead;
        if (readModeOrRequestResult == 1) {
            sectorCountOrDelayCounter = requestedSectorCount;
            handleOrRequestResult = handleAddress;
            readModeOrRequestResult = (gdFsReqRd32(handleOrRequestResult, sectorCountOrDelayCounter, destinationAddress));
        } else {
            sectorCountOrDelayCounter = requestedSectorCount;
            handleOrRequestResult = handleAddress;
            readModeOrRequestResult = (gdFsReqRdPio(handleOrRequestResult, sectorCountOrDelayCounter, destinationAddress));
        }
        handleOrRequestResult = readModeOrRequestResult;
        if ((handleOrRequestResult == 0) && ((requestedSectorCount != 0) && (currentSectorPosition = *(int *)((handleAddress + 0x14)), sectorPosition = currentSectorPosition, fileSectorCount = *(int *)((handleAddress + 0x10)), alignmentMaskOrSectorCount = fileSectorCount, (int)sectorPosition < (int)alignmentMaskOrSectorCount))) {
            sectorCountOrDelayCounter = 0xC350;
            for (;;) {
                if (sectorCountOrDelayCounter == 0) {
                    break;
                }
                sectorCountOrDelayCounter = (sectorCountOrDelayCounter - 1);
            }
            retryCount = (retryCount + 0x1);
            continue;
        }
        break;
    }
    readResult = 0xFFFFFFEB;
    if (retryCount == 0x4E20) {
    } else {
        completionResult = handleOrRequestResult;
        if ((int)handleOrRequestResult >= 0) {
            completionResult = (gdFsWaitCompleteReq(handleAddress));
        }
        readResult = completionResult;
    }
    return readResult;
}



int vmsfs_isformat(int a4, int a5, int a6, int a7)
{
    int t26;
    int t1;
    int t3;
    int t12;
    int t6;
    int t7;
    int t19;
    int t4;

    t26 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x2))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            t19 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t12 = 0xFFFFFF01;
            if ((t3 != 0) && (t4 = *(signed char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x8)), t4 != 0)) {
                t6 = (*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x20)));
                t7 = 0x0;
                for (;;) {
                    if ((unsigned char)(*(signed char *)((t6 + 0x0))) != 85) {
                        break;
                    }
                    t7 = (t7 + 0x1);
                    t6 = (t6 + 0x1);
                    if ((int)t7 >= (int)0x10) {
                        if ((*(int *)(((a4 << 2) + 0x8C36D1E0))) != 0) {
                            return 0xFFFFFF03;
                        }
                        return 0x0;
                    }
                }
                *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0xB)) = 0x0;
                *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0xC)) = 0x0;
                t12 = 0xFFFFFF03;
            }
            t19 = t12;
        }
        t26 = t19;
    }
    return t26;
}




int set_vmstime(int a4, int a5)
{
    int t16;

    *(unsigned char *)((a4 + 0x0)) = (DECtoBCD(((int)((int)(unsigned short)(*(short *)((a5 + 0x0))) / (int)0x64))));
    *(unsigned char *)(((a4 + 0x1) + 0x0)) = (DECtoBCD(((int)((int)(unsigned short)(*(short *)((a5 + 0x0))) % (int)0x64))));
    *(unsigned char *)((((a4 + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x2)))));
    *(unsigned char *)(((((a4 + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x3)))));
    *(unsigned char *)((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x4)))));
    *(unsigned char *)(((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x5)))));
    *(unsigned char *)((((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x6)))));
    t16 = *(signed char *)((a5 + 0x7));
    *(unsigned char *)(((((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (*(signed char *)((0x8C11DD20 + ((unsigned char)t16 & 0x7))));
    return ((unsigned char)t16 & 0x7);
}



int mpdrv_frame_recv_main(int a4)
{
    int t3;
    int t7;
    int t0;
    int t1;
    int t2;
    int t4;
    int t5;
    int t6;
    int t23;
    int t18;
    int t20;

    t3 = a4;
    t7 = 0x0;
    for (;;) {
        if ((int)t7 >= (int)0x4) {
            break;
        }
        t0 = 0x8C11D13C;
        t1 = 0xF90;
        t2 = (*(int *)(((t7 << 2) + t0)));
        t0 = (*(int *)0x8C3664AC);
        t1 = (t1 + t0);
        t2 = (t2 + t1);
        if ((*(signed char *)((t2 + 0x0))) != 0) {
            t2 = 0x8C0F325E;
            t3 = t7;
            t0 = (mpdrv_check_port(t3));
            t3 = t7;
            t4 = 0x0;
            t3 = (t3 << 1);
            t3 = (t3 + (t7 << 2));
            t5 = t3;
            t6 = t3;
            for (;;) {
                t0 = (*(int *)0x8C3664AC);
                t2 = (*(signed char *)((((0xF90 + t0) + t5) + 0x0)));
                if (t2 != 0) {
                    t3 = t6;
                    t0 = (mpdrv_make_devicedata(t3, t7));
                } else {
                    t18 = t2;
                    t20 = t3;
                }
                t4 = (t4 + 0x1);
                t2 = t18;
                t3 = t20;
                t6 = (t6 + 0x1);
                t5 = (t5 + 0x1);
                if ((int)t4 >= (int)0x6) {
                    break;
                }
            }
        } else {
            t23 = t1;
        }
        t1 = t23;
        t7 = (t7 + 0x1);
    }
    return 0x0;
}
