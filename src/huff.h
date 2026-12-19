uint16_t decode_huff_map_4_3() {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4094;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 383;
} else {
return 511;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 800;
} else {
return 2185;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3293;
} else {
return 4024;
}
} else {
if (get_bit()) {
return 3996;
} else {
return 2833;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2560;
} else {
return 1612;
}
} else {
return 3993;
}
}
}
} else {
if (get_bit()) {
return 375;
} else {
if (get_bit()) {
if (get_bit()) {
return 3303;
} else {
if (get_bit()) {
return 769;
} else {
if (get_bit()) {
if (get_bit()) {
return 3507;
} else {
return 3344;
}
} else {
if (get_bit()) {
return 3213;
} else {
return 3104;
}
}
}
}
} else {
if (get_bit()) {
return 2323;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3005;
} else {
return 2944;
}
} else {
if (get_bit()) {
return 2103;
} else {
return 1365;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1231;
} else {
return 1220;
}
} else {
if (get_bit()) {
return 957;
} else {
return 551;
}
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 462;
} else {
return 276;
}
} else {
return 3633;
}
} else {
if (get_bit()) {
return 3219;
} else {
return 2288;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2180;
} else {
return 1915;
}
} else {
if (get_bit()) {
return 1123;
} else {
return 560;
}
}
}
} else {
return 546;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3545;
} else {
return 1570;
}
} else {
if (get_bit()) {
return 1280;
} else {
return 791;
}
}
} else {
if (get_bit()) {
return 3699;
} else {
if (get_bit()) {
return 271;
} else {
if (get_bit()) {
if (get_bit()) {
return 60;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3991;
} else {
return 3981;
}
} else {
if (get_bit()) {
return 3979;
} else {
return 3974;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3972;
} else {
return 3970;
}
} else {
if (get_bit()) {
return 3949;
} else {
return 3946;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3944;
} else {
return 3935;
}
} else {
if (get_bit()) {
return 3927;
} else {
return 3925;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3919;
} else {
return 3917;
}
} else {
if (get_bit()) {
return 3912;
} else {
return 3911;
}
}
}
}
}
} else {
return 3982;
}
}
}
}
}
} else {
return 4091;
}
}
} else {
return 239;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 127;
} else {
return 4072;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2286;
} else {
if (get_bit()) {
return 3136;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3567;
} else {
return 3227;
}
} else {
if (get_bit()) {
return 2272;
} else {
return 2040;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 623;
} else {
return 412;
}
} else {
return 3215;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 259;
} else {
return 247;
}
} else {
return 310;
}
} else {
if (get_bit()) {
return 886;
} else {
if (get_bit()) {
if (get_bit()) {
return 231;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3910;
} else {
return 3907;
}
} else {
if (get_bit()) {
return 3892;
} else {
return 3887;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3875;
} else {
return 3869;
}
} else {
if (get_bit()) {
return 3867;
} else {
return 3862;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3860;
} else {
return 3853;
}
} else {
if (get_bit()) {
return 3849;
} else {
return 3846;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3842;
} else {
return 3834;
}
} else {
if (get_bit()) {
return 3829;
} else {
return 3806;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3799;
} else {
return 3778;
}
} else {
if (get_bit()) {
return 3774;
} else {
return 3772;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3770;
} else {
return 3768;
}
} else {
if (get_bit()) {
return 3767;
} else {
return 3766;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3763;
} else {
return 3756;
}
} else {
if (get_bit()) {
return 3753;
} else {
return 3747;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3736;
} else {
return 3732;
}
} else {
if (get_bit()) {
return 3731;
} else {
return 3722;
}
}
}
}
}
}
} else {
return 4049;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3789;
} else {
return 567;
}
} else {
return 3812;
}
} else {
if (get_bit()) {
return 1736;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3718;
} else {
return 3714;
}
} else {
if (get_bit()) {
return 3700;
} else {
return 3688;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3662;
} else {
return 3656;
}
} else {
if (get_bit()) {
return 3654;
} else {
return 3650;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3649;
} else {
return 3640;
}
} else {
if (get_bit()) {
return 3638;
} else {
return 3631;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3630;
} else {
return 3620;
}
} else {
if (get_bit()) {
return 3617;
} else {
return 3612;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3608;
} else {
return 3588;
}
} else {
if (get_bit()) {
return 3581;
} else {
return 3577;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3573;
} else {
return 3560;
}
} else {
if (get_bit()) {
return 3552;
} else {
return 3542;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3529;
} else {
return 3527;
}
} else {
if (get_bit()) {
return 3525;
} else {
return 3523;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3522;
} else {
return 3518;
}
} else {
if (get_bit()) {
return 3516;
} else {
return 3514;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3505;
} else {
return 3502;
}
} else {
if (get_bit()) {
return 3500;
} else {
return 3495;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3479;
} else {
return 3478;
}
} else {
if (get_bit()) {
return 3474;
} else {
return 3469;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3453;
} else {
return 3451;
}
} else {
if (get_bit()) {
return 3440;
} else {
return 3431;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3427;
} else {
return 3426;
}
} else {
if (get_bit()) {
return 3417;
} else {
return 3406;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3404;
} else {
return 3394;
}
} else {
if (get_bit()) {
return 3393;
} else {
return 3390;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3359;
} else {
return 3356;
}
} else {
if (get_bit()) {
return 3346;
} else {
return 3330;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3307;
} else {
return 3305;
}
} else {
if (get_bit()) {
return 3286;
} else {
return 3284;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3283;
} else {
return 3280;
}
} else {
if (get_bit()) {
return 3260;
} else {
return 3257;
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3256;
} else {
return 3251;
}
} else {
if (get_bit()) {
return 3248;
} else {
return 3244;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3242;
} else {
return 3234;
}
} else {
if (get_bit()) {
return 3232;
} else {
return 3230;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3228;
} else {
return 3222;
}
} else {
if (get_bit()) {
return 3220;
} else {
return 3218;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3206;
} else {
return 3198;
}
} else {
if (get_bit()) {
return 3197;
} else {
return 3195;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3193;
} else {
return 3192;
}
} else {
if (get_bit()) {
return 3178;
} else {
return 3167;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3159;
} else {
return 3151;
}
} else {
if (get_bit()) {
return 3134;
} else {
return 3132;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3114;
} else {
return 3110;
}
} else {
if (get_bit()) {
return 3107;
} else {
return 3102;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3099;
} else {
return 3096;
}
} else {
if (get_bit()) {
return 3083;
} else {
return 3067;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3065;
} else {
return 3058;
}
} else {
if (get_bit()) {
return 3044;
} else {
return 3029;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3028;
} else {
return 3025;
}
} else {
if (get_bit()) {
return 3022;
} else {
return 3021;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3014;
} else {
return 3012;
}
} else {
if (get_bit()) {
return 3011;
} else {
return 3004;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2997;
} else {
return 2987;
}
} else {
if (get_bit()) {
return 2984;
} else {
return 2979;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2974;
} else {
return 2965;
}
} else {
if (get_bit()) {
return 2963;
} else {
return 2962;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2950;
} else {
return 2940;
}
} else {
if (get_bit()) {
return 2932;
} else {
return 2929;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2926;
} else {
return 2924;
}
} else {
if (get_bit()) {
return 2920;
} else {
return 2912;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2872;
} else {
return 2852;
}
} else {
if (get_bit()) {
return 2849;
} else {
return 2841;
}
}
}
}
}
}
}
}
}
}
}
} else {
if (get_bit()) {
return 1536;
} else {
if (get_bit()) {
if (get_bit()) {
return 4019;
} else {
return 3295;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2840;
} else {
return 2818;
}
} else {
if (get_bit()) {
return 2817;
} else {
return 2814;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2813;
} else {
return 2807;
}
} else {
if (get_bit()) {
return 2791;
} else {
return 2790;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2788;
} else {
return 2780;
}
} else {
if (get_bit()) {
return 2758;
} else {
return 2752;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2743;
} else {
return 2736;
}
} else {
if (get_bit()) {
return 2713;
} else {
return 2709;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2703;
} else {
return 2687;
}
} else {
if (get_bit()) {
return 2686;
} else {
return 2670;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2615;
} else {
return 2609;
}
} else {
if (get_bit()) {
return 2608;
} else {
return 2606;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2603;
} else {
return 2596;
}
} else {
if (get_bit()) {
return 2595;
} else {
return 2562;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2555;
} else {
return 2550;
}
} else {
if (get_bit()) {
return 2545;
} else {
return 2540;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2513;
} else {
return 2505;
}
} else {
if (get_bit()) {
return 2503;
} else {
return 2499;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2486;
} else {
return 2480;
}
} else {
if (get_bit()) {
return 2474;
} else {
return 2458;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2450;
} else {
return 2438;
}
} else {
if (get_bit()) {
return 2417;
} else {
return 2389;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2384;
} else {
return 2382;
}
} else {
if (get_bit()) {
return 2380;
} else {
return 2363;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2343;
} else {
return 2339;
}
} else {
if (get_bit()) {
return 2338;
} else {
return 2336;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2318;
} else {
return 2311;
}
} else {
if (get_bit()) {
return 2298;
} else {
return 2297;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2283;
} else {
return 2270;
}
} else {
if (get_bit()) {
return 2264;
} else {
return 2257;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2256;
} else {
return 2250;
}
} else {
if (get_bit()) {
return 2233;
} else {
return 2220;
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2216;
} else {
return 2210;
}
} else {
if (get_bit()) {
return 2194;
} else {
return 2181;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2148;
} else {
return 2146;
}
} else {
if (get_bit()) {
return 2128;
} else {
return 2127;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2120;
} else {
return 2104;
}
} else {
if (get_bit()) {
return 2095;
} else {
return 2092;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2088;
} else {
return 2087;
}
} else {
if (get_bit()) {
return 2083;
} else {
return 2082;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2078;
} else {
return 2076;
}
} else {
if (get_bit()) {
return 2075;
} else {
return 2061;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2019;
} else {
return 2018;
}
} else {
if (get_bit()) {
return 2014;
} else {
return 2008;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2006;
} else {
return 1993;
}
} else {
if (get_bit()) {
return 1988;
} else {
return 1982;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1968;
} else {
return 1940;
}
} else {
if (get_bit()) {
return 1928;
} else {
return 1914;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1893;
} else {
return 1887;
}
} else {
if (get_bit()) {
return 1885;
} else {
return 1878;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1871;
} else {
return 1869;
}
} else {
if (get_bit()) {
return 1850;
} else {
return 1844;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1838;
} else {
return 1822;
}
} else {
if (get_bit()) {
return 1821;
} else {
return 1803;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1794;
} else {
return 1789;
}
} else {
if (get_bit()) {
return 1785;
} else {
return 1779;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1777;
} else {
return 1771;
}
} else {
if (get_bit()) {
return 1758;
} else {
return 1757;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1756;
} else {
return 1755;
}
} else {
if (get_bit()) {
return 1753;
} else {
return 1751;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1747;
} else {
return 1738;
}
} else {
if (get_bit()) {
return 1729;
} else {
return 1727;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1724;
} else {
return 1711;
}
} else {
if (get_bit()) {
return 1708;
} else {
return 1699;
}
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1691;
} else {
return 1673;
}
} else {
if (get_bit()) {
return 1659;
} else {
return 1642;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1631;
} else {
return 1629;
}
} else {
if (get_bit()) {
return 1623;
} else {
return 1621;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1619;
} else {
return 1597;
}
} else {
if (get_bit()) {
return 1593;
} else {
return 1583;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1578;
} else {
return 1577;
}
} else {
if (get_bit()) {
return 1560;
} else {
return 1559;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1545;
} else {
return 1542;
}
} else {
if (get_bit()) {
return 1540;
} else {
return 1521;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1520;
} else {
return 1512;
}
} else {
if (get_bit()) {
return 1467;
} else {
return 1427;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1425;
} else {
return 1408;
}
} else {
if (get_bit()) {
return 1398;
} else {
return 1393;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1375;
} else {
return 1369;
}
} else {
if (get_bit()) {
return 1356;
} else {
return 1352;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1348;
} else {
return 1335;
}
} else {
if (get_bit()) {
return 1329;
} else {
return 1311;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1303;
} else {
return 1292;
}
} else {
if (get_bit()) {
return 1265;
} else {
return 1258;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1244;
} else {
return 1240;
}
} else {
if (get_bit()) {
return 1233;
} else {
return 1227;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1223;
} else {
return 1215;
}
} else {
if (get_bit()) {
return 1197;
} else {
return 1194;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1184;
} else {
return 1183;
}
} else {
if (get_bit()) {
return 1181;
} else {
return 1177;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1162;
} else {
return 1154;
}
} else {
if (get_bit()) {
return 1153;
} else {
return 1148;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1145;
} else {
return 1142;
}
} else {
if (get_bit()) {
return 1130;
} else {
return 1129;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1128;
} else {
return 1087;
}
} else {
if (get_bit()) {
return 1071;
} else {
return 1070;
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1067;
} else {
return 1062;
}
} else {
if (get_bit()) {
return 1045;
} else {
return 1042;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1034;
} else {
return 1033;
}
} else {
if (get_bit()) {
return 1019;
} else {
return 999;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 998;
} else {
return 993;
}
} else {
if (get_bit()) {
return 988;
} else {
return 987;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 985;
} else {
return 982;
}
} else {
if (get_bit()) {
return 973;
} else {
return 969;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 967;
} else {
return 964;
}
} else {
if (get_bit()) {
return 952;
} else {
return 951;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 940;
} else {
return 938;
}
} else {
if (get_bit()) {
return 928;
} else {
return 923;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 915;
} else {
return 899;
}
} else {
if (get_bit()) {
return 897;
} else {
return 891;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 890;
} else {
return 867;
}
} else {
if (get_bit()) {
return 866;
} else {
return 865;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 857;
} else {
return 852;
}
} else {
if (get_bit()) {
return 849;
} else {
return 847;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 846;
} else {
return 833;
}
} else {
if (get_bit()) {
return 810;
} else {
return 794;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 777;
} else {
return 774;
}
} else {
if (get_bit()) {
return 760;
} else {
return 753;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 735;
} else {
return 718;
}
} else {
if (get_bit()) {
return 699;
} else {
return 697;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 684;
} else {
return 683;
}
} else {
if (get_bit()) {
return 681;
} else {
return 678;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 672;
} else {
return 656;
}
} else {
if (get_bit()) {
return 655;
} else {
return 654;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 636;
} else {
return 625;
}
} else {
if (get_bit()) {
return 607;
} else {
return 583;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 569;
} else {
return 557;
}
} else {
if (get_bit()) {
return 556;
} else {
return 555;
}
}
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 549;
} else {
return 543;
}
} else {
if (get_bit()) {
return 536;
} else {
return 535;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 533;
} else {
return 505;
}
} else {
if (get_bit()) {
return 487;
} else {
return 484;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 483;
} else {
return 472;
}
} else {
if (get_bit()) {
return 465;
} else {
return 461;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 454;
} else {
return 452;
}
} else {
if (get_bit()) {
return 442;
} else {
return 430;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 428;
} else {
return 406;
}
} else {
if (get_bit()) {
return 405;
} else {
return 388;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 387;
} else {
return 372;
}
} else {
if (get_bit()) {
return 365;
} else {
return 358;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 355;
} else {
return 336;
}
} else {
if (get_bit()) {
return 335;
} else {
return 326;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 321;
} else {
return 314;
}
} else {
if (get_bit()) {
return 293;
} else {
return 235;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 226;
} else {
return 216;
}
} else {
if (get_bit()) {
return 215;
} else {
return 197;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 188;
} else {
return 185;
}
} else {
if (get_bit()) {
return 183;
} else {
return 177;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 176;
} else {
return 170;
}
} else {
if (get_bit()) {
return 166;
} else {
return 163;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 162;
} else {
return 158;
}
} else {
if (get_bit()) {
return 151;
} else {
return 133;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 107;
} else {
return 106;
}
} else {
if (get_bit()) {
return 105;
} else {
return 101;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 92;
} else {
return 85;
}
} else {
if (get_bit()) {
return 83;
} else {
return 81;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 75;
} else {
return 74;
}
} else {
if (get_bit()) {
return 61;
} else {
return 41;
}
}
} else {
if (get_bit()) {
return 4050;
} else {
return 4039;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4022;
} else {
return 4007;
}
} else {
if (get_bit()) {
return 4002;
} else {
return 3998;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3977;
} else {
return 3975;
}
} else {
if (get_bit()) {
return 3947;
} else {
return 3923;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3906;
} else {
return 3905;
}
} else {
if (get_bit()) {
return 3902;
} else {
return 3886;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3879;
} else {
return 3876;
}
} else {
if (get_bit()) {
return 3870;
} else {
return 3858;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3844;
} else {
return 3786;
}
} else {
if (get_bit()) {
return 3783;
} else {
return 3771;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3759;
} else {
return 3755;
}
} else {
if (get_bit()) {
return 3746;
} else {
return 3739;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3735;
} else {
return 3725;
}
} else {
if (get_bit()) {
return 3723;
} else {
return 3719;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3716;
} else {
return 3707;
}
} else {
if (get_bit()) {
return 3704;
} else {
return 3663;
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3651;
} else {
return 3641;
}
} else {
if (get_bit()) {
return 3639;
} else {
return 3624;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3619;
} else {
return 3607;
}
} else {
if (get_bit()) {
return 3590;
} else {
return 3569;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3555;
} else {
return 3547;
}
} else {
if (get_bit()) {
return 3543;
} else {
return 3498;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3470;
} else {
return 3457;
}
} else {
if (get_bit()) {
return 3411;
} else {
return 3409;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3408;
} else {
return 3396;
}
} else {
if (get_bit()) {
return 3360;
} else {
return 3351;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3331;
} else {
return 3321;
}
} else {
if (get_bit()) {
return 3318;
} else {
return 3309;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3294;
} else {
return 3288;
}
} else {
if (get_bit()) {
return 3269;
} else {
return 3259;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3179;
} else {
return 3153;
}
} else {
if (get_bit()) {
return 3141;
} else {
return 3127;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3112;
} else {
return 3030;
}
} else {
if (get_bit()) {
return 3024;
} else {
return 3023;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3006;
} else {
return 2998;
}
} else {
if (get_bit()) {
return 2990;
} else {
return 2986;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2976;
} else {
return 2964;
}
} else {
if (get_bit()) {
return 2959;
} else {
return 2948;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2870;
} else {
return 2847;
}
} else {
if (get_bit()) {
return 2767;
} else {
return 2766;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2765;
} else {
return 2760;
}
} else {
if (get_bit()) {
return 2731;
} else {
return 2689;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2563;
} else {
return 2552;
}
} else {
if (get_bit()) {
return 2547;
} else {
return 2518;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2516;
} else {
return 2498;
}
} else {
if (get_bit()) {
return 2496;
} else {
return 2493;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2488;
} else {
return 2482;
}
} else {
if (get_bit()) {
return 2472;
} else {
return 2455;
}
}
}
}
}
}
}
}
}
}
}
} else {
return 3968;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2436;
} else {
return 2419;
}
} else {
if (get_bit()) {
return 2385;
} else {
return 2372;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2370;
} else {
return 2366;
}
} else {
if (get_bit()) {
return 2335;
} else {
return 2326;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2319;
} else {
return 2316;
}
} else {
if (get_bit()) {
return 2306;
} else {
return 2299;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2290;
} else {
return 2276;
}
} else {
if (get_bit()) {
return 2263;
} else {
return 2219;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2214;
} else {
return 2204;
}
} else {
if (get_bit()) {
return 2202;
} else {
return 2198;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2182;
} else {
return 2161;
}
} else {
if (get_bit()) {
return 2159;
} else {
return 2158;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2156;
} else {
return 2155;
}
} else {
if (get_bit()) {
return 2126;
} else {
return 2119;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2117;
} else {
return 2115;
}
} else {
if (get_bit()) {
return 2098;
} else {
return 2096;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2084;
} else {
return 2073;
}
} else {
if (get_bit()) {
return 2058;
} else {
return 2029;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2025;
} else {
return 2012;
}
} else {
if (get_bit()) {
return 2001;
} else {
return 2000;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1997;
} else {
return 1987;
}
} else {
if (get_bit()) {
return 1985;
} else {
return 1980;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1970;
} else {
return 1951;
}
} else {
if (get_bit()) {
return 1950;
} else {
return 1949;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1936;
} else {
return 1935;
}
} else {
if (get_bit()) {
return 1921;
} else {
return 1901;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1889;
} else {
return 1881;
}
} else {
if (get_bit()) {
return 1868;
} else {
return 1864;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1854;
} else {
return 1831;
}
} else {
if (get_bit()) {
return 1830;
} else {
return 1827;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1810;
} else {
return 1799;
}
} else {
if (get_bit()) {
return 1796;
} else {
return 1788;
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1780;
} else {
return 1773;
}
} else {
if (get_bit()) {
return 1759;
} else {
return 1662;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1633;
} else {
return 1609;
}
} else {
if (get_bit()) {
return 1607;
} else {
return 1602;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1580;
} else {
return 1551;
}
} else {
if (get_bit()) {
return 1538;
} else {
return 1534;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1527;
} else {
return 1501;
}
} else {
if (get_bit()) {
return 1499;
} else {
return 1484;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1435;
} else {
return 1392;
}
} else {
if (get_bit()) {
return 1383;
} else {
return 1379;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1373;
} else {
return 1363;
}
} else {
if (get_bit()) {
return 1305;
} else {
return 1281;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1267;
} else {
return 1264;
}
} else {
if (get_bit()) {
return 1255;
} else {
return 1254;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1252;
} else {
return 1241;
}
} else {
if (get_bit()) {
return 1229;
} else {
return 1225;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1179;
} else {
return 1167;
}
} else {
if (get_bit()) {
return 1166;
} else {
return 1163;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1161;
} else {
return 1109;
}
} else {
if (get_bit()) {
return 1097;
} else {
return 1091;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1072;
} else {
return 1038;
}
} else {
if (get_bit()) {
return 1030;
} else {
return 1012;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1010;
} else {
return 983;
}
} else {
if (get_bit()) {
return 976;
} else {
return 958;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 945;
} else {
return 942;
}
} else {
if (get_bit()) {
return 893;
} else {
return 888;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 871;
} else {
return 863;
}
} else {
if (get_bit()) {
return 844;
} else {
return 836;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 829;
} else {
return 815;
}
} else {
if (get_bit()) {
return 798;
} else {
return 764;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 752;
} else {
return 744;
}
} else {
if (get_bit()) {
return 742;
} else {
return 736;
}
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 719;
} else {
return 717;
}
} else {
if (get_bit()) {
return 682;
} else {
return 680;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 674;
} else {
return 671;
}
} else {
if (get_bit()) {
return 616;
} else {
return 613;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 591;
} else {
return 585;
}
} else {
if (get_bit()) {
return 581;
} else {
return 574;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 568;
} else {
return 531;
}
} else {
if (get_bit()) {
return 526;
} else {
return 521;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 507;
} else {
return 455;
}
} else {
if (get_bit()) {
return 450;
} else {
return 446;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 439;
} else {
return 434;
}
} else {
if (get_bit()) {
return 397;
} else {
return 395;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 381;
} else {
return 367;
}
} else {
if (get_bit()) {
return 349;
} else {
return 340;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 334;
} else {
return 312;
}
} else {
if (get_bit()) {
return 309;
} else {
return 295;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 289;
} else {
return 267;
}
} else {
if (get_bit()) {
return 246;
} else {
return 220;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 209;
} else {
return 114;
}
} else {
return 3964;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3899;
} else {
return 3878;
}
} else {
if (get_bit()) {
return 3769;
} else {
return 3760;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3660;
} else {
return 3647;
}
} else {
if (get_bit()) {
return 3622;
} else {
return 3601;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3598;
} else {
return 3568;
}
} else {
if (get_bit()) {
return 3540;
} else {
return 3537;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3536;
} else {
return 3533;
}
} else {
if (get_bit()) {
return 3524;
} else {
return 3511;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3485;
} else {
return 3391;
}
} else {
if (get_bit()) {
return 3292;
} else {
return 3281;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3262;
} else {
return 3240;
}
} else {
if (get_bit()) {
return 3144;
} else {
return 3055;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2991;
} else {
return 2873;
}
} else {
if (get_bit()) {
return 2751;
} else {
return 2732;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2700;
} else {
return 2668;
}
} else {
if (get_bit()) {
return 2594;
} else {
return 2592;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2568;
} else {
return 2557;
}
} else {
if (get_bit()) {
return 2487;
} else {
return 2368;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2354;
} else {
return 2352;
}
} else {
if (get_bit()) {
return 2296;
} else {
return 2274;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2268;
} else {
return 2231;
}
} else {
if (get_bit()) {
return 2175;
} else {
return 2167;
}
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2151;
} else {
return 2144;
}
} else {
if (get_bit()) {
return 2070;
} else {
return 2059;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2034;
} else {
return 2022;
}
} else {
if (get_bit()) {
return 2013;
} else {
return 1969;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1937;
} else {
return 1913;
}
} else {
if (get_bit()) {
return 1912;
} else {
return 1903;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1876;
} else {
return 1857;
}
} else {
if (get_bit()) {
return 1852;
} else {
return 1832;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1815;
} else {
return 1776;
}
} else {
if (get_bit()) {
return 1732;
} else {
return 1683;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1676;
} else {
return 1665;
}
} else {
if (get_bit()) {
return 1614;
} else {
return 1576;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1222;
} else {
return 1136;
}
} else {
if (get_bit()) {
return 1132;
} else {
return 1101;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1066;
} else {
return 1055;
}
} else {
if (get_bit()) {
return 1039;
} else {
return 1031;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1021;
} else {
return 1017;
}
} else {
if (get_bit()) {
return 1014;
} else {
return 972;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 944;
} else {
return 926;
}
} else {
if (get_bit()) {
return 916;
} else {
return 820;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 807;
} else {
return 790;
}
} else {
if (get_bit()) {
return 759;
} else {
return 704;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 626;
} else {
return 624;
}
} else {
if (get_bit()) {
return 537;
} else {
return 527;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 497;
} else {
return 495;
}
} else {
if (get_bit()) {
return 480;
} else {
return 435;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 376;
} else {
return 356;
}
} else {
if (get_bit()) {
return 342;
} else {
return 303;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 253;
} else {
return 249;
}
} else {
if (get_bit()) {
return 205;
} else {
return 193;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 190;
} else {
return 57;
}
} else {
return 3937;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3908;
} else {
return 3828;
}
} else {
if (get_bit()) {
return 3805;
} else {
return 3729;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3715;
} else {
return 3618;
}
} else {
if (get_bit()) {
return 3541;
} else {
return 3392;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3329;
} else {
return 3306;
}
} else {
if (get_bit()) {
return 3267;
} else {
return 3266;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3216;
} else {
return 3143;
}
} else {
if (get_bit()) {
return 3059;
} else {
return 3052;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3020;
} else {
return 2796;
}
} else {
if (get_bit()) {
return 2535;
} else {
return 2423;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2300;
} else {
return 2289;
}
} else {
if (get_bit()) {
return 2243;
} else {
return 2192;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2066;
} else {
return 1806;
}
} else {
if (get_bit()) {
return 1795;
} else {
return 1672;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1591;
} else {
return 1344;
}
} else {
if (get_bit()) {
return 1075;
} else {
return 1026;
}
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1009;
} else {
return 814;
}
} else {
if (get_bit()) {
return 630;
} else {
return 566;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 559;
} else {
return 558;
}
} else {
if (get_bit()) {
return 448;
} else {
return 308;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 300;
} else {
return 286;
}
} else {
if (get_bit()) {
return 124;
} else {
return 120;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 69;
} else {
return 42;
}
} else {
return 4045;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3939;
} else {
return 3635;
}
} else {
if (get_bit()) {
return 3596;
} else {
return 3054;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2999;
} else {
return 2866;
}
} else {
if (get_bit()) {
return 2799;
} else {
return 2441;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1783;
} else {
return 1766;
}
} else {
if (get_bit()) {
return 1654;
} else {
return 751;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 584;
} else {
return 562;
}
} else {
if (get_bit()) {
return 513;
} else {
return 263;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 113;
} else {
return 24;
}
} else {
return 4077;
}
} else {
if (get_bit()) {
return 3300;
} else {
return 3299;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3142;
} else {
return 3089;
}
} else {
if (get_bit()) {
return 3084;
} else {
return 2972;
}
}
} else {
if (get_bit()) {
return 4085;
} else {
return 3214;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1984;
} else {
return 1892;
}
} else {
if (get_bit()) {
return 479;
} else {
return 62;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 818;
} else {
return 35;
}
} else {
return 279;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3007;
} else {
return 1126;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 529;
} else {
return 4062;
}
} else {
return 3001;
}
} else {
if (get_bit()) {
return 2284;
} else {
return 1160;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 921;
} else {
return 806;
}
} else {
return 1894;
}
} else {
return 2049;
}
}
}
}
} else {
return 4064;
}
} else {
return 3784;
}
} else {
return 136;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 31;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1638;
} else {
if (get_bit()) {
return 2046;
} else {
if (get_bit()) {
return 1772;
} else {
return 1651;
}
}
}
} else {
return 3583;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1910;
} else {
return 563;
}
} else {
if (get_bit()) {
return 34;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3480;
} else {
return 2302;
}
} else {
if (get_bit()) {
return 2295;
} else {
return 2112;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2079;
} else {
return 1909;
}
} else {
if (get_bit()) {
return 1056;
} else {
return 927;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 892;
} else {
return 510;
}
} else {
return 4090;
}
} else {
if (get_bit()) {
return 3780;
} else {
return 3687;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3304;
} else {
return 3171;
}
} else {
if (get_bit()) {
return 2359;
} else {
return 141;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2028;
} else {
return 48;
}
} else {
return 200;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2320;
} else {
return 1224;
}
} else {
return 1092;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 50;
} else {
if (get_bit()) {
if (get_bit()) {
return 21;
} else {
return 4053;
}
} else {
return 4065;
}
}
} else {
return 1127;
}
} else {
if (get_bit()) {
return 955;
} else {
return 792;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 620;
} else {
return 268;
}
} else {
return 2463;
}
}
}
} else {
return 3071;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4060;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4008;
} else {
return 3960;
}
} else {
if (get_bit()) {
return 3871;
} else {
return 3863;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3777;
} else {
return 3587;
}
} else {
if (get_bit()) {
return 3138;
} else {
return 2879;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2543;
} else {
return 2269;
}
} else {
if (get_bit()) {
return 2223;
} else {
return 2038;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1399;
} else {
return 1120;
}
} else {
if (get_bit()) {
return 1016;
} else {
return 872;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 608;
} else {
return 241;
}
} else {
return 3821;
}
} else {
if (get_bit()) {
return 3818;
} else {
return 3585;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3289;
} else {
return 3187;
}
} else {
if (get_bit()) {
return 2960;
} else {
return 2524;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2367;
} else {
return 2055;
}
} else {
if (get_bit()) {
return 2045;
} else {
return 1664;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1135;
} else {
return 1004;
}
} else {
if (get_bit()) {
return 1000;
} else {
return 783;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3920;
} else {
return 2448;
}
} else {
if (get_bit()) {
return 1015;
} else {
return 799;
}
}
} else {
if (get_bit()) {
return 3201;
} else {
return 1740;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1636;
} else {
return 64;
}
} else {
return 68;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 46;
} else {
if (get_bit()) {
return 196;
} else {
if (get_bit()) {
return 20;
} else {
if (get_bit()) {
return 4026;
} else {
return 3988;
}
}
}
}
} else {
return 3296;
}
} else {
return 4046;
}
} else {
if (get_bit()) {
return 3872;
} else {
if (get_bit()) {
if (get_bit()) {
return 2193;
} else {
return 1811;
}
} else {
if (get_bit()) {
return 1635;
} else {
return 876;
}
}
}
}
} else {
if (get_bit()) {
return 3808;
} else {
return 238;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4086;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3832;
} else {
return 3472;
}
} else {
if (get_bit()) {
return 3203;
} else {
return 3175;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2961;
} else {
return 904;
}
} else {
if (get_bit()) {
return 398;
} else {
return 270;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3566;
} else {
return 3315;
}
} else {
if (get_bit()) {
return 2815;
} else {
return 2203;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3686;
} else {
return 2432;
}
} else {
return 3904;
}
} else {
if (get_bit()) {
return 49;
} else {
if (get_bit()) {
return 32;
} else {
if (get_bit()) {
return 3345;
} else {
return 2460;
}
}
}
}
}
}
}
}
} else {
return 272;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17;
} else {
return 3959;
}
} else {
if (get_bit()) {
return 3823;
} else {
return 2176;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3888;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1230;
} else {
return 72;
}
} else {
return 3980;
}
} else {
return 3277;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2444;
} else {
if (get_bit()) {
return 18;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3971;
} else {
return 3948;
}
} else {
if (get_bit()) {
return 3809;
} else {
return 3804;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3801;
} else {
return 3754;
}
} else {
if (get_bit()) {
return 3721;
} else {
return 3702;
}
}
}
}
}
} else {
return 1824;
}
}
} else {
return 4089;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3695;
} else {
return 3599;
}
} else {
if (get_bit()) {
return 3591;
} else {
return 3515;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3465;
} else {
return 3383;
}
} else {
if (get_bit()) {
return 3202;
} else {
return 3076;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3056;
} else {
return 2975;
}
} else {
if (get_bit()) {
return 2971;
} else {
return 2730;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2544;
} else {
return 2521;
}
} else {
if (get_bit()) {
return 2502;
} else {
return 2500;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2312;
} else {
return 2242;
}
} else {
if (get_bit()) {
return 2218;
} else {
return 2199;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2183;
} else {
return 2178;
}
} else {
if (get_bit()) {
return 2114;
} else {
return 2086;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2036;
} else {
return 1971;
}
} else {
if (get_bit()) {
return 1944;
} else {
return 1932;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1743;
} else {
return 1299;
}
} else {
if (get_bit()) {
return 1248;
} else {
return 1111;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1103;
} else {
return 912;
}
} else {
if (get_bit()) {
return 840;
} else {
return 828;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 801;
} else {
return 775;
}
} else {
if (get_bit()) {
return 772;
} else {
return 716;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 554;
} else {
return 524;
}
} else {
if (get_bit()) {
return 515;
} else {
return 514;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 492;
} else {
return 366;
}
} else {
if (get_bit()) {
return 343;
} else {
return 278;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 265;
} else {
return 187;
}
} else {
if (get_bit()) {
return 174;
} else {
return 144;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 130;
} else {
return 118;
}
} else {
if (get_bit()) {
return 104;
} else {
return 43;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4059;
} else {
return 4051;
}
} else {
if (get_bit()) {
return 3995;
} else {
return 3744;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3726;
} else {
return 3575;
}
} else {
if (get_bit()) {
return 3103;
} else {
return 3039;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2116;
} else {
return 1790;
}
} else {
if (get_bit()) {
return 1569;
} else {
return 1059;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1011;
} else {
return 968;
}
} else {
if (get_bit()) {
return 830;
} else {
return 803;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 580;
} else {
return 571;
}
} else {
if (get_bit()) {
return 548;
} else {
return 443;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 384;
} else {
return 316;
}
} else {
if (get_bit()) {
return 230;
} else {
return 227;
}
}
} else {
if (get_bit()) {
return 4033;
} else {
return 2033;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1983;
} else {
return 1826;
}
} else {
if (get_bit()) {
return 920;
} else {
return 878;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 804;
} else {
return 243;
}
} else {
return 3785;
}
} else {
if (get_bit()) {
return 3231;
} else {
return 2510;
}
}
} else {
if (get_bit()) {
return 4047;
} else {
return 1262;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3270;
} else {
return 3209;
}
} else {
if (get_bit()) {
return 2177;
} else {
return 1918;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1904;
} else {
if (get_bit()) {
return 281;
} else {
if (get_bit()) {
return 802;
} else {
if (get_bit()) {
if (get_bit()) {
return 36;
} else {
return 3983;
}
} else {
return 3473;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3225;
} else {
return 1842;
}
} else {
if (get_bit()) {
return 1584;
} else {
return 870;
}
}
} else {
if (get_bit()) {
return 3703;
} else {
return 1587;
}
}
} else {
if (get_bit()) {
return 304;
} else {
if (get_bit()) {
return 25;
} else {
if (get_bit()) {
return 10;
} else {
if (get_bit()) {
return 2973;
} else {
return 2052;
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3268;
} else {
if (get_bit()) {
return 550;
} else {
if (get_bit()) {
if (get_bit()) {
return 2031;
} else {
return 1297;
}
} else {
if (get_bit()) {
return 908;
} else {
return 463;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 411;
} else {
return 364;
}
} else {
return 1849;
}
} else {
return 3827;
}
} else {
if (get_bit()) {
return 3080;
} else {
return 1663;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 223;
} else {
if (get_bit()) {
if (get_bit()) {
return 1152;
} else {
return 3987;
}
} else {
return 4068;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2030;
} else {
if (get_bit()) {
return 3810;
} else {
return 3528;
}
}
} else {
return 4061;
}
}
}
}
}
}
} else {
return 1919;
}
} else {
if (get_bit()) {
return 4078;
} else {
return 2252;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1843;
} else {
return 3278;
}
} else {
if (get_bit()) {
return 817;
} else {
return 2188;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 307;
} else {
return 823;
}
} else {
if (get_bit()) {
return 1907;
} else {
if (get_bit()) {
return 207;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2248;
} else {
if (get_bit()) {
if (get_bit()) {
return 3814;
} else {
return 1088;
}
} else {
return 3857;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2865;
} else {
return 1728;
}
} else {
return 392;
}
} else {
if (get_bit()) {
return 236;
} else {
if (get_bit()) {
return 881;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 28;
} else {
if (get_bit()) {
if (get_bit()) {
return 77;
} else {
return 4054;
}
} else {
return 4075;
}
}
} else {
return 4073;
}
} else {
if (get_bit()) {
return 4052;
} else {
return 4036;
}
}
}
}
}
} else {
if (get_bit()) {
return 4048;
} else {
return 4084;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2508;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4029;
} else {
return 4028;
}
} else {
if (get_bit()) {
return 3890;
} else {
return 3752;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3185;
} else {
return 3169;
}
} else {
if (get_bit()) {
return 3120;
} else {
return 3079;
}
}
}
}
} else {
return 2867;
}
} else {
if (get_bit()) {
return 1632;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2835;
} else {
return 2431;
}
} else {
if (get_bit()) {
return 2278;
} else {
return 2054;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1979;
} else {
return 1977;
}
} else {
if (get_bit()) {
return 1920;
} else {
return 1823;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1247;
} else {
return 1007;
}
} else {
if (get_bit()) {
return 797;
} else {
return 703;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 648;
} else {
return 504;
}
} else {
if (get_bit()) {
return 374;
} else {
return 147;
}
}
}
}
}
}
}
}
} else {
return 1840;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 887;
} else {
return 3310;
}
} else {
if (get_bit()) {
return 275;
} else {
return 785;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 784;
} else {
return 140;
}
} else {
if (get_bit()) {
return 3272;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3976;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 138;
} else {
return 66;
}
} else {
return 3807;
}
} else {
if (get_bit()) {
return 3475;
} else {
return 3211;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3087;
} else {
return 2956;
}
} else {
if (get_bit()) {
return 2483;
} else {
return 1102;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1058;
} else {
return 520;
}
} else {
if (get_bit()) {
return 508;
} else {
return 285;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 258;
} else {
return 100;
}
} else {
return 3174;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3075;
} else {
return 1902;
}
} else {
if (get_bit()) {
return 408;
} else {
return 315;
}
}
} else {
if (get_bit()) {
return 3073;
} else {
if (get_bit()) {
return 252;
} else {
return 2952;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3273;
} else {
if (get_bit()) {
return 2491;
} else {
return 864;
}
}
} else {
return 4082;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 264;
} else {
if (get_bit()) {
if (get_bit()) {
return 318;
} else {
return 54;
}
} else {
return 3824;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2044;
} else {
return 894;
}
} else {
return 3648;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11;
} else {
if (get_bit()) {
return 825;
} else {
return 3954;
}
}
} else {
return 2191;
}
}
}
} else {
return 206;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 128;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1906;
} else {
return 1100;
}
} else {
if (get_bit()) {
return 793;
} else {
if (get_bit()) {
if (get_bit()) {
return 4071;
} else {
return 4023;
}
} else {
if (get_bit()) {
return 3313;
} else {
return 3298;
}
}
}
}
} else {
return 119;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3063;
} else {
return 2935;
}
} else {
if (get_bit()) {
return 2688;
} else {
return 2050;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1890;
} else {
return 748;
}
} else {
if (get_bit()) {
return 496;
} else {
return 399;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4000;
} else {
return 3632;
}
} else {
if (get_bit()) {
return 3168;
} else {
return 2024;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 274;
} else {
return 199;
}
} else {
return 3958;
}
} else {
return 3003;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2304;
} else {
return 9;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 79;
} else {
if (get_bit()) {
return 2355;
} else {
if (get_bit()) {
return 99;
} else {
if (get_bit()) {
return 129;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3951;
} else {
return 3924;
}
} else {
if (get_bit()) {
return 3901;
} else {
return 3880;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3873;
} else {
return 3865;
}
} else {
if (get_bit()) {
return 3800;
} else {
return 3792;
}
}
}
}
}
}
}
} else {
if (get_bit()) {
return 3895;
} else {
if (get_bit()) {
return 3319;
} else {
if (get_bit()) {
return 3942;
} else {
return 1143;
}
}
}
}
}
} else {
return 51;
}
}
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3276;
} else {
return 3822;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3788;
} else {
return 3311;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 204;
} else {
if (get_bit()) {
return 3790;
} else {
if (get_bit()) {
if (get_bit()) {
return 3532;
} else {
return 102;
}
} else {
return 1791;
}
}
}
} else {
return 3889;
}
} else {
return 63;
}
} else {
return 3820;
}
}
} else {
return 2184;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3208;
} else {
return 3955;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3264;
} else {
return 816;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13;
} else {
return 4027;
}
} else {
if (get_bit()) {
return 70;
} else {
if (get_bit()) {
return 2244;
} else {
if (get_bit()) {
return 153;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3779;
} else {
return 3761;
}
} else {
if (get_bit()) {
return 3758;
} else {
return 3737;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3728;
} else {
return 3705;
}
} else {
if (get_bit()) {
return 3655;
} else {
return 3615;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3576;
} else {
return 3558;
}
} else {
if (get_bit()) {
return 3526;
} else {
return 3425;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3415;
} else {
return 3412;
}
} else {
if (get_bit()) {
return 3377;
} else {
return 3376;
}
}
}
}
}
}
}
}
} else {
return 305;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4070;
} else {
return 1634;
}
} else {
return 959;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1094;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3336;
} else {
return 3314;
}
} else {
if (get_bit()) {
return 3297;
} else {
return 3255;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3246;
} else {
return 3224;
}
} else {
if (get_bit()) {
return 3207;
} else {
return 3204;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3182;
} else {
return 3139;
}
} else {
if (get_bit()) {
return 3105;
} else {
return 3081;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3069;
} else {
return 3068;
}
} else {
if (get_bit()) {
return 3064;
} else {
return 3048;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3040;
} else {
return 3038;
}
} else {
if (get_bit()) {
return 2942;
} else {
return 2931;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2918;
} else {
return 2875;
}
} else {
if (get_bit()) {
return 2839;
} else {
return 2828;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2764;
} else {
return 2747;
}
} else {
if (get_bit()) {
return 2722;
} else {
return 2598;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2519;
} else {
return 2481;
}
} else {
if (get_bit()) {
return 2462;
} else {
return 2453;
}
}
}
}
}
}
} else {
return 1855;
}
}
} else {
return 2559;
}
}
}
} else {
if (get_bit()) {
return 3776;
} else {
return 55;
}
}
} else {
return 768;
}
}
} else {
return 819;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19;
} else {
return 895;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2447;
} else {
return 2445;
}
} else {
if (get_bit()) {
return 2433;
} else {
return 2430;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2428;
} else {
return 2412;
}
} else {
if (get_bit()) {
return 2358;
} else {
return 2348;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2342;
} else {
return 2301;
}
} else {
if (get_bit()) {
return 2273;
} else {
return 2241;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2227;
} else {
return 2163;
}
} else {
if (get_bit()) {
return 2110;
} else {
return 2081;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2020;
} else {
return 2003;
}
} else {
if (get_bit()) {
return 1999;
} else {
return 1998;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1976;
} else {
return 1975;
}
} else {
if (get_bit()) {
return 1934;
} else {
return 1828;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1817;
} else {
return 1812;
}
} else {
if (get_bit()) {
return 1784;
} else {
return 1782;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1741;
} else {
return 1657;
}
} else {
if (get_bit()) {
return 1601;
} else {
return 1595;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1579;
} else {
return 1555;
}
} else {
if (get_bit()) {
return 1539;
} else {
return 1367;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1117;
} else {
return 1093;
}
} else {
if (get_bit()) {
return 1089;
} else {
return 1036;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 990;
} else {
return 913;
}
} else {
if (get_bit()) {
return 900;
} else {
return 826;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 808;
} else {
return 789;
}
} else {
if (get_bit()) {
return 701;
} else {
return 687;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 686;
} else {
return 641;
}
} else {
if (get_bit()) {
return 582;
} else {
return 519;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 518;
} else {
return 509;
}
} else {
if (get_bit()) {
return 471;
} else {
return 456;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 414;
} else {
return 370;
}
} else {
if (get_bit()) {
return 332;
} else {
return 328;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 320;
} else {
return 313;
}
} else {
if (get_bit()) {
return 302;
} else {
return 296;
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 251;
} else {
return 242;
}
} else {
if (get_bit()) {
return 203;
} else {
return 201;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 194;
} else {
return 171;
}
} else {
if (get_bit()) {
return 145;
} else {
return 116;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 97;
} else {
return 93;
}
} else {
if (get_bit()) {
return 73;
} else {
return 65;
}
}
} else {
if (get_bit()) {
return 4010;
} else {
return 3965;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3943;
} else {
return 3817;
}
} else {
if (get_bit()) {
return 3803;
} else {
return 3787;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3692;
} else {
return 3603;
}
} else {
if (get_bit()) {
return 3287;
} else {
return 3274;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3183;
} else {
return 3135;
}
} else {
if (get_bit()) {
return 3121;
} else {
return 3016;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2992;
} else {
return 2728;
}
} else {
if (get_bit()) {
return 2556;
} else {
return 2526;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2494;
} else {
return 2328;
}
} else {
if (get_bit()) {
return 2150;
} else {
return 2145;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2124;
} else {
return 2080;
}
} else {
if (get_bit()) {
return 2015;
} else {
return 1981;
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1896;
} else {
return 1895;
}
} else {
if (get_bit()) {
return 1891;
} else {
return 1872;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1846;
} else {
return 1737;
}
} else {
if (get_bit()) {
return 1640;
} else {
return 1606;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1599;
} else {
return 1574;
}
} else {
if (get_bit()) {
return 1548;
} else {
return 1503;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1364;
} else {
return 1278;
}
} else {
if (get_bit()) {
return 1245;
} else {
return 1119;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1040;
} else {
return 975;
}
} else {
if (get_bit()) {
return 911;
} else {
return 824;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 812;
} else {
return 788;
}
} else {
if (get_bit()) {
return 652;
} else {
return 638;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 611;
} else {
return 516;
}
} else {
if (get_bit()) {
return 488;
} else {
return 369;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 352;
} else {
return 269;
}
} else {
if (get_bit()) {
return 228;
} else {
return 152;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 131;
} else {
return 56;
}
} else {
return 4035;
}
} else {
if (get_bit()) {
return 4018;
} else {
return 3819;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3447;
} else {
return 3320;
}
} else {
if (get_bit()) {
return 2848;
} else {
return 2558;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2305;
} else {
return 2275;
}
} else {
if (get_bit()) {
return 2118;
} else {
return 2099;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1917;
} else {
return 1873;
}
} else {
if (get_bit()) {
return 1768;
} else {
return 1742;
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1537;
} else {
return 1124;
}
} else {
if (get_bit()) {
return 1095;
} else {
return 1057;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1041;
} else {
return 910;
}
} else {
if (get_bit()) {
return 896;
} else {
return 782;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 771;
} else {
return 292;
}
} else {
if (get_bit()) {
return 156;
} else {
return 30;
}
}
} else {
if (get_bit()) {
return 3940;
} else {
return 3854;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3544;
} else {
return 3535;
}
} else {
if (get_bit()) {
return 3324;
} else {
return 2291;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2205;
} else {
return 1544;
}
} else {
if (get_bit()) {
return 1216;
} else {
return 1096;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 991;
} else {
return 882;
}
} else {
if (get_bit()) {
return 627;
} else {
return 588;
}
}
} else {
if (get_bit()) {
return 2525;
} else {
return 750;
}
}
} else {
return 3680;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 544;
} else {
return 39;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3848;
} else {
return 2459;
}
} else {
return 3992;
}
}
} else {
return 2039;
}
}
} else {
if (get_bit()) {
return 4044;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 38;
} else {
if (get_bit()) {
return 2067;
} else {
return 2065;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 880;
} else {
return 631;
}
} else {
return 3549;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 380;
} else {
return 3969;
}
} else {
return 3864;
}
} else {
if (get_bit()) {
return 1647;
} else {
return 1644;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 953;
} else {
return 371;
}
} else {
return 2969;
}
}
} else {
if (get_bit()) {
return 2816;
} else {
if (get_bit()) {
return 1775;
} else {
return 3326;
}
}
}
}
}
}
} else {
if (get_bit()) {
return 2255;
} else {
if (get_bit()) {
if (get_bit()) {
return 3308;
} else {
if (get_bit()) {
if (get_bit()) {
return 4056;
} else {
return 1888;
}
} else {
if (get_bit()) {
return 103;
} else {
if (get_bit()) {
return 306;
} else {
return 254;
}
}
}
}
} else {
if (get_bit()) {
return 3838;
} else {
if (get_bit()) {
return 3936;
} else {
if (get_bit()) {
return 3791;
} else {
return 4016;
}
}
}
}
}
}
} else {
return 12;
}
}
} else {
return 1911;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 273;
} else {
if (get_bit()) {
if (get_bit()) {
return 3200;
} else {
return 4083;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4032;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3091;
} else {
return 2943;
}
} else {
if (get_bit()) {
return 1139;
} else {
return 1032;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 960;
} else {
return 796;
}
} else {
if (get_bit()) {
return 401;
} else {
return 260;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3683;
} else {
return 175;
}
} else {
return 3859;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3464;
} else {
return 2189;
}
} else {
if (get_bit()) {
return 2051;
} else {
return 639;
}
}
}
} else {
return 1847;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 115;
} else {
if (get_bit()) {
return 22;
} else {
if (get_bit()) {
return 112;
} else {
if (get_bit()) {
if (get_bit()) {
return 40;
} else {
return 4043;
}
} else {
return 4038;
}
}
}
}
} else {
return 78;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3903;
} else {
return 3836;
}
} else {
if (get_bit()) {
return 3815;
} else {
if (get_bit()) {
return 2511;
} else {
return 2063;
}
}
}
}
} else {
return 3212;
}
}
} else {
return 4040;
}
}
} else {
return 3327;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 787;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1800;
} else {
return 1020;
}
} else {
return 1851;
}
} else {
return 767;
}
} else {
if (get_bit()) {
return 191;
} else {
if (get_bit()) {
return 776;
} else {
return 3534;
}
}
}
}
} else {
if (get_bit()) {
return 3816;
} else {
if (get_bit()) {
if (get_bit()) {
return 47;
} else {
return 1600;
}
} else {
if (get_bit()) {
return 192;
} else {
if (get_bit()) {
return 547;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3950;
} else {
return 3847;
}
} else {
if (get_bit()) {
return 3698;
} else {
return 3519;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3487;
} else {
return 3468;
}
} else {
if (get_bit()) {
return 3263;
} else {
return 3088;
}
}
}
}
}
}
}
}
} else {
if (get_bit()) {
return 16;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 827;
} else {
return 110;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3036;
} else {
return 2551;
}
} else {
if (get_bit()) {
return 2353;
} else {
return 2327;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2222;
} else {
return 2147;
}
} else {
if (get_bit()) {
return 1948;
} else {
return 1877;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1361;
} else {
return 1296;
}
} else {
if (get_bit()) {
return 1073;
} else {
return 640;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 460;
} else {
return 368;
}
} else {
if (get_bit()) {
return 284;
} else {
return 195;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 135;
} else {
return 52;
}
} else {
return 2696;
}
} else {
if (get_bit()) {
return 2247;
} else {
return 1260;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1025;
} else {
return 884;
}
} else {
if (get_bit()) {
return 503;
} else {
return 294;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 290;
} else {
return 277;
}
} else {
return 3852;
}
} else {
if (get_bit()) {
return 2451;
} else {
return 2253;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2016;
} else {
return 382;
}
} else {
return 561;
}
}
} else {
return 3831;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 883;
} else {
return 2056;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1279;
} else {
if (get_bit()) {
return 2246;
} else {
if (get_bit()) {
return 3896;
} else {
return 3696;
}
}
}
} else {
return 287;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 447;
} else {
if (get_bit()) {
if (get_bit()) {
return 3217;
} else {
return 2279;
}
} else {
if (get_bit()) {
return 1900;
} else {
return 612;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 132;
} else {
return 96;
}
} else {
return 280;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5;
} else {
if (get_bit()) {
return 3963;
} else {
return 3938;
}
}
} else {
return 3855;
}
}
}
}
}
} else {
return 319;
}
}
} else {
return 3072;
}
} else {
if (get_bit()) {
return 4076;
} else {
return 3;
}
}
} else {
if (get_bit()) {
return 4080;
} else {
if (get_bit()) {
return 4092;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4079;
} else {
return 2;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 257;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3481;
} else {
return 1263;
}
} else {
if (get_bit()) {
return 137;
} else {
if (get_bit()) {
if (get_bit()) {
return 3811;
} else {
return 2993;
}
} else {
if (get_bit()) {
return 2864;
} else {
return 2200;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2043;
} else {
return 924;
}
} else {
if (get_bit()) {
return 868;
} else {
return 545;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 248;
} else {
return 139;
}
} else {
return 3592;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2187;
} else {
return 413;
}
} else {
if (get_bit()) {
return 108;
} else {
return 95;
}
}
}
}
}
} else {
return 3891;
}
}
} else {
return 1792;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15;
} else {
return 255;
}
} else {
if (get_bit()) {
return 3840;
} else {
if (get_bit()) {
return 1023;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4031;
} else {
return 3616;
}
} else {
if (get_bit()) {
return 2832;
} else {
return 2461;
}
}
} else {
if (get_bit()) {
return 1568;
} else {
if (get_bit()) {
return 1585;
} else {
return 1022;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3551;
} else {
return 2495;
}
} else {
return 159;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1639;
} else {
if (get_bit()) {
if (get_bit()) {
return 3582;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4034;
} else {
return 4030;
}
} else {
if (get_bit()) {
return 3743;
} else {
return 3586;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3579;
} else {
return 3571;
}
} else {
if (get_bit()) {
return 3564;
} else {
return 3443;
}
}
}
}
} else {
return 3456;
}
}
} else {
if (get_bit()) {
return 2527;
} else {
return 1646;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3441;
} else {
return 3340;
}
} else {
if (get_bit()) {
return 3229;
} else {
return 3199;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3172;
} else {
return 3150;
}
} else {
if (get_bit()) {
return 3137;
} else {
return 3123;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3078;
} else {
return 3074;
}
} else {
if (get_bit()) {
return 3008;
} else {
return 3002;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2958;
} else {
return 2934;
}
} else {
if (get_bit()) {
return 2854;
} else {
return 2572;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2512;
} else {
return 2504;
}
} else {
if (get_bit()) {
return 2489;
} else {
return 2478;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2331;
} else {
return 2329;
}
} else {
if (get_bit()) {
return 2249;
} else {
return 2238;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2206;
} else {
return 2102;
}
} else {
if (get_bit()) {
return 2094;
} else {
return 2037;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2009;
} else {
return 1853;
}
} else {
if (get_bit()) {
return 1825;
} else {
return 1767;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1650;
} else {
return 1615;
}
} else {
if (get_bit()) {
return 1605;
} else {
return 1553;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1395;
} else {
return 1331;
}
} else {
if (get_bit()) {
return 1137;
} else {
return 1043;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1027;
} else {
return 974;
}
} else {
if (get_bit()) {
return 885;
} else {
return 855;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 821;
} else {
return 786;
}
} else {
if (get_bit()) {
return 770;
} else {
return 552;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 499;
} else {
return 477;
}
} else {
if (get_bit()) {
return 403;
} else {
return 393;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 360;
} else {
return 322;
}
} else {
if (get_bit()) {
return 244;
} else {
return 221;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3997;
} else {
return 3957;
}
} else {
if (get_bit()) {
return 3900;
} else {
return 3894;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3874;
} else {
return 3455;
}
} else {
if (get_bit()) {
return 3291;
} else {
return 3275;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3271;
} else {
return 3265;
}
} else {
if (get_bit()) {
return 3037;
} else {
return 3000;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2824;
} else {
return 2735;
}
} else {
if (get_bit()) {
return 2720;
} else {
return 2280;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2057;
} else {
return 2041;
}
} else {
if (get_bit()) {
return 1996;
} else {
return 1804;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1764;
} else {
return 1760;
}
} else {
if (get_bit()) {
return 1090;
} else {
return 1028;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 832;
} else {
return 712;
}
} else {
if (get_bit()) {
return 610;
} else {
return 494;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 351;
} else {
return 291;
}
} else {
return 3999;
}
} else {
if (get_bit()) {
return 3711;
} else {
return 3520;
}
}
}
}
}
}
}
} else {
if (get_bit()) {
return 4;
} else {
return 3279;
}
}
} else {
return 142;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4081;
} else {
return 2287;
}
} else {
if (get_bit()) {
return 14;
} else {
return 1808;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2179;
} else {
return 2062;
}
} else {
if (get_bit()) {
return 1848;
} else {
return 1151;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1006;
} else {
return 925;
}
} else {
if (get_bit()) {
return 576;
} else {
return 134;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3713;
} else {
return 3697;
}
} else {
if (get_bit()) {
return 528;
} else {
return 198;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 822;
} else {
return 396;
}
} else {
if (get_bit()) {
return 240;
} else {
if (get_bit()) {
if (get_bit()) {
return 59;
} else {
return 4066;
}
} else {
return 2798;
}
}
}
}
} else {
if (get_bit()) {
return 1228;
} else {
if (get_bit()) {
return 2201;
} else {
if (get_bit()) {
if (get_bit()) {
return 1134;
} else {
return 33;
}
} else {
return 27;
}
}
}
}
} else {
return 1024;
}
} else {
if (get_bit()) {
return 831;
} else {
if (get_bit()) {
if (get_bit()) {
return 1655;
} else {
if (get_bit()) {
return 3302;
} else {
if (get_bit()) {
return 3841;
} else {
return 3140;
}
}
}
} else {
return 2457;
}
}
}
} else {
return 3953;
}
} else {
return 2254;
}
}
} else {
return 256;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3952;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2060;
} else {
return 2032;
}
} else {
return 4057;
}
} else {
if (get_bit()) {
return 614;
} else {
return 4025;
}
}
} else {
return 1809;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 409;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3837;
} else {
return 3550;
}
} else {
if (get_bit()) {
return 3483;
} else {
return 3347;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3184;
} else {
return 2186;
}
} else {
if (get_bit()) {
return 2064;
} else {
return 1992;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1916;
} else {
return 575;
}
} else {
if (get_bit()) {
return 157;
} else {
return 155;
}
}
} else {
if (get_bit()) {
return 3835;
} else {
return 3684;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3170;
} else {
return 2071;
}
} else {
if (get_bit()) {
return 1552;
} else {
return 224;
}
}
}
}
} else {
if (get_bit()) {
return 3984;
} else {
if (get_bit()) {
if (get_bit()) {
return 71;
} else {
return 1856;
}
} else {
return 3985;
}
}
}
}
} else {
if (get_bit()) {
return 512;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 415;
} else {
return 4017;
}
} else {
return 111;
}
} else {
if (get_bit()) {
return 3328;
} else {
if (get_bit()) {
return 2456;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 44;
} else {
if (get_bit()) {
if (get_bit()) {
return 87;
} else {
if (get_bit()) {
if (get_bit()) {
return 4015;
} else {
return 4014;
}
} else {
if (get_bit()) {
return 4006;
} else {
return 4003;
}
}
}
} else {
return 4067;
}
}
} else {
return 4041;
}
} else {
if (get_bit()) {
return 3956;
} else {
return 3843;
}
}
}
}
}
}
}
}
} else {
return 1841;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2303;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 76;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3825;
} else {
return 1571;
}
} else {
if (get_bit()) {
return 1122;
} else {
return 780;
}
}
} else {
if (get_bit()) {
return 2995;
} else {
return 2968;
}
}
}
} else {
if (get_bit()) {
return 2240;
} else {
if (get_bit()) {
if (get_bit()) {
return 283;
} else {
return 3724;
}
} else {
if (get_bit()) {
return 3312;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4055;
} else {
return 3961;
}
} else {
if (get_bit()) {
return 3921;
} else {
return 3868;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3826;
} else {
return 3782;
}
} else {
if (get_bit()) {
return 3694;
} else {
return 3681;
}
}
}
}
}
}
}
} else {
return 4093;
}
} else {
if (get_bit()) {
return 3967;
} else {
if (get_bit()) {
if (get_bit()) {
return 2321;
} else {
return 1774;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3600;
} else {
return 3580;
}
} else {
if (get_bit()) {
return 3484;
} else {
return 3379;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3325;
} else {
return 3323;
}
} else {
if (get_bit()) {
return 3223;
} else {
return 3210;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3148;
} else {
return 3086;
}
} else {
if (get_bit()) {
return 2994;
} else {
return 2850;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2734;
} else {
return 2542;
}
} else {
if (get_bit()) {
return 2446;
} else {
return 2235;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1860;
} else {
return 1820;
}
} else {
if (get_bit()) {
return 1807;
} else {
return 1649;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1648;
} else {
return 1407;
}
} else {
if (get_bit()) {
return 1360;
} else {
return 1271;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1164;
} else {
return 947;
}
} else {
if (get_bit()) {
return 879;
} else {
return 795;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 766;
} else {
return 341;
}
} else {
return 3966;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3833;
} else {
return 3830;
}
} else {
if (get_bit()) {
return 3727;
} else {
return 3191;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3095;
} else {
return 3070;
}
} else {
if (get_bit()) {
return 1793;
} else {
return 1608;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 992;
} else {
return 262;
}
} else {
if (get_bit()) {
return 98;
} else {
return 67;
}
}
} else {
return 3548;
}
}
}
}
}
}
}
} else {
if (get_bit()) {
return 3712;
} else {
return 7;
}
}
}
}
} else {
if (get_bit()) {
return 4087;
} else {
return 3839;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3584;
} else {
return 3856;
}
} else {
return 311;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3720;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2871;
} else {
return 2239;
}
} else {
return 2449;
}
} else {
return 2440;
}
}
} else {
if (get_bit()) {
return 2190;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1816;
} else {
if (get_bit()) {
return 29;
} else {
return 4074;
}
}
} else {
return 3682;
}
} else {
if (get_bit()) {
return 2035;
} else {
return 1604;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1535;
} else {
return 622;
}
} else {
return 2271;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1905;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3897;
} else {
return 3652;
}
} else {
if (get_bit()) {
return 2195;
} else {
return 2111;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1908;
} else {
return 1008;
}
} else {
if (get_bit()) {
return 615;
} else {
return 288;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 232;
} else {
return 126;
}
} else {
return 4063;
}
} else {
return 2207;
}
}
}
} else {
return 6;
}
}
} else {
return 143;
}
} else {
if (get_bit()) {
return 4088;
} else {
return 23;
}
}
}
}
} else {
if (get_bit()) {
return 2047;
} else {
return 2048;
}
}
}
}
}
}