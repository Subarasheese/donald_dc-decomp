struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
int FUN_8c043806(int, int);
int FUN_8c05e936(int, int);
int FUN_8c061ad4(int, int, int);
int FUN_8c08f858(int);
int FUN_8c062eb4(int a4, int a5);

int FUN_8c062eb4(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t1 = *(signed char *)((t0 + 0xF0));
    t2 = *(short *)(((*(int *)(((*(int *)((t0 + 0x4))) + 0x0))) + 0x0));
    if ((short)a5 == 0xFFFF8000) {
        t3 = (FUN_8c05e936(0x0, ((unsigned short)t2 - 1)));
    } else {
        t4 = 0x0;
        if ((int)(short)a5 < 0) {
        } else {
            t4 = a5;
            if ((int)(short)a5 >= (int)(unsigned short)t2) {
                t4 = (t2 - 1);
            }
        }
        t3 = t4;
    }
    (((struct o9C_ushort *)(t0))->v) = t3;
    (((struct oD8_ushort *)(t0))->v) = (t3 - 1);
    (((struct oF1_uchar *)(t0))->v) = 0x1;
    (((struct o98_uint *)(t0))->v) = (*(int *)((t0 + 0x4)));
    (((struct o9F_uchar *)(t0))->v) = 0x0;
    (((struct o9E_uchar *)(t0))->v) = 0x0;
    t2 = t1;
    if ((unsigned char)t1 == 0) {
        t4 = FUN_8c08f858((*(int *)((t0 + 0x4))));
        FUN_8c043806(t0, t4);
        t2 = t4;
    }
    (((struct oCC_uint *)(t0))->v) = ((*(int *)0x8C157E28) - ((int)((int)((short)t3 * (short)0x3E8) / (int)(unsigned char)t2)));
    (((struct oD4_uint *)(t0))->v) = ((*(int *)0x8C157E28) - ((int)((int)0x3E8 / (int)(unsigned char)t2)));
    FUN_8c061ad4(a4, 0x0, 0x0);
    return FUN_8c043806(t0, t1);
}

