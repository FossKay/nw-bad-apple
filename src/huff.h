uint32_t decode_huffman() {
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
return 239;
} else {
if (get_bit()) {
return 302;
} else {
return 316;
}
}
} else {
if (get_bit()) {
return 211;
} else {
return 277;
}
}
} else {
return 39;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 207;
} else {
return 192;
}
} else {
if (get_bit()) {
return 243;
} else {
return 189;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 233;
} else {
return 244;
}
} else {
if (get_bit()) {
return 216;
} else {
return 182;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 40;
} else {
if (get_bit()) {
if (get_bit()) {
return 194;
} else {
return 228;
}
} else {
if (get_bit()) {
return 204;
} else {
return 164;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 97;
} else {
if (get_bit()) {
return 222;
} else {
return 186;
}
}
} else {
return 41;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 205;
} else {
return 183;
}
} else {
if (get_bit()) {
return 178;
} else {
if (get_bit()) {
return 304;
} else {
return 315;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 188;
} else {
return 203;
}
} else {
if (get_bit()) {
return 229;
} else {
return 185;
}
}
}
} else {
return 12;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 166;
} else {
return 212;
}
} else {
return 106;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 179;
} else {
return 209;
}
} else {
if (get_bit()) {
return 181;
} else {
return 283;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 104;
} else {
if (get_bit()) {
return 193;
} else {
return 184;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 232;
} else {
return 282;
}
} else {
return 100;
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
return 202;
} else {
return 206;
}
} else {
if (get_bit()) {
return 198;
} else {
return 200;
}
}
} else {
if (get_bit()) {
return 102;
} else {
if (get_bit()) {
return 173;
} else {
return 176;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 230;
} else {
return 174;
}
} else {
return 105;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 218;
} else {
if (get_bit()) {
return 303;
} else {
return 312;
}
}
} else {
if (get_bit()) {
return 195;
} else {
return 169;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 226;
} else {
return 201;
}
} else {
return 101;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 219;
} else {
return 187;
}
} else {
if (get_bit()) {
return 225;
} else {
return 177;
}
}
}
} else {
return 13;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 42;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 317;
} else {
return 307;
}
} else {
return 167;
}
} else {
if (get_bit()) {
return 217;
} else {
return 175;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 199;
} else {
return 220;
}
} else {
if (get_bit()) {
return 280;
} else {
return 285;
}
}
} else {
return 52;
}
}
} else {
if (get_bit()) {
return 14;
} else {
if (get_bit()) {
return 48;
} else {
if (get_bit()) {
if (get_bit()) {
return 284;
} else {
return 224;
}
} else {
return 109;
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
return 4;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 227;
} else {
return 197;
}
} else {
return 103;
}
} else {
return 44;
}
} else {
if (get_bit()) {
return 53;
} else {
return 54;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 50;
} else {
if (get_bit()) {
if (get_bit()) {
return 196;
} else {
return 223;
}
} else {
if (get_bit()) {
return 281;
} else {
if (get_bit()) {
return 308;
} else {
return 313;
}
}
}
}
} else {
return 15;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 43;
} else {
return 49;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 210;
} else {
if (get_bit()) {
return 309;
} else {
return 318;
}
}
} else {
return 108;
}
} else {
return 47;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16;
} else {
if (get_bit()) {
return 46;
} else {
return 55;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 126;
} else {
return 112;
}
} else {
return 51;
}
} else {
if (get_bit()) {
return 60;
} else {
if (get_bit()) {
return 128;
} else {
return 113;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 45;
} else {
if (get_bit()) {
if (get_bit()) {
return 289;
} else {
return 288;
}
} else {
if (get_bit()) {
return 290;
} else {
return 287;
}
}
}
} else {
if (get_bit()) {
return 64;
} else {
if (get_bit()) {
return 127;
} else {
return 130;
}
}
}
} else {
if (get_bit()) {
return 17;
} else {
if (get_bit()) {
return 56;
} else {
if (get_bit()) {
if (get_bit()) {
return 286;
} else {
if (get_bit()) {
return 311;
} else {
return 310;
}
}
} else {
return 110;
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
return 61;
} else {
return 62;
}
} else {
return 18;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 57;
} else {
return 58;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 111;
} else {
return 114;
}
} else {
return 63;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 65;
} else {
return 68;
}
} else {
return 160;
}
} else {
return 5;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 66;
} else {
return 59;
}
} else {
return 19;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 129;
} else {
return 115;
}
} else {
if (get_bit()) {
return 131;
} else {
return 117;
}
}
} else {
if (get_bit()) {
return 70;
} else {
if (get_bit()) {
return 116;
} else {
return 123;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 124;
} else {
return 125;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 291;
} else {
if (get_bit()) {
if (get_bit()) {
return 319;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8148;
} else {
if (get_bit()) {
if (get_bit()) {
return 6888;
} else {
return 958;
}
} else {
if (get_bit()) {
return 593;
} else {
return 936;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14169;
} else {
return 39040;
}
} else {
if (get_bit()) {
return 628;
} else {
return 361;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 625;
} else {
return 10075;
}
} else {
if (get_bit()) {
return 656;
} else {
return 2360;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1802;
} else {
return 636;
}
} else {
if (get_bit()) {
return 615;
} else {
return 1264;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1272;
} else {
return 1287;
}
} else {
if (get_bit()) {
return 11082;
} else {
return 19028;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9793;
} else {
return 390;
}
} else {
if (get_bit()) {
return 2685;
} else {
return 14811;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4303;
} else {
return 9698;
}
} else {
if (get_bit()) {
return 633;
} else {
return 330;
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
return 1438;
} else {
return 15885;
}
} else {
if (get_bit()) {
return 653;
} else {
return 5308;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3361;
} else {
return 13652;
}
} else {
if (get_bit()) {
return 922;
} else {
return 346;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1634;
} else {
return 2558;
}
} else {
if (get_bit()) {
return 4636;
} else {
return 1253;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 642;
} else {
return 5614;
}
} else {
if (get_bit()) {
return 2880;
} else {
return 4040;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6216;
} else {
return 19352;
}
} else {
if (get_bit()) {
return 11996;
} else {
return 15200;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1544;
} else {
return 979;
}
} else {
return 5258;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4321;
} else {
if (get_bit()) {
return 43997;
} else {
if (get_bit()) {
return 1298;
} else {
return 2236;
}
}
}
} else {
if (get_bit()) {
return 4639;
} else {
return 4637;
}
}
}
}
}
} else {
if (get_bit()) {
return 76800;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 942;
} else {
return 5632;
}
} else {
if (get_bit()) {
return 629;
} else {
return 654;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3356;
} else {
return 641;
}
} else {
return 15129;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1600;
} else {
if (get_bit()) {
if (get_bit()) {
return 3735;
} else {
return 5262;
}
} else {
if (get_bit()) {
return 2061;
} else {
return 2963;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1850;
} else {
return 39178;
}
} else {
if (get_bit()) {
return 422;
} else {
return 3972;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 41757;
} else {
return 10016;
}
} else {
if (get_bit()) {
return 12633;
} else {
return 4956;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15884;
} else {
return 6813;
}
} else {
if (get_bit()) {
return 10407;
} else {
return 28650;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13630;
} else {
return 11601;
}
} else {
if (get_bit()) {
return 3675;
} else {
return 22191;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5564;
} else {
return 9742;
}
} else {
if (get_bit()) {
return 39360;
} else {
return 44274;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 34413;
} else {
return 35608;
}
} else {
if (get_bit()) {
return 3709;
} else {
return 21124;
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
return 7521;
} else {
return 485;
}
} else {
if (get_bit()) {
return 7666;
} else {
return 3956;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4287;
} else {
return 6169;
}
} else {
if (get_bit()) {
return 7587;
} else {
return 5290;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 33074;
} else {
return 56466;
}
} else {
if (get_bit()) {
return 9151;
} else {
return 38024;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10549;
} else {
return 17669;
}
} else {
if (get_bit()) {
return 31963;
} else {
return 11039;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5538;
} else {
return 9434;
}
} else {
if (get_bit()) {
return 37313;
} else {
return 14316;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 613;
} else {
return 10712;
}
} else {
if (get_bit()) {
return 8798;
} else {
return 31997;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 668;
} else {
return 6040;
}
} else {
if (get_bit()) {
return 12328;
} else {
return 10122;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5866;
} else {
return 17073;
}
} else {
if (get_bit()) {
return 13897;
} else {
return 11908;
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
return 16194;
} else {
return 6973;
}
} else {
if (get_bit()) {
return 75384;
} else {
return 3384;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7134;
} else {
return 29525;
}
} else {
if (get_bit()) {
return 2274;
} else {
return 18185;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 34976;
} else {
return 25432;
}
} else {
if (get_bit()) {
return 12943;
} else {
return 13585;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 32807;
} else {
return 4453;
}
} else {
if (get_bit()) {
return 24384;
} else {
return 7912;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6275;
} else {
return 4775;
}
} else {
if (get_bit()) {
return 26988;
} else {
return 10240;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15505;
} else {
return 10395;
}
} else {
if (get_bit()) {
return 18175;
} else {
return 9165;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 61279;
} else {
return 27400;
}
} else {
if (get_bit()) {
return 23168;
} else {
return 2144;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1900;
} else {
return 9770;
}
} else {
if (get_bit()) {
return 26706;
} else {
return 482;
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
return 27595;
} else {
return 10017;
}
} else {
if (get_bit()) {
return 19088;
} else {
return 8632;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2087;
} else {
return 2632;
}
} else {
if (get_bit()) {
return 1171;
} else {
return 40477;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4651;
} else {
return 627;
}
} else {
if (get_bit()) {
return 1313;
} else {
return 1777;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1278;
} else {
return 20905;
}
} else {
if (get_bit()) {
return 28593;
} else {
return 14830;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 29231;
} else {
return 8854;
}
} else {
if (get_bit()) {
return 26741;
} else {
return 1402;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5528;
} else {
return 6263;
}
} else {
if (get_bit()) {
return 14827;
} else {
return 1587;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1125;
} else {
return 414;
}
} else {
if (get_bit()) {
return 4041;
} else {
return 6804;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1249;
} else {
return 17423;
}
} else {
if (get_bit()) {
return 20679;
} else {
return 16788;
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
return 6862;
} else {
return 12934;
}
} else {
if (get_bit()) {
return 4389;
} else {
return 58395;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1763;
} else {
return 13360;
}
} else {
if (get_bit()) {
return 441;
} else {
return 15250;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 336;
} else {
return 4773;
}
} else {
if (get_bit()) {
return 2682;
} else {
return 4492;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18072;
} else {
return 3316;
}
} else {
if (get_bit()) {
return 21526;
} else {
return 21921;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19296;
} else {
return 4958;
}
} else {
if (get_bit()) {
return 17988;
} else {
return 13848;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5350;
} else {
return 24158;
}
} else {
if (get_bit()) {
return 2716;
} else {
return 44956;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12688;
} else {
return 4987;
}
} else {
if (get_bit()) {
return 15450;
} else {
return 38975;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 29270;
} else {
return 46190;
}
} else {
if (get_bit()) {
return 4032;
} else {
return 5295;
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
return 2764;
} else {
return 13583;
}
} else {
if (get_bit()) {
return 444;
} else {
return 37205;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 44278;
} else {
return 433;
}
} else {
if (get_bit()) {
return 3541;
} else {
return 16390;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4023;
} else {
return 1262;
}
} else {
if (get_bit()) {
return 11749;
} else {
return 12381;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 22579;
} else {
return 38505;
}
} else {
if (get_bit()) {
return 15227;
} else {
return 6099;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19520;
} else {
return 18369;
}
} else {
if (get_bit()) {
return 24776;
} else {
return 5237;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3364;
} else {
return 1115;
}
} else {
if (get_bit()) {
return 5266;
} else {
return 22213;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 24124;
} else {
return 2661;
}
} else {
if (get_bit()) {
return 1025;
} else {
return 25113;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 971;
} else {
return 1749;
}
} else {
if (get_bit()) {
return 3896;
} else {
return 16487;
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
return 7034;
} else {
return 36513;
}
} else {
if (get_bit()) {
return 6567;
} else {
return 23216;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17131;
} else {
return 31822;
}
} else {
if (get_bit()) {
return 12694;
} else {
return 6277;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 23830;
} else {
return 20426;
}
} else {
if (get_bit()) {
return 17758;
} else {
return 2364;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16408;
} else {
return 20903;
}
} else {
if (get_bit()) {
return 10414;
} else {
return 3201;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19931;
} else {
return 36877;
}
} else {
if (get_bit()) {
return 5313;
} else {
return 20508;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4294;
} else {
return 1578;
}
} else {
if (get_bit()) {
return 9474;
} else {
return 1972;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 35295;
} else {
return 2319;
}
} else {
if (get_bit()) {
return 24584;
} else {
return 5307;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18470;
} else {
return 6195;
}
} else {
if (get_bit()) {
return 4029;
} else {
return 22868;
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
return 8824;
} else {
return 3790;
}
} else {
if (get_bit()) {
return 15511;
} else {
return 570;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2235;
} else {
return 17440;
}
} else {
if (get_bit()) {
return 27939;
} else {
return 1458;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20653;
} else {
return 917;
}
} else {
if (get_bit()) {
return 35609;
} else {
return 18720;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2525;
} else {
return 36319;
}
} else {
if (get_bit()) {
return 3860;
} else {
return 7806;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 966;
} else {
return 1204;
}
} else {
if (get_bit()) {
return 10542;
} else {
return 14890;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3441;
} else {
return 2366;
}
} else {
if (get_bit()) {
return 3640;
} else {
return 23024;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1975;
} else {
return 665;
}
} else {
if (get_bit()) {
return 970;
} else {
return 18969;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 559;
} else {
return 910;
}
} else {
if (get_bit()) {
return 13573;
} else {
return 1522;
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
return 27045;
} else {
return 2532;
}
} else {
if (get_bit()) {
return 3837;
} else {
return 408;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 25040;
} else {
return 18952;
}
} else {
if (get_bit()) {
return 20652;
} else {
return 4703;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10415;
} else {
return 3434;
}
} else {
if (get_bit()) {
return 41437;
} else {
return 2858;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2071;
} else {
return 14423;
}
} else {
if (get_bit()) {
return 411;
} else {
return 602;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 33774;
} else {
return 4277;
}
} else {
if (get_bit()) {
return 2843;
} else {
return 4960;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2923;
} else {
return 40157;
}
} else {
if (get_bit()) {
return 4477;
} else {
return 527;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11685;
} else {
return 13317;
}
} else {
if (get_bit()) {
return 6386;
} else {
return 3070;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13628;
} else {
return 7001;
}
} else {
if (get_bit()) {
return 44654;
} else {
return 12003;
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
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 23521;
} else {
return 15024;
}
} else {
if (get_bit()) {
return 15212;
} else {
return 6246;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20600;
} else {
return 843;
}
} else {
if (get_bit()) {
return 2412;
} else {
return 5287;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 24789;
} else {
return 10456;
}
} else {
if (get_bit()) {
return 20015;
} else {
return 1477;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4668;
} else {
return 11264;
}
} else {
if (get_bit()) {
return 1397;
} else {
return 12610;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3360;
} else {
return 13216;
}
} else {
if (get_bit()) {
return 5366;
} else {
return 4299;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1086;
} else {
return 16480;
}
} else {
if (get_bit()) {
return 25446;
} else {
return 7530;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2146;
} else {
return 20012;
}
} else {
if (get_bit()) {
return 16799;
} else {
return 16844;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1599;
} else {
return 25108;
}
} else {
if (get_bit()) {
return 6319;
} else {
return 36625;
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
return 19049;
} else {
return 7932;
}
} else {
if (get_bit()) {
return 15222;
} else {
return 831;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 66110;
} else {
return 18977;
}
} else {
if (get_bit()) {
return 27850;
} else {
return 18398;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5076;
} else {
return 8623;
}
} else {
if (get_bit()) {
return 35282;
} else {
return 3375;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 51038;
} else {
return 31354;
}
} else {
if (get_bit()) {
return 3154;
} else {
return 9774;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10741;
} else {
return 8470;
}
} else {
if (get_bit()) {
return 2883;
} else {
return 18372;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 23997;
} else {
return 16563;
}
} else {
if (get_bit()) {
return 4935;
} else {
return 14884;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 32733;
} else {
return 7974;
}
} else {
if (get_bit()) {
return 9492;
} else {
return 795;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12988;
} else {
return 15842;
}
} else {
if (get_bit()) {
return 2166;
} else {
return 39636;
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
return 10735;
} else {
return 18997;
}
} else {
if (get_bit()) {
return 9418;
} else {
return 3741;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1592;
} else {
return 2815;
}
} else {
if (get_bit()) {
return 22225;
} else {
return 10424;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7862;
} else {
return 35751;
}
} else {
if (get_bit()) {
return 29262;
} else {
return 27050;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4301;
} else {
return 15998;
}
} else {
if (get_bit()) {
return 14186;
} else {
return 421;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12436;
} else {
return 2232;
}
} else {
if (get_bit()) {
return 10018;
} else {
return 1905;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3662;
} else {
return 3079;
}
} else {
if (get_bit()) {
return 5737;
} else {
return 27001;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2449;
} else {
return 3207;
}
} else {
if (get_bit()) {
return 889;
} else {
return 19699;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15911;
} else {
return 23519;
}
} else {
if (get_bit()) {
return 22558;
} else {
return 19312;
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
return 31212;
} else {
return 6254;
}
} else {
if (get_bit()) {
return 3745;
} else {
return 31854;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 39552;
} else {
return 3728;
}
} else {
if (get_bit()) {
return 15437;
} else {
return 3525;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8175;
} else {
return 24826;
}
} else {
if (get_bit()) {
return 7874;
} else {
return 16132;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1207;
} else {
return 9825;
}
} else {
if (get_bit()) {
return 2361;
} else {
return 13857;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6206;
} else {
return 9058;
}
} else {
if (get_bit()) {
return 19816;
} else {
return 21128;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 927;
} else {
return 22900;
}
} else {
if (get_bit()) {
return 18732;
} else {
return 6881;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 596;
} else {
return 438;
}
} else {
if (get_bit()) {
return 26675;
} else {
return 25137;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5900;
} else {
return 33440;
}
} else {
if (get_bit()) {
return 3625;
} else {
return 4767;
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
return 11050;
} else {
return 9412;
}
} else {
if (get_bit()) {
return 27200;
} else {
return 3713;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5108;
} else {
return 2290;
}
} else {
if (get_bit()) {
return 1198;
} else {
return 9017;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15307;
} else {
return 3214;
}
} else {
if (get_bit()) {
return 28659;
} else {
return 43640;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9447;
} else {
return 19385;
}
} else {
if (get_bit()) {
return 22683;
} else {
return 18055;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 24790;
} else {
return 59987;
}
} else {
if (get_bit()) {
return 37594;
} else {
return 362;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11570;
} else {
return 7062;
}
} else {
if (get_bit()) {
return 25074;
} else {
return 11697;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1464;
} else {
return 25757;
}
} else {
if (get_bit()) {
return 19315;
} else {
return 40782;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1776;
} else {
return 2974;
}
} else {
if (get_bit()) {
return 2444;
} else {
return 1300;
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
return 6841;
} else {
return 4903;
}
} else {
if (get_bit()) {
return 393;
} else {
return 4102;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7795;
} else {
return 30234;
}
} else {
if (get_bit()) {
return 10083;
} else {
return 5215;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16192;
} else {
return 695;
}
} else {
if (get_bit()) {
return 3467;
} else {
return 5261;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2711;
} else {
return 3324;
}
} else {
if (get_bit()) {
return 4798;
} else {
return 5260;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13325;
} else {
return 23194;
}
} else {
if (get_bit()) {
return 36496;
} else {
return 25472;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3138;
} else {
return 21592;
}
} else {
if (get_bit()) {
return 5105;
} else {
return 15216;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4779;
} else {
return 7832;
}
} else {
if (get_bit()) {
return 41610;
} else {
return 22247;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1338;
} else {
return 17992;
}
} else {
if (get_bit()) {
return 29275;
} else {
return 5026;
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
return 10442;
} else {
return 21233;
}
} else {
if (get_bit()) {
return 2952;
} else {
return 10731;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4500;
} else {
return 13593;
}
} else {
if (get_bit()) {
return 36621;
} else {
return 13596;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8848;
} else {
return 25720;
}
} else {
if (get_bit()) {
return 12377;
} else {
return 3681;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 31680;
} else {
return 42072;
}
} else {
if (get_bit()) {
return 4153;
} else {
return 4613;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3148;
} else {
return 7193;
}
} else {
if (get_bit()) {
return 17118;
} else {
return 32303;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1330;
} else {
return 13067;
}
} else {
if (get_bit()) {
return 558;
} else {
return 5980;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 26240;
} else {
return 5913;
}
} else {
if (get_bit()) {
return 18064;
} else {
return 21345;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7183;
} else {
return 16774;
}
} else {
if (get_bit()) {
return 18828;
} else {
return 50070;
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
return 1648;
} else {
return 3799;
}
} else {
if (get_bit()) {
return 17457;
} else {
return 9471;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 645;
} else {
return 19022;
}
} else {
if (get_bit()) {
return 27058;
} else {
return 2328;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 24486;
} else {
return 6814;
}
} else {
if (get_bit()) {
return 16804;
} else {
return 340;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 35676;
} else {
return 5368;
}
} else {
if (get_bit()) {
return 12795;
} else {
return 26560;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 51462;
} else {
return 6538;
}
} else {
if (get_bit()) {
return 3058;
} else {
return 1678;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1049;
} else {
return 9249;
}
} else {
if (get_bit()) {
return 5513;
} else {
return 8211;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14086;
} else {
return 2281;
}
} else {
if (get_bit()) {
return 35375;
} else {
return 23219;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10839;
} else {
return 23769;
}
} else {
if (get_bit()) {
return 3540;
} else {
return 44607;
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
return 556;
} else {
return 2529;
}
} else {
if (get_bit()) {
return 22069;
} else {
return 1281;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 848;
} else {
return 4316;
}
} else {
if (get_bit()) {
return 3038;
} else {
return 16942;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17810;
} else {
return 43358;
}
} else {
if (get_bit()) {
return 32806;
} else {
return 1422;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4220;
} else {
return 47178;
}
} else {
if (get_bit()) {
return 322;
} else {
return 18724;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 44104;
} else {
return 2721;
}
} else {
if (get_bit()) {
return 34880;
} else {
return 31685;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 26394;
} else {
return 9788;
}
} else {
if (get_bit()) {
return 19374;
} else {
return 13312;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9713;
} else {
return 2393;
}
} else {
if (get_bit()) {
return 14080;
} else {
return 24141;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1924;
} else {
return 1968;
}
} else {
if (get_bit()) {
return 1471;
} else {
return 25765;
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
return 5071;
} else {
return 59997;
}
} else {
if (get_bit()) {
return 30572;
} else {
return 20805;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13034;
} else {
return 657;
}
} else {
if (get_bit()) {
return 5600;
} else {
return 17482;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6200;
} else {
return 9133;
}
} else {
if (get_bit()) {
return 1768;
} else {
return 55360;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3935;
} else {
return 16056;
}
} else {
if (get_bit()) {
return 3838;
} else {
return 1568;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 711;
} else {
return 27683;
}
} else {
if (get_bit()) {
return 37899;
} else {
return 16556;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1177;
} else {
return 20606;
}
} else {
if (get_bit()) {
return 1818;
} else {
return 57441;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14704;
} else {
return 8793;
}
} else {
if (get_bit()) {
return 5267;
} else {
return 24496;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1267;
} else {
return 44000;
}
} else {
if (get_bit()) {
return 3090;
} else {
return 14806;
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
return 3795;
} else {
return 23522;
}
} else {
if (get_bit()) {
return 39694;
} else {
return 14550;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 51712;
} else {
return 7507;
}
} else {
if (get_bit()) {
return 13575;
} else {
return 23533;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 24153;
} else {
return 21758;
}
} else {
if (get_bit()) {
return 2225;
} else {
return 16469;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14219;
} else {
return 5926;
}
} else {
if (get_bit()) {
return 8640;
} else {
return 4940;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4704;
} else {
return 17488;
}
} else {
if (get_bit()) {
return 4274;
} else {
return 24840;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2247;
} else {
return 419;
}
} else {
if (get_bit()) {
return 2337;
} else {
return 31189;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15838;
} else {
return 18403;
}
} else {
if (get_bit()) {
return 2029;
} else {
return 1519;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14181;
} else {
return 2108;
}
} else {
if (get_bit()) {
return 2556;
} else {
return 30865;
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
return 13263;
} else {
return 7423;
}
} else {
if (get_bit()) {
return 37851;
} else {
return 16620;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 28800;
} else {
return 2474;
}
} else {
if (get_bit()) {
return 742;
} else {
return 36221;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 22086;
} else {
return 1730;
}
} else {
if (get_bit()) {
return 31841;
} else {
return 11229;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7214;
} else {
return 17154;
}
} else {
if (get_bit()) {
return 49444;
} else {
return 3045;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2286;
} else {
return 4217;
}
} else {
if (get_bit()) {
return 5593;
} else {
return 8796;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3644;
} else {
return 16800;
}
} else {
if (get_bit()) {
return 36893;
} else {
return 15518;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16518;
} else {
return 41120;
}
} else {
if (get_bit()) {
return 4966;
} else {
return 1874;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6282;
} else {
return 22553;
}
} else {
if (get_bit()) {
return 47197;
} else {
return 19691;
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
return 41751;
} else {
return 38557;
}
} else {
if (get_bit()) {
return 1325;
} else {
return 20976;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 21903;
} else {
return 1194;
}
} else {
if (get_bit()) {
return 7485;
} else {
return 19632;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20616;
} else {
return 16960;
}
} else {
if (get_bit()) {
return 4092;
} else {
return 24320;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5669;
} else {
return 16452;
}
} else {
if (get_bit()) {
return 25133;
} else {
return 16203;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9391;
} else {
return 30668;
}
} else {
if (get_bit()) {
return 34252;
} else {
return 10435;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6264;
} else {
return 3439;
}
} else {
if (get_bit()) {
return 24628;
} else {
return 11681;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 27857;
} else {
return 19986;
}
} else {
if (get_bit()) {
return 29938;
} else {
return 10113;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1126;
} else {
return 5135;
}
} else {
if (get_bit()) {
return 4271;
} else {
return 14576;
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
return 9117;
} else {
return 24152;
}
} else {
if (get_bit()) {
return 19204;
} else {
return 16168;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7481;
} else {
return 13890;
}
} else {
if (get_bit()) {
return 6819;
} else {
return 4260;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 32828;
} else {
return 7170;
}
} else {
if (get_bit()) {
return 18703;
} else {
return 18726;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4266;
} else {
return 4696;
}
} else {
if (get_bit()) {
return 6904;
} else {
return 11153;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 33987;
} else {
return 14557;
}
} else {
if (get_bit()) {
return 2227;
} else {
return 4616;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2466;
} else {
return 24002;
}
} else {
if (get_bit()) {
return 18107;
} else {
return 691;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9441;
} else {
return 7233;
}
} else {
if (get_bit()) {
return 1375;
} else {
return 4952;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 700;
} else {
return 2111;
}
} else {
if (get_bit()) {
return 16464;
} else {
return 7529;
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
return 28201;
} else {
return 15583;
}
} else {
if (get_bit()) {
return 3083;
} else {
return 2989;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 39196;
} else {
return 12627;
}
} else {
if (get_bit()) {
return 52333;
} else {
return 883;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8220;
} else {
return 34076;
}
} else {
if (get_bit()) {
return 2875;
} else {
return 55159;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19389;
} else {
return 11013;
}
} else {
if (get_bit()) {
return 11048;
} else {
return 52475;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19985;
} else {
return 28801;
}
} else {
if (get_bit()) {
return 1100;
} else {
return 3116;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1603;
} else {
return 21936;
}
} else {
if (get_bit()) {
return 6571;
} else {
return 52424;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3996;
} else {
return 15178;
}
} else {
if (get_bit()) {
return 9925;
} else {
return 17797;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18081;
} else {
return 58400;
}
} else {
if (get_bit()) {
return 22185;
} else {
return 1218;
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
return 35411;
} else {
return 17107;
}
} else {
if (get_bit()) {
return 4201;
} else {
return 1286;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37342;
} else {
return 8815;
}
} else {
if (get_bit()) {
return 18399;
} else {
return 25290;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16784;
} else {
return 24655;
}
} else {
if (get_bit()) {
return 1791;
} else {
return 7998;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 28990;
} else {
return 850;
}
} else {
if (get_bit()) {
return 7525;
} else {
return 18077;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 976;
} else {
return 38226;
}
} else {
if (get_bit()) {
return 32770;
} else {
return 23773;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4680;
} else {
return 15191;
}
} else {
if (get_bit()) {
return 2884;
} else {
return 3283;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3939;
} else {
return 28261;
}
} else {
if (get_bit()) {
return 71835;
} else {
return 24764;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4671;
} else {
return 32800;
}
} else {
if (get_bit()) {
return 1123;
} else {
return 3983;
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
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9661;
} else {
return 1932;
}
} else {
if (get_bit()) {
return 55194;
} else {
return 3004;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 978;
} else {
return 9884;
}
} else {
if (get_bit()) {
return 930;
} else {
return 8439;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 27905;
} else {
return 3003;
}
} else {
if (get_bit()) {
return 4993;
} else {
return 3469;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17920;
} else {
return 2388;
}
} else {
if (get_bit()) {
return 1512;
} else {
return 4322;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8374;
} else {
return 39400;
}
} else {
if (get_bit()) {
return 3737;
} else {
return 1044;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1496;
} else {
return 2821;
}
} else {
if (get_bit()) {
return 2208;
} else {
return 20572;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7445;
} else {
return 3487;
}
} else {
if (get_bit()) {
return 3390;
} else {
return 11794;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 22443;
} else {
return 60261;
}
} else {
if (get_bit()) {
return 51520;
} else {
return 32805;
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
return 767;
} else {
return 13564;
}
} else {
if (get_bit()) {
return 28332;
} else {
return 2338;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5343;
} else {
return 6271;
}
} else {
if (get_bit()) {
return 5629;
} else {
return 12970;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8475;
} else {
return 4648;
}
} else {
if (get_bit()) {
return 948;
} else {
return 4302;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2277;
} else {
return 480;
}
} else {
if (get_bit()) {
return 8447;
} else {
return 1723;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2229;
} else {
return 28025;
}
} else {
if (get_bit()) {
return 4363;
} else {
return 20901;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 23088;
} else {
return 30216;
}
} else {
if (get_bit()) {
return 3922;
} else {
return 364;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5176;
} else {
return 23208;
}
} else {
if (get_bit()) {
return 20010;
} else {
return 1020;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13610;
} else {
return 1054;
}
} else {
if (get_bit()) {
return 1323;
} else {
return 1452;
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
return 3344;
} else {
return 1152;
}
} else {
if (get_bit()) {
return 3407;
} else {
return 790;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9088;
} else {
return 3020;
}
} else {
if (get_bit()) {
return 16456;
} else {
return 45621;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5623;
} else {
return 10032;
}
} else {
if (get_bit()) {
return 16233;
} else {
return 937;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6775;
} else {
return 75998;
}
} else {
if (get_bit()) {
return 15070;
} else {
return 18892;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10390;
} else {
return 35032;
}
} else {
if (get_bit()) {
return 1990;
} else {
return 5963;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15927;
} else {
return 34650;
}
} else {
if (get_bit()) {
return 2986;
} else {
return 3522;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2647;
} else {
return 2824;
}
} else {
if (get_bit()) {
return 29933;
} else {
return 3241;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1017;
} else {
return 2384;
}
} else {
if (get_bit()) {
return 10056;
} else {
return 21435;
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
return 1225;
} else {
return 4295;
}
} else {
if (get_bit()) {
return 1773;
} else {
return 3769;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 29599;
} else {
return 19712;
}
} else {
if (get_bit()) {
return 3891;
} else {
return 4261;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 24491;
} else {
return 2677;
}
} else {
if (get_bit()) {
return 1593;
} else {
return 5923;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17422;
} else {
return 8160;
}
} else {
if (get_bit()) {
return 15341;
} else {
return 940;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1631;
} else {
return 19597;
}
} else {
if (get_bit()) {
return 2988;
} else {
return 1167;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14577;
} else {
return 6494;
}
} else {
if (get_bit()) {
return 31480;
} else {
return 12009;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3041;
} else {
return 14865;
}
} else {
if (get_bit()) {
return 1111;
} else {
return 26062;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9996;
} else {
return 64797;
}
} else {
if (get_bit()) {
return 909;
} else {
return 17736;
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
return 939;
} else {
return 660;
}
} else {
if (get_bit()) {
return 27703;
} else {
return 5911;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 45286;
} else {
return 4309;
}
} else {
if (get_bit()) {
return 19616;
} else {
return 26055;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 35679;
} else {
return 18066;
}
} else {
if (get_bit()) {
return 9425;
} else {
return 8515;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1149;
} else {
return 16332;
}
} else {
if (get_bit()) {
return 21196;
} else {
return 601;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3394;
} else {
return 22161;
}
} else {
if (get_bit()) {
return 904;
} else {
return 6010;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6467;
} else {
return 4042;
}
} else {
if (get_bit()) {
return 370;
} else {
return 5579;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19357;
} else {
return 24481;
}
} else {
if (get_bit()) {
return 5587;
} else {
return 4275;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 28259;
} else {
return 15775;
}
} else {
if (get_bit()) {
return 2504;
} else {
return 11860;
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
return 34412;
} else {
return 6547;
}
} else {
if (get_bit()) {
return 6969;
} else {
return 25136;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3968;
} else {
return 5361;
}
} else {
if (get_bit()) {
return 27658;
} else {
return 36316;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14555;
} else {
return 14296;
}
} else {
if (get_bit()) {
return 21120;
} else {
return 3980;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1316;
} else {
return 28293;
}
} else {
if (get_bit()) {
return 18402;
} else {
return 5756;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15445;
} else {
return 7533;
}
} else {
if (get_bit()) {
return 1540;
} else {
return 618;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 28268;
} else {
return 1059;
}
} else {
if (get_bit()) {
return 6822;
} else {
return 1273;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 27634;
} else {
return 14921;
}
} else {
if (get_bit()) {
return 53702;
} else {
return 30272;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14236;
} else {
return 35356;
}
} else {
if (get_bit()) {
return 26386;
} else {
return 3991;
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
return 9745;
} else {
return 27680;
}
} else {
if (get_bit()) {
return 20926;
} else {
return 37926;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12549;
} else {
return 1386;
}
} else {
if (get_bit()) {
return 2496;
} else {
return 10558;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4002;
} else {
return 28011;
}
} else {
if (get_bit()) {
return 3446;
} else {
return 18404;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6906;
} else {
return 7334;
}
} else {
if (get_bit()) {
return 20335;
} else {
return 2241;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5937;
} else {
return 772;
}
} else {
if (get_bit()) {
return 16459;
} else {
return 2770;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15912;
} else {
return 2691;
}
} else {
if (get_bit()) {
return 1561;
} else {
return 616;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15225;
} else {
return 37456;
}
} else {
if (get_bit()) {
return 13599;
} else {
return 18039;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19092;
} else {
return 1307;
}
} else {
if (get_bit()) {
return 37263;
} else {
return 36636;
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
return 2896;
} else {
return 25455;
}
} else {
if (get_bit()) {
return 959;
} else {
return 22531;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 26753;
} else {
return 40158;
}
} else {
if (get_bit()) {
return 818;
} else {
return 2937;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13760;
} else {
return 33373;
}
} else {
if (get_bit()) {
return 37208;
} else {
return 530;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17764;
} else {
return 4159;
}
} else {
if (get_bit()) {
return 1580;
} else {
return 13313;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2993;
} else {
return 8831;
}
} else {
if (get_bit()) {
return 8789;
} else {
return 34393;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4240;
} else {
return 6950;
}
} else {
if (get_bit()) {
return 51819;
} else {
return 2550;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11503;
} else {
return 6343;
}
} else {
if (get_bit()) {
return 8169;
} else {
return 34004;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 36013;
} else {
return 16333;
}
} else {
if (get_bit()) {
return 449;
} else {
return 9931;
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
return 10694;
} else {
return 14821;
}
} else {
if (get_bit()) {
return 359;
} else {
return 8377;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9027;
} else {
return 19119;
}
} else {
if (get_bit()) {
return 13905;
} else {
return 1606;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2442;
} else {
return 5617;
}
} else {
if (get_bit()) {
return 1965;
} else {
return 24876;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14070;
} else {
return 39039;
}
} else {
if (get_bit()) {
return 12159;
} else {
return 4974;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1553;
} else {
return 337;
}
} else {
if (get_bit()) {
return 39711;
} else {
return 12027;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 41118;
} else {
return 3380;
}
} else {
if (get_bit()) {
return 4011;
} else {
return 1528;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1941;
} else {
return 20319;
}
} else {
if (get_bit()) {
return 12907;
} else {
return 27014;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7827;
} else {
return 4800;
}
} else {
if (get_bit()) {
return 28008;
} else {
return 29281;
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
return 59979;
} else {
return 4941;
}
} else {
if (get_bit()) {
return 2560;
} else {
return 19032;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19717;
} else {
return 1909;
}
} else {
if (get_bit()) {
return 29249;
} else {
return 519;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 516;
} else {
return 22261;
}
} else {
if (get_bit()) {
return 2600;
} else {
return 16740;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 31820;
} else {
return 14022;
}
} else {
if (get_bit()) {
return 1369;
} else {
return 20328;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1058;
} else {
return 29867;
}
} else {
if (get_bit()) {
return 21576;
} else {
return 17451;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 34843;
} else {
return 1046;
}
} else {
if (get_bit()) {
return 7542;
} else {
return 1844;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 26037;
} else {
return 16786;
}
} else {
if (get_bit()) {
return 1014;
} else {
return 6700;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2972;
} else {
return 5612;
}
} else {
if (get_bit()) {
return 3717;
} else {
return 35728;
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
return 3006;
} else {
return 31039;
}
} else {
if (get_bit()) {
return 10205;
} else {
return 6605;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 21289;
} else {
return 1291;
}
} else {
if (get_bit()) {
return 16242;
} else {
return 1082;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11673;
} else {
return 6278;
}
} else {
if (get_bit()) {
return 3225;
} else {
return 1607;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14279;
} else {
return 1712;
}
} else {
if (get_bit()) {
return 11595;
} else {
return 18734;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 37602;
} else {
return 690;
}
} else {
if (get_bit()) {
return 2086;
} else {
return 2368;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 50078;
} else {
return 1498;
}
} else {
if (get_bit()) {
return 13398;
} else {
return 19081;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1849;
} else {
return 7524;
}
} else {
if (get_bit()) {
return 1484;
} else {
return 3927;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2026;
} else {
return 5154;
}
} else {
if (get_bit()) {
return 6253;
} else {
return 7191;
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
return 1389;
} else {
return 1992;
}
} else {
if (get_bit()) {
return 409;
} else {
return 3400;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 557;
} else {
return 9489;
}
} else {
if (get_bit()) {
return 1193;
} else {
return 3981;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1638;
} else {
return 6351;
}
} else {
if (get_bit()) {
return 37214;
} else {
return 42078;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 45544;
} else {
return 1963;
}
} else {
if (get_bit()) {
return 2198;
} else {
return 2729;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1645;
} else {
return 2407;
}
} else {
if (get_bit()) {
return 13802;
} else {
return 1087;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1907;
} else {
return 57119;
}
} else {
if (get_bit()) {
return 23998;
} else {
return 18560;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 46998;
} else {
return 1104;
}
} else {
if (get_bit()) {
return 6908;
} else {
return 11071;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 35635;
} else {
return 48790;
}
} else {
if (get_bit()) {
return 29284;
} else {
return 7739;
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
return 9442;
} else {
return 41145;
}
} else {
if (get_bit()) {
return 30259;
} else {
return 5897;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 34270;
} else {
return 6593;
}
} else {
if (get_bit()) {
return 6910;
} else {
return 9416;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2992;
} else {
return 14858;
}
} else {
if (get_bit()) {
return 3650;
} else {
return 32823;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16846;
} else {
return 1211;
}
} else {
if (get_bit()) {
return 4336;
} else {
return 19828;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2136;
} else {
return 896;
}
} else {
if (get_bit()) {
return 387;
} else {
return 14180;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37904;
} else {
return 10403;
}
} else {
if (get_bit()) {
return 2121;
} else {
return 11715;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20956;
} else {
return 18379;
}
} else {
if (get_bit()) {
return 7508;
} else {
return 28317;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 24064;
} else {
return 18772;
}
} else {
if (get_bit()) {
return 13271;
} else {
return 12800;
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
return 17727;
} else {
return 3393;
}
} else {
if (get_bit()) {
return 25465;
} else {
return 2430;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3099;
} else {
return 28330;
}
} else {
if (get_bit()) {
return 12331;
} else {
return 11840;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15999;
} else {
return 513;
}
} else {
if (get_bit()) {
return 21284;
} else {
return 15504;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3023;
} else {
return 31882;
}
} else {
if (get_bit()) {
return 8245;
} else {
return 5649;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5982;
} else {
return 28270;
}
} else {
if (get_bit()) {
return 27034;
} else {
return 5120;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4569;
} else {
return 18100;
}
} else {
if (get_bit()) {
return 3704;
} else {
return 18384;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5743;
} else {
return 7807;
}
} else {
if (get_bit()) {
return 7834;
} else {
return 4194;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6681;
} else {
return 2064;
}
} else {
if (get_bit()) {
return 2158;
} else {
return 16471;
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
return 5163;
} else {
return 14497;
}
} else {
if (get_bit()) {
return 1780;
} else {
return 8524;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2577;
} else {
return 16492;
}
} else {
if (get_bit()) {
return 697;
} else {
return 24608;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 25657;
} else {
return 7866;
}
} else {
if (get_bit()) {
return 29937;
} else {
return 3786;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 45922;
} else {
return 24129;
}
} else {
if (get_bit()) {
return 1630;
} else {
return 6597;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 37701;
} else {
return 37147;
}
} else {
if (get_bit()) {
return 33450;
} else {
return 3520;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3532;
} else {
return 16202;
}
} else {
if (get_bit()) {
return 4000;
} else {
return 41089;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 26323;
} else {
return 17113;
}
} else {
if (get_bit()) {
return 1534;
} else {
return 2047;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 23046;
} else {
return 25740;
}
} else {
if (get_bit()) {
return 11376;
} else {
return 9432;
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
return 46937;
} else {
return 24494;
}
} else {
if (get_bit()) {
return 22299;
} else {
return 9168;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3046;
} else {
return 3569;
}
} else {
if (get_bit()) {
return 342;
} else {
return 7225;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13270;
} else {
return 1027;
}
} else {
if (get_bit()) {
return 45045;
} else {
return 10065;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 395;
} else {
return 14500;
}
} else {
if (get_bit()) {
return 17756;
} else {
return 4039;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 34029;
} else {
return 24204;
}
} else {
if (get_bit()) {
return 4950;
} else {
return 2252;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18768;
} else {
return 35290;
}
} else {
if (get_bit()) {
return 29567;
} else {
return 7891;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3132;
} else {
return 11464;
}
} else {
if (get_bit()) {
return 30621;
} else {
return 2838;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10381;
} else {
return 860;
}
} else {
if (get_bit()) {
return 24156;
} else {
return 7141;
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
}
} else {
return 122;
}
}
} else {
if (get_bit()) {
return 67;
} else {
if (get_bit()) {
return 132;
} else {
return 121;
}
}
}
} else {
if (get_bit()) {
return 20;
} else {
if (get_bit()) {
return 69;
} else {
if (get_bit()) {
return 120;
} else {
return 213;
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
return 71;
} else {
return 72;
}
} else {
return 21;
}
} else {
if (get_bit()) {
return 22;
} else {
if (get_bit()) {
if (get_bit()) {
return 119;
} else {
return 118;
}
} else {
if (get_bit()) {
return 137;
} else {
return 266;
}
}
}
}
} else {
if (get_bit()) {
return 6;
} else {
if (get_bit()) {
if (get_bit()) {
return 75;
} else {
return 74;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 292;
} else {
return 293;
}
} else {
return 136;
}
} else {
if (get_bit()) {
return 134;
} else {
return 140;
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
return 84;
} else {
return 73;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 135;
} else {
return 142;
}
} else {
if (get_bit()) {
return 268;
} else {
return 138;
}
}
}
} else {
if (get_bit()) {
return 25;
} else {
if (get_bit()) {
return 80;
} else {
if (get_bit()) {
return 139;
} else {
return 143;
}
}
}
}
} else {
return 2;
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
return 23;
} else {
return 24;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 79;
} else {
if (get_bit()) {
if (get_bit()) {
return 294;
} else {
return 295;
}
} else {
return 141;
}
}
} else {
return 26;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 76;
} else {
if (get_bit()) {
return 267;
} else {
return 150;
}
}
} else {
if (get_bit()) {
return 89;
} else {
return 86;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 78;
} else {
if (get_bit()) {
return 265;
} else {
return 256;
}
}
} else {
if (get_bit()) {
return 85;
} else {
if (get_bit()) {
return 262;
} else {
return 133;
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
return 83;
} else {
return 82;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 254;
} else {
return 257;
}
} else {
if (get_bit()) {
return 149;
} else {
return 260;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 148;
} else {
return 264;
}
} else {
return 77;
}
} else {
if (get_bit()) {
return 90;
} else {
if (get_bit()) {
return 269;
} else {
return 255;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 252;
} else {
return 259;
}
} else {
if (get_bit()) {
return 258;
} else {
return 263;
}
}
} else {
return 27;
}
} else {
return 7;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 91;
} else {
return 87;
}
} else {
return 28;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 250;
} else {
return 145;
}
} else {
return 88;
}
} else {
if (get_bit()) {
return 81;
} else {
if (get_bit()) {
return 155;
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
return 7319;
} else {
return 4587;
}
} else {
if (get_bit()) {
return 4033;
} else {
return 11520;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8817;
} else {
return 12863;
}
} else {
if (get_bit()) {
return 2674;
} else {
return 17272;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 27642;
} else {
return 761;
}
} else {
if (get_bit()) {
return 440;
} else {
return 2193;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15217;
} else {
return 2120;
}
} else {
if (get_bit()) {
return 2349;
} else {
return 15559;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9420;
} else {
return 15463;
}
} else {
if (get_bit()) {
return 923;
} else {
return 44669;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1626;
} else {
return 1790;
}
} else {
if (get_bit()) {
return 4341;
} else {
return 2462;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3472;
} else {
return 34335;
}
} else {
if (get_bit()) {
return 20611;
} else {
return 18046;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5569;
} else {
return 33529;
}
} else {
if (get_bit()) {
return 15870;
} else {
return 4031;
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
return 2570;
} else {
return 8145;
}
} else {
if (get_bit()) {
return 12326;
} else {
return 5324;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2515;
} else {
return 16823;
}
} else {
if (get_bit()) {
return 15404;
} else {
return 28846;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 33695;
} else {
return 14626;
}
} else {
if (get_bit()) {
return 6982;
} else {
return 2132;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3813;
} else {
return 29291;
}
} else {
if (get_bit()) {
return 1070;
} else {
return 1985;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 33397;
} else {
return 17781;
}
} else {
if (get_bit()) {
return 9166;
} else {
return 6234;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14912;
} else {
return 7513;
}
} else {
if (get_bit()) {
return 443;
} else {
return 15174;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10730;
} else {
return 31159;
}
} else {
if (get_bit()) {
return 6247;
} else {
return 19677;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2115;
} else {
return 2050;
}
} else {
if (get_bit()) {
return 18451;
} else {
return 2683;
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
return 8143;
} else {
return 3097;
}
} else {
if (get_bit()) {
return 22636;
} else {
return 20758;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4392;
} else {
return 6230;
}
} else {
if (get_bit()) {
return 2099;
} else {
return 18092;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16205;
} else {
return 12051;
}
} else {
if (get_bit()) {
return 5594;
} else {
return 13906;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 36176;
} else {
return 912;
}
} else {
if (get_bit()) {
return 28952;
} else {
return 993;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4772;
} else {
return 22252;
}
} else {
if (get_bit()) {
return 687;
} else {
return 9764;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 42398;
} else {
return 2027;
}
} else {
if (get_bit()) {
return 1219;
} else {
return 2717;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6871;
} else {
return 19618;
}
} else {
if (get_bit()) {
return 3206;
} else {
return 3925;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 661;
} else {
return 4865;
}
} else {
if (get_bit()) {
return 3511;
} else {
return 1119;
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
return 7550;
} else {
return 2418;
}
} else {
if (get_bit()) {
return 50820;
} else {
return 746;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9379;
} else {
return 3254;
}
} else {
if (get_bit()) {
return 2465;
} else {
return 4326;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 832;
} else {
return 31226;
}
} else {
if (get_bit()) {
return 6244;
} else {
return 14167;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37912;
} else {
return 15695;
}
} else {
if (get_bit()) {
return 2756;
} else {
return 11999;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3919;
} else {
return 1616;
}
} else {
if (get_bit()) {
return 9465;
} else {
return 17119;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7531;
} else {
return 17495;
}
} else {
if (get_bit()) {
return 1352;
} else {
return 11054;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3657;
} else {
return 9914;
}
} else {
if (get_bit()) {
return 18078;
} else {
return 4353;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6174;
} else {
return 26382;
}
} else {
if (get_bit()) {
return 49539;
} else {
return 22217;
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
return 2864;
} else {
return 13860;
}
} else {
if (get_bit()) {
return 18348;
} else {
return 1472;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13336;
} else {
return 32628;
}
} else {
if (get_bit()) {
return 3353;
} else {
return 10333;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11626;
} else {
return 3518;
}
} else {
if (get_bit()) {
return 1721;
} else {
return 13634;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13607;
} else {
return 6014;
}
} else {
if (get_bit()) {
return 23493;
} else {
return 6828;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2042;
} else {
return 10072;
}
} else {
if (get_bit()) {
return 22283;
} else {
return 23486;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2679;
} else {
return 3513;
}
} else {
if (get_bit()) {
return 19994;
} else {
return 33146;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19358;
} else {
return 3849;
}
} else {
if (get_bit()) {
return 43000;
} else {
return 2509;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 44685;
} else {
return 17083;
}
} else {
if (get_bit()) {
return 3114;
} else {
return 413;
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
return 1705;
} else {
return 5895;
}
} else {
if (get_bit()) {
return 8492;
} else {
return 6878;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5263;
} else {
return 15139;
}
} else {
if (get_bit()) {
return 2690;
} else {
return 4630;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19370;
} else {
return 1250;
}
} else {
if (get_bit()) {
return 39328;
} else {
return 37759;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 23856;
} else {
return 5259;
}
} else {
if (get_bit()) {
return 1431;
} else {
return 5904;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2842;
} else {
return 41774;
}
} else {
if (get_bit()) {
return 8519;
} else {
return 21291;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2823;
} else {
return 1784;
}
} else {
if (get_bit()) {
return 3693;
} else {
return 39431;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9723;
} else {
return 3984;
}
} else {
if (get_bit()) {
return 7110;
} else {
return 27696;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16838;
} else {
return 4718;
}
} else {
if (get_bit()) {
return 3544;
} else {
return 39218;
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
return 3636;
} else {
return 3710;
}
} else {
if (get_bit()) {
return 1356;
} else {
return 9781;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 43999;
} else {
return 10727;
}
} else {
if (get_bit()) {
return 12572;
} else {
return 2879;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7480;
} else {
return 5515;
}
} else {
if (get_bit()) {
return 348;
} else {
return 5417;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 774;
} else {
return 4644;
}
} else {
if (get_bit()) {
return 41758;
} else {
return 52780;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20964;
} else {
return 20284;
}
} else {
if (get_bit()) {
return 26392;
} else {
return 9875;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 64493;
} else {
return 3065;
}
} else {
if (get_bit()) {
return 4906;
} else {
return 24146;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19399;
} else {
return 36567;
}
} else {
if (get_bit()) {
return 41756;
} else {
return 3135;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37596;
} else {
return 7536;
}
} else {
if (get_bit()) {
return 5552;
} else {
return 2243;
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
return 45917;
} else {
return 9456;
}
} else {
if (get_bit()) {
return 981;
} else {
return 12317;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 29008;
} else {
return 6178;
}
} else {
if (get_bit()) {
return 11897;
} else {
return 1611;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3470;
} else {
return 9332;
}
} else {
if (get_bit()) {
return 620;
} else {
return 24651;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 23508;
} else {
return 3601;
}
} else {
if (get_bit()) {
return 7502;
} else {
return 2919;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1694;
} else {
return 624;
}
} else {
if (get_bit()) {
return 1302;
} else {
return 3643;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5619;
} else {
return 324;
}
} else {
if (get_bit()) {
return 4351;
} else {
return 4323;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9016;
} else {
return 9262;
}
} else {
if (get_bit()) {
return 23857;
} else {
return 18118;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19959;
} else {
return 3383;
}
} else {
if (get_bit()) {
return 35930;
} else {
return 9473;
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
return 5934;
} else {
return 39522;
}
} else {
if (get_bit()) {
return 27979;
} else {
return 3198;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1074;
} else {
return 23831;
}
} else {
if (get_bit()) {
return 12643;
} else {
return 24456;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2773;
} else {
return 780;
}
} else {
if (get_bit()) {
return 4716;
} else {
return 4876;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15130;
} else {
return 24785;
}
} else {
if (get_bit()) {
return 52460;
} else {
return 34711;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 37946;
} else {
return 8625;
}
} else {
if (get_bit()) {
return 24770;
} else {
return 416;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13235;
} else {
return 30883;
}
} else {
if (get_bit()) {
return 15199;
} else {
return 44928;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11024;
} else {
return 19981;
}
} else {
if (get_bit()) {
return 1136;
} else {
return 21924;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 31204;
} else {
return 357;
}
} else {
if (get_bit()) {
return 4288;
} else {
return 604;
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
return 18069;
} else {
return 7515;
}
} else {
if (get_bit()) {
return 18097;
} else {
return 2788;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19360;
} else {
return 10464;
}
} else {
if (get_bit()) {
return 11371;
} else {
return 16199;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 28963;
} else {
return 13653;
}
} else {
if (get_bit()) {
return 9120;
} else {
return 2546;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2114;
} else {
return 41115;
}
} else {
if (get_bit()) {
return 26765;
} else {
return 19633;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2860;
} else {
return 1028;
}
} else {
if (get_bit()) {
return 1787;
} else {
return 16234;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20427;
} else {
return 25361;
}
} else {
if (get_bit()) {
return 6631;
} else {
return 16763;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4468;
} else {
return 27679;
}
} else {
if (get_bit()) {
return 2315;
} else {
return 25460;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5616;
} else {
return 5444;
}
} else {
if (get_bit()) {
return 375;
} else {
return 1918;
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
return 27994;
} else {
return 2696;
}
} else {
if (get_bit()) {
return 510;
} else {
return 7682;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3817;
} else {
return 22202;
}
} else {
if (get_bit()) {
return 45604;
} else {
return 866;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 36248;
} else {
return 14822;
}
} else {
if (get_bit()) {
return 20800;
} else {
return 56479;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19722;
} else {
return 38892;
}
} else {
if (get_bit()) {
return 9276;
} else {
return 53210;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 29874;
} else {
return 21615;
}
} else {
if (get_bit()) {
return 2776;
} else {
return 401;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6899;
} else {
return 21246;
}
} else {
if (get_bit()) {
return 736;
} else {
return 31750;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3807;
} else {
return 13134;
}
} else {
if (get_bit()) {
return 16525;
} else {
return 5369;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 21460;
} else {
return 3246;
}
} else {
if (get_bit()) {
return 518;
} else {
return 14910;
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
return 19401;
} else {
return 2519;
}
} else {
if (get_bit()) {
return 18710;
} else {
return 3398;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2041;
} else {
return 18517;
}
} else {
if (get_bit()) {
return 1830;
} else {
return 4007;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10703;
} else {
return 709;
}
} else {
if (get_bit()) {
return 9595;
} else {
return 14871;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 62173;
} else {
return 2259;
}
} else {
if (get_bit()) {
return 1567;
} else {
return 30387;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16196;
} else {
return 27033;
}
} else {
if (get_bit()) {
return 1195;
} else {
return 10046;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 758;
} else {
return 751;
}
} else {
if (get_bit()) {
return 37917;
} else {
return 4754;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 27005;
} else {
return 29643;
}
} else {
if (get_bit()) {
return 6274;
} else {
return 8289;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17434;
} else {
return 19646;
}
} else {
if (get_bit()) {
return 23512;
} else {
return 7706;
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
return 44630;
} else {
return 688;
}
} else {
if (get_bit()) {
return 10916;
} else {
return 2593;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14179;
} else {
return 3195;
}
} else {
if (get_bit()) {
return 40152;
} else {
return 25115;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 25440;
} else {
return 44638;
}
} else {
if (get_bit()) {
return 1758;
} else {
return 11693;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6770;
} else {
return 44697;
}
} else {
if (get_bit()) {
return 6766;
} else {
return 6077;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1692;
} else {
return 8141;
}
} else {
if (get_bit()) {
return 55201;
} else {
return 27674;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 23694;
} else {
return 32782;
}
} else {
if (get_bit()) {
return 12479;
} else {
return 1602;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2257;
} else {
return 29015;
}
} else {
if (get_bit()) {
return 13234;
} else {
return 2966;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2739;
} else {
return 46241;
}
} else {
if (get_bit()) {
return 2660;
} else {
return 11043;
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
return 2720;
} else {
return 1105;
}
} else {
if (get_bit()) {
return 2967;
} else {
return 344;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3802;
} else {
return 6023;
}
} else {
if (get_bit()) {
return 14943;
} else {
return 51670;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2429;
} else {
return 2745;
}
} else {
if (get_bit()) {
return 18067;
} else {
return 759;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1423;
} else {
return 3884;
}
} else {
if (get_bit()) {
return 2426;
} else {
return 2510;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16198;
} else {
return 24470;
}
} else {
if (get_bit()) {
return 1228;
} else {
return 1254;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 23547;
} else {
return 4009;
}
} else {
if (get_bit()) {
return 24729;
} else {
return 14819;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8637;
} else {
return 5097;
}
} else {
if (get_bit()) {
return 32786;
} else {
return 56484;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 386;
} else {
return 22400;
}
} else {
if (get_bit()) {
return 1899;
} else {
return 20953;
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
return 26558;
} else {
return 6771;
}
} else {
if (get_bit()) {
return 71198;
} else {
return 8827;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13921;
} else {
return 15288;
}
} else {
if (get_bit()) {
return 6361;
} else {
return 33511;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4866;
} else {
return 2795;
}
} else {
if (get_bit()) {
return 10868;
} else {
return 42044;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 36609;
} else {
return 2367;
}
} else {
if (get_bit()) {
return 66688;
} else {
return 14828;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10164;
} else {
return 2676;
}
} else {
if (get_bit()) {
return 4297;
} else {
return 30283;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 29612;
} else {
return 20041;
}
} else {
if (get_bit()) {
return 21894;
} else {
return 4931;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 919;
} else {
return 2408;
}
} else {
if (get_bit()) {
return 18978;
} else {
return 28690;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6267;
} else {
return 19610;
}
} else {
if (get_bit()) {
return 32519;
} else {
return 2206;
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
return 1041;
} else {
return 37267;
}
} else {
if (get_bit()) {
return 4944;
} else {
return 44700;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8357;
} else {
return 6940;
}
} else {
if (get_bit()) {
return 14859;
} else {
return 1229;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 28954;
} else {
return 18748;
}
} else {
if (get_bit()) {
return 1860;
} else {
return 571;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 46559;
} else {
return 2724;
}
} else {
if (get_bit()) {
return 13286;
} else {
return 3159;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 21139;
} else {
return 3947;
}
} else {
if (get_bit()) {
return 21539;
} else {
return 1597;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 36305;
} else {
return 647;
}
} else {
if (get_bit()) {
return 11729;
} else {
return 791;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5608;
} else {
return 18050;
}
} else {
if (get_bit()) {
return 2616;
} else {
return 470;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 24473;
} else {
return 9380;
}
} else {
if (get_bit()) {
return 12127;
} else {
return 12704;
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
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 35803;
} else {
return 3378;
}
} else {
if (get_bit()) {
return 39474;
} else {
return 5315;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 27515;
} else {
return 14245;
}
} else {
if (get_bit()) {
return 4942;
} else {
return 26402;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1933;
} else {
return 26333;
}
} else {
if (get_bit()) {
return 9466;
} else {
return 15220;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4319;
} else {
return 1094;
}
} else {
if (get_bit()) {
return 6222;
} else {
return 20014;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16448;
} else {
return 34596;
}
} else {
if (get_bit()) {
return 6912;
} else {
return 1348;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2019;
} else {
return 5611;
}
} else {
if (get_bit()) {
return 9752;
} else {
return 43671;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17439;
} else {
return 1259;
}
} else {
if (get_bit()) {
return 25370;
} else {
return 7828;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 525;
} else {
return 15127;
}
} else {
if (get_bit()) {
return 16752;
} else {
return 37440;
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
return 25700;
} else {
return 27024;
}
} else {
if (get_bit()) {
return 6398;
} else {
return 8463;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 43631;
} else {
return 8441;
}
} else {
if (get_bit()) {
return 28000;
} else {
return 6896;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19091;
} else {
return 4981;
}
} else {
if (get_bit()) {
return 33050;
} else {
return 33424;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 26777;
} else {
return 14808;
}
} else {
if (get_bit()) {
return 30876;
} else {
return 25777;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3666;
} else {
return 6079;
}
} else {
if (get_bit()) {
return 6579;
} else {
return 3471;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3101;
} else {
return 29271;
}
} else {
if (get_bit()) {
return 15522;
} else {
return 4400;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13918;
} else {
return 58077;
}
} else {
if (get_bit()) {
return 1002;
} else {
return 13854;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 686;
} else {
return 3687;
}
} else {
if (get_bit()) {
return 7215;
} else {
return 1542;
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
return 585;
} else {
return 4334;
}
} else {
if (get_bit()) {
return 12621;
} else {
return 30246;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3659;
} else {
return 2098;
}
} else {
if (get_bit()) {
return 18757;
} else {
return 17106;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14490;
} else {
return 10028;
}
} else {
if (get_bit()) {
return 6276;
} else {
return 4995;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8094;
} else {
return 755;
}
} else {
if (get_bit()) {
return 17098;
} else {
return 2436;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13678;
} else {
return 30880;
}
} else {
if (get_bit()) {
return 4272;
} else {
return 41091;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 32765;
} else {
return 753;
}
} else {
if (get_bit()) {
return 1877;
} else {
return 2965;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8836;
} else {
return 9757;
}
} else {
if (get_bit()) {
return 6663;
} else {
return 18761;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 57595;
} else {
return 5648;
}
} else {
if (get_bit()) {
return 4619;
} else {
return 5744;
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
return 35037;
} else {
return 11032;
}
} else {
if (get_bit()) {
return 3491;
} else {
return 20883;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8127;
} else {
return 53914;
}
} else {
if (get_bit()) {
return 6604;
} else {
return 3427;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 57118;
} else {
return 11328;
}
} else {
if (get_bit()) {
return 2116;
} else {
return 3357;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3330;
} else {
return 35825;
}
} else {
if (get_bit()) {
return 7826;
} else {
return 2581;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9739;
} else {
return 3109;
}
} else {
if (get_bit()) {
return 14178;
} else {
return 8866;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37785;
} else {
return 3317;
}
} else {
if (get_bit()) {
return 52139;
} else {
return 350;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 32732;
} else {
return 7733;
}
} else {
if (get_bit()) {
return 8799;
} else {
return 4676;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4710;
} else {
return 8045;
}
} else {
if (get_bit()) {
return 14157;
} else {
return 54607;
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
return 39516;
} else {
return 13112;
}
} else {
if (get_bit()) {
return 29594;
} else {
return 39195;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15204;
} else {
return 30080;
}
} else {
if (get_bit()) {
return 11686;
} else {
return 59998;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17700;
} else {
return 3706;
}
} else {
if (get_bit()) {
return 2139;
} else {
return 32976;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1413;
} else {
return 1364;
}
} else {
if (get_bit()) {
return 2554;
} else {
return 2913;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 41078;
} else {
return 9750;
}
} else {
if (get_bit()) {
return 35039;
} else {
return 30575;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 29339;
} else {
return 29883;
}
} else {
if (get_bit()) {
return 14579;
} else {
return 11362;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5605;
} else {
return 3510;
}
} else {
if (get_bit()) {
return 19670;
} else {
return 944;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 963;
} else {
return 13539;
}
} else {
if (get_bit()) {
return 25913;
} else {
return 6961;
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
return 31504;
} else {
return 3474;
}
} else {
if (get_bit()) {
return 12319;
} else {
return 5251;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10027;
} else {
return 6024;
}
} else {
if (get_bit()) {
return 17732;
} else {
return 40752;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 32735;
} else {
return 26101;
}
} else {
if (get_bit()) {
return 16462;
} else {
return 28956;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19614;
} else {
return 7576;
}
} else {
if (get_bit()) {
return 662;
} else {
return 23360;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1463;
} else {
return 14877;
}
} else {
if (get_bit()) {
return 21981;
} else {
return 500;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 21932;
} else {
return 1801;
}
} else {
if (get_bit()) {
return 399;
} else {
return 405;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8467;
} else {
return 991;
}
} else {
if (get_bit()) {
return 3199;
} else {
return 4611;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20973;
} else {
return 20244;
}
} else {
if (get_bit()) {
return 10060;
} else {
return 55168;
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
return 6937;
} else {
return 25901;
}
} else {
if (get_bit()) {
return 9137;
} else {
return 4197;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 22188;
} else {
return 19362;
}
} else {
if (get_bit()) {
return 23040;
} else {
return 7223;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 26395;
} else {
return 9439;
}
} else {
if (get_bit()) {
return 12896;
} else {
return 49749;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 61556;
} else {
return 36423;
}
} else {
if (get_bit()) {
return 7204;
} else {
return 12323;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19322;
} else {
return 14176;
}
} else {
if (get_bit()) {
return 14720;
} else {
return 2772;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2372;
} else {
return 1076;
}
} else {
if (get_bit()) {
return 26708;
} else {
return 13300;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7864;
} else {
return 3343;
}
} else {
if (get_bit()) {
return 9505;
} else {
return 1266;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14601;
} else {
return 4844;
}
} else {
if (get_bit()) {
return 10709;
} else {
return 43357;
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
return 5054;
} else {
return 1558;
}
} else {
if (get_bit()) {
return 7837;
} else {
return 3212;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3072;
} else {
return 2658;
}
} else {
if (get_bit()) {
return 1823;
} else {
return 17428;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14222;
} else {
return 15196;
}
} else {
if (get_bit()) {
return 10979;
} else {
return 1183;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5143;
} else {
return 1433;
}
} else {
if (get_bit()) {
return 58054;
} else {
return 34967;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19400;
} else {
return 27039;
}
} else {
if (get_bit()) {
return 522;
} else {
return 2505;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8187;
} else {
return 4818;
}
} else {
if (get_bit()) {
return 3318;
} else {
return 16790;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4796;
} else {
return 10582;
}
} else {
if (get_bit()) {
return 17146;
} else {
return 1373;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16780;
} else {
return 5570;
}
} else {
if (get_bit()) {
return 1741;
} else {
return 11731;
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
return 20305;
} else {
return 19047;
}
} else {
if (get_bit()) {
return 8608;
} else {
return 3816;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10958;
} else {
return 54881;
}
} else {
if (get_bit()) {
return 29532;
} else {
return 38080;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 23625;
} else {
return 2011;
}
} else {
if (get_bit()) {
return 41094;
} else {
return 27036;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 27663;
} else {
return 22606;
}
} else {
if (get_bit()) {
return 40482;
} else {
return 13454;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20159;
} else {
return 24439;
}
} else {
if (get_bit()) {
return 9042;
} else {
return 23815;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 39855;
} else {
return 2946;
}
} else {
if (get_bit()) {
return 3950;
} else {
return 7234;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 25279;
} else {
return 30238;
}
} else {
if (get_bit()) {
return 44631;
} else {
return 1598;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3342;
} else {
return 7501;
}
} else {
if (get_bit()) {
return 916;
} else {
return 4424;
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
return 3982;
} else {
return 2183;
}
} else {
if (get_bit()) {
return 26359;
} else {
return 3001;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 766;
} else {
return 27375;
}
} else {
if (get_bit()) {
return 19341;
} else {
return 30204;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11552;
} else {
return 2822;
}
} else {
if (get_bit()) {
return 2655;
} else {
return 990;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1641;
} else {
return 1248;
}
} else {
if (get_bit()) {
return 2524;
} else {
return 24077;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9464;
} else {
return 35830;
}
} else {
if (get_bit()) {
return 3671;
} else {
return 11023;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2968;
} else {
return 18059;
}
} else {
if (get_bit()) {
return 1013;
} else {
return 27315;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19504;
} else {
return 15163;
}
} else {
if (get_bit()) {
return 617;
} else {
return 26505;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 705;
} else {
return 32265;
}
} else {
if (get_bit()) {
return 4551;
} else {
return 28634;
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
return 2382;
} else {
return 9583;
}
} else {
if (get_bit()) {
return 643;
} else {
return 3843;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 36328;
} else {
return 2786;
}
} else {
if (get_bit()) {
return 6272;
} else {
return 17426;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1117;
} else {
return 5167;
}
} else {
if (get_bit()) {
return 1639;
} else {
return 22346;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 23530;
} else {
return 17477;
}
} else {
if (get_bit()) {
return 13012;
} else {
return 12004;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 41439;
} else {
return 18324;
}
} else {
if (get_bit()) {
return 12333;
} else {
return 6867;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1381;
} else {
return 1563;
}
} else {
if (get_bit()) {
return 8419;
} else {
return 14831;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4677;
} else {
return 3478;
}
} else {
if (get_bit()) {
return 5779;
} else {
return 22884;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16560;
} else {
return 13618;
}
} else {
if (get_bit()) {
return 551;
} else {
return 1577;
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
return 15917;
} else {
return 44622;
}
} else {
if (get_bit()) {
return 11360;
} else {
return 3674;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 955;
} else {
return 1175;
}
} else {
if (get_bit()) {
return 15520;
} else {
return 2073;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 429;
} else {
return 13598;
}
} else {
if (get_bit()) {
return 15448;
} else {
return 39368;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5165;
} else {
return 14885;
}
} else {
if (get_bit()) {
return 2726;
} else {
return 5776;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18728;
} else {
return 7196;
}
} else {
if (get_bit()) {
return 4997;
} else {
return 13927;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1052;
} else {
return 13011;
}
} else {
if (get_bit()) {
return 6585;
} else {
return 39804;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11476;
} else {
return 3377;
}
} else {
if (get_bit()) {
return 36945;
} else {
return 19660;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9431;
} else {
return 38400;
}
} else {
if (get_bit()) {
return 11474;
} else {
return 1797;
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
return 72176;
} else {
return 14578;
}
} else {
if (get_bit()) {
return 15519;
} else {
return 2949;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13414;
} else {
return 8154;
}
} else {
if (get_bit()) {
return 9600;
} else {
return 5917;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1944;
} else {
return 17769;
}
} else {
if (get_bit()) {
return 41125;
} else {
return 33041;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 33692;
} else {
return 3366;
}
} else {
if (get_bit()) {
return 1949;
} else {
return 3787;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5438;
} else {
return 856;
}
} else {
if (get_bit()) {
return 1788;
} else {
return 26336;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16377;
} else {
return 44936;
}
} else {
if (get_bit()) {
return 461;
} else {
return 2362;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9754;
} else {
return 1073;
}
} else {
if (get_bit()) {
return 26738;
} else {
return 635;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3056;
} else {
return 15590;
}
} else {
if (get_bit()) {
return 38194;
} else {
return 19826;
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
return 19672;
} else {
return 5718;
}
} else {
if (get_bit()) {
return 15468;
} else {
return 6708;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4591;
} else {
return 61277;
}
} else {
if (get_bit()) {
return 40799;
} else {
return 3123;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10717;
} else {
return 2493;
}
} else {
if (get_bit()) {
return 11364;
} else {
return 17427;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4030;
} else {
return 1504;
}
} else {
if (get_bit()) {
return 40480;
} else {
return 598;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1807;
} else {
return 5940;
}
} else {
if (get_bit()) {
return 11021;
} else {
return 16250;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1995;
} else {
return 9738;
}
} else {
if (get_bit()) {
return 19020;
} else {
return 4170;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3262;
} else {
return 891;
}
} else {
if (get_bit()) {
return 30220;
} else {
return 16447;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 47829;
} else {
return 52635;
}
} else {
if (get_bit()) {
return 659;
} else {
return 10082;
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
return 16819;
} else {
return 5621;
}
} else {
if (get_bit()) {
return 33596;
} else {
return 2036;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19161;
} else {
return 18123;
}
} else {
if (get_bit()) {
return 1063;
} else {
return 491;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4969;
} else {
return 9193;
}
} else {
if (get_bit()) {
return 25749;
} else {
return 36226;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 65684;
} else {
return 2878;
}
} else {
if (get_bit()) {
return 9438;
} else {
return 4643;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2977;
} else {
return 1643;
}
} else {
if (get_bit()) {
return 53600;
} else {
return 19030;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5883;
} else {
return 20324;
}
} else {
if (get_bit()) {
return 16814;
} else {
return 10401;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 32792;
} else {
return 13917;
}
} else {
if (get_bit()) {
return 29278;
} else {
return 3296;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2327;
} else {
return 548;
}
} else {
if (get_bit()) {
return 18595;
} else {
return 39840;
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
return 29925;
} else {
return 3830;
}
} else {
if (get_bit()) {
return 16478;
} else {
return 13440;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8531;
} else {
return 34388;
}
} else {
if (get_bit()) {
return 15033;
} else {
return 5473;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7799;
} else {
return 17033;
}
} else {
if (get_bit()) {
return 1819;
} else {
return 2463;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 22618;
} else {
return 5274;
}
} else {
if (get_bit()) {
return 1543;
} else {
return 328;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12965;
} else {
return 16812;
}
} else {
if (get_bit()) {
return 15525;
} else {
return 2722;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7263;
} else {
return 7026;
}
} else {
if (get_bit()) {
return 12032;
} else {
return 21730;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2273;
} else {
return 729;
}
} else {
if (get_bit()) {
return 9115;
} else {
return 30158;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5272;
} else {
return 44959;
}
} else {
if (get_bit()) {
return 4399;
} else {
return 5192;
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
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 36566;
} else {
return 9128;
}
} else {
if (get_bit()) {
return 2473;
} else {
return 3064;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 573;
} else {
return 34503;
}
} else {
if (get_bit()) {
return 17803;
} else {
return 3822;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6592;
} else {
return 4312;
}
} else {
if (get_bit()) {
return 34512;
} else {
return 3969;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6608;
} else {
return 17430;
}
} else {
if (get_bit()) {
return 12284;
} else {
return 46981;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4868;
} else {
return 1680;
}
} else {
if (get_bit()) {
return 954;
} else {
return 10988;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 29595;
} else {
return 14874;
}
} else {
if (get_bit()) {
return 10774;
} else {
return 18991;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 569;
} else {
return 10124;
}
} else {
if (get_bit()) {
return 4235;
} else {
return 16446;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14485;
} else {
return 29256;
}
} else {
if (get_bit()) {
return 37901;
} else {
return 25906;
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
return 45120;
} else {
return 4178;
}
} else {
if (get_bit()) {
return 754;
} else {
return 15785;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1069;
} else {
return 29868;
}
} else {
if (get_bit()) {
return 17309;
} else {
return 374;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1757;
} else {
return 25377;
}
} else {
if (get_bit()) {
return 5252;
} else {
return 436;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13651;
} else {
return 453;
}
} else {
if (get_bit()) {
return 947;
} else {
return 3217;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 789;
} else {
return 30400;
}
} else {
if (get_bit()) {
return 30860;
} else {
return 10814;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5905;
} else {
return 875;
}
} else {
if (get_bit()) {
return 25280;
} else {
return 20980;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16632;
} else {
return 9155;
}
} else {
if (get_bit()) {
return 677;
} else {
return 13099;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4736;
} else {
return 18056;
}
} else {
if (get_bit()) {
return 47511;
} else {
return 838;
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
return 11988;
} else {
return 7209;
}
} else {
if (get_bit()) {
return 3667;
} else {
return 17744;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17829;
} else {
return 22232;
}
} else {
if (get_bit()) {
return 18870;
} else {
return 3637;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 46331;
} else {
return 5872;
}
} else {
if (get_bit()) {
return 1214;
} else {
return 699;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7830;
} else {
return 20623;
}
} else {
if (get_bit()) {
return 28336;
} else {
return 19356;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9743;
} else {
return 35571;
}
} else {
if (get_bit()) {
return 5435;
} else {
return 31836;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3626;
} else {
return 8305;
}
} else {
if (get_bit()) {
return 9093;
} else {
return 35245;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2777;
} else {
return 369;
}
} else {
if (get_bit()) {
return 717;
} else {
return 1359;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13832;
} else {
return 4948;
}
} else {
if (get_bit()) {
return 8489;
} else {
return 4799;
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
return 32263;
} else {
return 34010;
}
} else {
if (get_bit()) {
return 15226;
} else {
return 2031;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 43676;
} else {
return 1320;
}
} else {
if (get_bit()) {
return 16145;
} else {
return 1596;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 29831;
} else {
return 28937;
}
} else {
if (get_bit()) {
return 19348;
} else {
return 18771;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5670;
} else {
return 43995;
}
} else {
if (get_bit()) {
return 2316;
} else {
return 8031;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20437;
} else {
return 974;
}
} else {
if (get_bit()) {
return 18237;
} else {
return 12638;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4794;
} else {
return 22876;
}
} else {
if (get_bit()) {
return 483;
} else {
return 652;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7645;
} else {
return 3694;
}
} else {
if (get_bit()) {
return 8474;
} else {
return 13287;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16219;
} else {
return 4859;
}
} else {
if (get_bit()) {
return 11233;
} else {
return 8164;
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
return 41431;
} else {
return 38008;
}
} else {
if (get_bit()) {
return 1473;
} else {
return 58180;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5246;
} else {
return 17767;
}
} else {
if (get_bit()) {
return 25094;
} else {
return 779;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9377;
} else {
return 12305;
}
} else {
if (get_bit()) {
return 32804;
} else {
return 5585;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8930;
} else {
return 3481;
}
} else {
if (get_bit()) {
return 3961;
} else {
return 737;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2253;
} else {
return 9180;
}
} else {
if (get_bit()) {
return 4335;
} else {
return 2545;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1222;
} else {
return 15821;
}
} else {
if (get_bit()) {
return 4454;
} else {
return 26072;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13284;
} else {
return 953;
}
} else {
if (get_bit()) {
return 12741;
} else {
return 17754;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 29760;
} else {
return 6852;
}
} else {
if (get_bit()) {
return 5317;
} else {
return 27348;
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
return 37590;
} else {
return 6279;
}
} else {
if (get_bit()) {
return 11348;
} else {
return 8929;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8287;
} else {
return 14488;
}
} else {
if (get_bit()) {
return 27368;
} else {
return 7858;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1716;
} else {
return 11551;
}
} else {
if (get_bit()) {
return 1518;
} else {
return 21750;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8185;
} else {
return 614;
}
} else {
if (get_bit()) {
return 2791;
} else {
return 752;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1121;
} else {
return 15820;
}
} else {
if (get_bit()) {
return 30327;
} else {
return 17360;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7323;
} else {
return 59999;
}
} else {
if (get_bit()) {
return 8181;
} else {
return 8424;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5096;
} else {
return 10434;
}
} else {
if (get_bit()) {
return 34140;
} else {
return 30840;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 27362;
} else {
return 55008;
}
} else {
if (get_bit()) {
return 355;
} else {
return 12611;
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
return 3835;
} else {
return 13961;
}
} else {
if (get_bit()) {
return 35520;
} else {
return 13027;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 28310;
} else {
return 11097;
}
} else {
if (get_bit()) {
return 1493;
} else {
return 26715;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 32799;
} else {
return 7840;
}
} else {
if (get_bit()) {
return 9252;
} else {
return 588;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13731;
} else {
return 3443;
}
} else {
if (get_bit()) {
return 7892;
} else {
return 2563;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3413;
} else {
return 925;
}
} else {
if (get_bit()) {
return 10417;
} else {
return 32168;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7088;
} else {
return 3660;
}
} else {
if (get_bit()) {
return 11042;
} else {
return 39198;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 21930;
} else {
return 6177;
}
} else {
if (get_bit()) {
return 7850;
} else {
return 13985;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 51036;
} else {
return 3203;
}
} else {
if (get_bit()) {
return 14810;
} else {
return 7821;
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
return 6437;
} else {
return 1051;
}
} else {
if (get_bit()) {
return 3711;
} else {
return 33426;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16161;
} else {
return 1956;
}
} else {
if (get_bit()) {
return 377;
} else {
return 33226;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4625;
} else {
return 1937;
}
} else {
if (get_bit()) {
return 9150;
} else {
return 40754;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7808;
} else {
return 2984;
}
} else {
if (get_bit()) {
return 17437;
} else {
return 8508;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18704;
} else {
return 2107;
}
} else {
if (get_bit()) {
return 4075;
} else {
return 42073;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 469;
} else {
return 3682;
}
} else {
if (get_bit()) {
return 28297;
} else {
return 6830;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 25744;
} else {
return 4949;
}
} else {
if (get_bit()) {
return 18639;
} else {
return 1701;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2242;
} else {
return 4479;
}
} else {
if (get_bit()) {
return 47812;
} else {
return 2375;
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
return 27068;
} else {
return 32649;
}
} else {
if (get_bit()) {
return 46303;
} else {
return 14442;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4050;
} else {
return 5239;
}
} else {
if (get_bit()) {
return 17435;
} else {
return 15175;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7040;
} else {
return 1242;
}
} else {
if (get_bit()) {
return 35386;
} else {
return 6186;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 634;
} else {
return 10368;
}
} else {
if (get_bit()) {
return 476;
} else {
return 1566;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16523;
} else {
return 1527;
}
} else {
if (get_bit()) {
return 12325;
} else {
return 824;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2396;
} else {
return 19078;
}
} else {
if (get_bit()) {
return 2950;
} else {
return 3758;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 349;
} else {
return 345;
}
} else {
if (get_bit()) {
return 2574;
} else {
return 19052;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6432;
} else {
return 2785;
}
} else {
if (get_bit()) {
return 3833;
} else {
return 4419;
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
return 14883;
} else {
return 8151;
}
} else {
if (get_bit()) {
return 20699;
} else {
return 20325;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2014;
} else {
return 3967;
}
} else {
if (get_bit()) {
return 13909;
} else {
return 3840;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 28717;
} else {
return 5946;
}
} else {
if (get_bit()) {
return 18130;
} else {
return 36885;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5925;
} else {
return 36064;
}
} else {
if (get_bit()) {
return 2017;
} else {
return 14246;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8153;
} else {
return 6891;
}
} else {
if (get_bit()) {
return 50712;
} else {
return 20304;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 35233;
} else {
return 454;
}
} else {
if (get_bit()) {
return 15765;
} else {
return 3715;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10713;
} else {
return 2830;
}
} else {
if (get_bit()) {
return 5626;
} else {
return 7946;
}
}
} else {
if (get_bit()) {
return 2419;
} else {
return 4638;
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
return 22223;
} else {
return 926;
}
} else {
if (get_bit()) {
return 2233;
} else {
return 945;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 946;
} else {
return 1274;
}
} else {
if (get_bit()) {
return 589;
} else {
return 19652;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17167;
} else {
return 4139;
}
} else {
if (get_bit()) {
return 14241;
} else {
return 19642;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1511;
} else {
return 712;
}
} else {
if (get_bit()) {
return 951;
} else {
return 339;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3329;
} else {
return 11672;
}
} else {
if (get_bit()) {
return 11365;
} else {
return 8493;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2486;
} else {
return 8517;
}
} else {
if (get_bit()) {
return 11351;
} else {
return 4635;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5928;
} else {
return 9771;
}
} else {
if (get_bit()) {
return 14812;
} else {
return 6227;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 679;
} else {
return 6886;
}
} else {
if (get_bit()) {
return 34560;
} else {
return 6595;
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
return 41760;
} else {
return 3521;
}
} else {
if (get_bit()) {
return 17747;
} else {
return 22571;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4318;
} else {
return 24154;
}
} else {
if (get_bit()) {
return 648;
} else {
return 38876;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 545;
} else {
return 3847;
}
} else {
if (get_bit()) {
return 18400;
} else {
return 609;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13281;
} else {
return 7360;
}
} else {
if (get_bit()) {
return 5578;
} else {
return 4693;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 37264;
} else {
return 12644;
}
} else {
if (get_bit()) {
return 2792;
} else {
return 27354;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15208;
} else {
return 623;
}
} else {
if (get_bit()) {
return 29939;
} else {
return 9437;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17438;
} else {
return 19283;
}
} else {
if (get_bit()) {
return 4383;
} else {
return 30224;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 32415;
} else {
return 20039;
}
} else {
if (get_bit()) {
return 26387;
} else {
return 18406;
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
return 2267;
} else {
return 725;
}
} else {
if (get_bit()) {
return 7546;
} else {
return 4673;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3985;
} else {
return 924;
}
} else {
if (get_bit()) {
return 341;
} else {
return 612;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6596;
} else {
return 15512;
}
} else {
if (get_bit()) {
return 1410;
} else {
return 20931;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1476;
} else {
return 37916;
}
} else {
if (get_bit()) {
return 2181;
} else {
return 3059;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2611;
} else {
return 7224;
}
} else {
if (get_bit()) {
return 985;
} else {
return 8184;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5924;
} else {
return 4926;
}
} else {
if (get_bit()) {
return 20654;
} else {
return 2128;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1708;
} else {
return 1954;
}
} else {
if (get_bit()) {
return 7863;
} else {
return 10384;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15189;
} else {
return 1430;
}
} else {
if (get_bit()) {
return 632;
} else {
return 894;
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
return 16832;
} else {
return 8171;
}
} else {
if (get_bit()) {
return 17424;
} else {
return 18392;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10743;
} else {
return 19695;
}
} else {
if (get_bit()) {
return 326;
} else {
return 776;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14248;
} else {
return 1279;
}
} else {
if (get_bit()) {
return 11657;
} else {
return 8183;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9119;
} else {
return 18698;
}
} else {
if (get_bit()) {
return 932;
} else {
return 17760;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5907;
} else {
return 331;
}
} else {
if (get_bit()) {
return 5854;
} else {
return 610;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 566;
} else {
return 10880;
}
} else {
if (get_bit()) {
return 7845;
} else {
return 19349;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1048;
} else {
return 3696;
}
} else {
if (get_bit()) {
return 22254;
} else {
return 3191;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3515;
} else {
return 12952;
}
} else {
if (get_bit()) {
return 1461;
} else {
return 626;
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
return 12963;
} else {
return 1009;
}
} else {
if (get_bit()) {
return 4632;
} else {
return 9920;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1306;
} else {
return 18407;
}
} else {
if (get_bit()) {
return 17108;
} else {
return 6193;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4928;
} else {
return 18460;
}
} else {
if (get_bit()) {
return 6041;
} else {
return 417;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4670;
} else {
return 670;
}
} else {
if (get_bit()) {
return 45918;
} else {
return 28314;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19019;
} else {
return 19721;
}
} else {
if (get_bit()) {
return 3931;
} else {
return 2562;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 956;
} else {
return 2836;
}
} else {
if (get_bit()) {
return 2609;
} else {
return 4620;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 644;
} else {
return 2704;
}
} else {
if (get_bit()) {
return 11659;
} else {
return 908;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1439;
} else {
return 2239;
}
} else {
if (get_bit()) {
return 6269;
} else {
return 900;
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
return 3338;
} else {
return 6497;
}
} else {
if (get_bit()) {
return 2741;
} else {
return 3524;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1333;
} else {
return 9105;
}
} else {
if (get_bit()) {
return 7185;
} else {
return 4618;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4034;
} else {
return 949;
}
} else {
if (get_bit()) {
return 6487;
} else {
return 594;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6359;
} else {
return 36505;
}
} else {
if (get_bit()) {
return 1552;
} else {
return 10413;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 898;
} else {
return 39536;
}
} else {
if (get_bit()) {
return 2713;
} else {
return 3044;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2464;
} else {
return 351;
}
} else {
if (get_bit()) {
return 1532;
} else {
return 20317;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15027;
} else {
return 1168;
}
} else {
if (get_bit()) {
return 3396;
} else {
return 3395;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 26709;
} else {
return 12642;
}
} else {
if (get_bit()) {
return 9154;
} else {
return 943;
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
return 10064;
} else {
return 3689;
}
} else {
if (get_bit()) {
return 32469;
} else {
return 19021;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2030;
} else {
return 17109;
}
} else {
if (get_bit()) {
return 960;
} else {
return 11017;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5309;
} else {
return 5429;
}
} else {
if (get_bit()) {
return 9452;
} else {
return 14902;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4320;
} else {
return 638;
}
} else {
if (get_bit()) {
return 323;
} else {
return 1713;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15507;
} else {
return 3197;
}
} else {
if (get_bit()) {
return 929;
} else {
return 603;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9429;
} else {
return 1564;
}
} else {
if (get_bit()) {
return 329;
} else {
return 1922;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 354;
} else {
return 14809;
}
} else {
if (get_bit()) {
return 17117;
} else {
return 4298;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8785;
} else {
return 1583;
}
} else {
if (get_bit()) {
return 4434;
} else {
return 18363;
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
return 22216;
} else {
return 561;
}
} else {
if (get_bit()) {
return 1440;
} else {
return 4674;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3653;
} else {
return 952;
}
} else {
if (get_bit()) {
return 1217;
} else {
return 14804;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15140;
} else {
return 1271;
}
} else {
if (get_bit()) {
return 9435;
} else {
return 4946;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15194;
} else {
return 17120;
}
} else {
if (get_bit()) {
return 539;
} else {
return 21292;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1547;
} else {
return 3514;
}
} else {
if (get_bit()) {
return 22894;
} else {
return 611;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16320;
} else {
return 1582;
}
} else {
if (get_bit()) {
return 1384;
} else {
return 5858;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1265;
} else {
return 2564;
}
} else {
if (get_bit()) {
return 2237;
} else {
return 10078;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3379;
} else {
return 2240;
}
} else {
if (get_bit()) {
return 2872;
} else {
return 14880;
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
return 3945;
} else {
return 1263;
}
} else {
if (get_bit()) {
return 10718;
} else {
return 1283;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15828;
} else {
return 637;
}
} else {
if (get_bit()) {
return 2553;
} else {
return 5436;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16166;
} else {
return 2697;
}
} else {
if (get_bit()) {
return 4994;
} else {
return 382;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4132;
} else {
return 2391;
}
} else {
if (get_bit()) {
return 6223;
} else {
return 321;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 27992;
} else {
return 2826;
}
} else {
if (get_bit()) {
return 2351;
} else {
return 4633;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8479;
} else {
return 1733;
}
} else {
if (get_bit()) {
return 935;
} else {
return 6224;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4621;
} else {
return 2652;
}
} else {
if (get_bit()) {
return 9436;
} else {
return 33594;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 669;
} else {
return 13847;
}
} else {
return 15517;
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
return 325;
} else {
return 332;
}
} else {
if (get_bit()) {
return 5577;
} else {
return 4304;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3692;
} else {
return 15198;
}
} else {
if (get_bit()) {
return 35289;
} else {
return 3376;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 343;
} else {
return 15141;
}
} else {
if (get_bit()) {
return 14825;
} else {
return 4480;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 650;
} else {
return 327;
}
} else {
if (get_bit()) {
return 3986;
} else {
return 1920;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7184;
} else {
if (get_bit()) {
return 666;
} else {
return 6399;
}
}
} else {
return 17418;
}
} else {
if (get_bit()) {
return 639;
} else {
return 640;
}
}
} else {
return 320;
}
}
}
}
}
}
} else {
return 299;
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
return 261;
} else {
return 144;
}
} else {
if (get_bit()) {
return 270;
} else {
return 251;
}
}
} else {
return 29;
}
} else {
return 8;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 152;
} else {
return 159;
}
} else {
if (get_bit()) {
return 271;
} else {
return 146;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 154;
} else {
return 161;
}
} else {
if (get_bit()) {
return 237;
} else {
return 157;
}
}
}
} else {
if (get_bit()) {
return 30;
} else {
return 32;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 249;
} else {
return 272;
}
} else {
if (get_bit()) {
return 236;
} else {
return 156;
}
}
} else {
return 31;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 248;
} else {
return 253;
}
} else {
return 107;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 147;
} else {
return 162;
}
} else {
if (get_bit()) {
return 245;
} else {
return 158;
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
return 9;
} else {
return 10;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 247;
} else {
return 240;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 296;
} else {
return 314;
}
} else {
return 241;
}
}
} else {
return 34;
}
} else {
if (get_bit()) {
return 33;
} else {
if (get_bit()) {
if (get_bit()) {
return 234;
} else {
return 153;
}
} else {
if (get_bit()) {
return 246;
} else {
return 276;
}
}
}
}
}
} else {
if (get_bit()) {
return 1;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 238;
} else {
return 214;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 300;
} else {
return 298;
}
} else {
return 275;
}
}
} else {
return 37;
}
} else {
if (get_bit()) {
return 36;
} else {
return 35;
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
return 168;
} else {
return 215;
}
} else {
if (get_bit()) {
return 151;
} else {
return 221;
}
}
} else {
return 38;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 235;
} else {
if (get_bit()) {
return 305;
} else {
return 301;
}
}
} else {
return 94;
}
} else {
if (get_bit()) {
return 92;
} else {
return 98;
}
}
}
} else {
return 3;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 171;
} else {
return 274;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 297;
} else {
return 306;
}
} else {
return 163;
}
}
} else {
if (get_bit()) {
return 93;
} else {
if (get_bit()) {
return 170;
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
return 279;
} else {
return 172;
}
} else {
return 95;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 165;
} else {
return 191;
}
} else {
return 96;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 231;
} else {
return 273;
}
} else {
if (get_bit()) {
return 190;
} else {
return 242;
}
}
} else {
if (get_bit()) {
return 99;
} else {
if (get_bit()) {
return 180;
} else {
return 208;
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