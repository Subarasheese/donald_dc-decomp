/* Library code: C that behaves like this game's own bytes. */
/* scratch */
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c0612c0(void);
int FUN_8c06142a(int, int);
int FUN_8c089380(int);
int FUN_8c089406(int);
int FUN_8c0e2a7c(void);
int sd2ndHostCmdSendList(int, int);
float FUN_8c016454(float *matrix, float x, float y, float z, float w);
int FUN_8c033992(int value, int *entries, float *weights, short *count, float weight);
int FUN_8c08b296(void);
int FUN_8c08b2e8(void);
int FUN_8c08bdf6(void);
int FUN_8c08be48(void);
int FUN_8c0a640e(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18);
int FUN_8c0d6fdc(int a4, int a5, int a6);



float FUN_8c016454(float *matrix, float x, float y, float z, float w)
{
    float twice_x = x + x;
    float twice_y = y + y;
    float twice_z = z + z;
    float xx = x * twice_x;
    float yy = y * twice_y;
    float zz = z * twice_z;
    float xy = x * twice_y;
    float xz = x * twice_z;
    float yz = y * twice_z;
    float wx = w * twice_x;
    float wy = w * twice_y;
    float wz = w * twice_z;
    volatile float one_minus_xx = 1.0f - xx;
    volatile float one_minus_yy = 1.0f - yy;

    matrix[0] = one_minus_yy - zz;
    matrix[3] = wz + xy;
    matrix[6] = xz - wy;
    matrix[1] = xy - wz;
    matrix[4] = one_minus_xx - zz;
    matrix[7] = wx + yz;
    matrix[2] = wy + xz;
    matrix[5] = yz - wx;
    matrix[8] = one_minus_xx - yy;
    return xz;
}


int FUN_8c033992(int value, int *entries, float *weights, short *count, float weight)
{
    int index = *count;
    int previous_offset = 0;

    while (index > 0) {
        previous_offset = (index - 1) * 4;
        if (!(weights[index - 1] > weight))
            break;
        if (index < 100) {
            entries[index] = entries[index - 1];
            weights[index] = weights[index - 1];
        }
        --index;
    }
    if (index >= 100)
        return previous_offset;

    entries[index] = value;
    weights[index] = weight;
    if (*count < 100)
        ++*count;
    return index * 4;
}
