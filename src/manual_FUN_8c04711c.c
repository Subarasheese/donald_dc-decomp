struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
int gdFsGetNumRd(int);
int FUN_8c012acc(int);
int FUN_0c187a88(int, int, int);
int FUN_8c047960(int, int, int);
int FUN_8c0d0770();
int FUN_8c020758(int);
int FUN_8c0470c0(int);
int kmCreateTextureSurface(int, int, int, int);
int kmLoadTexture(int, int);
int FUN_8c0face0(int, int);
int FUN_8c0d6700(int, int);
int FUN_8c044be0(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0fb6a0(int, int);
int FUN_8c03a8e0(int, int);
int FUN_8c04711c(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
    int stk[25];
    register int t0;
    register int t2;
    register int t4;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t16;
    register int t17;
    int t18;
    register int t19;
    register int t22;
    register int t24;
    register int t26;
    register int t27;
    register int t32;
    register int t57;
    register int t63;
    register int t65;
    register int t66;
    register int t77;
    register int t78;
    register int t83;
    register int t84;
    register int t85;
    register int t86;
    register int t129;
    register int t74;
    register int t20;
    register int t21;
    register int t25;
    register int t46;
    register int t48;
    register int t49;
    register int t50;

    stk[16] = a8;   /* the caller's stack words 0-4: the frame's words 16-20 (28 bytes of locals, 32 saved) */
    stk[17] = a9;
    stk[18] = a10;
    stk[19] = a11;
    stk[20] = a12;
    *(unsigned int *)(((int)stk + 28)) = a7;
    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = *(int *)(((int)stk + 28));
    t2 = ((t0 + 0x20) & 0xFFFFFFE0);
    if (((t0 + 0x20) & 0x1F) != 0) {
    } else {
        t2 = (*(int *)(((int)stk + 28)));
    }
    t4 = a8;
    if (((a8 + 0x20) & 0x1F) != 0) {
        t4 = (((a8 + 0x3F) & 0xFFFFFFE0) - 32);
    }
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    gdFsGetNumRd(((((struct o830_int *)((*(int *)(((int)stk + 4)))))->v)));
    t16 = FUN_8c012acc((*(int *)(((int)stk + 4))));
    t11 = *(signed char *)(((t2 + 0x4) + 0x0));
    t12 = *(signed char *)(((t2 + 0x5) + 0x0));
    t13 = *(signed char *)(((t2 + 0x6) + 0x0));
    t14 = *(signed char *)(((t2 + 0x7) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((t2 + 0x4) + ((((unsigned char)t11 | ((unsigned char)t12 << 8)) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)));
    if ((unsigned int)0x0 >= (unsigned int)(*(int *)(((int)stk + 12)))) {
        t74 = ((t2 + 0x4) + ((((unsigned char)t11 | ((unsigned char)t12 << 8)) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)));
    } else {
        t17 = 0x0;
        t18 = ((((unsigned char)t11 | ((unsigned char)t12 << 8)) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8));
        t19 = ((t2 + 0x4) + ((((unsigned char)t11 | ((unsigned char)t12 << 8)) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)));
        t22 = (t2 + 0x8);
        for (;;) {
            t24 = *(int *)(((int)stk + 4));
            if ((unsigned int)t22 < (unsigned int)t24) {
                t26 = t25;
                t27 = t4;
                for (;;) {
                    if (((unsigned char)(*(signed char *)((t22 + 0x0))) & 0x1) == 0) {
                        t18 = *(signed char *)((t22 + 0x0));
                        t22 = (t22 + 0x1);
                        t17 = (unsigned char)t18;
                        if (t17 != 0) {
                            t18 = (unsigned char)t18;
                            t18 = ((unsigned int)t18 >> 2);
                            t17 = 0x0;
                            t26 = (unsigned char)t18;
                            t19 = 0x0;
                            if ((unsigned int)t17 < (unsigned int)t26) {
                                for (;;) {
                                    t32 = *(signed char *)((t22 + 0x0));
                                    t22 = (t22 + 0x1);
                                    t19 = (t19 + 0x1);
                                    *(unsigned char *)((t27 + 0x0)) = t32;
                                    t27 = (t27 + 0x1);
                                    if ((unsigned int)t19 >= (unsigned int)t26) {
                                        break;
                                    }
                                }
                            }
                        } else {
                            t24 = *(signed char *)((t22 + 0x0));
                            t22 = (t22 + 0x1);
                            *(unsigned char *)((t27 + 0x0)) = t24;
                            t27 = (t27 + 0x1);
                            t17 = *(signed char *)((t22 + 0x0));
                            t22 = (t22 + 0x1);
                            *(unsigned char *)((t27 + 0x0)) = t17;
                            t27 = (t27 + 0x1);
                            t24 = *(signed char *)((t22 + 0x0));
                            t22 = (t22 + 0x1);
                            *(unsigned char *)((t27 + 0x0)) = t24;
                            t27 = (t27 + 0x1);
                            t17 = *(signed char *)((t22 + 0x0));
                            t22 = (t22 + 0x1);
                            *(unsigned char *)((t27 + 0x0)) = t17;
                            t27 = (t27 + 0x1);
                        }
                        t46 = t17;
                        t48 = t18;
                        t49 = t19;
                        t50 = t26;
                    } else {
                        t18 = *(signed char *)((t22 + 0x0));
                        t22 = (t22 + 0x1);
                        t19 = t27;
                        t21 = 0xFF000000;
                        t17 = *(signed char *)((t22 + 0x0));
                        t22 = (t22 + 0x1);
                        t18 = (unsigned char)t18;
                        t20 = 0xFFFFFE;
                        t17 = (unsigned char)t17;
                        t24 = *(signed char *)((t22 + 0x0));
                        t22 = (t22 + 0x1);
                        t17 = (t17 << 8);
                        t18 = (t18 | t17);
                        t17 = *(signed char *)((t22 + 0x0));
                        t22 = (t22 + 0x1);
                        t24 = (unsigned char)t24;
                        t17 = (unsigned char)t17;
                        t17 = (t17 << 16);
                        t24 = (t24 << 16);
                        t17 = (t17 << 8);
                        t18 = (t18 | t24);
                        t18 = (t18 | t17);
                        t17 = 0x8C07B9DC;
                        t21 = (t21 & t18);
                        t21 = ((unsigned int)t21 >> 16);
                        t20 = (t20 & t18);
                        t20 = ((unsigned int)t20 >> 1);
                        t21 = ((unsigned int)t21 >> 8);
                        t26 = t21;
                        t19 = (t19 - t20);
                        t18 = t27;
                        t16 = (FUN_0c187a88(t18, t19, t26));
                        t27 = (t27 + t21);
                    }
                    t17 = t46;
                    t24 = (*(int *)(((int)stk + 4)));
                    t18 = t48;
                    t19 = t49;
                    t26 = t50;
                    if ((unsigned int)t22 >= (unsigned int)t24) {
                        break;
                    }
                }
            }
            t21 = (*(int *)(((int)stk + 8)));
            t16 = 0x40;
            t57 = *(int *)((((int)stk + 4) + t16));
            t19 = t21;
            t16 = (*(int *)(((int)stk + 16)));
            t19 = (t19 << 2);
            t19 = (*(int *)((t19 + t16)));
            t18 = t4;
            t16 = (FUN_8c047960(t18, t19, ((((t21 << 2) << 2) << 1) + t57)));
            t19 = t22;
            t18 = *(signed char *)((t22 + 0x0));
            t22 = (t22 + 0x1);
            t63 = *(signed char *)((t22 + 0x0));
            t22 = (t22 + 0x1);
            t18 = (unsigned char)t18;
            t17 = *(signed char *)((t22 + 0x0));
            t22 = (t22 + 0x1);
            t18 = (t18 | ((unsigned char)t63 << 8));
            t65 = *(signed char *)((t22 + 0x0));
            t22 = (t22 + 0x1);
            t17 = (unsigned char)t17;
            t17 = (t17 << 16);
            t18 = (t18 | t17);
            t18 = (t18 | (((unsigned char)t65 << 16) << 8));
            t19 = (t19 + t18);
            *(unsigned int *)(((int)stk + 4)) = t19;
            t66 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t66 + 0x1);
            t17 = (*(int *)(((int)stk + 12)));
            if ((unsigned int)(t66 + 0x1) < (unsigned int)t17) continue;
            break;
        }
        t74 = t19;
    }
    if (a12 != 0) {
        t77 = ((int (*)(int, int))(FUN_8c0d0770))((*(int *)(((int)stk + 28))), t74);
        *(unsigned int *)0x8C0CE1DC = 0x0;
        t78 = ((int (*)(int))(FUN_8c0d0770))(a8);
    } else {
        FUN_8c020758((((int)stk + 4) + 0x18));
        *(unsigned int *)0x8C0CE1DC = 0x0;
        FUN_8c020758((((int)stk + 4) + 0x3C));
    }
    t83 = 0x0;
    t84 = 0x8C23FA9C;
    t85 = 0x8C23F7DC;
    t86 = 0x8C23F85C;
    for (;;) {
        *(unsigned int *)(((int)stk + 4)) = (FUN_8c0470c0((*(int *)(((t83 << 2) + 0x8C0CE1E4)))));
        kmCreateTextureSurface(t85, 0x80, 0x80, 0x102);
        kmLoadTexture(t85, ((*(int *)(((int)stk + 4))) + 0x20));
        *(unsigned int *)((t86 + 0x0)) = 0x90;
        FUN_8c0face0(0x1102, t86);
        (((struct o78_uint *)(t86))->v) = 0x1;
        (((struct o50_uint *)(t86))->v) = 0x8;
        (((struct o54_uint *)(t86))->v) = 0xA;
        (((struct o68_uint *)(t86))->v) = 0x1;
        (((struct o8C_uint *)(t86))->v) = t85;
        FUN_8c0d6700(t84, t86);
        t83 = (t83 + 0x1);
        t84 = (t84 + 0x40);
        t86 = (t86 + 0x90);
        t85 = (t85 + 0x20);
        *(unsigned int *)(((int)stk + 4)) = (FUN_8c0470c0((*(int *)(((t83 << 2) + 0x8C0CE1E4)))));
        kmCreateTextureSurface(t85, 0x80, 0x80, 0x102);
        kmLoadTexture(t85, ((*(int *)(((int)stk + 4))) + 0x20));
        *(unsigned int *)((t86 + 0x0)) = 0x90;
        FUN_8c0face0(0x1102, t86);
        (((struct o78_uint *)(t86))->v) = 0x1;
        (((struct o50_uint *)(t86))->v) = 0x8;
        (((struct o54_uint *)(t86))->v) = 0xA;
        (((struct o68_uint *)(t86))->v) = 0x1;
        (((struct o8C_uint *)(t86))->v) = t85;
        FUN_8c0d6700(t84, t86);
        t83 = (t83 + 0x1);
        t84 = (t84 + 0x40);
        t86 = (t86 + 0x90);
        t85 = (t85 + 0x20);
        *(unsigned int *)(((int)stk + 4)) = (FUN_8c0470c0((*(int *)(((t83 << 2) + 0x8C0CE1E4)))));
        kmCreateTextureSurface(t85, 0x80, 0x80, 0x102);
        kmLoadTexture(t85, ((*(int *)(((int)stk + 4))) + 0x20));
        *(unsigned int *)((t86 + 0x0)) = 0x90;
        FUN_8c0face0(0x1102, t86);
        (((struct o78_uint *)(t86))->v) = 0x1;
        (((struct o50_uint *)(t86))->v) = 0x8;
        (((struct o54_uint *)(t86))->v) = 0xA;
        (((struct o68_uint *)(t86))->v) = 0x1;
        (((struct o8C_uint *)(t86))->v) = t85;
        FUN_8c0d6700(t84, t86);
        t83 = (t83 + 0x1);
        t84 = (t84 + 0x40);
        t86 = (t86 + 0x90);
        t85 = (t85 + 0x20);
        *(unsigned int *)(((int)stk + 4)) = (FUN_8c0470c0((*(int *)(((t83 << 2) + 0x8C0CE1E4)))));
        kmCreateTextureSurface(t85, 0x80, 0x80, 0x102);
        kmLoadTexture(t85, ((*(int *)(((int)stk + 4))) + 0x20));
        *(unsigned int *)((t86 + 0x0)) = 0x90;
        FUN_8c0face0(0x1102, t86);
        (((struct o78_uint *)(t86))->v) = 0x1;
        (((struct o50_uint *)(t86))->v) = 0x8;
        (((struct o54_uint *)(t86))->v) = 0xA;
        (((struct o68_uint *)(t86))->v) = 0x1;
        (((struct o8C_uint *)(t86))->v) = t85;
        FUN_8c0d6700(t84, t86);
        t83 = (t83 + 0x1);
        t84 = (t84 + 0x40);
        t86 = (t86 + 0x90);
        t85 = (t85 + 0x20);
        if ((int)t83 < (int)0x4) continue;
        break;
    }
    FUN_8c044be0(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20));
    t129 = 0x0;
    if ((*(int *)(((int)stk + 8))) == (*(int *)(((int)stk + 12)))) {
        FUN_8c0fb6a0((((int)stk + 4) + 0x10), (((int)stk + 4) + 0x14));
        if ((*(signed char *)0x8C0CE1E0) != 0) {
            FUN_8c03a8e0(((((struct o90_int *)((*(int *)0x8C0CE2AC)))->v)), ((((struct o8C_int *)((*(int *)0x8C0CE2AC)))->v)));
        }
        t129 = 0x1;
    }
    return t129;
}
