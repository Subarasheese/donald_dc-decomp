struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
int FUN_8c05e936(int, int);
int FUN_8c061ad4(int, int, int);
int FUN_8c08422a(int, int);
int FUN_8c084284(int, int);
int FUN_8c08f8b8(int);
int FUN_8c062dc8(int a4, int a5);

int FUN_8c062dc8(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t2 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t3 = 0x1;
    if (a5 != (*(int *)((t2 + 0x8)))) {
        t4 = FUN_8c08422a(((((struct o98_int *)(t2))->v)), a5);
        if (0x0 == 0) {
            t5 = FUN_8c084284(((((struct o98_int *)(t2))->v)), a5);
            t6 = 0x0;
            if ((t5 == 0) && (t3 = (((struct o98_int *)(t2))->v), t1 = *(signed char *)((0x1E + t3)), (unsigned char)t1 != 1)) {
                (((struct oEE_ushort *)(t2))->v) = 0xFFFF;
                (((struct oCC_uint *)(t2))->v) = 0x0;
                (((struct o94_uint *)(t2))->v) = (*(int *)((t2 + 0x4)));
                (((struct o98_uint *)(t2))->v) = a5;
                *(unsigned int *)((t2 + 0x8)) = a5;
                (((struct oF1_uchar *)(t2))->v) = 0x1;
                t3 = FUN_8c05e936(0x0, ((unsigned short)(*(short *)(((*(int *)((((((struct o98_int *)(t2))->v)) + 0x0))) + 0x0))) - 1));
                (((struct o9C_ushort *)(t2))->v) = (unsigned char)t3;
                (((struct oD8_ushort *)(t2))->v) = ((unsigned char)t3 - 1);
                (((struct oD0_uint *)(t2))->v) = 0x0;
                (((struct oD4_uint *)(t2))->v) = (*(int *)0x8C157E28);
                FUN_8c061ad4(a4, 0x0, 0x0);
                t6 = 0x1;
            }
            t3 = t6;
        } else {
            t1 = FUN_8c08f8b8(t4);
            (((struct oEE_ushort *)(t2))->v) = 0xFFFF;
            (((struct oCC_uint *)(t2))->v) = 0x0;
            (((struct o94_uint *)(t2))->v) = (*(int *)((t2 + 0x4)));
            (((struct o98_uint *)(t2))->v) = t1;
            *(unsigned int *)((t2 + 0x8)) = a5;
            (((struct oF1_uchar *)(t2))->v) = 0x1;
            t1 = FUN_8c05e936(0x0, ((unsigned short)(*(short *)(((*(int *)((((((struct o98_int *)(t2))->v)) + 0x0))) + 0x0))) - 1));
            (((struct o9C_ushort *)(t2))->v) = (unsigned char)t1;
            (((struct oD8_ushort *)(t2))->v) = ((unsigned char)t1 - 1);
            (((struct oD0_uint *)(t2))->v) = 0x0;
            (((struct oD4_uint *)(t2))->v) = (*(int *)0x8C157E28);
            FUN_8c061ad4(a4, 0x0, 0x0);
            t3 = 0x1;
        }
    }
    return t3;
}

