/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_cm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o24_float { char p[0x24]; float v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o36_short { char p[0x36]; short v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o72_short { char p[0x72]; short v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oE0_int { char p[0xE0]; int v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC4_uint { char p[0xFC4]; unsigned int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFC8_uint { char p[0xFC8]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01342a(void);
int fn_vDesInitLevelLoop(int);
int FUN_8c015060(int, int, int);
int FUN_8c018400(int, int);
int FUN_8c01852e(void);
int FUN_8c0199c4(int);
int FUN_8c019e40(int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c0337f4(int, int);
int FUN_8c042ea0(int);
int FUN_8c0430b6(int);
int FUN_8c044212(int);
int FUN_8c044fc0(int);
int FUN_8c045196(int);
int FUN_8c045280(void);
int FUN_8c046a20(int);
int FUN_8c046e08(int);
int FUN_8c046e40(int);
int FUN_8c04a4a0(int);
int FUN_8c04b6c0(int);
int FUN_8c04cb28(void);
int FUN_8c04e640(void);
int FUN_8c04e8a0(int);
int FUN_8c051dc0(int, int);
int FUN_8c053b54(int, int, int);
int FUN_8c054a00(int, int);
int FUN_8c055bea(int);
int FUN_8c058228(int);
int FUN_8c0588a0(int, int, int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e936(int, int);
int FUN_8c061696(int, int, int, int, int, int);
int FUN_8c0617b0(int);
int FUN_8c061df4(int);
int FUN_8c0646f4(int);
int FUN_8c064894(int);
int FUN_8c064a66(int);
int FUN_8c064e90(int);
int FUN_8c0654ce(int, int);
int FUN_8c065834(int, int);
int FUN_8c06596e(int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int FUN_8c07a660(void);
int FUN_8c07ca40(int, int, int, int);
int FUN_8c07f76c(int, int, int, int);
int FUN_8c080050(int);
int FUN_8c082b20(int);
int FUN_8c084218(int);
int FUN_8c08422a(int, int);
int FUN_8c084284(int, int);
int FUN_8c085b20(int, int, int, int);
int FUN_8c090d60(int, int);
int FUN_8c090dec(int, int);
int FUN_8c093328(int, int);
int FUN_8c09341a(int);
int FUN_8c09d404(int);
int FUN_8c09d9c0(int, int, float);
int FUN_8c09da3c(int, int, int);
int FUN_8c09dab4(int, int, int);
int FUN_8c09db2c(int, int, int);
int FUN_8c0a0ac0(int, int, int);
int FUN_8c0a12a0(int, int);
int FUN_8c0a1400(int);
int FUN_8c0d41e2(void);
int FUN_8c0dde84(int);
int FUN_8c0e772a(int, int, int, int);
int FUN_8c0e9fbc(int, int, int, int, int, int);
int FUN_8c0ea1c0(int, int, int, int, int, int);
extern void _builtin_prefetch(void *);
int _ray2_slow_strcmp1(int, int);
int direntry(int, int);
int gdFsLoadDir(void);
int kmiFLWCTRLRotateReadyQueue(int);
int kmyGetNativeBufferStatus(int, int);
int kmyMemCopy(int, int, int);
int kmyRequestCallback(int);
int mpdrv_init_globals(void);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_end_ns(void);
int thunk_FUN_8c0e8c42(int);
int vmsfs_diskfree(int, int);
int vmsfs_fclose(int, int);
int vmsfs_fgetsize(int, int);
int vmsfs_fwrite1(int, int);
int vmsfs_unmount(int);
int vmsfs_xcreate(int, int, int, int);
int vmsfs_xwrite1(int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_8c09d060(int a4, int a5, int a6, int a7);
int FUN_8c094954(int a4, int a5, int a6, int a7, int a8);
int FUN_8c01ecd4(int a4, int a5, int a6);
int FUN_8c0a143a(int a4);
int FUN_8c0423c0(int a4, int a5);
int FUN_8c0748aa(int a4, int a5, int a6, int a7);
int vmsfs_findfirst(int a4, int a5, int a6, int a7);
int vmsfs_save_file(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c013790(int a4);
int FUN_8c0ea0ac(int a4, int a5, int a6, int a7, int a8, int a9);
float FUN_8c07a100(int a4, float f4);
float FUN_8c0923da(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0717e0(int a4, int a5, int a6, int a7);
int FUN_8c0d476e(int a4);
int FUN_8c04dad2(int a4);
int FUN_8c06a8e0(int a4, int a5, int a6, int a7);
int FUN_8c061cb8(void);
int FUN_8c08a058(int a4, int a5);
int FUN_8c08a1f8(int a4, int a5);
int FUN_8c09e160(int a4);
int FUN_8c0500cc(int a4);
int FUN_8c05256e(int a4);
int FUN_8c054e48(int a4, int a5);
int FUN_8c059600(int a4, int a5, int a6, int a7, int a8);
int FUN_8c07a540(int a4, float f4);
int FUN_8c092b06(int a4, int a5, int a6);
int mpdrv_init(int a4, int a5, int a6);
int FUN_8c067480(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
int FUN_8c046ef0(int a4);
int FUN_8c0802e0(int a4, int a5, int a6, float f4, float f5);
int FUN_8c09bd20(int a4);
int FUN_8c0ae360(int a4, int a5, int a6, int a7);
int FUN_8c044a00(int a4);


int FUN_8c09d060(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t39;
    register int t0;
    register int t1;
    register int t8;
    register int t54;
    register int t65;
    register int t68;
    register int t69;
    register int t70;
    register int t71;
    register int t75;
    register int t78;
    register int t79;
    register int t80;
    register int t81;

    t2 = a4;
    t3 = a5;
    t4 = a6;
    t5 = a7;
    t6 = a5;
    t7 = a4;
    for (;;) {
        *(unsigned int *)(((int)stk + 0)) = (((unsigned int)(t6 - t7) >> 1) + t7);
        t11 = *(int *)((a6 + 0x0));
        t12 = t11;
        t13 = ((((((unsigned int)(t6 - t7) >> 1) + t7) - 1) * (*(int *)((a6 + 0x4)))) + t11);
        t14 = t6;
        t15 = t7;
        for (;;) {
            if (((unsigned int)t15 >= (unsigned int)0x1) && ((unsigned int)t15 <= (unsigned int)t14)) {
                for (;;) {
                    t2 = t15;
                    t12 = (*(int *)((a6 + 0x4)));
                    t2 = (t2 - 1);
                    t1 = (*(int *)((a6 + 0x0)));
                    t3 = t13;
                    t2 = (t2 * t12);
                    t2 = (t2 + t1);
                    t0 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a6 + 0x8)))))(t2, t3, t4, t5, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    if ((int)t0 >= 0) {
                        break;
                    }
                    t15 = (t15 + 0x1);
                }
                for (;;) {
                    t12 = (*(int *)((a6 + 0x4)));
                    t3 = t14;
                    t3 = (t3 - 1);
                    t1 = (*(int *)((a6 + 0x0)));
                    t3 = (t3 * t12);
                    t3 = (t3 + t1);
                    t2 = t13;
                    t0 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a6 + 0x8)))))(t2, t3, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    if ((int)t0 >= 0) {
                        break;
                    }
                    t14 = (t14 - 1);
                }
                if ((unsigned int)t15 <= (unsigned int)t14) {
                    t8 = t14;
                    *(unsigned int *)(((int)stk + 4)) = (t15 - 1);
                    t2 = 0x0;
                    t8 = (t8 - 1);
                    for (;;) {
                        if ((unsigned int)t2 >= (unsigned int)(*(int *)((a6 + 0x4)))) {
                            break;
                        }
                        t0 = (*(int *)(((int)stk + 4)));
                        t4 = (*(int *)((a6 + 0x4)));
                        t3 = (*(int *)((a6 + 0x0)));
                        t0 = (t0 * t4);
                        *(unsigned int *)(((int)stk + 8)) = t0;
                        t0 = (t0 + t3);
                        t4 = (t8 * t4);
                        t5 = (*(signed char *)((t2 + t0)));
                        t4 = (t4 + t3);
                        t4 = (t4 + t2);
                        t12 = (*(signed char *)((t4 + 0x0)));
                        *(unsigned char *)(((((*(int *)(((int)stk + 8))) + t3) + t2) + 0x0)) = t12;
                        t12 = (*(int *)((a6 + 0x0)));
                        t39 = (((t8 * (*(int *)((a6 + 0x4)))) + t12) + t2);
                        t2 = (t2 + 0x1);
                        *(unsigned char *)((t39 + 0x0)) = t5;
                    }
                    t1 = (*(int *)(((int)stk + 0)));
                    if (t15 == t1) {
                        t13 = (*(int *)((a6 + 0x4)));
                        t13 = (t8 * t13);
                        t13 = (t13 + (*(int *)((a6 + 0x0))));
                    } else {
                        t1 = (*(int *)(((int)stk + 0)));
                        if (t14 == t1) {
                            t12 = (*(int *)(((int)stk + 4)));
                            t1 = (*(int *)((a6 + 0x0)));
                            t13 = (t12 * (*(int *)((a6 + 0x4))));
                            t13 = (t13 + t1);
                            t54 = t12;
                        }
                    }
                    t14 = t8;
                    t12 = t54;
                    t15 = (t15 + 0x1);
                }
                continue;
            }
            break;
        }
        if ((unsigned int)(t14 - t7) < (unsigned int)(t6 - t15)) {
            if ((unsigned int)t7 < (unsigned int)t14) {
                t3 = t14;
                t4 = a6;
                t2 = t7;
                t0 = (((int (*)(int, int, int))(FUN_8c09d060))(t2, t3, t4));
            } else {
                t65 = t1;
                t68 = t2;
                t69 = t3;
                t70 = t4;
                t71 = t5;
            }
            t1 = t65;
            t2 = t68;
            t3 = t69;
            t4 = t70;
            t5 = t71;
            if ((unsigned int)t15 < (unsigned int)t6) {
                t7 = t15;
                continue;
            }
            break;
        }
        if ((unsigned int)t15 < (unsigned int)t6) {
            t3 = t6;
            t4 = a6;
            t2 = t15;
            t0 = (((int (*)(int, int, int))(FUN_8c09d060))(t2, t3, t4));
        } else {
            t75 = t1;
            t78 = t2;
            t79 = t3;
            t80 = t4;
            t81 = t5;
        }
        t1 = t75;
        t2 = t78;
        t3 = t79;
        t4 = t80;
        t5 = t81;
        if ((unsigned int)t7 < (unsigned int)t14) {
            t6 = t14;
            continue;
        }
        break;
    }
    return t0;
}


float FUN_8c0923da(int a4, int a5, int a6, int a7, float f4)
{
    int stk[7];

    register float F0;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    v0_4 = a4;
    v0_1 = a5;
    v0_0 = a6;
    v0_2 = a7;
    w0_0 = f4;
    *(unsigned int *)(((int)stk + 8)) = v0_4;
    *(unsigned int *)(((int)stk + 12)) = v0_1;
    *(unsigned int *)(((int)stk + 4)) = v0_2;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = 0.0f;
    *(float *)(((int)stk + 24)) = 1.0f;
    v0_4 = (0x18);
    v0_0 = (v0_0);
    v0_1 = (0x0);
    L_8C0924B6:;
    if (((int)v0_1 < (int)(*(int *)(((int)stk + 8))))) goto L_8C092404;
    return F0;
    L_8C092404:;
    v0_2 = *(int *)(((int)stk + 12));
    v0_3 = (((struct o2E_short *)(((v0_1 * 0x68) + v0_2)))->v);
    v0_4 = (v0_3);
    v0_2 = (((v0_1 * 0x68) + v0_2));
    if (((unsigned char)(-((((v0_3 == 99)) ? 1 : 0) - 1)) == 0)) goto L_8C0924B4;
    v0_3 = *(int *)((v0_2 + 0x20));
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    v0_5 = *(int *)((v0_3 + 0xC));
    v0_3 = (0x8C07029C);
    v0_3 = (0x63);
    v0_4 = (v0_5);
    if ((v0_5 == -1)) goto L_8C09243E;
    if ((((unsigned short)(*(short *)((v0_4 + 0x2))) & 0x20) != 32)) goto L_8C09243E;
    v0_5 = (0x1);
    L_8C092440:;
    if (((unsigned char)v0_5 == 0)) goto L_8C09247C;
    if ((v0_4 == -1)) goto L_8C09245C;
    if ((((unsigned short)(*(short *)((v0_4 + 0x2))) & 0x8000) != 0x8000)) goto L_8C09245C;
    v0_4 = (0x1);
    L_8C09245E:;
    if (((unsigned char)v0_4 != 0)) goto L_8C09247C;
    w0_1 = FUN_8c05e55c((v0_2 + 0x4), (((int)stk + 0) + 0x10));
    F0 = (w0_1);
    w0_0 = (w0_1);
    if ((!(w0_1 > 0.0f))) goto L_8C0924B4;
    (((struct o2E_ushort *)(v0_2))->v) = v0_3;
    v0_4 = (0x2E);
    L_8C0924B4:;
    v0_1 = ((v0_1 + 0x1));
    goto L_8C0924B6;
    L_8C09247C:;
    v0_4 = (unsigned char)(FUN_8c090dec(v0_0, v0_2)) == 0;
    if (v0_4) goto L_8C092490;
    (((struct o2E_ushort *)(v0_2))->v) = v0_3;
    v0_4 = (0x2E);
    goto L_8C0924B4;
    L_8C092490:;
    v0_5 = FUN_8c090d60(v0_0, (v0_2 + 0x4));
    v0_4 = ((unsigned char)v0_5);
    if (((unsigned char)v0_5 == 0)) goto L_8C0924B4;
    w0_1 = FUN_8c05e55c((v0_2 + 0x4), (*(int *)(((int)stk + 4))));
    F0 = (w0_1);
    w0_0 = (w0_1);
    if ((!(w0_1 > 0.0f))) goto L_8C0924B4;
    (((struct o2E_ushort *)(v0_2))->v) = v0_3;
    v0_4 = (0x2E);
    goto L_8C0924B4;
    L_8C09245C:;
    v0_4 = (0x0);
    goto L_8C09245E;
    L_8C09243E:;
    v0_5 = (0x0);
    goto L_8C092440;
}


int FUN_8c07a540(int a4, float f4)
{
    register int t0;
    register int t1;
    register int t3;
    int t4;
    register int t15;

    t0 = *(int *)(((int)_builtin_get_gbr() + 84));
    t1 = (((struct oE0_int *)(t0))->v);
    *(unsigned int *)((((((struct o8_int *)0x8C12EA4C)->v)) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)t1 >> 16) >> 8));
    t3 = (((struct o0_int *)0x8C12EA4C)->v);
    t4 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)t1 >> 16) >> 8)) << 2) + t3) + 0x0));
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t4 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t4 >> 16) >> 8);
    kmyMemCopy(((0x3FFFFFF & t4) | 0xE0000000), (0xE0 + t0), 0x20);
    _builtin_prefetch((void *)((0x3FFFFFF & t4) | 0xE0000000));
    *(unsigned int *)((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) + 0x0)) = (*(int *)(((int)_builtin_get_gbr() + 36)));
    *(float *)((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = f4;
    *(float *)(((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(a4))->v));
    *(float *)((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((a4 + 0x4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = (*(int *)(((int)_builtin_get_gbr() + 36)));
    *(float *)(((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = f4;
    *(float *)((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((a4 + 0xC)))->v));
    *(float *)(((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((((a4 + 0xC) + 0x4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = (*(int *)(((int)_builtin_get_gbr() + 36)));
    *(float *)((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = f4;
    *(float *)(((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((a4 + 0xC) + 0xC)))->v));
    *(float *)((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((((a4 + 0xC) + 0xC) + 0x4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    t15 = *(int *)(((int)_builtin_get_gbr() + 36));
    *(unsigned int *)(((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = t15;
    *(float *)(((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = f4;
    *(float *)((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((a4 + 0xC) + 0xC) + 0xC)))->v));
    *(float *)(((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((((((a4 + 0xC) + 0xC) + 0xC) + 0x4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((0x7 & ((unsigned int)((unsigned int)t1 >> 16) >> 8)) << 2) + t3) + 0x0)) = ((*(int *)(((((0x7 & ((unsigned int)((unsigned int)t1 >> 16) >> 8)) << 2) + t3) + 0x0))) + ((((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - ((0x3FFFFFF & t4) | 0xE0000000)));
    return t15;
}
