struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
int FUN_8c0a2d6e(int, int, int);
int FUN_8c0a2f0e(int, int, int);
extern float _builtin_sqrtf(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int FUN_8c08ca62(int a4, int a5, float f4, float f5, float f6);

int FUN_8c08ca62(int a4, int a5, float f4, float f5, float f6)
{
    int stk[10];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u35;
    register float u37;
    register float u38;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u27;
    register float u29;
    register float u30;
    register int t42;
    register float u36;
    float s1;
    float s2;

    if (f4 != 1.0f) {
        u0 = *(float *)((a4 + 0x0));
        u1 = (((struct o4_float *)(a4))->v);
        u2 = (((struct o8_float *)(a4))->v);
        u3 = *(float *)((a5 + 0x0));
        u4 = (u1 * u1);
        u4 = u4 + u0 * u0;
        u5 = u4;
        u5 = u5 + u2 * u2;
        u6 = (((struct o4_float *)(a5))->v);
        u7 = (((struct o8_float *)(a5))->v);
        u8 = (u6 * u6);
        u8 = u8 + u3 * u3;
        u9 = u8;
        u9 = u9 + u7 * u7;
        t42 = 0x8C095284;
        s1 = _builtin_sqrtf(u5);
        u35 = s1;
        s2 = _builtin_sqrtf(u9);
        u37 = s2;
        u38 = s2;
        if ((s1 > 0.099999994f) && (s2 > 0.099999994f)) {
            *(float *)(((int)stk + 28)) = ((1.0f / s1) * (*(float *)((a4 + 0x0))));
            *(float *)(((int)stk + 32)) = ((1.0f / s1) * ((((struct o4_float *)(a4))->v)));
            *(float *)(((int)stk + 36)) = ((1.0f / s1) * ((((struct o8_float *)(a4))->v)));
            *(float *)(((int)stk + 16)) = ((1.0f / s2) * (*(float *)((a5 + 0x0))));
            *(float *)(((int)stk + 20)) = ((1.0f / s2) * ((((struct o4_float *)(a5))->v)));
            *(float *)(((int)stk + 24)) = ((1.0f / s2) * ((((struct o8_float *)(a5))->v)));
            FUN_8c0a2d6e(((int)stk + 0), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C));
            *(float *)(((int)stk + 0)) = ((*(float *)(((int)stk + 0))) / f4);
            FUN_8c0a2f0e(((int)stk + 0), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C));
            u19 = *(float *)(((int)stk + 28));
            u20 = *(float *)(((int)stk + 32));
            u21 = *(float *)(((int)stk + 36));
            u22 = (u20 * u20);
            u22 = u22 + u19 * u19;
            u23 = u22;
            u23 = u23 + u21 * u21;
            u24 = iaFsrra(u23);
            *(float *)(((int)stk + 28)) = (u24 * (*(float *)(((int)stk + 28))));
            *(float *)(((int)stk + 32)) = (u24 * (*(float *)(((int)stk + 32))));
            u27 = *(float *)(((int)stk + 36));
            *(float *)(((int)stk + 36)) = (u24 * u27);
            *(float *)((a4 + 0x0)) = (s1 * (*(float *)(((int)stk + 28))));
            u29 = *(float *)(((int)stk + 32));
            (((struct o4_float *)(a4))->v) = (s1 * u29);
            u30 = *(float *)(((int)stk + 36));
            (((struct o8_float *)(a4))->v) = (s1 * u30);
            t42 = 0x8;
            u35 = (s1 * u30);
            u36 = (s1 * u29);
            u37 = u30;
            u38 = (u24 * u27);
        }
    }
    return t42;
}

