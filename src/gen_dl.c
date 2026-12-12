/* Straight-line functions with calls and guards (batch gen_dl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c111f22(void);

int FUN_8c111f22(void)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t2;
    register int t5;
    register int t6;
    register int t8;
    register int t11;
    register int t12;
    register int t14;
    register int t17;
    register int t18;
    register int t20;
    register int t23;
    register int t24;
    register int t26;
    register int t29;
    register int t30;
    register int t32;
    register int t35;
    register int t36;
    register int t38;
    register int t41;
    register int t42;
    register int t44;
    register int t47;
    register int t48;
    register int t50;
    register int t53;
    register int t54;
    register int t56;
    register int t59;
    register int t60;
    register int t62;
    register int t65;
    register int t66;
    register int t68;
    register int t71;
    register int t72;
    register int t74;
    register int t77;
    register int t78;
    register int t80;
    register int t83;
    register int t84;
    register int t86;
    register int t89;
    register int t90;
    register int t92;
    register int t95;
    register int t96;
    register int t98;
    register int t101;
    register int t102;
    register int t104;
    register int t107;
    register int t108;
    register int t110;
    register int t113;
    register int t114;
    register int t116;
    register int t119;
    register int t120;
    register int t122;
    register int t125;
    register int t126;
    register int t128;
    register int t131;
    register int t132;
    register int t134;
    register int t137;
    register int t138;
    register int t140;
    register int t143;
    register int t144;
    register int t146;
    register int t149;
    register int t150;
    register int t152;
    register int t155;
    register int t156;
    register int t158;
    register int t161;
    register int t162;
    register int t164;
    register int t167;
    register int t168;
    register int t170;
    register int t173;
    register int t174;
    register int t176;
    register int t179;
    register int t180;
    register int t182;
    register int t185;
    register int t186;
    register int t188;
    register int t191;
    register int t192;
    register int t194;
    register int t197;
    register int t198;
    register int t200;
    register int t203;
    register int t204;
    register int t206;
    register int t209;
    register int t210;
    register int t212;
    register int t215;
    register int t216;
    register int t218;
    register int t221;
    register int t222;
    register int t224;
    register int t227;
    register int t228;
    register int t230;
    register int t233;
    register int t234;
    register int t236;
    register int t239;
    register int t240;
    register int t242;
    register int t245;
    register int t246;
    register int t248;
    register int t251;
    register int t252;
    register int t254;
    register int t257;
    register int t258;
    register int t260;
    register int t263;
    register int t264;
    register int t266;
    register int t269;
    register int t270;
    register int t272;
    register int t275;
    register int t276;
    register int t278;
    register int t281;
    register int t282;
    register int t284;
    register int t287;
    register int t288;
    register int t290;
    register int t293;
    register int t294;
    register int t296;
    register int t299;
    register int t300;
    register int t302;
    register int t305;
    register int t306;
    register int t308;
    register int t311;
    register int t312;
    register int t314;
    register int t317;
    register int t318;
    register int t320;
    register int t323;
    register int t324;
    register int t326;
    register int t329;
    register int t330;
    register int t332;
    register int t335;
    register int t336;
    register int t338;
    register int t341;
    register int t342;
    register int t344;
    register int t347;
    register int t348;
    register int t350;
    register int t353;
    register int t354;
    register int t356;
    register int t359;
    register int t360;
    register int t362;
    register int t365;
    register int t366;
    register int t368;
    register int t371;
    register int t372;
    register int t374;
    register int t377;
    register int t378;
    register int t380;

    *(unsigned int *)(((int)stk + 12)) = 0x8C374A90;
    *(unsigned short *)(((int)stk + 6)) = 0x0;
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)(((int)stk + 8)) = t1;
        if ((int)t1 >= (int)0x2) {
            break;
        }
        t2 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t2 + 0x2);
        t0 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t2 + 0x2) - 0x2) + 0x0)) = t0;
        t1 = (*(int *)(((int)stk + 8)));
        t1 = (t1 + 0x1);
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFE709;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t5 = 0xFFFFE709;
    t6 = t1;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x1) {
            break;
        }
        t8 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t8 + 0x2);
        t5 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t8 + 0x2) - 0x2) + 0x0)) = t5;
        t6 = (*(int *)(((int)stk + 8)));
        t6 = (t6 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t6;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFDB09;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t11 = 0xFFFFDB09;
    t12 = t6;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x1) {
            break;
        }
        t14 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t14 + 0x2);
        t11 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t14 + 0x2) - 0x2) + 0x0)) = t11;
        t12 = (*(int *)(((int)stk + 8)));
        t12 = (t12 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t12;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFFB09;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t17 = 0xFFFFFB09;
    t18 = t12;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x1) {
            break;
        }
        t20 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t20 + 0x2);
        t17 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t20 + 0x2) - 0x2) + 0x0)) = t17;
        t18 = (*(int *)(((int)stk + 8)));
        t18 = (t18 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t18;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFF709;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t23 = 0xFFFFF709;
    t24 = t18;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x1) {
            break;
        }
        t26 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t26 + 0x2);
        t23 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t26 + 0x2) - 0x2) + 0x0)) = t23;
        t24 = (*(int *)(((int)stk + 8)));
        t24 = (t24 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t24;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFEF09;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t29 = 0xFFFFEF09;
    t30 = t24;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x1) {
            break;
        }
        t32 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t32 + 0x2);
        t29 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t32 + 0x2) - 0x2) + 0x0)) = t29;
        t30 = (*(int *)(((int)stk + 8)));
        t30 = (t30 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t30;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFDF09;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t35 = 0xFFFFDF09;
    t36 = t30;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x1) {
            break;
        }
        t38 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t38 + 0x2);
        t35 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t38 + 0x2) - 0x2) + 0x0)) = t35;
        t36 = (*(int *)(((int)stk + 8)));
        t36 = (t36 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t36;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFBA08;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t41 = 0xFFFFBA08;
    t42 = t36;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t44 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t44 + 0x2);
        t41 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t44 + 0x2) - 0x2) + 0x0)) = t41;
        t42 = (*(int *)(((int)stk + 8)));
        t42 = (t42 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t42;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFB608;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t47 = 0xFFFFB608;
    t48 = t42;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t50 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t50 + 0x2);
        t47 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t50 + 0x2) - 0x2) + 0x0)) = t47;
        t48 = (*(int *)(((int)stk + 8)));
        t48 = (t48 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t48;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFAE08;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t53 = 0xFFFFAE08;
    t54 = t48;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t56 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t56 + 0x2);
        t53 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t56 + 0x2) - 0x2) + 0x0)) = t53;
        t54 = (*(int *)(((int)stk + 8)));
        t54 = (t54 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t54;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFF9E08;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t59 = 0xFFFF9E08;
    t60 = t54;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t62 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t62 + 0x2);
        t59 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t62 + 0x2) - 0x2) + 0x0)) = t59;
        t60 = (*(int *)(((int)stk + 8)));
        t60 = (t60 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t60;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x7908;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t65 = 0x7908;
    t66 = t60;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t68 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t68 + 0x2);
        t65 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t68 + 0x2) - 0x2) + 0x0)) = t65;
        t66 = (*(int *)(((int)stk + 8)));
        t66 = (t66 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t66;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x7508;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t71 = 0x7508;
    t72 = t66;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t74 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t74 + 0x2);
        t71 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t74 + 0x2) - 0x2) + 0x0)) = t71;
        t72 = (*(int *)(((int)stk + 8)));
        t72 = (t72 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t72;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x6D08;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t77 = 0x6D08;
    t78 = t72;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t80 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t80 + 0x2);
        t77 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t80 + 0x2) - 0x2) + 0x0)) = t77;
        t78 = (*(int *)(((int)stk + 8)));
        t78 = (t78 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t78;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x5D08;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t83 = 0x5D08;
    t84 = t78;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t86 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t86 + 0x2);
        t83 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t86 + 0x2) - 0x2) + 0x0)) = t83;
        t84 = (*(int *)(((int)stk + 8)));
        t84 = (t84 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t84;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFA608;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t89 = 0xFFFFA608;
    t90 = t84;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t92 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t92 + 0x2);
        t89 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t92 + 0x2) - 0x2) + 0x0)) = t89;
        t90 = (*(int *)(((int)stk + 8)));
        t90 = (t90 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t90;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFF9A08;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t95 = 0xFFFF9A08;
    t96 = t90;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t98 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t98 + 0x2);
        t95 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t98 + 0x2) - 0x2) + 0x0)) = t95;
        t96 = (*(int *)(((int)stk + 8)));
        t96 = (t96 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t96;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x6508;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t101 = 0x6508;
    t102 = t96;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t104 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t104 + 0x2);
        t101 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t104 + 0x2) - 0x2) + 0x0)) = t101;
        t102 = (*(int *)(((int)stk + 8)));
        t102 = (t102 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t102;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x5908;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t107 = 0x5908;
    t108 = t102;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t110 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t110 + 0x2);
        t107 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t110 + 0x2) - 0x2) + 0x0)) = t107;
        t108 = (*(int *)(((int)stk + 8)));
        t108 = (t108 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t108;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFEB08;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t113 = 0xFFFFEB08;
    t114 = t108;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t116 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t116 + 0x2);
        t113 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t116 + 0x2) - 0x2) + 0x0)) = t113;
        t114 = (*(int *)(((int)stk + 8)));
        t114 = (t114 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t114;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFD708;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t119 = 0xFFFFD708;
    t120 = t114;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t122 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t122 + 0x2);
        t119 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t122 + 0x2) - 0x2) + 0x0)) = t119;
        t120 = (*(int *)(((int)stk + 8)));
        t120 = (t120 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t120;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFF308;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t125 = 0xFFFFF308;
    t126 = t120;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t128 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t128 + 0x2);
        t125 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t128 + 0x2) - 0x2) + 0x0)) = t125;
        t126 = (*(int *)(((int)stk + 8)));
        t126 = (t126 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t126;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFCF08;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t131 = 0xFFFFCF08;
    t132 = t126;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t134 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t134 + 0x2);
        t131 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t134 + 0x2) - 0x2) + 0x0)) = t131;
        t132 = (*(int *)(((int)stk + 8)));
        t132 = (t132 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t132;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFAA08;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t137 = 0xFFFFAA08;
    t138 = t132;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t140 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t140 + 0x2);
        t137 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t140 + 0x2) - 0x2) + 0x0)) = t137;
        t138 = (*(int *)(((int)stk + 8)));
        t138 = (t138 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t138;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFF9608;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t143 = 0xFFFF9608;
    t144 = t138;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t146 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t146 + 0x2);
        t143 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t146 + 0x2) - 0x2) + 0x0)) = t143;
        t144 = (*(int *)(((int)stk + 8)));
        t144 = (t144 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t144;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFB208;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t149 = 0xFFFFB208;
    t150 = t144;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t152 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t152 + 0x2);
        t149 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t152 + 0x2) - 0x2) + 0x0)) = t149;
        t150 = (*(int *)(((int)stk + 8)));
        t150 = (t150 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t150;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFF8E08;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t155 = 0xFFFF8E08;
    t156 = t150;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t158 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t158 + 0x2);
        t155 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t158 + 0x2) - 0x2) + 0x0)) = t155;
        t156 = (*(int *)(((int)stk + 8)));
        t156 = (t156 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t156;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x6908;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t161 = 0x6908;
    t162 = t156;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t164 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t164 + 0x2);
        t161 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t164 + 0x2) - 0x2) + 0x0)) = t161;
        t162 = (*(int *)(((int)stk + 8)));
        t162 = (t162 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t162;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x5508;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t167 = 0x5508;
    t168 = t162;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t170 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t170 + 0x2);
        t167 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t170 + 0x2) - 0x2) + 0x0)) = t167;
        t168 = (*(int *)(((int)stk + 8)));
        t168 = (t168 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t168;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x7108;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t173 = 0x7108;
    t174 = t168;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t176 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t176 + 0x2);
        t173 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t176 + 0x2) - 0x2) + 0x0)) = t173;
        t174 = (*(int *)(((int)stk + 8)));
        t174 = (t174 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t174;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x4D08;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t179 = 0x4D08;
    t180 = t174;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t182 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t182 + 0x2);
        t179 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t182 + 0x2) - 0x2) + 0x0)) = t179;
        t180 = (*(int *)(((int)stk + 8)));
        t180 = (t180 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t180;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFE308;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t185 = 0xFFFFE308;
    t186 = t180;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t188 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t188 + 0x2);
        t185 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t188 + 0x2) - 0x2) + 0x0)) = t185;
        t186 = (*(int *)(((int)stk + 8)));
        t186 = (t186 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t186;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFD308;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t191 = 0xFFFFD308;
    t192 = t186;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t194 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t194 + 0x2);
        t191 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t194 + 0x2) - 0x2) + 0x0)) = t191;
        t192 = (*(int *)(((int)stk + 8)));
        t192 = (t192 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t192;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFCB08;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t197 = 0xFFFFCB08;
    t198 = t192;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t200 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t200 + 0x2);
        t197 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t200 + 0x2) - 0x2) + 0x0)) = t197;
        t198 = (*(int *)(((int)stk + 8)));
        t198 = (t198 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t198;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFC708;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t203 = 0xFFFFC708;
    t204 = t198;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x2) {
            break;
        }
        t206 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t206 + 0x2);
        t203 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t206 + 0x2) - 0x2) + 0x0)) = t203;
        t204 = (*(int *)(((int)stk + 8)));
        t204 = (t204 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t204;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFA207;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t209 = 0xFFFFA207;
    t210 = t204;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x4) {
            break;
        }
        t212 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t212 + 0x2);
        t209 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t212 + 0x2) - 0x2) + 0x0)) = t209;
        t210 = (*(int *)(((int)stk + 8)));
        t210 = (t210 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t210;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFF9207;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t215 = 0xFFFF9207;
    t216 = t210;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x4) {
            break;
        }
        t218 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t218 + 0x2);
        t215 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t218 + 0x2) - 0x2) + 0x0)) = t215;
        t216 = (*(int *)(((int)stk + 8)));
        t216 = (t216 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t216;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFF8A07;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t221 = 0xFFFF8A07;
    t222 = t216;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x4) {
            break;
        }
        t224 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t224 + 0x2);
        t221 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t224 + 0x2) - 0x2) + 0x0)) = t221;
        t222 = (*(int *)(((int)stk + 8)));
        t222 = (t222 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t222;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFF8607;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t227 = 0xFFFF8607;
    t228 = t222;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x4) {
            break;
        }
        t230 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t230 + 0x2);
        t227 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t230 + 0x2) - 0x2) + 0x0)) = t227;
        t228 = (*(int *)(((int)stk + 8)));
        t228 = (t228 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t228;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x6107;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t233 = 0x6107;
    t234 = t228;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x4) {
            break;
        }
        t236 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t236 + 0x2);
        t233 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t236 + 0x2) - 0x2) + 0x0)) = t233;
        t234 = (*(int *)(((int)stk + 8)));
        t234 = (t234 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t234;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x5107;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t239 = 0x5107;
    t240 = t234;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x4) {
            break;
        }
        t242 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t242 + 0x2);
        t239 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t242 + 0x2) - 0x2) + 0x0)) = t239;
        t240 = (*(int *)(((int)stk + 8)));
        t240 = (t240 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t240;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x4907;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t245 = 0x4907;
    t246 = t240;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x4) {
            break;
        }
        t248 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t248 + 0x2);
        t245 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t248 + 0x2) - 0x2) + 0x0)) = t245;
        t246 = (*(int *)(((int)stk + 8)));
        t246 = (t246 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t246;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x4507;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t251 = 0x4507;
    t252 = t246;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x4) {
            break;
        }
        t254 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t254 + 0x2);
        t251 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t254 + 0x2) - 0x2) + 0x0)) = t251;
        t252 = (*(int *)(((int)stk + 8)));
        t252 = (t252 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t252;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFFF06;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t257 = 0xFFFFFF06;
    t258 = t252;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x8) {
            break;
        }
        t260 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t260 + 0x2);
        t257 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t260 + 0x2) - 0x2) + 0x0)) = t257;
        t258 = (*(int *)(((int)stk + 8)));
        t258 = (t258 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t258;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFC306;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t263 = 0xFFFFC306;
    t264 = t258;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x8) {
            break;
        }
        t266 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t266 + 0x2);
        t263 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t266 + 0x2) - 0x2) + 0x0)) = t263;
        t264 = (*(int *)(((int)stk + 8)));
        t264 = (t264 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t264;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x2406;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t269 = 0x2406;
    t270 = t264;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x8) {
            break;
        }
        t272 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t272 + 0x2);
        t269 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t272 + 0x2) - 0x2) + 0x0)) = t269;
        t270 = (*(int *)(((int)stk + 8)));
        t270 = (t270 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t270;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x1806;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t275 = 0x1806;
    t276 = t270;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x8) {
            break;
        }
        t278 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t278 + 0x2);
        t275 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t278 + 0x2) - 0x2) + 0x0)) = t275;
        t276 = (*(int *)(((int)stk + 8)));
        t276 = (t276 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t276;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFFBE05;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t281 = 0xFFFFBE05;
    t282 = t276;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x10) {
            break;
        }
        t284 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t284 + 0x2);
        t281 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t284 + 0x2) - 0x2) + 0x0)) = t281;
        t282 = (*(int *)(((int)stk + 8)));
        t282 = (t282 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t282;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xFFFF8205;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t287 = 0xFFFF8205;
    t288 = t282;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x10) {
            break;
        }
        t290 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t290 + 0x2);
        t287 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t290 + 0x2) - 0x2) + 0x0)) = t287;
        t288 = (*(int *)(((int)stk + 8)));
        t288 = (t288 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t288;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x7D05;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t293 = 0x7D05;
    t294 = t288;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x10) {
            break;
        }
        t296 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t296 + 0x2);
        t293 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t296 + 0x2) - 0x2) + 0x0)) = t293;
        t294 = (*(int *)(((int)stk + 8)));
        t294 = (t294 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t294;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x4105;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t299 = 0x4105;
    t300 = t294;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x10) {
            break;
        }
        t302 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t302 + 0x2);
        t299 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t302 + 0x2) - 0x2) + 0x0)) = t299;
        t300 = (*(int *)(((int)stk + 8)));
        t300 = (t300 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t300;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x3805;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t305 = 0x3805;
    t306 = t300;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x10) {
            break;
        }
        t308 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t308 + 0x2);
        t305 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t308 + 0x2) - 0x2) + 0x0)) = t305;
        t306 = (*(int *)(((int)stk + 8)));
        t306 = (t306 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t306;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x3405;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t311 = 0x3405;
    t312 = t306;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x10) {
            break;
        }
        t314 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t314 + 0x2);
        t311 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t314 + 0x2) - 0x2) + 0x0)) = t311;
        t312 = (*(int *)(((int)stk + 8)));
        t312 = (t312 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t312;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x2C05;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t317 = 0x2C05;
    t318 = t312;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x10) {
            break;
        }
        t320 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t320 + 0x2);
        t317 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t320 + 0x2) - 0x2) + 0x0)) = t317;
        t318 = (*(int *)(((int)stk + 8)));
        t318 = (t318 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t318;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x1C05;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t323 = 0x1C05;
    t324 = t318;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x10) {
            break;
        }
        t326 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t326 + 0x2);
        t323 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t326 + 0x2) - 0x2) + 0x0)) = t323;
        t324 = (*(int *)(((int)stk + 8)));
        t324 = (t324 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t324;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x2805;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t329 = 0x2805;
    t330 = t324;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x10) {
            break;
        }
        t332 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t332 + 0x2);
        t329 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t332 + 0x2) - 0x2) + 0x0)) = t329;
        t330 = (*(int *)(((int)stk + 8)));
        t330 = (t330 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t330;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x1405;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t335 = 0x1405;
    t336 = t330;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x10) {
            break;
        }
        t338 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t338 + 0x2);
        t335 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t338 + 0x2) - 0x2) + 0x0)) = t335;
        t336 = (*(int *)(((int)stk + 8)));
        t336 = (t336 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t336;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x3005;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t341 = 0x3005;
    t342 = t336;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x10) {
            break;
        }
        t344 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t344 + 0x2);
        t341 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t344 + 0x2) - 0x2) + 0x0)) = t341;
        t342 = (*(int *)(((int)stk + 8)));
        t342 = (t342 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t342;
    }
    *(unsigned short *)(((int)stk + 6)) = 0xC05;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t347 = 0xC05;
    t348 = t342;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x10) {
            break;
        }
        t350 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t350 + 0x2);
        t347 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t350 + 0x2) - 0x2) + 0x0)) = t347;
        t348 = (*(int *)(((int)stk + 8)));
        t348 = (t348 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t348;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x2004;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t353 = 0x2004;
    t354 = t348;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x20) {
            break;
        }
        t356 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t356 + 0x2);
        t353 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t356 + 0x2) - 0x2) + 0x0)) = t353;
        t354 = (*(int *)(((int)stk + 8)));
        t354 = (t354 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t354;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x1004;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t359 = 0x1004;
    t360 = t354;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x20) {
            break;
        }
        t362 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t362 + 0x2);
        t359 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t362 + 0x2) - 0x2) + 0x0)) = t359;
        t360 = (*(int *)(((int)stk + 8)));
        t360 = (t360 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t360;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x804;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t365 = 0x804;
    t366 = t360;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x20) {
            break;
        }
        t368 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t368 + 0x2);
        t365 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t368 + 0x2) - 0x2) + 0x0)) = t365;
        t366 = (*(int *)(((int)stk + 8)));
        t366 = (t366 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t366;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x404;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t371 = 0x404;
    t372 = t366;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x20) {
            break;
        }
        t374 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t374 + 0x2);
        t371 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t374 + 0x2) - 0x2) + 0x0)) = t371;
        t372 = (*(int *)(((int)stk + 8)));
        t372 = (t372 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t372;
    }
    *(unsigned short *)(((int)stk + 6)) = 0x3C03;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t377 = 0x3C03;
    t378 = t372;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 8))) >= (int)0x40) {
            break;
        }
        t380 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t380 + 0x2);
        t377 = (*(short *)(((int)stk + 6)));
        *(unsigned short *)((((t380 + 0x2) - 0x2) + 0x0)) = t377;
        t378 = (*(int *)(((int)stk + 8)));
        t378 = (t378 + 0x1);
        *(unsigned int *)(((int)stk + 8)) = t378;
    }
    return t377;
}
