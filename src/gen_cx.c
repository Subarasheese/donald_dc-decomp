/* Straight-line functions with calls and guards (batch gen_cx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o820_int { char p[0x820]; int v; };
struct o824_int { char p[0x824]; int v; };
struct o828_int { char p[0x828]; int v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o82C_int { char p[0x82C]; int v; };
struct o82C_uint { char p[0x82C]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o834_int { char p[0x834]; int v; };
struct o834_uint { char p[0x834]; unsigned int v; };
struct o838_int { char p[0x838]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
extern int FUN_0c187a88();
int FUN_8c016600(void);
int FUN_8c0172aa(void);
int FUN_8c0173e0(int, int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c020c08(int, int, int);
int FUN_8c0423de(int, int, float);
int FUN_8c05a9b2(int, int, int);
float FUN_8c07029c(int, int);
int FUN_8c070334(int, int, int);
int FUN_8c070a9a(int, int, int, int, int);
int FUN_8c075e00(void);
int FUN_8c07ffa0(void);
int FUN_8c080066(int, int, int);
int FUN_8c080e6c(int, int, int);
int FUN_8c080ee6(int, int, int);
int FUN_8c08b1ec(int, int, int, int, float, float, float, float, float, float);
int FUN_8c0d06a2(void);
int SAI_dc_fn_lWriteSaveBuffer(int, int, int, int);
extern void _builtin_prefetch(void *);
extern float _builtin_sqrtf(float);
int gdFsRead(int, int, int);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmyMemCopy(int, int, int);
int memmove(int, int, int);
int syMallocStat(int, int);
int FUN_8c01c780(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c069b80(int a4, int a5, int a6, int a7);
int FUN_8c034e40(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9);
int FUN_8c080900(int a4, int a5);
int fn_ucSaveGameTableValue(int a4, int a5);
int FUN_8c0a454e(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c076766(int a4, int a5, int a6, int a7);
int FUN_8c0169f8(int a4, int a5, int a6, int a7);

int FUN_8c01c780(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[3];
    register int t0;
    register float u2;
    register float u3;
    register float u4;
    register int t5;
    register int t6;
    register float u7;
    register float u8;
    register int t9;
    register int t10;
    register int t121;
    register int t122;
    register int t11;
    register int t12;
    register int t13;
    register float u16;
    register int t17;
    register int t18;
    register int t23;
    register int t26;
    register int t28;
    register int t32;
    register float u35;
    register int t37;
    register int t38;
    register float u43;
    register float u44;
    register float u45;
    register int t46;
    register float u51;
    register float u52;
    register float u53;
    register float u54;
    register int t62;
    register float u64;
    register int t65;
    register int t68;
    register int t69;
    register int t72;
    register float u75;
    register float u76;
    register float u77;
    register float u78;
    register int t79;
    register int t80;
    register float u85;
    register float u86;
    register float u87;
    register float u88;
    register int t97;
    register int t130;
    register int t131;
    register int t132;
    register int t137;
    register int t142;
    register int t143;
    register int t144;
    register int t147;
    register float u150;
    register float u151;
    register int t152;
    register float u157;
    register float u159;
    register float u160;
    register int t161;
    register float u166;
    register float u168;
    register float u169;
    register int t180;
    register float u182;
    register float u184;
    register int t185;
    register float u190;
    register float u192;
    register float u193;
    register int t194;
    register float u199;
    register float u201;
    register float u202;
    register int t225;
    register int t227;
    int t228;
    register float u14;
    register float u15;
    register int t233;

    t0 = *(int *)(((int)_builtin_get_gbr() + 88));
    u2 = (((struct o88_float *)(t0))->v);
    u3 = (((struct o8C_float *)(t0))->v);
    u4 = (((struct o90_float *)(t0))->v);
    t5 = *(int *)((((((struct o8_int *)0x8C12EA4C)->v)) + 0x0));
    t6 = (((struct o0_int *)0x8C12EA4C)->v);
    u7 = (((struct o98_float *)(t0))->v);
    u8 = (((struct o9C_float *)(t0))->v);
    t9 = *(int *)((((t5 << 2) + t6) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t9;
    *(unsigned int *)(((int)stk + 8)) = ((t9 & 0x3FFFFFF) | 0xE0000000);
    t10 = *(int *)(((int)stk + 0));
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t10 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t10 >> 16) >> 8);
    t121 = a4;
    t122 = ((t9 & 0x3FFFFFF) | 0xE0000000);
    if ((unsigned int)a4 < (unsigned int)(a5 - 2)) {
        t11 = ((unsigned int)((unsigned int)t10 >> 16) >> 8);
        t12 = a4;
        t13 = ((t9 & 0x3FFFFFF) | 0xE0000000);
        u16 = f10;
        for (;;) {
            t17 = *(short *)((t12 + 0x0));
            t12 = (t12 + 0x2);
            t18 = *(int *)0x8C15D75C;
            t23 = *(short *)((((*(short *)((((t17 << 2) + t18) + 0x0))) << 1) + ((((struct o1C_int *)0x8C15D920)->v))));
            t26 = *(short *)((((((struct o1C_int *)0x8C15D920)->v)) + ((*(short *)((((t17 << 2) + t18) + 0x2))) << 1)));
            t28 = *(int *)(((int)_builtin_get_gbr() + 48));
            *(unsigned int *)(((int)stk + 0)) = ((((t26 << 1) + t26) << 2) + t28);
            *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 0))) + 0xC);
            if (((((struct o8_float *)((((((t23 << 1) + t23) << 2) + t28) + 0xC)))->v)) == 0.0f) {
                t32 = *(short *)((((t17 << 2) + t18) + 0x0));
                t11 = 0x8;
                t11 = (t11 + 0x8C15D920);
                u35 = *(float *)((t11 + 0x0));
                u16 = 1.0f;
                t11 = 0x8;
                u15 = (*(float *)((t11 + ((*(int *)(((int)_builtin_get_gbr() + 44))) + (((t32 << 1) + t32) << 2)))));
                t37 = t11;
                t11 = 0x4;
                u15 = (u15 + u35);
                t11 = (t11 + 0x8C15D920);
                u16 = (u16 / u15);
                *(float *)(((((((t23 << 1) + t23) << 2) + t28) + 0xC) + t37)) = (u16 * 0.25f);
                t38 = *(short *)((((t17 << 2) + t18) + 0x0));
                u14 = (*(float *)((t11 + 0x0)));
                t11 = 0x4;
                u43 = (u2 * u4);
                u44 = (((*(float *)((t11 + ((*(int *)(((int)_builtin_get_gbr() + 44))) + (((t38 << 1) + t38) << 2))))) + u14) * u43);
                u14 = u16;
                u15 = u8;
                u45 = u15;
                u45 = u45 + u14 * u44;
                u15 = u45;
                *(float *)(((((((t23 << 1) + t23) << 2) + t28) + 0xC) + t11)) = u15;
                t46 = *(short *)((((t17 << 2) + t18) + 0x0));
                u14 = ((((struct o0_float *)0x8C15D920)->v));
                u15 = u7;
                u51 = ((*(float *)((((*(int *)(((int)_builtin_get_gbr() + 44))) + (((t46 << 1) + t46) << 2)) + 0x0))) + u14);
                u14 = u16;
                u52 = (u2 * u3);
                u53 = (u51 * u52);
                u54 = u15;
                u54 = u54 + u14 * u53;
                u15 = u54;
                (((struct oC_float *)(((((t23 << 1) + t23) << 2) + t28)))->v) = u15;
            }
            if (((((struct o8_float *)((*(int *)(((int)stk + 4)))))->v)) == 0.0f) {
                t62 = *(short *)((((t17 << 2) + t18) + 0x2));
                t11 = 0x8;
                t11 = (t11 + 0x8C15D920);
                u16 = 1.0f;
                u64 = *(float *)((t11 + 0x0));
                t65 = *(int *)(((int)stk + 4));
                t11 = 0x8;
                u15 = (*(float *)((t11 + ((*(int *)(((int)_builtin_get_gbr() + 44))) + (((t62 << 1) + t62) << 2)))));
                u15 = (u15 + u64);
                u16 = (u16 / u15);
                *(float *)((t65 + t11)) = (u16 * 0.25f);
                t68 = *(short *)((((t17 << 2) + t18) + 0x2));
                t69 = *(int *)(((int)stk + 4));
                t11 = (((t68 << 1) + t68) << 2);
                t72 = ((*(int *)(((int)_builtin_get_gbr() + 44))) + t11);
                t11 = 0x4;
                t11 = (t11 + 0x8C15D920);
                u14 = (*(float *)((t11 + 0x0)));
                t11 = 0x4;
                u15 = u8;
                u75 = ((*(float *)((t11 + t72))) + u14);
                u14 = u16;
                u76 = (u2 * u4);
                u77 = (u75 * u76);
                u78 = u15;
                u78 = u78 + u14 * u77;
                u15 = u78;
                *(float *)((t69 + t11)) = u15;
                t79 = *(short *)((((t17 << 2) + t18) + 0x2));
                t80 = *(int *)(((int)stk + 4));
                u14 = ((((struct o0_float *)0x8C15D920)->v));
                t11 = (((t79 << 1) + t79) << 2);
                u15 = u7;
                u85 = ((*(float *)((((*(int *)(((int)_builtin_get_gbr() + 44))) + t11) + 0x0))) + u14);
                u14 = u16;
                u86 = (u2 * u3);
                u87 = (u85 * u86);
                u88 = u15;
                u88 = u88 + u14 * u87;
                u15 = u88;
                *(float *)((t80 + 0x0)) = u15;
            }
            *(unsigned int *)((t13 + 0x0)) = 0xF0000000;
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = (*(float *)((((((t23 << 1) + t23) << 2) + t28) + 0x0)));
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct o4_float *)(((((t23 << 1) + t23) << 2) + t28)))->v));
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct o8_float *)(((((t23 << 1) + t23) << 2) + t28)))->v));
            t13 = (t13 + 0x4);
            t97 = *(int *)(((int)stk + 0));
            *(float *)((t13 + 0x0)) = (*(float *)((t97 + 0x0)));
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct o4_float *)(t97))->v));
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct o8_float *)(t97))->v));
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct oC_float *)(((((t23 << 1) + t23) << 2) + t28)))->v));
            _builtin_prefetch((void *)t13);
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct o4_float *)((((((t23 << 1) + t23) << 2) + t28) + 0xC)))->v));
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct o8_float *)((((((t23 << 1) + t23) << 2) + t28) + 0xC)))->v));
            t13 = (t13 + 0x4);
            _builtin_prefetch((void *)t13);
            t13 = (t13 + 0x18);
            *(unsigned int *)((t13 + 0x0)) = 0xF0000000;
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = (*(float *)((t97 + 0x0)));
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct o4_float *)(t97))->v));
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct o8_float *)(t97))->v));
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct oC_float *)(((((t23 << 1) + t23) << 2) + t28)))->v));
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct o4_float *)((((((t23 << 1) + t23) << 2) + t28) + 0xC)))->v));
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct o8_float *)((((((t23 << 1) + t23) << 2) + t28) + 0xC)))->v));
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = (*(float *)(((*(int *)(((int)stk + 4))) + 0x0)));
            _builtin_prefetch((void *)t13);
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct o4_float *)((*(int *)(((int)stk + 4)))))->v));
            t13 = (t13 + 0x4);
            *(float *)((t13 + 0x0)) = ((((struct o8_float *)((*(int *)(((int)stk + 4)))))->v));
            t13 = (t13 + 0x4);
            _builtin_prefetch((void *)t13);
            t13 = (t13 + 0x18);
            if ((unsigned int)t12 < (unsigned int)(a5 - 2)) continue;
            break;
        }
        t121 = t12;
        t122 = t13;
    }
    t130 = *(short *)((t121 + 0x0));
    t131 = *(int *)0x8C15D75C;
    t132 = (((struct o1C_int *)0x8C15D920)->v);
    *(unsigned int *)(((int)stk + 0)) = t132;
    *(unsigned int *)(((int)stk + 4)) = (t131 + (t130 << 2));
    t137 = *(short *)((((*(short *)(((t131 + (t130 << 2)) + 0x0))) << 1) + t132));
    *(unsigned short *)(((int)stk + 0)) = (*(short *)(((*(int *)(((int)stk + 0))) + ((*(short *)(((*(int *)(((int)stk + 4))) + 0x2))) << 1))));
    t142 = *(int *)(((int)_builtin_get_gbr() + 48));
    *(unsigned int *)(((int)stk + 4)) = t142;
    t143 = *(short *)(((int)stk + 0));
    t144 = *(int *)(((int)stk + 4));
    if (((((struct o8_float *)((((((t137 << 1) + t137) << 2) + t142) + 0xC)))->v)) == 0.0f) {
        t147 = *(short *)(((t131 + (t130 << 2)) + 0x0));
        u150 = (((struct o8_float *)0x8C15D920)->v);
        u151 = (((struct o8_float *)(((*(int *)(((int)_builtin_get_gbr() + 44))) + (((t147 << 1) + t147) << 2))))->v);
        (((struct o8_float *)((((((t137 << 1) + t137) << 2) + t142) + 0xC)))->v) = ((1.0f / (u151 + u150)) * 0.25f);
        t152 = *(short *)(((t131 + (t130 << 2)) + 0x0));
        u157 = (u2 * u4);
        u159 = ((((((struct o4_float *)(((*(int *)(((int)_builtin_get_gbr() + 44))) + (((t152 << 1) + t152) << 2))))->v)) + ((((struct o4_float *)0x8C15D920)->v))) * u157);
        u160 = u8;
        u160 = u160 + ((1.0f / (u151 + u150))) * u159;
        (((struct o4_float *)((((((t137 << 1) + t137) << 2) + t142) + 0xC)))->v) = u160;
        t161 = *(short *)(((t131 + (t130 << 2)) + 0x0));
        u166 = (u2 * u3);
        u168 = (((*(float *)((((*(int *)(((int)_builtin_get_gbr() + 44))) + (((t161 << 1) + t161) << 2)) + 0x0))) + ((((struct o0_float *)0x8C15D920)->v))) * u166);
        u169 = u7;
        u169 = u169 + ((1.0f / (u151 + u150))) * u168;
        (((struct oC_float *)(((((t137 << 1) + t137) << 2) + t142)))->v) = u169;
    }
    if (((((struct o8_float *)((((((t143 << 1) + t143) << 2) + t144) + 0xC)))->v)) == 0.0f) {
        t180 = *(short *)(((t131 + (t130 << 2)) + 0x2));
        u182 = (((struct o8_float *)0x8C15D920)->v);
        u184 = (((struct o8_float *)(((*(int *)(((int)_builtin_get_gbr() + 44))) + (((t180 << 1) + t180) << 2))))->v);
        (((struct o8_float *)((((((t143 << 1) + t143) << 2) + t144) + 0xC)))->v) = ((1.0f / (u184 + u182)) * 0.25f);
        t185 = *(short *)(((t131 + (t130 << 2)) + 0x2));
        u190 = (u2 * u4);
        u192 = ((((((struct o4_float *)(((*(int *)(((int)_builtin_get_gbr() + 44))) + (((t185 << 1) + t185) << 2))))->v)) + ((((struct o4_float *)0x8C15D920)->v))) * u190);
        u193 = u8;
        u193 = u193 + ((1.0f / (u184 + u182))) * u192;
        (((struct o4_float *)((((((t143 << 1) + t143) << 2) + t144) + 0xC)))->v) = u193;
        t194 = *(short *)(((t131 + (t130 << 2)) + 0x2));
        u199 = (u2 * u3);
        u201 = (((*(float *)((((*(int *)(((int)_builtin_get_gbr() + 44))) + (((t194 << 1) + t194) << 2)) + 0x0))) + ((((struct o0_float *)0x8C15D920)->v))) * u199);
        u202 = u7;
        u202 = u202 + ((1.0f / (u184 + u182))) * u201;
        (((struct oC_float *)(((((t143 << 1) + t143) << 2) + t144)))->v) = u202;
    }
    *(unsigned int *)((t122 + 0x0)) = 0xF0000000;
    (((struct o4_float *)(t122))->v) = (*(float *)((((((t137 << 1) + t137) << 2) + t142) + 0x0)));
    (((struct o8_float *)(t122))->v) = ((((struct o4_float *)(((((t137 << 1) + t137) << 2) + t142)))->v));
    (((struct oC_float *)(t122))->v) = ((((struct o8_float *)(((((t137 << 1) + t137) << 2) + t142)))->v));
    (((struct o10_float *)(t122))->v) = (*(float *)((((((t143 << 1) + t143) << 2) + t144) + 0x0)));
    (((struct o14_float *)(t122))->v) = ((((struct o4_float *)(((((t143 << 1) + t143) << 2) + t144)))->v));
    (((struct o18_float *)(t122))->v) = ((((struct o8_float *)(((((t143 << 1) + t143) << 2) + t144)))->v));
    (((struct o1C_float *)(t122))->v) = ((((struct oC_float *)(((((t137 << 1) + t137) << 2) + t142)))->v));
    _builtin_prefetch((void *)(t122 + 0x1C));
    (((struct o20_float *)(t122))->v) = ((((struct o4_float *)((((((t137 << 1) + t137) << 2) + t142) + 0xC)))->v));
    (((struct o24_float *)(t122))->v) = ((((struct o8_float *)((((((t137 << 1) + t137) << 2) + t142) + 0xC)))->v));
    _builtin_prefetch((void *)(t122 + 0x28));
    *(unsigned int *)((((t5 << 2) + t6) + 0x0)) = ((*(int *)((((t5 << 2) + t6) + 0x0))) + ((t122 + 0x40) - (*(int *)(((int)stk + 8)))));
    t225 = *(int *)0x8C15D8D0;
    *(unsigned int *)((((((struct o8_int *)0x8C12EA4C)->v)) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)t225 >> 16) >> 8));
    t227 = (((struct o0_int *)0x8C12EA4C)->v);
    t228 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)t225 >> 16) >> 8)) << 2) + t227) + 0x0));
    *(unsigned int *)(((int)stk + 8)) = ((0x3FFFFFF & t228) | 0xE0000000);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t228 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t228 >> 16) >> 8);
    if (((*(int *)0x8C15D8D0) & 0x1400) != 0) {
        kmyMemCopy(((0x3FFFFFF & t228) | 0xE0000000), 0x8C15D8D0, 0x40);
        _builtin_prefetch((void *)((0x3FFFFFF & t228) | 0xE0000000));
        _builtin_prefetch((void *)(((0x3FFFFFF & t228) | 0xE0000000) + 0x20));
        t233 = (((0x3FFFFFF & t228) | 0xE0000000) + 0x40);
    } else {
        kmyMemCopy(((0x3FFFFFF & t228) | 0xE0000000), 0x8C15D8D0, 0x20);
        _builtin_prefetch((void *)((0x3FFFFFF & t228) | 0xE0000000));
        t233 = (((0x3FFFFFF & t228) | 0xE0000000) + 0x20);
    }
    *(unsigned int *)((t233 + 0x0)) = 0xF0000000;
    (((struct o4_float *)(t233))->v) = (*(float *)((((((t143 << 1) + t143) << 2) + t144) + 0x0)));
    (((struct o8_float *)(t233))->v) = ((((struct o4_float *)(((((t143 << 1) + t143) << 2) + t144)))->v));
    (((struct oC_float *)(t233))->v) = ((((struct o8_float *)(((((t143 << 1) + t143) << 2) + t144)))->v));
    (((struct o10_float *)(t233))->v) = ((((struct oC_float *)(((((t137 << 1) + t137) << 2) + t142)))->v));
    (((struct o14_float *)(t233))->v) = ((((struct o4_float *)((((((t137 << 1) + t137) << 2) + t142) + 0xC)))->v));
    (((struct o18_float *)(t233))->v) = ((((struct o8_float *)((((((t137 << 1) + t137) << 2) + t142) + 0xC)))->v));
    (((struct o1C_float *)(t233))->v) = ((((struct oC_float *)(((((t143 << 1) + t143) << 2) + t144)))->v));
    _builtin_prefetch((void *)(t233 + 0x1C));
    (((struct o20_float *)(t233))->v) = ((((struct o4_float *)((((((t143 << 1) + t143) << 2) + t144) + 0xC)))->v));
    (((struct o24_float *)(t233))->v) = ((((struct o8_float *)((((((t143 << 1) + t143) << 2) + t144) + 0xC)))->v));
    _builtin_prefetch((void *)(t233 + 0x28));
    *(unsigned int *)(((((0x7 & ((unsigned int)((unsigned int)t225 >> 16) >> 8)) << 2) + t227) + 0x0)) = ((*(int *)(((((0x7 & ((unsigned int)((unsigned int)t225 >> 16) >> 8)) << 2) + t227) + 0x0))) + ((t233 + 0x40) - (*(int *)(((int)stk + 8)))));
    return 0x8;
}

int FUN_8c069b80(int a4, int a5, int a6, int a7)
{
    int stk[39];

    register int R1;
    register int R2;
    int R8;
    int R9;
    int R11;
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
    v0_1 = a7;
    v0_2 = (((struct o2E_short *)(v0_0))->v);
    v0_5 = (v0_2);
    v0_1 = (v0_0);
    if ((v0_2 != 1)) goto L_8C069BA2;
    L_8C069F62:;
    return v0_5;
    L_8C069BA2:;
    *(unsigned short *)(((int)stk + 24)) = 0x0;
    R11 = (0x1);
    v0_2 = (0x0);
    v0_3 = ((((int)stk + 24) + 0x4));
    R8 = (0x80);
    R9 = (0x7);
    L_8C069F54:;
    v0_5 = (0x2E);
    if (((int)(*(short *)(((int)stk + 24))) >= (int)((((struct o2E_short *)(v0_1))->v)))) goto L_8C069F62;
    if (!(((*(short *)(((*(int *)((v0_1 + 0x10))) + ((*(short *)(((int)stk + 24))) << 1)))) == 1))) goto L_8C069F4E;
    v0_5 = *(int *)((((*(short *)(((int)stk + 24))) << 2) + (*(int *)((v0_1 + 0x14)))));
    FUN_8c020c08(v0_3, 0x0, ((((((((struct o2C_short *)(v0_1))->v)) + 0x7) >> 1) >> 1) >> 1));
    v0_4 = (v0_5);
    v0_0 = (v0_2);
    if (((int)(*(short *)((v0_5 + 0x4))) <= 0)) goto L_8C069C74;
    goto L_8C069C14;
    L_8C069F4E:;
    *(unsigned short *)(((int)stk + 24)) = ((*(short *)(((int)stk + 24))) + 0x1);
    goto L_8C069F54;
    L_8C069C14:;
    v0_5 = *(short *)((((*(int *)((v0_4 + 0x8))) + (((short)v0_0 << 1) + ((short)v0_0 << 2))) + 0x0));
    *(unsigned char *)((v0_3 + ((unsigned int)((unsigned int)v0_5 >> 2) >> 1))) = ((*(signed char *)((v0_3 + ((unsigned int)((unsigned int)v0_5 >> 2) >> 1)))) | ((int)R11 << (int)(v0_5 & R9)));
    v0_5 = *(short *)((((*(int *)((v0_4 + 0x8))) + (((short)v0_0 << 1) + ((short)v0_0 << 2))) + 0x2));
    *(unsigned char *)((v0_3 + ((unsigned int)((unsigned int)v0_5 >> 2) >> 1))) = ((*(signed char *)((v0_3 + ((unsigned int)((unsigned int)v0_5 >> 2) >> 1)))) | ((int)R11 << (int)(v0_5 & R9)));
    v0_5 = *(short *)((((*(int *)((v0_4 + 0x8))) + (((short)v0_0 << 1) + ((short)v0_0 << 2))) + 0x4));
    *(unsigned char *)((v0_3 + ((unsigned int)((unsigned int)v0_5 >> 2) >> 1))) = ((*(signed char *)((v0_3 + ((unsigned int)((unsigned int)v0_5 >> 2) >> 1)))) | ((int)R11 << (int)(v0_5 & R9)));
    v0_5 = (int)(short)(v0_0 + 0x1) < (int)(*(short *)((v0_4 + 0x4)));
    v0_0 = ((v0_0 + 0x1));
    if (v0_5) goto L_8C069C14;
    L_8C069C74:;
    *(unsigned short *)((v0_4 + 0x1C)) = v0_2;
    v0_0 = (v0_2);
    if (((unsigned int)0x0 >= (unsigned int)((unsigned int)((unsigned int)(((((struct o2C_short *)(v0_1))->v)) + 0x7) >> 2) >> 1))) goto L_8C069D26;
    L_8C069C8A:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & R11) == 0)) goto L_8C069C9A;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C069C9A:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x2) == 0)) goto L_8C069CAC;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C069CAC:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x4) == 0)) goto L_8C069CBE;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C069CBE:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x8) == 0)) goto L_8C069CD0;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C069CD0:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x10) == 0)) goto L_8C069CE2;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C069CE2:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x20) == 0)) goto L_8C069CF4;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C069CF4:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x40) == 0)) goto L_8C069D06;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C069D06:;
    v0_5 = ((unsigned char)(*(signed char *)((v0_3 + v0_0))) & R8) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_5) goto L_8C069D18;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C069D18:;
    if (((unsigned int)v0_0 < (unsigned int)((unsigned int)((unsigned int)(((((struct o2C_short *)(v0_1))->v)) + 0x7) >> 2) >> 1))) goto L_8C069C8A;
    L_8C069D26:;
    if (((*(short *)((v0_4 + 0x1C))) != ((((struct o2C_short *)(v0_1))->v)))) goto L_8C069D36;
    goto L_8C069F4E;
    L_8C069D36:;
    if ((((*(short *)((v0_4 + 0x1C))) << 1) == 0)) goto L_8C069DD2;
    if (((*(int *)0x8C0CCD50) == 0)) goto L_8C069DC0;
    v0_5 = ((FUN_8c020730(((*(short *)((v0_4 + 0x1C))) << 1))));
    L_8C069DCE:;
    *(unsigned int *)((v0_4 + 0x18)) = v0_5;
    L_8C069DD2:;
    if (((*(int *)((v0_4 + 0x18))) != 0)) goto L_8C069E06;
    ERM_fn_vClearLastError();
    *(int *)((int)stk + 20) = 0xD7;
    *(int *)((int)stk + 16) = 0x8C0C13D0;
    v0_0 = v0_2;
    *(int *)((int)stk + 12) = v0_0;
    *(int *)((int)stk + 8) = 0xFF;
    *(int *)((int)stk + 4) = 0xFF;
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, v0_0, 0x8C0C13D0, 0xD7);
    L_8C069E06:;
    FUN_8c020c08((*(int *)((v0_4 + 0x18))), 0x0, ((*(short *)((v0_4 + 0x1C))) << 1));
    v0_0 = (v0_2);
    v0_5 = (v0_2);
    if (((unsigned int)0x0 < (unsigned int)((unsigned int)((unsigned int)(((((struct o2C_short *)(v0_1))->v)) + 0x7) >> 2) >> 1))) goto L_8C069E2C;
    goto L_8C069F4E;
    L_8C069E2C:;
    v0_6 = (v0_0);
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & R11) == 0)) goto L_8C069E48;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = ((v0_0 << 2) << 1);
    v0_5 = ((v0_5 + 0x1));
    L_8C069E48:;
    v0_6 = (((v0_6 << 2) << 1));
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x2) == 0)) goto L_8C069E66;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x1);
    v0_5 = ((v0_5 + 0x1));
    L_8C069E66:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x4) == 0)) goto L_8C069E80;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x2);
    v0_5 = ((v0_5 + 0x1));
    L_8C069E80:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x8) == 0)) goto L_8C069E9A;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x3);
    v0_5 = ((v0_5 + 0x1));
    L_8C069E9A:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x10) == 0)) goto L_8C069EB4;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x4);
    v0_5 = ((v0_5 + 0x1));
    L_8C069EB4:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x20) == 0)) goto L_8C069ECE;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x5);
    v0_5 = ((v0_5 + 0x1));
    L_8C069ECE:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x40) == 0)) goto L_8C069EE8;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x6);
    v0_5 = ((v0_5 + 0x1));
    L_8C069EE8:;
    v0_7 = ((unsigned char)(*(signed char *)((v0_3 + v0_0))) & R8) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_7) goto L_8C069F00;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x7);
    v0_5 = ((v0_5 + 0x1));
    L_8C069F00:;
    v0_6 = (((((struct o2C_short *)(v0_1))->v)));
    if (((unsigned int)v0_0 >= (unsigned int)((unsigned int)((unsigned int)(v0_6 + 0x7) >> 2) >> 1))) goto L_8C069F4E;
    goto L_8C069E2C;
    L_8C069DC0:;
    v0_5 = ((FUN_8c020624(((*(short *)((v0_4 + 0x1C))) << 1))));
    goto L_8C069DCE;
}

int FUN_8c034e40(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9)
{
    int stk[13];
    register int t4;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register float u15;
    register int t17;
    register int t22;
    register int t20;
    register int t26;
    register int t28;
    register int t32;
    register int t33;
    register int t34;
    register int t43;
    register int t45;
    register int t48;
    register float u55;
    register float u58;
    register int t63;
    register int t70;
    register float u85;
    register float u90;
    register int t105;
    register int t107;
    register int t110;
    register float u117;
    register float u120;
    register int t125;
    register int t132;
    register float u147;
    register float u152;
    register int t155;
    register int t157;
    register int t161;
    register int t162;
    register int t163;
    int t172;
    register int t201;
    register float u175;
    register float u176;
    register float u180;
    register float u185;
    register float u186;
    register float u190;
    register int t5;
    register float u12;
    register float u13;
    register float u14;
    register float u16;

    *(unsigned int *)(((int)stk + 16)) = a4;
    t4 = (*(int *)((((((struct o0_int *)0x8C1753E8)->v)) + 0x8)));
    *(unsigned int *)(((int)stk + 20)) = (((int)(((unsigned int)t4 << 1) | ((unsigned int)t4 >> 31))) & 0x1);
    t6 = 0x0;
    t7 = a5;
    t8 = a6;
    t9 = 0x2;
    t10 = 0x0;
    t11 = 0x0;
    u15 = f4;
    for (;;) {
        t17 = *(int *)(((int)stk + 20));
        t22 = (*(int *)(((*(int *)((0x8C1753E0 + (t10 << 2)))) + 0x8)));
        t20 = (int)(((unsigned int)t22 << 1) | ((unsigned int)t22 >> 31));
        *(unsigned int *)(((int)stk + 20)) = ((t20 & 0x1) | (t17 << 1));
        if ((((t20 & 0x1) | (t17 << 1)) & 0x3) != 2) {
            if ((((t20 & 0x1) | (t17 << 1)) & 0x3) == 0) {
                t6 = t10;
                t5 = t11;
                t7 = t11;
                t6 = (t6 << 2);
                t26 = ((t11 << 1) + t5);
                t5 = (*(int *)((t6 + 0x8C1753E0)));
                t28 = *(int *)((t5 + 0x4));
                t7 = (t7 << 2);
                *(unsigned int *)((((t26 << 2) + 0x8C17541C) + 0x0)) = (*(int *)((t5 + 0x0)));
                *(unsigned int *)((((t26 << 2) + 0x8C17541C) + 0x4)) = t28;
                *(unsigned int *)((((t26 << 2) + 0x8C17541C) + 0x8)) = (*(int *)((t5 + 0x8)));
                t5 = (*(int *)((0x8C175410 + t6)));
                t32 = *(int *)((t5 + 0x4));
                t33 = *(int *)((t5 + 0x0));
                t5 = 0x8C17546C;
                *(unsigned int *)(((((t11 << 2) << 1) + 0x8C17544C) + 0x0)) = t33;
                *(unsigned int *)(((((t11 << 2) << 1) + 0x8C17544C) + 0x4)) = t32;
                t5 = (t5 + t7);
                t34 = *(int *)((t6 + 0x8C1753F0));
                t6 = (t6 + 0x8C175400);
                *(unsigned int *)((t5 + 0x0)) = (*(int *)((t34 + 0x0)));
                t5 = (*(int *)((t6 + 0x0)));
                *(unsigned int *)((t7 + 0x8C17547C)) = (*(int *)((t5 + 0x0)));
                t11 = (t11 + 0x1);
            } else {
                if ((((t20 & 0x1) | (t17 << 1)) & 0x3) == 1) {
                    t8 = (*(int *)(((int)stk + 16)));
                    t7 = (*(int *)(((int)_builtin_get_gbr() + 44)));
                    t6 = (*(short *)((t8 + (t9 << 1))));
                    t43 = t6;
                    t6 = (t6 << 1);
                    t6 = (t6 + t43);
                    t45 = *(short *)((t8 + (t10 << 1)));
                    t6 = (t6 << 2);
                    t5 = t45;
                    t48 = ((t45 << 1) + t5);
                    t5 = 0x80;
                    t6 = (t6 + t7);
                    u14 = (*(float *)((t5 + (*(int *)(((int)_builtin_get_gbr() + 88))))));
                    u15 = ((((struct o8_float *)(t6))->v));
                    t7 = (t7 + (t48 << 2));
                    u14 = (u14 - u15);
                    u13 = ((((struct o8_float *)(t7))->v));
                    u13 = (u13 - u15);
                    u15 = (*(float *)((t6 + 0x0)));
                    u16 = u14;
                    u16 = (u16 / u13);
                    u14 = (*(float *)((t7 + 0x0)));
                    u13 = u15;
                    u14 = (u14 - u15);
                    u12 = u16;
                    t8 = ((int)stk + 4);
                    u55 = u13;
                    u55 = u55 + u12 * u14;
                    u13 = u55;
                    t8 = (t8 + 0x24);
                    *(float *)(((int)stk + 40)) = u13;
                    u14 = ((((struct o4_float *)(t7))->v));
                    t7 = 0x1;
                    u15 = ((((struct o4_float *)(t6))->v));
                    u14 = (u14 - u15);
                    u13 = u15;
                    u58 = u13;
                    u58 = u58 + u12 * u14;
                    u13 = u58;
                    *(float *)(((int)stk + 44)) = u13;
                    u14 = (*(float *)((t5 + (*(int *)(((int)_builtin_get_gbr() + 88))))));
                    *(float *)(((int)stk + 48)) = u14;
                    t6 = (*(int *)(((int)_builtin_get_gbr() + 88)));
                    FUN_8c08b1ec(t6, t7, t8, ((((t11 << 1) + t11) << 2) + 0x8C17541C), u15, f5, f6, f7, f8, f9);
                    t5 = 0x8C17546C;
                    t7 = t10;
                    t5 = (t5 + (t11 << 2));
                    *(unsigned int *)(((int)stk + 12)) = (t11 << 2);
                    t7 = (t7 << 2);
                    t63 = t5;
                    *(int *)((int)stk + 0) = t63;
                    *(unsigned int *)(((int)stk + 8)) = t7;
                    t7 = (*(int *)((t7 + 0x8C1753F0)));
                    t9 = (t9 << 2);
                    u15 = u16;
                    t7 = (*(int *)((t7 + 0x0)));
                    *(unsigned int *)(((int)stk + 4)) = t9;
                    t6 = (*(int *)((t9 + 0x8C1753F0)));
                    t6 = (*(int *)((t6 + 0x0)));
                    t5 = 0x8C17547C;
                    *(unsigned int *)((t63 + 0x0)) = (FUN_8c0423de(t6, t7, u15));
                    u15 = u16;
                    t5 = (t5 + (*(int *)(((int)stk + 12))));
                    t70 = t5;
                    *(int *)((int)stk + 0) = t70;
                    t7 = (*(int *)((0x8C175400 + (*(int *)(((int)stk + 8))))));
                    t7 = (*(int *)((t7 + 0x0)));
                    t6 = (*(int *)((0x8C175400 + (*(int *)(((int)stk + 4))))));
                    t6 = (*(int *)((t6 + 0x0)));
                    t8 = t11;
                    u12 = u16;
                    t8 = (t8 << 2);
                    *(unsigned int *)((t70 + 0x0)) = (FUN_8c0423de(t6, t7, u15));
                    t7 = (*(int *)(((int)stk + 4)));
                    t8 = (t8 << 1);
                    t11 = (t11 + 0x1);
                    t7 = (t7 + 0x8C175410);
                    t5 = (*(int *)((t7 + 0x0)));
                    t8 = (t8 + 0x8C17544C);
                    *(unsigned int *)(((int)stk + 28)) = t5;
                    t6 = (*(int *)(((int)stk + 8)));
                    u15 = (*(float *)((t5 + 0x0)));
                    t6 = (t6 + 0x8C175410);
                    t5 = (*(int *)((t6 + 0x0)));
                    u13 = u15;
                    u14 = (*(float *)((t5 + 0x0)));
                    u14 = (u14 - u15);
                    u85 = u13;
                    u85 = u85 + u12 * u14;
                    u13 = u85;
                    *(float *)((t8 + 0x0)) = u13;
                    t5 = (*(int *)((t7 + 0x0)));
                    *(unsigned int *)(((int)stk + 24)) = t5;
                    u15 = ((((struct o4_float *)(t5))->v));
                    u14 = ((((struct o4_float *)((*(int *)((t6 + 0x0)))))->v));
                    u13 = u15;
                    u14 = (u14 - u15);
                    u90 = u13;
                    u90 = u90 + u12 * u14;
                    u13 = u90;
                    (((struct o4_float *)(t8))->v) = u13;
                }
            }
        } else {
            t8 = (*(int *)(((int)stk + 16)));
            t7 = (*(int *)(((int)_builtin_get_gbr() + 44)));
            t6 = (*(short *)((t8 + (t10 << 1))));
            t105 = t6;
            t6 = (t6 << 1);
            t6 = (t6 + t105);
            t107 = *(short *)((t8 + (t9 << 1)));
            t6 = (t6 << 2);
            t5 = t107;
            t110 = ((t107 << 1) + t5);
            t5 = 0x80;
            t6 = (t6 + t7);
            u14 = (*(float *)((t5 + (*(int *)(((int)_builtin_get_gbr() + 88))))));
            u15 = ((((struct o8_float *)(t6))->v));
            t7 = (t7 + (t110 << 2));
            u14 = (u14 - u15);
            u13 = ((((struct o8_float *)(t7))->v));
            u13 = (u13 - u15);
            u15 = (*(float *)((t6 + 0x0)));
            u16 = u14;
            u16 = (u16 / u13);
            u14 = (*(float *)((t7 + 0x0)));
            u13 = u15;
            u14 = (u14 - u15);
            u12 = u16;
            t8 = ((int)stk + 4);
            u117 = u13;
            u117 = u117 + u12 * u14;
            u13 = u117;
            t8 = (t8 + 0x24);
            *(float *)(((int)stk + 40)) = u13;
            u14 = ((((struct o4_float *)(t7))->v));
            t7 = 0x1;
            u15 = ((((struct o4_float *)(t6))->v));
            u14 = (u14 - u15);
            u13 = u15;
            u120 = u13;
            u120 = u120 + u12 * u14;
            u13 = u120;
            *(float *)(((int)stk + 44)) = u13;
            u14 = (*(float *)((t5 + (*(int *)(((int)_builtin_get_gbr() + 88))))));
            *(float *)(((int)stk + 48)) = u14;
            t6 = (*(int *)(((int)_builtin_get_gbr() + 88)));
            FUN_8c08b1ec(t6, t7, t8, ((((t11 << 1) + t11) << 2) + 0x8C17541C), u15, f5, f6, f7, f8, f9);
            t5 = 0x8C17546C;
            t9 = (t9 << 2);
            t6 = t10;
            t5 = (t5 + (t11 << 2));
            *(unsigned int *)(((int)stk + 12)) = (t11 << 2);
            t6 = (t6 << 2);
            t125 = t5;
            *(int *)((int)stk + 0) = t125;
            *(unsigned int *)(((int)stk + 8)) = t9;
            t7 = (*(int *)((t9 + 0x8C1753F0)));
            u15 = u16;
            t7 = (*(int *)((t7 + 0x0)));
            *(unsigned int *)(((int)stk + 4)) = t6;
            t6 = (*(int *)((t6 + 0x8C1753F0)));
            t6 = (*(int *)((t6 + 0x0)));
            t5 = 0x8C17547C;
            *(unsigned int *)((t125 + 0x0)) = (FUN_8c0423de(t6, t7, u15));
            u15 = u16;
            t5 = (t5 + (*(int *)(((int)stk + 12))));
            t132 = t5;
            *(int *)((int)stk + 0) = t132;
            t7 = (*(int *)((0x8C175400 + (*(int *)(((int)stk + 8))))));
            t7 = (*(int *)((t7 + 0x0)));
            t6 = (*(int *)((0x8C175400 + (*(int *)(((int)stk + 4))))));
            t6 = (*(int *)((t6 + 0x0)));
            t8 = t11;
            u12 = u16;
            t8 = (t8 << 2);
            *(unsigned int *)((t132 + 0x0)) = (FUN_8c0423de(t6, t7, u15));
            t7 = (*(int *)(((int)stk + 4)));
            t8 = (t8 << 1);
            t11 = (t11 + 0x1);
            t7 = (t7 + 0x8C175410);
            t5 = (*(int *)((t7 + 0x0)));
            t8 = (t8 + 0x8C17544C);
            *(unsigned int *)(((int)stk + 36)) = t5;
            t6 = (*(int *)(((int)stk + 8)));
            u15 = (*(float *)((t5 + 0x0)));
            t6 = (t6 + 0x8C175410);
            t5 = (*(int *)((t6 + 0x0)));
            u13 = u15;
            u14 = (*(float *)((t5 + 0x0)));
            u14 = (u14 - u15);
            u147 = u13;
            u147 = u147 + u12 * u14;
            u13 = u147;
            *(float *)((t8 + 0x0)) = u13;
            t5 = (*(int *)((t7 + 0x0)));
            *(unsigned int *)(((int)stk + 32)) = t5;
            u15 = ((((struct o4_float *)(t5))->v));
            u14 = ((((struct o4_float *)((*(int *)((t6 + 0x0)))))->v));
            u13 = u15;
            u14 = (u14 - u15);
            u152 = u13;
            u152 = u152 + u12 * u14;
            u13 = u152;
            (((struct o4_float *)(t8))->v) = u13;
            t6 = t10;
            t5 = t11;
            t7 = t11;
            t6 = (t6 << 2);
            t155 = ((t11 << 1) + t5);
            t5 = (*(int *)((t6 + 0x8C1753E0)));
            t157 = *(int *)((t5 + 0x4));
            t7 = (t7 << 2);
            *(unsigned int *)((((t155 << 2) + 0x8C17541C) + 0x0)) = (*(int *)((t5 + 0x0)));
            *(unsigned int *)((((t155 << 2) + 0x8C17541C) + 0x4)) = t157;
            *(unsigned int *)((((t155 << 2) + 0x8C17541C) + 0x8)) = (*(int *)((t5 + 0x8)));
            t5 = (*(int *)((0x8C175410 + t6)));
            t161 = *(int *)((t5 + 0x4));
            t162 = *(int *)((t5 + 0x0));
            t5 = 0x8C17546C;
            *(unsigned int *)(((((t11 << 2) << 1) + 0x8C17544C) + 0x0)) = t162;
            *(unsigned int *)(((((t11 << 2) << 1) + 0x8C17544C) + 0x4)) = t161;
            t5 = (t5 + t7);
            t163 = *(int *)((t6 + 0x8C1753F0));
            t6 = (t6 + 0x8C175400);
            *(unsigned int *)((t5 + 0x0)) = (*(int *)((t163 + 0x0)));
            t5 = (*(int *)((t6 + 0x0)));
            *(unsigned int *)((t7 + 0x8C17547C)) = (*(int *)((t5 + 0x0)));
            t11 = (t11 + 0x1);
        }
        t9 = t10;
        t5 = 0x3;
        t10 = (t10 + 0x1);
        if ((int)t10 < (int)t5) continue;
        break;
    }
    t172 = *(int *)(((int)_builtin_get_gbr() + 28));
    t201 = t11;
    if ((0x400 & t172) != 0) {
        if ((t172 & 0x80000) != 0) {
            u175 = (((struct o0_float *)0x8C175428)->v);
            u176 = (((struct o4_float *)0x8C175428)->v);
            u180 = ((((((struct oC_float *)0x8C175428)->v)) - u175) * (((((struct o38_float *)0x8C1753E8)->v)) - u176));
            t201 = t11;
            if (0.0f > ((((((((struct o10_float *)0x8C175428)->v)) - u176) * (((((struct o34_float *)0x8C1753E8)->v)) - u175))) - u180)) {
                t201 = 0x0;
            }
        } else {
            u185 = (((struct o0_float *)0x8C175428)->v);
            u186 = (((struct o4_float *)0x8C175428)->v);
            u190 = ((((((struct oC_float *)0x8C175428)->v)) - u185) * (((((struct o38_float *)0x8C1753E8)->v)) - u186));
            t201 = t11;
            if (((((((((struct o10_float *)0x8C175428)->v)) - u186) * (((((struct o34_float *)0x8C1753E8)->v)) - u185))) - u190) > 0.0f) {
                t201 = 0x0;
            }
        }
    }
    return t201;
}

int fn_ucSaveGameTableValue(int a4, int a5)
{
    int stk[9];
    register int t0;
    register int t16;
    register int t19;
    register int t30;
    register int t33;
    register int t44;
    register int t47;
    register int t61;
    register int t64;
    register int t102;
    register int t105;
    register int t122;
    register int t125;

    *(unsigned char *)(((int)stk + 32)) = 0x1;
    t0 = *(short *)((a4 + 0x10));
    if ((((unsigned short)t0 & 0xFC00) != 0x8000) && (((unsigned short)t0 & 0xFC00) != 0x1000)) {
        if (((unsigned short)t0 & 0xFC00) != 0x2000) {
            if (((unsigned short)t0 & 0xFC00) == 0x3000) {
                t16 = *(short *)((a4 + 0x10));
                if (((0x40 & (unsigned short)t16) == 0) && ((0x100 & (unsigned short)t16) == 0)) {
                    t19 = *(short *)((a4 + 0x10));
                    if (((0x80 & (unsigned short)t19) == 0) && ((0x200 & (unsigned short)t19) == 0)) {
                        ERM_fn_vClearLastError();
                        *(int *)((int)stk + 20) = 0xFA;
                        *(int *)((int)stk + 16) = 0x8C0C32EC;
                        *(int *)((int)stk + 12) = 0x0;
                        *(int *)((int)stk + 8) = 0xFF;
                        *(int *)((int)stk + 4) = 0xFF;
                        *(int *)((int)stk + 0) = 0xFFFFFFFF;
                        ERM_fn_vUpdateLastError(0x8, (*(signed char *)0x8C0CFB5C), 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C32EC, 0xFA);
                    } else {
                        SAI_dc_fn_lWriteSaveBuffer((*(int *)((a4 + 0x4))), 0x1, 0x4, a5);
                    }
                } else {
                    SAI_dc_fn_lWriteSaveBuffer((a4 + 0x8), 0x1, 0x4, a5);
                }
            } else {
                if (((unsigned short)t0 & 0xFC00) == 0x4000) {
                    t30 = *(short *)((a4 + 0x10));
                    if (((0x40 & (unsigned short)t30) == 0) && ((0x100 & (unsigned short)t30) == 0)) {
                        t33 = *(short *)((a4 + 0x10));
                        if (((0x80 & (unsigned short)t33) == 0) && ((0x200 & (unsigned short)t33) == 0)) {
                            ERM_fn_vClearLastError();
                            *(int *)((int)stk + 20) = 0x103;
                            *(int *)((int)stk + 16) = 0x8C0C32EC;
                            *(int *)((int)stk + 12) = 0x0;
                            *(int *)((int)stk + 8) = 0xFF;
                            *(int *)((int)stk + 4) = 0xFF;
                            *(int *)((int)stk + 0) = 0xFFFFFFFF;
                            ERM_fn_vUpdateLastError(0x8, (*(signed char *)0x8C0CFB5C), 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C32EC, 0x103);
                        } else {
                            SAI_dc_fn_lWriteSaveBuffer((*(int *)((a4 + 0x4))), 0x1, 0x4, a5);
                        }
                    } else {
                        SAI_dc_fn_lWriteSaveBuffer((a4 + 0x8), 0x1, 0x4, a5);
                    }
                } else {
                    if (((unsigned short)t0 & 0xFC00) == 0x7000) {
                        t44 = *(short *)((a4 + 0x10));
                        if (((0x40 & (unsigned short)t44) == 0) && ((0x100 & (unsigned short)t44) == 0)) {
                            t47 = *(short *)((a4 + 0x10));
                            if (((0x80 & (unsigned short)t47) == 0) && ((0x200 & (unsigned short)t47) == 0)) {
                                ERM_fn_vClearLastError();
                                *(int *)((int)stk + 20) = 0x124;
                                *(int *)((int)stk + 16) = 0x8C0C32EC;
                                *(int *)((int)stk + 12) = 0x0;
                                *(int *)((int)stk + 8) = 0xFF;
                                *(int *)((int)stk + 4) = 0xFF;
                                *(int *)((int)stk + 0) = 0xFFFFFFFF;
                                ERM_fn_vUpdateLastError(0x8, (*(signed char *)0x8C0CFB5C), 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C32EC, 0x124);
                            } else {
                                *(unsigned int *)(((int)stk + 28)) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x0)));
                                SAI_dc_fn_lWriteSaveBuffer((((int)stk + 24) + 0x5), 0x1, 0x3, a5);
                            }
                        } else {
                            SAI_dc_fn_lWriteSaveBuffer((a4 + 0x8), 0x1, 0x4, a5);
                        }
                    } else {
                        if (((unsigned short)t0 & 0xFC00) == 0x5000) {
                            *(unsigned char *)(((int)stk + 24)) = (*(int *)((a4 + 0xC)));
                            SAI_dc_fn_lWriteSaveBuffer(((int)stk + 24), 0x1, 0x1, a5);
                            t61 = *(short *)((a4 + 0x10));
                            if (((0x40 & (unsigned short)t61) == 0) && ((0x100 & (unsigned short)t61) == 0)) {
                                t64 = *(short *)((a4 + 0x10));
                                if (((0x80 & (unsigned short)t64) == 0) && ((0x200 & (unsigned short)t64) == 0)) {
                                    ERM_fn_vClearLastError();
                                    *(int *)((int)stk + 20) = 0x13D;
                                    *(int *)((int)stk + 16) = 0x8C0C32EC;
                                    *(int *)((int)stk + 12) = 0x0;
                                    *(int *)((int)stk + 8) = 0xFF;
                                    *(int *)((int)stk + 4) = 0xFF;
                                    *(int *)((int)stk + 0) = 0xFFFFFFFF;
                                    ERM_fn_vUpdateLastError(0x8, (*(signed char *)0x8C0CFB5C), 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C32EC, 0x13D);
                                } else {
                                    SAI_dc_fn_lWriteSaveBuffer((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0xC))), 0x1, a5);
                                }
                            } else {
                                SAI_dc_fn_lWriteSaveBuffer((*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x1, a5);
                            }
                        } else {
                            *(unsigned char *)(((int)stk + 32)) = 0x0;
                        }
                    }
                }
            }
        } else {
            t102 = *(short *)((a4 + 0x10));
            if (((0x40 & (unsigned short)t102) == 0) && ((0x100 & (unsigned short)t102) == 0)) {
                t105 = *(short *)((a4 + 0x10));
                if (((0x80 & (unsigned short)t105) == 0) && ((0x200 & (unsigned short)t105) == 0)) {
                    ERM_fn_vClearLastError();
                    *(int *)((int)stk + 20) = 0xF1;
                    *(int *)((int)stk + 16) = 0x8C0C32EC;
                    *(int *)((int)stk + 12) = 0x0;
                    *(int *)((int)stk + 8) = 0xFF;
                    *(int *)((int)stk + 4) = 0xFF;
                    *(int *)((int)stk + 0) = 0xFFFFFFFF;
                    ERM_fn_vUpdateLastError(0x8, (*(signed char *)0x8C0CFB5C), 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C32EC, 0xF1);
                } else {
                    SAI_dc_fn_lWriteSaveBuffer((*(int *)((a4 + 0x4))), 0x1, 0x2, a5);
                }
            } else {
                SAI_dc_fn_lWriteSaveBuffer((a4 + 0x8), 0x1, 0x2, a5);
            }
        }
    } else {
        t122 = *(short *)((a4 + 0x10));
        if (((0x40 & (unsigned short)t122) == 0) && ((0x100 & (unsigned short)t122) == 0)) {
            t125 = *(short *)((a4 + 0x10));
            if (((0x80 & (unsigned short)t125) == 0) && ((0x200 & (unsigned short)t125) == 0)) {
                ERM_fn_vClearLastError();
                *(int *)((int)stk + 20) = 0xE8;
                *(int *)((int)stk + 16) = 0x8C0C32EC;
                *(int *)((int)stk + 12) = 0x0;
                *(int *)((int)stk + 8) = 0xFF;
                *(int *)((int)stk + 4) = 0xFF;
                *(int *)((int)stk + 0) = 0xFFFFFFFF;
                ERM_fn_vUpdateLastError(0x8, (*(signed char *)0x8C0CFB5C), 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C32EC, 0xE8);
            } else {
                SAI_dc_fn_lWriteSaveBuffer((*(int *)((a4 + 0x4))), 0x1, 0x1, a5);
            }
        } else {
            SAI_dc_fn_lWriteSaveBuffer((a4 + 0x8), 0x1, 0x1, a5);
        }
    }
    return (*(signed char *)(((int)stk + 32)));
}

int FUN_8c0a454e(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[9];
    register float u0;
    register float u1;
    register int t23;
    register float u32;
    register float u38;
    register float u44;
    register float u45;
    register float u48;
    register int t70;
    register float u74;
    register float u75;
    register float u76;
    register float u77;
    register float u78;
    register float u79;
    register float t83;
    register float u165;
    register float u153;
    register float u86;
    register float u87;
    register int t109;
    register float u113;
    register float u114;
    register float u115;
    register float u116;
    register float u117;
    register float u118;
    register float t129;
    register float u130;
    register float u131;
    register float u132;
    register float u133;
    register float u134;
    register float u137;
    register float u135;
    register float u141;
    register float u144;
    register float u139;
    register float u173;
    register float u174;
    register float u175;
    register float u177;
    register float u178;
    register float u179;
    register float u180;
    register float u181;
    register float u182;
    register float u184;
    register float u185;
    register float u186;
    register float u187;
    register float u188;
    register float u189;
    register float u190;
    register float u191;
    register float u193;
    register float u7;
    register float u13;
    register int t209;
    register float u54;
    register float u60;
    register float u93;
    register float u99;
    float s1;

    u0 = *(float *)((a6 + 0x0));
    u1 = ((-u0) + 0.0f);
    if ((u0 + -0.0f) > 0.0f) {
        u1 = (u0 + -0.0f);
    }
    t23 = 0x0;
    if (0.000999999931f > u1) {
        if ((((((struct o4_float *)(a6))->v)) + -0.0f) > 0.0f) {
            u7 = (((((struct o4_float *)(a6))->v)) + -0.0f);
        } else {
            u7 = ((-((((struct o4_float *)(a6))->v))) + 0.0f);
        }
        t23 = 0x0;
        if (0.000999999931f > u7) {
            if ((((((struct o8_float *)(a6))->v)) + -0.0f) > 0.0f) {
                u13 = (((((struct o8_float *)(a6))->v)) + -0.0f);
            } else {
                u13 = ((-((((struct o8_float *)(a6))->v))) + 0.0f);
            }
            t23 = 0x0;
            if (0.000999999931f > u13) {
                t23 = 0x1;
            }
        }
    }
    if ((unsigned char)t23 != 0) {
        *(float *)((a4 + 0x0)) = 0.0f;
        (((struct o4_float *)(a4))->v) = 0.0f;
        (((struct o8_float *)(a4))->v) = 0.0f;
        t209 = 0x8;
    } else {
        u32 = (((((struct o8_float *)(a7))->v)) * ((((struct o4_float *)(a8))->v)));
        *(float *)(((int)stk + 24)) = (((((((struct o4_float *)(a7))->v)) * ((((struct o8_float *)(a8))->v)))) - u32);
        u38 = ((*(float *)((a7 + 0x0))) * ((((struct o8_float *)(a8))->v)));
        *(float *)(((int)stk + 28)) = (((((((struct o8_float *)(a7))->v)) * (*(float *)((a8 + 0x0))))) - u38);
        u44 = (((((struct o4_float *)(a7))->v)) * (*(float *)((a8 + 0x0))));
        *(float *)(((int)stk + 32)) = ((((*(float *)((a7 + 0x0))) * ((((struct o4_float *)(a8))->v)))) - u44);
        u45 = *(float *)(((int)stk + 24));
        u48 = ((-u45) + 0.0f);
        if ((u45 + -0.0f) > 0.0f) {
            u48 = (u45 + -0.0f);
        }
        t70 = 0x0;
        if (0.000999999931f > u48) {
            if (((*(float *)(((int)stk + 28))) + -0.0f) > 0.0f) {
                u54 = ((*(float *)(((int)stk + 28))) + -0.0f);
            } else {
                u54 = ((-(*(float *)(((int)stk + 28)))) + 0.0f);
            }
            t70 = 0x0;
            if (0.000999999931f > u54) {
                if (((*(float *)(((int)stk + 32))) + -0.0f) > 0.0f) {
                    u60 = ((*(float *)(((int)stk + 32))) + -0.0f);
                } else {
                    u60 = ((-(*(float *)(((int)stk + 32)))) + 0.0f);
                }
                t70 = 0x0;
                if (0.000999999931f > u60) {
                    t70 = 0x1;
                }
            }
        }
        if ((unsigned char)t70 != 0) {
            *(float *)((a4 + 0x0)) = 0.0f;
            (((struct o4_float *)(a4))->v) = 0.0f;
            (((struct o8_float *)(a4))->v) = 0.0f;
            t209 = 0x8;
        } else {
            u74 = *(float *)(((int)stk + 24));
            u75 = *(float *)(((int)stk + 28));
            u76 = *(float *)(((int)stk + 32));
            u77 = (u75 * u75);
            u77 = u77 + u74 * u74;
            u78 = u77;
            u78 = u78 + u76 * u76;
            u79 = iaFsrra(u78);
            *(float *)(((int)stk + 24)) = (u79 * (*(float *)(((int)stk + 24))));
            *(float *)(((int)stk + 28)) = (u79 * (*(float *)(((int)stk + 28))));
            *(float *)(((int)stk + 32)) = (u79 * (*(float *)(((int)stk + 32))));
            t83 = FUN_8c07029c((((int)stk + 0) + 0x18), a6);
            u165 = t83;
            if (((signed char)(a9 >> 0)) == 0) {
            } else {
                u153 = t83;
                if ((*(int *)0x8C0D498C) != 1) {
                } else {
                    u86 = *(float *)((a6 + 0x0));
                    u87 = ((-u86) + 0.0f);
                    if ((u86 + -0.0f) > 0.0f) {
                        u87 = (u86 + -0.0f);
                    }
                    t109 = 0x0;
                    if (0.000999999931f > u87) {
                        if ((((((struct o4_float *)(a6))->v)) + -0.0f) > 0.0f) {
                            u93 = (((((struct o4_float *)(a6))->v)) + -0.0f);
                        } else {
                            u93 = ((-((((struct o4_float *)(a6))->v))) + 0.0f);
                        }
                        t109 = 0x0;
                        if (0.000999999931f > u93) {
                            if ((((((struct o8_float *)(a6))->v)) + -0.0f) > 0.0f) {
                                u99 = (((((struct o8_float *)(a6))->v)) + -0.0f);
                            } else {
                                u99 = ((-((((struct o8_float *)(a6))->v))) + 0.0f);
                            }
                            t109 = 0x0;
                            if (0.000999999931f > u99) {
                                t109 = 0x1;
                            }
                        }
                    }
                    if ((unsigned char)t109 == 0) {
                        u113 = *(float *)((a6 + 0x0));
                        u114 = (((struct o4_float *)(a6))->v);
                        u115 = (((struct o8_float *)(a6))->v);
                        u116 = (u114 * u114);
                        u116 = u116 + u113 * u113;
                        u117 = u116;
                        u117 = u117 + u115 * u115;
                        u118 = iaFsrra(u117);
                        *(float *)(((int)stk + 0)) = (u118 * (*(float *)((a6 + 0x0))));
                        *(float *)(((int)stk + 4)) = (u118 * ((((struct o4_float *)(a6))->v)));
                        *(float *)(((int)stk + 8)) = (u118 * ((((struct o8_float *)(a6))->v)));
                    } else {
                        *(float *)(((int)stk + 0)) = 0.0f;
                        *(float *)(((int)stk + 4)) = 0.0f;
                        *(float *)(((int)stk + 8)) = 0.0f;
                    }
                    t129 = FUN_8c07029c(((int)stk + 0), a8);
                    u130 = *(float *)((a6 + 0x0));
                    u131 = (((struct o4_float *)(a6))->v);
                    u132 = (((struct o8_float *)(a6))->v);
                    u133 = (u131 * u131);
                    u133 = u133 + u130 * u130;
                    u134 = u133;
                    u134 = u134 + u132 * u132;
                    u137 = 1.0f;
                    if (t83 > 0.0f) {
                    } else {
                        u135 = 0.0f;
                        if (0.0f > t83) {
                            u135 = -1.0f;
                        }
                        u137 = u135;
                    }
                    u141 = u132;
                    s1 = _builtin_sqrtf(u134);
                    u144 = (s1 * u137);
                    if ((-t129) > 0.927179992f) {
                        u139 = (s1 * u137);
                        u141 = (s1 * u137);
                        u144 = (((1.0f - (-t129)) / 0.0728200078f) * u139);
                    }
                    u153 = u144;
                }
                u165 = u153;
            }
            *(float *)((a4 + 0x0)) = (u165 * (*(float *)(((int)stk + 24))));
            (((struct o4_float *)(a4))->v) = (u165 * (*(float *)(((int)stk + 28))));
            (((struct o8_float *)(a4))->v) = (u165 * (*(float *)(((int)stk + 32))));
            u173 = (((struct o4_float *)(a4))->v);
            u174 = *(float *)((a4 + 0x0));
            u175 = (((struct o8_float *)(a4))->v);
            u177 = (u173 * u173);
            u177 = u177 + u174 * u174;
            u178 = u177;
            u178 = u178 + u175 * u175;
            u179 = (_builtin_sqrtf(u178) * (*(float *)((a8 + 0x0))));
            *(float *)(((int)stk + 12)) = (u179 * 0.00999999978f);
            u180 = (((struct o4_float *)(a4))->v);
            u181 = *(float *)((a4 + 0x0));
            u182 = (((struct o8_float *)(a4))->v);
            u184 = (u180 * u180);
            u184 = u184 + u181 * u181;
            u185 = u184;
            u185 = u185 + u182 * u182;
            u186 = (_builtin_sqrtf(u185) * ((((struct o4_float *)(a8))->v)));
            *(float *)(((int)stk + 16)) = (u186 * 0.00999999978f);
            u187 = (((struct o4_float *)(a4))->v);
            u188 = *(float *)((a4 + 0x0));
            u189 = (((struct o8_float *)(a4))->v);
            u190 = (u187 * u187);
            u190 = u190 + u188 * u188;
            u191 = u190;
            u191 = u191 + u189 * u189;
            u193 = (_builtin_sqrtf(u191) * ((((struct o8_float *)(a8))->v)));
            *(float *)(((int)stk + 20)) = (u193 * 0.00999999978f);
            FUN_8c070334(a4, a4, (((int)stk + 0) + 0xC));
            t209 = (FUN_8c070334(((0xE0 + a5) + 0x58), ((0xE0 + a5) + 0x58), a4));
        }
    }
    return t209;
}

int FUN_8c0169f8(int a4, int a5, int a6, int a7)
{
    int stk[10];

    register int R1;
    register int R2;
    register int R3;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_11;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_5 = a4;
    v0_6 = a5;
    v0_1 = a6;
    v0_0 = a7;
    v0_4 = (0x0);
    v0_3 = (v0_1);
    v0_1 = (v0_5);
    v0_2 = (0x0);
    if (((int)((((struct o834_int *)(v0_5))->v)) >= (int)((((struct o838_int *)(v0_5))->v)))) goto L_8C016A22;
    if ((v0_6 != 0)) goto L_8C016A26;
    L_8C016A22:;
    v0_8 = (0x0);
    L_8C016D96:;
    return v0_8;
    L_8C016A26:;
    v0_7 = (((struct o834_int *)(v0_1))->v);
    v0_8 = (((struct o838_int *)(v0_1))->v);
    v0_5 = ((v0_8 - v0_7));
    if (((int)(v0_8 - v0_7) <= (int)v0_6)) goto L_8C016A60;
    v0_5 = (v0_6);
    L_8C016A62:;
    if ((((((struct o828_int *)(v0_1))->v)) == -1)) goto L_8C016AE4;
    v0_7 = (((struct o82C_int *)(v0_1))->v);
    v0_8 = (((struct o824_int *)(v0_1))->v);
    v0_6 = ((v0_8 - v0_7));
    if (((int)(v0_8 - v0_7) < (int)v0_5)) goto L_8C016AC0;
    FUN_8c0173e0(v0_3, (((((struct o820_int *)(v0_1))->v)) + ((((struct o82C_int *)(v0_1))->v))), v0_5);
    (((struct o82C_uint *)(v0_1))->v) = (((((struct o82C_int *)(v0_1))->v)) + v0_5);
    (((struct o834_uint *)(v0_1))->v) = (((((struct o834_int *)(v0_1))->v)) + v0_5);
    v0_8 = (v0_5);
    goto L_8C016D96;
    L_8C016AC0:;
    v0_7 = ((int (*)(int, int, int, int))(FUN_0c187a88))(v0_3, (((((struct o820_int *)(v0_1))->v)) + ((((struct o82C_int *)(v0_1))->v))), v0_6, v0_0);
    (((struct o82C_uint *)(v0_1))->v) = v0_4;
    (((struct o834_uint *)(v0_1))->v) = (((((struct o834_int *)(v0_1))->v)) + v0_6);
    v0_3 = ((v0_3 + v0_6));
    v0_5 = ((v0_5 - v0_6));
    v0_2 = ((v0_2 + v0_6));
    L_8C016AE4:;
    v0_8 = (int)((int)v0_5 / (int)((((struct o824_int *)(v0_1))->v)));
    *(unsigned int *)(((int)stk + 24)) = v0_8;
    v0_6 = (0xFF);
    v0_7 = (0xFFFFFFFF);
    if (!(((int)v0_8 > (int)0x1))) goto L_8C016C68;
    *(unsigned int *)(((int)stk + 28)) = (v0_3 & 0x1F);
    v0_8 = ((v0_3 & 0x1F));
    if (((v0_3 & 0x1F) == 0)) goto L_8C016B0E;
    *(unsigned int *)(((int)stk + 28)) = (0x20 - v0_8);
    goto L_8C016B0E;
    L_8C016C68:;
    if (((int)v0_5 <= (int)((((struct o824_int *)(v0_1))->v)))) goto L_8C016CEE;
    L_8C016C70:;
    FUN_8c0172aa();
    v0_9 = gdFsRead(((((struct o830_int *)(v0_1))->v)), 0x1, ((((struct o820_int *)(v0_1))->v)));
    *(unsigned int *)(((int)stk + 24)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 == -23)) goto L_8C016C92;
    if ((v0_8 == -5)) goto L_8C016C92;
    if (((*(int *)(((int)stk + 24))) != -25)) goto L_8C016C96;
    L_8C016C92:;
    FUN_8c016600();
    L_8C016C96:;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C016CBC;
    *(int *)((int)stk + 20) = 0x33A;
    *(int *)((int)stk + 16) = 0x8C0BDAE8;
    v0_8 = v0_4;
    *(int *)((int)stk + 12) = v0_8;
    v0_9 = v0_6;
    *(int *)((int)stk + 8) = v0_9;
    v0_10 = v0_6;
    *(int *)((int)stk + 4) = v0_10;
    v0_11 = v0_7;
    *(int *)((int)stk + 0) = v0_11;
    ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0xA, v0_11, v0_10, v0_9, v0_8, 0x8C0BDAE8, 0x33A);
    L_8C016CBC:;
    v0_8 = ((int (*)(int, int, int, int))(FUN_0c187a88))(v0_3, ((((struct o820_int *)(v0_1))->v)), ((((struct o824_int *)(v0_1))->v)), v0_0);
    (((struct o828_uint *)(v0_1))->v) = ((((struct o834_int *)(v0_1))->v));
    v0_8 = (((struct o824_int *)(v0_1))->v);
    (((struct o834_uint *)(v0_1))->v) = (((((struct o834_int *)(v0_1))->v)) + v0_8);
    v0_9 = (int)(v0_5 - v0_8) > (int)((((struct o824_int *)(v0_1))->v));
    v0_3 = ((v0_3 + v0_8));
    v0_5 = ((v0_5 - v0_8));
    v0_2 = ((v0_2 + ((((struct o824_int *)(v0_1))->v))));
    if (v0_9) goto L_8C016C70;
    L_8C016CEE:;
    if (((int)v0_5 <= 0)) goto L_8C016D90;
    FUN_8c0172aa();
    v0_9 = gdFsRead(((((struct o830_int *)(v0_1))->v)), 0x1, ((((struct o820_int *)(v0_1))->v)));
    *(unsigned int *)(((int)stk + 24)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 == -23)) goto L_8C016D42;
    if ((v0_8 == -5)) goto L_8C016D42;
    v0_8 = ((((*(int *)(((int)stk + 24))) == -25)));
    if ((!v0_8)) goto L_8C016D46;
    L_8C016D42:;
    FUN_8c016600();
    L_8C016D46:;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C016D6C;
    *(int *)((int)stk + 20) = 0x354;
    *(int *)((int)stk + 16) = 0x8C0BDAE8;
    v0_4 = v0_4;
    *(int *)((int)stk + 12) = v0_4;
    v0_8 = v0_6;
    *(int *)((int)stk + 8) = v0_8;
    v0_6 = v0_6;
    *(int *)((int)stk + 4) = v0_6;
    v0_7 = v0_7;
    *(int *)((int)stk + 0) = v0_7;
    ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0xA, v0_7, v0_6, v0_8, v0_4, 0x8C0BDAE8, 0x354);
    L_8C016D6C:;
    v0_0 = ((int (*)(int, int, int, int))(FUN_0c187a88))(v0_3, ((((struct o820_int *)(v0_1))->v)), v0_5, v0_0);
    (((struct o828_uint *)(v0_1))->v) = ((((struct o834_int *)(v0_1))->v));
    (((struct o82C_uint *)(v0_1))->v) = v0_5;
    (((struct o834_uint *)(v0_1))->v) = (((((struct o834_int *)(v0_1))->v)) + v0_5);
    v0_2 = ((v0_2 + v0_5));
    L_8C016D94:;
    v0_8 = (v0_2);
    goto L_8C016D96;
    L_8C016D90:;
    (((struct o82C_uint *)(v0_1))->v) = v0_4;
    goto L_8C016D94;
    L_8C016B0E:;
    if (((*(int *)(((int)stk + 28))) != 0)) goto L_8C016B18;
    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 24))) * ((((struct o824_int *)(v0_1))->v)));
    FUN_8c0172aa();
    v0_9 = gdFsRead(((((struct o830_int *)(v0_1))->v)), (*(int *)(((int)stk + 24))), v0_3);
    *(unsigned int *)(((int)stk + 24)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 == -23)) goto L_8C016C2A;
    if ((v0_8 == -5)) goto L_8C016C2A;
    if (((*(int *)(((int)stk + 24))) != -25)) goto L_8C016C2E;
    L_8C016C2A:;
    FUN_8c016600();
    L_8C016C2E:;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C016C54;
    *(int *)((int)stk + 20) = 0x318;
    *(int *)((int)stk + 16) = 0x8C0BDAE8;
    v0_8 = v0_4;
    *(int *)((int)stk + 12) = v0_8;
    v0_9 = v0_6;
    *(int *)((int)stk + 8) = v0_9;
    v0_10 = v0_6;
    *(int *)((int)stk + 4) = v0_10;
    v0_11 = v0_7;
    *(int *)((int)stk + 0) = v0_11;
    ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0xA, v0_11, v0_10, v0_9, v0_8, 0x8C0BDAE8, 0x318);
    L_8C016C54:;
    v0_9 = *(int *)(((int)stk + 28));
    (((struct o834_uint *)(v0_1))->v) = (((((struct o834_int *)(v0_1))->v)) + v0_9);
    v0_8 = (0x828);
    v0_3 = ((v0_3 + v0_9));
    v0_5 = ((v0_5 - v0_9));
    v0_2 = ((v0_2 + v0_9));
    L_8C016C66:;
    *(unsigned int *)((v0_1 + v0_8)) = v0_7;
    goto L_8C016C68;
    L_8C016B18:;
    if (((unsigned int)((int)((int)v0_5 % (int)((((struct o824_int *)(v0_1))->v)))) >= (unsigned int)(*(int *)(((int)stk + 28))))) goto L_8C016B30;
    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) - 1);
    L_8C016B30:;
    *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 24))) * ((((struct o824_int *)(v0_1))->v)));
    FUN_8c0172aa();
    v0_8 = *(int *)(((int)stk + 28));
    *(unsigned int *)(((int)stk + 36)) = (v0_8 + v0_3);
    v0_9 = gdFsRead(((((struct o830_int *)(v0_1))->v)), (*(int *)(((int)stk + 24))), (v0_8 + v0_3));
    *(unsigned int *)(((int)stk + 24)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 == -23)) goto L_8C016B5E;
    if ((v0_8 == -5)) goto L_8C016B5E;
    if (((*(int *)(((int)stk + 24))) != -25)) goto L_8C016B62;
    L_8C016B5E:;
    FUN_8c016600();
    L_8C016B62:;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C016B88;
    *(int *)((int)stk + 20) = 0x2F6;
    *(int *)((int)stk + 16) = 0x8C0BDAE8;
    v0_8 = v0_4;
    *(int *)((int)stk + 12) = v0_8;
    v0_9 = v0_6;
    *(int *)((int)stk + 8) = v0_9;
    v0_10 = v0_6;
    *(int *)((int)stk + 4) = v0_10;
    v0_11 = v0_7;
    *(int *)((int)stk + 0) = v0_11;
    ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0xA, v0_11, v0_10, v0_9, v0_8, 0x8C0BDAE8, 0x2F6);
    L_8C016B88:;
    memmove(v0_3, (*(int *)(((int)stk + 36))), (*(int *)(((int)stk + 32))));
    (((struct o834_uint *)(v0_1))->v) = (((((struct o834_int *)(v0_1))->v)) + (*(int *)(((int)stk + 32))));
    v0_9 = *(int *)(((int)stk + 32));
    v0_8 = (0x828);
    v0_3 = ((v0_3 + v0_9));
    v0_5 = ((v0_5 - v0_9));
    v0_2 = ((v0_2 + v0_9));
    goto L_8C016C66;
    L_8C016A60:;
    v0_5 = (v0_5);
    goto L_8C016A62;
}
