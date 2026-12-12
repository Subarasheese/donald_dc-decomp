/* Library code: C that behaves like this game's own bytes. */
struct o0_short { short v; };
struct o0_ushort { unsigned short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };

int FUN_8c0124d2(int, int, int, int);
int FUN_8c03d4bc(void);
int FUN_8c03d4c0(void);
int sprintf(int, int, int, int, int);


int ERM_fn_vClearLastError(void)
{
    int t0;

    if ((0x8C153954 != 0) && (t0 = *(short *)0x8C153954, t0 != 0)) {
        *(unsigned short *)0x8C153954 = 0x0;
    }
    return FUN_8c03d4bc();
}
