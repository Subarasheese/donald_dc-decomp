/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_cc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10F_uchar { char p[0x10F]; unsigned char v; };
struct o110_ushort { char p[0x110]; unsigned short v; };
struct o112_uchar { char p[0x112]; unsigned char v; };
struct o114_float { char p[0x114]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1B0_float { char p[0x1B0]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_short { char p[0x24]; short v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o6_short { char p[0x6]; short v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_short { char p[0x84]; short v; };
struct o92_ushort { char p[0x92]; unsigned short v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oDA_uchar { char p[0xDA]; unsigned char v; };
struct oDB_uchar { char p[0xDB]; unsigned char v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE_short { char p[0xE]; short v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oEC_ushort { char p[0xEC]; unsigned short v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oF0_uchar { char p[0xF0]; unsigned char v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c014ea0(int);
int FUN_8c015060(int, int, int);
int FUN_8c0153d8(int, int);
int FUN_8c0199c4(int);
int FUN_8c0388c0(float);
float FUN_8c0388ea(void);
int FUN_8c0388f8(int);
int FUN_8c0389f8(void);
int FUN_8c043740(void);
int FUN_8c043940(int, int);
int FUN_8c046e40(int);
int FUN_8c046ec0(int);
int FUN_8c046ee0(int);
int FUN_8c050940(int);
int FUN_8c050bae(int, int);
int FUN_8c050bb6(int, int);
int FUN_8c055c22(int);
int FUN_8c05d4ca(int);
int FUN_8c05d7e2(int, int, int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e964(int, int);
int FUN_8c063368(void);
int FUN_8c063374(void);
int FUN_8c063378(void);
int sndmem_ReportError(void);
int FUN_8c063d46(int, int);
int FUN_8c064b7e(int, int, int, int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int FUN_8c072ff8(int);
int FUN_8c07a340(int, int, float);
int FUN_8c07a540(int, float);
int FUN_8c07ca40(int, int, int, int);
int FUN_8c07f76c(int, int, int, int);
int FUN_8c080050(int);
int FUN_8c08262e(int, int);
int FUN_8c082d38(int, int);
int FUN_8c082dc8(int, int);
int FUN_8c09488e(int);
int FUN_8c0948da(int, int);
int FUN_8c09d048(int, int, int, int);
int FUN_8c0a2d6e(void);
int FUN_8c0a2f0e(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int kmyRegisterBGPlane(int);
int kmytex_FBAllocEntry(void);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int thunk_FUN_8c097244(int);
int vmsfb_create(int, int, int);
int vmsfb_init(void);
int kmyQueryFinishDMA(int a4, int a5, int a6, int a7);
int FUN_8c080400(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0431aa(void);
int FUN_8c07b29a(int a4);
int FUN_8c07ff20(int a4, int a5, float f4, float f5);
int kmytex_TXalloc(int a4, int a5, int a6, int a7);
float FUN_8c038abe(int a4, int a5, float f4);
int FUN_8c0aa780(int a4, int a5, int a6, float f4);
int FUN_8c021300(int a4);
int FUN_8c05d0ca(int a4, int a5);
int FUN_8c08ca62(int a4, int a5, float f4, float f5, float f6);
int FUN_8c0e1e2e(int a4, int a5, int a6, int a7);
int FUN_8c0e2360(int a4, int a5, int a6, int a7);
int vmsfs_c_init(int a4);
int FUN_8c01852e(void);
int FUN_8c098dc0(int a4, int a5, int a6, int a7, int a8);
int FUN_8c06c1c6(int a4, int a5, int a6, int a7);
int FUN_8c0749a2(int a4, int a5, int a6, int a7);
int FUN_8c09b8e0(int a4, int a5);
int FUN_8c0ae480(int a4, int a5, int a6, int a7);
int kmytex_GetSmallVQprofile(int a4, int a5);
int FUN_8c064be0(int a4, int a5, int a6);
int FUN_8c06e2e4(int a4, int a5, int a6, int a7);
int FUN_8c018844(void);
int FUN_8c055214(int a4, int a5, int a6, float f4);
float FUN_8c0763c6(int a4, int a5, int a6);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}


int FUN_8c0aa780(int a4, int a5, int a6, float f4)
{
    int stk[8];
    register int t18;
    register int t19;
    register float u5;
    register float u6;
    register float u7;
    register float u58;
    register float u59;
    register float u60;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    *(float *)(((int)stk + 8)) = (f4 * ((((struct o1B0_float *)(a4))->v)));
    *(float *)(((int)stk + 12)) = (f4 * ((((struct o4_float *)((0x1B0 + a4)))->v)));
    *(float *)(((int)stk + 16)) = (f4 * ((((struct o8_float *)((0x1B0 + a4)))->v)));
    FUN_8c05e612((((int)stk + 0) + 0x14), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
    if ((((*(int *)((a4 + 0x8))) & 0x10000) == 0) && ((u5 = *(float *)(((int)stk + 20)), u5 != 0.0f) || ((u6 = *(float *)(((int)stk + 24)), u6 != 0.0f) || (u7 = *(float *)(((int)stk + 28)), u7 != 0.0f)))) {
        t18 = *(int *)(((int)stk + 4));
        t19 = *(int *)(((int)stk + 0));
        if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
            FUN_8c0153d8(t19, t18);
            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
        }
        FUN_8c015060((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x14));
    }
    if (((*(int *)((a4 + 0x8))) & 0x800000) != 0) {
        *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 20))) + (*(float *)(((int)stk + 8))));
    }
    if (((*(int *)((a4 + 0x8))) & 0x1000000) != 0) {
        *(float *)(((int)stk + 24)) = ((*(float *)(((int)stk + 24))) + (*(float *)(((int)stk + 12))));
    }
    if (((*(int *)((a4 + 0x8))) & 0x2000000) != 0) {
        *(float *)(((int)stk + 28)) = ((*(float *)(((int)stk + 28))) + (*(float *)(((int)stk + 16))));
    }
    if ((((*(int *)((a4 + 0x8))) & 0x10000) == 0) && ((u58 = *(float *)(((int)stk + 20)), u58 != 0.0f) || ((u59 = *(float *)(((int)stk + 24)), u59 != 0.0f) || (u60 = *(float *)(((int)stk + 28)), u60 != 0.0f)))) {
        FUN_8c015060((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x14));
    }
    return (FUN_8c05e5f4(((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58), (((int)stk + 0) + 0x14)));
}



int FUN_8c064be0(int a4, int a5, int a6)
{
    register int t0;

    if ((*(int *)((a4 + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x18)) = (*(int *)((a4 + 0x18)));
    }
    if ((*(int *)((a4 + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x14)) = (*(int *)((a4 + 0x14)));
    }
    if ((*(int *)((a4 + 0x1C))) != 0) {
        t0 = *(int *)((a4 + 0x1C));
        *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0x8))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0x8)) = (*(int *)((a4 + 0x14)));
        }
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0xC))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0xC)) = (*(int *)((a4 + 0x18)));
        }
    }
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    if ((unsigned char)a6 != 0) {
        if ((*(int *)((a4 + 0x14))) != 0) {
            *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x18)) = (*(int *)((a4 + 0x18)));
        }
        if ((*(int *)((a4 + 0x18))) != 0) {
            *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x14)) = (*(int *)((a4 + 0x14)));
        }
        if ((*(int *)((a4 + 0x1C))) != 0) {
            t0 = *(int *)((a4 + 0x1C));
            *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
            if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0x8))) == a4) {
                *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0x8)) = (*(int *)((a4 + 0x14)));
            }
            if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0xC))) == a4) {
                *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0xC)) = (*(int *)((a4 + 0x18)));
            }
        }
        *(unsigned int *)((a4 + 0x14)) = 0x0;
        *(unsigned int *)((a4 + 0x18)) = 0x0;
        *(unsigned int *)((a4 + 0x1C)) = 0x0;
        *(unsigned int *)((a4 + 0x18)) = 0x0;
        *(unsigned int *)((a4 + 0x14)) = (*(int *)((a5 + 0x8)));
        *(unsigned int *)((a4 + 0x1C)) = a5;
        if ((*(int *)((a5 + 0xC))) == 0) {
            *(unsigned int *)((a5 + 0xC)) = a4;
        } else {
            *(unsigned int *)(((*(int *)((a5 + 0x8))) + 0x18)) = a4;
        }
        *(unsigned int *)((a5 + 0x8)) = a4;
    } else {
        if ((*(int *)((a4 + 0x14))) != 0) {
            *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x18)) = (*(int *)((a4 + 0x18)));
        }
        if ((*(int *)((a4 + 0x18))) != 0) {
            *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x14)) = (*(int *)((a4 + 0x14)));
        }
        if ((*(int *)((a4 + 0x1C))) != 0) {
            t0 = *(int *)((a4 + 0x1C));
            *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
            if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0x8))) == a4) {
                *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0x8)) = (*(int *)((a4 + 0x14)));
            }
            if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0xC))) == a4) {
                *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0xC)) = (*(int *)((a4 + 0x18)));
            }
        }
        *(unsigned int *)((a4 + 0x14)) = 0x0;
        *(unsigned int *)((a4 + 0x18)) = 0x0;
        *(unsigned int *)((a4 + 0x1C)) = 0x0;
        *(unsigned int *)((a4 + 0x14)) = 0x0;
        *(unsigned int *)((a4 + 0x18)) = (*(int *)((a5 + 0xC)));
        *(unsigned int *)((a4 + 0x1C)) = a5;
        if ((*(int *)((a5 + 0x8))) == 0) {
            *(unsigned int *)((a5 + 0x8)) = a4;
        } else {
            *(unsigned int *)(((*(int *)((a5 + 0xC))) + 0x14)) = a4;
        }
        *(unsigned int *)((a5 + 0xC)) = a4;
    }
    *(unsigned int *)((a5 + 0x10)) = ((*(int *)((a5 + 0x10))) + 0x1);
    return (FUN_8c064b7e(a4, a5, a4, 0x0));
}


float FUN_8c0763c6(int a4, int a5, int a6)
{
    int stk[12];
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u60;
    register float t7;
    register int t58;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u17;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u27;
    register float u28;
    register float u31;
    register float u32;
    register float u38;
    register float u39;
    register float u40;
    register float u41;
    register float u42;
    register float u43;
    register float u46;
    register float u49;
    register float u50;
    register float u52;
    register float u53;
    register float u54;
    register float u55;
    float s1;
    float s2;
    float s3;

    FUN_8c05e612((((int)stk + 0) + 0x18), a4, a5);
    FUN_8c05e612((((int)stk + 0) + 0x24), a6, a5);
    u2 = *(float *)(((int)stk + 36));
    u3 = *(float *)(((int)stk + 40));
    u4 = *(float *)(((int)stk + 44));
    u5 = (u3 * u3);
    u5 = u5 + u2 * u2;
    u6 = u5;
    u6 = u6 + u4 * u4;
    u60 = 3.40282184e+38f;
    if (u6 == 0.0f) {
    } else {
        t7 = FUN_8c05e55c((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x18));
        t58 = 0;
        if (0.0f > (t7 / u6)) {
            u8 = *(float *)((a5 + 0x0));
            u9 = (((struct o4_float *)(a4))->v);
            u10 = (((struct o4_float *)(a5))->v);
            u11 = *(float *)((a4 + 0x0));
            u12 = (((struct o8_float *)(a4))->v);
            u13 = (((struct o8_float *)(a5))->v);
            u14 = *(float *)((a6 + 0x0));
            u17 = ((u10 - u9) * (u10 - u9));
            u17 = u17 + ((u8 - u11)) * ((u8 - u11));
            u20 = u17;
            u20 = u20 + ((u13 - u12)) * ((u13 - u12));
            u21 = (((struct o4_float *)(a4))->v);
            u22 = (((struct o4_float *)(a6))->v);
            u23 = (((struct o8_float *)(a4))->v);
            u24 = *(float *)((a4 + 0x0));
            u27 = ((u22 - u21) * (u22 - u21));
            u27 = u27 + ((u14 - u24)) * ((u14 - u24));
            u28 = (((struct o8_float *)(a6))->v);
            u31 = u27;
            u31 = u31 + ((u28 - u23)) * ((u28 - u23));
            s1 = _builtin_sqrtf(u20);
            u32 = s1;
            s2 = _builtin_sqrtf(u31);
            if (s1 > s2) {
                u32 = s2;
            }
            u50 = u32;
            u52 = s2;
            u53 = 0.0f;
            u54 = s1;
            u55 = s2;
            t58 = ((s1 > s2));
        } else {
            *(float *)(((int)stk + 12)) = ((t7 / u6) * (*(float *)(((int)stk + 36))));
            *(float *)(((int)stk + 16)) = ((t7 / u6) * (*(float *)(((int)stk + 40))));
            *(float *)(((int)stk + 20)) = ((t7 / u6) * (*(float *)(((int)stk + 44))));
            FUN_8c05e5f4(((int)stk + 0), (((int)stk + 0) + 0xC), a5);
            u38 = *(float *)((a4 + 0x0));
            u39 = (((struct o4_float *)(a4))->v);
            u40 = *(float *)(((int)stk + 4));
            u41 = *(float *)(((int)stk + 0));
            u42 = (((struct o8_float *)(a4))->v);
            u43 = *(float *)(((int)stk + 8));
            u46 = ((u40 - u39) * (u40 - u39));
            u46 = u46 + ((u41 - u38)) * ((u41 - u38));
            u49 = u46;
            u49 = u49 + ((u43 - u42)) * ((u43 - u42));
            s3 = _builtin_sqrtf(u49);
            u50 = s3;
            u52 = u42;
            u53 = s3;
            u54 = (u43 - u42);
            u55 = (u41 - u38);
            t58 = (0);
        }
        u60 = u50;
    }
    return u60;
}
