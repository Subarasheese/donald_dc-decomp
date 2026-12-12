/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ct): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[16]; } Stk16;
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o208_int { char p[0x208]; int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o35_uchar { char p[0x35]; unsigned char v; };
struct o36_uchar { char p[0x36]; unsigned char v; };
struct o37_uchar { char p[0x37]; unsigned char v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o3A_uchar { char p[0x3A]; unsigned char v; };
struct o3B_uchar { char p[0x3B]; unsigned char v; };
struct o3C_uchar { char p[0x3C]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c1828fe(int);
int FUN_0c187a88(int, int, int);
int FUN_0c2b16a0(void);
int FUN_0c2b176e(void);
int FUN_8c011010(void);
int FUN_8c01638a(int, int);
int FUN_8c018400(int, int);
int FUN_8c0199c4(int);
int FUN_8c019e94(void);
int FUN_8c02fda8(int, int, int);
int FUN_8c02fde0(int, int, int);
int FUN_8c02fe52(int, int, int);
int FUN_8c035e60(int, int, int);
int FUN_8c036f00(int, int, float, float, float);
int FUN_8c045080(int);
int FUN_8c04ce12(int);
int FUN_8c04cfa4(int, int);
int FUN_8c04d5fc(int, int, int);
int FUN_8c051dc0(int, int);
int FUN_8c054a00(int, int);
int FUN_8c055bea(int);
int FUN_8c05681a(int);
int FUN_8c05cdf8(void);
int FUN_8c05e6ea(int, int);
int FUN_8c05e964(int, int);
int FUN_8c0612c0(void);
int sndmem_ReportError(void);
int FUN_8c0646c8(int);
int FUN_8c064e90(int);
int FUN_8c066280(int, int, int);
int FUN_8c068580(int, int, int);
int FUN_8c0686b8(int, int, int);
float FUN_8c0686fc(float);
int FUN_8c07a060(int, float);
int FUN_8c07a100(int);
int FUN_8c0830a0(int);
int FUN_8c099d66(int, int, int, int, int, int, int, int);
int FUN_8c09c344(void);
int FUN_8c09cfe0(int);
int FUN_8c09d1c0(int, int);
int FUN_8c0d6fc8(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int check_cache(int);
int fmMngWrite(int, int);
int kmiFLWCTRLCheckTimeOut(void);
int kmiFLWCTRLRotateReadyQueue(int);
int kmyAllocateFrameBuffer(int, int, int);
int kmyGetFrameBufferHandle(int);
int kmyGetFrameBufferSize(int);
int kmyReleaseFrameBufferHandle(int);
int kmyRequestCallback(int);
int sdSndSetSpace(int, int);
int setjmp(int);
int vmsfs_c_progress(int);
int vmsio_block_read(int, int, int);
int vmsio_block_write(int, int, int);
int vmsio_get_media_info(int, int);
void FUN_8c0810e0(void);
int kmiAllocateFB(int a4);
int buFbrCreateFiber(int a4, int a5, int a6, int a7);
int FUN_8c049e60(int a4, int a5, int a6);
int FUN_8c0d45a6(int a4, int a5);
int FUN_8c06f1d2(int a4, int a5, int a6, int a7);
int FUN_8c057240(int a4, int a5, int a6, int a7);
int FUN_8c011392(int a4, int a5);
int FUN_8c047120(int a4);
int FUN_8c052260(int a4);
int FUN_8c06e21a(int a4, int a5, int a6, int a7);
int FUN_8c098ac8(int a4);
int kmiFLWCTRLCheckFinishPacket(int a4, int a5, int a6, int a7);
int FUN_8c04d960(int a4);
int vmsfs_write_retry(int a4, int a5, int a6);
int vmsfs_read_retry(int a4, int a5, int a6);
int FUN_8c01711a(Stk16 s);
int FUN_8c07a660(float f4);
int vmsfs_mediainfo_retry(int a4, int a5);
int FUN_8c04d6a4(void);
int FUN_8c045196(int a4);
int FUN_8c0e6c00(int a4);
void FUN_8c099906(int a4);
int sdSetHostCmd(int a4, int a5, int a6, int a7);
int FUN_0c18294e(int a4);
int fn_p_stHitPointsMaxProcedure(int a4, int a5, int a6, int a7);


void FUN_8c0810e0(void)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = 0x0;
    for (;;) {
        u0 = FUN_8c0686fc((((float)t0 * 6.28318501f) / 8192.0f));
        t1 = ((t0 << 1) + 0x8C3130C8);
        t0 = (t0 + 0x1);
        u1 = 0.5f;
        u1 = u1 + 32767.0f * u0;
        *(unsigned short *)((t1 + 0x0)) = (int)u1;
        u0 = FUN_8c0686fc((((float)t0 * 6.28318501f) / 8192.0f));
        t1 = ((t0 << 1) + 0x8C3130C8);
        t0 = (t0 + 0x1);
        u1 = 0.5f;
        u1 = u1 + 32767.0f * u0;
        *(unsigned short *)((t1 + 0x0)) = (int)u1;
        if ((int)t0 >= (int)0x1000) {
            break;
        }
    }
    t0 = 0x1000;
    for (;;) {
        u0 = FUN_8c0686fc((((float)t0 * 6.28318501f) / 8192.0f));
        t1 = ((t0 << 1) + 0x8C3130C8);
        t0 = (t0 + 0x1);
        u1 = -0.5f;
        u1 = u1 + 32767.0f * u0;
        *(unsigned short *)((t1 + 0x0)) = (int)u1;
        u0 = FUN_8c0686fc((((float)t0 * 6.28318501f) / 8192.0f));
        t1 = ((t0 << 1) + 0x8C3130C8);
        t0 = (t0 + 0x1);
        u1 = -0.5f;
        u1 = u1 + 32767.0f * u0;
        *(unsigned short *)((t1 + 0x0)) = (int)u1;
        if ((int)t0 >= (int)0x2000) {
            break;
        }
    }
}



int FUN_8c049e60(int a4, int a5, int a6)
{
    int stk[201];
    register int t0;
    register int t18;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t12;
    register int t35;
    register int t29;
    register int t30;
    register int t31;
    register int t34;
    register int t41;
    int t6;
    register int t10;
    register int t32;

    t0 = *(signed char *)0x8C3050C4;
    if ((int)(unsigned char)t0 < (int)0x2) {
        *(unsigned char *)0x8C3050C5 = 0x0;
        t41 = 0xFFFFFCDC;
    } else {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x4);
        t18 = 0xFFFFFCDC;
        if ((int)(unsigned char)t0 > 0) {
            t1 = 0x0;
            t2 = 0x1;
            t3 = (((int)stk + 0) + 0x4);
            for (;;) {
                t5 = FUN_8c05e964(0x0, ((unsigned char)(*(signed char *)0x8C3050C4) - 1));
                if (((signed char)t2 != 0) && (t6 = *(signed char *)0x8C3050C4, (unsigned char)t5 == ((unsigned char)t6 - 1))) continue;
                t2 = 0x0;
                t12 = t5;
                if ((*(signed char *)(((((((unsigned char)t5 << 2) + (unsigned char)t5) << 2) + 0x8C304DA4) + 0x0))) != 0) {
                    for (t10 = 0; ; t10++) { *(unsigned char *)(t3 + t10) = *(unsigned char *)((((((unsigned char)t5 << 2) + (unsigned char)t5) << 2) + 0x8C304DA4) + t10); if (*(unsigned char *)((((((unsigned char)t5 << 2) + (unsigned char)t5) << 2) + 0x8C304DA4) + t10) == 0) break; }
                    t12 = t3;
                    t3 = (t3 + 0x14);
                    *(unsigned char *)(((((((unsigned char)t5 << 2) + (unsigned char)t5) << 2) + 0x8C304DA4) + 0x0)) = 0x0;
                    t1 = (t1 + 0x1);
                }
                if ((int)(unsigned char)t1 >= (int)(unsigned char)(*(signed char *)0x8C3050C4)) {
                    break;
                }
            }
            t18 = t12;
        }
        t30 = *(int *)(((int)stk + 0));
        t35 = t18;
        if ((int)(unsigned char)(*(signed char *)0x8C3050C4) > 0) {
            t29 = 0x8C304DA4;
            t31 = 0x0;
            for (;;) {
                for (t32 = 0; ; t32++) { *(unsigned char *)(t29 + t32) = *(unsigned char *)(t30 + t32); if (*(unsigned char *)(t30 + t32) == 0) break; }
                t31 = (t31 + 0x1);
                t34 = t29;
                t29 = (t29 + 0x14);
                t30 = (t30 + 0x14);
                if ((int)(unsigned char)t31 >= (int)(unsigned char)(*(signed char *)0x8C3050C4)) {
                    break;
                }
            }
            t35 = t34;
        }
        *(unsigned char *)0x8C3050C5 = 0x0;
        t41 = t35;
    }
    return t41;
}
