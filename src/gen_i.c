/* Straight-line functions with calls and guards (batch gen_i): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_short { char p[0x18]; short v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o18C_int { char p[0x18C]; int v; };
struct o1A_uchar { char p[0x1A]; unsigned char v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_int { char p[0x200]; int v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o244_int { char p[0x244]; int v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o29F8_int { char p[0x29F8]; int v; };
struct o2B0_uint { char p[0x2B0]; unsigned int v; };
struct o2B4_int { char p[0x2B4]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA00_int { char p[0xA00]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int Erm_fn_ucInitErrMsg(int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c014eaa(int, int, int, int, int, int, int, int, int, int, int);
float FUN_8c0163e6(int);
int FUN_8c0197c0(int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020c08(int, int, int);
int FUN_8c0337f4(int, int);
int FUN_8c03dea4(void);
int FUN_8c044212(int);
int FUN_8c051318(int);
int FUN_8c051a0a(int, int);
int FUN_8c058110(int);
int FUN_8c05ac1e(void);
int FUN_8c05b5a0(int);
int FUN_8c05b6e8(int);
int FUN_8c05caa0(int);
int FUN_8c05d4ca(int);
int FUN_8c066550(int);
int fn_bIsActionJustPressed(int);
int FUN_8c06da40(int);
int FUN_8c06e6dc(int);
int FUN_8c06f522(int, int, int);
int FUN_8c070b80(int, int, int, int, int);
int FUN_8c075e00(void);
int FUN_8c076b80(int, int);
int FUN_8c079050(int, int);
int FUN_8c079b80(int, int, int, int);
int FUN_8c08038a(int, int, int, int);
int FUN_8c082d38(int, int);
int FUN_8c08e2d4(int);
int FUN_8c0931fe(int);
int FUN_8c094ea0(int, int, int);
int FUN_8c094fc2(int, int, int);
int FUN_8c095f6e(int, int, int, int);
int FUN_8c0963dc(int, int, int);
int FUN_8c097ee2(int, int);
int FUN_8c09c164(int);
int FUN_8c09dec0(int, int, int);
int FUN_8c09f04e(int, int, int);
int FUN_8c0a48ac(int, int);
float FUN_8c0bb970(int, int, int);
int FUN_8c0bbb6c(int, int, int);
int FUN_8c0d57ee(void);
int FUN_8c0d73d8(void);
int FUN_8c0d73f0(void);
int FUN_8c0d7e4c(int);
int FUN_8c0dcb80(void);
int FUN_8c0e40f4(int, int, int, int);
int FUN_8c0e44c4(int, int);
int FUN_8c0e4588(int, int);
int FUN_8c0e462c(int, ...);
int FUN_8c0e5a4a(int);
int FUN_8c0ea03a(int);
int FUN_8c0ea114(int);
int FUN_8c0ea550(int);
int FUN_8c0ea970(int, Stk4);
int FUN_8c0eab2e(int, int);
int FUN_8c0eab86(void);
int FUN_8c0eac36(int);
int FUN_8c0ec2ec(int, int);
int FUN_8c0ec33e(int, int);
int FUN_8c0ec3f2(int, int, int, int);
int FUN_8c0ed00a(int);
int FUN_8c0edc74(int, int, int, int, int);
int FUN_8c0ee110(int, int);
int FUN_8c0eebba(int, ...);
int FUN_8c0ef446(int);
int FUN_8c0ef498(int);
int FUN_8c0f2970(void);
int FUN_8c0f2984(void);
int FUN_8c0f2998(void);
int FUN_8c0f29c4(void);
int FUN_8c0f29d8(void);
int FUN_8c0f29f2(void);
int FUN_8c0f2a10(void);
int FUN_8c0f2a24(void);
int FUN_8c0f2a5e(void);
int FUN_8c0f2f94(int, int, int, int, int, int);
int FUN_8c0faa60(int, int, int, int);
int FUN_8c0faae0(int);
int FUN_8c0fae00(int);
int FUN_8c0fb4c0(int, int);
int FUN_8c0fdaf8(int, int);
int FUN_8c0ffbe8(int, int, int);
int FUN_8c0ffcc4(int, int, int);
int FUN_8c100df6(int, int, int, int, int, int, int);
int FUN_8c101432(int);
int FUN_8c10169c(int, int, int, int, int);
int FUN_8c101c26(int);
int FUN_8c101cbc(int);
int FUN_8c101df4(int, int, int);
int FUN_8c10453e(int, int);
int FUN_8c104588(void);
int FUN_8c1045b0(void);
int FUN_8c104b1a(int);
int FUN_8c10560a(int);
int FUN_8c105628(int);
int FUN_8c105646(int);
int FUN_8c108328(int, int);
int FUN_8c113a2c(int, int, int, int);
int FUN_8c11719c(int, int);
int FUN_8c117d08(int);
int FUN_8c11a364(int, int);
int FUN_8c1219c4(int, int, int);
int FUN_8c121d18(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int gdFsGetSearchID(int);
int gdFsStrcmpi(int, int);
int kmtex_GetTextureLevel(int, int);
int kmyCopyToFrameBuffer(int, int, int);
int kmyCopyToTexture(int, int, int, int);
int kmyGetBGPlaneBase(int, int);
int kmyGetFrameBufferSize(int);
int kmyRequestCallback(int);
int kmySetBackGroundDepth(int, float);
int kmySetSkipCount(int, int);
int mpdrv_get_timeout(void);
int pdGetPeripheral(int);
int sdSetHostCmd(int);
int sprintf(int, int, int, int, int);
int thunk_FUN_8c0e48c0(void);
int thunk_FUN_8c0e7b2a(int, int);
int thunk_FUN_8c0e7c08(int, int);
int thunk_FUN_8c0f0d34(int, int);
float FUN_0c1a042c(int a4, int a5, int a6, int a7);
int FUN_8c0124d2(int a4, int a5, int a6, int a7);
int FUN_8c05b11c(int a4, int a5, int a6);
float FUN_8c085c20(int a4, float f4);
int FUN_8c0e7214(int a4, int a5);
int FUN_8c0e9f8c(int a4, int a5, int a6, int a7, int a8);
int FUN_8c1011d4(int a4);
int FUN_8c112adc(void);
int FUN_8c045f00(void);
int FUN_8c076074(int a4);
int FUN_8c0ec274(int a4, int a5, int a6);
void FUN_8c112838(void);
int FUN_8c11978e(void);
int FUN_8c07183c(void);
int FUN_8c071904(void);
int FUN_8c0817e8(int a4, int a5);
int FUN_8c0ecf94(int a4, int a5, int a6);
int vmsfs_c_setfname(int a4, int a5, int a6);
int FUN_8c111498(int a4);
int FUN_8c098860(int a4);
int FUN_8c0d946e(int a4, int a5, int a6, int a7);
int kmLoadTexture(int a4, int a5);
int FUN_8c0e68da(int a4, int a5);
int FUN_8c0eb4ee(int a4, int a5, int a6, int a7);
int FUN_8c0ed828(int a4);
int FUN_8c101c48(void);
int FUN_8c110b80(int a4, int a5, int a6);
int FUN_8c117510(int a4, int a5, int a6);
int FUN_8c05b7c0(int a4);
int FUN_8c0634e0(int a4);
int FUN_8c05ca02(void);
int FUN_8c075e08(int a4, int a5, int a6);
int FUN_8c076e00(void);
int FUN_8c0973d2(int a4, int a5, int a6, int a7);
int kdExecGun(void);
int kmWaitVBlank(void);
int kmyInitializeBGPlane(int a4);
int vmsfs_fread(int a4, int a5, int a6);
int FUN_8c111328(int a4);
int FUN_8c022456(int a4, int a5);
int FUN_8c05fa46(int a4, int a5, int a6, int a7);
int FUN_8c05d772(void);
int FUN_8c09b1fe(void);
void FUN_8c0d7d8c(int a4, int a5, int a6, int a7);
int FUN_8c0ea0a4(int a4);
int FUN_8c0eeb4a(int a4, int a5, int a6, int a7);
int gdFsSearchName(int a4, int a5, int a6);
int sdPstmGetTotalSmpFrame(int a4, int a5, int a6);
int FUN_8c1054c2(int a4, int a5, int a6, int a7);
int FUN_8c110390(int a4, int a5, int a6);
int FUN_8c11a638(int a4, int a5, int a6);
int FUN_8c11a6c8(int a4, int a5, int a6);
int FUN_8c11a8c0(int a4, int a5, int a6);
int FUN_8c11a830(int a4, int a5, int a6);
void FUN_8c120f5c(int a4, int a5);
void FUN_8c120eec(int a4, int a5);
int FUN_8c010b9c(void);
int FUN_8c05fb58(int a4, int a5, int a6);
int FUN_8c072d20(int a4, int a5, int a6, int a7);
int kdGetDriverMode(int a4);
int kmiCalculateWorkSize(int a4);
void kmiRegisterPhIntHandler(int a4);

float FUN_0c1a042c(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t1;
    register int t2;
    register int t4;
    register float t10;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned char *)(((int)stk + 4)) = a7;
    FUN_8c020c08((((int)stk + 0) + 0x8), 0x0, 0x8);
    t1 = (a6 - 16);
    t2 = 0x10;
    for (;;) {
        if ((*(signed char *)((a5 + t2))) != 48) {
            break;
        }
        t1 = (t1 + 0x1);
        t2 = (t2 - 1);
    }
    if ((int)t2 >= 0) {
        t4 = 0x0;
        for (;;) {
            FUN_8c0bbb6c((((int)stk + 0) + 0x8), ((*(signed char *)((a5 + t4))) - 48), t4);
            t4 = (t4 + 0x1);
            if ((int)t4 > (int)t2) {
                break;
            }
        }
    }
    t10 = FUN_8c0bb970((((int)stk + 0) + 0x8), t1, (*(signed char *)(((int)stk + 4))));
    return (t10 * (float)(*(int *)(((int)stk + 0))));
}

int FUN_8c0124d2(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    if ((*(short *)(((*(int *)((0x8C153558 + ((unsigned char)(*(signed char *)((a4 + 0x2))) << 2)))) + 0x0))) != (*(short *)((a4 + 0x0)))) {
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            if ((*(short *)((((*(int *)((0x8C153558 + ((unsigned char)(*(signed char *)((a4 + 0x2))) << 2)))) + (((unsigned short)t1 << 2) << 1)) + 0x0))) == (*(short *)((a4 + 0x0)))) {
                break;
            }
        }
        t0 = t1;
    }
    t1 = *(signed char *)((a4 + 0x2));
    /* "From %s '%s' (line:%d):\n>>%s\n": the module's name, the file, the line, the message */
    ((int (*)(int, int, int, int, int, int, int, int, int))(sprintf))(0x8C153964, a5, a6, a7, 0x8C0BD81C,
        *(int *)(((*(int *)((((unsigned char)t1 << 2) + 0x8C15315C))) + 0x0)),
        *(int *)((a4 + 0x8)),
        (unsigned short)*(short *)((a4 + 0xC)),
        *(int *)((((*(int *)((0x8C153558 + ((unsigned char)t1 << 2)))) + (((unsigned short)t0 << 2) << 1)) + 0x4)));
    return 0x8C153964;
}


float FUN_8c085c20(int a4, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;

    u0 = (((struct o4_float *)0x8C175708)->v);
    u1 = (((struct o0_float *)0x8C175708)->v);
    u2 = (((struct oC_float *)0x8C175708)->v);
    u3 = (((struct o10_float *)0x8C175708)->v);
    u4 = u2;
    u4 = u4 + u3 * ((u0 - u1));
    u5 = (((struct o8_float *)0x8C175708)->v);
    t0 = *(int *)(((int)_builtin_get_gbr() + 44));
    t1 = *(int *)(((int)_builtin_get_gbr() + 56));
    if ((unsigned int)(t0 + 0x8) < (unsigned int)((((a4 << 1) + a4) << 2) + (t0 + 0x8))) {
        t2 = t1;
        t1 = (t0 + 0x8);
        u6 = (u0 - u1);
        for (;;) {
            u7 = *(float *)((t1 + 0x0));
            if (u1 > u7) {
                *(unsigned char *)((t2 + 0x3)) = (int)u2;
            } else {
                if (u0 > u7) {
                    u6 = u2;
                    u8 = u6;
                    u8 = u8 + u3 * ((u7 - u1));
                    u6 = u8;
                    *(unsigned char *)((t2 + 0x3)) = (int)u6;
                } else {
                    t3 = 0xFF;
                    if (u5 > u7) {
                        t3 = (int)u4;
                    }
                    *(unsigned char *)((t2 + 0x3)) = t3;
                }
            }
            t1 = (t1 + 0xC);
            t2 = (t2 + 0x4);
            if ((unsigned int)t1 >= (unsigned int)((((a4 << 1) + a4) << 2) + (t0 + 0x8))) {
                break;
            }
        }
    }
    return u3;
}

int FUN_8c0e7214(int a4, int a5)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;

    t2 = *(signed char *)((a4 + 0x8));
    t3 = t2;
    if ((t2 != 0) && ((t0 = *(int *)((a4 + 0x14)), t0 != 0) && (((int)a5 >= 0) && (t1 = *(int *)((a4 + 0x20)), (int)a5 < (int)t1)))) {
        (((struct o2B0_uint *)(a4))->v) = ((((a5 << 2) << 2) << 1) + (0x304 + a4));
        FUN_8c0fae00((0x244 + a4));
        FUN_8c0fb4c0((*(int *)((a4 + 0x14))), (0x244 + a4));
        FUN_8c0faae0((*(int *)((a4 + 0x14))));
        t0 = 0x0;
        for (;;) {
            if ((int)t0 >= (int)((((struct o9C_int *)(a4))->v))) {
                break;
            }
            FUN_8c0faa60((*(int *)((a4 + 0x14))), ((((t0 << 2) << 2) << 1) + ((((struct oA0_int *)(a4))->v))), 0x3, 0x20);
            t0 = (t0 + 0x1);
        }
        t3 = 0x9C;
    }
    return t3;
}

int FUN_8c0e9f8c(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if ((*(int *)((a8 + 0x0))) == 0) {
        t0 = *(int *)((a5 + 0x0));
        t1 = *(int *)((a5 + 0x4));
        t2 = *(int *)((a5 + 0x8));
        t3 = *(int *)((a5 + 0xC));
        if (t3 != 0) {
            t4 = *(int *)((a7 + 0x0));
            t5 = (a6 - t4);
            if ((int)(t3 - t4) < (int)(a6 - t4)) {
                t5 = (t3 - t4);
            }
            FUN_8c0ffbe8(((t1 + t4) + t0), (t4 + t2), t5);
            t2 = *(int *)((a7 + 0x0));
            *(unsigned int *)((a7 + 0x0)) = (t2 + t5);
            if ((t2 + t5) != a6) {
                t2 = FUN_8c0ea03a(a4);
                if (t2 == 1) {
                    *(unsigned int *)((a8 + 0x0)) = (t5 + ((t1 + t4) + t0));
                }
            } else {
                *(unsigned int *)((a8 + 0x0)) = (t5 + ((t1 + t4) + t0));
            }
        }
    }
    return 0x0;
}

int FUN_8c1011d4(int a4)
{

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    v0_0 = a4;
    v0_1 = *(signed char *)((v0_0 + 0x0));
    v0_2 = *(signed char *)(((v0_0 + 0x1) + 0x0));
    v0_3 = *(signed char *)(((v0_0 + 0x2) + 0x0));
    v0_4 = *(signed char *)(((v0_0 + 0x3) + 0x0));
    v0_0 = ((((((((unsigned char)v0_1 << 8) | (unsigned char)v0_2) << 8) | (unsigned char)v0_3) << 8) | (unsigned char)v0_4));
    if (((((((((unsigned char)v0_1 << 8) | (unsigned char)v0_2) << 8) | (unsigned char)v0_3) << 8) | (unsigned char)v0_4) != 0x100)) goto L_8C1011FC;
    v0_0 = (0x4);
    L_8C10124A:;
    return v0_0;
    L_8C1011FC:;
    v0_1 = (0x101);
    if ((v0_0 != 0x101)) goto L_8C101206;
    v0_0 = (0x3);
    goto L_8C10124A;
    L_8C101206:;
    if (((int)v0_0 <= (int)v0_1)) goto L_8C101214;
    if (((int)v0_0 > (int)0x1AF)) goto L_8C101214;
    v0_0 = (0x1);
    goto L_8C10124A;
    L_8C101214:;
    if ((v0_0 != 0x1B2)) goto L_8C10121E;
    v0_0 = (0x20);
    goto L_8C10124A;
    L_8C10121E:;
    if ((v0_0 != 0x1B3)) goto L_8C101228;
    v0_0 = (0x40);
    goto L_8C10124A;
    L_8C101228:;
    if ((v0_0 != 0x1B5)) goto L_8C101232;
    v0_0 = (0x10);
    goto L_8C10124A;
    L_8C101232:;
    if ((v0_0 != 0x1B7)) goto L_8C10123E;
    v0_0 = (0x80);
    goto L_8C10124A;
    L_8C10123E:;
    if ((v0_0 != 0x1B8)) goto L_8C101248;
    v0_0 = (0x8);
    goto L_8C10124A;
    L_8C101248:;
    v0_0 = (0x0);
    goto L_8C10124A;
}

int FUN_8c112adc(void)
{
    (((struct o0_uint *)0x8C374340)->v) = 0x8C374390;
    (((struct o4_uint *)0x8C374340)->v) = 0x8C374590;
    (((struct o8_uint *)0x8C374340)->v) = 0x8C374610;
    (((struct oC_uint *)0x8C374340)->v) = 0x8C374710;
    (((struct o10_uint *)0x8C374340)->v) = 0x8C374750;
    (((struct o14_uint *)0x8C374340)->v) = 0x8C374850;
    (((struct o18_uint *)0x8C374340)->v) = 0x8C374890;
    (((struct o1C_uint *)0x8C374340)->v) = 0x8C3748D0;
    (((struct o20_uint *)0x8C374340)->v) = 0x8C374950;
    (((struct o24_uint *)0x8C374340)->v) = 0x8C374A50;
    (((struct o28_uint *)0x8C374340)->v) = 0x8C374A90;
    (((struct o2C_uint *)0x8C374340)->v) = 0x8C374E90;
    (((struct o30_uint *)0x8C374340)->v) = 0x8C374F10;
    (((struct o34_uint *)0x8C374340)->v) = 0x8C11E158;
    (((struct o38_uint *)0x8C374340)->v) = 0x8C11E178;
    (((struct o3C_uint *)0x8C374340)->v) = 0x8C11E198;
    (((struct o0_uint *)0x8C374380)->v) = 0x8C11E1B8;
    (((struct o4_uint *)0x8C374380)->v) = 0x8C11E1D8;
    (((struct o8_uint *)0x8C374380)->v) = 0x8C11E1F8;
    (((struct oC_uint *)0x8C374380)->v) = 0x8C374F90;
    return 0x8C37438C;
}

int FUN_8c045f00(void)
{
    int stk[7];
    register float u1;
    register int t2;
    register float t4;
    register float u12;
    register int t13;
    register int t16;
    register int t20;

    u1 = (((struct o34_float *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v);
    t2 = *(int *)0x8C178324;
    t4 = FUN_8c0163e6((*(int *)(((int)_builtin_get_gbr() + 76))));
    (((struct o10_float *)(t2))->v) = (u1 * t4);
    FUN_8c014eaa(((*(int *)0x8C178324) + 0x4), (*(int *)(((int)_builtin_get_gbr() + 76))), ((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x38), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((u1 * t4) == 0.0f) {
        *(unsigned int *)(((int)_builtin_get_gbr() + 32)) = 0x100;
        t20 = 0x100;
    } else {
        FUN_8c014eaa(((int)stk + 0), (*(int *)(((int)_builtin_get_gbr() + 76))), ((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x38), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        u12 = *(float *)(((int)stk + 8));
        t13 = *(int *)(((int)_builtin_get_gbr() + 88));
        t20 = t13;
        if (!((u12 - ((u1 * t4))) > ((((struct o80_float *)(t13))->v)))) {
            t16 = *(int *)(((int)_builtin_get_gbr() + 32));
            *(unsigned int *)(((int)_builtin_get_gbr() + 32)) = (t16 | 0x100);
            t20 = (t16 | 0x100);
        }
    }
    return t20;
}

int FUN_8c076074(int a4)
{
    int t0;
    register int t1;
    register int t2;

    if ((int)(*(int *)0x8C0D037C) > 0) {
        t0 = 0x0;
        for (;;) {
            t1 = FUN_8c0337f4(((t0 * 0xC34) + 0x8C309BDC), a4);
            if (t1 != 0) {
                t0 = (t0 + 0x1);
                if ((int)t0 >= (int)(*(int *)0x8C0D037C)) {
                    break;
                }
                continue;
            }
            break;
        }
        t2 = t1;
        t1 = t0;
    } else {
        t1 = 0x0;
    }
    t0 = *(int *)0x8C0D037C;
    if ((t1 != t0) && (t0 != 0)) {
        t0 = *(int *)0x8C0D037C;
        *(unsigned int *)0x8C0D037C = (t0 - 1);
        return FUN_0c187a88(((t1 * 0xC34) + 0x8C309BDC), (((t0 - 1) * 0xC34) + 0x8C309BDC), 0xC34);
    }
    return t2;
}

int FUN_8c0ec274(int a4, int a5, int a6)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t2;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = (((struct oA00_int *)((0x24F4 + a4)))->v);
    t1 = FUN_8c101df4(t0, a5, a6);
    if (t1 != 0) {
        return FUN_8c0eab2e(a4, 0xFF000F04);
    }
    t2 = FUN_8c10169c(t0, ((0x24F4 + a4) + 0xA40), 0x0, 0x0, *(int *)((int)stk + 0));
    if (t2 != 0) {
        return FUN_8c0eab2e(a4, 0xFF000F05);
    }
    FUN_8c0ec2ec(a4, ((0x24F4 + a4) + 0xA40));
    FUN_8c0ec33e(a4, ((0x24F4 + a4) + 0xA40));
    return FUN_8c0ec3f2(a4, t0, ((0x24F4 + a4) + 0xA40), (*(int *)(((int)stk + 0))));
}

void FUN_8c112838(void)
{
    register int t0;
    register int t1;

    t0 = 0x8C374E90;
    t1 = 0x20;
    for (;;) {
        t1 = (t1 - 0x1);
        *(unsigned char *)((t0 + 0x0)) = 0x12;
        t0 = (t0 + 0x1);
        if (t1 == 0) {
            break;
        }
    }
    t1 = t0;
    t0 = 0x20;
    for (;;) {
        t0 = (t0 - 0x1);
        *(unsigned char *)((t1 + 0x0)) = 0x22;
        t1 = (t1 + 0x1);
        if (t0 == 0) {
            break;
        }
    }
    t0 = t1;
    t1 = 0x10;
    for (;;) {
        t1 = (t1 - 0x1);
        *(unsigned char *)((t0 + 0x0)) = 0x3;
        t0 = (t0 + 0x1);
        if (t1 == 0) {
            break;
        }
    }
    t1 = t0;
    t0 = 0x10;
    for (;;) {
        t0 = (t0 - 0x1);
        *(unsigned char *)((t1 + 0x0)) = 0x33;
        t1 = (t1 + 0x1);
        if (t0 == 0) {
            break;
        }
    }
    t0 = t1;
    t1 = 0x10;
    for (;;) {
        t1 = (t1 - 0x1);
        *(unsigned char *)((t0 + 0x0)) = 0x43;
        t0 = (t0 + 0x1);
        if (t1 == 0) {
            break;
        }
    }
    t1 = t0;
    t0 = 0x8;
    for (;;) {
        t0 = (t0 - 0x1);
        *(unsigned char *)((t1 + 0x0)) = 0x54;
        t1 = (t1 + 0x1);
        if (t0 == 0) {
            break;
        }
    }
    t0 = t1;
    t1 = 0x4;
    for (;;) {
        t1 = (t1 - 0x1);
        *(unsigned char *)((t0 + 0x0)) = 0x65;
        t0 = (t0 + 0x1);
        if (t1 == 0) {
            break;
        }
    }
    t1 = t0;
    t0 = 0x2;
    for (;;) {
        t0 = (t0 - 0x1);
        *(unsigned char *)((t1 + 0x0)) = 0x76;
        t1 = (t1 + 0x1);
        if (t0 == 0) {
            break;
        }
    }
    t0 = t1;
    t1 = 0x2;
    for (;;) {
        t1 = (t1 - 0x1);
        *(unsigned char *)((t0 + 0x0)) = 0xFFFFFF87;
        t0 = (t0 + 0x1);
        if (t1 == 0) {
            break;
        }
    }
}

int FUN_8c11978e(void)
{
    register int t0;
    register int t10;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)((((t0 * 0x34) + 0x8C37E6AC) + 0x0))) != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x8) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 8) {
        t10 = 0x0;
    } else {
        FUN_8c020c08(((t0 * 0x34) + 0x8C37E6AC), 0x0, 0x34);
        *(unsigned int *)((((t0 * 0x34) + 0x8C37E6AC) + 0x0)) = 0x1;
        *(unsigned int *)((((t0 * 0x34) + 0x8C37E6AC) + 0x4)) = t0;
        *(unsigned int *)((((t0 * 0x34) + 0x8C37E6AC) + 0x8)) = 0x0;
        *(unsigned int *)((((t0 * 0x34) + 0x8C37E6AC) + 0xC)) = 0x0;
        FUN_8c113a2c(0x1F4, 0xAC44, ((t0 * 0x34) + 0x8C37E6DC), ((t0 * 0x34) + 0x8C37E6DE));
        FUN_8c020c08(((t0 * 0x34) + 0x8C37E6D4), 0x0, 0x8);
        t10 = ((t0 * 0x34) + 0x8C37E6AC);
    }
    return t10;
}

int FUN_8c07183c(void)
{
    register int t3;

    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0x10));
    } else {
        t3 = (FUN_8c020624(0x10));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C1C88, 0x35);
    }
    FUN_8c020c08(t3, 0x0, 0x10);
    *(unsigned int *)((t3 + 0x4)) = 0x0;
    *(unsigned int *)((t3 + 0x8)) = 0x0;
    *(unsigned int *)((t3 + 0xC)) = 0x0;
    return t3;
}

int FUN_8c071904(void)
{
    register int t3;

    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0x10));
    } else {
        t3 = (FUN_8c020624(0x10));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C1C88, 0x49);
    }
    FUN_8c020c08(t3, 0x0, 0x10);
    *(unsigned int *)((t3 + 0x4)) = 0x0;
    *(unsigned int *)((t3 + 0x8)) = 0x0;
    *(unsigned int *)((t3 + 0xC)) = 0x0;
    return t3;
}

int FUN_8c0817e8(int a4, int a5)
{
    int t0;
    int t1;
    register int t2;
    register int t3;

    t3 = 0x0;
    if (((int)(unsigned char)(*(signed char *)((a4 + 0x0))) > 0) && (t0 = *(int *)((a4 + 0x4)), t0 != a5)) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            if (((int)(unsigned char)t0 < (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) && (t1 = *(int *)(((((unsigned char)t0 << 2) + (a4 + 0x4)) + 0x0)), t2 = t1, t2 != a5)) continue;
            break;
        }
        t3 = t0;
    }
    if ((*(int *)(((((unsigned char)t3 << 2) + (a4 + 0x4)) + 0x0))) == a5) {
        if ((int)(unsigned char)t3 <= (int)((unsigned char)(*(signed char *)((a4 + 0x0))) - 2)) {
            t0 = t3;
            for (;;) {
                t1 = *(int *)(((((unsigned char)t0 << 2) + (a4 + 0x4)) + 0x4));
                t2 = (((unsigned char)t0 << 2) + (a4 + 0x4));
                t0 = (t0 + 0x1);
                *(unsigned int *)((t2 + 0x0)) = t1;
                if ((int)(unsigned char)t0 > (int)((unsigned char)(*(signed char *)((a4 + 0x0))) - 2)) {
                    break;
                }
            }
        }
        *(unsigned char *)((a4 + 0x0)) = ((*(signed char *)((a4 + 0x0))) - 1);
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0ecf94(int a4, int a5, int a6)
{
    int stk[5];
    register int t0;
    register int t3;
    register int t5;
    int t1;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    *(unsigned int *)((a6 + 0x0)) = 0x0;
    t0 = FUN_8c0ed00a(a4);
    if ((t0 != 0) && (t1 = *(int *)((t0 + 0x0)), t1 != 0)) {
        t3 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
        { struct mv10 { int w[10]; }; *(struct mv10 *)(((0x9F0 + a4) + 0x1C)) = *(struct mv10 *)((t0 + 0xC)); }
        *(unsigned int *)(((int)stk + 12)) = (t0 + 0x34);
        *(unsigned int *)(((int)stk + 16)) = ((((struct o200_int *)((t0 + 0x34)))->v));
        t5 = FUN_8c101df4(t3, (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x4));
        if (t5 != 0) {
            return (FUN_8c0eab2e(a4, 0xFF000F1B));
        }
        *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = 0x1;
        return 0x0;
    }
    return 0x0;
}

int vmsfs_c_setfname(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = (((((a4 << 2) << 2) << 2) << 1) + 0x8C36A3B4);
    for (;;) {
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)(((((a4 << 2) << 2) << 2) << 1) + 0x8C36A3C1)) {
            break;
        }
    }
    t0 = (((((a4 << 2) << 2) << 2) << 1) + 0x8C36A3C4);
    for (;;) {
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)(((((a4 << 2) << 2) << 2) << 1) + 0x8C36A3D1)) {
            break;
        }
    }
    t0 = a5;
    t1 = 0x8C36A388;
    if ((unsigned int)a5 < (unsigned int)(a5 + 0xC)) {
        t2 = a5;
        t3 = a5;
        t4 = (((((a4 << 2) << 2) << 2) << 1) + 0x8C36A3B4);
        for (;;) {
            t6 = *(signed char *)((t3 + 0x0));
            if (t6 != 0) {
                t7 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                t3 = (t3 + 0x1);
                *(unsigned char *)((t4 + 0x0)) = t7;
                t4 = (t4 + 0x1);
                if ((unsigned int)t3 >= (unsigned int)(a5 + 0xC)) {
                    t5 = t7; break;
                }
                continue;
            }
            t5 = t6; break;
        }
        t0 = t2;
        t1 = t5;
    }
    if ((unsigned int)a6 < (unsigned int)(a6 + 0xC)) {
        t2 = t1;
        t1 = a6;
        t3 = (((((a4 << 2) << 2) << 2) << 1) + 0x8C36A3C4);
        t4 = a6;
        for (;;) {
            if ((*(signed char *)((t1 + 0x0))) != 0) {
                t5 = *(signed char *)((t4 + 0x0));
                t4 = (t4 + 0x1);
                t2 = t5;
                t1 = (t1 + 0x1);
                *(unsigned char *)((t3 + 0x0)) = t2;
                t3 = (t3 + 0x1);
                if ((unsigned int)t1 >= (unsigned int)(a6 + 0xC)) {
                    break;
                }
                continue;
            }
            break;
        }
    }
    return t0;
}

int FUN_8c111498(int a4)
{
    register int t2;

    FUN_8c117d08((a4 + 0xC4));
    t2 = 0x4;
    if (((((struct o18C_int *)(a4))->v)) == 0) {
        t2 = 0xFFFFFFFF;
    }
    (((struct o13C_uint *)(a4))->v) = t2;
    *(unsigned int *)((((0x13C + a4) + 0x4) + 0x0)) = (0xC60 + a4);
    *(unsigned int *)((((0x13C + a4) + 0xC) + 0x0)) = (0xC60 + a4);
    *(unsigned int *)((((0x13C + a4) + 0x14) + 0x0)) = (0xC60 + a4);
    *(unsigned int *)((((0x13C + a4) + 0x1C) + 0x0)) = (0xC60 + a4);
    *(unsigned int *)((((0x13C + a4) + 0x24) + 0x0)) = (0xC60 + a4);
    *(unsigned int *)((((0x13C + a4) + 0x2C) + 0x0)) = (0xC60 + a4);
    *(unsigned int *)((((0x13C + a4) + 0x4) + 0x4)) = 0x8;
    *(unsigned int *)((((0x13C + a4) + 0xC) + 0x4)) = 0x8;
    *(unsigned int *)((((0x13C + a4) + 0x14) + 0x4)) = 0x8;
    *(unsigned int *)((((0x13C + a4) + 0x1C) + 0x4)) = 0x8;
    *(unsigned int *)((((0x13C + a4) + 0x24) + 0x4)) = 0x8;
    *(unsigned int *)((((0x13C + a4) + 0x2C) + 0x4)) = 0x8;
    return 0x18C;
}

int FUN_8c098860(int a4)
{
    register int t0;
    register int t12;
    register int t1;
    register int t4;

    t0 = FUN_8c058110(a4);
    t12 = t0;
    if (t0 != 0) {
        t1 = *(int *)((a4 + 0x24));
        FUN_0c187a88((0xE0 + t0), t1, 0x68);
        FUN_0c187a88((t0 + 0x78), t1, 0x68);
        (((struct o3C_float *)(t0))->v) = 0.0f;
        (((struct o40_float *)(t0))->v) = 0.0f;
        (((struct o44_float *)(t0))->v) = 0.0f;
        t4 = *(int *)((t0 + 0xC));
        *(unsigned int *)((t0 + 0xC)) = (t4 | 0x1000000);
        t12 = (t4 | 0x1000000);
        if (((t4 | 0x1000000) & 4) != 0) {
            FUN_0c187a88((0x2B0 + t0), t1, 0x68);
            t12 = (FUN_0c187a88((0x318 + t0), t1, 0x68));
        }
    }
    return t12;
}


int kmLoadTexture(int a4, int a5)
{
    int t6;
    register int t7;
    register int t15;
    register int t16;

    if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
        FUN_8c0e40f4((*(int *)((a4 + 0x1C))), a5, (*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x18))));
    } else {
        t6 = *(int *)((a4 + 0x18));
        if (((0x4000000 & t6) == 0) && (((0x80000000 & t6) != 0) && (((0x40000000 & t6) == 0) && ((0x8000 & t6) == 0)))) {
            t7 = *(int *)((a4 + 0xC));
            t15 = ((*(int *)((a4 + 0x1C))) + 0x4);
            t16 = ((*(int *)((((kmtex_GetTextureLevel(t7, t7)) << 2) + 0x8C11D4BC))) + 0x4);
        } else {
            t15 = (*(int *)((a4 + 0x1C)));
            t16 = (*(int *)((a4 + 0x14)));
        }
        kmyCopyToTexture(t15, a5, t16, 0x0);
    }
    return 0x0;
}

int FUN_8c0e68da(int a4, int a5)
{
    register int t6;
    register int t8;

    (((struct o244_uint *)(a4))->v) = 0x8;
    *(unsigned int *)(((0x244 + a4) + 0x20)) = 0x3;
    (((struct o244_uint *)(a4))->v) = (((((struct o244_int *)(a4))->v)) | 0x80000);
    (((struct o68_uint *)((0x244 + a4)))->v) = a5;
    (((struct o244_uint *)(a4))->v) = (((((struct o244_int *)(a4))->v)) | 0x1000);
    (((struct o4C_uint *)((0x244 + a4)))->v) = 0x3;
    (((struct o244_uint *)(a4))->v) = (((((struct o244_int *)(a4))->v)) | 0x40);
    *(unsigned int *)(((0x244 + a4) + 0x2C)) = 0x8;
    (((struct o244_uint *)(a4))->v) = (((((struct o244_int *)(a4))->v)) | 0x80);
    *(unsigned int *)(((0x244 + a4) + 0x30)) = 0x6;
    (((struct o244_uint *)(a4))->v) = (((((struct o244_int *)(a4))->v)) | 0x200000);
    *(unsigned int *)(((0x244 + a4) + 0x8)) = 0x2;
    (((struct o244_uint *)(a4))->v) = (((((struct o244_int *)(a4))->v)) | 0x400);
    (((struct o44_uint *)((0x244 + a4)))->v) = 0x1;
    t6 = FUN_8c0fae00((0x244 + a4));
    t8 = t6;
    if (t6 != 0) {
        t8 = (FUN_8c0e462c(0x8C11C370));
    }
    return t8;
}

int FUN_8c0eb4ee(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = (((struct o29F8_int *)(a4))->v);
    t1 = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        t4 = FUN_8c100df6(t0, (((int)stk + 0) + 0x8), t1, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
        t5 = *(int *)(((int)stk + 16));
        if ((int)t3 <= (int)t5) {
            t3 = t5;
        }
        t7 = *(int *)(((int)stk + 20));
        t1 = (t1 + 0x1);
        if ((int)t2 <= (int)t7) {
            t2 = t7;
        }
        if ((int)t1 >= (int)0x3) {
            break;
        }
    }
    *(unsigned int *)(((a4 + 0x29F8) + 0x8)) = t3;
    *(unsigned int *)(((a4 + 0x29F8) + 0x4)) = t2;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((a4 + 0x29F8) + 0x8)));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((a4 + 0x29F8) + 0x4)));
    return t4;
}

int FUN_8c0ed828(int a4)
{
    register int t13;
    register int t2;
    int t3;
    register int t4;
    int t1;

    t13 = 0x1;
    if (((*(int *)(((0x8F0 + a4) + 0x18))) == 0) && (t1 = *(int *)(((0x8F0 + a4) + 0x14)), t1 == 0)) {
    } else {
        t2 = FUN_8c10453e(a4, 0x6);
        t3 = FUN_8c10453e(a4, 0x7);
        t4 = FUN_8c0ee110(a4, 0x19);
        t13 = t3;
        if (t4 != 1) {
            t13 = t2;
            if (t4 != 2) {
                t13 = (t2 | t3);
                if (t4 != 3) {
                    t13 = (t2 & t3);
                    if (t4 != 0) {
                        t13 = 0x0;
                    }
                }
            }
        }
    }
    return t13;
}

int FUN_8c101c48(void)
{
    register int t0;
    register int t2;
    register int t3;

    t0 = (((struct o0_int *)0x8C3680E4)->v);
    t3 = (((struct o4_int *)0x8C3680E4)->v);
    if ((int)t0 > 0) {
        t2 = 0x0;
        for (;;) {
            if (((((struct o170_int *)(t3))->v)) == 1) {
                break;
            }
            t2 = (t2 + 0x1);
            t3 = (t3 + (0x2000));
            if ((int)t2 >= (int)t0) {
                return 0x0;
            }
        }
        (((struct o170_uint *)(t3))->v) = 0x2;
        (((struct o174_uint *)(t3))->v) = 0x0;
        FUN_8c0ffcc4((0x178 + t3), 0x8C3680B4, 0x8);
        FUN_8c101432((0x1CC + t3));
        FUN_8c111498(t3);
        FUN_8c101cbc(t3);
        FUN_8c101c26((0x198 + t3));
        t0 = t3;
    } else {
        t0 = 0x0;
    }
    return t0;
}

int FUN_8c05b7c0(int a4)
{
    int t0;

    if (a4 == 0) {
        FUN_8c06e6dc(0xFFFFFFFE);
        return 0x0;
    }
    if ((unsigned int)(a4 - 1) > (unsigned int)0x7) {
        return 0x0;
    }
    t0 = FUN_8c06e6dc((a4 - 1));
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)0x8C0CED50 = 0x1;
    t0 = FUN_8c05b6e8(((a4 - 1) + 0x1));
    if ((t0 != 1) && (t0 != -4)) {
        return t0;
    }
    FUN_8c05ac1e();
    FUN_8c05b5a0((a4 - 1));
    return ((a4 - 1) + 0x1);
}

int FUN_8c0634e0(int a4)
{
    int stk[1];
    register int t2;
    register int t8;
    register int t16;
    register int t9;
    register int t39;
    register int t31;
    register int t32;
    register int t33;
    register int t42;
    register int t35;

    t31 = *(int *)((a4 + 0x0));
    if (t31 == 2) {
        t2 = FUN_8c066550(a4);
        t42 = t2;
        if (t2 == 0) {
            t16 = FUN_8c044212((*(int *)((a4 + 0x4))));
            t42 = t16;
            if (t16 == 0) {
                t8 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
                if (t8 != 0) {
                    t9 = (((struct oA0_int *)(t8))->v);
                    *(unsigned int *)(((int)stk + 0)) = t9;
                    t16 = 0xA0;
                    if (t9 != 0) {
                        FUN_8c08e2d4(((int)stk + 0));
                        (((struct oA0_uint *)(t8))->v) = 0x0;
                        (((struct oA8_uint *)(t8))->v) = 0x0;
                        t16 = (FUN_8c051318(t8));
                    }
                }
                t42 = t16;
            }
        }
    } else {
        t33 = *(int *)((a4 + 0x8));
        t39 = t31;
        if (t33 != 0) {
            t32 = a4;
            for (;;) {
                if (t33 != 0) {
                    t32 = t33;
                    t31 = ((int (*)(int))(FUN_8c0634e0))(t32);
                } else {
                    t35 = t32;
                }
                t33 = (*(int *)((t33 + 0x14)));
                t32 = t35;
                if (t33 == 0) {
                    break;
                }
            }
            t39 = t31;
        }
        t42 = t39;
    }
    return t42;
}

int FUN_8c05ca02(void)
{
    int stk[10];
    register int t2;
    register int t6;
    register int t1;

    FUN_8c05caa0(0x2);
    t2 = 0x2;
    for (;;) {
        if ((unsigned char)(*(signed char *)((t2 + 0x8C306C11))) == 4) {
            *(int *)((int)stk + 4) = (t2 - 2);
            *(int *)((int)stk + 0) = 0x8C0C14F8;
            sprintf(((int)stk + 8), 0x0, 0x0, 0x0, 0x8C0C14F8);
            t1 = (FUN_8c06da40(((int)stk + 8)));
            if (t1 != 0) {
                t6 = fn_bIsActionJustPressed(t1);
                if ((unsigned char)t6 == 1) {
                    break;
                }
                t2 = (t2 + 0x1);
                if ((unsigned int)t2 >= (unsigned int)0x12) {
                    return 0x0;
                }
                continue;
            }
            t2 = (t2 + 0x1);
            if ((unsigned int)t2 >= (unsigned int)0x12) {
                return 0x0;
            }
            continue;
        }
        t2 = (t2 + 0x1);
        if ((unsigned int)t2 >= (unsigned int)0x12) {
            return 0x0;
        }
    }
    return 0x1;
}

int FUN_8c075e08(int a4, int a5, int a6)
{
    int stk[134];
    register int t1;
    register int t3;
    register int t5;

    *(unsigned int *)(((int)stk + 20)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    t1 = (((struct o4_int *)0x8C0C1CD0)->v);
    (((struct o108_uint *)(((int)stk + 16)))->v) = ((((struct o0_int *)0x8C0C1CD0)->v));
    *(unsigned int *)(((0x108 + ((int)stk + 16)) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C0C1CD0)->v);
    *(unsigned int *)(((0x108 + ((int)stk + 16)) + 0x8)) = ((((struct o8_int *)0x8C0C1CD0)->v));
    *(unsigned int *)(((0x108 + ((int)stk + 16)) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C0C1CD0)->v);
    *(unsigned int *)(((0x108 + ((int)stk + 16)) + 0x10)) = ((((struct o10_int *)0x8C0C1CD0)->v));
    *(unsigned int *)(((0x108 + ((int)stk + 16)) + 0x14)) = t5;
    *(unsigned short *)((((0x108 + ((int)stk + 16)) + 0x18) + 0x0)) = ((((struct o18_short *)0x8C0C1CD0)->v));
    (((struct o1A_uchar *)((0x108 + ((int)stk + 16))))->v) = 0x0;
    FUN_8c0a48ac((0x108 + ((int)stk + 16)), (*(int *)(((int)stk + 20))));
    *(int *)((int)stk + 12) = ((*(int *)(((int)stk + 16))));
    *(int *)((int)stk + 8) = 0x8C0C1CEC;
    sprintf((((int)stk + 8) + 0x10), 0x0, 0x0, 0x0, 0x8C0C1CEC);
    FUN_8c0a48ac((0x110 + ((int)stk + 8)), (((int)stk + 8) + 0x10));
    *(int *)((int)stk + 4) = (0x110 + ((int)stk + 8));
    *(int *)((int)stk + 0) = 0x8C0C1CFC;
    return (FUN_8c03dea4());
}

int FUN_8c076e00(void)
{
    register int t3;

    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0x68));
    } else {
        t3 = (FUN_8c020624(0x68));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C25E0, 0x19);
    }
    FUN_8c020c08(t3, 0x0, 0x68);
    FUN_8c0197c0(t3);
    return t3;
}

int FUN_8c0973d2(int a4, int a5, int a6, int a7)
{
    register int t0;

    if (a4 != 0) {
        if ((*(int *)((a4 + 0x38))) != 0) {
            *(unsigned int *)(((*(int *)((a4 + 0x38))) + 0x3C)) = (*(int *)((a4 + 0x3C)));
        }
        if ((*(int *)((a4 + 0x3C))) != 0) {
            *(unsigned int *)(((*(int *)((a4 + 0x3C))) + 0x38)) = (*(int *)((a4 + 0x38)));
        }
        if (((((struct o40_int *)(a4))->v)) != 0) {
            t0 = (((struct o40_int *)(a4))->v);
            *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) - 1);
            if ((*(int *)((((((struct o40_int *)(a4))->v)) + 0x0))) == a4) {
                *(unsigned int *)((((((struct o40_int *)(a4))->v)) + 0x0)) = (*(int *)((a4 + 0x38)));
            }
            if ((*(int *)((((((struct o40_int *)(a4))->v)) + 0x4))) == a4) {
                *(unsigned int *)((((((struct o40_int *)(a4))->v)) + 0x4)) = (*(int *)((a4 + 0x3C)));
            }
        }
        *(unsigned int *)((a4 + 0x38)) = 0x0;
        *(unsigned int *)((a4 + 0x3C)) = 0x0;
        (((struct o40_uint *)(a4))->v) = 0x0;
        FUN_8c076b80(0x7, a4);
        *(unsigned int *)0x8C31792C = ((*(int *)0x8C31792C) - 1);
    } else {
        t0 = a4;
    }
    return ((int (*)(int, int, int, int))(0x8C0B7600))(a4, t0, a6, a7);
}

int kdExecGun(void)
{
    int stk[3];
    register int t0;
    register int t8;

    t0 = (((struct o0_int *)0x8C33FC78)->v);
    if (t0 != 0) {
        *(unsigned int *)0xAC33FCC0 = (((t0 - 1) << 16) | 0x80000200);
        (((struct o20_uint *)0x8C33FC78)->v) = 0x1;
        *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C3664AC)))->v)) + 0x4)) = 0xC33FCC0;
        *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C3664AC)))->v)) + 0x18)) = 0x1;
        *(unsigned int *)(((int)stk + 8)) = 0x1;
        *(int *)((int)stk + 4) = 0x0;
        *(int *)((int)stk + 0) = 0x0;
        t8 = FUN_8c0f2f94((((t0 - 1) << 1) + ((t0 - 1) << 2)), 0x9, (((int)stk + 0) + 0x8), 0x1, 0x0, 0x0);
        (((struct o8_uint *)0x8C33FC78)->v) = ((((struct o0_int *)0x8C33FC78)->v));
    }
    return t8;
}

int kmWaitVBlank(void)
{
    int stk[3];
    register int t0;
    register int t26;
    register int t1;
    register int t7;
    int t4;
    register int t5;
    int t11;
    register int t12;

    t0 = FUN_8c0dcb80();
    t26 = 0x0;
    if (t0 == 0) {
        t1 = *(int *)0x8C340C28;
        *(unsigned int *)(((int)stk + 4)) = 0x8C340C28;
        *(unsigned int *)(((int)stk + 8)) = 0x100000;
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
        if (((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) == t1) && (t4 = *(int *)(((int)stk + 0)), t5 = *(int *)((t4 + 0x0)), t5 != 0)) {
            for (;;) {
                kmyRequestCallback(0x7);
                t7 = *(int *)(((int)stk + 0));
                *(unsigned int *)((t7 + 0x0)) = ((*(int *)((t7 + 0x0))) - 1);
                if (((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) == t1) && (t11 = *(int *)(((int)stk + 0)), t12 = *(int *)((t11 + 0x0)), t12 != 0)) continue;
                break;
            }
        }
        t26 = 0x0;
        if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) == 0) {
            t26 = 0xEEEE;
        }
    }
    return t26;
}

int kmyInitializeBGPlane(int a4)
{
    int stk[1];

    (((struct o4_uint *)0x8C366CC0)->v) = 0x80800000;
    (((struct o8_uint *)0x8C366CC0)->v) = 0x20800000;
    (((struct oC_uint *)0x8C366CC0)->v) = 0x0;
    (((struct o10_uint *)0x8C366CC0)->v) = 0x40000000;
    (((struct o14_uint *)0x8C366CC0)->v) = 0x43820000;
    (((struct o18_uint *)0x8C366CC0)->v) = 0x3727C5AC;
    (((struct o1C_uint *)0x8C366CC0)->v) = 0xFF000000;
    (((struct o20_uint *)0x8C366CC0)->v) = 0x43160000;
    (((struct o24_uint *)0x8C366CC0)->v) = 0x40000000;
    (((struct o28_uint *)0x8C366CC0)->v) = 0x3727C5AC;
    (((struct o2C_uint *)0x8C366CC0)->v) = 0xFF000000;
    (((struct o30_uint *)0x8C366CC0)->v) = 0x440C0000;
    (((struct o34_uint *)0x8C366CC0)->v) = 0x43820000;
    (((struct o38_uint *)0x8C366CC0)->v) = 0x3727C5AC;
    (((struct o3C_uint *)0x8C366CC0)->v) = 0xFF000000;
    (((struct o0_uint *)0x8C366CC0)->v) = 0x3C;
    kmySetBackGroundDepth(a4, ((((struct o18_float *)0x8C366CC0)->v)));
    kmyGetBGPlaneBase(a4, ((int)stk + 0));
    kmyCopyToFrameBuffer((*(int *)(((int)stk + 0))), 0x8C366CC4, ((((struct o0_int *)0x8C366CC0)->v)));
    return (kmySetSkipCount(a4, ((((struct o4_int *)0x8C366CC0)->v))));
}

int vmsfs_fread(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = 0xFFFFFF00;
    if (a4 != 0) {
        t1 = 0xFFFFFF01;
        if ((*(signed char *)(((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C36C7A0) + 0x2))) == 0) {
        } else {
            t2 = *(int *)((a4 + 0x28));
            *(unsigned int *)(((0x8C36C7A0 + (t2 * 0x148)) + 0x30)) = 0x1;
            *(unsigned int *)(((0x8C36C7A0 + (t2 * 0x148)) + 0x34)) = a6;
            t2 = 0x0;
            if ((int)a6 > 0) {
                t3 = 0x0;
                t4 = a5;
                for (;;) {
                    t5 = FUN_8c108328(a4, t4);
                    if ((int)t5 < 0) {
                        break;
                    }
                    t3 = (t3 + 0x1);
                    t4 = (t4 + 0x200);
                    if ((int)t3 >= (int)a6) {
                        return 0x0;
                    }
                }
                t2 = t5;
            }
            t1 = t2;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c111328(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t17;

    t0 = *(signed char *)((a4 + 0x0));
    t1 = *(signed char *)(((a4 + 0x1) + 0x0));
    t2 = *(signed char *)(((a4 + 0x2) + 0x0));
    t3 = *(signed char *)(((a4 + 0x3) + 0x0));
    t17 = 0x10000;
    if ((((((((unsigned char)t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) != 0x1BA) {
        t17 = 0x20000;
        if ((((((((unsigned char)t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) != 0x1BB) {
            t17 = 0x80000;
            if ((((((((unsigned char)t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) != 0x1B9) {
                t17 = 0x40000;
                if (((((((((unsigned char)t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) != 0x1BD) && (((((((((unsigned char)t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) != 0x1BF) && ((((((((unsigned char)t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) != 0x1BE))) {
                    t17 = 0x0;
                    if (((int)(((((((unsigned char)t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) >= (int)0x1C0) && ((int)(((((((unsigned char)t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) <= (int)0x1EF)) {
                        t17 = 0x40000;
                    }
                }
            }
        }
    }
    return t17;
}

int FUN_8c022456(int a4, int a5)
{
    int stk[5];
    register float u2;
    register float u5;
    register float u7;
    register float u14;
    register int t15;
    register float u18;

    u2 = (*(float *)((a4 + 0x0)));
    u2 = u2 + 0.129999995f * (*(float *)((a5 + 0x0)));
    *(float *)((a4 + 0x0)) = u2;
    *(unsigned int *)(((int)stk + 4)) = (a4 + 0x4);
    u5 = ((((struct o4_float *)(a4))->v));
    u5 = u5 + 0.129999995f * ((((struct o4_float *)(a5))->v));
    (((struct o4_float *)(a4))->v) = u5;
    u7 = 0.199999988f;
    u7 = u7 + 0.099999994f * ((((struct o8_float *)(a5))->v));
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a4))->v)) + u7);
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
    (((struct o8_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a5))->v));
    (((struct oC_float *)(((int)stk + 0)))->v) = (-(*(float *)((a5 + 0x0))));
    (((struct o8_float *)((((int)stk + 0) + 0x8)))->v) = 0.0f;
    u14 = (*(float *)((a4 + 0x0)));
    u14 = u14 + 0.299999982f * (*(float *)(((*(int *)(((int)stk + 0))) + 0x0)));
    *(float *)((a4 + 0x0)) = u14;
    t15 = *(int *)(((int)stk + 4));
    u18 = (*(float *)((t15 + 0x0)));
    u18 = u18 + 0.299999982f * ((((struct oC_float *)(((int)stk + 0)))->v));
    *(float *)((t15 + 0x0)) = u18;
    return 0x8C0292E4;
}


int FUN_8c05d772(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((int)(*(int *)0x8C0CFA58) >= 0) {
        t0 = 0x0;
        t1 = 0x8C3084C8;
        for (;;) {
            if ((*(signed char *)((t1 + 0x0))) != 0) {
                t2 = (FUN_8c06f522((*(int *)((t1 + 0x4))), (*(int *)((t1 + 0x2C))), (*(int *)((t1 + 0x28)))));
                t3 = (*(int *)((t1 + 0x4)));
                if ((*(int *)(((*(int *)((t3 + 0x4))) + 0x4))) != 0) {
                    t2 = 0x24;
                    t4 = *(short *)((t1 + t2));
                    t2 = 0xC8;
                    t2 = (FUN_8c082d38((*(int *)(((*(int *)(((*(int *)(((*(int *)((t1 + 0x4))) + 0x4))) + 0x0))) + t2))), t4));
                } else {
                    t4 = t3;
                }
                t3 = t4;
                t2 = (FUN_8c0931fe((*(int *)((t1 + 0x2C)))));
                t2 = (FUN_8c05d4ca(t1));
            } else {
                t4 = t3;
            }
            t3 = t4;
            t0 = (t0 + 0x1);
            t3 = (short)t0;
            t1 = (t1 + 0x30);
            if ((int)t3 > (int)(*(int *)0x8C0CFA58)) {
                break;
            }
        }
        t0 = t2;
    }
    *(unsigned int *)0x8C0CFA58 = 0xFFFFFFFF;
    return t0;
}

int FUN_8c09b1fe(void)
{
    if (((((struct o2_short *)0x8C0D4348)->v)) == 0) {
        FUN_8c020c08(0x8C31BE6C, 0x0, 0x240);
        (((struct o0_ushort *)0x8C0D4348)->v) = 0x0;
        (((struct o0_uint *)0x8C31BE60)->v) = (FUN_8c09c164(0x0));
        (((struct o4_uint *)0x8C31BE60)->v) = (FUN_8c09c164(0x1));
        (((struct o8_uint *)0x8C31BE60)->v) = (FUN_8c09c164(0x2));
        if (((((struct o4_short *)0x8C0D4348)->v)) == 0) {
            if ((unsigned char)(*(signed char *)0x8C0D42E4) == 0xFF) {
                *(unsigned char *)0x8C0D42E4 = (Erm_fn_ucInitErrMsg(0x8C0D42E8, 0x8C0D42F8));
            }
            (((struct o4_ushort *)0x8C0D4348)->v) = 0x1;
        }
        (((struct o2_ushort *)0x8C0D4348)->v) = (((((struct o2_short *)0x8C0D4348)->v)) + 0x1);
    }
    return 0x0;
}

int FUN_8c0ea0a4(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t5;

    t1 = FUN_8c0ea550(a4);
    t2 = t1;
    if ((t1 != 0) && (t0 = *(int *)((t1 + 0x0)), t0 == 0)) {
        t0 = *(int *)(((a4 + 0x33E8) + 0x8));
        t3 = FUN_8c0ea114(t0);
        t2 = t3;
        if (t3 != 0) {
            *(unsigned int *)((t1 + 0x10)) = (FUN_8c105628(t0));
            *(unsigned int *)((t1 + 0x14)) = (FUN_8c10560a(t0));
            t3 = FUN_8c105646(t0);
            *(unsigned int *)((t1 + 0xC)) = t3;
            t0 = *(int *)((t1 + 0x10));
            t5 = ((((t0 * t3) << 2) << 1) + (t0 * t3));
            if ((int)((((t0 * t3) << 2) << 1) + (t0 * t3)) < 0) {
                t5 = (((((t0 * t3) << 2) << 1) + (t0 * t3)) + 0xF);
            }
            *(unsigned int *)((t1 + 0x4)) = ((int)t5 >> 4);
            *(unsigned int *)((t1 + 0x8)) = 0x1;
            *(unsigned int *)((t1 + 0x0)) = 0x1;
            t2 = t3;
        }
    }
    return t2;
}

int gdFsSearchName(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a5 + 0x0));
    t1 = gdFsGetSearchID(a4);
    t2 = 0x0;
    if ((int)t0 > 0) {
        t3 = 0x0;
        t4 = (a5 + 0x10);
        for (;;) {
            if ((unsigned char)(*(signed char *)((t4 + 0x9))) == (unsigned char)t1) {
                if (a6 == 1) {
                    t5 = thunk_FUN_8c0f0d34(a4, (t4 + 0xA));
                    if (t5 != 1) {
                        t3 = (t3 + 0x1);
                        t4 = (t4 + 0x2C);
                        if ((int)t3 >= (int)t0) {
                            return 0x0;
                        }
                        continue;
                    }
                    break;
                }
                t5 = gdFsStrcmpi(a4, (t4 + 0xA));
                if (t5 == 1) {
                    break;
                }
                t3 = (t3 + 0x1);
                t4 = (t4 + 0x2C);
                if ((int)t3 >= (int)t0) {
                    return 0x0;
                }
                continue;
            }
            t3 = (t3 + 0x1);
            t4 = (t4 + 0x2C);
            if ((int)t3 >= (int)t0) {
                return 0x0;
            }
        }
        t2 = (t3 + 0x1);
    }
    return t2;
}

int sdPstmGetTotalSmpFrame(int a4, int a5, int a6)
{
    int stk[2];
    register int t0;
    register int t25;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C11F45C;
    t25 = 0xD000001;
    if (t0 == 0) {
    } else {
        t25 = 0x7000103;
        if (a4 == 0) {
        } else {
            t25 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                FUN_8c0fdaf8((((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 2) + (0x400 + ((((struct o1B8_int *)(t0))->v)))) + ((((signed char)a5 << 2) << 2) << 1)) + 0x14), ((int)stk + 0));
                *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
                t25 = 0x0;
            }
        }
    }
    if (t25 != 0) {
        FUN_8c0e4588(0x8C0FDB80, t25);
    }
    return t25;
}

int FUN_8c110390(int a4, int a5, int a6)
{
    int stk[2];
    register int t0;
    register int t25;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C11F45C;
    t25 = 0xD000001;
    if (t0 == 0) {
    } else {
        t25 = 0x7000103;
        if (a4 == 0) {
        } else {
            t25 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                FUN_8c0e44c4(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 2) + (0x400 + ((((struct o1B8_int *)(t0))->v)))) + ((((signed char)a5 << 2) << 2) << 1)), ((int)stk + 0));
                *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (unsigned char)(*(signed char *)(((int)stk + 0)));
                t25 = 0x0;
            }
        }
    }
    if (t25 != 0) {
        FUN_8c0e4588(0x8C110390, t25);
    }
    return t25;
}

int FUN_8c11a638(int a4, int a5, int a6)
{
    int stk[2];
    register int t0;
    register int t25;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C11F45C;
    t25 = 0xD000001;
    if (t0 == 0) {
    } else {
        t25 = 0x7000103;
        if (a4 == 0) {
        } else {
            t25 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                FUN_8c0fdaf8((((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 2) + (0x400 + ((((struct o1B8_int *)(t0))->v)))) + ((((signed char)a5 << 2) << 2) << 1)) + 0x1C), ((int)stk + 0));
                *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
                t25 = 0x0;
            }
        }
    }
    if (t25 != 0) {
        FUN_8c0e4588(0x8C11A638, t25);
    }
    return t25;
}

int FUN_8c11a6c8(int a4, int a5, int a6)
{
    int stk[2];
    register int t0;
    register int t25;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C11F45C;
    t25 = 0xD000001;
    if (t0 == 0) {
    } else {
        t25 = 0x7000103;
        if (a4 == 0) {
        } else {
            t25 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                FUN_8c11a364((((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 2) + (0x400 + ((((struct o1B8_int *)(t0))->v)))) + ((((signed char)a5 << 2) << 2) << 1)) + 0x10), ((int)stk + 0));
                *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(signed char *)(((int)stk + 0)));
                t25 = 0x0;
            }
        }
    }
    if (t25 != 0) {
        FUN_8c0e4588(0x8C11A6C8, t25);
    }
    return t25;
}

int FUN_8c11a8c0(int a4, int a5, int a6)
{
    int stk[2];
    register int t0;
    register int t25;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C11F45C;
    t25 = 0xD000001;
    if (t0 == 0) {
    } else {
        t25 = 0x7000103;
        if (a4 == 0) {
        } else {
            t25 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                FUN_8c11719c((((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 2) + (0x400 + ((((struct o1B8_int *)(t0))->v)))) + ((((signed char)a5 << 2) << 2) << 1)) + 0x4), ((int)stk + 0));
                *(unsigned short *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
                t25 = 0x0;
            }
        }
    }
    if (t25 != 0) {
        FUN_8c0e4588(0x8C11A8C0, t25);
    }
    return t25;
}

int FUN_8c11a830(int a4, int a5, int a6)
{
    int stk[2];
    register int t0;
    register int t25;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C11F45C;
    t25 = 0xD000001;
    if (t0 == 0) {
    } else {
        t25 = 0x7000103;
        if (a4 == 0) {
        } else {
            t25 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                FUN_8c11719c((((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 2) + (0x400 + ((((struct o1B8_int *)(t0))->v)))) + ((((signed char)a5 << 2) << 2) << 1)) + 0x8), ((int)stk + 0));
                *(unsigned short *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
                t25 = 0x0;
            }
        }
    }
    if (t25 != 0) {
        FUN_8c0e4588(0x8C11A830, t25);
    }
    return t25;
}

void FUN_8c120f5c(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)(((a4 + 0x1EC) + 0x20));
    *(unsigned int *)(((a4 + 0x1EC) + 0x20)) = (t1 + 0x180);
    *(volatile unsigned int *)0xFF000038 = (0x1C & ((unsigned int)((unsigned int)t1 >> 16) >> 8));
    *(volatile unsigned int *)0xFF00003C = (0x1C & ((unsigned int)((unsigned int)t1 >> 16) >> 8));
    FUN_8c121d18(((t1 & 0x3FFFFFF) | 0xE0000000), a5, ((((struct o2B4_int *)(a4))->v)));
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
}

void FUN_8c120eec(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)(((a4 + 0x1EC) + 0x20));
    *(unsigned int *)(((a4 + 0x1EC) + 0x20)) = (t1 + 0x180);
    *(volatile unsigned int *)0xFF000038 = (0x1C & ((unsigned int)((unsigned int)t1 >> 16) >> 8));
    *(volatile unsigned int *)0xFF00003C = (0x1C & ((unsigned int)((unsigned int)t1 >> 16) >> 8));
    FUN_8c1219c4(((t1 & 0x3FFFFFF) | 0xE0000000), a5, ((((struct o2B4_int *)(a4))->v)));
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
}

int FUN_8c010b9c(void)
{
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    int t14;
    register int t15;
    register int t16;

    FUN_8c0d57ee();
    (((struct o0_uint *)0x8C128A2C)->v) = (pdGetPeripheral(0x0));
    (((struct o4_uint *)0x8C128A2C)->v) = (pdGetPeripheral(0x6));
    (((struct o8_uint *)0x8C128A2C)->v) = (pdGetPeripheral(0xC));
    (((struct oC_uint *)0x8C128A2C)->v) = (pdGetPeripheral(0x12));
    if ((((*(int *)(((*(int *)((((((struct o0_int *)0x8C128A2C)->v)) + 0x30))) + 0x0))) & 0x1) == 0) && ((t8 = (((struct o4_int *)0x8C128A2C)->v), t9 = *(int *)((t8 + 0x30)), t10 = *(int *)((t9 + 0x0)), (t10 & 0x1) == 0) && ((t11 = (((struct o8_int *)0x8C128A2C)->v), t12 = *(int *)((t11 + 0x30)), t13 = *(int *)((t12 + 0x0)), (t13 & 0x1) == 0) && (t14 = (((struct oC_int *)0x8C128A2C)->v), t15 = *(int *)((t14 + 0x30)), t16 = *(int *)((t15 + 0x0)), (t16 & 0x1) == 0)))) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c05fb58(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        t1 = a5;
        if ((*(signed char *)((a4 + 0x8))) != 0) {
            t2 = a5;
            if ((int)a5 >= (int)t0) {
                t3 = a5;
                for (;;) {
                    t3 = (t3 - t0);
                    if ((int)t3 < (int)t0) {
                        break;
                    }
                }
                t2 = t3;
            }
            t3 = t2;
            if ((int)t2 < 0) {
                t3 = (t2 + t0);
            }
            t1 = t3;
        }
        if (((int)t1 >= 0) && ((int)t1 < (int)t0)) {
            t0 = FUN_8c051a0a(a4, t1);
            t2 = FUN_8c051a0a(a4, (t1 + 0x1));
            if (t2 != 0) {
                return FUN_8c08038a((*(int *)((a4 + 0x0))), t0, t2, a6);
            }
            return 0xFFFFFFFF;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c072d20(int a4, int a5, int a6, int a7)
{
    register int t1;

    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    t1 = *(int *)((a4 + 0x4));
    if (t1 != 1) {
        if (t1 != 2) {
            if (t1 != 3) {
                if (t1 != 4) {
                    if (t1 != 5) {
                        if (t1 != 8) {
                            if (t1 != 11) {
                                if (t1 != 10) {
                                    FUN_8c075e00();
                                    return 0x0;
                                }
                                return FUN_8c094ea0(a4, a5, a6);
                            }
                            return FUN_8c0963dc(a4, a5, a6);
                        }
                        return FUN_8c09dec0(a4, a5, a6);
                    }
                    return FUN_8c095f6e(a4, a5, a6, a7);
                }
                return FUN_8c094fc2(a4, a5, a6);
            }
            return FUN_8c097ee2(a4, a5);
        }
        return ((int (*)(int, int, int, int))(0x8C09FF20))(a4, a5, a6, a7);
    }
    return FUN_8c09f04e(a4, a5, a6);
}

int kdGetDriverMode(int a4)
{
    if (a4 != 1) {
        if (a4 != 2) {
            if (a4 != 4) {
                if (a4 != 3) {
                    if (a4 != 6) {
                        if (a4 != 5) {
                            if (a4 != 0) {
                                if (a4 != 7) {
                                    if (a4 != 8) {
                                        if (a4 != 9) {
                                            return 0xFFFFFFFF;
                                        }
                                        return FUN_8c0f2a5e();
                                    }
                                    return FUN_8c0f2a24();
                                }
                                return FUN_8c0f2a10();
                            }
                            return FUN_8c0f29f2();
                        }
                        return FUN_8c0f2970();
                    }
                    return FUN_8c0f29c4();
                }
                return FUN_8c0f2998();
            }
            return FUN_8c0f29d8();
        }
        return mpdrv_get_timeout();
    }
    return FUN_8c0f2984();
}

int kmiCalculateWorkSize(int a4)
{
    (((struct o4_uint *)0x8C340AE0)->v) = (*(int *)((a4 + 0x14)));
    (((struct oC_uint *)0x8C340AE0)->v) = ((kmyGetFrameBufferSize((*(int *)0x8C340300))) * (((*(int *)((a4 + 0xC))) + 0x1) & 0xFFFFFFFE));
    if ((unsigned int)(((((struct o4_int *)0x8C340AE0)->v)) + ((((struct oC_int *)0x8C340AE0)->v))) >= (unsigned int)((((struct o0_int *)0x8C340AE0)->v))) {
        (((struct o4_uint *)0x8C340AE0)->v) = ((((((struct o0_int *)0x8C340AE0)->v)) - ((((struct oC_int *)0x8C340AE0)->v))) + 0xFFFC0000);
    }
    (((struct o8_uint *)0x8C340AE0)->v) = ((((((struct o0_int *)0x8C340AE0)->v)) - ((((struct oC_int *)0x8C340AE0)->v))) - ((((struct o4_int *)0x8C340AE0)->v)));
    return 0x0;
}

void kmiRegisterPhIntHandler(int a4)
{
    register int t0;
    register int t1;

    (((struct o0_uint *)0x8C366A3C)->v) = (_builtin_get_imask());
    t0 = *(volatile int *)0xA05F6930;
    (((struct o4_uint *)0x8C366A3C)->v) = t0;
    t0 = *(volatile int *)0xA05F6938;
    (((struct o8_uint *)0x8C366A3C)->v) = t0;
    _builtin_set_imask(0xF);
    t0 = (((struct o224_int *)(((int)_builtin_get_vbr())))->v);
    if (a4 != t0) {
        t1 = (int)_builtin_get_vbr();
        (((struct o20_uint *)0x8C366A3C)->v) = t0;
        (((struct o24_uint *)0x8C366A3C)->v) = a4;
        (((struct o224_uint *)(t1))->v) = a4;
    }
    *(volatile unsigned int *)0xA05F6930 = 0x0;
    *(volatile unsigned int *)0xA05F6938 = 0x0;
    *(volatile unsigned int *)0xA05F6900 = 0xFFFFFFFF;
    *(volatile unsigned int *)0xA05F6908 = 0xFFFFFFFF;
    (((struct o10_uint *)0x8C366A3C)->v) = 0x280FEC;
    (((struct o14_uint *)0x8C366A3C)->v) = 0xE;
    *(volatile unsigned int *)0xA05F6930 = ((((struct o10_int *)0x8C366A3C)->v));
    *(volatile unsigned int *)0xA05F6938 = ((((struct o14_int *)0x8C366A3C)->v));
    _builtin_set_imask(((unsigned int)(((((((struct o0_int *)0x8C366A3C)->v)) & 0xF) << 2) << 2) >> 4));
}
