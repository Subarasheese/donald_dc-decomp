struct o10F_uchar { char p[0x10F]; unsigned char v; };
struct o110_ushort { char p[0x110]; unsigned short v; };
struct o112_uchar { char p[0x112]; unsigned char v; };
struct o114_float { char p[0x114]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o92_ushort { char p[0x92]; unsigned short v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oDA_uchar { char p[0xDA]; unsigned char v; };
struct oDB_uchar { char p[0xDB]; unsigned char v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE8_float { char p[0xE8]; float v; };
struct oEC_ushort { char p[0xEC]; unsigned short v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oF0_uchar { char p[0xF0]; unsigned char v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_8c0197c0(int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c050f80(void);
int FUN_8c051180(int, int);
int FUN_8c0707e4(int, int);
int FUN_8c0509ea(void);

int FUN_8c0509ea(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0CCD50) != 0) {
        t0 = FUN_8c050f80();
        t1 = (FUN_8c020730(t0));
    } else {
        t0 = FUN_8c050f80();
        t1 = (FUN_8c020624(t0));
    }
    FUN_8c0197c0((t1 + 0x18));
    (((struct o9E_uchar *)(t1))->v) = 0x0;
    (((struct o9F_uchar *)(t1))->v) = 0x0;
    (((struct oF1_uchar *)(t1))->v) = 0x0;
    (((struct o9C_ushort *)(t1))->v) = 0x0;
    (((struct oAC_uint *)(t1))->v) = 0x0;
    (((struct o92_ushort *)(t1))->v) = 0x0;
    (((struct oC8_uint *)(t1))->v) = 0x0;
    (((struct o94_uint *)(t1))->v) = 0x0;
    (((struct o98_uint *)(t1))->v) = 0x0;
    *(unsigned int *)((t1 + 0x4)) = 0x0;
    *(unsigned int *)((t1 + 0x10)) = 0x0;
    *(unsigned int *)((t1 + 0xC)) = 0x0;
    (((struct oCC_uint *)(t1))->v) = (*(int *)0x8C157E28);
    (((struct oDB_uchar *)(t1))->v) = 0x0;
    (((struct oD0_uint *)(t1))->v) = 0x0;
    (((struct oD8_ushort *)(t1))->v) = 0xFFFFFFFF;
    (((struct oDA_uchar *)(t1))->v) = 0x0;
    (((struct oEE_ushort *)(t1))->v) = 0xFFFF;
    (((struct oF0_uchar *)(t1))->v) = 0x0;
    (((struct oF8_uint *)(t1))->v) = 0xFFFFFFFF;
    (((struct oF4_uint *)(t1))->v) = 0xFFFFFFFF;
    (((struct oE4_float *)(t1))->v) = 1.0f;
    (((struct oE8_float *)(t1))->v) = 1.0f;
    (((struct oEC_ushort *)(t1))->v) = 0x2;
    (((struct oE0_uint *)(t1))->v) = 0x0;
    (((struct oDC_uint *)(t1))->v) = 0x0;
    (((struct o114_float *)(t1))->v) = 0.0f;
    (((struct o4_float *)((0x114 + t1)))->v) = 0.0f;
    (((struct o8_float *)((0x114 + t1)))->v) = 0.0f;
    (((struct o120_float *)(t1))->v) = 0.199999988f;
    FUN_8c051180(t1, 0x1);
    (((struct o10F_uchar *)(t1))->v) = 0xFFFFFFFF;
    (((struct o110_ushort *)(t1))->v) = (FUN_8c0707e4(0x1, 0x11));
    (((struct o112_uchar *)(t1))->v) = 0xFF;
    return t1;
}

