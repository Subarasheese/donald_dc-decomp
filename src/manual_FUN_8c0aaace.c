float FUN_8c076252(float);
float FUN_8c08419c(float);
void FUN_8c0aaace(int a4, int a5, int a6, int a7, float f4, float f5, float f6);

void FUN_8c0aaace(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    register int t0;
    register int t1;
    register float u0;
    float u2;
    register float u3;
    register float u5;
    register float u6;
    volatile float u1;
    volatile float u4;

    if (!(3.1415925f > f5)) {
        *(float *)((a6 + 0x0)) = (*(float *)((a5 + 0x0)));
    } else {
        u0 = f4;
        if (f5 > 0.0f) {
            u1 = (f5 + 9.99999975e-05f);
            u2 = (f4 - u1);
            if (0.0f > (f4 - u1)) {
                u2 = ((f4 - u1) + 6.28318501f);
            }
            u4 = (f5 + 9.99999975e-05f);
            u3 = (f4 + u4);
            if ((f4 + u4) > 6.28318501f) {
                u3 = ((f4 + u4) + -6.28318501f);
            }
            if (u3 > u2) {
                u5 = *(float *)((a5 + 0x0));
                t0 = 0x0;
                if (!(u2 > u5) && !(u5 > u3)) {
                    t0 = 0x1;
                }
                t1 = t0;
            } else {
                u5 = *(float *)((a5 + 0x0));
                t0 = 0x1;
                if ((u5 > u3) && (u2 > u5)) {
                    t0 = 0x0;
                }
                t1 = t0;
            }
            if (t1 == 0) {
                u5 = FUN_8c076252(((*(float *)((a5 + 0x0))) - f4));
                u6 = u2;
                if (u5 > 0.0f) {
                    u6 = u3;
                }
                u2 = u6;
            } else {
                u2 = (*(float *)((a5 + 0x0)));
            }
            u0 = u2;
        }
        u2 = FUN_8c076252((u0 - (*(float *)((a5 + 0x0)))));
        *(float *)((a7 + 0x0)) = u2;
        u3 = *(float *)0x8C304CC8;
        u5 = (-u2);
        if (u2 > 0.0f) {
            u5 = u2;
        }
        if (!(u3 > u5)) {
            if (u2 > 0.0f) {
                u2 = ((*(float *)((a5 + 0x0))) + u3);
            } else {
                u2 = ((*(float *)((a5 + 0x0))) - u3);
            }
            *(float *)((a6 + 0x0)) = u2;
            *(float *)((a6 + 0x0)) = (FUN_8c08419c(u2));
        } else {
            *(float *)((a6 + 0x0)) = u0;
        }
        *(float *)((a5 + 0x0)) = u0;
    }
}

