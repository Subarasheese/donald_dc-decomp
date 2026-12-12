int FUN_8c019980(int, int, int);
int FUN_8c019cf8(int, int);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c0b71c0(int a4, int a5, int a6, float f4);

int FUN_8c0b71c0(int a4, int a5, int a6, float f4)
{
    int stk[11];
    register int t2;
    register int t3;
    register float u19;
    register float u20;
    register float u24;
    register float u27;
    register float u25;
    register float u35;
    register float u36;
    register float u40;
    register float u43;
    register float u41;
    register float u51;
    register float u52;
    register float u56;
    register float u59;
    register float u57;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    FUN_8c070352((((int)stk + 0) + 0x20), ((0xE0 + a4) + 0x58), (a4 + 0xD0));
    t2 = *(int *)(((int)stk + 0));
    t3 = *(int *)(((int)stk + 4));
    if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
        FUN_8c019cf8(t3, t2);
        *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
    }
    FUN_8c019980((((int)stk + 0) + 0x20), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x20));
    FUN_8c07042a((((int)stk + 0) + 0x8), (0x198 + a4));
    *(float *)(((int)stk + 8)) = (f4 * (*(float *)(((int)stk + 8))));
    *(float *)(((int)stk + 12)) = (f4 * (*(float *)(((int)stk + 12))));
    *(float *)(((int)stk + 16)) = (f4 * (*(float *)(((int)stk + 16))));
    FUN_8c07042a((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x20));
    u19 = *(float *)(((int)stk + 32));
    u20 = (-u19);
    if (u19 > 0.0f) {
        u20 = u19;
    }
    if (u20 > (*(float *)(((int)stk + 8)))) {
        u24 = *(float *)(((int)stk + 32));
        u27 = 1.0f;
        if (u24 > 0.0f) {
        } else {
            u25 = 0.0f;
            if (0.0f > u24) {
                u25 = -1.0f;
            }
            u27 = u25;
        }
        *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 8))) * u27);
    }
    u35 = *(float *)(((int)stk + 36));
    u36 = (-u35);
    if (u35 > 0.0f) {
        u36 = u35;
    }
    if (u36 > (*(float *)(((int)stk + 12)))) {
        u40 = *(float *)(((int)stk + 36));
        u43 = 1.0f;
        if (u40 > 0.0f) {
        } else {
            u41 = 0.0f;
            if (0.0f > u40) {
                u41 = -1.0f;
            }
            u43 = u41;
        }
        *(float *)(((int)stk + 24)) = ((*(float *)(((int)stk + 12))) * u43);
    }
    u51 = *(float *)(((int)stk + 40));
    u52 = (-u51);
    if (u51 > 0.0f) {
        u52 = u51;
    }
    if (u52 > (*(float *)(((int)stk + 16)))) {
        u56 = *(float *)(((int)stk + 40));
        u59 = 1.0f;
        if (u56 > 0.0f) {
        } else {
            u57 = 0.0f;
            if (0.0f > u56) {
                u57 = -1.0f;
            }
            u59 = u57;
        }
        *(float *)(((int)stk + 28)) = ((*(float *)(((int)stk + 16))) * u59);
    }
    FUN_8c019980((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x14));
    return (FUN_8c070334(((0xE0 + a4) + 0x58), (a4 + 0xD0), (((int)stk + 0) + 0x14)));
}

