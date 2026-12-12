/* Straight-line functions with calls and guards (batch gen_dh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o10C_uchar { char p[0x10C]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC8_int { char p[0xC8]; int v; };
int FUN_8c015ebc(int, int, int, int);
int FUN_8c0197c0(int, int, int, int);
float FUN_8c0213a0(float);
int FUN_8c0215c0(int, int, int, int, float, float, float);
int FUN_8c02520a(int, int, int);
int FUN_8c0459a0(float);
float FUN_8c0484da(float);
int FUN_8c052f76(int, int, int);
int FUN_8c0537b2(void);
int FUN_8c0543c0(int);
int FUN_8c054be6(int);
int FUN_8c06220c(void);
int FUN_8c06ee0a(int, int);
int FUN_8c06ef36(int, int, int, int, int);
int FUN_8c06f592(int);
int FUN_8c06f5a4(int);
int FUN_8c07bae0(void);
int FUN_8c080120(int, int, int, float, float);
int FUN_8c0802e0(int, int, int, float, float);
int FUN_8c080400(int, int, int, int, int);
int FUN_8c082df0(int, int);
int FUN_8c08b9a0(int, int, float, float);
int FUN_8c08c020(int, int, int, int, int, float, float);
int FUN_8c08dbe0(int, int, int, int);
int FUN_8c08de40(int, int, int, int, int, int);
int FUN_8c08e364(int, int, int);
extern float _builtin_sqrtf(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int FUN_8c02292a(int a4);
int FUN_8c061030(int a4, int a5, int a6);
int FUN_8c1005e0(int a4, int a5, int a6, int a7);

int FUN_8c02292a(int a4)
{
    int stk[37];
    register int t0;
    register int t4;
    register float u8;
    register float u26;
    register float u39;
    register float u41;
    register float t43;
    register int t44;
    register int t47;
    register int t50;
    register int t71;
    register int t74;
    register int t77;
    register int t1137;
    register int t125;
    register float u142;
    register float u145;
    register float u149;
    register int t172;
    register int t185;
    register int t188;
    register int t203;
    register int t216;
    register int t227;
    register int t243;
    register float u287;
    register float u290;
    register float u293;
    register float u301;
    register float u302;
    register float u303;
    register float u304;
    register float u305;
    register float u306;
    register float u307;
    register float u331;
    register float u337;
    register float u343;
    register float u354;
    register float u360;
    register float u366;
    register float u405;
    register float u410;
    register float u415;
    register float u421;
    register float u427;
    register float u430;
    register float u431;
    register float u433;
    register float u434;
    register float u435;
    register float u436;
    register float u437;
    register float u438;
    register float u440;
    register int t441;
    register int t442;
    register float u444;
    register float u445;
    register float u446;
    register float u447;
    register float u448;
    register int t449;
    register int t452;
    register float u460;
    register int t461;
    register int t467;
    register int t469;
    register float u473;
    register float u476;
    register int t480;
    register int t482;
    register float u485;
    register int t489;
    register int t491;
    register int t496;
    register float u498;
    register int t499;
    register int t500;
    register int t501;
    register float u504;
    register float u505;
    register float u506;
    register float u507;
    register int t511;
    register int t512;
    register float u518;
    register float u521;
    register int t527;
    register int t531;
    register float u535;
    register float u538;
    register float u540;
    register int t544;
    register float u550;
    register float u552;
    register int t557;
    register int t560;
    register float u562;
    register int t567;
    register int t569;
    register int t571;
    register int t572;
    register float u577;
    register int t584;
    register int t586;
    register float u591;
    register int t598;
    register float u608;
    register float u610;
    register int t614;
    register float u621;
    register int t626;
    register int t634;
    register int t636;
    register float u640;
    register int t645;
    register int t650;
    register float u658;
    register float u660;
    register float u661;
    register int t662;
    register int t663;
    register float u664;
    register float u665;
    register float u666;
    register float u667;
    register int t668;
    register int t671;
    register int t681;
    register int t683;
    register float u686;
    register int t690;
    register int t692;
    register float u695;
    register int t699;
    register int t701;
    register int t706;
    register int t715;
    register float u717;
    register float u718;
    register int t723;
    register float u731;
    register float u733;
    register float u734;
    register int t735;
    register int t736;
    register float u737;
    register float u738;
    register float u739;
    register float u740;
    register int t741;
    register int t744;
    register int t754;
    register int t756;
    register float u759;
    register int t763;
    register int t765;
    register float u768;
    register int t772;
    register int t774;
    register int t779;
    register float u828;
    register float u843;
    register float u848;
    register float u868;
    register float u873;
    register int t888;
    register float u893;
    register float u895;
    register float u907;
    register float u910;
    register float u913;
    register int t927;
    register float u930;
    register float u933;
    register float u934;
    register float u938;
    register float u941;
    register float u942;
    register float u943;
    register float u948;
    register float u949;
    register float u955;
    register float u956;
    register int t959;
    register float u962;
    register float u964;
    register float u965;
    register float u966;
    register float u967;
    register int t968;
    register float u971;
    register float u973;
    register float u974;
    register float u975;
    register float u976;
    register int t977;
    register float u980;
    register float u982;
    register float u984;
    register float u985;
    register float u986;
    register float u987;
    register float u988;
    register float u989;
    register float u990;
    register float u1023;
    register float u1024;
    register float u1025;
    register float u1026;
    register float u1028;
    register int t1037;
    register float u1071;
    register float u1074;
    register float u1078;
    register int t1126;
    register int t1151;
    register float u96;
    register float u87;
    register float u58;
    register float u137;
    register float u138;
    register float u139;
    register float u140;
    register float u156;
    register float u157;
    float u158;
    register int t192;
    int t193;
    register int t368;
    register int t502;
    register float u503;
    register int t570;
    register float u573;
    register float u574;
    register float u575;
    register float u576;
    register float u637;
    register float u638;
    register float u639;
    register float u712;
    register float u713;
    register float u716;
    register float u827;
    register int t853;
    int t856;
    register float u1066;
    register float u1067;
    register float u1068;
    register float u1069;
    int t1114;

    (((struct o88_uint *)(((int)stk + 8)))->v) = a4;
    *(float *)(((int)stk + 140)) = 0.0f;
    *(float *)(((int)stk + 136)) = 0.0f;
    *(float *)(((int)stk + 132)) = 0.0f;
    t0 = *(int *)(((int)stk + 144));
    t4 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0));
    if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x4))) & 1) != 0) {
        *(float *)0x8C15DFA8 = ((((struct o48_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
        u8 = 255.0f;
        if (!(255.0f > ((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)))) {
        } else {
            u8 = ((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
        }
        FUN_8c0459a0(u8);
        t1151 = FUN_8c080120(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x8))), (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0))), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
        if (t1151 == 0) {
        } else {
            *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) | 0x1000000);
        }
    } else {
        if ((unsigned char)t4 == 0) {
        } else {
            if (((unsigned char)t4 != 11) && ((unsigned char)t4 != 7)) {
                if ((unsigned char)t4 == 8) {
                    *(unsigned int *)(((int)stk + 128)) = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFBC);
                    *(unsigned int *)(((int)stk + 124)) = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8);
                    u26 = ((((struct o30_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                    u26 = u26 + ((((((struct o0_float *)0x8C0CCE04)->v)) - ((((struct oC_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)))) * ((((struct o18_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                    *(float *)(((int)stk + 120)) = u26;
                    *(float *)(((int)stk + 140)) = ((*(float *)(((*(int *)(((int)stk + 128))) + 0x0))) * (FUN_8c0484da(u26)));
                    *(float *)(((int)stk + 136)) = ((*(float *)(((*(int *)(((int)stk + 128))) + 0x0))) * (FUN_8c0484da(((*(float *)(((int)stk + 120))) + -1.57079625f))));
                    u39 = (*(float *)(((int)stk + 140)));
                    u39 = u39 + (FUN_8c0484da(((*(float *)(((int)stk + 120))) + -1.57079625f))) * ((((struct o4_float *)((*(int *)(((int)stk + 128)))))->v));
                    *(float *)(((int)stk + 140)) = u39;
                    u41 = (((struct o4_float *)((*(int *)(((int)stk + 128)))))->v);
                    t43 = FUN_8c0484da((*(float *)(((int)stk + 120))));
                    *(float *)(((int)stk + 132)) = (u41 * t43);
                    t44 = *(int *)(((int)stk + 124));
                    *(float *)((t44 + 0x0)) = ((*(float *)((t44 + 0x0))) + (*(float *)(((int)stk + 140))));
                    t47 = *(int *)(((int)stk + 124));
                    (((struct o4_float *)(t47))->v) = (((((struct o4_float *)(t47))->v)) + (*(float *)(((int)stk + 136))));
                    t50 = *(int *)(((int)stk + 124));
                    (((struct o8_float *)(t50))->v) = (((((struct o8_float *)(t50))->v)) + (*(float *)(((int)stk + 132))));
                    u58 = (u41 * t43);
                }
                u87 = u58;
            } else {
                *(float *)(((int)stk + 128)) = (((((struct o18_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) * (((((struct o0_float *)0x8C0CCE04)->v)) - ((((struct oC_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v))));
                *(unsigned int *)(((int)stk + 124)) = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8);
                *(float *)(((int)stk + 140)) = (((((struct o10_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) * (FUN_8c0484da((*(float *)(((int)stk + 128))))));
                *(float *)(((int)stk + 136)) = (((((struct o10_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) * (FUN_8c0484da(((*(float *)(((int)stk + 128))) + -1.57079625f))));
                t71 = *(int *)(((int)stk + 124));
                *(float *)((t71 + 0x0)) = ((*(float *)((t71 + 0x0))) + (*(float *)(((int)stk + 140))));
                t74 = *(int *)(((int)stk + 124));
                (((struct o4_float *)(t74))->v) = (((((struct o4_float *)(t74))->v)) + (*(float *)(((int)stk + 136))));
                t77 = *(int *)(((int)stk + 124));
                (((struct o8_float *)(t77))->v) = (((((struct o8_float *)(t77))->v)) + ((*(float *)(((int)stk + 140))) + (*(float *)(((int)stk + 136)))));
            }
            u96 = u87;
        }
        if ((unsigned char)(*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) == 12) {
            *(float *)0x8C15DFA8 = 1.0f;
        } else {
            *(float *)0x8C15DFA8 = ((((struct o48_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
        }
        if (!(255.0f > ((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)))) {
            FUN_8c0459a0(255.0f);
        } else {
            FUN_8c0459a0(((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
        }
        t1137 = 0x50;
        if (((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) == 0) {
        } else {
            t125 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0));
            if ((unsigned char)t125 == 17) {
                if (((*(signed char *)0x8C0D2EAC) != 0) && ((u137 = (((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v), u137 != 0.0f) || ((u138 = (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v), u138 != 0.0f) || ((u139 = (((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v), u139 != 100.0f) || (u140 = (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v), u140 != 100.0f))))) {
                    u142 = ((*(float *)0x8C0D2EB4) * 100.0f);
                    *(float *)(((int)stk + 128)) = ((100.0f - u142) * 0.5f);
                    u145 = ((100.0f - u142) * 0.5f);
                    u145 = u145 + (*(float *)0x8C0D2EB4) * ((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                    (((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = u145;
                    u149 = (*(float *)(((int)stk + 128)));
                    u149 = u149 + (*(float *)0x8C0D2EB4) * ((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                    (((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = u149;
                }
                if ((((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) == 0.0f) && ((u156 = (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v), u156 == 0.0f) && ((u157 = (((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v), u157 == 100.0f) && (u158 = (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v), u158 == 100.0f)))) {
                } else {
                    (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = (FUN_8c0213a0(((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v))));
                    (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = (FUN_8c0213a0(((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v))));
                    (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = (((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) + ((((struct o0_float *)0x8C0CCDB4)->v)));
                    (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = (((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) + ((((struct o0_float *)0x8C0CCDB4)->v)));
                }
                (((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = 4.0f;
                t172 = FUN_8c0537b2();
                if ((unsigned char)t172 == 0) {
                    FUN_8c08b9a0(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8), ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFD4), ((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), 0.0f);
                }
                *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) | 0x1000000);
            } else {
                if ((unsigned char)t125 != 21) {
                    if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) & 0xF0000000) != 0x30000000) {
                        if ((0xF0000000 & (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)))) != 0x80000000) {
                            t185 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0));
                            if ((unsigned char)t185 != 19) {
                                if ((unsigned char)t185 == 20) {
                                    t188 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                    *(int *)((int)stk + 4) = t188;
                                    FUN_8c080400(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFBC), ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8), ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFD4), ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFE0), t188);
                                } else {
                                    if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) & 0xF0000000) != 0x70000000) {
                                        if (((0xF0000000 & (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)))) != 0x40000000) && ((t192 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)), (t192 & 0xF0000000) != 0x50000000) && (t193 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)), (t193 & 0xF0000000) != 0x60000000))) {
                                            if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) & 0xF0000000) == 0x20000000) {
                                                FUN_8c02520a(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFD4), (((int)stk + 8) + 0x70), (((int)stk + 8) + 0x64));
                                                *(unsigned int *)(((int)stk + 104)) = (((int)stk + 8) + 0x70);
                                                *(unsigned int *)(((int)stk + 100)) = (((int)stk + 8) + 0x64);
                                                *(int *)((int)stk + 4) = (((int)stk + 8) + 0x64);
                                                t203 = FUN_8c08c020(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x8))), (((int)stk + 8) + 0x70), (((int)stk + 8) + 0x64), (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0))), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                                if (t203 == 0) {
                                                } else {
                                                    *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) | 0x1000000);
                                                }
                                            } else {
                                                if ((0xF0000000 & (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)))) == 0x90000000) {
                                                    *(float *)(((int)stk + 108)) = 0.0f;
                                                    *(float *)(((int)stk + 112)) = 0.0f;
                                                    *(float *)(((int)stk + 116)) = 1.0f;
                                                    *(unsigned int *)(((int)stk + 104)) = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFE0);
                                                    *(unsigned int *)(((int)stk + 100)) = (((int)stk + 8) + 0x64);
                                                    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x64);
                                                    t216 = FUN_8c08c020(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x8))), (*(int *)(((int)stk + 104))), (((int)stk + 8) + 0x64), (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0))), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                                    if (t216 != 0) {
                                                        *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) | 0x1000000);
                                                    }
                                                } else {
                                                    if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) & 0xF0000000) == 0x10000000) {
                                                        t227 = FUN_8c0802e0(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x8))), (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0))), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                                        if (t227 != 0) {
                                                            *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) | 0x1000000);
                                                        }
                                                    } else {
                                                        if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) & 0x8000000) != 0) {
                                                            (((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = (((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) + ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                                        }
                                                        t243 = FUN_8c080120(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x8))), (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0))), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                                        if (t243 != 0) {
                                                            *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) | 0x1000000);
                                                        }
                                                        if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) & 0x8000000) != 0) {
                                                            (((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = (((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) - ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            *(float *)(((int)stk + 120)) = (((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) - ((((struct o10_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                            *(float *)(((int)stk + 124)) = (((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) - ((((struct o14_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                            *(float *)(((int)stk + 128)) = (((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) - ((((struct o18_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                            if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) & 0xF0000000) == 0x60000000) {
                                                *(float *)(((int)stk + 128)) = 0.0f;
                                            }
                                            u287 = ((((struct o10_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                            u287 = u287 + 0.5f * (*(float *)(((int)stk + 120)));
                                            *(float *)(((int)stk + 84)) = u287;
                                            u290 = ((((struct o14_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                            u290 = u290 + 0.5f * (*(float *)(((int)stk + 124)));
                                            *(float *)(((int)stk + 88)) = u290;
                                            u293 = ((((struct o18_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                            u293 = u293 + 0.5f * (*(float *)(((int)stk + 128)));
                                            *(float *)(((int)stk + 92)) = u293;
                                            *(float *)(((int)stk + 108)) = (-(*(float *)(((int)stk + 124))));
                                            *(float *)(((int)stk + 112)) = (*(float *)(((int)stk + 128)));
                                            *(float *)(((int)stk + 116)) = 0.0f;
                                            if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) & 0xF0000000) == 0x60000000) {
                                                *(float *)(((int)stk + 112)) = (*(float *)(((int)stk + 120)));
                                            }
                                            u301 = *(float *)(((int)stk + 124));
                                            u302 = *(float *)(((int)stk + 120));
                                            u303 = (u301 * u301);
                                            u303 = u303 + u302 * u302;
                                            if (0.049999997f > u303) {
                                            } else {
                                                u304 = *(float *)(((int)stk + 128));
                                                u305 = u303;
                                                u305 = u305 + u304 * u304;
                                                u306 = iaFsrra(u303);
                                                u307 = iaFsrra(u305);
                                                *(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0)) = (_builtin_sqrtf(u305) * 0.5f);
                                                *(float *)(((int)stk + 108)) = ((*(float *)(((int)stk + 108))) * u306);
                                                *(float *)(((int)stk + 112)) = ((*(float *)(((int)stk + 112))) * u306);
                                                *(float *)(((int)stk + 120)) = ((*(float *)(((int)stk + 120))) * u307);
                                                *(float *)(((int)stk + 124)) = ((*(float *)(((int)stk + 124))) * u307);
                                                *(float *)(((int)stk + 128)) = ((*(float *)(((int)stk + 128))) * u307);
                                                if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) & 0xF0000000) == 0x60000000) {
                                                    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x70);
                                                    FUN_8c08c020((((int)stk + 4) + 0x50), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x8))), (((int)stk + 4) + 0x68), (((int)stk + 8) + 0x70), 0.399999976f, (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0))));
                                                } else {
                                                    if ((0xF0000000 & (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)))) == 0x50000000) {
                                                        *(int *)((int)stk + 4) = (((int)stk + 8) + 0x70);
                                                        FUN_8c08c020((((int)stk + 4) + 0x50), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x8))), (((int)stk + 4) + 0x68), (((int)stk + 8) + 0x70), 0.299999982f, (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0))));
                                                        u331 = ((*(float *)(((int)stk + 128))) * (*(float *)(((int)stk + 112))));
                                                        *(float *)(((int)stk + 96)) = ((((*(float *)(((int)stk + 124))) * (*(float *)(((int)stk + 116))))) - u331);
                                                        u337 = ((*(float *)(((int)stk + 120))) * (*(float *)(((int)stk + 116))));
                                                        *(float *)(((int)stk + 100)) = ((((*(float *)(((int)stk + 128))) * (*(float *)(((int)stk + 108))))) - u337);
                                                        u343 = ((*(float *)(((int)stk + 124))) * (*(float *)(((int)stk + 108))));
                                                        *(float *)(((int)stk + 104)) = ((((*(float *)(((int)stk + 120))) * (*(float *)(((int)stk + 112))))) - u343);
                                                        *(int *)((int)stk + 0) = (((int)stk + 4) + 0x74);
                                                        FUN_8c08c020((((int)stk + 0) + 0x54), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x8))), (((int)stk + 0) + 0x60), (((int)stk + 4) + 0x74), 0.299999982f, (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0))));
                                                    } else {
                                                        if (((((struct oC_int *)0x8C0CCDB4)->v)) != 0) {
                                                            *(int *)((int)stk + 4) = (((int)stk + 8) + 0x70);
                                                            t368 = (((int)stk + 4) + 0x68);
                                                        } else {
                                                            u354 = ((*(float *)(((int)stk + 128))) * (*(float *)(((int)stk + 112))));
                                                            *(float *)(((int)stk + 96)) = ((((*(float *)(((int)stk + 124))) * (*(float *)(((int)stk + 116))))) - u354);
                                                            u360 = ((*(float *)(((int)stk + 120))) * (*(float *)(((int)stk + 116))));
                                                            *(float *)(((int)stk + 100)) = ((((*(float *)(((int)stk + 128))) * (*(float *)(((int)stk + 108))))) - u360);
                                                            u366 = ((*(float *)(((int)stk + 124))) * (*(float *)(((int)stk + 108))));
                                                            *(float *)(((int)stk + 104)) = ((((*(float *)(((int)stk + 120))) * (*(float *)(((int)stk + 112))))) - u366);
                                                            *(int *)((int)stk + 4) = (((int)stk + 8) + 0x70);
                                                            t368 = (((int)stk + 4) + 0x5C);
                                                        }
                                                        FUN_8c08c020((((int)stk + 4) + 0x50), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x8))), t368, (((int)stk + 8) + 0x70), 0.099999994f, (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0))));
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        *(float *)(((int)stk + 20)) = 0.299999982f;
                                        *(float *)(((int)stk + 12)) = (((((float)(FUN_8c07bae0()) * 0.399999976f) / 32767.0f)) + -0.199999988f);
                                        u405 = (((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) - ((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                        u405 = u405 + (*(float *)(((int)stk + 12))) * ((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                        *(float *)(((int)stk + 120)) = u405;
                                        u410 = (((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) - ((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                        u410 = u410 + (*(float *)(((int)stk + 12))) * ((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                        *(float *)(((int)stk + 124)) = u410;
                                        u415 = (((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) - ((((struct o30_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                        u415 = u415 + (*(float *)(((int)stk + 12))) * ((((struct o30_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                        *(float *)(((int)stk + 128)) = u415;
                                        u421 = (((((struct o30_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) * ((((struct o14_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                        *(float *)(((int)stk + 108)) = (((((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) * ((((struct o18_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)))) - u421);
                                        u427 = (((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) * ((((struct o18_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                                        *(float *)(((int)stk + 112)) = (((((((struct o30_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) * ((((struct o10_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)))) - u427);
                                        u430 = (((struct o10_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v);
                                        u431 = (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v);
                                        u433 = (u431 * u430);
                                        *(float *)(((int)stk + 116)) = (((((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) * ((((struct o14_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)))) - u433);
                                        u434 = *(float *)(((int)stk + 112));
                                        u435 = *(float *)(((int)stk + 108));
                                        u436 = (u434 * u434);
                                        u436 = u436 + u435 * u435;
                                        u437 = *(float *)(((int)stk + 116));
                                        u438 = u436;
                                        u438 = u438 + u437 * u437;
                                        *(float *)(((int)stk + 32)) = u438;
                                        if (u438 > 9.99999975e-06f) {
                                            u440 = iaFsrra((*(float *)(((int)stk + 32))));
                                            *(float *)(((int)stk + 32)) = u440;
                                            t441 = 0x18;
                                            t442 = 0x0;
                                            u444 = u437;
                                            u445 = (u431 * u430);
                                            u446 = 9.99999975e-06f;
                                            u447 = u440;
                                            u448 = u96;
                                            for (;;) {
                                                *(unsigned int *)(((int)stk + 16)) = t442;
                                                if ((int)t442 >= (int)0x3) {
                                                    break;
                                                }
                                                t449 = *(int *)(((int)stk + 16));
                                                t442 = ((int)stk + 8);
                                                t442 = (t442 + 0x64);
                                                t441 = 0x18;
                                                u447 = (*(float *)((((int)stk + 8) + t441)));
                                                u446 = (*(float *)((((t449 << 2) + t442) + 0x0)));
                                                t452 = ((t449 << 2) + t442);
                                                t442 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                t442 = (t442 + 0x28);
                                                u446 = (u446 * u447);
                                                *(float *)((t452 + 0x0)) = u446;
                                                t441 = (*(int *)(((int)stk + 16)));
                                                t441 = (t441 << 2);
                                                t441 = (t441 + t442);
                                                t442 = (*(int *)(((int)stk + 16)));
                                                u446 = (*(float *)((t441 + 0x0)));
                                                t442 = (t442 << 2);
                                                t442 = (t442 + ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8));
                                                u447 = (*(float *)((t442 + 0x0)));
                                                u444 = ((((struct o4_float *)(((int)stk + 8)))->v));
                                                u460 = u447;
                                                u460 = u460 + u444 * u446;
                                                u447 = u460;
                                                t501 = ((int)stk + 8);
                                                t501 = (t501 + 0x64);
                                                t441 = ((int)stk + 8);
                                                t461 = (((*(int *)(((int)stk + 16))) << 2) + t501);
                                                t501 = ((int)stk + 8);
                                                t501 = (t501 + 0xC);
                                                u448 = (*(float *)((t461 + 0x0)));
                                                u445 = (*(float *)((t501 + 0x0)));
                                                t441 = (t441 + 0x64);
                                                t501 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                t501 = (t501 + 0x1C);
                                                u448 = (u448 * u445);
                                                u447 = (u447 - u448);
                                                *(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x40)) + 0x0)) = u447;
                                                t442 = (*(int *)(((int)stk + 16)));
                                                t442 = (t442 << 2);
                                                t442 = (t442 + (((int)stk + 8) + 0x34));
                                                t467 = (((*(int *)(((int)stk + 16))) << 2) + t441);
                                                t441 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                t441 = (t441 + 0x28);
                                                t469 = (((*(int *)(((int)stk + 16))) << 2) + t441);
                                                t441 = (*(int *)(((int)stk + 16)));
                                                t441 = (t441 << 2);
                                                t441 = (t441 + t501);
                                                u447 = (*(float *)((t441 + 0x0)));
                                                t441 = 0x4;
                                                u446 = (*(float *)((t469 + 0x0)));
                                                u444 = (*(float *)((((int)stk + 8) + t441)));
                                                t441 = 0xC;
                                                u473 = u447;
                                                u473 = u473 + u444 * u446;
                                                u447 = u473;
                                                u446 = (*(float *)((t467 + 0x0)));
                                                u444 = (*(float *)((((int)stk + 8) + t441)));
                                                t441 = ((int)stk + 8);
                                                t441 = (t441 + 0x64);
                                                u476 = u447;
                                                u476 = u476 + u444 * u446;
                                                u447 = u476;
                                                *(float *)((t442 + 0x0)) = u447;
                                                t442 = (*(int *)(((int)stk + 16)));
                                                t442 = (t442 << 2);
                                                t442 = (t442 + (((int)stk + 8) + 0x28));
                                                t480 = (((*(int *)(((int)stk + 16))) << 2) + t441);
                                                t441 = ((int)stk + 8);
                                                t441 = (t441 + 0x70);
                                                u446 = (*(float *)((t480 + 0x0)));
                                                t482 = (((*(int *)(((int)stk + 16))) << 2) + t441);
                                                t441 = 0xC;
                                                u447 = (*(float *)((t482 + 0x0)));
                                                u444 = (*(float *)((((int)stk + 8) + t441)));
                                                u485 = u447;
                                                u485 = u485 + u444 * u446;
                                                u447 = u485;
                                                *(float *)((t442 + 0x0)) = u447;
                                                t442 = (*(int *)(((int)stk + 16)));
                                                t442 = (t442 << 2);
                                                t441 = ((int)stk + 8);
                                                t441 = (t441 + 0x70);
                                                t442 = (t442 + (((int)stk + 8) + 0x1C));
                                                t489 = (((*(int *)(((int)stk + 16))) << 2) + t441);
                                                t441 = ((int)stk + 8);
                                                t441 = (t441 + 0x64);
                                                u445 = (*(float *)((t489 + 0x0)));
                                                t491 = (((*(int *)(((int)stk + 16))) << 2) + t441);
                                                t441 = 0xC;
                                                u446 = (*(float *)((t491 + 0x0)));
                                                u447 = (*(float *)((((int)stk + 8) + t441)));
                                                u446 = (u446 * u447);
                                                u445 = (u445 - u446);
                                                *(float *)((t442 + 0x0)) = u445;
                                                t442 = (*(int *)(((int)stk + 16)));
                                                t442 = (t442 + 0x1);
                                            }
                                            t496 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                            *(int *)((int)stk + 4) = t496;
                                            FUN_8c080400((((int)stk + 4) + 0x38), (((int)stk + 4) + 0x2C), (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x44), t496);
                                            u498 = *(float *)(((int)stk + 20));
                                            *(float *)(((int)stk + 20)) = (u498 * 0.399999976f);
                                            *(float *)(((int)stk + 8)) = 1.39999998f;
                                            t499 = 0x8C023888;
                                            t500 = 0x0;
                                            u504 = 1.39999998f;
                                            u505 = (u498 * 0.399999976f);
                                            u506 = 0.399999976f;
                                            u507 = u448;
                                            for (;;) {
                                                *(unsigned int *)(((int)stk + 16)) = t500;
                                                if ((int)t500 < (int)0x3) {
                                                    t500 = ((int)stk + 8);
                                                    t499 = ((int)stk + 8);
                                                    t501 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t500 = (t500 + 0x40);
                                                    t499 = (t499 + 0x64);
                                                    t511 = (((*(int *)(((int)stk + 16))) << 2) + t500);
                                                    t500 = (*(int *)(((int)stk + 16)));
                                                    t512 = (((*(int *)(((int)stk + 16))) << 2) + t499);
                                                    t499 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t499 = (t499 + 0x28);
                                                    t500 = (t500 << 2);
                                                    t500 = (t500 + t499);
                                                    t499 = (*(int *)(((int)stk + 16)));
                                                    t501 = (t501 + 0x1C);
                                                    u505 = (*(float *)((t500 + 0x0)));
                                                    t499 = (t499 << 2);
                                                    t500 = (*(int *)(((int)stk + 16)));
                                                    t499 = (t499 + t501);
                                                    u506 = (*(float *)((t499 + 0x0)));
                                                    t499 = 0x4;
                                                    u503 = (*(float *)((((int)stk + 8) + t499)));
                                                    t499 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t499 = (t499 + 0x10);
                                                    u518 = u506;
                                                    u518 = u518 + u503 * u505;
                                                    u506 = u518;
                                                    u505 = (*(float *)((t512 + 0x0)));
                                                    u503 = (*(float *)(((int)stk + 8)));
                                                    t500 = (t500 << 2);
                                                    u521 = u506;
                                                    u521 = u521 + u503 * u505;
                                                    u506 = u521;
                                                    t500 = (t500 + t499);
                                                    t499 = 0xC;
                                                    u504 = (*(float *)((t500 + 0x0)));
                                                    u507 = (*(float *)((((int)stk + 8) + t499)));
                                                    t499 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t499 = (t499 + 0x10);
                                                    t501 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    u507 = (u507 * u504);
                                                    t501 = (t501 + 0x28);
                                                    t502 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t502 = (t502 + 0x1C);
                                                    u506 = (u506 - u507);
                                                    *(float *)((t511 + 0x0)) = u506;
                                                    t500 = (*(int *)(((int)stk + 16)));
                                                    t500 = (t500 << 2);
                                                    t527 = (((*(int *)(((int)stk + 16))) << 2) + t499);
                                                    t499 = (*(int *)(((int)stk + 16)));
                                                    t500 = (t500 + (((int)stk + 8) + 0x34));
                                                    t499 = (t499 << 2);
                                                    t499 = (t499 + (((int)stk + 8) + 0x64));
                                                    u504 = (*(float *)((t499 + 0x0)));
                                                    t531 = (((*(int *)(((int)stk + 16))) << 2) + t501);
                                                    t501 = (*(int *)(((int)stk + 16)));
                                                    t501 = (t501 << 2);
                                                    t499 = 0x4;
                                                    u505 = (*(float *)((t531 + 0x0)));
                                                    t501 = (t501 + t502);
                                                    u503 = (*(float *)((((int)stk + 8) + t499)));
                                                    u506 = (*(float *)((t501 + 0x0)));
                                                    t499 = 0xC;
                                                    u535 = u506;
                                                    u535 = u535 + u503 * u505;
                                                    u506 = u535;
                                                    u503 = (*(float *)(((int)stk + 8)));
                                                    u505 = (*(float *)((((int)stk + 8) + t499)));
                                                    t499 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t499 = (t499 + 0x10);
                                                    t501 = ((int)stk + 8);
                                                    u538 = u506;
                                                    u538 = u538 + u503 * u504;
                                                    u506 = u538;
                                                    u503 = (*(float *)((t527 + 0x0)));
                                                    u540 = u506;
                                                    u540 = u540 + u503 * u505;
                                                    u506 = u540;
                                                    *(float *)((t500 + 0x0)) = u506;
                                                    t500 = (*(int *)(((int)stk + 16)));
                                                    t500 = (t500 << 2);
                                                    t544 = (((*(int *)(((int)stk + 16))) << 2) + t499);
                                                    t499 = (*(int *)(((int)stk + 16)));
                                                    t500 = (t500 + (((int)stk + 8) + 0x28));
                                                    u504 = (*(float *)((t544 + 0x0)));
                                                    t499 = (t499 << 2);
                                                    t499 = (t499 + (((int)stk + 8) + 0x64));
                                                    t501 = (t501 + 0x70);
                                                    u505 = (*(float *)((t499 + 0x0)));
                                                    u503 = (*(float *)(((int)stk + 8)));
                                                    u506 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + t501) + 0x0)));
                                                    t499 = 0xC;
                                                    u550 = u506;
                                                    u550 = u550 + u503 * u505;
                                                    u506 = u550;
                                                    u505 = (*(float *)((((int)stk + 8) + t499)));
                                                    u503 = u504;
                                                    t499 = ((int)stk + 8);
                                                    t499 = (t499 + 0x64);
                                                    u552 = u506;
                                                    u552 = u552 + u503 * u505;
                                                    u506 = u552;
                                                    *(float *)((t500 + 0x0)) = u506;
                                                    t500 = (*(int *)(((int)stk + 16)));
                                                    t500 = (t500 << 2);
                                                    u503 = (*(float *)(((int)stk + 8)));
                                                    t500 = (t500 + (((int)stk + 8) + 0x1C));
                                                    t557 = (((*(int *)(((int)stk + 16))) << 2) + t499);
                                                    t499 = ((int)stk + 8);
                                                    t499 = (t499 + 0x70);
                                                    u505 = (*(float *)((t557 + 0x0)));
                                                    t560 = (((*(int *)(((int)stk + 16))) << 2) + t499);
                                                    t499 = (*(int *)(((int)stk + 16)));
                                                    u506 = (*(float *)((t560 + 0x0)));
                                                    t499 = (t499 << 2);
                                                    u562 = u506;
                                                    u562 = u562 + u503 * u505;
                                                    u506 = u562;
                                                    t501 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t501 = (t501 + 0x10);
                                                    t499 = (t499 + t501);
                                                    u504 = (*(float *)((t499 + 0x0)));
                                                    t499 = 0xC;
                                                    u507 = (*(float *)((((int)stk + 8) + t499)));
                                                    u507 = (u507 * u504);
                                                    u506 = (u506 - u507);
                                                    *(float *)((t500 + 0x0)) = u506;
                                                    t500 = (*(int *)(((int)stk + 16)));
                                                    t500 = (t500 + 0x1);
                                                    continue;
                                                }
                                                break;
                                            }
                                            t567 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                            *(int *)((int)stk + 4) = t567;
                                            t569 = FUN_8c080400((((int)stk + 4) + 0x38), (((int)stk + 4) + 0x2C), (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x44), t567);
                                            *(unsigned int *)(((int)stk + 16)) = 0x0;
                                            t571 = t501;
                                            t572 = t502;
                                            u577 = u507;
                                            for (;;) {
                                                if ((int)(*(int *)(((int)stk + 16))) < (int)0x3) {
                                                    t569 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t570 = ((int)stk + 8);
                                                    t571 = ((int)stk + 8);
                                                    t569 = (t569 + 0x28);
                                                    u574 = (*(float *)(((int)stk + 8)));
                                                    t584 = (((*(int *)(((int)stk + 16))) << 2) + t569);
                                                    t569 = (*(int *)(((int)stk + 16)));
                                                    u575 = (*(float *)((t584 + 0x0)));
                                                    t570 = (t570 + 0x40);
                                                    t586 = (((*(int *)(((int)stk + 16))) << 2) + t570);
                                                    t570 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t570 = (t570 + 0x1C);
                                                    t569 = (t569 << 2);
                                                    t569 = (t569 + t570);
                                                    t570 = (*(int *)(((int)stk + 16)));
                                                    t571 = (t571 + 0x64);
                                                    u576 = (*(float *)((t569 + 0x0)));
                                                    t570 = (t570 << 2);
                                                    t569 = 0x4;
                                                    t570 = (t570 + t571);
                                                    u573 = (*(float *)((((int)stk + 8) + t569)));
                                                    u577 = (*(float *)((t570 + 0x0)));
                                                    u591 = u576;
                                                    u591 = u591 + u573 * u575;
                                                    u576 = u591;
                                                    t570 = (*(int *)(((int)stk + 16)));
                                                    u577 = (u577 * u574);
                                                    t570 = (t570 << 2);
                                                    u576 = (u576 - u577);
                                                    t571 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t569 = 0xC;
                                                    t570 = (t570 + ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFBC));
                                                    u574 = (*(float *)((((int)stk + 8) + t569)));
                                                    u575 = (*(float *)((t570 + 0x0)));
                                                    t569 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t569 = (t569 + 0x10);
                                                    u574 = (u574 * u575);
                                                    t571 = (t571 + 0x1C);
                                                    u576 = (u576 - u574);
                                                    *(float *)((t586 + 0x0)) = u576;
                                                    t570 = (*(int *)(((int)stk + 16)));
                                                    t598 = (((*(int *)(((int)stk + 16))) << 2) + t569);
                                                    t569 = (*(int *)(((int)stk + 16)));
                                                    t570 = (t570 << 2);
                                                    t570 = (t570 + (((int)stk + 8) + 0x34));
                                                    t569 = (t569 << 2);
                                                    t569 = (t569 + ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFD4));
                                                    u576 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + t571) + 0x0)));
                                                    t571 = (*(int *)(((int)stk + 16)));
                                                    t572 = ((int)stk + 8);
                                                    t572 = (t572 + 0x64);
                                                    u574 = (*(float *)(((int)stk + 8)));
                                                    t571 = (t571 << 2);
                                                    u573 = ((((struct o4_float *)(((int)stk + 8)))->v));
                                                    t571 = (t571 + t572);
                                                    u575 = (*(float *)((t569 + 0x0)));
                                                    u577 = (*(float *)((t571 + 0x0)));
                                                    t569 = 0xC;
                                                    u608 = u576;
                                                    u608 = u608 + u573 * u575;
                                                    u576 = u608;
                                                    u575 = (*(float *)((((int)stk + 8) + t569)));
                                                    u577 = (u577 * u574);
                                                    u573 = ((*(float *)((t598 + 0x0))));
                                                    t569 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t569 = (t569 + 0x10);
                                                    u576 = (u576 - u577);
                                                    u610 = u576;
                                                    u610 = u610 + u573 * u575;
                                                    u576 = u610;
                                                    *(float *)((t570 + 0x0)) = u576;
                                                    t570 = (*(int *)(((int)stk + 16)));
                                                    t570 = (t570 << 2);
                                                    t614 = (((*(int *)(((int)stk + 16))) << 2) + t569);
                                                    t569 = (*(int *)(((int)stk + 16)));
                                                    t570 = (t570 + (((int)stk + 8) + 0x28));
                                                    t569 = (t569 << 2);
                                                    t569 = (t569 + (((int)stk + 8) + 0x70));
                                                    t571 = ((int)stk + 8);
                                                    t571 = (t571 + 0x64);
                                                    u576 = (*(float *)(((int)stk + 8)));
                                                    u574 = (*(float *)((t569 + 0x0)));
                                                    u573 = (*(float *)((t614 + 0x0)));
                                                    u575 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + t571) + 0x0)));
                                                    t569 = 0xC;
                                                    u575 = (u575 * u576);
                                                    u574 = (u574 - u575);
                                                    u575 = (*(float *)((((int)stk + 8) + t569)));
                                                    t569 = ((int)stk + 8);
                                                    t569 = (t569 + 0x70);
                                                    u621 = u574;
                                                    u621 = u621 + u573 * u575;
                                                    u574 = u621;
                                                    *(float *)((t570 + 0x0)) = u574;
                                                    t570 = (*(int *)(((int)stk + 16)));
                                                    t570 = (t570 << 2);
                                                    u576 = (*(float *)(((int)stk + 8)));
                                                    t570 = (t570 + (((int)stk + 8) + 0x1C));
                                                    t626 = (((*(int *)(((int)stk + 16))) << 2) + t569);
                                                    t569 = ((int)stk + 8);
                                                    t569 = (t569 + 0x64);
                                                    u575 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + t569) + 0x0)));
                                                    u575 = (u575 * u576);
                                                    u574 = (*(float *)((t626 + 0x0)));
                                                    t569 = 0xC;
                                                    u574 = (u574 - u575);
                                                    u575 = (*(float *)((((int)stk + 8) + t569)));
                                                    u576 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFBC)) + 0x0)));
                                                    u575 = (u575 * u576);
                                                    u574 = (u574 - u575);
                                                    *(float *)((t570 + 0x0)) = u574;
                                                    t570 = (*(int *)(((int)stk + 16)));
                                                    t570 = (t570 + 0x1);
                                                    *(unsigned int *)(((int)stk + 16)) = t570;
                                                    continue;
                                                }
                                                break;
                                            }
                                            t634 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                            *(int *)((int)stk + 4) = t634;
                                            FUN_8c080400((((int)stk + 4) + 0x38), (((int)stk + 4) + 0x2C), (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x44), t634);
                                            *(float *)(((int)stk + 28)) = 0.0f;
                                            t636 = 0x0;
                                            u640 = 0.0f;
                                            for (;;) {
                                                *(unsigned int *)(((int)stk + 16)) = t636;
                                                if ((int)t636 >= (int)0x3) {
                                                    break;
                                                }
                                                u640 = (*(float *)(((int)stk + 12)));
                                                u639 = ((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                                t636 = ((int)stk + 8);
                                                t636 = (t636 + 0x70);
                                                u639 = (u639 * u640);
                                                t645 = (((*(int *)(((int)stk + 16))) << 2) + t636);
                                                t636 = ((int)stk + 8);
                                                u638 = (*(float *)((t645 + 0x0)));
                                                t636 = (t636 + 0x64);
                                                u638 = (u638 - u639);
                                                *(float *)((t645 + 0x0)) = u638;
                                                t650 = (((*(int *)(((int)stk + 16))) << 2) + t636);
                                                t636 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                t636 = (t636 + 0x10);
                                                u639 = (*(float *)((t650 + 0x0)));
                                                u640 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + t636) + 0x0)));
                                                u639 = (u639 + u640);
                                                *(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x58)) + 0x0)) = u639;
                                                t636 = (*(int *)(((int)stk + 16)));
                                                t636 = (t636 << 2);
                                                u639 = (*(float *)(((int)stk + 28)));
                                                t636 = (t636 + (((int)stk + 8) + 0x58));
                                                u637 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x58)) + 0x0)));
                                                u640 = (*(float *)((t636 + 0x0)));
                                                u658 = u639;
                                                u658 = u658 + u637 * u640;
                                                u639 = u658;
                                                *(float *)(((int)stk + 28)) = u639;
                                                t636 = (*(int *)(((int)stk + 16)));
                                                t636 = (t636 + 0x1);
                                            }
                                            u660 = *(float *)(((int)stk + 28));
                                            if (u660 > 9.99999975e-06f) {
                                                u661 = iaFsrra(u660);
                                                *(float *)(((int)stk + 28)) = u661;
                                                t662 = 0x14;
                                                t663 = 0x0;
                                                u664 = u637;
                                                u665 = u638;
                                                u666 = u661;
                                                u667 = 9.99999975e-06f;
                                                for (;;) {
                                                    *(unsigned int *)(((int)stk + 16)) = t663;
                                                    if ((int)t663 >= (int)0x3) {
                                                        break;
                                                    }
                                                    t668 = *(int *)(((int)stk + 16));
                                                    t663 = ((int)stk + 8);
                                                    t663 = (t663 + 0x58);
                                                    t662 = 0x14;
                                                    u667 = (*(float *)((((int)stk + 8) + t662)));
                                                    u666 = (*(float *)((((t668 << 2) + t663) + 0x0)));
                                                    t671 = ((t668 << 2) + t663);
                                                    t663 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t663 = (t663 + 0x1C);
                                                    u666 = (u666 * u667);
                                                    *(float *)((t671 + 0x0)) = u666;
                                                    t662 = (*(int *)(((int)stk + 16)));
                                                    t662 = (t662 << 2);
                                                    t662 = (t662 + t663);
                                                    t663 = (*(int *)(((int)stk + 16)));
                                                    u665 = (*(float *)((t662 + 0x0)));
                                                    t663 = (t663 << 2);
                                                    t663 = (t663 + (((int)stk + 8) + 0x58));
                                                    u666 = (*(float *)((t663 + 0x0)));
                                                    u667 = ((((struct oC_float *)(((int)stk + 8)))->v));
                                                    u666 = (u666 * u667);
                                                    u665 = (u665 - u666);
                                                    *(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x40)) + 0x0)) = u665;
                                                    t663 = (*(int *)(((int)stk + 16)));
                                                    t662 = ((int)stk + 8);
                                                    t663 = (t663 << 2);
                                                    t662 = (t662 + 0x58);
                                                    t663 = (t663 + (((int)stk + 8) + 0x34));
                                                    t681 = (((*(int *)(((int)stk + 16))) << 2) + t662);
                                                    t662 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t662 = (t662 + 0x1C);
                                                    u666 = (*(float *)((t681 + 0x0)));
                                                    t683 = (((*(int *)(((int)stk + 16))) << 2) + t662);
                                                    t662 = 0xC;
                                                    u667 = (*(float *)((t683 + 0x0)));
                                                    u664 = (*(float *)((((int)stk + 8) + t662)));
                                                    t662 = ((int)stk + 8);
                                                    t662 = (t662 + 0x58);
                                                    u686 = u667;
                                                    u686 = u686 + u664 * u666;
                                                    u667 = u686;
                                                    *(float *)((t663 + 0x0)) = u667;
                                                    t663 = (*(int *)(((int)stk + 16)));
                                                    t663 = (t663 << 2);
                                                    t663 = (t663 + (((int)stk + 8) + 0x28));
                                                    t690 = (((*(int *)(((int)stk + 16))) << 2) + t662);
                                                    t662 = ((int)stk + 8);
                                                    t662 = (t662 + 0x70);
                                                    u666 = (*(float *)((t690 + 0x0)));
                                                    t692 = (((*(int *)(((int)stk + 16))) << 2) + t662);
                                                    t662 = 0xC;
                                                    u667 = (*(float *)((t692 + 0x0)));
                                                    u664 = (*(float *)((((int)stk + 8) + t662)));
                                                    t662 = ((int)stk + 8);
                                                    u695 = u667;
                                                    u695 = u695 + u664 * u666;
                                                    u667 = u695;
                                                    t662 = (t662 + 0x70);
                                                    *(float *)((t663 + 0x0)) = u667;
                                                    t663 = (*(int *)(((int)stk + 16)));
                                                    t663 = (t663 << 2);
                                                    t663 = (t663 + (((int)stk + 8) + 0x1C));
                                                    t699 = (((*(int *)(((int)stk + 16))) << 2) + t662);
                                                    t662 = ((int)stk + 8);
                                                    t662 = (t662 + 0x58);
                                                    u665 = (*(float *)((t699 + 0x0)));
                                                    t701 = (((*(int *)(((int)stk + 16))) << 2) + t662);
                                                    t662 = 0xC;
                                                    u666 = (*(float *)((t701 + 0x0)));
                                                    u667 = (*(float *)((((int)stk + 8) + t662)));
                                                    u666 = (u666 * u667);
                                                    u665 = (u665 - u666);
                                                    *(float *)((t663 + 0x0)) = u665;
                                                    t663 = (*(int *)(((int)stk + 16)));
                                                    t663 = (t663 + 0x1);
                                                }
                                                t706 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                                *(int *)((int)stk + 4) = t706;
                                                FUN_8c080400((((int)stk + 4) + 0x38), (((int)stk + 4) + 0x2C), (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x44), t706);
                                            } else {
                                                u712 = u638;
                                                u713 = u660;
                                            }
                                            *(float *)(((int)stk + 28)) = 0.0f;
                                            t715 = 0x0;
                                            u717 = u713;
                                            u718 = 0.0f;
                                            for (;;) {
                                                *(unsigned int *)(((int)stk + 16)) = t715;
                                                if ((int)t715 >= (int)0x3) {
                                                    break;
                                                }
                                                t715 = ((int)stk + 8);
                                                t715 = (t715 + 0x58);
                                                t723 = (((*(int *)(((int)stk + 16))) << 2) + t715);
                                                t715 = (*(int *)(((int)stk + 16)));
                                                u717 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x64)) + 0x0)));
                                                t715 = (t715 << 2);
                                                t715 = (t715 + ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFBC));
                                                u718 = (*(float *)((t715 + 0x0)));
                                                u717 = (u717 - u718);
                                                *(float *)((t723 + 0x0)) = u717;
                                                t715 = (*(int *)(((int)stk + 16)));
                                                u717 = (*(float *)(((int)stk + 28)));
                                                t715 = (t715 << 2);
                                                t715 = (t715 + (((int)stk + 8) + 0x58));
                                                u716 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x58)) + 0x0)));
                                                u718 = (*(float *)((t715 + 0x0)));
                                                u731 = u717;
                                                u731 = u731 + u716 * u718;
                                                u717 = u731;
                                                *(float *)(((int)stk + 28)) = u717;
                                                t715 = (*(int *)(((int)stk + 16)));
                                                t715 = (t715 + 0x1);
                                            }
                                            u733 = *(float *)(((int)stk + 28));
                                            if (!(u733 > 9.99999975e-06f)) {
                                            } else {
                                                u734 = iaFsrra(u733);
                                                *(float *)(((int)stk + 28)) = u734;
                                                t735 = 0x14;
                                                t736 = 0x0;
                                                u737 = u716;
                                                u738 = u712;
                                                u739 = u734;
                                                u740 = 9.99999975e-06f;
                                                for (;;) {
                                                    *(unsigned int *)(((int)stk + 16)) = t736;
                                                    if ((int)t736 >= (int)0x3) {
                                                        break;
                                                    }
                                                    t741 = *(int *)(((int)stk + 16));
                                                    t736 = ((int)stk + 8);
                                                    t736 = (t736 + 0x58);
                                                    t735 = 0x14;
                                                    u740 = (*(float *)((((int)stk + 8) + t735)));
                                                    u739 = (*(float *)((((t741 << 2) + t736) + 0x0)));
                                                    t744 = ((t741 << 2) + t736);
                                                    t736 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t736 = (t736 + 0x1C);
                                                    u739 = (u739 * u740);
                                                    *(float *)((t744 + 0x0)) = u739;
                                                    t735 = (*(int *)(((int)stk + 16)));
                                                    t735 = (t735 << 2);
                                                    t735 = (t735 + t736);
                                                    t736 = (*(int *)(((int)stk + 16)));
                                                    u738 = (*(float *)((t735 + 0x0)));
                                                    t736 = (t736 << 2);
                                                    t736 = (t736 + (((int)stk + 8) + 0x58));
                                                    u739 = (*(float *)((t736 + 0x0)));
                                                    u740 = ((((struct oC_float *)(((int)stk + 8)))->v));
                                                    u739 = (u739 * u740);
                                                    u738 = (u738 - u739);
                                                    *(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x40)) + 0x0)) = u738;
                                                    t736 = (*(int *)(((int)stk + 16)));
                                                    t735 = ((int)stk + 8);
                                                    t736 = (t736 << 2);
                                                    t735 = (t735 + 0x58);
                                                    t736 = (t736 + (((int)stk + 8) + 0x34));
                                                    t754 = (((*(int *)(((int)stk + 16))) << 2) + t735);
                                                    t735 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC);
                                                    t735 = (t735 + 0x1C);
                                                    u739 = (*(float *)((t754 + 0x0)));
                                                    t756 = (((*(int *)(((int)stk + 16))) << 2) + t735);
                                                    t735 = 0xC;
                                                    u740 = (*(float *)((t756 + 0x0)));
                                                    u737 = (*(float *)((((int)stk + 8) + t735)));
                                                    t735 = ((int)stk + 8);
                                                    t735 = (t735 + 0x58);
                                                    u759 = u740;
                                                    u759 = u759 + u737 * u739;
                                                    u740 = u759;
                                                    *(float *)((t736 + 0x0)) = u740;
                                                    t736 = (*(int *)(((int)stk + 16)));
                                                    t736 = (t736 << 2);
                                                    t736 = (t736 + (((int)stk + 8) + 0x28));
                                                    t763 = (((*(int *)(((int)stk + 16))) << 2) + t735);
                                                    t735 = ((int)stk + 8);
                                                    t735 = (t735 + 0x70);
                                                    u739 = (*(float *)((t763 + 0x0)));
                                                    t765 = (((*(int *)(((int)stk + 16))) << 2) + t735);
                                                    t735 = 0xC;
                                                    u740 = (*(float *)((t765 + 0x0)));
                                                    u737 = (*(float *)((((int)stk + 8) + t735)));
                                                    t735 = ((int)stk + 8);
                                                    u768 = u740;
                                                    u768 = u768 + u737 * u739;
                                                    u740 = u768;
                                                    t735 = (t735 + 0x70);
                                                    *(float *)((t736 + 0x0)) = u740;
                                                    t736 = (*(int *)(((int)stk + 16)));
                                                    t736 = (t736 << 2);
                                                    t736 = (t736 + (((int)stk + 8) + 0x1C));
                                                    t772 = (((*(int *)(((int)stk + 16))) << 2) + t735);
                                                    t735 = ((int)stk + 8);
                                                    t735 = (t735 + 0x58);
                                                    u738 = (*(float *)((t772 + 0x0)));
                                                    t774 = (((*(int *)(((int)stk + 16))) << 2) + t735);
                                                    t735 = 0xC;
                                                    u739 = (*(float *)((t774 + 0x0)));
                                                    u740 = (*(float *)((((int)stk + 8) + t735)));
                                                    u739 = (u739 * u740);
                                                    u738 = (u738 - u739);
                                                    *(float *)((t736 + 0x0)) = u738;
                                                    t736 = (*(int *)(((int)stk + 16)));
                                                    t736 = (t736 + 0x1);
                                                }
                                                t779 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                                *(int *)((int)stk + 4) = t779;
                                                FUN_8c080400((((int)stk + 4) + 0x38), (((int)stk + 4) + 0x2C), (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x44), t779);
                                            }
                                        }
                                    }
                                }
                            } else {
                                *(float *)(((int)stk + 100)) = 0.314159244f;
                                *(float *)(((int)stk + 116)) = ((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                *(float *)(((int)stk + 108)) = (((((struct o30_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) / 20.0f);
                                *(float *)(((int)stk + 104)) = 0.299999982f;
                                *(float *)(((int)stk + 124)) = 0.0f;
                                u828 = 0.299999982f;
                                for (;;) {
                                    if (!(((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) > ((*(float *)(((int)stk + 124))) + (*(float *)(((int)stk + 100)))))) {
                                        break;
                                    }
                                    *(float *)(((int)stk + 124)) = ((*(float *)(((int)stk + 124))) + (*(float *)(((int)stk + 100))));
                                    u828 = (*(float *)(((int)stk + 108)));
                                    u827 = (*(float *)(((int)stk + 116)));
                                    u827 = (u827 + u828);
                                    *(float *)(((int)stk + 116)) = u827;
                                }
                                *(float *)(((int)stk + 120)) = ((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                *(float *)(((int)stk + 96)) = ((*(float *)(((int)stk + 120))) / 40.0f);
                                *(float *)(((int)stk + 112)) = (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0)));
                                u843 = ((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                u843 = u843 + (FUN_8c0484da((*(float *)(((int)stk + 124))))) * (*(float *)(((int)stk + 112)));
                                *(float *)(((int)stk + 60)) = u843;
                                *(float *)(((int)stk + 36)) = u843;
                                u848 = ((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                u848 = u848 + (FUN_8c0484da(((*(float *)(((int)stk + 124))) + -1.57079625f))) * (*(float *)(((int)stk + 112)));
                                *(float *)(((int)stk + 64)) = u848;
                                *(float *)(((int)stk + 40)) = u848;
                                *(float *)(((int)stk + 68)) = (*(float *)(((int)stk + 116)));
                                *(float *)(((int)stk + 44)) = ((*(float *)(((int)stk + 116))) - (((*(float *)(((int)stk + 104))) * 0.5f)));
                                *(unsigned int *)(((int)stk + 128)) = 0x28;
                                for (;;) {
                                    if (!(0.0f > ((*(float *)(((int)stk + 124))) - (*(float *)(((int)stk + 100))))) && (t856 = *(int *)(((int)stk + 128)), t853 = t856, t853 != 0)) {
                                        *(float *)(((int)stk + 84)) = (*(float *)(((int)stk + 60)));
                                        *(float *)(((int)stk + 88)) = (*(float *)(((int)stk + 64)));
                                        *(float *)(((int)stk + 92)) = (*(float *)(((int)stk + 68)));
                                        *(float *)(((int)stk + 124)) = ((*(float *)(((int)stk + 124))) - (*(float *)(((int)stk + 100))));
                                        *(float *)(((int)stk + 116)) = ((*(float *)(((int)stk + 116))) - (*(float *)(((int)stk + 108))));
                                        u868 = ((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                        u868 = u868 + (FUN_8c0484da((*(float *)(((int)stk + 124))))) * (*(float *)(((int)stk + 112)));
                                        *(float *)(((int)stk + 60)) = u868;
                                        u873 = ((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                        u873 = u873 + (FUN_8c0484da(((*(float *)(((int)stk + 124))) + -1.57079625f))) * (*(float *)(((int)stk + 112)));
                                        *(float *)(((int)stk + 64)) = u873;
                                        *(float *)(((int)stk + 68)) = (*(float *)(((int)stk + 116)));
                                        *(float *)(((int)stk + 72)) = (*(float *)(((int)stk + 84)));
                                        *(float *)(((int)stk + 76)) = (*(float *)(((int)stk + 88)));
                                        *(float *)(((int)stk + 80)) = ((*(float *)(((int)stk + 92))) - (*(float *)(((int)stk + 104))));
                                        *(float *)(((int)stk + 48)) = (*(float *)(((int)stk + 60)));
                                        *(float *)(((int)stk + 52)) = (*(float *)(((int)stk + 64)));
                                        *(float *)(((int)stk + 56)) = ((*(float *)(((int)stk + 68))) - (*(float *)(((int)stk + 104))));
                                        FUN_8c0459a0((*(float *)(((int)stk + 120))));
                                        *(float *)(((int)stk + 120)) = ((*(float *)(((int)stk + 120))) - (*(float *)(((int)stk + 96))));
                                        t888 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                        *(int *)((int)stk + 4) = t888;
                                        FUN_8c080400((((int)stk + 4) + 0x38), (((int)stk + 4) + 0x50), (((int)stk + 4) + 0x44), (((int)stk + 4) + 0x2C), t888);
                                        t853 = (*(int *)(((int)stk + 128)));
                                        t853 = (t853 - 1);
                                        *(unsigned int *)(((int)stk + 128)) = t853;
                                        continue;
                                    }
                                    break;
                                }
                                u893 = (((float)(FUN_8c07bae0()) * (((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) + -0.0f)) / 32767.0f);
                                FUN_8c0459a0((u893 + 0.0f));
                                u895 = (((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v);
                                FUN_8c080120((((int)stk + 8) + 0x1C), ((((struct o54_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), 0x1, u895, u895);
                                *(float *)(((int)stk + 24)) = (((*(float *)(((int)stk + 36))) - ((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v))) * 3.0f);
                                *(float *)(((int)stk + 28)) = (((*(float *)(((int)stk + 40))) - ((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v))) * 3.0f);
                                *(float *)(((int)stk + 32)) = (1.0f + 1.0f);
                                FUN_8c0215c0(0x4001, (((int)stk + 8) + 0x1C), (((int)stk + 8) + 0x10), ((((struct o54_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), 0.0f, 0.0149999997f, 0.0149999997f);
                                u907 = ((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                u907 = u907 + ((((struct o8_float *)0x8C0CCE04)->v)) * ((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                (((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = u907;
                                u910 = (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0)));
                                u910 = u910 + 0.5f * ((((struct o8_float *)0x8C0CCE04)->v));
                                *(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0)) = u910;
                                u913 = ((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                                u913 = u913 + 3.0f * ((((struct o8_float *)0x8C0CCE04)->v));
                                (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = u913;
                            }
                        } else {
                            t927 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x8));
                            u930 = (float)t927;
                            if ((int)t927 < 0) {
                                u930 = ((float)t927 + 4.2949673e+09f);
                            }
                            u933 = (((struct o0_float *)0x8C0CCE04)->v);
                            u934 = (((struct o8_float *)0x8C0CCE04)->v);
                            *(unsigned int *)(((int)stk + 116)) = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8);
                            u938 = (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8) + 0x0)));
                            u938 = u938 + 1.21339989f * ((u933 - ((((struct oC_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v))));
                            u941 = (u938 - ((((struct o4_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8)))->v)));
                            u941 = u941 + 0.00999999978f * ((((struct o8_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8)))->v));
                            *(float *)(((int)stk + 112)) = u941;
                            u942 = (((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v);
                            u943 = (u934 * 70.0f);
                            (((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = (u942 - u943);
                            if (!((u942 - u943) > 0.0f)) {
                                *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) | 0x1000000);
                                (((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = 0.0f;
                            }
                            u948 = (((struct oC_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v);
                            u949 = (((struct o0_float *)0x8C0CCE04)->v);
                            *(float *)(((int)stk + 120)) = (u930 * (FUN_8c0484da(((u949 - u948) + (*(float *)(((int)stk + 112)))))));
                            *(float *)(((int)stk + 124)) = (u930 * (FUN_8c0484da((((u949 - u948) - (*(float *)(((int)stk + 112)))) + -1.57079625f))));
                            u955 = *(float *)(((int)stk + 112));
                            u956 = (FUN_8c0484da((u949 - u948)));
                            u956 = u956 + u955 * u930;
                            *(float *)(((int)stk + 128)) = _builtin_fabsf(((-(FUN_8c0484da((u956 + -1.57079625f)))) + (1.0f + 1.0f)));
                            t959 = (*(int *)(((int)stk + 116)));
                            *(int *)((int)stk + 4) = t959;
                            *(float *)(((int)stk + 0)) = (u934 * u930);
                            u962 = (*(float *)(((int)stk + 112)));
                            u962 = u962 + 3.19999981f * ((u949 - u948));
                            u964 = (u934 * u930);
                            u965 = *(float *)((t959 + 0x0));
                            u966 = (u964 * (FUN_8c0484da(u962)));
                            u967 = u965;
                            u967 = u967 + 2.5999999f * u966;
                            *(float *)((t959 + 0x0)) = u967;
                            t968 = *(int *)(((int)stk + 116));
                            *(int *)((int)stk + 4) = (0x4 + t968);
                            *(float *)(((int)stk + 0)) = (u934 * u930);
                            u971 = (*(float *)(((int)stk + 112)));
                            u971 = u971 + 3.24299979f * ((u949 - u948));
                            u973 = (u934 * u930);
                            u974 = (((struct o4_float *)(t968))->v);
                            u975 = (u973 * (FUN_8c0484da((u971 + -1.24667525f))));
                            u976 = u974;
                            u976 = u976 + 2.5f * u975;
                            (((struct o4_float *)(t968))->v) = u976;
                            t977 = *(int *)(((int)stk + 116));
                            *(int *)((int)stk + 4) = (0x8 + t977);
                            u980 = -1.57079625f;
                            u980 = u980 + u930 * (((u949 - u948) + (*(float *)(((int)stk + 112)))));
                            u982 = -3.5f;
                            u982 = u982 + 4.5f * (FUN_8c0484da(u980));
                            u984 = ((((struct o8_float *)(t977))->v));
                            u984 = u984 + u982 * u934;
                            (((struct o8_float *)(t977))->v) = u984;
                            u985 = *(float *)(((int)stk + 124));
                            u986 = *(float *)(((int)stk + 120));
                            u987 = (u985 * u985);
                            u987 = u987 + u986 * u986;
                            u988 = *(float *)(((int)stk + 128));
                            u989 = u987;
                            u989 = u989 + u988 * u988;
                            if (u989 == 0.0f) {
                            } else {
                                u990 = iaFsrra(u989);
                                *(float *)(((int)stk + 120)) = ((*(float *)(((int)stk + 120))) * u990);
                                *(float *)(((int)stk + 124)) = ((*(float *)(((int)stk + 124))) * u990);
                                *(float *)(((int)stk + 128)) = ((*(float *)(((int)stk + 128))) * u990);
                                FUN_8c02520a((((int)stk + 8) + 0x70), (((int)stk + 8) + 0x5C), (((int)stk + 8) + 0x50));
                                *(int *)((int)stk + 4) = (((int)stk + 8) + 0x50);
                                FUN_8c08c020((*(int *)(((int)stk + 116))), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), 0x1, (((int)stk + 4) + 0x60), (((int)stk + 8) + 0x50), (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0))), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                            }
                        }
                    } else {
                        *(float *)(((int)stk + 108)) = (-((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                        *(float *)(((int)stk + 112)) = (-((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                        *(float *)(((int)stk + 116)) = 0.0f;
                        u1023 = *(float *)(((int)stk + 112));
                        u1024 = *(float *)(((int)stk + 108));
                        u1025 = (u1023 * u1023);
                        u1025 = u1025 + u1024 * u1024;
                        *(float *)(((int)stk + 104)) = _builtin_sqrtf(u1025);
                        if (!(0.00999999978f > _builtin_sqrtf(u1025))) {
                            u1026 = *(float *)(((int)stk + 104));
                            *(float *)(((int)stk + 104)) = (1.0f / u1026);
                            *(float *)(((int)stk + 120)) = (-(((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) * (1.0f / u1026)));
                            u1028 = *(float *)(((int)stk + 104));
                            *(float *)(((int)stk + 124)) = (((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) * u1028);
                            *(float *)(((int)stk + 128)) = 0.0f;
                            *(float *)(((int)stk + 108)) = ((*(float *)(((int)stk + 108))) * u1028);
                            *(float *)(((int)stk + 112)) = ((*(float *)(((int)stk + 112))) * (*(float *)(((int)stk + 104))));
                            *(int *)((int)stk + 4) = (((int)stk + 8) + 0x64);
                            t1037 = FUN_8c08c020(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x8))), (((int)stk + 4) + 0x74), (((int)stk + 8) + 0x64), (*(float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFEC) + 0x0))), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)));
                            if (t1037 == 0) {
                            } else {
                                *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) | 0x1000000);
                            }
                        } else {
                            *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) | 0x1000000);
                            _builtin_sqrtf(u1025);
                        }
                    }
                } else {
                    if (((*(signed char *)0x8C0D2EAC) != 0) && ((u1066 = (((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v), u1066 != 0.0f) || ((u1067 = (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v), u1067 != 0.0f) || ((u1068 = (((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v), u1068 != 100.0f) || (u1069 = (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v), u1069 != 100.0f))))) {
                        u1071 = ((*(float *)0x8C0D2EB4) * 100.0f);
                        *(float *)(((int)stk + 128)) = ((100.0f - u1071) * 0.5f);
                        u1074 = ((100.0f - u1071) * 0.5f);
                        u1074 = u1074 + (*(float *)0x8C0D2EB4) * ((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                        (((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = u1074;
                        u1078 = (*(float *)(((int)stk + 128)));
                        u1078 = u1078 + (*(float *)0x8C0D2EB4) * ((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v));
                        (((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = u1078;
                    }
                    (((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = 4.0f;
                    FUN_8c08b9a0(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFC8), ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFD4), ((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)), 255.0f);
                    *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) | 0x1000000);
                }
            }
            if (((unsigned char)(*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0))) != 7) && (t1114 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0)), (unsigned char)t1114 != 11)) {
            } else {
                (((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = (((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) - (*(float *)(((int)stk + 140))));
                (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = (((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) - (*(float *)(((int)stk + 136))));
                (((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = (((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) - ((*(float *)(((int)stk + 140))) + (*(float *)(((int)stk + 136)))));
            }
            t1126 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC) + 0x0));
            t1137 = (unsigned char)t1126;
            if ((unsigned char)t1126 == 8) {
                (((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = (((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) - (*(float *)(((int)stk + 140))));
                (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = (((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) - (*(float *)(((int)stk + 136))));
                (((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v) = (((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C15DFAC)))->v)) - (*(float *)(((int)stk + 132))));
                t1137 = 0x24;
            }
        }
        t1151 = t1137;
    }
    return t1151;
}

int FUN_8c061030(int a4, int a5, int a6)
{
    int stk[21];

    register int R1;
    register int R7;
    register float F0;
    register float F1;
    register float F2;
    register float F3;
    register float F4;
    register float F14;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    v0_8 = a4;
    v0_9 = a5;
    v0_4 = a6;
    v0_1 = *(int *)(((*(int *)((v0_4 + 0x4))) + 0x0));
    w0_0 = (((struct o38_float *)(v0_4))->v);
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((*(int *)((v0_1 + 0x10))) + 0x0)));
    *(unsigned int *)(((int)stk + 40)) = (0xAC + v0_1);
    FUN_8c08dbe0(v0_4, (0xAC + v0_1), v0_8, v0_9);
    v0_0 = *(signed char *)((v0_8 + 0x3));
    v0_3 = *(int *)(((*(int *)(((int)stk + 40))) + 0x0));
    *(unsigned int *)(((int)stk + 44)) = ((((unsigned char)v0_0 << 1) + ((unsigned char)v0_0 << 2)) + v0_3);
    v0_0 = (v0_8);
    v0_1 = (v0_1);
    v0_2 = (v0_4);
    v0_5 = (v0_3);
    v0_3 = (v0_9);
    w0_0 = (w0_0);
    L_8C061832:;
    if ((v0_5 == (*(int *)(((int)stk + 44))))) goto L_8C06183C;
    if (!(((unsigned char)(*(signed char *)((v0_5 + 0x3))) != 0xFF))) goto L_8C061830;
    v0_7 = (((struct oA0_int *)(v0_1))->v);
    v0_8 = *(signed char *)((v0_5 + 0x3));
    v0_6 = ((((((unsigned short)(unsigned char)v0_8 << 2) + (unsigned short)(unsigned char)v0_8) << 2) + v0_7));
    v0_7 = ((*(int *)(((((((unsigned short)(unsigned char)v0_8 << 2) + (unsigned short)(unsigned char)v0_8) << 2) + v0_7) + 0x0))));
    if (((*(signed char *)((v0_5 + 0x4))) == 0)) goto L_8C0610EE;
    goto L_8C061708;
    L_8C061830:;
    v0_5 = ((v0_5 + 0x6));
    goto L_8C061832;
    L_8C061708:;
    v0_9 = *(signed char *)((v0_5 + 0x4));
    v0_8 = ((unsigned char)v0_9);
    if (((unsigned char)v0_9 == 2)) goto L_8C061724;
    if ((v0_8 == 3)) goto L_8C061724;
    if ((v0_8 == 5)) goto L_8C061724;
    if (((*(signed char *)((v0_5 + 0x2))) != 0)) goto L_8C06179E;
    L_8C061724:;
    if (((*(int *)((v0_6 + 0x4))) == 0)) goto L_8C061796;
    if (((*(int *)(((*(int *)((v0_6 + 0x4))) + 0x14))) == 0)) goto L_8C06173A;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x14))) + 0x18)) = (*(int *)((v0_8 + 0x18)));
    L_8C06173A:;
    if (((*(int *)(((*(int *)((v0_6 + 0x4))) + 0x18))) == 0)) goto L_8C06174A;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x18))) + 0x14)) = (*(int *)((v0_8 + 0x14)));
    L_8C06174A:;
    if (((*(int *)(((*(int *)((v0_6 + 0x4))) + 0x1C))) == 0)) goto L_8C061780;
    v0_8 = *(int *)(((*(int *)((v0_6 + 0x4))) + 0x1C));
    *(unsigned int *)((v0_8 + 0x10)) = ((*(int *)((v0_8 + 0x10))) - 1);
    v0_8 = *(int *)((v0_6 + 0x4));
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0x8))) != v0_8)) goto L_8C06176E;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0x8)) = (*(int *)((v0_8 + 0x14)));
    L_8C06176E:;
    v0_8 = *(int *)((v0_6 + 0x4));
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0xC))) != v0_8)) goto L_8C061780;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0xC)) = (*(int *)((v0_8 + 0x18)));
    L_8C061780:;
    *(unsigned int *)(((*(int *)((v0_6 + 0x4))) + 0x14)) = 0x0;
    *(unsigned int *)(((*(int *)((v0_6 + 0x4))) + 0x18)) = 0x0;
    *(unsigned int *)(((*(int *)((v0_6 + 0x4))) + 0x1C)) = 0x0;
    FUN_8c0543c0((*(int *)((v0_6 + 0x4))));
    *(unsigned int *)((v0_6 + 0x4)) = 0x0;
    L_8C061796:;
    *(unsigned int *)((v0_7 + 0x0)) = 0x1;
    *(unsigned int *)((v0_7 + 0x4)) = 0x0;
    L_8C06179E:;
    if ((((*(int *)((v0_7 + 0x30))) & 0x10000) == 0x10000)) goto L_8C06181A;
    if ((((*(int *)((v0_2 + 0x2C))) & 0x8) != 8)) goto L_8C061816;
    if (((unsigned char)(*(signed char *)((v0_5 + 0x5))) != 0xFF)) goto L_8C061800;
    (((struct o38_float *)(v0_7))->v) = w0_0;
    *(unsigned int *)((v0_7 + 0x2C)) = ((*(int *)((v0_7 + 0x2C))) | 0x8);
    L_8C06181A:;
    v0_8 = *(int *)((v0_6 + 0x4));
    v0_9 = ((*(signed char *)((v0_6 + 0x11))));
    v0_7 = (v0_8);
    if ((v0_8 == 0)) goto L_8C061828;
    v0_8 = (v0_7);
    L_8C06182A:;
    FUN_8c08e364(v0_8, v0_9, v0_4);
    goto L_8C061830;
    L_8C061828:;
    v0_8 = ((*(int *)((v0_6 + 0x0))));
    goto L_8C06182A;
    L_8C061800:;
    v0_8 = *(signed char *)((v0_5 + 0x5));
    (((struct o38_float *)(v0_7))->v) = (float)(unsigned char)v0_8;
    *(unsigned int *)((v0_7 + 0x2C)) = ((*(int *)((v0_7 + 0x2C))) & 0xFFFFFFF7);
    FPUL_ = ((unsigned char)v0_8);
    goto L_8C06181A;
    L_8C061816:;
    (((struct o38_float *)(v0_7))->v) = w0_0;
    goto L_8C06181A;
    L_8C0610EE:;
    if (((*(signed char *)((v0_5 + 0x2))) != 0)) goto L_8C0610F8;
    goto L_8C061708;
    L_8C0610F8:;
    *(unsigned short *)(((int)stk + 16)) = (*(short *)((v0_5 + 0x0)));
    v0_8 = *(short *)(((int)stk + 16));
    v0_9 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 12)) = (((v0_8 << 2) << 2) + v0_9);
    if (((unsigned short)(*(short *)(((((v0_8 << 2) << 2) + v0_9) + 0xC))) != 0xFFFF)) goto L_8C061116;
    *(unsigned int *)((v0_7 + 0x0)) = 0x1;
    *(unsigned int *)((v0_7 + 0x4)) = 0x0;
    goto L_8C061708;
    L_8C061116:;
    if (((*(int *)(((*(int *)(((int)stk + 12))) + 0x0))) != 0)) goto L_8C061122;
    if (((*(int *)((v0_6 + 0x4))) == 0)) goto L_8C06151C;
    if (((*(int *)(((*(int *)((v0_6 + 0x4))) + 0x14))) == 0)) goto L_8C0614BE;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x14))) + 0x18)) = (*(int *)((v0_8 + 0x18)));
    L_8C0614BE:;
    if (((*(int *)(((*(int *)((v0_6 + 0x4))) + 0x18))) == 0)) goto L_8C0614CE;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x18))) + 0x14)) = (*(int *)((v0_8 + 0x14)));
    L_8C0614CE:;
    if (((*(int *)(((*(int *)((v0_6 + 0x4))) + 0x1C))) == 0)) goto L_8C061504;
    v0_8 = *(int *)(((*(int *)((v0_6 + 0x4))) + 0x1C));
    *(unsigned int *)((v0_8 + 0x10)) = ((*(int *)((v0_8 + 0x10))) - 1);
    v0_8 = *(int *)((v0_6 + 0x4));
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0x8))) != v0_8)) goto L_8C0614F2;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0x8)) = (*(int *)((v0_8 + 0x14)));
    L_8C0614F2:;
    v0_8 = *(int *)((v0_6 + 0x4));
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0xC))) != v0_8)) goto L_8C061504;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0xC)) = (*(int *)((v0_8 + 0x18)));
    L_8C061504:;
    *(unsigned int *)(((*(int *)((v0_6 + 0x4))) + 0x14)) = 0x0;
    *(unsigned int *)(((*(int *)((v0_6 + 0x4))) + 0x18)) = 0x0;
    *(unsigned int *)(((*(int *)((v0_6 + 0x4))) + 0x1C)) = 0x0;
    FUN_8c0543c0((*(int *)((v0_6 + 0x4))));
    *(unsigned int *)((v0_6 + 0x4)) = 0x0;
    L_8C06151C:;
    if (((*(int *)((v0_0 + 0x14))) != 0)) goto L_8C061588;
    if (!(((*(short *)(((*(int *)(((int)stk + 12))) + 0xC))) == 0))) goto L_8C0616D6;
    v0_9 = FUN_8c082df0(((((struct oC8_int *)(v0_1))->v)), (unsigned char)(*(signed char *)((v0_5 + 0x3))));
    v0_8 = (v0_9);
    if ((v0_9 != 0)) goto L_8C061544;
    v0_8 = ((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))));
    goto L_8C061544;
    L_8C0616D6:;
    *(unsigned int *)((v0_7 + 0x34)) = 0x0;
    goto L_8C061708;
    L_8C061544:;
    if ((v0_8 == 0)) goto L_8C061580;
    v0_9 = (0x8);
    L_8C061582:;
    *(unsigned int *)((v0_7 + 0x0)) = v0_9;
    *(unsigned int *)((v0_7 + 0x4)) = v0_8;
    goto L_8C0616D6;
    L_8C061580:;
    v0_9 = (0x1);
    goto L_8C061582;
    L_8C061588:;
    if (((*(short *)(((*(int *)(((int)stk + 12))) + 0xC))) == 0)) goto L_8C061594;
    goto L_8C0616D6;
    L_8C061594:;
    v0_9 = FUN_8c052f76(v0_0, (unsigned char)(*(signed char *)((v0_5 + 0x3))), v0_3);
    *(unsigned int *)(((int)stk + 8)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 != 0)) goto L_8C061600;
    if (((*(int *)((((((struct oC8_int *)((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x0)))))->v)) + 0x8))) == 0)) goto L_8C0615BC;
    FUN_8c06ee0a(v0_2, (unsigned char)(*(signed char *)((v0_5 + 0x3))));
    L_8C0615BC:;
    if (((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) == 0)) goto L_8C0615C8;
    v0_10 = (0x8);
    L_8C0615CA:;
    *(unsigned int *)((v0_7 + 0x0)) = v0_10;
    *(unsigned int *)((v0_7 + 0x4)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x4)));
    goto L_8C0616D6;
    L_8C0615C8:;
    v0_10 = (0x1);
    goto L_8C0615CA;
    L_8C061600:;
    if (((int)(unsigned char)(*(signed char *)((v0_8 + 0x1))) >= (int)0x64)) goto L_8C0616A0;
    v0_8 = *(signed char *)((v0_5 + 0x3));
    *(int *)((int)stk + 4) = (unsigned char)v0_8;
    v0_8 = FUN_8c06ef36(v0_2, (*(short *)(((int)stk + 16))), (unsigned char)(*(signed char *)(((*(int *)(((int)stk + 8))) + 0x0))), (unsigned char)(*(signed char *)(((*(int *)(((int)stk + 8))) + 0x1))), (unsigned char)v0_8);
    *(unsigned short *)(((int)stk + 8)) = v0_8;
    if (((short)v0_8 == -1)) goto L_8C06164C;
    FUN_8c06f5a4((*(short *)(((int)stk + 8))));
    v0_9 = FUN_8c06f592((*(short *)(((int)stk + 8))));
    v0_8 = (v0_9);
    if ((v0_9 == 0)) goto L_8C061646;
    v0_10 = (0x8);
    L_8C061648:;
    *(unsigned int *)((v0_7 + 0x0)) = v0_10;
    L_8C0616D4:;
    *(unsigned int *)((v0_7 + 0x4)) = v0_8;
    goto L_8C0616D6;
    L_8C061646:;
    v0_10 = (0x1);
    goto L_8C061648;
    L_8C06164C:;
    if (((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) == 0)) goto L_8C061658;
    v0_10 = (0x8);
    L_8C06165A:;
    *(unsigned int *)((v0_7 + 0x0)) = v0_10;
    *(unsigned int *)((v0_7 + 0x4)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x4)));
    goto L_8C0616D6;
    L_8C061658:;
    v0_10 = (0x1);
    goto L_8C06165A;
    L_8C0616A0:;
    if (((*(int *)((((((struct oC8_int *)((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x0)))))->v)) + 0x8))) == 0)) goto L_8C0616B8;
    FUN_8c06ee0a(v0_2, (unsigned char)(*(signed char *)((v0_5 + 0x3))));
    L_8C0616B8:;
    v0_9 = *(int *)((((((unsigned char)(*(signed char *)(((*(int *)(((int)stk + 8))) + 0x0))) << 2) << 2) + (*(int *)(((int)stk + 24)))) + 0x4));
    v0_8 = (v0_9);
    if ((v0_9 == 0)) goto L_8C0616D0;
    v0_9 = (0x8);
    L_8C0616D2:;
    *(unsigned int *)((v0_7 + 0x0)) = v0_9;
    goto L_8C0616D4;
    L_8C0616D0:;
    v0_9 = (0x1);
    goto L_8C0616D2;
    L_8C061122:;
    if (((*(int *)((v0_6 + 0x4))) != 0)) goto L_8C0611D2;
    *(unsigned int *)((v0_7 + 0x0)) = 0x1;
    *(unsigned int *)((v0_7 + 0x4)) = 0x0;
    v0_9 = FUN_8c06220c();
    *(unsigned int *)(((int)stk + 8)) = v0_9;
    v0_8 = (v0_9);
    if (((*(int *)((v0_9 + 0x14))) == 0)) goto L_8C061144;
    *(unsigned int *)(((*(int *)((v0_8 + 0x14))) + 0x18)) = (*(int *)((v0_8 + 0x18)));
    L_8C061144:;
    if (((*(int *)((v0_8 + 0x18))) == 0)) goto L_8C061150;
    *(unsigned int *)(((*(int *)((v0_8 + 0x18))) + 0x14)) = (*(int *)((v0_8 + 0x14)));
    L_8C061150:;
    if (((*(int *)((v0_8 + 0x1C))) == 0)) goto L_8C06117A;
    v0_9 = *(int *)((v0_8 + 0x1C));
    *(unsigned int *)((v0_9 + 0x10)) = ((*(int *)((v0_9 + 0x10))) - 1);
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0x8))) != v0_8)) goto L_8C06116C;
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0x8)) = (*(int *)((v0_8 + 0x14)));
    L_8C06116C:;
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0xC))) != v0_8)) goto L_8C06117A;
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0xC)) = (*(int *)((v0_8 + 0x18)));
    L_8C06117A:;
    *(unsigned int *)((v0_8 + 0x14)) = 0x0;
    *(unsigned int *)((v0_8 + 0x18)) = 0x0;
    *(unsigned int *)((v0_8 + 0x1C)) = 0x0;
    *(unsigned int *)((v0_8 + 0x14)) = 0x0;
    *(unsigned int *)((v0_8 + 0x18)) = (*(int *)((v0_7 + 0xC)));
    *(unsigned int *)((v0_8 + 0x1C)) = v0_7;
    if (((*(int *)((v0_7 + 0x8))) != 0)) goto L_8C0611C0;
    *(unsigned int *)((v0_7 + 0x8)) = v0_8;
    L_8C0611C4:;
    *(unsigned int *)((v0_7 + 0xC)) = v0_8;
    *(unsigned int *)((v0_7 + 0x10)) = ((*(int *)((v0_7 + 0x10))) + 0x1);
    *(unsigned int *)((v0_6 + 0x4)) = (*(int *)(((int)stk + 8)));
    L_8C0611D6:;
    if (((*(int *)((v0_0 + 0x14))) != 0)) goto L_8C061240;
    if (!(((*(short *)(((*(int *)(((int)stk + 12))) + 0xC))) == 0))) goto L_8C061388;
    v0_9 = FUN_8c082df0(((((struct oC8_int *)(v0_1))->v)), (unsigned char)(*(signed char *)((v0_5 + 0x3))));
    v0_8 = (v0_9);
    if ((v0_9 != 0)) goto L_8C0611FE;
    v0_8 = ((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))));
    goto L_8C0611FE;
    L_8C061388:;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x34)) = 0x0;
    FUN_8c0197c0((*(int *)(((*(int *)(((int)stk + 8))) + 0x20))), 0x0, v0_4, R7);
    (((struct o1C_float *)(((int)stk + 8)))->v) = (*(float *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x0))) + 0x0)));
    (((struct o18_float *)(((int)stk + 8)))->v) = ((((struct o4_float *)((*(int *)(((*(int *)(((int)stk + 12))) + 0x0)))))->v));
    (((struct o14_float *)(((int)stk + 8)))->v) = ((((struct o8_float *)((*(int *)(((*(int *)(((int)stk + 12))) + 0x0)))))->v));
    *(float *)(((int)stk + 72)) = (*(float *)(((int)stk + 36)));
    *(float *)(((int)stk + 76)) = 0.0f;
    *(float *)(((int)stk + 80)) = 0.0f;
    *(float *)(((int)stk + 60)) = 0.0f;
    *(float *)(((int)stk + 64)) = (*(float *)(((int)stk + 32)));
    *(float *)(((int)stk + 68)) = 0.0f;
    *(float *)(((int)stk + 48)) = 0.0f;
    *(float *)(((int)stk + 52)) = 0.0f;
    *(float *)(((int)stk + 56)) = (*(float *)(((int)stk + 28)));
    FUN_8c015ebc((*(int *)(((*(int *)(((int)stk + 8))) + 0x20))), (((int)stk + 8) + 0x40), (((int)stk + 8) + 0x34), (((int)stk + 8) + 0x28));
    w0_1 = ((*(float *)(((int)stk + 36))) * (*(float *)(((int)stk + 32))));
    if ((!(0.0f > (w0_1 * (*(float *)(((int)stk + 28))))))) goto L_8C061426;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x2C)) = ((*(int *)(((*(int *)(((int)stk + 8))) + 0x2C))) & 0xFFF7FFFF);
    L_8C061426:;
    if ((((*(int *)(((*(int *)(((int)stk + 8))) + 0x30))) & 0x10000) != 0x10000)) goto L_8C061436;
    goto L_8C061708;
    L_8C061436:;
    if ((((*(int *)((v0_2 + 0x2C))) & 0x8) != 8)) goto L_8C0614A0;
    if (((unsigned char)(*(signed char *)((v0_5 + 0x5))) != 0xFF)) goto L_8C06145C;
    v0_4 = *(int *)(((int)stk + 8));
    (((struct o38_float *)(v0_4))->v) = w0_0;
    *(unsigned int *)((v0_4 + 0x2C)) = ((*(int *)((v0_4 + 0x2C))) | 0x8);
    v0_4 = (v0_4);
    goto L_8C061708;
    L_8C06145C:;
    v0_8 = *(signed char *)((v0_5 + 0x5));
    v0_4 = *(int *)(((int)stk + 8));
    (((struct o38_float *)(v0_4))->v) = (float)(unsigned char)v0_8;
    *(unsigned int *)((v0_4 + 0x2C)) = ((*(int *)((v0_4 + 0x2C))) & 0xFFFFFFF7);
    v0_4 = (v0_4);
    FPUL_ = ((unsigned char)v0_8);
    goto L_8C061708;
    L_8C0614A0:;
    (((struct o38_float *)((*(int *)(((int)stk + 8)))))->v) = w0_0;
    goto L_8C061708;
    L_8C0611FE:;
    v0_9 = ((*(int *)(((int)stk + 8))));
    if ((v0_8 == 0)) goto L_8C061208;
    v0_10 = (0x8);
    L_8C06120A:;
    *(unsigned int *)((v0_9 + 0x0)) = v0_10;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x4)) = v0_8;
    goto L_8C061388;
    L_8C061208:;
    v0_10 = (0x1);
    goto L_8C06120A;
    L_8C061240:;
    if (((*(short *)(((*(int *)(((int)stk + 12))) + 0xC))) == 0)) goto L_8C06124C;
    goto L_8C061388;
    L_8C06124C:;
    v0_9 = FUN_8c052f76(v0_0, (unsigned char)(*(signed char *)((v0_5 + 0x3))), v0_3);
    *(unsigned int *)(((int)stk + 20)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 != 0)) goto L_8C061290;
    if (((*(int *)((((((struct oC8_int *)((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x0)))))->v)) + 0x8))) == 0)) goto L_8C061274;
    FUN_8c06ee0a(v0_2, (unsigned char)(*(signed char *)((v0_5 + 0x3))));
    L_8C061274:;
    v0_10 = ((*(int *)(((int)stk + 8))));
    if (((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) == 0)) goto L_8C061282;
    v0_9 = (0x8);
    L_8C061284:;
    *(unsigned int *)((v0_10 + 0x0)) = v0_9;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x4)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x4)));
    goto L_8C061388;
    L_8C061282:;
    v0_9 = (0x1);
    goto L_8C061284;
    L_8C061290:;
    if (((int)(unsigned char)(*(signed char *)((v0_8 + 0x1))) >= (int)0x64)) goto L_8C061326;
    v0_8 = *(signed char *)((v0_5 + 0x3));
    *(int *)((int)stk + 4) = (unsigned char)v0_8;
    v0_8 = FUN_8c06ef36(v0_2, (*(short *)(((int)stk + 16))), (unsigned char)(*(signed char *)(((*(int *)(((int)stk + 20))) + 0x0))), (unsigned char)(*(signed char *)(((*(int *)(((int)stk + 20))) + 0x1))), (unsigned char)v0_8);
    *(unsigned short *)(((int)stk + 16)) = v0_8;
    if (((short)v0_8 == -1)) goto L_8C06130A;
    FUN_8c06f5a4((*(short *)(((int)stk + 16))));
    v0_9 = FUN_8c06f592((*(short *)(((int)stk + 16))));
    v0_10 = ((*(int *)(((int)stk + 8))));
    v0_8 = (v0_9);
    if ((v0_9 == 0)) goto L_8C061300;
    v0_9 = (0x8);
    L_8C061302:;
    *(unsigned int *)((v0_10 + 0x0)) = v0_9;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x4)) = v0_8;
    goto L_8C061388;
    L_8C061300:;
    v0_9 = (0x1);
    goto L_8C061302;
    L_8C06130A:;
    v0_10 = ((*(int *)(((int)stk + 8))));
    if (((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) == 0)) goto L_8C061318;
    v0_9 = (0x8);
    L_8C06131A:;
    *(unsigned int *)((v0_10 + 0x0)) = v0_9;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x4)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x4)));
    goto L_8C061388;
    L_8C061318:;
    v0_9 = (0x1);
    goto L_8C06131A;
    L_8C061326:;
    if (((*(int *)((((((struct oC8_int *)((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x0)))))->v)) + 0x8))) == 0)) goto L_8C06133E;
    FUN_8c06ee0a(v0_2, (unsigned char)(*(signed char *)((v0_5 + 0x3))));
    L_8C06133E:;
    v0_10 = *(int *)((((((unsigned char)(*(signed char *)(((*(int *)(((int)stk + 20))) + 0x0))) << 2) << 2) + (*(int *)(((int)stk + 24)))) + 0x4));
    v0_9 = ((*(int *)(((int)stk + 8))));
    v0_8 = (v0_10);
    if ((v0_10 == 0)) goto L_8C061380;
    v0_10 = (0x8);
    L_8C061382:;
    *(unsigned int *)((v0_9 + 0x0)) = v0_10;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x4)) = v0_8;
    goto L_8C061388;
    L_8C061380:;
    v0_10 = (0x1);
    goto L_8C061382;
    L_8C0611C0:;
    *(unsigned int *)(((*(int *)((v0_7 + 0xC))) + 0x14)) = v0_8;
    goto L_8C0611C4;
    L_8C0611D2:;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)((v0_6 + 0x4)));
    goto L_8C0611D6;
    L_8C06183C:;
    v0_4 = (((struct oA0_int *)(v0_1))->v);
    *(unsigned int *)(((int)stk + 24)) = (unsigned char)(*(signed char *)((v0_1 + 0x10C)));
    v0_4 = v0_4;
    *(int *)((int)stk + 4) = v0_4;
    v0_5 = (*(int *)(((int)stk + 24)));
    *(int *)((int)stk + 0) = v0_5;
    FUN_8c08de40(v0_2, (*(int *)(((int)stk + 40))), v0_0, v0_3, v0_5, v0_4);
    (((struct o10C_uchar *)(v0_1))->v) = 0x0;
    return (FUN_8c054be6(v0_2));
}

int FUN_8c1005e0(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t8;
    register int t19;
    register int t20;
    register int t21;
    register int t24;
    int t25;
    register int t64;
    register int t65;
    register int t66;
    register int t67;
    register int t68;
    register int t69;
    register int t70;
    register int t73;
    register int t75;
    register int t80;
    register int t83;
    register int t81;
    register int t138;
    register int t139;
    register int t143;
    register int t93;
    register int t97;
    register int t134;
    register int t160;
    register int t161;
    register int t162;
    register int t165;
    register int t265;
    register int t266;
    register int t267;
    register int t270;
    register int t331;
    register int t346;
    register int t363;
    register int t364;
    register int t365;
    register int t368;
    register int t429;
    register int t444;
    register int t42;
    register int t462;
    register int t467;
    register int t86;
    register int t140;
    register int t92;
    register int t94;
    register int t104;
    register int t105;
    register int t106;
    register int t109;
    register int t130;
    register int t452;
    register int t455;
    register int t177;
    register int t178;
    register int t179;
    register int t182;
    register int t189;
    register int t190;
    register int t191;
    register int t194;
    register int t207;
    register int t208;
    register int t209;
    register int t212;
    register int t219;
    register int t220;
    register int t221;
    register int t224;
    register int t237;
    register int t238;
    register int t239;
    register int t242;
    register int t249;
    register int t250;
    register int t251;
    register int t254;
    register int t282;
    register int t283;
    register int t284;
    register int t287;
    register int t294;
    register int t295;
    register int t296;
    register int t299;
    register int t312;
    register int t313;
    register int t314;
    register int t317;
    register int t324;
    register int t325;
    register int t326;
    register int t329;
    register int t338;
    register int t339;
    register int t341;
    register int t380;
    register int t381;
    register int t382;
    register int t385;
    register int t392;
    register int t393;
    register int t394;
    register int t397;
    register int t410;
    register int t411;
    register int t412;
    register int t415;
    register int t422;
    register int t423;
    register int t424;
    register int t427;
    register int t436;
    register int t437;
    register int t439;

    t0 = *(signed char *)((((a5 + 0x3) & 0xFFFFFFFC) + 0x0));
    t1 = *(signed char *)(((((a5 + 0x3) & 0xFFFFFFFC) + 0x1) + 0x0));
    t2 = *(signed char *)(((((a5 + 0x3) & 0xFFFFFFFC) + 0x2) + 0x0));
    t3 = *(signed char *)(((((a5 + 0x3) & 0xFFFFFFFC) + 0x3) + 0x0));
    t4 = *(signed char *)(((((a5 + 0x3) & 0xFFFFFFFC) + 0x4) + 0x0));
    t5 = *(signed char *)(((((a5 + 0x3) & 0xFFFFFFFC) + 0x5) + 0x0));
    t6 = *(signed char *)(((((a5 + 0x3) & 0xFFFFFFFC) + 0x6) + 0x0));
    t8 = *(signed char *)(((((a5 + 0x3) & 0xFFFFFFFC) + 0x7) + 0x0));
    t19 = (((unsigned int)((((((t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) << (int)((((a5 + 0x3) - ((a5 + 0x3) & 0xFFFFFFFC)) << 2) << 1)) << 8);
    t20 = ((((((t4 << 8) | (unsigned char)t5) << 8) | (unsigned char)t6) << 8) | (unsigned char)t8);
    t21 = (((((a5 + 0x3) - ((a5 + 0x3) & 0xFFFFFFFC)) << 2) << 1) + 0x8);
    t24 = (((a5 + 0x3) & 0xFFFFFFFC) + 0x8);
    t25 = ((unsigned int)((unsigned int)((unsigned int)((((((t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) << (int)((((a5 + 0x3) - ((a5 + 0x3) & 0xFFFFFFFC)) << 2) << 1)) >> 16) >> 8);
    if ((int)((((a5 + 0x3) - ((a5 + 0x3) & 0xFFFFFFFC)) << 2) << 1) >= (int)0x18) {
        t19 = ((((((t4 << 8) | (unsigned char)t5) << 8) | (unsigned char)t6) << 8) | (unsigned char)t8);
        t25 = ((unsigned int)((unsigned int)((unsigned int)((((((t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) << (int)((((a5 + 0x3) - ((a5 + 0x3) & 0xFFFFFFFC)) << 2) << 1)) >> 16) >> 8);
        if ((((((a5 + 0x3) - ((a5 + 0x3) & 0xFFFFFFFC)) << 2) << 1) - 0x18) != 0) {
            t19 = ((unsigned int)((((((t4 << 8) | (unsigned char)t5) << 8) | (unsigned char)t6) << 8) | (unsigned char)t8) << (int)(((((a5 + 0x3) - ((a5 + 0x3) & 0xFFFFFFFC)) << 2) << 1) - 0x18));
            t25 = ((unsigned int)((unsigned int)(((unsigned int)((((((t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) << (int)((((a5 + 0x3) - ((a5 + 0x3) & 0xFFFFFFFC)) << 2) << 1)) | ((unsigned int)((((((t4 << 8) | (unsigned char)t5) << 8) | (unsigned char)t6) << 8) | (unsigned char)t8) << (int)(-(0x8 - (((((a5 + 0x3) - ((a5 + 0x3) & 0xFFFFFFFC)) << 2) << 1) - 0x18))))) >> 16) >> 8);
        }
        t20 = (((((((*(signed char *)(((((a5 + 0x3) & 0xFFFFFFFC) + 0x8) + 0x0))) << 8) | (unsigned char)(*(signed char *)(((((a5 + 0x3) & 0xFFFFFFFC) + 0x9) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((((a5 + 0x3) & 0xFFFFFFFC) + 0xA) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((((a5 + 0x3) & 0xFFFFFFFC) + 0xB) + 0x0))));
        t21 = (((((a5 + 0x3) - ((a5 + 0x3) & 0xFFFFFFFC)) << 2) << 1) - 0x18);
        t24 = (((a5 + 0x3) & 0xFFFFFFFC) + 0xC);
    }
    *(unsigned int *)((a4 + 0x0)) = t25;
    if (((int)t25 >= (int)0xE0) && ((int)t25 <= (int)0xEF)) {
        *(unsigned int *)(((int)stk + 0)) = 0x1;
        *(unsigned int *)(((int)stk + 4)) = (0xFFFFFF20 + t25);
    } else {
        if (((int)t25 >= (int)0xC0) && ((int)t25 <= (int)0xDF)) {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            *(unsigned int *)(((int)stk + 4)) = (0xFFFFFF40 + t25);
        } else {
            if (t25 == 0xBD) {
                *(unsigned int *)(((int)stk + 0)) = 0x2;
                *(unsigned int *)(((int)stk + 4)) = 0x1;
            } else {
                if (t25 == 0xBF) {
                    *(unsigned int *)(((int)stk + 0)) = 0x2;
                    *(unsigned int *)(((int)stk + 4)) = 0x2;
                    t42 = 0x2;
                } else {
                    if (t25 == 0xBE) {
                        *(unsigned int *)(((int)stk + 0)) = 0x3;
                    } else {
                        *(unsigned int *)(((int)stk + 0)) = 0x4;
                    }
                    *(unsigned int *)(((int)stk + 4)) = 0x0;
                }
            }
        }
    }
    *(unsigned int *)((a4 + 0x4)) = (*(int *)(((int)stk + 0)));
    *(unsigned int *)((a4 + 0x8)) = (*(int *)(((int)stk + 4)));
    if ((int)t21 >= (int)0x10) {
        if ((t21 - 0x10) != 0) {
            *(unsigned int *)((a4 + 0xC)) = ((unsigned int)(t19 | ((unsigned int)t20 << (int)(-(0x10 - (t21 - 0x10))))) >> 16);
            t67 = ((unsigned int)t20 << (int)(t21 - 0x10));
        } else {
            *(unsigned int *)((a4 + 0xC)) = ((unsigned int)t19 >> 16);
            t67 = t20;
        }
        t68 = (((((((*(signed char *)((t24 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t24 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t24 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t24 + 0x3) + 0x0))));
        t69 = (t21 - 0x10);
        t66 = (t24 + 0x4);
    } else {
        *(unsigned int *)((a4 + 0xC)) = ((unsigned int)t19 >> 16);
        t67 = (t19 << 16);
        t68 = t20;
        t69 = (t21 + 0x10);
        t66 = t24;
    }
    if ((t25 != 0xBF) && (t25 != 0xBE)) {
        t64 = 0xBE;
        t65 = 0xBF;
        for (;;) {
            t70 = ((unsigned int)((unsigned int)t67 >> 16) >> 8);
            if ((int)t69 > (int)0x18) {
                t64 = 0x38;
                t65 = t68;
                t64 = (t64 - t69);
                t64 = (-t64);
                t65 = ((unsigned int)t65 << (int)t64);
                t70 = (((unsigned int)((unsigned int)t67 >> 16) >> 8) | t65);
            }
            if (t70 == 0xFF) {
                t69 = (t69 + 0x8);
                if ((int)t69 >= (int)0x20) {
                    t67 = t68;
                    t68 = (*(signed char *)((t66 + 0x0)));
                    t66 = (t66 + 0x1);
                    t69 = (t69 - 32);
                    t73 = *(signed char *)((t66 + 0x0));
                    t66 = (t66 + 0x1);
                    t68 = (t68 << 8);
                    t67 = ((unsigned int)t67 << (int)t69);
                    t65 = (*(signed char *)((t66 + 0x0)));
                    t66 = (t66 + 0x1);
                    t68 = (t68 | (unsigned char)t73);
                    t65 = (unsigned char)t65;
                    t75 = *(signed char *)((t66 + 0x0));
                    t66 = (t66 + 0x1);
                    t68 = (t68 << 8);
                    t68 = (t68 | t65);
                    t68 = (t68 << 8);
                    t68 = (t68 | (unsigned char)t75);
                } else {
                    t67 = (t67 << 8);
                }
                continue;
            }
            break;
        }
        t80 = t67;
        t83 = ((int)(((unsigned int)t80 << 1) | ((unsigned int)t80 >> 31)));
        t81 = (int)(((unsigned int)t83 << 1) | ((unsigned int)t83 >> 31));
        if ((int)t69 > (int)0x1E) {
            t86 = ((t81 & 0x3) | ((unsigned int)t68 << (int)(-(0x3E - t69))));
        } else {
            t86 = (t81 & 0x3);
        }
        t138 = t67;
        t139 = t68;
        t143 = t66;
        if (t86 == 1) {
            t93 = t68;
            t97 = t66;
            if ((int)(t69 + 0x2) >= (int)0x20) {
                t92 = ((unsigned int)t68 << (int)((t69 + 0x2) - 32));
                t93 = (((((((*(signed char *)((t66 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t66 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t66 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t66 + 0x3) + 0x0))));
                t94 = ((t69 + 0x2) - 32);
                t97 = (t66 + 0x4);
            } else {
                t92 = (t67 << 2);
                t94 = (t69 + 0x2);
            }
            *(unsigned int *)(((int)stk + 0)) = (((((int)t92 >= 0)) ? 1 : 0) ^ 0x1);
            if (t94 == 31) {
                t104 = t93;
                t105 = (((((((*(signed char *)((t97 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t97 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t97 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t97 + 0x3) + 0x0))));
                t106 = 0x0;
                t109 = (t97 + 0x4);
            } else {
                t104 = (t92 << 1);
                t105 = t93;
                t106 = (t94 + 0x1);
                t109 = t97;
            }
            if ((int)t106 >= (int)0x13) {
                if ((t106 - 0x13) != 0) {
                    t138 = ((unsigned int)t105 << (int)(t106 - 0x13));
                    t130 = ((unsigned int)((unsigned int)((unsigned int)(t104 | ((unsigned int)t105 << (int)(-(0xD - (t106 - 0x13))))) >> 16) >> 2) >> 1);
                } else {
                    t138 = t105;
                    t130 = ((unsigned int)((unsigned int)((unsigned int)t104 >> 16) >> 2) >> 1);
                }
                t139 = (((((((*(signed char *)((t109 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t109 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t109 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t109 + 0x3) + 0x0))));
                t140 = (t106 - 0x13);
                t143 = (t109 + 0x4);
            } else {
                t138 = (t104 << 13);
                t139 = t105;
                t140 = (t106 + 0xD);
                t143 = t109;
                t130 = ((unsigned int)((unsigned int)((unsigned int)t104 >> 16) >> 2) >> 1);
            }
            t134 = (t130 << 7);
            if ((*(int *)(((int)stk + 0))) != 0) {
                t134 = (((t130 << 7) << 2) << 1);
            }
            *(unsigned int *)((a4 + 0x10)) = t134;
        } else {
            t140 = t69;
        }
        *(unsigned int *)(((int)stk + 0)) = ((unsigned int)t138 >> 28);
        if ((int)t140 > (int)0x1C) {
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) | ((unsigned int)t139 << (int)(-(0x3C - t140))));
        }
        if ((*(int *)(((int)stk + 0))) != 2) {
            t462 = *(int *)(((int)stk + 0));
            if (t462 != 3) {
                t452 = (t140 + 0x8);
                t455 = t143;
                if ((int)(t140 + 0x8) >= (int)0x20) {
                    t452 = ((t140 + 0x8) - 32);
                    t455 = (t143 + 0x4);
                }
                *(unsigned int *)((a4 + 0x14)) = 0xFFFFFFFF;
                *(unsigned int *)((a4 + 0x18)) = 0xFFFFFFFF;
            } else {
                t160 = ((t138 << 2) << 2);
                t161 = t139;
                t162 = (t140 + 0x4);
                t165 = t143;
                if ((int)(t140 + 0x4) >= (int)0x20) {
                    t160 = ((unsigned int)t139 << (int)((t140 + 0x4) - 32));
                    t161 = (((((((*(signed char *)((t143 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t143 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t143 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t143 + 0x3) + 0x0))));
                    t162 = ((t140 + 0x4) - 32);
                    t165 = (t143 + 0x4);
                }
                if ((int)t162 >= (int)0x1D) {
                    if ((t162 - 0x1D) != 0) {
                        *(unsigned int *)(((int)stk + 8)) = ((unsigned int)(t160 | ((unsigned int)t161 << (int)(-(0x3 - (t162 - 0x1D))))) >> 29);
                        t177 = ((unsigned int)t161 << (int)(t162 - 0x1D));
                    } else {
                        *(unsigned int *)(((int)stk + 8)) = ((unsigned int)t160 >> 29);
                        t177 = t161;
                    }
                    t178 = (((((((*(signed char *)((t165 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t165 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t165 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t165 + 0x3) + 0x0))));
                    t179 = (t162 - 0x1D);
                    t182 = (t165 + 0x4);
                } else {
                    *(unsigned int *)(((int)stk + 8)) = ((unsigned int)t160 >> 29);
                    t177 = ((t160 << 2) << 1);
                    t178 = t161;
                    t179 = (t162 + 0x3);
                    t182 = t165;
                }
                if ((int)(t179 + 0x1) >= (int)0x20) {
                    t189 = ((unsigned int)t178 << (int)((t179 + 0x1) - 32));
                    t190 = (((((((*(signed char *)((t182 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t182 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t182 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t182 + 0x3) + 0x0))));
                    t191 = ((t179 + 0x1) - 32);
                    t194 = (t182 + 0x4);
                } else {
                    t189 = (t177 << 1);
                    t190 = t178;
                    t191 = (t179 + 0x1);
                    t194 = t182;
                }
                if ((int)t191 >= (int)0x11) {
                    if ((t191 - 17) != 0) {
                        *(unsigned int *)(((int)stk + 0)) = ((unsigned int)((unsigned int)(t189 | ((unsigned int)t190 << (int)(-(0xF - (t191 - 17))))) >> 16) >> 1);
                        t207 = ((unsigned int)t190 << (int)(t191 - 17));
                    } else {
                        *(unsigned int *)(((int)stk + 0)) = ((unsigned int)((unsigned int)t189 >> 16) >> 1);
                        t207 = t190;
                    }
                    t208 = (((((((*(signed char *)((t194 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t194 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t194 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t194 + 0x3) + 0x0))));
                    t209 = (t191 - 17);
                    t212 = (t194 + 0x4);
                } else {
                    *(unsigned int *)(((int)stk + 0)) = ((unsigned int)((unsigned int)t189 >> 16) >> 1);
                    t207 = (t189 << 15);
                    t208 = t190;
                    t209 = (t191 + 0xF);
                    t212 = t194;
                }
                if ((int)(t209 + 0x1) >= (int)0x20) {
                    t219 = ((unsigned int)t208 << (int)((t209 + 0x1) - 32));
                    t220 = (((((((*(signed char *)((t212 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t212 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t212 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t212 + 0x3) + 0x0))));
                    t221 = ((t209 + 0x1) - 32);
                    t224 = (t212 + 0x4);
                } else {
                    t219 = (t207 << 1);
                    t220 = t208;
                    t221 = (t209 + 0x1);
                    t224 = t212;
                }
                if ((int)t221 >= (int)0x11) {
                    if ((t221 - 17) != 0) {
                        *(unsigned int *)(((int)stk + 4)) = ((unsigned int)((unsigned int)(t219 | ((unsigned int)t220 << (int)(-(0xF - (t221 - 17))))) >> 16) >> 1);
                        t237 = ((unsigned int)t220 << (int)(t221 - 17));
                    } else {
                        *(unsigned int *)(((int)stk + 4)) = ((unsigned int)((unsigned int)t219 >> 16) >> 1);
                        t237 = t220;
                    }
                    t238 = (((((((*(signed char *)((t224 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t224 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t224 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t224 + 0x3) + 0x0))));
                    t239 = (t221 - 17);
                    t242 = (t224 + 0x4);
                } else {
                    *(unsigned int *)(((int)stk + 4)) = ((unsigned int)((unsigned int)t219 >> 16) >> 1);
                    t237 = (t219 << 15);
                    t238 = t220;
                    t239 = (t221 + 0xF);
                    t242 = t224;
                }
                if ((int)(t239 + 0x1) >= (int)0x20) {
                    t249 = ((unsigned int)t238 << (int)((t239 + 0x1) - 32));
                    t250 = (((((((*(signed char *)((t242 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t242 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t242 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t242 + 0x3) + 0x0))));
                    t251 = ((t239 + 0x1) - 32);
                    t254 = (t242 + 0x4);
                } else {
                    t249 = (t237 << 1);
                    t250 = t238;
                    t251 = (t239 + 0x1);
                    t254 = t242;
                }
                *(unsigned int *)((a4 + 0x14)) = ((((*(int *)(((int)stk + 8))) << 28) | ((*(int *)(((int)stk + 0))) << 13)) | (((*(int *)(((int)stk + 4))) >> 1) >> 1));
                t265 = ((t249 << 2) << 2);
                t266 = t250;
                t267 = (t251 + 0x4);
                t270 = t254;
                if ((int)(t251 + 0x4) >= (int)0x20) {
                    t265 = ((unsigned int)t250 << (int)((t251 + 0x4) - 32));
                    t266 = (((((((*(signed char *)((t254 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t254 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t254 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t254 + 0x3) + 0x0))));
                    t267 = ((t251 + 0x4) - 32);
                    t270 = (t254 + 0x4);
                }
                if ((int)t267 >= (int)0x1D) {
                    if ((t267 - 0x1D) != 0) {
                        *(unsigned int *)(((int)stk + 0)) = ((unsigned int)(t265 | ((unsigned int)t266 << (int)(-(0x3 - (t267 - 0x1D))))) >> 29);
                        t282 = ((unsigned int)t266 << (int)(t267 - 0x1D));
                    } else {
                        *(unsigned int *)(((int)stk + 0)) = ((unsigned int)t265 >> 29);
                        t282 = t266;
                    }
                    t283 = (((((((*(signed char *)((t270 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t270 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t270 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t270 + 0x3) + 0x0))));
                    t284 = (t267 - 0x1D);
                    t287 = (t270 + 0x4);
                } else {
                    *(unsigned int *)(((int)stk + 0)) = ((unsigned int)t265 >> 29);
                    t282 = ((t265 << 2) << 1);
                    t283 = t266;
                    t284 = (t267 + 0x3);
                    t287 = t270;
                }
                if ((int)(t284 + 0x1) >= (int)0x20) {
                    t294 = ((unsigned int)t283 << (int)((t284 + 0x1) - 32));
                    t295 = (((((((*(signed char *)((t287 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t287 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t287 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t287 + 0x3) + 0x0))));
                    t296 = ((t284 + 0x1) - 32);
                    t299 = (t287 + 0x4);
                } else {
                    t294 = (t282 << 1);
                    t295 = t283;
                    t296 = (t284 + 0x1);
                    t299 = t287;
                }
                if ((int)t296 >= (int)0x11) {
                    if ((t296 - 17) != 0) {
                        *(unsigned int *)(((int)stk + 4)) = ((unsigned int)((unsigned int)(t294 | ((unsigned int)t295 << (int)(-(0xF - (t296 - 17))))) >> 16) >> 1);
                        t312 = ((unsigned int)t295 << (int)(t296 - 17));
                    } else {
                        *(unsigned int *)(((int)stk + 4)) = ((unsigned int)((unsigned int)t294 >> 16) >> 1);
                        t312 = t295;
                    }
                    t313 = (((((((*(signed char *)((t299 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t299 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t299 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t299 + 0x3) + 0x0))));
                    t314 = (t296 - 17);
                    t317 = (t299 + 0x4);
                } else {
                    *(unsigned int *)(((int)stk + 4)) = ((unsigned int)((unsigned int)t294 >> 16) >> 1);
                    t312 = (t294 << 15);
                    t313 = t295;
                    t314 = (t296 + 0xF);
                    t317 = t299;
                }
                if ((int)(t314 + 0x1) >= (int)0x20) {
                    t324 = ((unsigned int)t313 << (int)((t314 + 0x1) - 32));
                    t325 = (((((((*(signed char *)((t317 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t317 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t317 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t317 + 0x3) + 0x0))));
                    t326 = ((t314 + 0x1) - 32);
                    t329 = (t317 + 0x4);
                } else {
                    t324 = (t312 << 1);
                    t325 = t313;
                    t326 = (t314 + 0x1);
                    t329 = t317;
                }
                if ((int)t326 >= (int)0x11) {
                    t331 = t324;
                    if ((t326 - 17) != 0) {
                        t331 = (t324 | ((unsigned int)t325 << (int)(-(0xF - (t326 - 17)))));
                    }
                    t338 = ((unsigned int)((unsigned int)t331 >> 16) >> 1);
                    t339 = (t326 - 17);
                    t341 = (t329 + 0x4);
                } else {
                    t338 = ((unsigned int)((unsigned int)t324 >> 16) >> 1);
                    t339 = (t326 + 0xF);
                    t341 = t329;
                }
                t452 = (t339 + 0x1);
                t455 = t341;
                if ((int)(t339 + 0x1) >= (int)0x20) {
                    t452 = ((t339 + 0x1) - 32);
                    t455 = (t341 + 0x4);
                }
                t346 = *(int *)(((int)stk + 4));
                *(unsigned int *)((a4 + 0x18)) = ((((*(int *)(((int)stk + 0))) << 28) | (t346 << 13)) | ((t338 >> 1) >> 1));
                t462 = (t346 << 13);
            }
        } else {
            t363 = ((t138 << 2) << 2);
            t364 = t139;
            t365 = (t140 + 0x4);
            t368 = t143;
            if ((int)(t140 + 0x4) >= (int)0x20) {
                t363 = ((unsigned int)t139 << (int)((t140 + 0x4) - 32));
                t364 = (((((((*(signed char *)((t143 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t143 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t143 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t143 + 0x3) + 0x0))));
                t365 = ((t140 + 0x4) - 32);
                t368 = (t143 + 0x4);
            }
            if ((int)t365 >= (int)0x1D) {
                if ((t365 - 0x1D) != 0) {
                    *(unsigned int *)(((int)stk + 4)) = ((unsigned int)(t363 | ((unsigned int)t364 << (int)(-(0x3 - (t365 - 0x1D))))) >> 29);
                    t380 = ((unsigned int)t364 << (int)(t365 - 0x1D));
                } else {
                    *(unsigned int *)(((int)stk + 4)) = ((unsigned int)t363 >> 29);
                    t380 = t364;
                }
                t381 = (((((((*(signed char *)((t368 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t368 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t368 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t368 + 0x3) + 0x0))));
                t382 = (t365 - 0x1D);
                t385 = (t368 + 0x4);
            } else {
                *(unsigned int *)(((int)stk + 4)) = ((unsigned int)t363 >> 29);
                t380 = ((t363 << 2) << 1);
                t381 = t364;
                t382 = (t365 + 0x3);
                t385 = t368;
            }
            if ((int)(t382 + 0x1) >= (int)0x20) {
                t392 = ((unsigned int)t381 << (int)((t382 + 0x1) - 32));
                t393 = (((((((*(signed char *)((t385 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t385 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t385 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t385 + 0x3) + 0x0))));
                t394 = ((t382 + 0x1) - 32);
                t397 = (t385 + 0x4);
            } else {
                t392 = (t380 << 1);
                t393 = t381;
                t394 = (t382 + 0x1);
                t397 = t385;
            }
            if ((int)t394 >= (int)0x11) {
                if ((t394 - 17) != 0) {
                    *(unsigned int *)(((int)stk + 0)) = ((unsigned int)((unsigned int)(t392 | ((unsigned int)t393 << (int)(-(0xF - (t394 - 17))))) >> 16) >> 1);
                    t410 = ((unsigned int)t393 << (int)(t394 - 17));
                } else {
                    *(unsigned int *)(((int)stk + 0)) = ((unsigned int)((unsigned int)t392 >> 16) >> 1);
                    t410 = t393;
                }
                t411 = (((((((*(signed char *)((t397 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t397 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t397 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t397 + 0x3) + 0x0))));
                t412 = (t394 - 17);
                t415 = (t397 + 0x4);
            } else {
                *(unsigned int *)(((int)stk + 0)) = ((unsigned int)((unsigned int)t392 >> 16) >> 1);
                t410 = (t392 << 15);
                t411 = t393;
                t412 = (t394 + 0xF);
                t415 = t397;
            }
            if ((int)(t412 + 0x1) >= (int)0x20) {
                t422 = ((unsigned int)t411 << (int)((t412 + 0x1) - 32));
                t423 = (((((((*(signed char *)((t415 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t415 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t415 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t415 + 0x3) + 0x0))));
                t424 = ((t412 + 0x1) - 32);
                t427 = (t415 + 0x4);
            } else {
                t422 = (t410 << 1);
                t423 = t411;
                t424 = (t412 + 0x1);
                t427 = t415;
            }
            if ((int)t424 >= (int)0x11) {
                t429 = t422;
                if ((t424 - 17) != 0) {
                    t429 = (t422 | ((unsigned int)t423 << (int)(-(0xF - (t424 - 17)))));
                }
                t436 = ((unsigned int)((unsigned int)t429 >> 16) >> 1);
                t437 = (t424 - 17);
                t439 = (t427 + 0x4);
            } else {
                t436 = ((unsigned int)((unsigned int)t422 >> 16) >> 1);
                t437 = (t424 + 0xF);
                t439 = t427;
            }
            t452 = (t437 + 0x1);
            t455 = t439;
            if ((int)(t437 + 0x1) >= (int)0x20) {
                t452 = ((t437 + 0x1) - 32);
                t455 = (t439 + 0x4);
            }
            t444 = *(int *)(((int)stk + 0));
            *(unsigned int *)((a4 + 0x14)) = ((((*(int *)(((int)stk + 4))) << 28) | (t444 << 13)) | ((t436 >> 1) >> 1));
            *(unsigned int *)((a4 + 0x18)) = 0xFFFFFFFF;
            t462 = (t444 << 13);
        }
        *(unsigned int *)((a7 + 0x0)) = (((t455 - 8) + ((((t452 + 0x7) >> 1) >> 1) >> 1)) - a5);
        t467 = (((*(int *)((a4 + 0xC))) - (((t455 - 8) + ((((t452 + 0x7) >> 1) >> 1) >> 1)) - a5)) + 0x6);
    } else {
        *(unsigned int *)((a7 + 0x0)) = 0x6;
        t462 = t42;
        t467 = (*(int *)((a4 + 0xC)));
    }
    *(unsigned int *)((a4 + 0x1C)) = t467;
    return t462;
}
