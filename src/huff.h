uint32_t decode_huffman() {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 39;
} else {
if (get_bit()) {
if (get_bit()) {
return 242;
} else {
return 192;
}
} else {
if (get_bit()) {
return 211;
} else {
return 216;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 208;
} else {
return 207;
}
} else {
if (get_bit()) {
return 239;
} else {
return 243;
}
}
} else {
return 40;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 304;
} else {
return 315;
}
} else {
return 189;
}
} else {
if (get_bit()) {
return 244;
} else {
return 228;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 205;
} else {
return 182;
}
} else {
if (get_bit()) {
return 204;
} else {
return 283;
}
}
}
} else {
if (get_bit()) {
return 41;
} else {
if (get_bit()) {
if (get_bit()) {
return 194;
} else {
return 203;
}
} else {
if (get_bit()) {
return 186;
} else {
return 164;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 178;
} else {
return 282;
}
} else {
return 97;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 183;
} else {
return 222;
}
} else {
if (get_bit()) {
return 233;
} else {
return 188;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 104;
} else {
if (get_bit()) {
return 179;
} else {
return 181;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 166;
} else {
return 209;
}
} else {
if (get_bit()) {
return 200;
} else {
return 212;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 106;
} else {
if (get_bit()) {
if (get_bit()) {
return 303;
} else {
return 317;
}
} else {
return 229;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 185;
} else {
return 202;
}
} else {
if (get_bit()) {
return 206;
} else {
return 184;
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
return 176;
} else {
return 193;
}
} else {
return 100;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 198;
} else {
return 230;
}
} else {
return 102;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 105;
} else {
if (get_bit()) {
return 174;
} else {
return 201;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 218;
} else {
return 173;
}
} else {
if (get_bit()) {
return 226;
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
if (get_bit()) {
return 312;
} else {
return 307;
}
} else {
return 280;
}
} else {
return 101;
}
} else {
return 42;
}
} else {
return 13;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 177;
} else {
return 232;
}
} else {
if (get_bit()) {
return 195;
} else {
return 187;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 284;
} else {
return 285;
}
} else {
if (get_bit()) {
return 219;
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
return 217;
}
} else {
if (get_bit()) {
return 225;
} else {
return 167;
}
}
} else {
return 48;
}
}
} else {
if (get_bit()) {
return 14;
} else {
if (get_bit()) {
return 52;
} else {
if (get_bit()) {
if (get_bit()) {
return 281;
} else {
return 220;
}
} else {
if (get_bit()) {
return 227;
} else {
return 197;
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
return 4;
} else {
if (get_bit()) {
if (get_bit()) {
return 44;
} else {
if (get_bit()) {
if (get_bit()) {
return 224;
} else {
if (get_bit()) {
return 308;
} else {
return 313;
}
}
} else {
return 109;
}
}
} else {
return 15;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 50;
} else {
return 54;
}
} else {
if (get_bit()) {
return 53;
} else {
return 43;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 196;
} else {
return 223;
}
} else {
return 103;
}
} else {
return 47;
}
} else {
if (get_bit()) {
return 49;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 309;
} else {
return 318;
}
} else {
return 210;
}
} else {
if (get_bit()) {
return 289;
} else {
return 288;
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
if (get_bit()) {
return 287;
} else {
return 290;
}
}
} else {
return 60;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 108;
} else {
return 128;
}
} else {
return 45;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 51;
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
return 112;
}
}
} else {
if (get_bit()) {
return 64;
} else {
return 56;
}
}
} else {
if (get_bit()) {
return 17;
} else {
if (get_bit()) {
if (get_bit()) {
return 113;
} else {
return 127;
}
} else {
return 61;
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
return 18;
} else {
if (get_bit()) {
return 57;
} else {
return 58;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 62;
} else {
if (get_bit()) {
return 130;
} else {
return 110;
}
}
} else {
return 160;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 63;
} else {
return 59;
}
} else {
if (get_bit()) {
return 65;
} else {
return 68;
}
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
if (get_bit()) {
return 111;
} else {
return 129;
}
} else {
return 66;
}
} else {
return 19;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 114;
} else {
return 115;
}
} else {
if (get_bit()) {
return 131;
} else {
if (get_bit()) {
return 291;
} else {
return 292;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 117;
} else {
return 116;
}
} else {
return 70;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20;
} else {
if (get_bit()) {
if (get_bit()) {
return 123;
} else {
return 124;
}
} else {
return 67;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 125;
} else {
return 132;
}
} else {
if (get_bit()) {
return 122;
} else {
return 213;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 120;
} else {
return 121;
}
} else {
return 69;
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
return 21;
} else {
return 22;
}
} else {
return 6;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 71;
} else {
return 72;
}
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
if (get_bit()) {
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
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 45804;
} else {
return 45736;
}
} else {
if (get_bit()) {
return 45687;
} else {
return 45684;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 45621;
} else {
return 45433;
}
} else {
if (get_bit()) {
return 45398;
} else {
return 45390;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 45373;
} else {
return 45335;
}
} else {
if (get_bit()) {
return 45157;
} else {
return 45154;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 45134;
} else {
return 45122;
}
} else {
if (get_bit()) {
return 45120;
} else {
return 45095;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 45083;
} else {
return 45068;
}
} else {
if (get_bit()) {
return 45059;
} else {
return 45055;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 44807;
} else {
return 44789;
}
} else {
if (get_bit()) {
return 44781;
} else {
return 44766;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 44411;
} else {
return 44377;
}
} else {
if (get_bit()) {
return 44182;
} else {
return 44147;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 44135;
} else {
return 44114;
}
} else {
if (get_bit()) {
return 44021;
} else {
return 43891;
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
return 43864;
} else {
return 43803;
}
} else {
if (get_bit()) {
return 43754;
} else {
return 43727;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 43611;
} else {
return 43547;
}
} else {
if (get_bit()) {
return 43522;
} else {
return 43511;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 43505;
} else {
return 43458;
}
} else {
if (get_bit()) {
return 43434;
} else {
return 42909;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 42886;
} else {
return 42865;
}
} else {
if (get_bit()) {
return 42843;
} else {
return 42797;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 42771;
} else {
return 42762;
}
} else {
if (get_bit()) {
return 42668;
} else {
return 42557;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 42544;
} else {
return 42506;
}
} else {
if (get_bit()) {
return 42220;
} else {
return 42188;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 42179;
} else {
return 42178;
}
} else {
if (get_bit()) {
return 42159;
} else {
return 42131;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 42114;
} else {
return 41904;
}
} else {
if (get_bit()) {
return 41853;
} else {
return 41829;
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
return 41795;
} else {
return 41787;
}
} else {
if (get_bit()) {
return 41582;
} else {
return 41571;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 41519;
} else {
return 41505;
}
} else {
if (get_bit()) {
return 41464;
} else {
return 41361;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 41298;
} else {
return 41273;
}
} else {
if (get_bit()) {
return 41193;
} else {
return 41178;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 41143;
} else {
return 41089;
}
} else {
if (get_bit()) {
return 41068;
} else {
return 41044;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 40983;
} else {
return 40938;
}
} else {
if (get_bit()) {
return 40925;
} else {
return 40916;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 40607;
} else {
return 40547;
}
} else {
if (get_bit()) {
return 40463;
} else {
return 40310;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 40289;
} else {
return 40233;
}
} else {
if (get_bit()) {
return 40226;
} else {
return 39992;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 39907;
} else {
return 39905;
}
} else {
if (get_bit()) {
return 39881;
} else {
return 39730;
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
return 39597;
} else {
return 39581;
}
} else {
if (get_bit()) {
return 39550;
} else {
return 39352;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 39327;
} else {
return 39325;
}
} else {
if (get_bit()) {
return 39291;
} else {
return 39059;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 39039;
} else {
return 38750;
}
} else {
if (get_bit()) {
return 38720;
} else {
return 38695;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 38314;
} else {
return 38086;
}
} else {
if (get_bit()) {
return 38081;
} else {
return 38046;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 37983;
} else {
return 37979;
}
} else {
if (get_bit()) {
return 37976;
} else {
return 37952;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37775;
} else {
return 37769;
}
} else {
if (get_bit()) {
return 37701;
} else {
return 37672;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 37532;
} else {
return 37529;
}
} else {
if (get_bit()) {
return 37446;
} else {
return 37437;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37432;
} else {
return 37345;
}
} else {
if (get_bit()) {
return 37139;
} else {
return 37132;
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
return 37127;
} else {
return 37114;
}
} else {
if (get_bit()) {
return 37097;
} else {
return 37084;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37079;
} else {
return 37032;
}
} else {
if (get_bit()) {
return 37020;
} else {
return 36992;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 36766;
} else {
return 36746;
}
} else {
if (get_bit()) {
return 36715;
} else {
return 36543;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 36434;
} else {
return 36251;
}
} else {
if (get_bit()) {
return 36186;
} else {
return 36145;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 36134;
} else {
return 36112;
}
} else {
if (get_bit()) {
return 35751;
} else {
return 35561;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 35554;
} else {
return 35485;
}
} else {
if (get_bit()) {
return 35439;
} else {
return 35386;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 35354;
} else {
return 35191;
}
} else {
if (get_bit()) {
return 35126;
} else {
return 34861;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 34860;
} else {
return 34858;
}
} else {
if (get_bit()) {
return 34831;
} else {
return 34577;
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
return 34539;
} else {
return 34533;
}
} else {
if (get_bit()) {
return 34466;
} else {
return 34293;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 34237;
} else {
return 34204;
}
} else {
if (get_bit()) {
return 34152;
} else {
return 34019;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 33919;
} else {
return 33597;
}
} else {
if (get_bit()) {
return 33596;
} else {
return 33466;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 33452;
} else {
return 33450;
}
} else {
if (get_bit()) {
return 33257;
} else {
return 33019;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 32936;
} else {
return 32927;
}
} else {
if (get_bit()) {
return 32896;
} else {
return 32864;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 32861;
} else {
return 32837;
}
} else {
if (get_bit()) {
return 32828;
} else {
return 32823;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 32628;
} else {
return 32622;
}
} else {
if (get_bit()) {
return 32591;
} else {
return 32519;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 32454;
} else {
return 32303;
}
} else {
if (get_bit()) {
return 32295;
} else {
return 32265;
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
return 32011;
} else {
return 31962;
}
} else {
if (get_bit()) {
return 31941;
} else {
return 31671;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 31644;
} else {
return 31582;
}
} else {
if (get_bit()) {
return 31331;
} else {
return 31001;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 30723;
} else {
return 30667;
}
} else {
if (get_bit()) {
return 30607;
} else {
return 30422;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 30388;
} else {
return 30387;
}
} else {
if (get_bit()) {
return 30359;
} else {
return 30322;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 30220;
} else {
return 30088;
}
} else {
if (get_bit()) {
return 30053;
} else {
return 29905;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 29774;
} else {
return 29746;
}
} else {
if (get_bit()) {
return 29737;
} else {
return 29718;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 29658;
} else {
return 29614;
}
} else {
if (get_bit()) {
return 29438;
} else {
return 29080;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 29078;
} else {
return 28990;
}
} else {
if (get_bit()) {
return 28795;
} else {
return 28782;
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
return 28774;
} else {
return 28758;
}
} else {
if (get_bit()) {
return 28686;
} else {
return 28639;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 28438;
} else {
return 28343;
}
} else {
if (get_bit()) {
return 28341;
} else {
return 28287;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 28268;
} else {
return 28261;
}
} else {
if (get_bit()) {
return 28146;
} else {
return 28138;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 28118;
} else {
return 28112;
}
} else {
if (get_bit()) {
return 28066;
} else {
return 27798;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 27657;
} else {
return 27517;
}
} else {
if (get_bit()) {
return 27515;
} else {
return 27513;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 27509;
} else {
return 27477;
}
} else {
if (get_bit()) {
return 27375;
} else {
return 27188;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 27157;
} else {
return 27143;
}
} else {
if (get_bit()) {
return 27024;
} else {
return 26988;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 26838;
} else {
return 26827;
}
} else {
if (get_bit()) {
return 26709;
} else {
return 26569;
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
return 26543;
} else {
return 26542;
}
} else {
if (get_bit()) {
return 26525;
} else {
return 26386;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 26333;
} else {
return 26236;
}
} else {
if (get_bit()) {
return 26212;
} else {
return 25913;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 25901;
} else {
return 25900;
}
} else {
if (get_bit()) {
return 25894;
} else {
return 25842;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 25840;
} else {
return 25835;
}
} else {
if (get_bit()) {
return 25748;
} else {
return 25578;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 25468;
} else {
return 25298;
}
} else {
if (get_bit()) {
return 25256;
} else {
return 25097;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 24940;
} else {
return 24785;
}
} else {
if (get_bit()) {
return 24729;
} else {
return 24655;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 24651;
} else {
return 24632;
}
} else {
if (get_bit()) {
return 24625;
} else {
return 24622;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 24620;
} else {
return 24619;
}
} else {
if (get_bit()) {
return 24608;
} else {
return 24605;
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
return 24604;
} else {
return 24495;
}
} else {
if (get_bit()) {
return 24319;
} else {
return 24158;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 24156;
} else {
return 24146;
}
} else {
if (get_bit()) {
return 24132;
} else {
return 24073;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 24002;
} else {
return 24001;
}
} else {
if (get_bit()) {
return 23998;
} else {
return 23979;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 23935;
} else {
return 23694;
}
} else {
if (get_bit()) {
return 23663;
} else {
return 23656;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 23522;
} else {
return 23493;
}
} else {
if (get_bit()) {
return 23486;
} else {
return 23381;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 23363;
} else {
return 23335;
}
} else {
if (get_bit()) {
return 23222;
} else {
return 23115;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 23041;
} else {
return 23024;
}
} else {
if (get_bit()) {
return 23017;
} else {
return 22996;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 22741;
} else {
return 22719;
}
} else {
if (get_bit()) {
return 22716;
} else {
return 22694;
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
return 22683;
} else {
return 22579;
}
} else {
if (get_bit()) {
return 22553;
} else {
return 22451;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 22403;
} else {
return 22383;
}
} else {
if (get_bit()) {
return 22369;
} else {
return 22261;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 22196;
} else {
return 22185;
}
} else {
if (get_bit()) {
return 22109;
} else {
return 22086;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 22078;
} else {
return 22069;
}
} else {
if (get_bit()) {
return 22056;
} else {
return 22024;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 21758;
} else {
return 21750;
}
} else {
if (get_bit()) {
return 21730;
} else {
return 21716;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 21669;
} else {
return 21460;
}
} else {
if (get_bit()) {
return 21450;
} else {
return 21444;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 21428;
} else {
return 21323;
}
} else {
if (get_bit()) {
return 21204;
} else {
return 21139;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 21124;
} else {
return 21032;
}
} else {
if (get_bit()) {
return 21029;
} else {
return 20948;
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
return 20942;
} else {
return 20883;
}
} else {
if (get_bit()) {
return 20805;
} else {
return 20800;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20792;
} else {
return 20781;
}
} else {
if (get_bit()) {
return 20778;
} else {
return 20763;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20758;
} else {
return 20718;
}
} else {
if (get_bit()) {
return 20702;
} else {
return 20657;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20574;
} else {
return 20467;
}
} else {
if (get_bit()) {
return 20437;
} else {
return 20403;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20297;
} else {
return 20215;
}
} else {
if (get_bit()) {
return 20213;
} else {
return 20211;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20134;
} else {
return 20112;
}
} else {
if (get_bit()) {
return 19967;
} else {
return 19941;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19897;
} else {
return 19894;
}
} else {
if (get_bit()) {
return 19858;
} else {
return 19835;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19828;
} else {
return 19826;
}
} else {
if (get_bit()) {
return 19819;
} else {
return 19816;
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
return 19782;
} else {
return 19751;
}
} else {
if (get_bit()) {
return 19722;
} else {
return 19691;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19684;
} else {
return 19661;
}
} else {
if (get_bit()) {
return 19639;
} else {
return 19578;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19573;
} else {
return 19570;
}
} else {
if (get_bit()) {
return 19521;
} else {
return 19508;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19507;
} else {
return 19494;
}
} else {
if (get_bit()) {
return 19488;
} else {
return 19482;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19477;
} else {
return 19371;
}
} else {
if (get_bit()) {
return 19361;
} else {
return 19299;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19287;
} else {
return 19259;
}
} else {
if (get_bit()) {
return 19248;
} else {
return 19165;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19155;
} else {
return 19056;
}
} else {
if (get_bit()) {
return 19022;
} else {
return 19010;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18982;
} else {
return 18966;
}
} else {
if (get_bit()) {
return 18940;
} else {
return 18927;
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
return 18892;
} else {
return 18869;
}
} else {
if (get_bit()) {
return 18853;
} else {
return 18852;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18851;
} else {
return 18836;
}
} else {
if (get_bit()) {
return 18645;
} else {
return 18595;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18565;
} else {
return 18556;
}
} else {
if (get_bit()) {
return 18553;
} else {
return 18530;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18525;
} else {
return 18481;
}
} else {
if (get_bit()) {
return 18470;
} else {
return 18323;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18303;
} else {
return 18286;
}
} else {
if (get_bit()) {
return 18237;
} else {
return 18221;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18220;
} else {
return 18212;
}
} else {
if (get_bit()) {
return 18211;
} else {
return 18199;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18196;
} else {
return 18179;
}
} else {
if (get_bit()) {
return 18143;
} else {
return 18142;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18135;
} else {
return 18118;
}
} else {
if (get_bit()) {
return 18084;
} else {
return 18030;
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
return 18003;
} else {
return 17984;
}
} else {
if (get_bit()) {
return 17964;
} else {
return 17902;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17889;
} else {
return 17886;
}
} else {
if (get_bit()) {
return 17868;
} else {
return 17866;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17857;
} else {
return 17832;
}
} else {
if (get_bit()) {
return 17771;
} else {
return 17680;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17664;
} else {
return 17643;
}
} else {
if (get_bit()) {
return 17593;
} else {
return 17566;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17563;
} else {
return 17358;
}
} else {
if (get_bit()) {
return 17272;
} else {
return 17245;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17243;
} else {
return 17239;
}
} else {
if (get_bit()) {
return 17237;
} else {
return 17222;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17184;
} else {
return 17173;
}
} else {
if (get_bit()) {
return 17137;
} else {
return 17085;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17076;
} else {
return 17073;
}
} else {
if (get_bit()) {
return 17036;
} else {
return 17027;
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
return 17003;
} else {
return 16960;
}
} else {
if (get_bit()) {
return 16951;
} else {
return 16937;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16928;
} else {
return 16916;
}
} else {
if (get_bit()) {
return 16902;
} else {
return 16897;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16866;
} else {
return 16848;
}
} else {
if (get_bit()) {
return 16714;
} else {
return 16707;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16694;
} else {
return 16682;
}
} else {
if (get_bit()) {
return 16659;
} else {
return 16657;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16652;
} else {
return 16650;
}
} else {
if (get_bit()) {
return 16638;
} else {
return 16623;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16617;
} else {
return 16601;
}
} else {
if (get_bit()) {
return 16593;
} else {
return 16581;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16574;
} else {
return 16526;
}
} else {
if (get_bit()) {
return 16523;
} else {
return 16447;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16446;
} else {
return 16394;
}
} else {
if (get_bit()) {
return 16388;
} else {
return 16377;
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
return 16361;
} else {
return 16358;
}
} else {
if (get_bit()) {
return 16332;
} else {
return 16310;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16307;
} else {
return 16290;
}
} else {
if (get_bit()) {
return 16289;
} else {
return 16287;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16283;
} else {
return 16260;
}
} else {
if (get_bit()) {
return 16242;
} else {
return 16238;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16237;
} else {
return 16220;
}
} else {
if (get_bit()) {
return 16143;
} else {
return 16139;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16138;
} else {
return 16114;
}
} else {
if (get_bit()) {
return 16106;
} else {
return 16092;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16080;
} else {
return 16077;
}
} else {
if (get_bit()) {
return 16073;
} else {
return 16072;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16058;
} else {
return 16056;
}
} else {
if (get_bit()) {
return 16038;
} else {
return 15982;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15973;
} else {
return 15969;
}
} else {
if (get_bit()) {
return 15959;
} else {
return 15937;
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
return 15912;
} else {
return 15855;
}
} else {
if (get_bit()) {
return 15785;
} else {
return 15720;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15695;
} else {
return 15691;
}
} else {
if (get_bit()) {
return 15682;
} else {
return 15655;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15647;
} else {
return 15642;
}
} else {
if (get_bit()) {
return 15640;
} else {
return 15639;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15519;
} else {
return 15496;
}
} else {
if (get_bit()) {
return 15487;
} else {
return 15484;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15437;
} else {
return 15404;
}
} else {
if (get_bit()) {
return 15363;
} else {
return 15356;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15344;
} else {
return 15326;
}
} else {
if (get_bit()) {
return 15310;
} else {
return 15294;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15292;
} else {
return 15244;
}
} else {
if (get_bit()) {
return 15218;
} else {
return 15209;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15207;
} else {
return 15197;
}
} else {
if (get_bit()) {
return 15053;
} else {
return 15033;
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
return 15032;
} else {
return 15027;
}
} else {
if (get_bit()) {
return 15020;
} else {
return 15016;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15005;
} else {
return 14957;
}
} else {
if (get_bit()) {
return 14944;
} else {
return 14918;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14902;
} else {
return 14896;
}
} else {
if (get_bit()) {
return 14895;
} else {
return 14894;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14893;
} else {
return 14891;
}
} else {
if (get_bit()) {
return 14886;
} else {
return 14885;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14879;
} else {
return 14878;
}
} else {
if (get_bit()) {
return 14858;
} else {
return 14760;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14720;
} else {
return 14705;
}
} else {
if (get_bit()) {
return 14689;
} else {
return 14652;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14649;
} else {
return 14578;
}
} else {
if (get_bit()) {
return 14561;
} else {
return 14527;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14521;
} else {
return 14515;
}
} else {
if (get_bit()) {
return 14480;
} else {
return 14442;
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
return 14411;
} else {
return 14375;
}
} else {
if (get_bit()) {
return 14370;
} else {
return 14369;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14368;
} else {
return 14358;
}
} else {
if (get_bit()) {
return 14357;
} else {
return 14355;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14339;
} else {
return 14316;
}
} else {
if (get_bit()) {
return 14300;
} else {
return 14298;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14294;
} else {
return 14244;
}
} else {
if (get_bit()) {
return 14241;
} else {
return 14219;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14088;
} else {
return 14070;
}
} else {
if (get_bit()) {
return 14062;
} else {
return 14049;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14036;
} else {
return 14035;
}
} else {
if (get_bit()) {
return 14029;
} else {
return 14022;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14004;
} else {
return 13994;
}
} else {
if (get_bit()) {
return 13978;
} else {
return 13933;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13918;
} else {
return 13909;
}
} else {
if (get_bit()) {
return 13890;
} else {
return 13861;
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
return 13802;
} else {
return 13764;
}
} else {
if (get_bit()) {
return 13755;
} else {
return 13754;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13731;
} else {
return 13727;
}
} else {
if (get_bit()) {
return 13716;
} else {
return 13710;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13701;
} else {
return 13693;
}
} else {
if (get_bit()) {
return 13689;
} else {
return 13672;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13655;
} else {
return 13654;
}
} else {
if (get_bit()) {
return 13636;
} else {
return 13616;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13493;
} else {
return 13482;
}
} else {
if (get_bit()) {
return 13474;
} else {
return 13454;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13448;
} else {
return 13426;
}
} else {
if (get_bit()) {
return 13415;
} else {
return 13410;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13393;
} else {
return 13391;
}
} else {
if (get_bit()) {
return 13386;
} else {
return 13383;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13378;
} else {
return 13372;
}
} else {
if (get_bit()) {
return 13356;
} else {
return 13346;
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
return 13234;
} else {
return 13134;
}
} else {
if (get_bit()) {
return 13120;
} else {
return 13112;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13102;
} else {
return 13100;
}
} else {
if (get_bit()) {
return 13099;
} else {
return 13096;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13095;
} else {
return 13077;
}
} else {
if (get_bit()) {
return 13066;
} else {
return 13064;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13047;
} else {
return 12964;
}
} else {
if (get_bit()) {
return 12943;
} else {
return 12896;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12856;
} else {
return 12789;
}
} else {
if (get_bit()) {
return 12779;
} else {
return 12774;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12772;
} else {
return 12765;
}
} else {
if (get_bit()) {
return 12744;
} else {
return 12717;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12713;
} else {
return 12694;
}
} else {
if (get_bit()) {
return 12641;
} else {
return 12610;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12575;
} else {
return 12479;
}
} else {
if (get_bit()) {
return 12464;
} else {
return 12447;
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
return 12440;
} else {
return 12435;
}
} else {
if (get_bit()) {
return 12430;
} else {
return 12425;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12416;
} else {
return 12404;
}
} else {
if (get_bit()) {
return 12361;
} else {
return 12319;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12207;
} else {
return 12171;
}
} else {
if (get_bit()) {
return 12159;
} else {
return 12143;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12127;
} else {
return 12110;
}
} else {
if (get_bit()) {
return 12102;
} else {
return 12101;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12071;
} else {
return 12055;
}
} else {
if (get_bit()) {
return 12027;
} else {
return 11939;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11908;
} else {
return 11860;
}
} else {
if (get_bit()) {
return 11848;
} else {
return 11823;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11819;
} else {
return 11810;
}
} else {
if (get_bit()) {
return 11796;
} else {
return 11774;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11768;
} else {
return 11767;
}
} else {
if (get_bit()) {
return 11757;
} else {
return 11756;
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
return 11736;
} else {
return 11731;
}
} else {
if (get_bit()) {
return 11715;
} else {
return 11707;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11701;
} else {
return 11697;
}
} else {
if (get_bit()) {
return 11685;
} else {
return 11659;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11570;
} else {
return 11552;
}
} else {
if (get_bit()) {
return 11551;
} else {
return 11503;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11482;
} else {
return 11474;
}
} else {
if (get_bit()) {
return 11466;
} else {
return 11458;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11429;
} else {
return 11376;
}
} else {
if (get_bit()) {
return 11340;
} else {
return 11233;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11218;
} else {
return 11203;
}
} else {
if (get_bit()) {
return 11202;
} else {
return 11180;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11179;
} else {
return 11175;
}
} else {
if (get_bit()) {
return 11172;
} else {
return 11165;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11159;
} else {
return 11150;
}
} else {
if (get_bit()) {
return 11149;
} else {
return 11145;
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
return 11143;
} else {
return 11142;
}
} else {
if (get_bit()) {
return 11139;
} else {
return 11118;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11111;
} else {
return 11108;
}
} else {
if (get_bit()) {
return 11048;
} else {
return 10988;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10929;
} else {
return 10916;
}
} else {
if (get_bit()) {
return 10867;
} else {
return 10846;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10841;
} else {
return 10835;
}
} else {
if (get_bit()) {
return 10828;
} else {
return 10826;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10822;
} else {
return 10817;
}
} else {
if (get_bit()) {
return 10803;
} else {
return 10802;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10796;
} else {
return 10743;
}
} else {
if (get_bit()) {
return 10611;
} else {
return 10582;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10576;
} else {
return 10563;
}
} else {
if (get_bit()) {
return 10558;
} else {
return 10542;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10524;
} else {
return 10521;
}
} else {
if (get_bit()) {
return 10519;
} else {
return 10509;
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
return 10506;
} else {
return 10503;
}
} else {
if (get_bit()) {
return 10473;
} else {
return 10470;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10437;
} else {
return 10435;
}
} else {
if (get_bit()) {
return 10403;
} else {
return 10243;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10235;
} else {
return 10215;
}
} else {
if (get_bit()) {
return 10205;
} else {
return 10202;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10197;
} else {
return 10195;
}
} else {
if (get_bit()) {
return 10161;
} else {
return 10155;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10150;
} else {
return 10144;
}
} else {
if (get_bit()) {
return 10122;
} else {
return 10099;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10028;
} else {
return 9996;
}
} else {
if (get_bit()) {
return 9976;
} else {
return 9914;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9900;
} else {
return 9899;
}
} else {
if (get_bit()) {
return 9894;
} else {
return 9883;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9874;
} else {
return 9866;
}
} else {
if (get_bit()) {
return 9852;
} else {
return 9851;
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
return 9832;
} else {
return 9830;
}
} else {
if (get_bit()) {
return 9827;
} else {
return 9825;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9813;
} else {
return 9742;
}
} else {
if (get_bit()) {
return 9713;
} else {
return 9661;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9621;
} else {
return 9595;
}
} else {
if (get_bit()) {
return 9588;
} else {
return 9583;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9568;
} else {
return 9566;
}
} else {
if (get_bit()) {
return 9562;
} else {
return 9558;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9551;
} else {
return 9547;
}
} else {
if (get_bit()) {
return 9544;
} else {
return 9543;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9541;
} else {
return 9539;
}
} else {
if (get_bit()) {
return 9535;
} else {
return 9533;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9531;
} else {
return 9513;
}
} else {
if (get_bit()) {
return 9489;
} else {
return 9482;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9478;
} else {
return 9471;
}
} else {
if (get_bit()) {
return 9463;
} else {
return 9462;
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
return 9461;
} else {
return 9446;
}
} else {
if (get_bit()) {
return 9412;
} else {
return 9391;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9380;
} else {
return 9337;
}
} else {
if (get_bit()) {
return 9335;
} else {
return 9334;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9288;
} else {
return 9286;
}
} else {
if (get_bit()) {
return 9276;
} else {
return 9269;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9263;
} else {
return 9262;
}
} else {
if (get_bit()) {
return 9259;
} else {
return 9258;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9253;
} else {
return 9251;
}
} else {
if (get_bit()) {
return 9226;
} else {
return 9225;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9220;
} else {
return 9217;
}
} else {
if (get_bit()) {
return 9214;
} else {
return 9206;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9193;
} else {
return 9142;
}
} else {
if (get_bit()) {
return 9141;
} else {
return 9134;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9123;
} else {
return 9121;
}
} else {
if (get_bit()) {
return 9119;
} else {
return 9059;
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
return 9016;
} else {
return 8970;
}
} else {
if (get_bit()) {
return 8966;
} else {
return 8965;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8950;
} else {
return 8945;
}
} else {
if (get_bit()) {
return 8927;
} else {
return 8914;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8907;
} else {
return 8903;
}
} else {
if (get_bit()) {
return 8901;
} else {
return 8898;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8882;
} else {
return 8866;
}
} else {
if (get_bit()) {
return 8817;
} else {
return 8802;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8721;
} else {
return 8696;
}
} else {
if (get_bit()) {
return 8637;
} else {
return 8632;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8625;
} else {
return 8623;
}
} else {
if (get_bit()) {
return 8613;
} else {
return 8592;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8585;
} else {
return 8583;
}
} else {
if (get_bit()) {
return 8578;
} else {
return 8557;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8554;
} else {
return 8553;
}
} else {
if (get_bit()) {
return 8545;
} else {
return 8540;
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
return 8526;
} else {
return 8524;
}
} else {
if (get_bit()) {
return 8502;
} else {
return 8492;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8479;
} else {
return 8460;
}
} else {
if (get_bit()) {
return 8439;
} else {
return 8327;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8324;
} else {
return 8308;
}
} else {
if (get_bit()) {
return 8307;
} else {
return 8305;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8298;
} else {
return 8297;
}
} else {
if (get_bit()) {
return 8286;
} else {
return 8282;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8280;
} else {
return 8258;
}
} else {
if (get_bit()) {
return 8255;
} else {
return 8253;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8248;
} else {
return 8234;
}
} else {
if (get_bit()) {
return 8233;
} else {
return 8216;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8167;
} else {
return 8157;
}
} else {
if (get_bit()) {
return 8045;
} else {
return 8042;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8031;
} else {
return 7998;
}
} else {
if (get_bit()) {
return 7996;
} else {
return 7995;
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
return 7978;
} else {
return 7958;
}
} else {
if (get_bit()) {
return 7951;
} else {
return 7946;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7941;
} else {
return 7939;
}
} else {
if (get_bit()) {
return 7932;
} else {
return 7927;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7898;
} else {
return 7845;
}
} else {
if (get_bit()) {
return 7843;
} else {
return 7781;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7753;
} else {
return 7736;
}
} else {
if (get_bit()) {
return 7733;
} else {
return 7680;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7666;
} else {
return 7656;
}
} else {
if (get_bit()) {
return 7655;
} else {
return 7647;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7644;
} else {
return 7643;
}
} else {
if (get_bit()) {
return 7629;
} else {
return 7627;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7622;
} else {
return 7621;
}
} else {
if (get_bit()) {
return 7619;
} else {
return 7608;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7607;
} else {
return 7604;
}
} else {
if (get_bit()) {
return 7600;
} else {
return 7598;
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
return 7592;
} else {
return 7591;
}
} else {
if (get_bit()) {
return 7587;
} else {
return 7584;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7571;
} else {
return 7531;
}
} else {
if (get_bit()) {
return 7528;
} else {
return 7465;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7415;
} else {
return 7407;
}
} else {
if (get_bit()) {
return 7347;
} else {
return 7334;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7327;
} else {
return 7319;
}
} else {
if (get_bit()) {
return 7318;
} else {
return 7310;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7302;
} else {
return 7289;
}
} else {
if (get_bit()) {
return 7279;
} else {
return 7255;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7233;
} else {
return 7224;
}
} else {
if (get_bit()) {
return 7217;
} else {
return 7215;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7209;
} else {
return 7204;
}
} else {
if (get_bit()) {
return 7121;
} else {
return 7110;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7109;
} else {
return 7093;
}
} else {
if (get_bit()) {
return 7088;
} else {
return 7062;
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
return 7019;
} else {
return 7014;
}
} else {
if (get_bit()) {
return 7011;
} else {
return 7006;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7004;
} else {
return 7003;
}
} else {
if (get_bit()) {
return 6999;
} else {
return 6998;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6994;
} else {
return 6991;
}
} else {
if (get_bit()) {
return 6987;
} else {
return 6982;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6978;
} else {
return 6973;
}
} else {
if (get_bit()) {
return 6969;
} else {
return 6965;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6962;
} else {
return 6961;
}
} else {
if (get_bit()) {
return 6945;
} else {
return 6940;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6938;
} else {
return 6910;
}
} else {
if (get_bit()) {
return 6889;
} else {
return 6885;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6862;
} else {
return 6828;
}
} else {
if (get_bit()) {
return 6822;
} else {
return 6804;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6794;
} else {
return 6773;
}
} else {
if (get_bit()) {
return 6771;
} else {
return 6737;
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
return 6715;
} else {
return 6706;
}
} else {
if (get_bit()) {
return 6693;
} else {
return 6690;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6687;
} else {
return 6683;
}
} else {
if (get_bit()) {
return 6679;
} else {
return 6665;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6663;
} else {
return 6661;
}
} else {
if (get_bit()) {
return 6650;
} else {
return 6633;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6611;
} else {
return 6605;
}
} else {
if (get_bit()) {
return 6604;
} else {
return 6588;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6538;
} else {
return 6509;
}
} else {
if (get_bit()) {
return 6494;
} else {
return 6453;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6452;
} else {
return 6451;
}
} else {
if (get_bit()) {
return 6432;
} else {
return 6416;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6399;
} else {
return 6392;
}
} else {
if (get_bit()) {
return 6389;
} else {
return 6386;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6379;
} else {
return 6373;
}
} else {
if (get_bit()) {
return 6372;
} else {
return 6371;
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
return 6368;
} else {
return 6367;
}
} else {
if (get_bit()) {
return 6345;
} else {
return 6343;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6336;
} else {
return 6333;
}
} else {
if (get_bit()) {
return 6330;
} else {
return 6329;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6326;
} else {
return 6313;
}
} else {
if (get_bit()) {
return 6303;
} else {
return 6289;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6271;
} else {
return 6270;
}
} else {
if (get_bit()) {
return 6267;
} else {
return 6243;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6223;
} else {
return 6222;
}
} else {
if (get_bit()) {
return 6133;
} else {
return 6099;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6084;
} else {
return 6080;
}
} else {
if (get_bit()) {
return 6064;
} else {
return 6056;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6046;
} else {
return 6027;
}
} else {
if (get_bit()) {
return 6024;
} else {
return 6023;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6012;
} else {
return 6000;
}
} else {
if (get_bit()) {
return 5989;
} else {
return 5982;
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
return 5980;
} else {
return 5972;
}
} else {
if (get_bit()) {
return 5957;
} else {
return 5950;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5947;
} else {
return 5931;
}
} else {
if (get_bit()) {
return 5930;
} else {
return 5928;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5926;
} else {
return 5924;
}
} else {
if (get_bit()) {
return 5923;
} else {
return 5918;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5897;
} else {
return 5895;
}
} else {
if (get_bit()) {
return 5857;
} else {
return 5851;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5846;
} else {
return 5843;
}
} else {
if (get_bit()) {
return 5811;
} else {
return 5792;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5756;
} else {
return 5753;
}
} else {
if (get_bit()) {
return 5748;
} else {
return 5747;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5746;
} else {
return 5744;
}
} else {
if (get_bit()) {
return 5743;
} else {
return 5741;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5739;
} else {
return 5737;
}
} else {
if (get_bit()) {
return 5735;
} else {
return 5733;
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
return 5730;
} else {
return 5728;
}
} else {
if (get_bit()) {
return 5725;
} else {
return 5720;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5719;
} else {
return 5714;
}
} else {
if (get_bit()) {
return 5713;
} else {
return 5711;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5710;
} else {
return 5708;
}
} else {
if (get_bit()) {
return 5707;
} else {
return 5697;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5693;
} else {
return 5690;
}
} else {
if (get_bit()) {
return 5689;
} else {
return 5688;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5685;
} else {
return 5684;
}
} else {
if (get_bit()) {
return 5681;
} else {
return 5670;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5669;
} else {
return 5651;
}
} else {
if (get_bit()) {
return 5650;
} else {
return 5649;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5627;
} else {
return 5617;
}
} else {
if (get_bit()) {
return 5606;
} else {
return 5585;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5577;
} else {
return 5570;
}
} else {
if (get_bit()) {
return 5555;
} else {
return 5515;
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
return 5461;
} else {
return 5444;
}
} else {
if (get_bit()) {
return 5438;
} else {
return 5435;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5425;
} else {
return 5421;
}
} else {
if (get_bit()) {
return 5410;
} else {
return 5408;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5406;
} else {
return 5405;
}
} else {
if (get_bit()) {
return 5402;
} else {
return 5397;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5394;
} else {
return 5392;
}
} else {
if (get_bit()) {
return 5391;
} else {
return 5390;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5386;
} else {
return 5383;
}
} else {
if (get_bit()) {
return 5378;
} else {
return 5372;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5368;
} else {
return 5366;
}
} else {
if (get_bit()) {
return 5363;
} else {
return 5350;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5343;
} else {
return 5309;
}
} else {
if (get_bit()) {
return 5307;
} else {
return 5298;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5276;
} else {
return 5252;
}
} else {
if (get_bit()) {
return 5237;
} else {
return 5218;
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
return 5192;
} else {
return 5182;
}
} else {
if (get_bit()) {
return 5176;
} else {
return 5170;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5167;
} else {
return 5165;
}
} else {
if (get_bit()) {
return 5154;
} else {
return 5153;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5152;
} else {
return 5135;
}
} else {
if (get_bit()) {
return 5108;
} else {
return 5105;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5101;
} else {
return 5090;
}
} else {
if (get_bit()) {
return 5088;
} else {
return 5086;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5080;
} else {
return 5078;
}
} else {
if (get_bit()) {
return 5076;
} else {
return 5071;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5066;
} else {
return 5063;
}
} else {
if (get_bit()) {
return 5062;
} else {
return 5050;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5048;
} else {
return 5042;
}
} else {
if (get_bit()) {
return 5041;
} else {
return 5026;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5021;
} else {
return 5016;
}
} else {
if (get_bit()) {
return 4997;
} else {
return 4993;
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
return 4987;
} else {
return 4974;
}
} else {
if (get_bit()) {
return 4969;
} else {
return 4958;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4954;
} else {
return 4950;
}
} else {
if (get_bit()) {
return 4941;
} else {
return 4926;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4912;
} else {
return 4902;
}
} else {
if (get_bit()) {
return 4889;
} else {
return 4883;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4859;
} else {
return 4825;
}
} else {
if (get_bit()) {
return 4818;
} else {
return 4802;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4799;
} else {
return 4798;
}
} else {
if (get_bit()) {
return 4796;
} else {
return 4794;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4779;
} else {
return 4775;
}
} else {
if (get_bit()) {
return 4773;
} else {
return 4768;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4767;
} else {
return 4766;
}
} else {
if (get_bit()) {
return 4762;
} else {
return 4760;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4755;
} else {
return 4754;
}
} else {
if (get_bit()) {
return 4742;
} else {
return 4736;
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
return 4735;
} else {
return 4733;
}
} else {
if (get_bit()) {
return 4729;
} else {
return 4727;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4714;
} else {
return 4710;
}
} else {
if (get_bit()) {
return 4703;
} else {
return 4693;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4676;
} else {
return 4674;
}
} else {
if (get_bit()) {
return 4660;
} else {
return 4652;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4651;
} else {
return 4648;
}
} else {
if (get_bit()) {
return 4641;
} else {
return 4639;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4636;
} else {
return 4635;
}
} else {
if (get_bit()) {
return 4634;
} else {
return 4617;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4583;
} else {
return 4551;
}
} else {
if (get_bit()) {
return 4528;
} else {
return 4518;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4509;
} else {
return 4500;
}
} else {
if (get_bit()) {
return 4492;
} else {
return 4484;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4477;
} else {
return 4468;
}
} else {
if (get_bit()) {
return 4461;
} else {
return 4454;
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
return 4446;
} else {
return 4442;
}
} else {
if (get_bit()) {
return 4434;
} else {
return 4433;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4431;
} else {
return 4429;
}
} else {
if (get_bit()) {
return 4426;
} else {
return 4416;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4414;
} else {
return 4413;
}
} else {
if (get_bit()) {
return 4404;
} else {
return 4402;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4400;
} else {
return 4394;
}
} else {
if (get_bit()) {
return 4392;
} else {
return 4389;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4385;
} else {
return 4383;
}
} else {
if (get_bit()) {
return 4363;
} else {
return 4361;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4353;
} else {
return 4350;
}
} else {
if (get_bit()) {
return 4335;
} else {
return 4322;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4318;
} else {
return 4312;
}
} else {
if (get_bit()) {
return 4308;
} else {
return 4299;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4298;
} else {
return 4287;
}
} else {
if (get_bit()) {
return 4282;
} else {
return 4274;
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
return 4267;
} else {
return 4263;
}
} else {
if (get_bit()) {
return 4256;
} else {
return 4235;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4220;
} else {
return 4215;
}
} else {
if (get_bit()) {
return 4201;
} else {
return 4194;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4184;
} else {
return 4180;
}
} else {
if (get_bit()) {
return 4178;
} else {
return 4170;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4167;
} else {
return 4159;
}
} else {
if (get_bit()) {
return 4148;
} else {
return 4134;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4130;
} else {
return 4120;
}
} else {
if (get_bit()) {
return 4119;
} else {
return 4106;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4100;
} else {
return 4099;
}
} else {
if (get_bit()) {
return 4096;
} else {
return 4094;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4092;
} else {
return 4085;
}
} else {
if (get_bit()) {
return 4080;
} else {
return 4077;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4071;
} else {
return 4060;
}
} else {
if (get_bit()) {
return 4056;
} else {
return 4041;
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
return 4040;
} else {
return 4031;
}
} else {
if (get_bit()) {
return 4007;
} else {
return 3991;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3986;
} else {
return 3985;
}
} else {
if (get_bit()) {
return 3980;
} else {
return 3969;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3968;
} else {
return 3961;
}
} else {
if (get_bit()) {
return 3956;
} else {
return 3919;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3896;
} else {
return 3891;
}
} else {
if (get_bit()) {
return 3887;
} else {
return 3885;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3884;
} else {
return 3861;
}
} else {
if (get_bit()) {
return 3860;
} else {
return 3849;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3838;
} else {
return 3835;
}
} else {
if (get_bit()) {
return 3834;
} else {
return 3833;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3830;
} else {
return 3828;
}
} else {
if (get_bit()) {
return 3822;
} else {
return 3820;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3817;
} else {
return 3816;
}
} else {
if (get_bit()) {
return 3812;
} else {
return 3802;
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
return 3787;
} else {
return 3786;
}
} else {
if (get_bit()) {
return 3784;
} else {
return 3783;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3780;
} else {
return 3769;
}
} else {
if (get_bit()) {
return 3762;
} else {
return 3758;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3745;
} else {
return 3740;
}
} else {
if (get_bit()) {
return 3737;
} else {
return 3722;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3711;
} else {
return 3694;
}
} else {
if (get_bit()) {
return 3693;
} else {
return 3689;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3687;
} else {
return 3685;
}
} else {
if (get_bit()) {
return 3682;
} else {
return 3675;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3671;
} else {
return 3668;
}
} else {
if (get_bit()) {
return 3667;
} else {
return 3653;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3643;
} else {
return 3640;
}
} else {
if (get_bit()) {
return 3613;
} else {
return 3597;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3591;
} else {
return 3586;
}
} else {
if (get_bit()) {
return 3571;
} else {
return 3569;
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
return 3561;
} else {
return 3553;
}
} else {
if (get_bit()) {
return 3544;
} else {
return 3541;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3540;
} else {
return 3535;
}
} else {
if (get_bit()) {
return 3532;
} else {
return 3525;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3524;
} else {
return 3522;
}
} else {
if (get_bit()) {
return 3520;
} else {
return 3518;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3513;
} else {
return 3511;
}
} else {
if (get_bit()) {
return 3510;
} else {
return 3505;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3493;
} else {
return 3491;
}
} else {
if (get_bit()) {
return 3488;
} else {
return 3481;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3480;
} else {
return 3474;
}
} else {
if (get_bit()) {
return 3472;
} else {
return 3471;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3468;
} else {
return 3458;
}
} else {
if (get_bit()) {
return 3456;
} else {
return 3455;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3449;
} else {
return 3443;
}
} else {
if (get_bit()) {
return 3437;
} else {
return 3426;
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
return 3414;
} else {
return 3413;
}
} else {
if (get_bit()) {
return 3412;
} else {
return 3408;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3400;
} else {
return 3395;
}
} else {
if (get_bit()) {
return 3383;
} else {
return 3382;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3380;
} else {
return 3378;
}
} else {
if (get_bit()) {
return 3377;
} else {
return 3375;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3373;
} else {
return 3364;
}
} else {
if (get_bit()) {
return 3363;
} else {
return 3361;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3355;
} else {
return 3348;
}
} else {
if (get_bit()) {
return 3344;
} else {
return 3342;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3318;
} else {
return 3316;
}
} else {
if (get_bit()) {
return 3314;
} else {
return 3261;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3257;
} else {
return 3254;
}
} else {
if (get_bit()) {
return 3248;
} else {
return 3241;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3228;
} else {
return 3225;
}
} else {
if (get_bit()) {
return 3217;
} else {
return 3214;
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
return 3206;
} else {
return 3203;
}
} else {
if (get_bit()) {
return 3201;
} else {
return 3199;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3198;
} else {
return 3188;
}
} else {
if (get_bit()) {
return 3178;
} else {
return 3160;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3159;
} else {
return 3155;
}
} else {
if (get_bit()) {
return 3154;
} else {
return 3142;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3139;
} else {
return 3138;
}
} else {
if (get_bit()) {
return 3135;
} else {
return 3132;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3123;
} else {
return 3116;
}
} else {
if (get_bit()) {
return 3114;
} else {
return 3113;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3111;
} else {
return 3109;
}
} else {
if (get_bit()) {
return 3092;
} else {
return 3083;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3082;
} else {
return 3066;
}
} else {
if (get_bit()) {
return 3064;
} else {
return 3059;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3056;
} else {
return 3052;
}
} else {
if (get_bit()) {
return 3045;
} else {
return 3044;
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
return 293;
}
}
}
}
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
return 266;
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
return 2;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 73;
} else {
if (get_bit()) {
return 142;
} else {
return 135;
}
}
} else {
return 25;
}
} else {
if (get_bit()) {
return 23;
} else {
if (get_bit()) {
if (get_bit()) {
return 138;
} else {
return 139;
}
} else {
return 80;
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
return 24;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 294;
} else {
return 295;
}
} else {
return 268;
}
} else {
return 84;
}
}
} else {
if (get_bit()) {
return 26;
} else {
if (get_bit()) {
return 79;
} else {
return 76;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 256;
} else {
return 262;
}
} else {
if (get_bit()) {
return 257;
} else {
return 260;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 141;
} else {
return 265;
}
} else {
if (get_bit()) {
return 143;
} else {
return 150;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 267;
} else {
return 254;
}
} else {
return 78;
}
} else {
if (get_bit()) {
return 89;
} else {
if (get_bit()) {
return 259;
} else {
return 148;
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
return 86;
} else {
if (get_bit()) {
return 133;
} else {
return 264;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 149;
} else {
return 255;
}
} else {
return 77;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 258;
} else {
return 252;
}
} else {
return 83;
}
} else {
if (get_bit()) {
return 90;
} else {
if (get_bit()) {
return 269;
} else {
return 263;
}
}
}
}
} else {
if (get_bit()) {
return 7;
} else {
if (get_bit()) {
return 27;
} else {
if (get_bit()) {
return 85;
} else {
return 82;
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
return 28;
} else {
if (get_bit()) {
return 91;
} else {
if (get_bit()) {
return 250;
} else {
return 261;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 87;
} else {
return 81;
}
} else {
return 29;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 270;
} else {
return 144;
}
} else {
return 88;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 155;
} else {
return 271;
}
} else {
if (get_bit()) {
return 145;
} else {
return 251;
}
}
}
} else {
return 8;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 32;
} else {
return 30;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 152;
} else {
return 159;
}
} else {
if (get_bit()) {
return 272;
} else {
return 249;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 154;
} else {
return 146;
}
} else {
return 107;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 31;
} else {
if (get_bit()) {
if (get_bit()) {
return 157;
} else {
return 248;
}
} else {
if (get_bit()) {
return 156;
} else {
return 253;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 237;
} else {
if (get_bit()) {
return 296;
} else {
return 299;
}
}
} else {
if (get_bit()) {
return 161;
} else {
return 158;
}
}
} else {
return 33;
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
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 245;
} else {
return 276;
}
} else {
if (get_bit()) {
return 275;
} else {
return 247;
}
}
} else {
return 34;
}
}
} else {
return 1;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 147;
} else {
return 240;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 314;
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
return 3027;
} else {
return 3023;
}
} else {
if (get_bit()) {
return 3007;
} else {
return 2993;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2992;
} else {
return 2989;
}
} else {
if (get_bit()) {
return 2988;
} else {
return 2984;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2977;
} else {
return 2967;
}
} else {
if (get_bit()) {
return 2952;
} else {
return 2951;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2950;
} else {
return 2946;
}
} else {
if (get_bit()) {
return 2923;
} else {
return 2922;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2919;
} else {
return 2918;
}
} else {
if (get_bit()) {
return 2913;
} else {
return 2906;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2896;
} else {
return 2890;
}
} else {
if (get_bit()) {
return 2884;
} else {
return 2883;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2879;
} else {
return 2878;
}
} else {
if (get_bit()) {
return 2875;
} else {
return 2868;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2864;
} else {
return 2860;
}
} else {
if (get_bit()) {
return 2859;
} else {
return 2858;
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
return 2853;
} else {
return 2850;
}
} else {
if (get_bit()) {
return 2849;
} else {
return 2843;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2842;
} else {
return 2840;
}
} else {
if (get_bit()) {
return 2839;
} else {
return 2838;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2836;
} else {
return 2831;
}
} else {
if (get_bit()) {
return 2826;
} else {
return 2822;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2816;
} else {
return 2798;
}
} else {
if (get_bit()) {
return 2796;
} else {
return 2794;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2791;
} else {
return 2788;
}
} else {
if (get_bit()) {
return 2787;
} else {
return 2785;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2778;
} else {
return 2777;
}
} else {
if (get_bit()) {
return 2773;
} else {
return 2764;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2745;
} else {
return 2744;
}
} else {
if (get_bit()) {
return 2741;
} else {
return 2739;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2735;
} else {
return 2733;
}
} else {
if (get_bit()) {
return 2731;
} else {
return 2728;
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
return 2722;
} else {
return 2720;
}
} else {
if (get_bit()) {
return 2709;
} else {
return 2707;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2704;
} else {
return 2702;
}
} else {
if (get_bit()) {
return 2696;
} else {
return 2685;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2681;
} else {
return 2676;
}
} else {
if (get_bit()) {
return 2674;
} else {
return 2661;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2657;
} else {
return 2655;
}
} else {
if (get_bit()) {
return 2632;
} else {
return 2609;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2600;
} else {
return 2594;
}
} else {
if (get_bit()) {
return 2593;
} else {
return 2581;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2577;
} else {
return 2574;
}
} else {
if (get_bit()) {
return 2570;
} else {
return 2563;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2562;
} else {
return 2561;
}
} else {
if (get_bit()) {
return 2556;
} else {
return 2554;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2546;
} else {
return 2543;
}
} else {
if (get_bit()) {
return 2536;
} else {
return 2533;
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
return 2532;
} else {
return 2530;
}
} else {
if (get_bit()) {
return 2524;
} else {
return 2515;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2514;
} else {
return 2512;
}
} else {
if (get_bit()) {
return 2510;
} else {
return 2509;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2505;
} else {
return 2504;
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
return 2490;
} else {
return 2486;
}
} else {
if (get_bit()) {
return 2478;
} else {
return 2473;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2467;
} else {
return 2466;
}
} else {
if (get_bit()) {
return 2465;
} else {
return 2463;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2462;
} else {
return 2453;
}
} else {
if (get_bit()) {
return 2449;
} else {
return 2444;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2438;
} else {
return 2429;
}
} else {
if (get_bit()) {
return 2426;
} else {
return 2419;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2418;
} else {
return 2402;
}
} else {
if (get_bit()) {
return 2400;
} else {
return 2393;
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
return 2387;
} else {
return 2385;
}
} else {
if (get_bit()) {
return 2384;
} else {
return 2379;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2375;
} else {
return 2372;
}
} else {
if (get_bit()) {
return 2368;
} else {
return 2356;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2338;
} else {
return 2328;
}
} else {
if (get_bit()) {
return 2327;
} else {
return 2319;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2316;
} else {
return 2315;
}
} else {
if (get_bit()) {
return 2290;
} else {
return 2283;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2281;
} else {
return 2277;
}
} else {
if (get_bit()) {
return 2274;
} else {
return 2273;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2272;
} else {
return 2259;
}
} else {
if (get_bit()) {
return 2257;
} else {
return 2253;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2252;
} else {
return 2250;
}
} else {
if (get_bit()) {
return 2247;
} else {
return 2243;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2242;
} else {
return 2241;
}
} else {
if (get_bit()) {
return 2240;
} else {
return 2236;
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
return 2235;
} else {
return 2229;
}
} else {
if (get_bit()) {
return 2227;
} else {
return 2225;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2224;
} else {
return 2219;
}
} else {
if (get_bit()) {
return 2208;
} else {
return 2198;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2196;
} else {
return 2193;
}
} else {
if (get_bit()) {
return 2184;
} else {
return 2174;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2166;
} else {
return 2162;
}
} else {
if (get_bit()) {
return 2160;
} else {
return 2158;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2156;
} else {
return 2146;
}
} else {
if (get_bit()) {
return 2144;
} else {
return 2139;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2136;
} else {
return 2132;
}
} else {
if (get_bit()) {
return 2128;
} else {
return 2122;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2114;
} else {
return 2108;
}
} else {
if (get_bit()) {
return 2107;
} else {
return 2102;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2099;
} else {
return 2098;
}
} else {
if (get_bit()) {
return 2096;
} else {
return 2088;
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
return 2087;
} else {
return 2073;
}
} else {
if (get_bit()) {
return 2067;
} else {
return 2066;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2061;
} else {
return 2059;
}
} else {
if (get_bit()) {
return 2050;
} else {
return 2043;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2035;
} else {
return 2031;
}
} else {
if (get_bit()) {
return 2029;
} else {
return 2026;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2019;
} else {
return 1992;
}
} else {
if (get_bit()) {
return 1990;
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
return 1975;
} else {
return 1972;
}
} else {
if (get_bit()) {
return 1968;
} else {
return 1965;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1963;
} else {
return 1961;
}
} else {
if (get_bit()) {
return 1956;
} else {
return 1949;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1944;
} else {
return 1941;
}
} else {
if (get_bit()) {
return 1937;
} else {
return 1933;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1932;
} else {
return 1924;
}
} else {
if (get_bit()) {
return 1909;
} else {
return 1907;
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
return 1905;
} else {
return 1900;
}
} else {
if (get_bit()) {
return 1890;
} else {
return 1886;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1884;
} else {
return 1877;
}
} else {
if (get_bit()) {
return 1874;
} else {
return 1873;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1863;
} else {
return 1862;
}
} else {
if (get_bit()) {
return 1860;
} else {
return 1850;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1849;
} else {
return 1841;
}
} else {
if (get_bit()) {
return 1830;
} else {
return 1823;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1818;
} else {
return 1817;
}
} else {
if (get_bit()) {
return 1811;
} else {
return 1801;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1797;
} else {
return 1789;
}
} else {
if (get_bit()) {
return 1788;
} else {
return 1777;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1770;
} else {
return 1763;
}
} else {
if (get_bit()) {
return 1749;
} else {
return 1743;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1731;
} else {
return 1724;
}
} else {
if (get_bit()) {
return 1723;
} else {
return 1722;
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
return 1716;
} else {
return 1713;
}
} else {
if (get_bit()) {
return 1712;
} else {
return 1694;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1693;
} else {
return 1692;
}
} else {
if (get_bit()) {
return 1680;
} else {
return 1659;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1652;
} else {
return 1645;
}
} else {
if (get_bit()) {
return 1641;
} else {
return 1640;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1638;
} else {
return 1637;
}
} else {
if (get_bit()) {
return 1631;
} else {
return 1630;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1626;
} else {
return 1622;
}
} else {
if (get_bit()) {
return 1621;
} else {
return 1619;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1616;
} else {
return 1615;
}
} else {
if (get_bit()) {
return 1611;
} else {
return 1606;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1603;
} else {
return 1602;
}
} else {
if (get_bit()) {
return 1599;
} else {
return 1598;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1597;
} else {
return 1596;
}
} else {
if (get_bit()) {
return 1592;
} else {
return 1589;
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
return 1587;
} else {
return 1583;
}
} else {
if (get_bit()) {
return 1578;
} else {
return 1577;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1569;
} else {
return 1568;
}
} else {
if (get_bit()) {
return 1567;
} else {
return 1566;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1563;
} else {
return 1562;
}
} else {
if (get_bit()) {
return 1561;
} else {
return 1558;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1557;
} else {
return 1556;
}
} else {
if (get_bit()) {
return 1553;
} else {
return 1547;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1543;
} else {
return 1542;
}
} else {
if (get_bit()) {
return 1535;
} else {
return 1519;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1514;
} else {
return 1512;
}
} else {
if (get_bit()) {
return 1503;
} else {
return 1499;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1498;
} else {
return 1496;
}
} else {
if (get_bit()) {
return 1489;
} else {
return 1476;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1473;
} else {
return 1445;
}
} else {
if (get_bit()) {
return 1414;
} else {
return 1413;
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
return 1410;
} else {
return 1400;
}
} else {
if (get_bit()) {
return 1397;
} else {
return 1389;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1381;
} else {
return 1373;
}
} else {
if (get_bit()) {
return 1369;
} else {
return 1364;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1356;
} else {
return 1352;
}
} else {
if (get_bit()) {
return 1348;
} else {
return 1333;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1330;
} else {
return 1327;
}
} else {
if (get_bit()) {
return 1325;
} else {
return 1323;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1320;
} else {
return 1316;
}
} else {
if (get_bit()) {
return 1313;
} else {
return 1302;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1300;
} else {
return 1298;
}
} else {
if (get_bit()) {
return 1291;
} else {
return 1286;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1281;
} else {
return 1279;
}
} else {
if (get_bit()) {
return 1278;
} else {
return 1277;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1273;
} else {
return 1268;
}
} else {
if (get_bit()) {
return 1267;
} else {
return 1266;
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
return 1262;
} else {
return 1259;
}
} else {
if (get_bit()) {
return 1254;
} else {
return 1250;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1248;
} else {
return 1245;
}
} else {
if (get_bit()) {
return 1244;
} else {
return 1242;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1229;
} else {
return 1228;
}
} else {
if (get_bit()) {
return 1222;
} else {
return 1218;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1211;
} else {
return 1207;
}
} else {
if (get_bit()) {
return 1198;
} else {
return 1195;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1193;
} else {
return 1189;
}
} else {
if (get_bit()) {
return 1181;
} else {
return 1175;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1171;
} else {
return 1169;
}
} else {
if (get_bit()) {
return 1168;
} else {
return 1167;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1164;
} else {
return 1163;
}
} else {
if (get_bit()) {
return 1158;
} else {
return 1149;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1125;
} else {
return 1123;
}
} else {
if (get_bit()) {
return 1121;
} else {
return 1119;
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
return 1117;
} else {
return 1113;
}
} else {
if (get_bit()) {
return 1112;
} else {
return 1111;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1107;
} else {
return 1100;
}
} else {
if (get_bit()) {
return 1099;
} else {
return 1098;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1094;
} else {
return 1087;
}
} else {
if (get_bit()) {
return 1082;
} else {
return 1074;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1073;
} else {
return 1070;
}
} else {
if (get_bit()) {
return 1058;
} else {
return 1054;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1052;
} else {
return 1051;
}
} else {
if (get_bit()) {
return 1049;
} else {
return 1041;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1028;
} else {
return 1027;
}
} else {
if (get_bit()) {
return 1020;
} else {
return 1011;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1002;
} else {
return 993;
}
} else {
if (get_bit()) {
return 991;
} else {
return 985;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 981;
} else {
return 978;
}
} else {
if (get_bit()) {
return 974;
} else {
return 971;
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
return 968;
} else {
return 960;
}
} else {
if (get_bit()) {
return 959;
} else {
return 955;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 954;
} else {
return 953;
}
} else {
if (get_bit()) {
return 948;
} else {
return 947;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 944;
} else {
return 940;
}
} else {
if (get_bit()) {
return 939;
} else {
return 938;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 937;
} else {
return 933;
}
} else {
if (get_bit()) {
return 929;
} else {
return 927;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 925;
} else {
return 923;
}
} else {
if (get_bit()) {
return 919;
} else {
return 918;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 917;
} else {
return 916;
}
} else {
if (get_bit()) {
return 909;
} else {
return 908;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 904;
} else {
return 898;
}
} else {
if (get_bit()) {
return 889;
} else {
return 886;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 883;
} else {
return 879;
}
} else {
if (get_bit()) {
return 875;
} else {
return 873;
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
return 860;
} else {
return 856;
}
} else {
if (get_bit()) {
return 851;
} else {
return 848;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 846;
} else {
return 838;
}
} else {
if (get_bit()) {
return 832;
} else {
return 831;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 806;
} else {
return 795;
}
} else {
if (get_bit()) {
return 789;
} else {
return 782;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 780;
} else {
return 774;
}
} else {
if (get_bit()) {
return 772;
} else {
return 759;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 758;
} else {
return 755;
}
} else {
if (get_bit()) {
return 754;
} else {
return 753;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 751;
} else {
return 742;
}
} else {
if (get_bit()) {
return 737;
} else {
return 729;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 725;
} else {
return 717;
}
} else {
if (get_bit()) {
return 711;
} else {
return 709;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 700;
} else {
return 695;
}
} else {
if (get_bit()) {
return 691;
} else {
return 690;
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
return 688;
} else {
return 687;
}
} else {
if (get_bit()) {
return 684;
} else {
return 677;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 674;
} else {
return 669;
}
} else {
if (get_bit()) {
return 668;
} else {
return 665;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 661;
} else {
return 660;
}
} else {
if (get_bit()) {
return 659;
} else {
return 657;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 652;
} else {
return 647;
}
} else {
if (get_bit()) {
return 645;
} else {
return 635;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 634;
} else {
return 627;
}
} else {
if (get_bit()) {
return 624;
} else {
return 620;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 618;
} else {
return 617;
}
} else {
if (get_bit()) {
return 614;
} else {
return 613;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 605;
} else {
return 604;
}
} else {
if (get_bit()) {
return 602;
} else {
return 596;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 588;
} else {
return 585;
}
} else {
if (get_bit()) {
return 573;
} else {
return 572;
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
return 569;
} else {
return 566;
}
} else {
if (get_bit()) {
return 559;
} else {
return 558;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 557;
} else {
return 556;
}
} else {
if (get_bit()) {
return 551;
} else {
return 548;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 545;
} else {
return 530;
}
} else {
if (get_bit()) {
return 529;
} else {
return 527;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 525;
} else {
return 522;
}
} else {
if (get_bit()) {
return 519;
} else {
return 516;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 513;
} else {
return 510;
}
} else {
if (get_bit()) {
return 500;
} else {
return 491;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 485;
} else {
return 483;
}
} else {
if (get_bit()) {
return 482;
} else {
return 477;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 476;
} else {
return 469;
}
} else {
if (get_bit()) {
return 459;
} else {
return 458;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 455;
} else {
return 453;
}
} else {
if (get_bit()) {
return 452;
} else {
return 451;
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
return 449;
} else {
return 445;
}
} else {
if (get_bit()) {
return 444;
} else {
return 441;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 440;
} else {
return 438;
}
} else {
if (get_bit()) {
return 433;
} else {
return 429;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 428;
} else {
return 425;
}
} else {
if (get_bit()) {
return 422;
} else {
return 421;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 418;
} else {
return 415;
}
} else {
if (get_bit()) {
return 414;
} else {
return 411;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 409;
} else {
return 408;
}
} else {
if (get_bit()) {
return 399;
} else {
return 397;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 394;
} else {
return 393;
}
} else {
if (get_bit()) {
return 392;
} else {
return 389;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 388;
} else {
return 381;
}
} else {
if (get_bit()) {
return 379;
} else {
return 377;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 375;
} else {
return 374;
}
} else {
if (get_bit()) {
return 373;
} else {
return 371;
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
return 370;
} else {
return 369;
}
} else {
if (get_bit()) {
return 368;
} else {
return 364;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 362;
} else {
return 357;
}
} else {
if (get_bit()) {
return 352;
} else {
return 350;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 340;
} else {
return 337;
}
} else {
if (get_bit()) {
return 336;
} else {
return 328;
}
}
} else {
if (get_bit()) {
return 72985;
} else {
return 61428;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 60474;
} else {
return 57158;
}
} else {
if (get_bit()) {
return 55360;
} else {
return 52149;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 50154;
} else {
return 49852;
}
} else {
if (get_bit()) {
return 49198;
} else {
return 47924;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 46069;
} else {
return 44087;
}
} else {
if (get_bit()) {
return 43835;
} else {
return 40539;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37774;
} else {
return 34805;
}
} else {
if (get_bit()) {
return 20443;
} else {
return 19174;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19154;
} else {
return 18209;
}
} else {
if (get_bit()) {
return 18164;
} else {
return 16070;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15968;
} else {
return 15659;
}
} else {
if (get_bit()) {
return 15198;
} else {
return 15006;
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
return 14890;
} else {
return 14704;
}
} else {
if (get_bit()) {
return 13696;
} else {
return 13695;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13414;
} else {
return 13404;
}
} else {
if (get_bit()) {
return 11426;
} else {
return 11161;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10549;
} else {
return 10507;
}
} else {
if (get_bit()) {
return 10505;
} else {
return 10219;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10177;
} else {
return 10100;
}
} else {
if (get_bit()) {
return 10097;
} else {
return 9908;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9569;
} else {
return 9542;
}
} else {
if (get_bit()) {
return 9537;
} else {
return 9250;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9242;
} else {
return 8252;
}
} else {
if (get_bit()) {
return 7937;
} else {
return 7931;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7891;
} else {
return 7322;
}
} else {
if (get_bit()) {
return 7026;
} else {
return 6983;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6686;
} else {
return 6653;
}
} else {
if (get_bit()) {
return 6652;
} else {
return 6591;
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
return 6398;
} else {
return 6370;
}
} else {
if (get_bit()) {
return 6364;
} else {
return 6227;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6216;
} else {
return 6134;
}
} else {
if (get_bit()) {
return 6055;
} else {
return 6048;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5934;
} else {
return 5776;
}
} else {
if (get_bit()) {
return 5473;
} else {
return 5436;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5429;
} else {
return 5407;
}
} else {
if (get_bit()) {
return 5308;
} else {
return 5045;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4994;
} else {
return 4903;
}
} else {
if (get_bit()) {
return 4769;
} else {
return 4764;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4756;
} else {
return 4734;
}
} else {
if (get_bit()) {
return 4732;
} else {
return 4731;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4728;
} else {
return 4704;
}
} else {
if (get_bit()) {
return 4671;
} else {
return 4480;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4420;
} else {
return 4411;
}
} else {
if (get_bit()) {
return 4401;
} else {
return 4153;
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
return 4139;
} else {
return 4101;
}
} else {
if (get_bit()) {
return 4098;
} else {
return 4029;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3925;
} else {
return 3847;
}
} else {
if (get_bit()) {
return 3837;
} else {
return 3813;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3809;
} else {
return 3779;
}
} else {
if (get_bit()) {
return 3696;
} else {
return 3521;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3514;
} else {
return 3487;
}
} else {
if (get_bit()) {
return 3478;
} else {
return 3467;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3466;
} else {
return 3462;
}
} else {
if (get_bit()) {
return 3379;
} else {
return 3340;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3197;
} else {
return 3195;
}
} else {
if (get_bit()) {
return 3191;
} else {
return 3168;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3167;
} else {
return 3058;
}
} else {
if (get_bit()) {
return 3038;
} else {
return 2963;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2872;
} else {
return 2823;
}
} else {
if (get_bit()) {
return 2818;
} else {
return 2815;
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
return 2792;
} else {
return 2789;
}
} else {
if (get_bit()) {
return 2729;
} else {
return 2706;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2652;
} else {
return 2611;
}
} else {
if (get_bit()) {
return 2564;
} else {
return 2553;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2529;
} else {
return 2525;
}
} else {
if (get_bit()) {
return 2519;
} else {
return 2464;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2407;
} else {
return 2382;
}
} else {
if (get_bit()) {
return 2267;
} else {
return 2239;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2233;
} else {
return 2206;
}
} else {
if (get_bit()) {
return 2030;
} else {
return 1954;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1922;
} else {
return 1918;
}
} else {
if (get_bit()) {
return 1815;
} else {
return 1787;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1708;
} else {
return 1607;
}
} else {
if (get_bit()) {
return 1600;
} else {
return 1582;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1564;
} else {
return 1544;
}
} else {
if (get_bit()) {
return 1532;
} else {
return 1527;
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
return 1522;
} else {
return 1511;
}
} else {
if (get_bit()) {
return 1510;
} else {
return 1440;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1439;
} else {
return 1430;
}
} else {
if (get_bit()) {
return 1384;
} else {
return 1307;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1306;
} else {
return 1287;
}
} else {
if (get_bit()) {
return 1274;
} else {
return 1272;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1271;
} else {
return 1265;
}
} else {
if (get_bit()) {
return 1263;
} else {
return 1217;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1215;
} else {
return 1180;
}
} else {
if (get_bit()) {
return 1110;
} else {
return 1076;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1048;
} else {
return 1017;
}
} else {
if (get_bit()) {
return 1015;
} else {
return 1009;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 970;
} else {
return 966;
}
} else {
if (get_bit()) {
return 956;
} else {
return 952;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 951;
} else {
return 949;
}
} else {
if (get_bit()) {
return 946;
} else {
return 945;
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
return 943;
} else {
return 935;
}
} else {
if (get_bit()) {
return 932;
} else {
return 930;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 926;
} else {
return 924;
}
} else {
if (get_bit()) {
return 894;
} else {
return 824;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 790;
} else {
return 776;
}
} else {
if (get_bit()) {
return 712;
} else {
return 679;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 670;
} else {
return 666;
}
} else {
if (get_bit()) {
return 662;
} else {
return 644;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 638;
} else {
return 637;
}
} else {
if (get_bit()) {
return 632;
} else {
return 626;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 623;
} else {
return 612;
}
} else {
if (get_bit()) {
return 611;
} else {
return 610;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 609;
} else {
return 603;
}
} else {
if (get_bit()) {
return 601;
} else {
return 594;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 593;
} else {
return 561;
}
} else {
if (get_bit()) {
return 539;
} else {
return 431;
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
return 424;
} else {
return 419;
}
} else {
if (get_bit()) {
return 416;
} else {
return 413;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 405;
} else {
return 404;
}
} else {
if (get_bit()) {
return 395;
} else {
return 382;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 378;
} else {
return 366;
}
} else {
if (get_bit()) {
return 359;
} else {
return 355;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 354;
} else {
return 345;
}
} else {
if (get_bit()) {
return 342;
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
return 330;
} else {
return 324;
}
} else {
return 42177;
}
} else {
if (get_bit()) {
return 16607;
} else {
return 15346;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7291;
} else {
return 7290;
}
} else {
if (get_bit()) {
return 3782;
} else {
return 1552;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 650;
} else {
return 436;
}
} else {
if (get_bit()) {
return 387;
} else {
return 361;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 349;
} else {
return 346;
}
} else {
if (get_bit()) {
return 329;
} else {
return 327;
}
}
}
} else {
return 320;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4770;
} else {
return 4452;
}
} else {
if (get_bit()) {
return 639;
} else {
if (get_bit()) {
return 48559;
} else {
return 42176;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15343;
} else {
return 15211;
}
} else {
if (get_bit()) {
return 15208;
} else {
return 14998;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14881;
} else {
return 13697;
}
} else {
if (get_bit()) {
return 9780;
} else {
return 8377;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8256;
} else {
return 7892;
}
} else {
if (get_bit()) {
return 5709;
} else {
return 4730;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4451;
} else {
return 4418;
}
} else {
if (get_bit()) {
return 4122;
} else {
return 4102;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3515;
} else {
return 3376;
}
} else {
if (get_bit()) {
return 2558;
} else {
return 2380;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2237;
} else {
return 1920;
}
} else {
if (get_bit()) {
return 1634;
} else {
return 1438;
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
return 1283;
} else {
return 1264;
}
} else {
if (get_bit()) {
return 1253;
} else {
return 979;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 963;
} else {
return 958;
}
} else {
if (get_bit()) {
return 936;
} else {
return 922;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 900;
} else {
return 656;
}
} else {
if (get_bit()) {
return 653;
} else {
return 648;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 642;
} else {
return 636;
}
} else {
if (get_bit()) {
return 633;
} else {
return 628;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 625;
} else {
return 615;
}
} else {
if (get_bit()) {
return 589;
} else {
return 417;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 398;
} else {
return 351;
}
} else {
if (get_bit()) {
return 348;
} else {
return 344;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 341;
} else {
return 335;
}
} else {
if (get_bit()) {
return 334;
} else {
return 333;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 331;
} else {
return 326;
}
} else {
if (get_bit()) {
return 323;
} else {
return 322;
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
return 15210;
} else {
return 14862;
}
} else {
if (get_bit()) {
return 5393;
} else {
return 640;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 332;
} else {
return 15345;
}
} else {
if (get_bit()) {
return 3692;
} else {
return 942;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 654;
} else {
return 641;
}
} else {
if (get_bit()) {
return 629;
} else {
return 390;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 386;
} else {
return 343;
}
} else {
if (get_bit()) {
return 325;
} else {
return 321;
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
return 385;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2100480;
} else {
return 1633594;
}
} else {
if (get_bit()) {
return 1185707;
} else {
return 828480;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 538326;
} else {
return 234349;
}
} else {
if (get_bit()) {
return 229910;
} else {
return 206741;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 138235;
} else {
return 79314;
}
} else {
if (get_bit()) {
return 74354;
} else {
return 73572;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 73271;
} else {
return 72832;
}
} else {
if (get_bit()) {
return 72656;
} else {
return 71357;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 71073;
} else {
return 70076;
}
} else {
if (get_bit()) {
return 70071;
} else {
return 70066;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 70023;
} else {
return 69737;
}
} else {
if (get_bit()) {
return 69732;
} else {
return 69499;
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
return 69383;
} else {
return 69063;
}
} else {
if (get_bit()) {
return 68794;
} else {
return 68792;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 68690;
} else {
return 68487;
}
} else {
if (get_bit()) {
return 68190;
} else {
return 68116;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 67873;
} else {
return 67833;
}
} else {
if (get_bit()) {
return 67512;
} else {
return 67241;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 67195;
} else {
return 67144;
}
} else {
if (get_bit()) {
return 66901;
} else {
return 66879;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 66877;
} else {
return 66796;
}
} else {
if (get_bit()) {
return 66575;
} else {
return 66558;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 66552;
} else {
return 66238;
}
} else {
if (get_bit()) {
return 66236;
} else {
return 66110;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 65931;
} else {
return 65918;
}
} else {
if (get_bit()) {
return 65914;
} else {
return 65597;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 65594;
} else {
return 65552;
}
} else {
if (get_bit()) {
return 64776;
} else {
return 64648;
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
return 64637;
} else {
return 64326;
}
} else {
if (get_bit()) {
return 63996;
} else {
return 63995;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 63676;
} else {
return 63294;
}
} else {
if (get_bit()) {
return 62711;
} else {
return 62417;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 62361;
} else {
return 62089;
}
} else {
if (get_bit()) {
return 62065;
} else {
return 61789;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 61705;
} else {
return 60871;
}
} else {
if (get_bit()) {
return 60819;
} else {
return 60796;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 60795;
} else {
return 60764;
}
} else {
if (get_bit()) {
return 60728;
} else {
return 60469;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 60421;
} else {
return 60149;
}
} else {
if (get_bit()) {
return 60091;
} else {
return 60021;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 59837;
} else {
return 59833;
}
} else {
if (get_bit()) {
return 59805;
} else {
return 59513;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 59198;
} else {
return 58906;
}
} else {
if (get_bit()) {
return 58885;
} else {
return 58879;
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
return 58875;
} else {
return 58872;
}
} else {
if (get_bit()) {
return 58582;
} else {
return 58561;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 58548;
} else {
return 58254;
}
} else {
if (get_bit()) {
return 58239;
} else {
return 58112;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 57926;
} else {
return 57901;
}
} else {
if (get_bit()) {
return 57873;
} else {
return 57633;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 57611;
} else {
return 57608;
}
} else {
if (get_bit()) {
return 57276;
} else {
return 57268;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 57254;
} else {
return 56966;
}
} else {
if (get_bit()) {
return 56577;
} else {
return 56569;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 56521;
} else {
return 56466;
}
} else {
if (get_bit()) {
return 56327;
} else {
return 56311;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 55948;
} else {
return 55690;
}
} else {
if (get_bit()) {
return 55664;
} else {
return 55629;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 55623;
} else {
return 55352;
}
} else {
if (get_bit()) {
return 55159;
} else {
return 55003;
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
return 54917;
} else {
return 54724;
}
} else {
if (get_bit()) {
return 54704;
} else {
return 54398;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 54379;
} else {
return 54355;
}
} else {
if (get_bit()) {
return 54343;
} else {
return 54339;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 54116;
} else {
return 54075;
}
} else {
if (get_bit()) {
return 53999;
} else {
return 53869;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 53744;
} else {
return 53733;
}
} else {
if (get_bit()) {
return 53630;
} else {
return 53479;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 53474;
} else {
return 53439;
}
} else {
if (get_bit()) {
return 53351;
} else {
return 52810;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 52808;
} else {
return 52784;
}
} else {
if (get_bit()) {
return 52768;
} else {
return 52766;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 52702;
} else {
return 52672;
}
} else {
if (get_bit()) {
return 52512;
} else {
return 52488;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 52475;
} else {
return 52466;
}
} else {
if (get_bit()) {
return 52455;
} else {
return 52413;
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
return 52170;
} else {
return 52103;
}
} else {
if (get_bit()) {
return 52059;
} else {
return 51851;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 51824;
} else {
return 51761;
}
} else {
if (get_bit()) {
return 51723;
} else {
return 51508;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 51505;
} else {
return 51502;
}
} else {
if (get_bit()) {
return 51495;
} else {
return 51494;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 51490;
} else {
return 51430;
}
} else {
if (get_bit()) {
return 51212;
} else {
return 50876;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 50852;
} else {
return 50842;
}
} else {
if (get_bit()) {
return 50723;
} else {
return 50546;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 50537;
} else {
return 50475;
}
} else {
if (get_bit()) {
return 50267;
} else {
return 50223;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 50221;
} else {
return 50205;
}
} else {
if (get_bit()) {
return 50204;
} else {
return 50174;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 50157;
} else {
return 49963;
}
} else {
if (get_bit()) {
return 49902;
} else {
return 49901;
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
return 49899;
} else {
return 49886;
}
} else {
if (get_bit()) {
return 49867;
} else {
return 49847;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 49838;
} else {
return 49831;
}
} else {
if (get_bit()) {
return 49584;
} else {
return 49583;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 49571;
} else {
return 49533;
}
} else {
if (get_bit()) {
return 49518;
} else {
return 49515;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 49512;
} else {
return 49268;
}
} else {
if (get_bit()) {
return 49196;
} else {
return 49194;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 49153;
} else {
return 49030;
}
} else {
if (get_bit()) {
return 49021;
} else {
return 48986;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 48958;
} else {
return 48878;
}
} else {
if (get_bit()) {
return 48876;
} else {
return 48874;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 48858;
} else {
return 48654;
}
} else {
if (get_bit()) {
return 48628;
} else {
return 48618;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 48617;
} else {
return 48566;
}
} else {
if (get_bit()) {
return 48562;
} else {
return 48560;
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
return 48242;
} else {
return 48241;
}
} else {
if (get_bit()) {
return 48240;
} else {
return 48239;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 48234;
} else {
return 48024;
}
} else {
if (get_bit()) {
return 47989;
} else {
return 47812;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 47677;
} else {
return 47659;
}
} else {
if (get_bit()) {
return 47653;
} else {
return 47629;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 47596;
} else {
return 47589;
}
} else {
if (get_bit()) {
return 47581;
} else {
return 47348;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 47345;
} else {
return 47304;
}
} else {
if (get_bit()) {
return 47276;
} else {
return 47270;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 47014;
} else {
return 46998;
}
} else {
if (get_bit()) {
return 46978;
} else {
return 46937;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 46705;
} else {
return 46697;
}
} else {
if (get_bit()) {
return 46633;
} else {
return 46297;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 46287;
} else {
return 46190;
}
} else {
if (get_bit()) {
return 46064;
} else {
return 45813;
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
return 241;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 215;
} else {
if (get_bit()) {
return 300;
} else {
return 298;
}
}
} else {
if (get_bit()) {
return 214;
} else {
return 236;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37;
} else {
return 36;
}
} else {
if (get_bit()) {
return 35;
} else {
if (get_bit()) {
if (get_bit()) {
return 246;
} else {
return 153;
}
} else {
if (get_bit()) {
return 162;
} else {
return 168;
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
return 38;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 305;
} else {
return 306;
}
} else {
return 274;
}
} else {
if (get_bit()) {
return 234;
} else {
return 151;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 301;
} else {
return 297;
}
} else {
return 278;
}
} else {
return 92;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 221;
} else {
return 171;
}
} else {
return 94;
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
return 98;
} else {
if (get_bit()) {
return 279;
} else {
return 172;
}
}
} else {
if (get_bit()) {
return 93;
} else {
if (get_bit()) {
return 238;
} else {
return 170;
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
return 191;
}
} else {
if (get_bit()) {
return 235;
} else {
return 163;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 165;
} else {
return 277;
}
} else {
return 95;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 96;
} else {
if (get_bit()) {
return 190;
} else {
return 180;
}
}
} else {
if (get_bit()) {
return 99;
} else {
if (get_bit()) {
if (get_bit()) {
return 316;
} else {
return 302;
}
} else {
return 231;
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