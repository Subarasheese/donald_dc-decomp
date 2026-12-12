/* Straight-line functions with calls and guards (batch gen_bl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_float { char p[0x20]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o34_int { char p[0x34]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o72_short { char p[0x72]; short v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o988_int { char p[0x988]; int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int, int);
int FUN_8c015fdc(int);
int FUN_8c019980(int, int, int);
int FUN_8c0204a6(int, int);
int FUN_8c020c08(int, int, int);
int FUN_8c043ed6(void);
int FUN_8c044212(int);
int FUN_8c045ad8(void);
int FUN_8c0478c2(int);
int FUN_8c047a82(int);
int FUN_8c054648(int);
int FUN_8c057ce0(int, int);
int FUN_8c0588a0(int, int, int);
int FUN_8c05e7e8(int, int, int, int);
int FUN_8c05e936(int, int);
int FUN_8c05fd40(int, int, int);
int FUN_8c061ad4(void);
int FUN_8c061bb8(int);
int FUN_8c0645a2(int);
int FUN_8c0648ba(int);
int FUN_8c0687a0(int, int, int, int);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c0706da(int);
int FUN_8c073fb6(int, int, int, int, int, int);
int FUN_8c0741b4(int);
int FUN_8c074816(int);
int FUN_8c075e00(void);
int FUN_8c077060(void);
int FUN_8c08422a(int, int);
int FUN_8c084284(int, int);
int FUN_8c084720(int, int);
int FUN_8c085f20(int, int, float);
int FUN_8c08f8b8(int);
int FUN_8c093328(int, int);
int FUN_8c09ea62(int);
int FUN_8c0a027a(int, int, int);
int FUN_8c0a0b96(int);
int FUN_8c0aa8e4(int);
int FUN_8c0adec0(int, int, int);
int FUN_8c0ae6a0(int, int, int);
int FUN_8c0b8304(int, int);
int FUN_8c0d55b4(int, int, int);
int FUN_8c0d5960(int);
int FUN_8c0dd2e2(int);
int FUN_8c0ec848(int, int, int, int);
int FUN_8c0ee36c(int, int);
int FUN_8c0ee400(int, int);
int FUN_8c0ee61a(int, int, int);
int FUN_8c0feb4a(int, int, int, int, int);
int FUN_8c0ffb7c(int, int, int, int);
int FUN_8c0ffbac(int, int, int, int);
int FUN_8c10501a(int);
int FUN_8c105032(int);
int FUN_8c106c18(int, int, int);
int FUN_8c10713c(int);
int FUN_8c107b02(int, int, int, int);
int FUN_8c1081ae(int, int);
int FUN_8c10a6fc(int, int, int, int, int, int);
int FUN_8c113560(int);
int FUN_8c1135d8(int, int, int);
int FUN_8c11362a(int);
int FUN_8c116710(void);
int FUN_8c116c64(int);
int FUN_8c119836(int);
extern float _builtin_sqrtf(float);
int _pd_peripheral_error(int, int, int);
int _pd_peripheral_set_id(int, int);
int _pd_peripheral_set_null(int);
int check_cache(int);
int check_caps(int);
int get_fat(int, int, int);
int kdGetDevice(int);
int kmiFLWCTRLRotateReadyQueue(int);
int kmyRequestCallback(int);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int kmytex_FBFreeEntry(int);
int pdGetPeripheral(int);
int snd_GetSoundEntry(int);
int thunk_FUN_8c10917e(int, int, int);
int vmsfs_c_progress(int);
int vmsfs_diskfree(int, int);
int vmsfs_fclose(int, int);
int vmsfs_init_work_new(int);
int vmsfs_mediainfo_retry(int, int);
int vmsfs_read_retry(int, int, int);
int vmsfs_setdevicetype(int);
int vmsfs_setretry(int);
int vmsfs_unmount(int);
int vmsio_isready(int);
int FUN_8c0aba20(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0eec5c(int a4, int a5);
float FUN_8c0ae0a0(int a4);
void FUN_8c0d57ee(void);
int FUN_8c0e79a2(int a4, int a5, int a6, int a7);
int FUN_8c0459d8(void);
int FUN_8c08b69a(int a4, int a5, float f4, float f5, float f6, float f7, float f8);
int FUN_8c0a2040(int a4, int a5, int a6);
int FUN_8c07d4da(float f4, float f5, float f6, float f7, float f8, float f9);
int FUN_8c0ec74e(int a4, int a5, int a6);
int FUN_8c106ae2(int a4, int a5, int a6);
int FUN_8c106f6c(int a4);
int FUN_8c0e1bd6(int a4, int a5);
int FUN_8c0906c0(int a4, int a5);
int FUN_8c118d20(int a4, int a5, int a6, int a7);
int FUN_8c10a5e8(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0a0292(int a4, int a5);
int FUN_8c047af0(int a4);
int FUN_8c057e84(int a4, int a5);
int FUN_8c104cbc(int a4, int a5, int a6, int a7);
int FUN_8c074340(int a4);
int FUN_8c0746b8(void);
int FUN_8c0aa9e0(int a4);
int FUN_8c108328(int a4, int a5);
int FUN_8c0174e8(int a4, int a5, int a6, int a7);
int FUN_8c0604ee(int a4);
int FUN_8c059600(int a4, int a5, int a6, int a7, int a8);
int FUN_8c062dc8(int a4, int a5);
int FUN_8c077a3c(int a4, int a5, int a6);

int FUN_8c0aba20(int a4, int a5, int a6, int a7, float f4)
{
    int stk[90];
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register int t22;
    register int t35;
    register int t36;
    register int t39;
    register int t52;
    register int t53;
    int t24;
    int t41;

    *(float *)(((int)stk + 0)) = f4;
    FUN_0c187a88((0xEC + ((int)stk + 0)), (*(int *)((a4 + 0xC))), 0x7C, a7);
    *(float *)(((int)stk + 276)) = (*(float *)(((int)stk + 0)));
    FUN_8c084720((*(int *)((a4 + 0x1C))), (((int)stk + 0) + 0x1C));
    *(unsigned int *)(((int)stk + 40)) = (0xEC + ((int)stk + 0));
    FUN_8c0aa8e4((((int)stk + 0) + 0x1C));
    FUN_8c09ea62((((int)stk + 0) + 0x1C));
    if ((*(signed char *)0x8C0D4734) != 0) {
        FUN_8c070352((((int)stk + 0) + 0x10), ((*(int *)((a4 + 0x8))) + 0x10), (a4 + 0x20));
        FUN_8c070352((((int)stk + 0) + 0x4), ((*(int *)((a4 + 0x8))) + 0x10), (((int)stk + 0) + 0x48));
        u12 = *(float *)(((int)stk + 16));
        u13 = *(float *)(((int)stk + 20));
        u14 = *(float *)(((int)stk + 24));
        u15 = *(float *)(((int)stk + 4));
        u16 = *(float *)(((int)stk + 8));
        u17 = (u13 * u13);
        u17 = u17 + u12 * u12;
        u18 = *(float *)(((int)stk + 12));
        u19 = u17;
        u19 = u19 + u14 * u14;
        u20 = (u16 * u16);
        u20 = u20 + u15 * u15;
        u21 = u20;
        u21 = u21 + u18 * u18;
        if (!(_builtin_sqrtf(u19) > _builtin_sqrtf(u21))) {
            t22 = *(int *)((a4 + 0x8));
            t35 = 0x0;
            if ((((unsigned char)(*(signed char *)((t22 + 0x75))) & 4) != 0) && (t24 = (((struct o60_int *)(t22))->v), t24 == 1)) {
                t35 = 0x3;
                if (((unsigned short)((((struct o72_short *)((*(int *)((a4 + 0xC)))))->v)) & 8) != 0) {
                    t35 = 0x2;
                }
            }
            t36 = FUN_8c0a027a((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x48), t35);
            if ((signed char)t36 != 0) {
                return 0x0;
            }
            FUN_8c07042a((a4 + 0x2C), (((int)stk + 0) + 0x48));
            FUN_8c07042a((0xAC + a4), (0xC8 + ((int)stk + 0)));
            return 0x1;
        }
        return 0x0;
    }
    t39 = *(int *)((a4 + 0x8));
    t52 = 0x0;
    if ((((unsigned char)(*(signed char *)((t39 + 0x75))) & 4) != 0) && (t41 = (((struct o60_int *)(t39))->v), t41 == 1)) {
        t52 = 0x3;
        if (((unsigned short)((((struct o72_short *)((*(int *)((a4 + 0xC)))))->v)) & 8) != 0) {
            t52 = 0x2;
        }
    }
    t53 = FUN_8c0a027a((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x48), t52);
    if ((signed char)t53 != 0) {
        return 0x0;
    }
    FUN_8c07042a((a4 + 0x2C), (((int)stk + 0) + 0x48));
    FUN_8c07042a((0xAC + a4), (0xC8 + ((int)stk + 0)));
    return 0x1;
}

int FUN_8c0eec5c(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t12;
    register int t4;
    register int t5;
    register int t7;
    register int t8;
    register int t47;
    register int t17;
    register int t18;
    register int t34;
    register int t36;
    register int t37;
    int t9;
    int t38;

    *(unsigned short *)(((int)stk + 4)) = a4;
    t0 = *(short *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 0)) = (0x8C120174 + ((t0 << 2) << 2));
    kmytex_FBDeQueueEntry((*(int *)(((int)stk + 0))), ((0x8C120174 + ((t0 << 2) << 2)) + 0x4), a5);
    t4 = *(int *)(((0x8C120174 + ((t0 << 2) << 2)) + 0x8));
    t12 = 0x0;
    if (t4 != 0) {
        t5 = 0x0;
        for (;;) {
            t7 = *(int *)((a5 + 0xC));
            t8 = *(int *)((t4 + 0xC));
            if ((t8 != ((*(int *)((a5 + 0x10))) + t7)) && (t9 = *(int *)((t4 + 0x10)), t7 != (t9 + t8))) {
                t4 = (*(int *)((t4 + 0x8)));
            } else {
                t5 = t4;
                t4 = 0x0;
            }
            if (t4 == 0) {
                break;
            }
        }
        t12 = t5;
    }
    t47 = a5;
    if (t12 != 0) {
        t17 = t12;
        t18 = a5;
        for (;;) {
            if ((*(int *)((t17 + 0xC))) == ((*(int *)((t18 + 0xC))) + (*(int *)((t18 + 0x10))))) {
                *(unsigned int *)((t17 + 0xC)) = (*(int *)((t18 + 0xC)));
                *(unsigned int *)((t17 + 0x10)) = ((*(int *)((t17 + 0x10))) + (*(int *)((t18 + 0x10))));
            } else {
                *(unsigned int *)((t17 + 0x10)) = ((*(int *)((t17 + 0x10))) + (*(int *)((t18 + 0x10))));
            }
            kmytex_FBFreeEntry(t18);
            kmytex_FBDeQueueEntry(((0x8C120174 + ((t0 << 2) << 2)) + 0x8), ((0x8C120174 + ((t0 << 2) << 2)) + 0xC), t17);
            t18 = t17;
            t34 = *(int *)(((0x8C120174 + ((t0 << 2) << 2)) + 0x8));
            t17 = 0x0;
            if (t34 != 0) {
                for (;;) {
                    t36 = *(int *)((t18 + 0xC));
                    t37 = *(int *)((t34 + 0xC));
                    if ((t37 != ((*(int *)((t18 + 0x10))) + t36)) && (t38 = *(int *)((t34 + 0x10)), t36 != (t38 + t37))) {
                        t34 = (*(int *)((t34 + 0x8)));
                    } else {
                        t17 = t34;
                        t34 = 0x0;
                    }
                    if (t34 == 0) {
                        break;
                    }
                }
            }
            if (t17 == 0) {
                break;
            }
        }
        t47 = t18;
    }
    *(unsigned int *)(((int)stk + 0)) = (0x8C120174 + ((t0 << 2) << 2));
    kmytex_FBEnQueueTop(((*(int *)(((int)stk + 0))) + 0x8), ((0x8C120174 + ((t0 << 2) << 2)) + 0xC), t47);
    return 0x0;
}

float FUN_8c0ae0a0(int a4)
{
    int stk[7];

    register int R1;
    register int R2;
    register int R3;
    int R4;
    register int R5;
    register float F0;
    register float F2;
    register float F3;
    register float F4;
    register float F5;
    register float F6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    R4 = a4;
    v0_0 = *(int *)((R4 + 0x8));
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    v0_1 = (((struct o60_int *)(v0_0))->v);
    v0_0 = (R4);
    R4 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0AE0BE;
    v0_1 = (R4);
    if ((R4 == 1)) goto L_8C0AE0BE;
    L_8C0AE1B4:;
    return F0;
    L_8C0AE0BE:;
    v0_2 = (((struct o72_short *)((*(int *)((v0_0 + 0xC)))))->v);
    v0_1 = (0x72);
    R4 = ((unsigned short)v0_2);
    if (((0x1000 & (unsigned short)v0_2) == 0)) goto L_8C0AE0D0;
    goto L_8C0AE1B4;
    L_8C0AE0D0:;
    if (((0x2000 & R4) != 0)) goto L_8C0AE1B4;
    v0_2 = *(signed char *)((0x74 + (*(int *)((v0_0 + 0x8)))));
    v0_1 = ((unsigned char)v0_2);
    if ((((unsigned char)v0_2 & 2) != 0)) goto L_8C0AE1B4;
    FUN_8c070352((((int)stk + 0) + 0x10), (v0_0 + 0x20), (v0_0 + 0x44));
    w0_1 = *(float *)(((int)stk + 16));
    w0_2 = *(float *)(((int)stk + 20));
    w0_0 = *(float *)(((int)stk + 24));
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = w0_2;
    w0_1 = w0_1 + w0_0 * w0_0;
    v0_1 = (0x20);
    F0 = (w0_0);
    if ((_builtin_sqrtf(w0_1) > ((((struct o20_float *)((*(int *)((v0_0 + 0xC)))))->v)))) goto L_8C0AE1B4;
    if ((((*(signed char *)((0x168 + (*(int *)((v0_0 + 0x0)))))) & 1) != 0)) goto L_8C0AE12C;
    v0_2 = *(signed char *)((0x74 + (*(int *)((v0_0 + 0x8)))));
    v0_1 = ((unsigned char)v0_2);
    if ((((unsigned char)v0_2 & 4) == 0)) goto L_8C0AE1B4;
    L_8C0AE12C:;
    v0_2 = FUN_8c0a027a(v0_0, (v0_0 + 0x2C), 0x3);
    v0_1 = ((signed char)v0_2);
    if (((signed char)v0_2 == 0)) goto L_8C0AE1B4;
    (((struct o64_float *)((*(int *)((v0_0 + 0x8)))))->v) = 0.0f;
    v0_1 = (0x3);
    if ((((unsigned short)((((struct o72_short *)((*(int *)((v0_0 + 0xC)))))->v)) & 8) == 0)) goto L_8C0AE154;
    v0_1 = (0x2);
    L_8C0AE154:;
    v0_2 = (signed char)(FUN_8c0adec0(v0_0, (((int)stk + 0) + 0x4), v0_1)) != 0;
    if (v0_2) goto L_8C0AE1A0;
    v0_1 = ((FUN_8c0a0b96(v0_0)));
    goto L_8C0AE1B4;
    L_8C0AE1A0:;
    FUN_8c0ae6a0(v0_0, (((int)stk + 0) + 0x4), v0_1);
    v0_0 = *(int *)((v0_0 + 0x8));
    (((struct o75_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x75))) | 0x8);
    v0_1 = (0x75);
    goto L_8C0AE1B4;
}

void FUN_8c0d57ee(void)
{
    register int t0;
    int t1;
    register int t2;
    int t3;
    register int t4;
    register int t5;
    register int t6;

    if ((*(int *)0x8C11B464) == 0) {
        return;
    }
    t2 = 0x0;
    for (;;) {
        t3 = kdGetDevice(t2);
        t4 = FUN_8c0dd2e2(t2);
        *(unsigned int *)((((t2 * 0x34) + 0x8C31FA2C) + 0x30)) = t4;
        *(unsigned int *)((((t2 * 0x34) + 0x8C31FA2C) + 0x2C)) = (*(int *)((((t2 * 0x34) + 0x8C31FA2C) + 0x8)));
        *(unsigned int *)(((0x8C31FF0C + (t2 << 2)) + 0x0)) = (_pd_peripheral_error(((t2 * 0x34) + 0x8C31FA2C), t4, t3));
        if (((int)((int)t2 % (int)0x6)) == 0) {
            if ((((*(int *)((t4 + 0x0))) & 33) != 0) && ((t0 = *(signed char *)((t3 + 0x2)), t0 == 0) && (t1 = *(signed char *)((t3 + 0x4)), (unsigned char)t1 == 8))) {
                _pd_peripheral_set_id(((t2 * 0x34) + 0x8C31FA2C), t4);
                FUN_8c0d55b4(((t2 * 0x34) + 0x8C31FA2C), t3, t2);
            } else {
                _pd_peripheral_set_null(((t2 * 0x34) + 0x8C31FA2C));
            }
            *(unsigned int *)((((t2 * 0x34) + 0x8C31FA2C) + 0xC)) = (~(*(int *)((((t2 * 0x34) + 0x8C31FA2C) + 0x8))));
            if ((*(int *)0x8C31FF6C) == 0) {
                t3 = *(int *)((((t2 * 0x34) + 0x8C31FA2C) + 0x2C));
                t5 = *(int *)((((t2 * 0x34) + 0x8C31FA2C) + 0x8));
                *(unsigned int *)((((t2 * 0x34) + 0x8C31FA2C) + 0x10)) = (t5 & (t3 ^ t5));
                t6 = ((t3 ^ t5) & (*(int *)((((t2 * 0x34) + 0x8C31FA2C) + 0xC))));
            } else {
                t3 = *(int *)((((t2 * 0x34) + 0x8C31FA2C) + 0x2C));
                t5 = *(int *)((((t2 * 0x34) + 0x8C31FA2C) + 0x8));
                *(unsigned int *)((((t2 * 0x34) + 0x8C31FA2C) + 0x10)) = (t5 | ((t3 ^ t5) ^ 0xFFFFFFFF));
                t6 = (((t3 ^ t5) ^ 0xFFFFFFFF) | (*(int *)((((t2 * 0x34) + 0x8C31FA2C) + 0xC))));
            }
            *(unsigned int *)((((t2 * 0x34) + 0x8C31FA2C) + 0x14)) = t6;
        } else {
            *(unsigned int *)((((t2 * 0x34) + 0x8C31FA2C) + 0x24)) = (t4 + 0x14);
        }
        t2 = (t2 + 0x1);
        if ((int)t2 >= (int)0x18) {
            break;
        }
    }
}

int FUN_8c0e79a2(int a4, int a5, int a6, int a7)
{
    int stk[15];
    register int t3;
    register int t4;
    register int t17;
    register int t18;
    register int t30;
    register int t34;
    register int t0;
    register int t1;
    register int t2;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t16;

    t3 = a4;
    t4 = 0x0;
    for (;;) {
        if ((int)t4 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        t2 = a4;
        t1 = t4;
        t2 = (t2 + 0x10);
        t1 = (t1 << 2);
        t1 = (t1 + t2);
        t0 = (*(int *)((t1 + 0x0)));
        if (t0 == 0) {
            *(int *)((int)stk + 0) = 0x8C11C55C;
            FUN_8c0feb4a(t3, a5, a6, a7, 0x8C11C55C);
        } else {
            t10 = t0;
            t11 = t1;
            t12 = t2;
            t13 = t3;
        }
        t0 = t10;
        t4 = (t4 + 0x1);
        t1 = t11;
        t2 = t12;
        t3 = t13;
    }
    t17 = 0x8C0FEB4A;
    t18 = 0x0;
    for (;;) {
        if ((int)t18 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        *(unsigned int *)(((int)stk + 20)) = (*(int *)((((a4 + 0x18) + ((t18 << 2) << 1)) + 0x0)));
        *(unsigned int *)(((int)stk + 24)) = (*(int *)(((((t18 << 2) << 1) + (a4 + 0x18)) + 0x4)));
        FUN_8c0ffb7c((((int)stk + 4) + 0x10), ((int)((int)((*(int *)((a4 + 0x3C))) * (*(int *)((a4 + 0x8)))) / (int)0x8)), (((int)stk + 4) + 0x8), ((int)stk + 4));
        t16 = a4;
        t17 = t18;
        t16 = (t16 + 0x10);
        t17 = (t17 << 2);
        t16 = (t16 + t17);
        t16 = (*(int *)((t16 + 0x0)));
        t30 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t16 + 0x0))) + 0x20)))))(t16, 0x0, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        t16 = a4;
        t16 = (t16 + 0x10);
        t16 = (t16 + t17);
        t16 = (*(int *)((t16 + 0x0)));
        t34 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t16 + 0x0))) + 0x1C)))))(t16, 0x1, ((int)stk + 4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        t18 = (t18 + 0x1);
    }
    *(unsigned int *)((a4 + 0x2C)) = ((int)((int)((*(int *)((a4 + 0x2C))) + (*(int *)((a4 + 0x3C)))) % (int)(*(int *)((a4 + 0x28)))));
    *(unsigned int *)((a4 + 0x34)) = ((*(int *)((a4 + 0x34))) + (*(int *)((a4 + 0x3C))));
    (((struct o4C_uint *)(a4))->v) = (((((struct o4C_int *)(a4))->v)) + (*(int *)((a4 + 0x3C))));
    *(unsigned int *)((a4 + 0x3C)) = 0x0;
    return 0x4C;
}

int FUN_8c0a2040(int a4, int a5, int a6)
{
    int stk[14];
    int t0;
    register int t7;
    register int t8;
    int t9;
    register int t11;
    register int t13;
    register int t17;
    register int t18;
    register int t29;
    int t3;
    register int t10;
    register int t12;
    register int t14;
    register int t15;
    register int t16;
    register int t34;
    register int t35;
    register int t36;
    register int t37;
    register int t25;
    register int t26;
    register int t27;
    register int t28;
    int t39;
    register int t41;
    register int t42;
    register int t43;
    register int t44;

    t0 = *(int *)((a4 + 0x2C));
    t7 = (FUN_8c0645a2((*(int *)((a4 + 0x20)))));
    if ((a6 != 0) && (((0x800000 & (a5 & t0)) != 0) && (t3 = *(int *)((a4 + 0x30)), (t3 & 2) == 0))) {
        t7 = (FUN_8c0204a6(a4, (a5 & t0)));
    }
    *(unsigned char *)0x8C0D2F82 = 0x0;
    t8 = 0x8C0D2F82;
    t9 = 0x0;
    t11 = t10;
    t13 = t12;
    t17 = a4;
    t18 = (*(int *)((a4 + 0x8)));
    for (;;) {
        if (t18 == 0) {
            break;
        }
        t11 = t18;
        t17 = (*(int *)((t11 + 0x34)));
        if (t17 != 0) {
            t15 = (*(int *)((t18 + 0x24)));
            t11 = t17;
            t11 = (t11 + 0xC);
            t16 = t17;
            t7 = (*(int *)((t15 + 0x0)));
            t17 = t11;
            t8 = (((t7 == 1)) ? 1 : 0);
            t8 = (unsigned char)t8;
            t29 = t14;
            if (t8 == 0) {
                t14 = 0x8C070334;
                t11 = ((int)stk + 0);
                t13 = t16;
                t11 = (t11 + 0xC);
                t7 = (FUN_8c070334(t11, (t15 + 0x58), t13));
                t13 = t17;
                t11 = ((int)stk + 0);
                t7 = (FUN_8c070334(t11, (t15 + 0x58), t13));
                t16 = ((int)stk + 0);
                t17 = ((int)stk + 0);
                t16 = (t16 + 0xC);
                t29 = 0x8C070334;
            } else {
                t25 = t8;
                t26 = t9;
                t27 = t11;
                t28 = t13;
            }
            t7 = (*(int *)(((int)_builtin_get_gbr() + 88)));
            t8 = t25;
            t9 = t26;
            t11 = t27;
            t13 = t28;
            t14 = t29;
            t15 = 0x8C0687A0;
            t13 = t17;
            t11 = t7;
            t7 = (FUN_8c0687a0(t11, t16, t13, a6));
            t13 = t7;
            t34 = 0x8C0687A0;
        } else {
            t11 = 0x40;
            t13 = t11;
            t34 = t15;
            t35 = t8;
            t36 = t9;
            t37 = t11;
        }
        t15 = t34;
        t8 = t35;
        t9 = t36;
        t11 = t37;
        if ((t13 == 0) && (t39 = *(int *)((t18 + 0x30)), t8 = t39, t9 = 0x200, t8 = (t8 & t9), t8 = ((unsigned int)t8 >> 8), t8 = (unsigned char)t8, t8 == 0)) {
            t41 = t8;
            t42 = t9;
            t43 = t11;
            t44 = t13;
        } else {
            t11 = t18;
            t7 = ((int (*)(int, int, int))(FUN_8c0a2040))(t11, (a5 & t0), t13);
        }
        t18 = (*(int *)((t18 + 0x14)));
        t8 = t41;
        t9 = t42;
        t11 = t43;
        t13 = t44;
    }
    return (FUN_8c077060());
}

int FUN_8c07d4da(float f4, float f5, float f6, float f7, float f8, float f9)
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
    t2 = *(int *)(((int)_builtin_get_gbr() + 48));
    t3 = (((struct o2C_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v);
    t4 = 0x8C088FD0;
    t5 = 0x2C;
    t6 = t3;
    t7 = t0;
    t0 = t2;
    t2 = t1;
    u5 = u2;
    u6 = f9;
    for (;;) {
        if ((unsigned int)t2 >= (unsigned int)((((t3 << 1) + t3) << 2) + t1)) {
            break;
        }
        t4 = (*(int *)(((int)_builtin_get_gbr() + 88)));
        t8 = t2;
        t6 = 0x80;
        t7 = t0;
        t8 = (*(int *)((t8 + 0x8)));
        t5 = (*(int *)((t6 + t4)));
        t7 = (t7 + 0x8);
        if ((int)t8 < (int)t5) {
            t4 = 0x4;
            u7 = 0.0f;
            *(float *)((t7 + 0x0)) = -8000.0f;
            u5 = (*(float *)((t2 + t4)));
            if (u5 > u7) {
                u5 = -8000.0f;
            } else {
                t4 = 0x8C089064;
                u5 = (*(float *)((t4 + 0x0)));
            }
            *(float *)(((t7 - 0x4) + 0x0)) = u5;
            t7 = (t7 - 0x4);
            u5 = (*(float *)((t2 + 0x0)));
            u7 = 0.0f;
            t7 = (t7 - 4);
            if (u5 > u7) {
                u5 = -8000.0f;
            } else {
                t4 = 0x8C089064;
                u5 = (*(float *)((t4 + 0x0)));
            }
            *(float *)((t7 + 0x0)) = u5;
        } else {
            t4 = 0x8;
            u6 = 1.0f;
            u5 = (*(float *)((t2 + t4)));
            t4 = 0x4;
            u7 = u4;
            u6 = (u6 / u5);
            u5 = u6;
            u5 = (u5 * 0.25f);
            *(float *)((t7 + 0x0)) = u5;
            u5 = (*(float *)((t2 + t4)));
            u8 = (u0 * u2);
            u5 = (u5 * u8);
            u8 = u7;
            u8 = u8 + u6 * u5;
            u7 = u8;
            *(float *)(((t7 - 0x4) + 0x0)) = u7;
            t7 = (t7 - 0x4);
            u5 = (*(float *)((t2 + 0x0)));
            u7 = u3;
            u8 = (u0 * u1);
            u5 = (u5 * u8);
            u8 = u7;
            u8 = u8 + u6 * u5;
            u7 = u8;
            *(float *)(((t7 - 0x4) + 0x0)) = u7;
            t7 = (t7 - 0x4);
        }
        t0 = (t0 + 0xC);
        t2 = (t2 + 0xC);
    }
    return t4;
}

int FUN_8c0ec74e(int a4, int a5, int a6)
{
    int stk[12];
    register int t6;
    register int t9;
    register int t10;
    register int t24;
    register int t40;
    register int t59;

    t6 = 0x0;
    if (((((struct oBC_int *)((0x9F0 + a4)))->v)) == 0) {
    } else {
        t6 = (((*(int *)((((0x9F0 + a4) + 0x6C) + 0x20))) - (*(int *)(((0xBC + (0x9F0 + a4)) + 0x20)))) + ((((struct oF0_int *)((0x9F0 + a4)))->v)));
    }
    t9 = *(int *)(((0x9F0 + a4) + 0x18));
    t10 = *(int *)((((0x9F0 + a4) + 0x6C) + 0x24));
    if (t9 != 0) {
        t59 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t9))(a4, a6, t6, t10, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    } else {
        if (a6 == 1) {
            FUN_8c0ee36c((0x9F0 + a4), t6);
        }
        t24 = t6;
        if ((a6 != 1) && (a6 != 2)) {
        } else {
            t24 = (FUN_8c0ee400((0x9F0 + a4), t6));
        }
        t59 = 0x0;
        if ((int)(*(int *)((((0x24F4 + a4) + 0xA00) + 0x38))) < (int)((((struct o988_int *)(a4))->v))) {
            FUN_8c0ee61a(a4, ((int)stk + 0), (((int)stk + 0) + 0xC));
            t59 = 0x0;
            if ((int)(*(int *)(((int)stk + 0))) >= 0) {
                FUN_8c0ec848(a4, a6, (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8));
                t40 = FUN_8c0ffbac((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 12))), (t24 - ((int)((int)(t10 * (*(int *)(((int)stk + 4)))) / (int)(*(int *)(((int)stk + 8)))))), t10);
                t59 = 0x0;
                if (t40 != 0) {
                } else {
                    *(unsigned int *)((((0x24F4 + a4) + 0xA00) + 0x38)) = ((*(int *)((((0x24F4 + a4) + 0xA00) + 0x38))) + 0x1);
                    t59 = 0x1;
                }
            }
        }
    }
    return t59;
}

int FUN_8c106ae2(int a4, int a5, int a6)
{
    register int t0;
    register int t5;
    int t6;
    register int t19;
    register int t4;

    *(unsigned int *)0x8C36C79C = 0x8C36C788;
    t0 = 0x8C36D1E0;
    for (;;) {
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0x8C36D200) {
            break;
        }
    }
    FUN_8c020c08(0x8C36C788, 0x0, 0x14);
    FUN_8c020c08(0x8C36C7A0, 0x0, 0xA40);
    vmsfs_setdevicetype(0x0);
    (((struct o8_uint *)0x8C3716A0)->v) = 0x0;
    t5 = 0x0;
    t6 = 0x1;
    for (;;) {
        t5 = (t5 + 0x1);
        if ((a5 & t6) != 0) {
            t4 = ((((struct o8_int *)0x8C3716A0)->v));
            t4 = (t4 + 0x1);
            (((struct o8_uint *)0x8C3716A0)->v) = t4;
        }
        t6 = (t6 << 1);
        if ((int)t5 >= (int)0x8) {
            break;
        }
    }
    if (a6 != 0) {
        FUN_8c106c18(a4, a5, a6);
        *(unsigned int *)(((*(int *)0x8C36C79C) + 0x8)) = 0x0;
    } else {
        vmsfs_init_work_new(a4);
        *(unsigned int *)(((*(int *)0x8C36C79C) + 0x8)) = 0x1;
    }
    (((struct o0_uint *)0x8C3716A0)->v) = 0x8;
    (((struct o4_uint *)0x8C3716A0)->v) = 0x0;
    vmsfs_setretry(0xA);
    t19 = (((struct o0_int *)0x8C3716A0)->v);
    FUN_8c020c08(0x8C371460, 0x0, (((((t19 << 2) << 1) + t19) << 2) << 1));
    FUN_8c116710();
    return 0x0;
}

int FUN_8c0e1bd6(int a4, int a5)
{
    register int t0;
    register int t1;

    if (((((struct o0_int *)0x8C341AD8)->v)) == 0) {
    } else {
        t0 = (((struct o0_int *)0x8C340C20)->v);
        (((struct o0_uint *)0x8C340C20)->v) = (t0 + 0x1);
        t1 = *(volatile int *)0xFFD8000C;
        *(unsigned int *)((((((t0 + 0x1) - 1) << 2) + 0x8C340BFC) + 0x0)) = ((*(int *)((((((t0 + 0x1) - 1) << 2) + 0x8C340BFC) + 0x0))) - t1);
        (((struct o0_uint *)0x8C340C20)->v) = (((((struct o0_int *)0x8C340C20)->v)) & 0x7);
        (((struct o0_uint *)0x8C341AD8)->v) = 0x0;
        *(unsigned int *)((((((struct o4_int *)0x8C341AD8)->v)) + 0x14)) = 0x6;
        if (((((struct o34_int *)0x8C341AD8)->v)) == 0) {
            t0 = *(int *)((((((struct o4_int *)0x8C341AD8)->v)) + 0x20));
            if ((unsigned int)t0 < (unsigned int)((((struct o3C_int *)0x8C340C20)->v))) {
                if (((((struct o18_int *)0x8C340C68)->v)) != 0) {
                    (((struct oC_uint *)0x8C340C68)->v) = (((((struct oC_int *)0x8C340C68)->v)) | ((int)0x1 << (int)t0));
                } else {
                    (((struct o0_uint *)0x8C340C68)->v) = (((((struct o0_int *)0x8C340C68)->v)) & (~((int)0x1 << (int)t0)));
                }
            }
            *(unsigned int *)((((((struct o4_int *)0x8C341AD8)->v)) + 0x20)) = 0xFFFFFFFF;
        }
        (((struct o8_uint *)0x8C341AD8)->v) = ((((struct o4_int *)0x8C341AD8)->v));
        kmiFLWCTRLRotateReadyQueue(0x0);
        kmyRequestCallback(0x0);
    }
    return 0x0;
}

int FUN_8c0906c0(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t2;
    register int t5;
    register int t48;
    register int t7;
    register int t9;
    register int t15;
    register int t22;

    *(unsigned short *)(((int)stk + 0)) = a4;
    t0 = *(short *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 4)) = ((t0 << 2) + 0x8C306B80);
    t2 = pdGetPeripheral((*(int *)((((t0 << 2) + 0x8C306B80) + 0x0))));
    t5 = FUN_8c0d5960((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))));
    *(unsigned int *)(((int)stk + 0)) = t5;
    t48 = 0x7FFF;
    if (t5 == 0xFF000000) {
    } else {
        t7 = FUN_8c0b8304((*(int *)((t2 + 0x24))), 0x8C0C30E8);
        t48 = 0x7FFD;
        if (t7 != 0) {
            t9 = FUN_8c0b8304((*(int *)((t2 + 0x24))), 0x8C0C3108);
            t48 = 0x7FFD;
            if (t9 == 0) {
            } else {
                if ((*(int *)(((int)stk + 0))) == 0) {
                    *(unsigned int *)((a5 + 0x0)) = (*(int *)((t2 + 0x4)));
                    t15 = 0x0;
                    if (((*(int *)((t2 + 0x4))) & 0x40000) != 0) {
                        *(unsigned short *)((a5 + 0xC)) = 0xFFFFFF80;
                        *(unsigned short *)((a5 + 0xE)) = 0x7F;
                        *(unsigned short *)((a5 + 0x10)) = 0x1F;
                        *(unsigned short *)((a5 + 0x12)) = 0xFFFFFFE0;
                        t15 = 0x1;
                    }
                    t22 = t15;
                    if (((*(int *)((t2 + 0x4))) & 0x80000) != 0) {
                        *(unsigned short *)((a5 + 0x14)) = 0xFFFFFF80;
                        *(unsigned short *)((a5 + 0x16)) = 0x7F;
                        *(unsigned short *)((a5 + 0x18)) = 0xFFFFFFE0;
                        *(unsigned short *)((a5 + 0x1A)) = 0x1F;
                        t22 = (t15 + 0x1);
                    }
                } else {
                    *(unsigned int *)((a5 + 0x0)) = 0x0;
                    t22 = 0x0;
                }
                *(unsigned short *)((a5 + 0x8)) = t22;
                t48 = 0x7FFE;
            }
        }
    }
    return t48;
}

int FUN_8c118d20(int a4, int a5, int a6, int a7)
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
                if ((int)t3 > 0) {
                    t7 = 0x0;
                    t8 = 0x0;
                    t9 = 0x0;
                    for (;;) {
                        t9 = (t9 + 0x1);
                        *(unsigned short *)((((t4 << 1) + t2) + t8)) = (*(short *)((((t7 << 1) + t0) + 0x0)));
                        t10 = *(short *)(((((t7 + 0x1) << 1) + t0) + 0x0));
                        t7 = (t7 + 0x2);
                        *(unsigned short *)(((((t5 + t6) << 1) + t2) + t8)) = t10;
                        t8 = (t8 + 0x2);
                        if ((int)t9 >= (int)t3) {
                            break;
                        }
                    }
                }
            } else {
                if ((int)t3 > 0) {
                    t5 = 0x0;
                    t6 = 0x0;
                    for (;;) {
                        t6 = (t6 + 0x1);
                        *(unsigned short *)((((t4 << 1) + t2) + t5)) = (*(short *)((t0 + t5)));
                        t5 = (t5 + 0x2);
                        if ((int)t6 >= (int)t3) {
                            break;
                        }
                    }
                }
            }
            (((struct oA0_uint *)(a4))->v) = t3;
            (((struct oA4_uint *)(a4))->v) = ((t3 * (*(signed char *)((a4 + 0xE)))) << 1);
            *(unsigned int *)((a4 + 0x4)) = 0x2;
            t0 = 0x0;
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

int FUN_8c10a5e8(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[5];
    register int t0;
    register int t42;
    register int t36;
    register int t5;
    register int t30;
    register int t8;
    register int t10;
    register int t11;
    register int t13;
    register int t31;

    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = vmsfs_diskfree(a4, 0x1);
    t42 = t0;
    if ((int)t0 >= 0) {
        t36 = 0xFFFFFF04;
        if ((unsigned int)t0 < (unsigned int)a7) {
        } else {
            if ((0x80000000 & a9) != 0) {
                *(int *)((int)stk + 4) = a9;
                *(int *)((int)stk + 0) = a8;
                t31 = (FUN_8c10a6fc(a4, (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), a7, a8, a9));
            } else {
                t5 = FUN_8c107b02(a4, (*(int *)(((int)stk + 16))), a8, ((int)stk + 8));
                t30 = t5;
                if ((int)t5 >= 0) {
                    *(unsigned char *)(((*(int *)(((int)stk + 8))) + 0x1)) = a9;
                    t11 = *(int *)(((int)stk + 12));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30)) = 0x1;
                    t8 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x4));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x34)) = ((*(int *)((((((t8 << 2) + t8) << 2) << 2) + 0x8C1203EC))) + a7);
                    if ((unsigned int)0x0 < (unsigned int)a7) {
                        t10 = 0x0;
                        for (;;) {
                            t13 = FUN_8c1081ae((*(int *)(((int)stk + 8))), t11);
                            if ((int)t13 >= 0) {
                                t10 = (t10 + 0x1);
                                t11 = (t11 + 0x200);
                                if ((unsigned int)t10 >= (unsigned int)a7) {
                                    break;
                                }
                                continue;
                            }
                            vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                            return t13;
                        }
                    }
                    vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                    t30 = 0x0;
                }
                t31 = t30;
            }
            t36 = t31;
        }
        t42 = t36;
    }
    return t42;
}

int FUN_8c0a0292(int a4, int a5)
{

    register int R3;
    register int R9;
    register int R10;
    register int R12;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_0 = a4;
    v0_1 = a5;
    v0_3 = *(short *)((v0_1 + 0xE));
    v0_2 = ((unsigned short)v0_3);
    if (((unsigned short)v0_3 == 4)) goto L_8C0A02A2;
    if ((v0_2 == 16)) goto L_8C0A02E0;
    L_8C0A0378:;
    return 0x0;
    L_8C0A02E0:;
    *(unsigned int *)((v0_0 + 0x10)) = 0x1;
    L_8C0A02E4:;
    v0_3 = *(int *)((v0_1 + 0x4));
    v0_2 = (v0_3);
    if ((v0_3 == 0x2B11)) goto L_8C0A0314;
    if ((v0_2 == 0x3E80)) goto L_8C0A031A;
    if ((v0_2 == 0x49D4)) goto L_8C0A0320;
    if ((v0_2 == 0x5622)) goto L_8C0A0360;
    if ((v0_2 == 0x5DC0)) goto L_8C0A0366;
    if ((v0_2 == 0x7D00)) goto L_8C0A036C;
    if ((v0_2 == 0xAC44)) goto L_8C0A0372;
    goto L_8C0A0378;
    L_8C0A0372:;
    v0_2 = (0x0);
    L_8C0A0374:;
    *(unsigned int *)((v0_0 + 0x14)) = v0_2;
    L_8C0A037C:;
    v0_1 = *(short *)((v0_1 + 0x2));
    *(unsigned int *)((v0_0 + 0xC)) = (unsigned short)v0_1;
    return (unsigned short)v0_1;
    L_8C0A036C:;
    v0_2 = (0x79CD);
    L_8C0A036E:;
    *(unsigned int *)((v0_0 + 0x14)) = v0_2;
    goto L_8C0A037C;
    L_8C0A0366:;
    v0_2 = (0x785A);
    goto L_8C0A0374;
    L_8C0A0360:;
    v0_2 = (0x7800);
    goto L_8C0A036E;
    L_8C0A0320:;
    v0_2 = (0x72DB);
    goto L_8C0A0374;
    L_8C0A031A:;
    v0_2 = (0x71CD);
    goto L_8C0A036E;
    L_8C0A0314:;
    *(unsigned int *)((v0_0 + 0x14)) = 0x7000;
    goto L_8C0A037C;
    L_8C0A02A2:;
    *(unsigned int *)((v0_0 + 0x10)) = 0x2;
    goto L_8C0A02E4;
}

int FUN_8c047af0(int a4)
{

    register int R1;
    register int R2;
    register int R3;
    int R4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    R4 = a4;
    *(unsigned int *)((R4 + 0x4)) = 0x0;
    v0_0 = FUN_8c047a82((*(int *)((R4 + 0x14))));
    (((struct o18_uchar *)(R4))->v) = v0_0;
    v0_2 = (v0_0);
    v0_0 = (R4);
    v0_1 = (0x12);
    if ((((*(int *)((R4 + 0x14))) & 0x8000000) != 0x8000000)) goto L_8C047B1E;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) & 0xF700FFFF);
    v0_2 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)((v0_0 + 0x4)) = (v0_2 | 0x40);
    v0_2 = ((v0_2 | 0x40));
    L_8C047B1E:;
    R4 = (0xF000000);
    if ((((*(int *)((v0_0 + 0x14))) & 0xF000000) == 0x1000000)) goto L_8C047B62;
    if ((((*(int *)((v0_0 + 0x14))) & R4) == 0x2000000)) goto L_8C047B40;
    v0_1 = (0x8);
    if (!((((*(int *)((v0_0 + 0x14))) & R4) != 0x3000000))) goto L_8C047B40;
    v0_2 = (0x4000000);
    if ((((*(int *)((v0_0 + 0x14))) & R4) != 0x4000000)) goto L_8C047B58;
    *(unsigned int *)((v0_0 + 0x4)) = ((*(int *)((v0_0 + 0x4))) | v0_1);
    goto L_8C047BD4;
    L_8C047B40:;
    v0_2 = (((*(int *)((v0_0 + 0x4))) | v0_1));
    L_8C047B78:;
    *(unsigned int *)((v0_0 + 0x4)) = v0_2;
    L_8C047BD4:;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) & 0xFFFF);
    return v0_2;
    L_8C047B58:;
    if (!((((*(int *)((v0_0 + 0x14))) & R4) != 0x5000000))) goto L_8C047B62;
    if ((((*(int *)((v0_0 + 0x14))) & R4) != 0x6000000)) goto L_8C047BC0;
    v0_2 = (((*(int *)((v0_0 + 0x4))) | 0x20));
    goto L_8C047B78;
    L_8C047B62:;
    *(unsigned int *)((v0_0 + 0x4)) = ((*(int *)((v0_0 + 0x4))) | v0_1);
    goto L_8C047BD4;
    L_8C047BC0:;
    v0_2 = (0x7000000);
    if (((R4 & (*(int *)((v0_0 + 0x14)))) != 0x7000000)) goto L_8C047BD4;
    *(unsigned int *)((v0_0 + 0x4)) = (((*(int *)((v0_0 + 0x4))) | v0_1) | 0x200);
    goto L_8C047BD4;
}

int FUN_8c057e84(int a4, int a5)
{
    register int t14;

    if (a4 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0D0C, 0xE9);
    } else {
        t14 = a5;
    }
    if ((*(int *)((a4 + 0x8))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0D0C, 0xEC);
    } else {
    }
    if (a5 != 2) {
        if (a5 != 1) {
            return a5;
        }
        if (((*(int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0x0))) + 0xC))) & 0x40000) != 0) {
            return FUN_8c057ce0((*(int *)((a4 + 0x8))), t14);
        }
        return a5;
    }
    return a5;
}

int FUN_8c104cbc(int a4, int a5, int a6, int a7)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t2 = *(int *)((a4 + 0x4));
    t3 = *(int *)((a4 + 0x8));
    if ((*(signed char *)((a4 + 0x3))) == 1) {
        t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t3 + 0x0))) + 0x24)))))(t3, 0x1, a6, a7);
        if (t4 == 0) {
            *(unsigned char *)((a4 + 0x1)) = 0x3;
            return 0x3;
        }
        t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t3 + 0x0))) + 0x18)))))(t3, 0x1, 0x7FFFFFFF, (a4 + 0x14));
        t4 = FUN_8c113560(t2);
        if ((t4 == 0) && (t0 = *(int *)((a4 + 0x18)), (int)t0 >= (int)0x2)) {
            t0 = *(short *)(((*(int *)((a4 + 0x14))) + 0x0));
            if ((unsigned short)((unsigned char)((int)t0 >> 8) | ((t0 << 8) & 0xFF00)) != 0x8001) {
                t0 = FUN_8c105032(a4);
                if ((int)(*(int *)((a4 + 0x34))) >= (int)t0) {
                    *(unsigned char *)((a4 + 0x1)) = 0x3;
                    t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
                    return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
                }
                t0 = FUN_8c10501a(a4);
                t4 = *(int *)((a4 + 0xC));
                t5 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t4 + 0x0))) + 0x24)))))(t4, 0x0, a6, a7);
                if ((int)((unsigned int)t5 >> 1) < (int)t0) {
                    t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
                    return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
                }
                FUN_8c1135d8(t2, (*(int *)((a4 + 0x14))), (*(int *)((a4 + 0x18))));
                return FUN_8c11362a(t2);
            }
            *(unsigned char *)((a4 + 0x1)) = 0x3;
            t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
            return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
        }
        t0 = FUN_8c105032(a4);
        if ((int)(*(int *)((a4 + 0x34))) >= (int)t0) {
            *(unsigned char *)((a4 + 0x1)) = 0x3;
            t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
            return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
        }
        t0 = FUN_8c10501a(a4);
        t4 = *(int *)((a4 + 0xC));
        t5 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t4 + 0x0))) + 0x24)))))(t4, 0x0, a6, a7);
        if ((int)((unsigned int)t5 >> 1) < (int)t0) {
            t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
            return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
        }
    } else {
        t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t3 + 0x0))) + 0x18)))))(t3, 0x1, 0x7FFFFFFF, (a4 + 0x14));
        t0 = FUN_8c113560(t2);
        if ((t0 == 0) && (t1 = *(int *)((a4 + 0x18)), (int)t1 >= (int)0x2)) {
            t0 = *(short *)(((*(int *)((a4 + 0x14))) + 0x0));
            if ((unsigned short)((unsigned char)((int)t0 >> 8) | ((t0 << 8) & 0xFF00)) != 0x8001) {
                t0 = FUN_8c105032(a4);
                if ((int)(*(int *)((a4 + 0x34))) >= (int)t0) {
                    *(unsigned char *)((a4 + 0x1)) = 0x3;
                    t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
                    return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
                }
                t0 = FUN_8c10501a(a4);
                t1 = *(int *)((a4 + 0xC));
                t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x24)))))(t1, 0x0, a6, a7);
                if ((int)((unsigned int)t4 >> 1) < (int)t0) {
                    t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
                    return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
                }
                FUN_8c1135d8(t2, (*(int *)((a4 + 0x14))), (*(int *)((a4 + 0x18))));
                return FUN_8c11362a(t2);
            }
            *(unsigned char *)((a4 + 0x1)) = 0x3;
            t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
            return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
        }
        t0 = FUN_8c105032(a4);
        if ((int)(*(int *)((a4 + 0x34))) >= (int)t0) {
            *(unsigned char *)((a4 + 0x1)) = 0x3;
            t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
            return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
        }
        t0 = FUN_8c10501a(a4);
        t1 = *(int *)((a4 + 0xC));
        t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x24)))))(t1, 0x0, a6, a7);
        if ((int)((unsigned int)t4 >> 1) < (int)t0) {
            t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
            return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
        }
    }
    FUN_8c1135d8(t2, (*(int *)((a4 + 0x14))), (*(int *)((a4 + 0x18))));
    return FUN_8c11362a(t2);
}

int FUN_8c074340(int a4)
{
    register int t0;
    register int t61;

    t0 = *(int *)((a4 + 0x4));
    if ((unsigned int)(t0 - 1) >= (unsigned int)0xB) {
        FUN_8c075e00();
        t61 = 0x0;
    } else {
        switch (((t0 - 1) << 1)) {
            case 0:
            {
                if ((*(int *)((a4 + 0x8))) == -1) {
                    *(unsigned int *)((a4 + 0x8)) = 0x0;
                } else {
                    *(unsigned int *)((a4 + 0x8)) = (FUN_8c061bb8((*(int *)((a4 + 0x8)))));
                }
            }
                break;
            case 2:
            {
                if ((*(int *)((a4 + 0x8))) != -1) {
                    *(unsigned int *)((a4 + 0x8)) = (snd_GetSoundEntry((*(int *)((a4 + 0x8)))));
                } else {
                    *(unsigned int *)((a4 + 0x8)) = 0x0;
                }
            }
                break;
            case 4:
            {
            }
                break;
            case 6:
            {
                if ((*(int *)((a4 + 0x8))) != -1) {
                    *(unsigned int *)((a4 + 0x8)) = (snd_GetSoundEntry((*(int *)((a4 + 0x8)))));
                } else {
                    *(unsigned int *)((a4 + 0x8)) = 0x0;
                }
                if ((*(int *)((a4 + 0xC))) != -1) {
                    *(unsigned int *)((a4 + 0xC)) = (snd_GetSoundEntry((*(int *)((a4 + 0xC)))));
                } else {
                    *(unsigned int *)((a4 + 0xC)) = 0x0;
                }
            }
                break;
            case 8:
            {
                if ((*(int *)((a4 + 0x8))) != -1) {
                    *(unsigned int *)((a4 + 0x8)) = (snd_GetSoundEntry((*(int *)((a4 + 0x8)))));
                } else {
                    *(unsigned int *)((a4 + 0x8)) = 0x0;
                }
                if ((*(int *)((a4 + 0xC))) != -1) {
                    *(unsigned int *)((a4 + 0xC)) = (snd_GetSoundEntry((*(int *)((a4 + 0xC)))));
                } else {
                    *(unsigned int *)((a4 + 0xC)) = 0x0;
                }
            }
                break;
            case 10:
            case 12:
            case 14:
            {
                if ((*(int *)((a4 + 0x8))) != -1) {
                    *(unsigned int *)((a4 + 0x8)) = (FUN_8c061bb8((*(int *)((a4 + 0x8)))));
                } else {
                    *(unsigned int *)((a4 + 0x8)) = 0x0;
                }
            }
                break;
            case 16:
            case 20:
            {
            }
                break;
            default:
            {
                if ((*(int *)((a4 + 0x8))) != -1) {
                    *(unsigned int *)((a4 + 0x8)) = (FUN_8c061bb8((*(int *)((a4 + 0x8)))));
                } else {
                    *(unsigned int *)((a4 + 0x8)) = 0x0;
                }
            }
                break;
        }
        t61 = 0x1;
    }
    return t61;
}

int FUN_8c0746b8(void)
{
    int stk[5];
    register int t4;
    register int t5;
    register int t19;
    register int t20;
    register int t23;
    register int t36;

    t5 = *(int *)0x8C309784;
    t4 = 0x0;
    if (t5 != 0) {
        t4 = (*(int *)((t5 + 0x28)));
    }
    if (t5 != 0) {
        for (;;) {
            if ((*(int *)((t5 + 0x1C))) == 3) {
                FUN_8c074816((*(int *)((t5 + 0x0))));
            }
            t5 = t4;
            if (t5 != 0) {
                t4 = (*(int *)((t5 + 0x28)));
            } else {
                t4 = 0x0;
            }
            if (t5 == 0) {
                break;
            }
        }
    }
    t20 = *(int *)0x8C309784;
    t19 = 0x0;
    if (t20 != 0) {
        t19 = (*(int *)((t20 + 0x28)));
    }
    if (t20 != 0) {
        for (;;) {
            if ((*(int *)((t20 + 0x1C))) != 4) {
            } else {
                t23 = FUN_8c073fb6(t20, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
                if (t23 == 0) {
                    FUN_8c074816((*(int *)((t20 + 0x0))));
                } else {
                    *(unsigned int *)((t20 + 0x1C)) = 0x2;
                }
            }
            t20 = t19;
            if (t20 != 0) {
                t19 = (*(int *)((t20 + 0x28)));
            } else {
                t19 = 0x0;
            }
            if (t20 == 0) {
                break;
            }
        }
    }
    t36 = *(int *)0x8C309784;
    if (t36 != 0) {
        for (;;) {
            if ((*(int *)((t36 + 0x1C))) != 2) {
            } else {
                FUN_8c0741b4(t36);
                *(unsigned int *)((t36 + 0x1C)) = 0x1;
            }
            t36 = (*(int *)((t36 + 0x28)));
            if (t36 == 0) {
                break;
            }
        }
    }
    return 0x1;
}

int FUN_8c0aa9e0(int a4)
{
    int stk[3];
    register int t15;
    register int t16;
    register int t17;
    register int t29;
    register int t23;
    register int t51;

    if (((unsigned short)((((struct o72_short *)((*(int *)((a4 + 0xC)))))->v)) & 0x1000) != 0) {
        t51 = (FUN_8c07042a((0xA0 + a4), ((*(int *)((a4 + 0x8))) + 0x28)));
    } else {
        if (((((struct o68_int *)((*(int *)((a4 + 0xC)))))->v)) == 0) {
            (((struct oA0_float *)(a4))->v) = 0.0f;
            (((struct oA4_float *)(a4))->v) = 0.0f;
            (((struct oA8_float *)(a4))->v) = 0.0f;
            t51 = 0xA8;
        } else {
            if (((((struct o6C_int *)((*(int *)((a4 + 0xC)))))->v)) != 0) {
                t51 = (FUN_8c07042a((0xA0 + a4), (a4 + 0x50)));
            } else {
                t15 = *(int *)((a4 + 0xC));
                t16 = (((struct o68_int *)(t15))->v);
                t17 = FUN_8c054648(t15);
                t29 = t16;
                if ((unsigned char)t17 != 0xFF) {
                    t23 = (((struct oA0_int *)((*(int *)(((*(int *)((t16 + 0x4))) + 0x0)))))->v);
                    t29 = 0x0;
                    if (t23 != 0) {
                        t29 = (*(int *)(((((((unsigned short)(unsigned char)t17 << 2) + (unsigned short)(unsigned char)t17) << 2) + t23) + 0x0)));
                    }
                }
                FUN_8c07042a(((int)stk + 0), (*(int *)((a4 + 0xC))));
                FUN_8c019980(((int)stk + 0), (*(int *)((t29 + 0x24))), ((int)stk + 0));
                FUN_8c070334((0xA0 + a4), (a4 + 0x50), ((int)stk + 0));
                t51 = (FUN_8c070334((0xA0 + a4), (a4 + 0x50), ((int)stk + 0)));
            }
        }
    }
    return t51;
}

int FUN_8c108328(int a4, int a5)
{
    int stk[1];

    register int R1;
    register int R2;
    register int R3;
    register int R6;
    register float F0;
    register float F15;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    v0_1 = a4;
    v0_2 = a5;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    v0_3 = (vmsio_isready((*(int *)((v0_1 + 0x28))))) != 0;
    v0_0 = (v0_1);
    if (v0_3) goto L_8C10834A;
    vmsfs_unmount((*(int *)((v0_0 + 0x28))));
    L_8C108364:;
    v0_1 = (0xFFFFFF01);
    L_8C10840A:;
    return v0_1;
    L_8C10834A:;
    v0_1 = (FUN_8c116c64((*(int *)((v0_0 + 0x28))))) == 0;
    if (v0_1) goto L_8C108364;
    if (((*(signed char *)((((*(int *)((v0_0 + 0x28))) * 0x148) + 0x8C36C7A8))) != 0)) goto L_8C108394;
    goto L_8C108364;
    L_8C108394:;
    v0_1 = (int)(thunk_FUN_8c10917e((*(int *)((v0_0 + 0x28))), v0_2, R6)) >= 0;
    if (v0_1) goto L_8C1083A4;
    v0_1 = (0xFFFFFF03);
    goto L_8C10840A;
    L_8C1083A4:;
    v0_1 = (0x40);
    v0_2 = ((*(int *)((v0_0 + 0x28))));
    if ((((((struct o40_int *)(v0_0))->v)) != 0xFFFA)) goto L_8C1083BC;
    if (((*(int *)((v0_0 + 0x34))) == 0)) goto L_8C1083C2;
    v0_1 = (0xFFFF0000);
    goto L_8C10840A;
    L_8C1083C2:;
    v0_1 = (0x0);
    goto L_8C10840A;
    L_8C1083BC:;
    if (((*(int *)((v0_0 + 0x34))) != 0)) goto L_8C1083C6;
    goto L_8C1083C2;
    L_8C1083C6:;
    if (((*(int *)((v0_0 + v0_1))) == 0xFFFC)) goto L_8C1083D6;
    if (!(((*(int *)((v0_0 + v0_1))) != 0xFFFF))) goto L_8C1083D6;
    v0_1 = *(int *)((v0_0 + v0_1));
    v0_3 = vmsfs_read_retry(v0_2, v0_1, (*(int *)(((int)stk + 0))));
    v0_4 = (v0_1);
    v0_1 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C1083F2;
    v0_1 = (v0_1);
    goto L_8C10840A;
    L_8C1083D6:;
    v0_1 = (0xFFFFFF41);
    goto L_8C10840A;
    L_8C1083F2:;
    (((struct o40_uint *)(v0_0))->v) = (unsigned short)(get_fat(v0_2, v0_4, R6));
    v0_1 = *(int *)((v0_0 + 0x34));
    *(unsigned int *)((v0_0 + 0x34)) = (v0_1 - 1);
    v0_1 = ((v0_1 - 1));
    goto L_8C10840A;
}

int FUN_8c0174e8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)0x8C1589F0;
    if ((unsigned char)t0 != 0) {
        if ((unsigned char)t0 != 1) {
            if ((unsigned char)t0 != 2) {
                if ((unsigned char)t0 != 3) {
                    t1 = (unsigned char)t0;
                    if ((unsigned char)t0 != 4) {
                    } else {
                        t0 = 0x8C0BDD3C;
                        if ((*(int *)0x8C0C3E04) == 0) {
                            t0 = 0x8C0BDCD8;
                        }
                        t1 = (FUN_8c0478c2(t0));
                    }
                    t0 = t1;
                } else {
                    t1 = 0x8C0BDD28;
                    if ((*(int *)0x8C0C3E04) == 0) {
                        t1 = 0x8C0BDCD8;
                    }
                    t0 = (FUN_8c0478c2(t1));
                }
                t1 = t0;
            } else {
                t0 = 0x8C0BDD14;
                if ((*(int *)0x8C0C3E04) == 0) {
                    t0 = 0x8C0BDCD8;
                }
                t1 = (FUN_8c0478c2(t0));
            }
            t0 = t1;
        } else {
            t1 = 0x8C0BDD00;
            if ((*(int *)0x8C0C3E04) == 0) {
                t1 = 0x8C0BDCD8;
            }
            t0 = (FUN_8c0478c2(t1));
        }
        t1 = t0;
    } else {
        t0 = 0x8C0BDCEC;
        if ((*(int *)0x8C0C3E04) == 0) {
            t0 = 0x8C0BDCD8;
        }
        t1 = (FUN_8c0478c2(t0));
    }
    return t1;
}

int FUN_8c0604ee(int a4)
{
    int stk[1];

    register int R0;
    register int R1;
    register int R10;
    register int R13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_2 = a4;
    v0_3 = *(int *)(((*(int *)((v0_2 + 0x4))) + 0x0));
    v0_0 = (v0_2);
    v0_1 = ((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x8))));
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C060512;
    v0_6 = ((*(int *)((v0_2 + 0x4))));
    L_8C060514:;
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    L_8C0605C4:;
    if ((v0_2 == 0)) goto L_8C0605CC;
    if (!((v0_1 != 0))) goto L_8C0605CC;
    v0_2 = *(int *)(((*(int *)((v0_2 + 0x0))) + 0x4));
    v0_4 = *(int *)((v0_2 + 0x4));
    v0_6 = *(signed char *)((v0_4 + 0x25));
    R0 = (0x25);
    v0_3 = (v0_2);
    v0_2 = (0x1);
    v0_5 = (v0_4);
    v0_4 = (((unsigned char)v0_6 & 0x1));
    if ((((unsigned char)v0_6 & 0x1) == 0)) goto L_8C060530;
    v0_6 = (v0_2);
    goto L_8C060532;
    L_8C0605CC:;
    return R0;
    L_8C060532:;
    if (((unsigned char)v0_6 == 0)) goto L_8C060548;
    R0 = (0x11);
    if (((*(signed char *)((v0_5 + 0x11))) == 0)) goto L_8C060590;
    v0_6 = *(signed char *)((v0_5 + R0));
    R0 = ((unsigned char)v0_6);
    if (((unsigned char)v0_6 == 1)) goto L_8C060590;
    L_8C060548:;
    if ((v0_4 == 0)) goto L_8C060580;
    v0_6 = (v0_2);
    L_8C060582:;
    if (((unsigned char)v0_6 != 0)) goto L_8C0605B4;
    R0 = (0x10);
    if (((*(signed char *)((v0_5 + 0x10))) != 0)) goto L_8C0605B4;
    L_8C060590:;
    v0_2 = FUN_8c044212(v0_3);
    R0 = ((unsigned char)v0_2);
    if (((unsigned char)v0_2 != 0)) goto L_8C0605B4;
    v0_2 = *(short *)0x8C0CE688;
    R0 = ((unsigned short)v0_2);
    if (((unsigned short)v0_2 == 2)) goto L_8C0605B4;
    *(unsigned int *)0x8C0CF088 = v0_0;
    v0_2 = FUN_8c05fd40(v0_3, 0x4, v0_4);
    *(unsigned int *)0x8C0CF088 = 0x0;
    R0 = (v0_2);
    L_8C0605B4:;
    v0_3 = *(int *)(((int)stk + 0));
    v0_1 = ((v0_1 - 1));
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0605C4;
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
    goto L_8C0605C4;
    L_8C060580:;
    v0_6 = (0x0);
    goto L_8C060582;
    L_8C060530:;
    v0_6 = (0x0);
    goto L_8C060532;
    L_8C060512:;
    v0_6 = (0x0);
    goto L_8C060514;
}

int FUN_8c059600(int a4, int a5, int a6, int a7, int a8)
{
    int stk[3];

    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_1 = a4;
    v0_0 = a5;
    v0_2 = a6;
    v0_3 = a7;
    *(unsigned char *)(((int)stk + 0)) = v0_0;
    *(unsigned char *)(((int)stk + 4)) = v0_3;
    v0_0 = (v0_1);
    if (((unsigned char)v0_2 == 0)) goto L_8C067660;
    v0_1 = (((struct oA0_int *)((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x0)))))->v);
    v0_2 = *(signed char *)(((int)stk + 4));
    *(unsigned short *)(((int)stk + 8)) = (unsigned char)v0_2;
    v0_2 = ((unsigned char)v0_2);
    v0_3 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0675DA;
    v0_2 = ((*(int *)(((((((unsigned short)v0_2 << 2) + (unsigned short)v0_2) << 2) + v0_3) + 0x0))));
    L_8C0675DC:;
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C06767E;
    if ((((*(int *)((v0_2 + 0x0))) & 0x8) != 0)) goto L_8C067616;
    v0_3 = (((struct oA0_int *)((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x0)))))->v);
    v0_0 = (v0_3);
    v0_1 = (((*(short *)(((int)stk + 8))) + 0x8000));
    if ((v0_3 == 0)) goto L_8C06760E;
    v0_0 = ((*(int *)(((((((unsigned short)v0_1 << 2) + (unsigned short)v0_1) << 2) + v0_0) + 0x0))));
    L_8C067610:;
    v0_1 = (v0_0);
    if ((v0_0 == 0)) goto L_8C06767E;
    L_8C067616:;
    v0_1 = FUN_8c0706da((*(int *)((v0_1 + 0x4))));
    v0_0 = (v0_1);
    if ((v0_1 == 0)) goto L_8C06767E;
    v0_0 = FUN_8c093328((*(signed char *)(((int)stk + 0))), v0_0);
    v0_1 = (v0_0);
    if ((v0_0 == 0)) goto L_8C06767E;
    *(unsigned int *)((a8 + 0x0)) = (*(int *)((v0_2 + 0x24)));
    L_8C06767A:;
    v0_2 = (v0_1);
    L_8C067680:;
    return v0_2;
    L_8C06767E:;
    v0_2 = (0x0);
    goto L_8C067680;
    L_8C06760E:;
    v0_0 = (0x0);
    goto L_8C067610;
    L_8C0675DA:;
    v0_2 = (0x0);
    goto L_8C0675DC;
    L_8C067660:;
    v0_2 = FUN_8c0588a0(v0_0, (*(signed char *)(((int)stk + 0))), ((*(signed char *)(((int)stk + 4))) + 0xFF));
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C06767E;
    *(unsigned int *)((a8 + 0x0)) = (*(int *)((v0_0 + 0x24)));
    goto L_8C06767A;
}

int FUN_8c077a3c(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a4 != 0) {
        t0 = (((struct o0_short *)0x8C0D42A0)->v);
        if (t0 != 0) {
            if ((int)(short)t0 > 0) {
                t0 = 0x8C31BD58;
                t1 = 0x8C311870;
                t2 = 0x0;
                for (;;) {
                    t3 = (((struct o2_short *)0x8C0D42A0)->v);
                    t2 = (t2 + 0x1);
                    (((struct o2_ushort *)0x8C0D42A0)->v) = (t3 + 0x1);
                    t4 = *(int *)((t0 + 0x0));
                    t0 = (t0 + 0x4);
                    *(unsigned int *)((0x8C31BDD8 + ((short)((t3 + 0x1) - 1) << 2))) = t4;
                    *(unsigned char *)((t1 + 0x0)) = (*(signed char *)0x8C0D0590);
                    t1 = (t1 + 0x1);
                    if ((int)t2 >= (int)((((struct o0_short *)0x8C0D42A0)->v))) {
                        break;
                    }
                }
                t0 = ((short)((t3 + 0x1) - 1) << 2);
            }
            (((struct o0_ushort *)0x8C0D42A0)->v) = 0x0;
            t1 = t0;
        }
        *(unsigned char *)0x8C0D0590 = ((*(signed char *)0x8C0D0590) + 0x1);
        t0 = t1;
    } else {
        *(unsigned char *)0x8C0D0590 = ((*(signed char *)0x8C0D0590) - 1);
        t1 = (((struct o2_short *)0x8C0D42A0)->v);
        if (t1 != 0) {
            (((struct o0_ushort *)0x8C0D42A0)->v) = 0x0;
            t2 = t1;
            for (;;) {
                t3 = (((struct o2_short *)0x8C0D42A0)->v);
                if ((int)t3 > 0) {
                    t1 = 0x8C311870;
                    t2 = t3;
                    t2 = (t2 - 1);
                    t3 = (*(signed char *)((t2 + t1)));
                    t2 = (*(signed char *)0x8C0D0590);
                    t3 = (unsigned char)t3;
                    t2 = (unsigned char)t2;
                    if (t3 != t2) {
                        break;
                    }
                    t1 = ((((struct o2_short *)0x8C0D42A0)->v));
                    t1 = (t1 - 1);
                    t1 = (t1 << 2);
                    t1 = (FUN_8c0648ba((*(int *)((0x8C31BDD8 + t1)))));
                    t1 = (unsigned char)t1;
                    if (t1 != 0) {
                        t1 = ((((struct o0_short *)0x8C0D42A0)->v));
                        t1 = (t1 + 0x1);
                        (((struct o0_ushort *)0x8C0D42A0)->v) = t1;
                        t1 = (t1 - 1);
                        t2 = ((((struct o2_short *)0x8C0D42A0)->v));
                        t1 = (short)t1;
                        t1 = (t1 << 2);
                        t2 = (t2 - 1);
                        t2 = (t2 << 2);
                        t2 = (t2 + 0x8C31BDD8);
                        t3 = (*(int *)((t2 + 0x0)));
                        *(unsigned int *)((0x8C31BD58 + t1)) = t3;
                        t4 = t3;
                    }
                    t3 = t4;
                    t2 = ((((struct o2_short *)0x8C0D42A0)->v));
                    t2 = (t2 - 1);
                    (((struct o2_ushort *)0x8C0D42A0)->v) = t2;
                    continue;
                }
                break;
            }
            t2 = t1;
        }
        t0 = t2;
    }
    return t0;
}
