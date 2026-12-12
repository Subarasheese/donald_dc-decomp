/* Straight-line functions with calls and guards (batch gen_bv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o24_short { char p[0x24]; short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o42_uchar { char p[0x42]; unsigned char v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c045fdc(int);
int FUN_8c046298(int, float, float, float, float);
int FUN_8c063580(void);
int FUN_8c07183c(void);
int FUN_8c074816(int);
int FUN_8c075e00(void);
int FUN_8c087ed2(int, int);
int FUN_8c09fc20(void);
int FUN_8c0de2ec(int a4);
int FUN_8c0e45dc(int);
int FUN_8c0e45f4(int);
int FUN_8c0e5690(int);
int FUN_8c0e593e(int);
int FUN_8c1038ca(int);
int FUN_8c103980(int);
int FUN_8c105c74(int);
int cmp_fname(int, int);
int kmyiCheckNativeHandle(int);
int set_file_info(int, int);
int thunk_FUN_8c075368_8c09f4a8(int);
int thunk_FUN_8c0753b8_8c09f4ae(void);
int FUN_8c046a8a(void);
int FUN_8c06f432(int a4, int a5, int a6);
int FUN_8c0744fc(void);
int FUN_8c109a22(int a4, int a5, int a6);
int FUN_8c10941a(int a4, int a5, int a6, int a7);
int FUN_8c06361a(void);
int FUN_8c045f78(int a4, float f4, float f5, float f6, float f7);
int kmyZeroMemory(int a4, int a5);
int kmyGetBGPlaneBase(int a4, int a5);
int FUN_8c074600(void);
float FUN_8c08419c(float f4);
int FUN_8c0f6d70(int a4, int a5);
int FUN_8c0e46c6(int a4);
int FUN_8c0557f8(int a4, int a5);
int FUN_8c0e48c0(void);
int FUN_8c114e64(int a4);
int FUN_8c0e5854(int a4, int a5);
int FUN_8c0e5290(void);
int FUN_8c0f3422(int a4);
int kmSetCheapShadowMode(int a4);
int FUN_8c010d4c(void);
int FUN_8c010e0c(void);
int FUN_8c06b98e(int a4, int a5);
int FUN_8c0fd540(int a4);
int FUN_8c105db6(int a4);
int FUN_8c010c32(void);
int FUN_8c10394e(int a4);
int FUN_8c084c28(int a4, int a5);
int FUN_8c073840(int a4);
int FUN_8c073862(int a4);

int FUN_8c046a8a(void)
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

    t0 = *(int *)0x8C0CE190;
    t1 = *(int *)0x8C12EAB4;
    t2 = *(int *)(((*(int *)((t1 + (t0 << 2)))) + 0x1C));
    t3 = *(int *)0x8C0C3E08;
    t4 = *(int *)(((*(int *)((t1 + ((0x1 ^ t0) << 2)))) + 0x1C));
    t0 = 0x1E0;
    if (t3 == 2) {
        t0 = 0x22E;
    }
    if ((*(signed char *)0x8C0CC938) != 0) {
        t1 = t3;
        if (t0 != 0) {
            t5 = (t2 | 0xA5000000);
            t6 = (t4 | 0xA5000000);
            t7 = t0;
            for (;;) {
                t8 = 0x140;
                for (;;) {
                    t8 = (t8 - 0x1);
                    *(unsigned int *)((t6 + 0x0)) = 0x0;
                    *(unsigned int *)((t5 + 0x0)) = 0x0;
                    t5 = (t5 + 0x4);
                    t6 = (t6 + 0x4);
                    if (t8 == 0) {
                        break;
                    }
                }
                t7 = (t7 - 0x1);
                if (t7 == 0) {
                    break;
                }
            }
            t1 = t8;
        }
        t5 = t1;
    } else {
        if (t0 != 0) {
            t1 = (t2 | 0xA5000000);
            t2 = (t4 | 0xA5000000);
            t4 = t0;
            for (;;) {
                t0 = 0x140;
                for (;;) {
                    t6 = *(int *)((t1 + 0x0));
                    t1 = (t1 + 0x4);
                    t0 = (t0 - 0x1);
                    *(unsigned int *)((t2 + 0x0)) = t6;
                    t2 = (t2 + 0x4);
                    if (t0 == 0) {
                        break;
                    }
                }
                t4 = (t4 - 0x1);
                if (t4 == 0) {
                    break;
                }
            }
        }
        t5 = t3;
    }
    return t5;
}

int FUN_8c06f432(int a4, int a5, int a6)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t4 = *(int *)0x8C0CFA58;
    t5 = 0x0;
    if ((int)t4 >= 0) {
        t6 = 0x8C3084C8;
        t7 = 0x0;
        for (;;) {
            if (((*(signed char *)((t6 + 0x0))) != 0) && ((t0 = *(int *)((t6 + 0x4)), t0 == a4) && (t1 = (((struct o24_short *)(t6))->v), t1 == (short)a5))) {
                break;
            }
            t7 = (t7 + 0x1);
            t6 = (t6 + 0x30);
            if ((int)((short)t7) > (int)t4) {
                return 0x0;
            }
        }
        t0 = *(signed char *)((t6 + 0xC));
        t1 = 0x0;
        if ((((unsigned char)t0 != 2) && ((unsigned char)t0 != 1)) || (t2 = *(int *)((t6 + 0x20)), t3 = *(int *)((t6 + 0x18)), (int)t2 < (int)t3)) {
            t1 = 0x1;
        }
        t5 = t1;
    }
    return t5;
}

int FUN_8c0744fc(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C309784;
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x28)));
    }
    if (t0 != 0) {
        t2 = t1;
        t1 = t0;
        for (;;) {
            FUN_8c074816((*(int *)((t1 + 0x0))));
            t1 = t2;
            if (t1 != 0) {
                t2 = (*(int *)((t1 + 0x28)));
            } else {
                t2 = 0x0;
            }
            if (t1 == 0) {
                break;
            }
        }
    }
    return FUN_8c09fc20();
}

int FUN_8c109a22(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    t1 = (*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x28)));
    for (;;) {
        if ((int)t0 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x30)))) {
            return 0xFFFFFFFF;
        }
        t2 = *(signed char *)((t1 + 0x0));
        if (((unsigned char)t2 != 51) && ((unsigned char)t2 != 0xCC)) {
            
            t1 = (t1 + 0x20);
            t0 = (t0 + 0x1);
            continue;
        }
        t2 = cmp_fname(a5, (t1 + 0x4));
        if (t2 != 0) {
            break;
        }
        t1 = (t1 + 0x20);
        t0 = (t0 + 0x1);
    }
    set_file_info(t1, a6);
    return t0;
}

int FUN_8c10941a(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t1;

    t2 = 0x0;
    t3 = (*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x28)));
    for (;;) {
        if ((int)t2 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x30)))) {
            t1 = 0x0;
            return t1;
        }
        if ((unsigned char)(*(signed char *)((t3 + 0x0))) != 0) {
            t1 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))(t3, 0x2, a6, a7);
            t1 = (unsigned short)t1;
            if (t1 == a5) {
                break;
            }
            t3 = (t3 + 0x20);
            t2 = (t2 + 0x1);
            continue;
        }
        t3 = (t3 + 0x20);
        t2 = (t2 + 0x1);
    }
    return t3;
}

int FUN_8c045f78(int a4, float f4, float f5, float f6, float f7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t1 = *(int *)(((int)_builtin_get_gbr() + 16));
    t2 = (((struct o2E_short *)(t1))->v);
    t3 = t1;
    if ((int)t2 > 0) {
        t1 = t2;
        t2 = 0x0;
        for (;;) {
            t5 = *(short *)((((short)t2 << 1) + (*(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x10)))));
            if (t5 == 1) {
                FUN_8c045fdc(t2);
            } else {
                if (t5 == 3) {
                    FUN_8c046298(t2, f4, f5, f6, f7);
                } else {
                    t5 = t0;
                    t6 = t1;
                }
                t0 = t5;
                t5 = t6;
            }
            t4 = *(int *)(((int)_builtin_get_gbr() + 16));
            t1 = t5;
            t2 = (t2 + 0x1);
            t1 = ((((struct o2E_short *)(t4))->v));
            t0 = (short)t2;
            if ((int)t0 >= (int)t1) {
                break;
            }
        }
        t3 = t4;
    }
    return t3;
}

int kmyZeroMemory(int a4, int a5)
{
    register int t0;
    register int t1;

    if (((a4 | a5) & 7) == 0) {
        t0 = a4;
        t1 = ((unsigned int)((unsigned int)a5 >> 2) >> 1);
        for (;;) {
            t1 = (t1 - 0x1);
            *(float *)((t0 + 0x0)) = 0.0f;
            *(float *)(((t0 + 0x0) + 4)) = 0.0f;
            t0 = (t0 + 0x8);
            if (t1 == 0) {
                break;
            }
        }
        return (a4 | a5);
    }
    if (((a4 | a5) & 3) == 0) {
        t0 = a4;
        t1 = ((unsigned int)a5 >> 2);
        for (;;) {
            t1 = (t1 - 0x1);
            *(unsigned int *)((t0 + 0x0)) = 0x0;
            t0 = (t0 + 0x4);
            if (t1 == 0) {
                break;
            }
        }
        return 0x0;
    }
    if (((a4 | a5) & 1) == 0) {
        t0 = a4;
        t1 = ((unsigned int)a5 >> 1);
        for (;;) {
            t1 = (t1 - 0x1);
            *(unsigned short *)((t0 + 0x0)) = 0x0;
            t0 = (t0 + 0x2);
            if (t1 == 0) {
                break;
            }
        }
        return 0x0;
    }
    t0 = a4;
    t1 = a5;
    for (;;) {
        t1 = (t1 - 0x1);
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x1);
        if (t1 == 0) {
            break;
        }
    }
    return 0x0;
}

int kmyGetBGPlaneBase(int a4, int a5)
{
    register int t0;

    t0 = kmyiCheckNativeHandle(a4);
    if (t0 == 0) {
        return 0xEEEE;
    }
    *(unsigned int *)((a5 + 0x0)) = (*(int *)(((a4 + 0x18) + 0x24)));
    return 0x0;
}

int FUN_8c074600(void)
{
    register int t1;
    register int t2;

    t2 = *(int *)0x8C309784;
    if (t2 != 0) {
        t1 = 0x8C309784;
        for (;;) {
            if (0xFFFFFFFF == -1) {
                *(unsigned int *)((t2 + 0x4)) = 0x0;
            } else {
                t1 = (*(int *)((t2 + 0x4)));
                t1 = (t1 & 0xFFFFFFFF);
                *(unsigned int *)((t2 + 0x4)) = t1;
            }
            if ((*(int *)((t2 + 0x4))) == 0) {
                *(unsigned int *)((t2 + 0x1C)) = 0x3;
            }
            t2 = (*(int *)((t2 + 0x28)));
            if (t2 == 0) {
                break;
            }
        }
    }
    return 0x1;
}

float FUN_8c08419c(float f4)
{
    if (0.0f > f4) {
        return (f4 + 6.28318501f);
    }
    if (!(6.28318501f > f4)) {
        return (f4 + (*(float *)0x8C084284));
    }
    return f4;
}

int FUN_8c0f6d70(int a4, int a5)
{
    register int t6;
    register int t1;
    register int t2;

    t2 = *(int *)((a4 + 0x0));
    t6 = 0x0;
    if (t2 != 0) {
        t1 = 0x0;
        for (;;) {
            if ((*(int *)((t2 + 0x4))) == a5) {
                t1 = t2;
                t2 = 0x0;
            } else {
                t2 = (*(int *)((t2 + 0x4)));
            }
            if (t2 == 0) {
                break;
            }
        }
        t6 = t1;
    }
    if ((*(int *)((a4 + 0x0))) == a5) {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a5 + 0x4)));
    } else {
        *(unsigned int *)((t6 + 0x4)) = (*(int *)((a5 + 0x4)));
    }
    return t6;
}

int FUN_8c0e46c6(int a4)
{
    int stk[2];
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = a4;
    FUN_8c0e45dc(((int)stk + 0));
    t3 = 0x8C341B30;
    t4 = 0x8C341B30;
    for (;;) {
        if ((unsigned int)t3 >= (unsigned int)0x8C341BB0) {
            break;
        }
        t4 = t3;
        t3 = (t3 + 0x8);
        if (((*(int *)((t4 + 0x0)))) == ((*(int *)(((int)stk + 4))))) {
            *(unsigned int *)((t4 + 0x0)) = 0x0;
            *(unsigned int *)((t4 + 0x4)) = 0x0;
        }
    }
    return (FUN_8c0e45f4(((int)stk + 0)));
}

int FUN_8c0557f8(int a4, int a5)
{
    register int t2;

    if ((unsigned char)a5 != 0) {
        t2 = ((*(signed char *)((a4 + 0x42))) | 0x8);
    } else {
        t2 = ((*(signed char *)((a4 + 0x42))) & 0xF7);
    }
    (((struct o42_uchar *)(a4))->v) = t2;
    return 0x42;
}

int FUN_8c0e48c0(void)
{
    register int t0;
    register int t1;

    t0 = (((struct o0_int *)0x8C11F47C)->v);
    t1 = t0;
    if (t0 == 1) {
        (((struct o8_uint *)0x8C11F47C)->v) = 0x1;
        for (;;) {
            t0 = (((struct o4_int *)0x8C11F47C)->v);
            if (t0 != 1) {
                break;
            }
            FUN_8c0de2ec((*(int *)0x8C345D60));
        }
        (((struct o8_uint *)0x8C11F47C)->v) = 0x0;
        t1 = t0;
    }
    return t1;
}

int FUN_8c114e64(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (int)((int)(((((struct o78_int *)(a4))->v)) - 1) / (int)0x7);
    t1 = (t0 + 0x1);
    if ((int)(t0 + 0x1) < (int)(*(int *)0x8C120574)) {
    } else {
        t1 = (*(int *)0x8C120574);
    }
    t2 = 0x1;
    if ((int)t1 > (int)0x1) {
        t1 = *(int *)0x8C120574;
        t2 = t1;
        if ((int)(t0 + 0x1) < (int)t1) {
            t2 = (t0 + 0x1);
        }
    }
    (((struct o7C_ushort *)(a4))->v) = t2;
    (((struct o80_float *)(a4))->v) = ((*(float *)0x8C114F4C) / (float)((((struct o78_int *)(a4))->v)));
    return 0x80;
}

int FUN_8c0e5854(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0e593e(a4);
    if (t0 != 0) {
        return FUN_8c0e5690(0xFFFFFFF2);
    }
    t0 = *(int *)((a4 + 0x8));
    t1 = t0;
    if ((int)t0 < 0) {
        t1 = (t0 + 0x7FF);
    }
    if (((int)a5 >= 0) && ((int)a5 <= (int)((int)t1 >> 11))) {
        *(unsigned int *)((a4 + 0x1C)) = a5;
        return 0x0;
    }
    return FUN_8c0e5690(0xFFFFFFFD);
}

int FUN_8c0e5290(void)
{
    register int t0;
    register int t1;

    t0 = (((struct o4_int *)0x8C349E68)->v);
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)((((struct o0_int *)0x8C349E68)->v))) {
            return 0x0;
        }
        if ((*(int *)(((((((t1 << 2) << 2) + t1) << 2) + t0) + 0x0))) == 0) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    return (((((t1 << 2) << 2) + t1) << 2) + t0);
}

int FUN_8c0f3422(int a4)
{
    register int t5;

    if ((unsigned char)(*(signed char *)((a4 + 0x7))) == 1) {
        if ((unsigned char)(*(signed char *)((a4 + 0x8))) == 5) {
            *(unsigned char *)((a4 + 0x0)) = 0x1;
        } else {
            *(unsigned char *)((a4 + 0x0)) = 0x0;
        }
    } else {
        t5 = *(signed char *)((a4 + 0x8));
        if (((unsigned char)t5 != 0xFF) && ((unsigned char)t5 != 0)) {
            *(unsigned char *)((a4 + 0x0)) = 0x1;
        } else {
            *(unsigned char *)((a4 + 0x0)) = 0x0;
        }
    }
    return 0x0;
}

int kmSetCheapShadowMode(int a4)
{
    register int t0;

    t0 = 0xFF;
    if ((int)a4 <= (int)0xFF) {
        t0 = a4;
    }
    (((struct o0_uint *)0x8C36798C)->v) = (((((struct o0_int *)0x8C36798C)->v)) | 0x4);
    (((struct o18_uint *)0x8C36798C)->v) = ((((int)a4 >= 0)) ? 1 : 0);
    (((struct o1C_uint *)0x8C36798C)->v) = t0;
    (((struct o4_uint *)0x8C36798C)->v) = (((((struct o4_int *)0x8C36798C)->v)) | 0x4);
    (((struct o0_uint *)0x8C36798C)->v) = (((((struct o0_int *)0x8C36798C)->v)) & 0xFFFFFFFB);
    return 0x0;
}

int FUN_8c010d4c(void)
{
    if (((*(int *)(((*(int *)0x8C128A34) + 0x8))) & 8) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010e0c(void)
{
    if (((*(int *)(((*(int *)0x8C128A38) + 0x8))) & 8) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c06b98e(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a4 + 0xC));
    if (t0 == -1) {
        return 0x0;
    }
    return FUN_8c087ed2(t0, a5);
}

int FUN_8c0fd540(int a4)
{
    (((struct o0_uint *)0x8C36798C)->v) = (((((struct o0_int *)0x8C36798C)->v)) | 0x8);
    (((struct o14_uint *)0x8C36798C)->v) = a4;
    (((struct o4_uint *)0x8C36798C)->v) = (((((struct o4_int *)0x8C36798C)->v)) | 0x8);
    (((struct o0_uint *)0x8C36798C)->v) = (((((struct o0_int *)0x8C36798C)->v)) & 0xFFFFFFF7);
    return 0x0;
}

int FUN_8c105db6(int a4)
{
    register int t1;
    register int t3;
    register int t0;

    t1 = a4;
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) == 0) {
            break;
        }
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t0 = (FUN_8c105c74(t3));
    }
    return t0;
}

int FUN_8c010c32(void)
{
    if (((*(int *)(((*(int *)0x8C128A2C) + 0x8))) & 2) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c10394e(int a4)
{
    register int t0;

    t0 = FUN_8c103980(a4);
    if ((int)t0 >= (int)0xB4) {
        return FUN_8c1038ca((a4 + 0xB4));
    }
    return 0xFFFFFFFF;
}

int FUN_8c084c28(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = a4;
    t1 = a5;
    for (;;) {
        if ((unsigned int)0x4 <= (unsigned int)t1) {
            *(unsigned int *)((t0 + 0x0)) = 0x0;
            t0 = (t0 + 0x4);
            t1 = (t1 - 0x4);
            continue;
        }
        break;
    }
    t2 = t0;
    t0 = t1;
    for (;;) {
        if (t0 != 0x0) {
            *(unsigned char *)((t2 + 0x0)) = 0x0;
            t2 = (t2 + 0x1);
            t0 = (t0 - 0x1);
            continue;
        }
        break;
    }
    return 0x0;
}

int FUN_8c073862(int a4)
{
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) == 1) {
        return thunk_FUN_8c075368_8c09f4a8((*(int *)((a4 + 0x0))));
    }
    return FUN_8c075e00();
}
