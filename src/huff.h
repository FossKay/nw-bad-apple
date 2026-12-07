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
return 194;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 228;
} else {
return 182;
}
} else {
if (get_bit()) {
return 204;
} else {
return 222;
}
}
} else {
return 40;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 164;
} else {
return 205;
}
} else {
return 97;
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
return 183;
} else {
return 186;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 304;
} else {
return 315;
}
} else {
return 178;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 203;
} else {
return 188;
}
} else {
if (get_bit()) {
return 229;
} else {
return 212;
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
return 209;
} else {
return 185;
}
} else {
if (get_bit()) {
return 166;
} else {
return 179;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 181;
} else {
return 283;
}
} else {
return 106;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 104;
} else {
if (get_bit()) {
return 184;
} else {
return 193;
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
if (get_bit()) {
return 202;
} else {
return 206;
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
return 198;
} else {
return 200;
}
} else {
if (get_bit()) {
return 173;
} else {
return 230;
}
}
} else {
if (get_bit()) {
return 100;
} else {
return 102;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 176;
} else {
return 174;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 303;
} else {
return 312;
}
} else {
return 218;
}
}
} else {
if (get_bit()) {
return 105;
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
return 217;
}
} else {
if (get_bit()) {
return 167;
} else {
return 175;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 220;
} else {
return 199;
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
return 44;
} else {
if (get_bit()) {
if (get_bit()) {
return 227;
} else {
return 197;
}
} else {
return 103;
}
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
return 223;
} else {
return 196;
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
}
} else {
if (get_bit()) {
return 49;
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
return 55;
} else {
return 46;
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
return 60;
}
} else {
if (get_bit()) {
return 51;
} else {
if (get_bit()) {
if (get_bit()) {
return 289;
} else {
return 288;
}
} else {
return 128;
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
return 113;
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
return 56;
}
}
} else {
if (get_bit()) {
return 17;
} else {
if (get_bit()) {
if (get_bit()) {
return 127;
} else {
return 130;
}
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
return 18;
} else {
if (get_bit()) {
return 61;
} else {
return 62;
}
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
return 63;
} else {
return 65;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 111;
} else {
return 114;
}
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
return 67;
}
} else {
return 20;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 291;
} else {
return 292;
}
} else {
return 122;
}
} else {
if (get_bit()) {
return 121;
} else {
return 132;
}
}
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
return 136;
} else {
return 134;
}
} else {
if (get_bit()) {
return 140;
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
return 49908;
} else {
return 49905;
}
} else {
if (get_bit()) {
return 49864;
} else {
return 49830;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 49571;
} else {
return 49538;
}
} else {
if (get_bit()) {
return 49265;
} else {
return 49257;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 49193;
} else {
return 48857;
}
} else {
if (get_bit()) {
return 48847;
} else {
return 48624;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 48373;
} else {
return 48364;
}
} else {
if (get_bit()) {
return 48296;
} else {
return 48244;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 47993;
} else {
return 47958;
}
} else {
if (get_bit()) {
return 47950;
} else {
return 47933;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 47895;
} else {
return 47812;
}
} else {
if (get_bit()) {
return 47714;
} else {
return 47694;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 47682;
} else {
return 47680;
}
} else {
if (get_bit()) {
return 47655;
} else {
return 47619;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 47583;
} else {
return 47367;
}
} else {
if (get_bit()) {
return 47349;
} else {
return 47341;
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
return 47326;
} else {
return 47273;
}
} else {
if (get_bit()) {
return 47012;
} else {
return 47005;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 46742;
} else {
return 46707;
}
} else {
if (get_bit()) {
return 46674;
} else {
return 46451;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 46424;
} else {
return 46363;
}
} else {
if (get_bit()) {
return 46190;
} else {
return 46171;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 46107;
} else {
return 46082;
}
} else {
if (get_bit()) {
return 46071;
} else {
return 46065;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 46018;
} else {
return 45690;
}
} else {
if (get_bit()) {
return 45621;
} else {
return 45469;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 45446;
} else {
return 45425;
}
} else {
if (get_bit()) {
return 45403;
} else {
return 45357;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 45331;
} else {
return 45322;
}
} else {
if (get_bit()) {
return 45228;
} else {
return 45197;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 45154;
} else {
return 45117;
}
} else {
if (get_bit()) {
return 45104;
} else {
return 45071;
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
return 45066;
} else {
return 45054;
}
} else {
if (get_bit()) {
return 44780;
} else {
return 44738;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 44719;
} else {
return 44691;
}
} else {
if (get_bit()) {
return 44674;
} else {
return 44464;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 44414;
} else {
return 44389;
}
} else {
if (get_bit()) {
return 44142;
} else {
return 44133;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 44131;
} else {
return 44020;
}
} else {
if (get_bit()) {
return 43921;
} else {
return 43833;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 43752;
} else {
return 43727;
}
} else {
if (get_bit()) {
return 43631;
} else {
return 43628;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 43604;
} else {
return 43543;
}
} else {
if (get_bit()) {
return 43498;
} else {
return 43485;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 43431;
} else {
return 43167;
}
} else {
if (get_bit()) {
return 43107;
} else {
return 43099;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 43023;
} else {
return 42870;
}
} else {
if (get_bit()) {
return 42793;
} else {
return 42786;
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
return 42552;
} else {
return 42465;
}
} else {
if (get_bit()) {
return 42441;
} else {
return 42290;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 42187;
} else {
return 42174;
}
} else {
if (get_bit()) {
return 42157;
} else {
return 41912;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 41885;
} else {
return 41851;
}
} else {
if (get_bit()) {
return 41849;
} else {
return 41793;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 41785;
} else {
return 41619;
}
} else {
if (get_bit()) {
return 41514;
} else {
return 41500;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 41460;
} else {
return 41313;
}
} else {
if (get_bit()) {
return 41310;
} else {
return 41280;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 41255;
} else {
return 41203;
}
} else {
if (get_bit()) {
return 41173;
} else {
return 41131;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 41089;
} else {
return 40920;
}
} else {
if (get_bit()) {
return 40646;
} else {
return 40641;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 40539;
} else {
return 40536;
}
} else {
if (get_bit()) {
return 40335;
} else {
return 40329;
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
return 40287;
} else {
return 40006;
}
} else {
if (get_bit()) {
return 39997;
} else {
return 39992;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 39699;
} else {
return 39692;
}
} else {
if (get_bit()) {
return 39687;
} else {
return 39674;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 39657;
} else {
return 39644;
}
} else {
if (get_bit()) {
return 39639;
} else {
return 39592;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 39587;
} else {
return 39580;
}
} else {
if (get_bit()) {
return 39552;
} else {
return 39545;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 39324;
} else {
return 39306;
}
} else {
if (get_bit()) {
return 39275;
} else {
return 39103;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 39039;
} else {
return 38994;
}
} else {
if (get_bit()) {
return 38746;
} else {
return 38694;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 38672;
} else {
return 38314;
}
} else {
if (get_bit()) {
return 38121;
} else {
return 38114;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 38045;
} else {
return 37981;
}
} else {
if (get_bit()) {
return 37976;
} else {
return 37947;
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
return 37914;
} else {
return 37751;
}
} else {
if (get_bit()) {
return 37701;
} else {
return 37686;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37669;
} else {
return 37542;
}
} else {
if (get_bit()) {
return 37514;
} else {
return 37421;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 37420;
} else {
return 37418;
}
} else {
if (get_bit()) {
return 37391;
} else {
return 37093;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 36853;
} else {
return 36797;
}
} else {
if (get_bit()) {
return 36764;
} else {
return 36712;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 36479;
} else {
return 36254;
}
} else {
if (get_bit()) {
return 36157;
} else {
return 36012;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 35817;
} else {
return 35751;
}
} else {
if (get_bit()) {
return 35579;
} else {
return 35496;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 35483;
} else {
return 35448;
}
} else {
if (get_bit()) {
return 35424;
} else {
return 35386;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 35188;
} else {
return 35182;
}
} else {
if (get_bit()) {
return 35151;
} else {
return 35014;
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
return 34560;
} else {
return 34529;
}
} else {
if (get_bit()) {
return 34464;
} else {
return 34231;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 34204;
} else {
return 34202;
}
} else {
if (get_bit()) {
return 34142;
} else {
return 34021;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 33596;
} else {
return 33468;
}
} else {
if (get_bit()) {
return 33450;
} else {
return 33283;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 33162;
} else {
return 32982;
}
} else {
if (get_bit()) {
return 32948;
} else {
return 32925;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 32916;
} else {
return 32882;
}
} else {
if (get_bit()) {
return 32860;
} else {
return 32828;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 32823;
} else {
return 32819;
}
} else {
if (get_bit()) {
return 32648;
} else {
return 32613;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 32469;
} else {
return 32334;
}
} else {
if (get_bit()) {
return 32306;
} else {
return 32303;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 32265;
} else {
return 32218;
}
} else {
if (get_bit()) {
return 32174;
} else {
return 32013;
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
return 31680;
} else {
return 31355;
}
} else {
if (get_bit()) {
return 31353;
} else {
return 31342;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 31337;
} else {
return 31334;
}
} else {
if (get_bit()) {
return 31199;
} else {
return 31000;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 30706;
} else {
return 30698;
}
} else {
if (get_bit()) {
return 30669;
} else {
return 30606;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 30387;
} else {
return 30358;
}
} else {
if (get_bit()) {
return 30220;
} else {
return 30077;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 30073;
} else {
return 30069;
}
} else {
if (get_bit()) {
return 29902;
} else {
return 29720;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 29387;
} else {
return 29102;
}
} else {
if (get_bit()) {
return 29083;
} else {
return 29082;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 28990;
} else {
return 28796;
}
} else {
if (get_bit()) {
return 28772;
} else {
return 28762;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 28687;
} else {
return 28469;
}
} else {
if (get_bit()) {
return 28454;
} else {
return 28442;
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
return 28400;
} else {
return 28395;
}
} else {
if (get_bit()) {
return 28340;
} else {
return 28327;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 28308;
} else {
return 28284;
}
} else {
if (get_bit()) {
return 28268;
} else {
return 28261;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 28121;
} else {
return 28091;
}
} else {
if (get_bit()) {
return 27857;
} else {
return 27801;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 27749;
} else {
return 27515;
}
} else {
if (get_bit()) {
return 27500;
} else {
return 27480;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 27375;
} else {
return 27192;
}
} else {
if (get_bit()) {
return 27188;
} else {
return 27180;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 27165;
} else {
return 27164;
}
} else {
if (get_bit()) {
return 27159;
} else {
return 27140;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 27024;
} else {
return 26984;
}
} else {
if (get_bit()) {
return 26879;
} else {
return 26839;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 26709;
} else {
return 26633;
}
} else {
if (get_bit()) {
return 26571;
} else {
return 26561;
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
return 26542;
} else {
return 26525;
}
} else {
if (get_bit()) {
return 26495;
} else {
return 26386;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 26370;
} else {
return 26333;
}
} else {
if (get_bit()) {
return 25941;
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
return 25899;
}
} else {
if (get_bit()) {
return 25895;
} else {
return 25840;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 25782;
} else {
return 25675;
}
} else {
if (get_bit()) {
return 25601;
} else {
return 25577;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 25556;
} else {
return 25463;
}
} else {
if (get_bit()) {
return 25302;
} else {
return 25279;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 25276;
} else {
return 25255;
}
} else {
if (get_bit()) {
return 25198;
} else {
return 25011;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 24965;
} else {
return 24963;
}
} else {
if (get_bit()) {
return 24929;
} else {
return 24785;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 24729;
} else {
return 24655;
}
} else {
if (get_bit()) {
return 24651;
} else {
return 24638;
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
return 24628;
} else {
return 24624;
}
} else {
if (get_bit()) {
return 24621;
} else {
return 24618;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 24608;
} else {
return 24485;
}
} else {
if (get_bit()) {
return 24318;
} else {
return 24229;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 24159;
} else {
return 24158;
}
} else {
if (get_bit()) {
return 24146;
} else {
return 24124;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 24004;
} else {
return 24002;
}
} else {
if (get_bit()) {
return 23998;
} else {
return 23978;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 23764;
} else {
return 23694;
}
} else {
if (get_bit()) {
return 23660;
} else {
return 23655;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 23522;
} else {
return 23508;
}
} else {
if (get_bit()) {
return 23493;
} else {
return 23486;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 23352;
} else {
return 23278;
}
} else {
if (get_bit()) {
return 23134;
} else {
return 23024;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 23016;
} else {
return 22771;
}
} else {
if (get_bit()) {
return 22741;
} else {
return 22693;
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
return 22683;
} else {
return 22579;
}
} else {
if (get_bit()) {
return 22553;
} else {
return 22527;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 22501;
} else {
return 22418;
}
} else {
if (get_bit()) {
return 22395;
} else {
return 22386;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 22342;
} else {
return 22261;
}
} else {
if (get_bit()) {
return 22191;
} else {
return 22185;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 22107;
} else {
return 22086;
}
} else {
if (get_bit()) {
return 22069;
} else {
return 22068;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 22067;
} else {
return 22064;
}
} else {
if (get_bit()) {
return 22054;
} else {
return 21750;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 21730;
} else {
return 21714;
}
} else {
if (get_bit()) {
return 21542;
} else {
return 21460;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 21447;
} else {
return 21370;
}
} else {
if (get_bit()) {
return 21320;
} else {
return 21139;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 21125;
} else {
return 21124;
}
} else {
if (get_bit()) {
return 21116;
} else {
return 21036;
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
return 21029;
} else {
return 20982;
}
} else {
if (get_bit()) {
return 20883;
} else {
return 20809;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20800;
} else {
return 20781;
}
} else {
if (get_bit()) {
return 20776;
} else {
return 20772;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20769;
} else {
return 20764;
}
} else {
if (get_bit()) {
return 20758;
} else {
return 20678;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20651;
} else {
return 20590;
}
} else {
if (get_bit()) {
return 20466;
} else {
return 20462;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20449;
} else {
return 20443;
}
} else {
if (get_bit()) {
return 20440;
} else {
return 20437;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20426;
} else {
return 20392;
}
} else {
if (get_bit()) {
return 20215;
} else {
return 20213;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20180;
} else {
return 20153;
}
} else {
if (get_bit()) {
return 20132;
} else {
return 20112;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19897;
} else {
return 19894;
}
} else {
if (get_bit()) {
return 19828;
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
return 19816;
} else {
return 19814;
}
} else {
if (get_bit()) {
return 19797;
} else {
return 19744;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19743;
} else {
return 19722;
}
} else {
if (get_bit()) {
return 19712;
} else {
return 19691;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19672;
} else {
return 19657;
}
} else {
if (get_bit()) {
return 19633;
} else {
return 19632;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19578;
} else {
return 19573;
}
} else {
if (get_bit()) {
return 19570;
} else {
return 19522;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19493;
} else {
return 19484;
}
} else {
if (get_bit()) {
return 19483;
} else {
return 19478;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19372;
} else {
return 19350;
}
} else {
if (get_bit()) {
return 19299;
} else {
return 19287;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19259;
} else {
return 19254;
}
} else {
if (get_bit()) {
return 19248;
} else {
return 19219;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19217;
} else {
return 19212;
}
} else {
if (get_bit()) {
return 19198;
} else {
return 19177;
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
return 19172;
} else {
return 19169;
}
} else {
if (get_bit()) {
return 19166;
} else {
return 19161;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19155;
} else {
return 19154;
}
} else {
if (get_bit()) {
return 19056;
} else {
return 18966;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18940;
} else {
return 18927;
}
} else {
if (get_bit()) {
return 18894;
} else {
return 18892;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18870;
} else {
return 18862;
}
} else {
if (get_bit()) {
return 18851;
} else {
return 18849;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18848;
} else {
return 18835;
}
} else {
if (get_bit()) {
return 18797;
} else {
return 18703;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18699;
} else {
return 18698;
}
} else {
if (get_bit()) {
return 18674;
} else {
return 18666;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18645;
} else {
return 18640;
}
} else {
if (get_bit()) {
return 18637;
} else {
return 18618;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18598;
} else {
return 18595;
}
} else {
if (get_bit()) {
return 18552;
} else {
return 18542;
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
return 18525;
} else {
return 18497;
}
} else {
if (get_bit()) {
return 18476;
} else {
return 18470;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18323;
} else {
return 18303;
}
} else {
if (get_bit()) {
return 18286;
} else {
return 18251;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18242;
} else {
return 18237;
}
} else {
if (get_bit()) {
return 18215;
} else {
return 18206;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18197;
} else {
return 18191;
}
} else {
if (get_bit()) {
return 18145;
} else {
return 18126;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18076;
} else {
return 18044;
}
} else {
if (get_bit()) {
return 18003;
} else {
return 17984;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17964;
} else {
return 17909;
}
} else {
if (get_bit()) {
return 17884;
} else {
return 17852;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17771;
} else {
return 17680;
}
} else {
if (get_bit()) {
return 17664;
} else {
return 17643;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17564;
} else {
return 17561;
}
} else {
if (get_bit()) {
return 17418;
} else {
return 17358;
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
return 17272;
} else {
return 17265;
}
} else {
if (get_bit()) {
return 17244;
} else {
return 17242;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17239;
} else {
return 17221;
}
} else {
if (get_bit()) {
return 17197;
} else {
return 17171;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17131;
} else {
return 17040;
}
} else {
if (get_bit()) {
return 17036;
} else {
return 17027;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17003;
} else {
return 16971;
}
} else {
if (get_bit()) {
return 16960;
} else {
return 16952;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16946;
} else {
return 16940;
}
} else {
if (get_bit()) {
return 16906;
} else {
return 16901;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16894;
} else {
return 16861;
}
} else {
if (get_bit()) {
return 16849;
} else {
return 16715;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16707;
} else {
return 16682;
}
} else {
if (get_bit()) {
return 16654;
} else {
return 16649;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16648;
} else {
return 16633;
}
} else {
if (get_bit()) {
return 16589;
} else {
return 16580;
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
return 16571;
} else {
return 16564;
}
} else {
if (get_bit()) {
return 16543;
} else {
return 16536;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16447;
} else {
return 16446;
}
} else {
if (get_bit()) {
return 16394;
} else {
return 16388;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16377;
} else {
return 16361;
}
} else {
if (get_bit()) {
return 16358;
} else {
return 16332;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16324;
} else {
return 16315;
}
} else {
if (get_bit()) {
return 16314;
} else {
return 16307;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16290;
} else {
return 16289;
}
} else {
if (get_bit()) {
return 16287;
} else {
return 16283;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16259;
} else {
return 16242;
}
} else {
if (get_bit()) {
return 16240;
} else {
return 16218;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16093;
} else {
return 16073;
}
} else {
if (get_bit()) {
return 16072;
} else {
return 16056;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16053;
} else {
return 15973;
}
} else {
if (get_bit()) {
return 15969;
} else {
return 15968;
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
return 15958;
} else {
return 15912;
}
} else {
if (get_bit()) {
return 15844;
} else {
return 15785;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15720;
} else {
return 15695;
}
} else {
if (get_bit()) {
return 15680;
} else {
return 15660;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15659;
} else {
return 15658;
}
} else {
if (get_bit()) {
return 15655;
} else {
return 15640;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15638;
} else {
return 15632;
}
} else {
if (get_bit()) {
return 15626;
} else {
return 15519;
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
return 15364;
} else {
return 15353;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15349;
} else {
return 15346;
}
} else {
if (get_bit()) {
return 15343;
} else {
return 15325;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15307;
} else {
return 15295;
}
} else {
if (get_bit()) {
return 15292;
} else {
return 15264;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15217;
} else {
return 15211;
}
} else {
if (get_bit()) {
return 15208;
} else {
return 15207;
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
return 15190;
} else {
return 15055;
}
} else {
if (get_bit()) {
return 15024;
} else {
return 15019;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15014;
} else {
return 15006;
}
} else {
if (get_bit()) {
return 15005;
} else {
return 15003;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14999;
} else {
return 14990;
}
} else {
if (get_bit()) {
return 14954;
} else {
return 14947;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14911;
} else {
return 14906;
}
} else {
if (get_bit()) {
return 14905;
} else {
return 14903;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14874;
} else {
return 14760;
}
} else {
if (get_bit()) {
return 14731;
} else {
return 14720;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14704;
} else {
return 14703;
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
return 14648;
} else {
return 14579;
}
} else {
if (get_bit()) {
return 14570;
} else {
return 14523;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14518;
} else {
return 14485;
}
} else {
if (get_bit()) {
return 14442;
} else {
return 14423;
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
return 14408;
} else {
return 14373;
}
} else {
if (get_bit()) {
return 14370;
} else {
return 14368;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14366;
} else {
return 14364;
}
} else {
if (get_bit()) {
return 14358;
} else {
return 14357;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14354;
} else {
return 14338;
}
} else {
if (get_bit()) {
return 14328;
} else {
return 14317;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14316;
} else {
return 14298;
}
} else {
if (get_bit()) {
return 14297;
} else {
return 14296;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14292;
} else {
return 14248;
}
} else {
if (get_bit()) {
return 14240;
} else {
return 14219;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14070;
} else {
return 14065;
}
} else {
if (get_bit()) {
return 14047;
} else {
return 14022;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14013;
} else {
return 13976;
}
} else {
if (get_bit()) {
return 13933;
} else {
return 13930;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13909;
} else {
return 13890;
}
} else {
if (get_bit()) {
return 13857;
} else {
return 13802;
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
return 13731;
} else {
return 13726;
}
} else {
if (get_bit()) {
return 13725;
} else {
return 13717;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13711;
} else {
return 13710;
}
} else {
if (get_bit()) {
return 13699;
} else {
return 13696;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13693;
} else {
return 13688;
}
} else {
if (get_bit()) {
return 13684;
} else {
return 13678;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13658;
} else {
return 13646;
}
} else {
if (get_bit()) {
return 13627;
} else {
return 13612;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13482;
} else {
return 13466;
}
} else {
if (get_bit()) {
return 13454;
} else {
return 13448;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13425;
} else {
return 13423;
}
} else {
if (get_bit()) {
return 13406;
} else {
return 13393;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13389;
} else {
return 13384;
}
} else {
if (get_bit()) {
return 13381;
} else {
return 13379;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13378;
} else {
return 13370;
}
} else {
if (get_bit()) {
return 13345;
} else {
return 13234;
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
return 13216;
} else {
return 13171;
}
} else {
if (get_bit()) {
return 13134;
} else {
return 13112;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13109;
} else {
return 13095;
}
} else {
if (get_bit()) {
return 13078;
} else {
return 13068;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13062;
} else {
return 13043;
}
} else {
if (get_bit()) {
return 13030;
} else {
return 12943;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12896;
} else {
return 12865;
}
} else {
if (get_bit()) {
return 12795;
} else {
return 12783;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12775;
} else {
return 12772;
}
} else {
if (get_bit()) {
return 12769;
} else {
return 12763;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12742;
} else {
return 12739;
}
} else {
if (get_bit()) {
return 12726;
} else {
return 12694;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12641;
} else {
return 12610;
}
} else {
if (get_bit()) {
return 12567;
} else {
return 12479;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12440;
} else {
return 12436;
}
} else {
if (get_bit()) {
return 12429;
} else {
return 12423;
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
return 12420;
} else {
return 12401;
}
} else {
if (get_bit()) {
return 12359;
} else {
return 12319;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12207;
} else {
return 12181;
}
} else {
if (get_bit()) {
return 12159;
} else {
return 12143;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12127;
} else {
return 12110;
}
} else {
if (get_bit()) {
return 12101;
} else {
return 12099;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12066;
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
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11908;
} else {
return 11860;
}
} else {
if (get_bit()) {
return 11828;
} else {
return 11795;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11779;
} else {
return 11771;
}
} else {
if (get_bit()) {
return 11766;
} else {
return 11756;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11731;
} else {
return 11715;
}
} else {
if (get_bit()) {
return 11707;
} else {
return 11704;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11697;
} else {
return 11685;
}
} else {
if (get_bit()) {
return 11681;
} else {
return 11659;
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
return 11465;
} else {
return 11456;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11443;
} else {
return 11428;
}
} else {
if (get_bit()) {
return 11418;
} else {
return 11387;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11339;
} else {
return 11233;
}
} else {
if (get_bit()) {
return 11214;
} else {
return 11187;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11179;
} else {
return 11176;
}
} else {
if (get_bit()) {
return 11171;
} else {
return 11161;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11159;
} else {
return 11156;
}
} else {
if (get_bit()) {
return 11152;
} else {
return 11150;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11146;
} else {
return 11141;
}
} else {
if (get_bit()) {
return 11140;
} else {
return 11137;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11111;
} else {
return 11104;
}
} else {
if (get_bit()) {
return 11048;
} else {
return 10988;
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
return 10929;
} else {
return 10916;
}
} else {
if (get_bit()) {
return 10869;
} else {
return 10868;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10838;
} else {
return 10825;
}
} else {
if (get_bit()) {
return 10815;
} else {
return 10804;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10796;
} else {
return 10743;
}
} else {
if (get_bit()) {
return 10602;
} else {
return 10582;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10571;
} else {
return 10559;
}
} else {
if (get_bit()) {
return 10558;
} else {
return 10549;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10542;
} else {
return 10523;
}
} else {
if (get_bit()) {
return 10519;
} else {
return 10517;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10509;
} else {
return 10507;
}
} else {
if (get_bit()) {
return 10504;
} else {
return 10500;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10435;
} else {
return 10434;
}
} else {
if (get_bit()) {
return 10400;
} else {
return 10240;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10238;
} else {
return 10218;
}
} else {
if (get_bit()) {
return 10217;
} else {
return 10205;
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
return 10199;
} else {
return 10194;
}
} else {
if (get_bit()) {
return 10193;
} else {
return 10178;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10167;
} else {
return 10152;
}
} else {
if (get_bit()) {
return 10149;
} else {
return 10141;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10122;
} else {
return 10113;
}
} else {
if (get_bit()) {
return 10102;
} else {
return 10091;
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
return 9988;
} else {
return 9914;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9900;
} else {
return 9899;
}
} else {
if (get_bit()) {
return 9893;
} else {
return 9871;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9870;
} else {
return 9863;
}
} else {
if (get_bit()) {
return 9850;
} else {
return 9849;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9833;
} else {
return 9826;
}
} else {
if (get_bit()) {
return 9812;
} else {
return 9788;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9764;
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
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9595;
} else {
return 9588;
}
} else {
if (get_bit()) {
return 9583;
} else {
return 9567;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9566;
} else {
return 9565;
}
} else {
if (get_bit()) {
return 9560;
} else {
return 9546;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9544;
} else {
return 9539;
}
} else {
if (get_bit()) {
return 9535;
} else {
return 9534;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9530;
} else {
return 9508;
}
} else {
if (get_bit()) {
return 9505;
} else {
return 9504;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9489;
} else {
return 9480;
}
} else {
if (get_bit()) {
return 9474;
} else {
return 9470;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9465;
} else {
return 9412;
}
} else {
if (get_bit()) {
return 9391;
} else {
return 9347;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9345;
} else {
return 9334;
}
} else {
if (get_bit()) {
return 9297;
} else {
return 9284;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9282;
} else {
return 9276;
}
} else {
if (get_bit()) {
return 9269;
} else {
return 9262;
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
return 9258;
} else {
return 9257;
}
} else {
if (get_bit()) {
return 9252;
} else {
return 9247;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9246;
} else {
return 9225;
}
} else {
if (get_bit()) {
return 9224;
} else {
return 9220;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9216;
} else {
return 9213;
}
} else {
if (get_bit()) {
return 9152;
} else {
return 9140;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9133;
} else {
return 9119;
}
} else {
if (get_bit()) {
return 9059;
} else {
return 9026;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8976;
} else {
return 8966;
}
} else {
if (get_bit()) {
return 8961;
} else {
return 8949;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8944;
} else {
return 8927;
}
} else {
if (get_bit()) {
return 8910;
} else {
return 8907;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8901;
} else {
return 8899;
}
} else {
if (get_bit()) {
return 8897;
} else {
return 8881;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8866;
} else {
return 8817;
}
} else {
if (get_bit()) {
return 8803;
} else {
return 8735;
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
return 8705;
} else {
return 8640;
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
return 8612;
} else {
return 8585;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8582;
} else {
return 8576;
}
} else {
if (get_bit()) {
return 8572;
} else {
return 8555;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8554;
} else {
return 8550;
}
} else {
if (get_bit()) {
return 8545;
} else {
return 8532;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8531;
} else {
return 8524;
}
} else {
if (get_bit()) {
return 8519;
} else {
return 8517;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8504;
} else {
return 8492;
}
} else {
if (get_bit()) {
return 8478;
} else {
return 8467;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8460;
} else {
return 8439;
}
} else {
if (get_bit()) {
return 8403;
} else {
return 8387;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8386;
} else {
return 8377;
}
} else {
if (get_bit()) {
return 8325;
} else {
return 8323;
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
return 8308;
} else {
return 8307;
}
} else {
if (get_bit()) {
return 8306;
} else {
return 8305;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8304;
} else {
return 8303;
}
} else {
if (get_bit()) {
return 8301;
} else {
return 8297;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8293;
} else {
return 8292;
}
} else {
if (get_bit()) {
return 8290;
} else {
return 8285;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8282;
} else {
return 8277;
}
} else {
if (get_bit()) {
return 8255;
} else {
return 8253;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8250;
} else {
return 8246;
}
} else {
if (get_bit()) {
return 8237;
} else {
return 8235;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8210;
} else {
return 8202;
}
} else {
if (get_bit()) {
return 8164;
} else {
return 8154;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8045;
} else {
return 8031;
}
} else {
if (get_bit()) {
return 8021;
} else {
return 7998;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7985;
} else {
return 7977;
}
} else {
if (get_bit()) {
return 7966;
} else {
return 7958;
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
return 7948;
} else {
return 7946;
}
} else {
if (get_bit()) {
return 7940;
} else {
return 7935;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7929;
} else {
return 7926;
}
} else {
if (get_bit()) {
return 7904;
} else {
return 7891;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7888;
} else {
return 7845;
}
} else {
if (get_bit()) {
return 7832;
} else {
return 7781;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7778;
} else {
return 7745;
}
} else {
if (get_bit()) {
return 7733;
} else {
return 7666;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7661;
} else {
return 7654;
}
} else {
if (get_bit()) {
return 7653;
} else {
return 7647;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7643;
} else {
return 7642;
}
} else {
if (get_bit()) {
return 7623;
} else {
return 7618;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7617;
} else {
return 7611;
}
} else {
if (get_bit()) {
return 7591;
} else {
return 7588;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7587;
} else {
return 7574;
}
} else {
if (get_bit()) {
return 7531;
} else {
return 7465;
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
return 7423;
} else {
return 7407;
}
} else {
if (get_bit()) {
return 7344;
} else {
return 7334;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7322;
} else {
return 7321;
}
} else {
if (get_bit()) {
return 7319;
} else {
return 7318;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7316;
} else {
return 7297;
}
} else {
if (get_bit()) {
return 7292;
} else {
return 7283;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7276;
} else {
return 7254;
}
} else {
if (get_bit()) {
return 7233;
} else {
return 7224;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7218;
} else {
return 7215;
}
} else {
if (get_bit()) {
return 7196;
} else {
return 7177;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7145;
} else {
return 7136;
}
} else {
if (get_bit()) {
return 7110;
} else {
return 7104;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7101;
} else {
return 7088;
}
} else {
if (get_bit()) {
return 7062;
} else {
return 7031;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7026;
} else {
return 7021;
}
} else {
if (get_bit()) {
return 7018;
} else {
return 7013;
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
return 7010;
} else {
return 7005;
}
} else {
if (get_bit()) {
return 7003;
} else {
return 7002;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6995;
} else {
return 6992;
}
} else {
if (get_bit()) {
return 6989;
} else {
return 6984;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6982;
} else {
return 6979;
}
} else {
if (get_bit()) {
return 6976;
} else {
return 6973;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6969;
} else {
return 6968;
}
} else {
if (get_bit()) {
return 6962;
} else {
return 6961;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6940;
} else {
return 6937;
}
} else {
if (get_bit()) {
return 6921;
} else {
return 6910;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6906;
} else {
return 6886;
}
} else {
if (get_bit()) {
return 6880;
} else {
return 6878;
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
return 6825;
} else {
return 6822;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6804;
} else {
return 6798;
}
} else {
if (get_bit()) {
return 6781;
} else {
return 6775;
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
return 6771;
} else {
return 6722;
}
} else {
if (get_bit()) {
return 6712;
} else {
return 6709;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6708;
} else {
return 6691;
}
} else {
if (get_bit()) {
return 6689;
} else {
return 6685;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6683;
} else {
return 6677;
}
} else {
if (get_bit()) {
return 6663;
} else {
return 6661;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6658;
} else {
return 6652;
}
} else {
if (get_bit()) {
return 6605;
} else {
return 6604;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6586;
} else {
return 6538;
}
} else {
if (get_bit()) {
return 6509;
} else {
return 6461;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6432;
} else {
return 6416;
}
} else {
if (get_bit()) {
return 6412;
} else {
return 6399;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6398;
} else {
return 6390;
}
} else {
if (get_bit()) {
return 6380;
} else {
return 6378;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6373;
} else {
return 6367;
}
} else {
if (get_bit()) {
return 6364;
} else {
return 6343;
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
return 6342;
} else {
return 6336;
}
} else {
if (get_bit()) {
return 6333;
} else {
return 6330;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6329;
} else {
return 6326;
}
} else {
if (get_bit()) {
return 6317;
} else {
return 6303;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6291;
} else {
return 6282;
}
} else {
if (get_bit()) {
return 6274;
} else {
return 6270;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6269;
} else {
return 6266;
}
} else {
if (get_bit()) {
return 6239;
} else {
return 6223;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6222;
} else {
return 6185;
}
} else {
if (get_bit()) {
return 6140;
} else {
return 6099;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6078;
} else {
return 6059;
}
} else {
if (get_bit()) {
return 6054;
} else {
return 6045;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6023;
} else {
return 6016;
}
} else {
if (get_bit()) {
return 6012;
} else {
return 6010;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5997;
} else {
return 5991;
}
} else {
if (get_bit()) {
return 5982;
} else {
return 5980;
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
return 5974;
} else {
return 5949;
}
} else {
if (get_bit()) {
return 5943;
} else {
return 5934;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5932;
} else {
return 5931;
}
} else {
if (get_bit()) {
return 5928;
} else {
return 5927;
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
return 5913;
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
return 5860;
} else {
return 5818;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5791;
} else {
return 5776;
}
} else {
if (get_bit()) {
return 5772;
} else {
return 5756;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5749;
} else {
return 5738;
}
} else {
if (get_bit()) {
return 5725;
} else {
return 5724;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5720;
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
} else {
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
return 5704;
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
return 5697;
} else {
return 5694;
}
} else {
if (get_bit()) {
return 5687;
} else {
return 5686;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5685;
} else {
return 5678;
}
} else {
if (get_bit()) {
return 5676;
} else {
return 5670;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5669;
} else {
return 5649;
}
} else {
if (get_bit()) {
return 5644;
} else {
return 5637;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5620;
} else {
return 5617;
}
} else {
if (get_bit()) {
return 5585;
} else {
return 5577;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5570;
} else {
return 5555;
}
} else {
if (get_bit()) {
return 5515;
} else {
return 5473;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5472;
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
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5420;
} else {
return 5413;
}
} else {
if (get_bit()) {
return 5409;
} else {
return 5408;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5407;
} else {
return 5406;
}
} else {
if (get_bit()) {
return 5404;
} else {
return 5402;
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
return 5396;
} else {
return 5390;
}
} else {
if (get_bit()) {
return 5387;
} else {
return 5383;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5369;
} else {
return 5368;
}
} else {
if (get_bit()) {
return 5366;
} else {
return 5361;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5350;
} else {
return 5343;
}
} else {
if (get_bit()) {
return 5322;
} else {
return 5309;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5308;
} else {
return 5307;
}
} else {
if (get_bit()) {
return 5299;
} else {
return 5271;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5252;
} else {
return 5241;
}
} else {
if (get_bit()) {
return 5237;
} else {
return 5189;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5180;
} else {
return 5167;
}
} else {
if (get_bit()) {
return 5165;
} else {
return 5154;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5152;
} else {
return 5151;
}
} else {
if (get_bit()) {
return 5135;
} else {
return 5127;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5117;
} else {
return 5108;
}
} else {
if (get_bit()) {
return 5090;
} else {
return 5089;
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
return 5088;
} else {
return 5083;
}
} else {
if (get_bit()) {
return 5081;
} else {
return 5080;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5077;
} else {
return 5075;
}
} else {
if (get_bit()) {
return 5071;
} else {
return 5063;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5059;
} else {
return 5051;
}
} else {
if (get_bit()) {
return 5044;
} else {
return 5042;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5040;
} else {
return 5026;
}
} else {
if (get_bit()) {
return 5023;
} else {
return 5022;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5003;
} else {
return 4997;
}
} else {
if (get_bit()) {
return 4993;
} else {
return 4987;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4974;
} else {
return 4969;
}
} else {
if (get_bit()) {
return 4960;
} else {
return 4958;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4955;
} else {
return 4946;
}
} else {
if (get_bit()) {
return 4941;
} else {
return 4926;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4919;
} else {
return 4907;
}
} else {
if (get_bit()) {
return 4900;
} else {
return 4898;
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
return 4881;
} else {
return 4859;
}
} else {
if (get_bit()) {
return 4825;
} else {
return 4818;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4799;
} else {
return 4798;
}
} else {
if (get_bit()) {
return 4794;
} else {
return 4784;
}
}
}
} else {
if (get_bit()) {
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
return 4765;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4764;
} else {
return 4763;
}
} else {
if (get_bit()) {
return 4762;
} else {
return 4761;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4759;
} else {
return 4755;
}
} else {
if (get_bit()) {
return 4754;
} else {
return 4752;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4736;
} else {
return 4735;
}
} else {
if (get_bit()) {
return 4733;
} else {
return 4726;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4725;
} else {
return 4718;
}
} else {
if (get_bit()) {
return 4713;
} else {
return 4710;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4704;
} else {
return 4703;
}
} else {
if (get_bit()) {
return 4702;
} else {
return 4686;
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
return 4676;
} else {
return 4674;
}
} else {
if (get_bit()) {
return 4671;
} else {
return 4651;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4648;
} else {
return 4644;
}
} else {
if (get_bit()) {
return 4639;
} else {
return 4636;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4632;
} else {
return 4630;
}
} else {
if (get_bit()) {
return 4579;
} else {
return 4551;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4534;
} else {
return 4516;
}
} else {
if (get_bit()) {
return 4507;
} else {
return 4500;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4494;
} else {
return 4492;
}
} else {
if (get_bit()) {
return 4477;
} else {
return 4468;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4456;
} else {
return 4454;
}
} else {
if (get_bit()) {
return 4452;
} else {
return 4444;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4443;
} else {
return 4441;
}
} else {
if (get_bit()) {
return 4434;
} else {
return 4432;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4430;
} else {
return 4428;
}
} else {
if (get_bit()) {
return 4424;
} else {
return 4414;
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
return 4412;
} else {
return 4409;
}
} else {
if (get_bit()) {
return 4401;
} else {
return 4398;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4394;
} else {
return 4392;
}
} else {
if (get_bit()) {
return 4391;
} else {
return 4389;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4383;
} else {
return 4363;
}
} else {
if (get_bit()) {
return 4353;
} else {
return 4335;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4323;
} else {
return 4322;
}
} else {
if (get_bit()) {
return 4318;
} else {
return 4306;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4303;
} else {
return 4299;
}
} else {
if (get_bit()) {
return 4298;
} else {
return 4287;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4282;
} else {
return 4274;
}
} else {
if (get_bit()) {
return 4264;
} else {
return 4263;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4261;
} else {
return 4235;
}
} else {
if (get_bit()) {
return 4220;
} else {
return 4201;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4194;
} else {
return 4183;
}
} else {
if (get_bit()) {
return 4178;
} else {
return 4174;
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
return 4170;
} else {
return 4159;
}
} else {
if (get_bit()) {
return 4153;
} else {
return 4151;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4144;
} else {
return 4132;
}
} else {
if (get_bit()) {
return 4129;
} else {
return 4126;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4125;
} else {
return 4120;
}
} else {
if (get_bit()) {
return 4103;
} else {
return 4102;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4099;
} else {
return 4097;
}
} else {
if (get_bit()) {
return 4096;
} else {
return 4094;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4090;
} else {
return 4088;
}
} else {
if (get_bit()) {
return 4087;
} else {
return 4074;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4073;
} else {
return 4059;
}
} else {
if (get_bit()) {
return 4052;
} else {
return 4041;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4040;
} else {
return 4031;
}
} else {
if (get_bit()) {
return 4029;
} else {
return 4028;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4007;
} else {
return 3986;
}
} else {
if (get_bit()) {
return 3974;
} else {
return 3968;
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
return 3961;
} else {
return 3956;
}
} else {
if (get_bit()) {
return 3925;
} else {
return 3923;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3919;
} else {
return 3896;
}
} else {
if (get_bit()) {
return 3891;
} else {
return 3884;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3849;
} else {
return 3843;
}
} else {
if (get_bit()) {
return 3838;
} else {
return 3835;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3830;
} else {
return 3825;
}
} else {
if (get_bit()) {
return 3822;
} else {
return 3817;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3816;
} else {
return 3813;
}
} else {
if (get_bit()) {
return 3810;
} else {
return 3802;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3787;
} else {
return 3786;
}
} else {
if (get_bit()) {
return 3778;
} else {
return 3769;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3766;
} else {
return 3758;
}
} else {
if (get_bit()) {
return 3749;
} else {
return 3745;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3744;
} else {
return 3741;
}
} else {
if (get_bit()) {
return 3737;
} else {
return 3735;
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
} else {
if (get_bit()) {
if (get_bit()) {
return 3682;
} else {
return 3680;
}
} else {
if (get_bit()) {
return 3675;
} else {
return 3671;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3663;
} else {
return 3658;
}
} else {
if (get_bit()) {
return 3653;
} else {
return 3643;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3640;
} else {
return 3589;
}
} else {
if (get_bit()) {
return 3584;
} else {
return 3571;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3569;
} else {
return 3558;
}
} else {
if (get_bit()) {
return 3550;
} else {
return 3544;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3542;
} else {
return 3541;
}
} else {
if (get_bit()) {
return 3540;
} else {
return 3538;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3532;
} else {
return 3525;
}
} else {
if (get_bit()) {
return 3524;
} else {
return 3522;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3518;
} else {
return 3513;
}
} else {
if (get_bit()) {
return 3511;
} else {
return 3510;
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
return 3502;
} else {
return 3498;
}
} else {
if (get_bit()) {
return 3491;
} else {
return 3487;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3486;
} else {
return 3481;
}
} else {
if (get_bit()) {
return 3478;
} else {
return 3477;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3472;
} else {
return 3471;
}
} else {
if (get_bit()) {
return 3468;
} else {
return 3460;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3459;
} else {
return 3454;
}
} else {
if (get_bit()) {
return 3445;
} else {
return 3443;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3431;
} else {
return 3414;
}
} else {
if (get_bit()) {
return 3413;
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
return 3380;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3378;
} else {
return 3377;
}
} else {
if (get_bit()) {
return 3375;
} else {
return 3368;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3364;
} else {
return 3361;
}
} else {
if (get_bit()) {
return 3358;
} else {
return 3350;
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
return 3349;
} else {
return 3343;
}
} else {
if (get_bit()) {
return 3339;
} else {
return 3338;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3337;
} else {
return 3318;
}
} else {
if (get_bit()) {
return 3316;
} else {
return 3314;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3259;
} else {
return 3257;
}
} else {
if (get_bit()) {
return 3254;
} else {
return 3247;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3241;
} else {
return 3227;
}
} else {
if (get_bit()) {
return 3225;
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
return 3214;
} else {
return 3206;
}
} else {
if (get_bit()) {
return 3203;
} else {
return 3201;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3199;
} else {
return 3198;
}
} else {
if (get_bit()) {
return 3196;
} else {
return 3195;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3186;
} else {
return 3173;
}
} else {
if (get_bit()) {
return 3168;
} else {
return 3164;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3159;
} else {
return 3154;
}
} else {
if (get_bit()) {
return 3140;
} else {
return 3138;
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
return 142;
} else {
return 135;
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
return 265;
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
if (get_bit()) {
return 150;
} else {
return 262;
}
} else {
return 78;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 256;
} else {
return 254;
}
} else {
return 85;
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
if (get_bit()) {
return 260;
} else {
return 257;
}
}
} else {
if (get_bit()) {
return 82;
} else {
if (get_bit()) {
return 133;
} else {
return 149;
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
if (get_bit()) {
return 269;
} else {
return 255;
}
} else {
return 90;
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
if (get_bit()) {
return 250;
} else {
return 145;
}
}
} else {
return 28;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 87;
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
return 261;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 29;
} else {
if (get_bit()) {
if (get_bit()) {
return 144;
} else {
return 270;
}
} else {
if (get_bit()) {
return 251;
} else {
return 152;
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
if (get_bit()) {
if (get_bit()) {
return 271;
} else {
return 159;
}
} else {
if (get_bit()) {
return 146;
} else {
return 154;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 161;
} else {
return 237;
}
} else {
if (get_bit()) {
return 249;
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
return 236;
} else {
return 272;
}
} else {
if (get_bit()) {
return 156;
} else {
return 248;
}
}
} else {
return 31;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 107;
} else {
if (get_bit()) {
return 253;
} else {
return 245;
}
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
return 158;
} else {
return 247;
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
if (get_bit()) {
return 299;
} else {
return 296;
}
} else {
return 240;
}
} else {
if (get_bit()) {
return 241;
} else {
return 234;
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
if (get_bit()) {
return 314;
} else {
return 300;
}
} else {
return 246;
}
} else {
if (get_bit()) {
return 276;
} else {
return 153;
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
return 275;
} else {
return 168;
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
return 215;
} else {
if (get_bit()) {
return 298;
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
return 3136;
} else {
return 3135;
}
} else {
if (get_bit()) {
return 3132;
} else {
return 3123;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3119;
} else {
return 3109;
}
} else {
if (get_bit()) {
return 3083;
} else {
return 3064;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3061;
} else {
return 3059;
}
} else {
if (get_bit()) {
return 3052;
} else {
return 3045;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3044;
} else {
return 3043;
}
} else {
if (get_bit()) {
return 3039;
} else {
return 3038;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3031;
} else {
return 3022;
}
} else {
if (get_bit()) {
return 3011;
} else {
return 3007;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2996;
} else {
return 2993;
}
} else {
if (get_bit()) {
return 2992;
} else {
return 2989;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2984;
} else {
return 2977;
}
} else {
if (get_bit()) {
return 2967;
} else {
return 2958;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2952;
} else {
return 2951;
}
} else {
if (get_bit()) {
return 2950;
} else {
return 2946;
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
return 2937;
} else {
return 2927;
}
} else {
if (get_bit()) {
return 2919;
} else {
return 2913;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2906;
} else {
return 2896;
}
} else {
if (get_bit()) {
return 2888;
} else {
return 2884;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2883;
} else {
return 2879;
}
} else {
if (get_bit()) {
return 2878;
} else {
return 2875;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2874;
} else {
return 2866;
}
} else {
if (get_bit()) {
return 2864;
} else {
return 2862;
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
return 2858;
}
} else {
if (get_bit()) {
return 2855;
} else {
return 2848;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2843;
} else {
return 2842;
}
} else {
if (get_bit()) {
return 2837;
} else {
return 2831;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2826;
} else {
return 2822;
}
} else {
if (get_bit()) {
return 2814;
} else {
return 2812;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2811;
} else {
return 2808;
}
} else {
if (get_bit()) {
return 2802;
} else {
return 2785;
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
return 2780;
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
} else {
if (get_bit()) {
if (get_bit()) {
return 2745;
} else {
return 2741;
}
} else {
if (get_bit()) {
return 2731;
} else {
return 2728;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2726;
} else {
return 2725;
}
} else {
if (get_bit()) {
return 2722;
} else {
return 2720;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2705;
} else {
return 2685;
}
} else {
if (get_bit()) {
return 2676;
} else {
return 2672;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2662;
} else {
return 2661;
}
} else {
if (get_bit()) {
return 2655;
} else {
return 2632;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2614;
} else {
return 2609;
}
} else {
if (get_bit()) {
return 2600;
} else {
return 2593;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2581;
} else {
return 2577;
}
} else {
if (get_bit()) {
return 2574;
} else {
return 2570;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2563;
} else {
return 2562;
}
} else {
if (get_bit()) {
return 2556;
} else {
return 2554;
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
return 2550;
} else {
return 2546;
}
} else {
if (get_bit()) {
return 2542;
} else {
return 2541;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2535;
} else {
return 2532;
}
} else {
if (get_bit()) {
return 2531;
} else {
return 2530;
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
return 2524;
} else {
return 2521;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2515;
} else {
return 2513;
}
} else {
if (get_bit()) {
return 2512;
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
return 2509;
} else {
return 2505;
}
} else {
if (get_bit()) {
return 2504;
} else {
return 2496;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2494;
} else {
return 2493;
}
} else {
if (get_bit()) {
return 2475;
} else {
return 2473;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2469;
} else {
return 2466;
}
} else {
if (get_bit()) {
return 2465;
} else {
return 2449;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2444;
} else {
return 2438;
}
} else {
if (get_bit()) {
return 2429;
} else {
return 2426;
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
return 2419;
} else {
return 2418;
}
} else {
if (get_bit()) {
return 2407;
} else {
return 2404;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2402;
} else {
return 2398;
}
} else {
if (get_bit()) {
return 2393;
} else {
return 2385;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2382;
} else {
return 2379;
}
} else {
if (get_bit()) {
return 2374;
} else {
return 2373;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2372;
} else {
return 2344;
}
} else {
if (get_bit()) {
return 2338;
} else {
return 2330;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2328;
} else {
return 2327;
}
} else {
if (get_bit()) {
return 2319;
} else {
return 2316;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2315;
} else {
return 2290;
}
} else {
if (get_bit()) {
return 2286;
} else {
return 2284;
}
}
}
} else {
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
return 2259;
} else {
return 2257;
}
} else {
if (get_bit()) {
return 2253;
} else {
return 2252;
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
return 2250;
} else {
return 2247;
}
} else {
if (get_bit()) {
return 2243;
} else {
return 2242;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2241;
} else {
return 2240;
}
} else {
if (get_bit()) {
return 2235;
} else {
return 2229;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2227;
} else {
return 2225;
}
} else {
if (get_bit()) {
return 2221;
} else {
return 2216;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2213;
} else {
return 2208;
}
} else {
if (get_bit()) {
return 2206;
} else {
return 2198;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2195;
} else {
return 2193;
}
} else {
if (get_bit()) {
return 2182;
} else {
return 2170;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2166;
} else {
return 2160;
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
return 2154;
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
return 2137;
} else {
return 2132;
}
} else {
if (get_bit()) {
return 2129;
} else {
return 2121;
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
return 2114;
} else {
return 2108;
}
} else {
if (get_bit()) {
return 2107;
} else {
return 2101;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2100;
} else {
return 2098;
}
} else {
if (get_bit()) {
return 2088;
} else {
return 2087;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2085;
} else {
return 2075;
}
} else {
if (get_bit()) {
return 2073;
} else {
return 2061;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2050;
} else {
return 2045;
}
} else {
if (get_bit()) {
return 2031;
} else {
return 2029;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2026;
} else {
return 2019;
}
} else {
if (get_bit()) {
return 1992;
} else {
return 1990;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1985;
} else {
return 1975;
}
} else {
if (get_bit()) {
return 1972;
} else {
return 1968;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1965;
} else {
return 1963;
}
} else {
if (get_bit()) {
return 1961;
} else {
return 1956;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1949;
} else {
return 1944;
}
} else {
if (get_bit()) {
return 1941;
} else {
return 1937;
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
return 1933;
} else {
return 1932;
}
} else {
if (get_bit()) {
return 1930;
} else {
return 1924;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1919;
} else {
return 1918;
}
} else {
if (get_bit()) {
return 1909;
} else {
return 1907;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1905;
} else {
return 1899;
}
} else {
if (get_bit()) {
return 1892;
} else {
return 1886;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1877;
} else {
return 1874;
}
} else {
if (get_bit()) {
return 1871;
} else {
return 1865;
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
return 1859;
}
} else {
if (get_bit()) {
return 1852;
} else {
return 1850;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1849;
} else {
return 1838;
}
} else {
if (get_bit()) {
return 1830;
} else {
return 1823;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1818;
} else {
return 1815;
}
} else {
if (get_bit()) {
return 1811;
} else {
return 1810;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1809;
} else {
return 1801;
}
} else {
if (get_bit()) {
return 1797;
} else {
return 1788;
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
return 1787;
} else {
return 1786;
}
} else {
if (get_bit()) {
return 1784;
} else {
return 1777;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1767;
} else {
return 1763;
}
} else {
if (get_bit()) {
return 1749;
} else {
return 1744;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1739;
} else {
return 1738;
}
} else {
if (get_bit()) {
return 1732;
} else {
return 1723;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1722;
} else {
return 1716;
}
} else {
if (get_bit()) {
return 1713;
} else {
return 1712;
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
return 1692;
}
} else {
if (get_bit()) {
return 1688;
} else {
return 1680;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1660;
} else {
return 1656;
}
} else {
if (get_bit()) {
return 1645;
} else {
return 1642;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1641;
} else {
return 1637;
}
} else {
if (get_bit()) {
return 1630;
} else {
return 1626;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1623;
} else {
return 1620;
}
} else {
if (get_bit()) {
return 1619;
} else {
return 1616;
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
return 1612;
} else {
return 1611;
}
} else {
if (get_bit()) {
return 1607;
} else {
return 1606;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1604;
} else {
return 1603;
}
} else {
if (get_bit()) {
return 1602;
} else {
return 1599;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1598;
} else {
return 1597;
}
} else {
if (get_bit()) {
return 1596;
} else {
return 1592;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1587;
} else {
return 1584;
}
} else {
if (get_bit()) {
return 1583;
} else {
return 1578;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1577;
} else {
return 1571;
}
} else {
if (get_bit()) {
return 1570;
} else {
return 1568;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1566;
} else {
return 1564;
}
} else {
if (get_bit()) {
return 1563;
} else {
return 1561;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1558;
} else {
return 1556;
}
} else {
if (get_bit()) {
return 1555;
} else {
return 1553;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1549;
} else {
return 1547;
}
} else {
if (get_bit()) {
return 1543;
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
return 1537;
} else {
return 1530;
}
} else {
if (get_bit()) {
return 1529;
} else {
return 1527;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1519;
} else {
return 1514;
}
} else {
if (get_bit()) {
return 1507;
} else {
return 1504;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1500;
} else {
return 1498;
}
} else {
if (get_bit()) {
return 1496;
} else {
return 1495;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1476;
} else {
return 1473;
}
} else {
if (get_bit()) {
return 1454;
} else {
return 1451;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1442;
} else {
return 1441;
}
} else {
if (get_bit()) {
return 1426;
} else {
return 1413;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1412;
} else {
return 1408;
}
} else {
if (get_bit()) {
return 1397;
} else {
return 1389;
}
}
}
} else {
if (get_bit()) {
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
} else {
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
return 1334;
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
return 1333;
} else {
return 1330;
}
} else {
if (get_bit()) {
return 1325;
} else {
return 1323;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1316;
} else {
return 1313;
}
} else {
if (get_bit()) {
return 1311;
} else {
return 1307;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1302;
} else {
return 1300;
}
} else {
if (get_bit()) {
return 1299;
} else {
return 1298;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1291;
} else {
return 1286;
}
} else {
if (get_bit()) {
return 1281;
} else {
return 1273;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1267;
} else {
return 1262;
}
} else {
if (get_bit()) {
return 1261;
} else {
return 1259;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1254;
} else {
return 1250;
}
} else {
if (get_bit()) {
return 1248;
} else {
return 1243;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1242;
} else {
return 1231;
}
} else {
if (get_bit()) {
return 1229;
} else {
return 1228;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1227;
} else {
return 1222;
}
} else {
if (get_bit()) {
return 1218;
} else {
return 1214;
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
return 1212;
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
} else {
if (get_bit()) {
if (get_bit()) {
return 1181;
} else {
return 1179;
}
} else {
if (get_bit()) {
return 1175;
} else {
return 1171;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1168;
} else {
return 1161;
}
} else {
if (get_bit()) {
return 1157;
} else {
return 1149;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1129;
} else {
return 1128;
}
} else {
if (get_bit()) {
return 1125;
} else {
return 1123;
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
return 1119;
}
} else {
if (get_bit()) {
return 1117;
} else {
return 1113;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1111;
} else {
return 1100;
}
} else {
if (get_bit()) {
return 1097;
} else {
return 1094;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1087;
} else {
return 1082;
}
} else {
if (get_bit()) {
return 1080;
} else {
return 1076;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1073;
} else {
return 1072;
}
} else {
if (get_bit()) {
return 1070;
} else {
return 1064;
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
return 1058;
} else {
return 1054;
}
} else {
if (get_bit()) {
return 1052;
} else {
return 1051;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1049;
} else {
return 1041;
}
} else {
if (get_bit()) {
return 1028;
} else {
return 1027;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1020;
} else {
return 1017;
}
} else {
if (get_bit()) {
return 1015;
} else {
return 1014;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1011;
} else {
return 1002;
}
} else {
if (get_bit()) {
return 993;
} else {
return 991;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 985;
} else {
return 981;
}
} else {
if (get_bit()) {
return 978;
} else {
return 976;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 974;
} else {
return 971;
}
} else {
if (get_bit()) {
return 970;
} else {
return 969;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 966;
} else {
return 963;
}
} else {
if (get_bit()) {
return 960;
} else {
return 959;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 955;
} else {
return 954;
}
} else {
if (get_bit()) {
return 953;
} else {
return 948;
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
return 947;
} else {
return 944;
}
} else {
if (get_bit()) {
return 940;
} else {
return 939;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 937;
} else {
return 930;
}
} else {
if (get_bit()) {
return 928;
} else {
return 927;
}
}
}
} else {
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
return 917;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 916;
} else {
return 909;
}
} else {
if (get_bit()) {
return 908;
} else {
return 907;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 904;
} else {
return 895;
}
} else {
if (get_bit()) {
return 889;
} else {
return 876;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 875;
} else {
return 874;
}
} else {
if (get_bit()) {
return 860;
} else {
return 856;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 848;
} else {
return 843;
}
} else {
if (get_bit()) {
return 838;
} else {
return 832;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 831;
} else {
return 824;
}
} else {
if (get_bit()) {
return 819;
} else {
return 803;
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
return 798;
} else {
return 795;
}
} else {
if (get_bit()) {
return 790;
} else {
return 789;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 787;
} else {
return 780;
}
} else {
if (get_bit()) {
return 774;
} else {
return 772;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 763;
} else {
return 759;
}
} else {
if (get_bit()) {
return 758;
} else {
return 755;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 754;
} else {
return 753;
}
} else {
if (get_bit()) {
return 751;
} else {
return 742;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 737;
} else {
return 729;
}
} else {
if (get_bit()) {
return 725;
} else {
return 717;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 711;
} else {
return 709;
}
} else {
if (get_bit()) {
return 705;
} else {
return 700;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 699;
} else {
return 695;
}
} else {
if (get_bit()) {
return 692;
} else {
return 691;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 690;
} else {
return 688;
}
} else {
if (get_bit()) {
return 687;
} else {
return 685;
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
return 677;
} else {
return 668;
}
} else {
if (get_bit()) {
return 665;
} else {
return 663;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 662;
} else {
return 660;
}
} else {
if (get_bit()) {
return 659;
} else {
return 658;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 657;
} else {
return 652;
}
} else {
if (get_bit()) {
return 647;
} else {
return 645;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 635;
} else {
return 634;
}
} else {
if (get_bit()) {
return 627;
} else {
return 624;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 620;
} else {
return 618;
}
} else {
if (get_bit()) {
return 617;
} else {
return 616;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 614;
} else {
return 604;
}
} else {
if (get_bit()) {
return 602;
} else {
return 601;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 596;
} else {
return 588;
}
} else {
if (get_bit()) {
return 587;
} else {
return 585;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 573;
} else {
return 570;
}
} else {
if (get_bit()) {
return 566;
} else {
return 559;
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
return 558;
} else {
return 557;
}
} else {
if (get_bit()) {
return 556;
} else {
return 551;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 548;
} else {
return 545;
}
} else {
if (get_bit()) {
return 530;
} else {
return 527;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 526;
} else {
return 525;
}
} else {
if (get_bit()) {
return 522;
} else {
return 519;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 516;
} else {
return 513;
}
} else {
if (get_bit()) {
return 510;
} else {
return 500;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 491;
} else {
return 485;
}
} else {
if (get_bit()) {
return 483;
} else {
return 482;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 476;
} else {
return 474;
}
} else {
if (get_bit()) {
return 472;
} else {
return 469;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 464;
} else {
return 459;
}
} else {
if (get_bit()) {
return 456;
} else {
return 453;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 450;
} else {
return 449;
}
} else {
if (get_bit()) {
return 444;
} else {
return 443;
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
return 441;
} else {
return 440;
}
} else {
if (get_bit()) {
return 435;
} else {
return 433;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 430;
} else {
return 427;
}
} else {
if (get_bit()) {
return 421;
} else {
return 419;
}
}
}
} else {
if (get_bit()) {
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
return 409;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 403;
} else {
return 402;
}
} else {
if (get_bit()) {
return 393;
} else {
return 392;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 388;
} else {
return 385;
}
} else {
if (get_bit()) {
return 381;
} else {
return 380;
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
return 372;
} else {
return 370;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 368;
} else {
return 367;
}
} else {
if (get_bit()) {
return 365;
} else {
return 364;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 359;
} else {
return 356;
}
} else {
if (get_bit()) {
return 355;
} else {
return 350;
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
return 347;
} else {
return 338;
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
if (get_bit()) {
return 324;
} else {
return 322;
}
} else {
return 75545;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 63034;
} else {
return 54709;
}
} else {
if (get_bit()) {
return 52714;
} else {
return 52412;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 51758;
} else {
return 50484;
}
} else {
if (get_bit()) {
return 48629;
} else {
return 46937;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 46647;
} else {
return 46395;
}
} else {
if (get_bit()) {
return 44736;
} else {
return 40334;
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
return 39905;
} else {
return 37365;
}
} else {
if (get_bit()) {
return 31960;
} else {
return 21426;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20724;
} else {
return 20702;
}
} else {
if (get_bit()) {
return 19153;
} else {
return 19010;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18528;
} else {
return 16070;
}
} else {
if (get_bit()) {
return 15480;
} else {
return 15345;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15033;
} else {
return 15027;
}
} else {
if (get_bit()) {
return 14997;
} else {
return 14904;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14890;
} else {
return 14034;
}
} else {
if (get_bit()) {
return 13697;
} else {
return 13414;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13407;
} else {
return 13099;
}
} else {
if (get_bit()) {
return 12443;
} else {
return 11823;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11198;
} else {
return 10828;
}
} else {
if (get_bit()) {
return 10820;
} else {
return 10175;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10106;
} else {
return 9907;
}
} else {
if (get_bit()) {
return 9825;
} else {
return 9784;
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
return 9568;
} else {
return 9554;
}
} else {
if (get_bit()) {
return 9542;
} else {
return 9541;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9536;
} else {
return 9471;
}
} else {
if (get_bit()) {
return 9240;
} else {
return 9193;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8299;
} else {
return 8295;
}
} else {
if (get_bit()) {
return 8252;
} else {
return 7995;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7933;
} else {
return 7932;
}
} else {
if (get_bit()) {
return 7892;
} else {
return 7890;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7615;
} else {
return 7606;
}
} else {
if (get_bit()) {
return 7599;
} else {
return 7290;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7289;
} else {
return 6684;
}
} else {
if (get_bit()) {
return 6653;
} else {
return 6650;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6590;
} else {
return 6459;
}
} else {
if (get_bit()) {
return 6386;
} else {
return 6362;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6227;
} else {
return 6216;
}
} else {
if (get_bit()) {
return 6141;
} else {
return 6055;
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
return 6024;
} else {
return 5684;
}
} else {
if (get_bit()) {
return 5436;
} else {
return 5429;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5393;
} else {
return 5391;
}
} else {
if (get_bit()) {
return 5380;
} else {
return 5176;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5046;
} else {
return 4994;
}
} else {
if (get_bit()) {
return 4903;
} else {
return 4796;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4769;
} else {
return 4767;
}
} else {
if (get_bit()) {
return 4753;
} else {
return 4732;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4693;
} else {
return 4450;
}
} else {
if (get_bit()) {
return 4418;
} else {
return 4411;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4403;
} else {
return 4139;
}
} else {
if (get_bit()) {
return 4128;
} else {
return 4119;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3991;
} else {
return 3886;
}
} else {
if (get_bit()) {
return 3860;
} else {
return 3847;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3837;
} else {
return 3833;
}
} else {
if (get_bit()) {
return 3807;
} else {
return 3782;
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
return 3696;
} else {
return 3687;
}
} else {
if (get_bit()) {
return 3521;
} else {
return 3520;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3515;
} else {
return 3514;
}
} else {
if (get_bit()) {
return 3490;
} else {
return 3474;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3467;
} else {
return 3466;
}
} else {
if (get_bit()) {
return 3451;
} else {
return 3379;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3197;
} else {
return 3165;
}
} else {
if (get_bit()) {
return 3161;
} else {
return 3158;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3114;
} else {
return 3058;
}
} else {
if (get_bit()) {
return 2923;
} else {
return 2872;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2838;
} else {
return 2836;
}
} else {
if (get_bit()) {
return 2821;
} else {
return 2815;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2805;
} else {
return 2792;
}
} else {
if (get_bit()) {
return 2788;
} else {
return 2739;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2729;
} else {
return 2702;
}
} else {
if (get_bit()) {
return 2701;
} else {
return 2696;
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
} else {
if (get_bit()) {
if (get_bit()) {
return 2519;
} else {
return 2486;
}
} else {
if (get_bit()) {
return 2464;
} else {
return 2463;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2376;
} else {
return 2267;
}
} else {
if (get_bit()) {
return 2239;
} else {
return 2237;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2236;
} else {
return 2233;
}
} else {
if (get_bit()) {
return 2063;
} else {
return 2030;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1954;
} else {
return 1922;
}
} else {
if (get_bit()) {
return 1920;
} else {
return 1900;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1802;
} else {
return 1708;
}
} else {
if (get_bit()) {
return 1631;
} else {
return 1600;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1582;
} else {
return 1580;
}
} else {
if (get_bit()) {
return 1567;
} else {
return 1552;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1544;
} else {
return 1532;
}
} else {
if (get_bit()) {
return 1522;
} else {
return 1512;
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
return 1511;
} else {
return 1440;
}
} else {
if (get_bit()) {
return 1439;
} else {
return 1430;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1384;
} else {
return 1306;
}
} else {
if (get_bit()) {
return 1287;
} else {
return 1283;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1279;
} else {
return 1278;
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
return 1266;
}
} else {
if (get_bit()) {
return 1265;
} else {
return 1263;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1217;
} else {
return 1167;
}
} else {
if (get_bit()) {
return 1110;
} else {
return 1107;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1048;
} else {
return 1009;
}
} else {
if (get_bit()) {
return 956;
} else {
return 952;
}
}
}
} else {
if (get_bit()) {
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
} else {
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
return 926;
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
return 924;
} else {
return 900;
}
} else {
if (get_bit()) {
return 894;
} else {
return 883;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 776;
} else {
return 712;
}
} else {
if (get_bit()) {
return 679;
} else {
return 670;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 669;
} else {
return 666;
}
} else {
if (get_bit()) {
return 661;
} else {
return 648;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 644;
} else {
return 638;
}
} else {
if (get_bit()) {
return 637;
} else {
return 632;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 626;
} else {
return 623;
}
} else {
if (get_bit()) {
return 613;
} else {
return 612;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 611;
} else {
return 610;
}
} else {
if (get_bit()) {
return 609;
} else {
return 603;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 594;
} else {
return 593;
}
} else {
if (get_bit()) {
return 569;
} else {
return 561;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 539;
} else {
return 429;
}
} else {
if (get_bit()) {
return 423;
} else {
return 417;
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
return 416;
} else {
return 413;
}
} else {
if (get_bit()) {
return 410;
} else {
return 408;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 405;
} else {
return 399;
}
} else {
if (get_bit()) {
return 396;
} else {
return 395;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 391;
} else {
return 382;
}
} else {
if (get_bit()) {
return 378;
} else {
return 377;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 369;
} else {
return 357;
}
} else {
if (get_bit()) {
return 351;
} else {
return 344;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 337;
} else {
return 335;
}
} else {
if (get_bit()) {
return 331;
} else {
return 330;
}
}
} else {
if (get_bit()) {
return 44737;
} else {
return 14892;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13695;
} else {
return 10505;
}
} else {
if (get_bit()) {
return 5392;
} else {
return 3692;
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
return 3376;
} else {
return 942;
}
} else {
if (get_bit()) {
return 936;
} else {
return 650;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 362;
} else {
return 354;
}
} else {
if (get_bit()) {
return 346;
} else {
return 342;
}
}
}
} else {
return 320;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 341;
} else {
return 340;
}
} else {
return 15212;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 329;
} else {
return 51119;
}
} else {
return 4770;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4451;
} else {
return 639;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16607;
} else {
return 15342;
}
} else {
if (get_bit()) {
return 14891;
} else {
return 9249;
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
return 8251;
} else {
return 7288;
}
} else {
if (get_bit()) {
return 6370;
} else {
return 6047;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5709;
} else {
return 4730;
}
} else {
if (get_bit()) {
return 4729;
} else {
return 4727;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4480;
} else {
return 4416;
}
} else {
if (get_bit()) {
return 4100;
} else {
return 4098;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3783;
} else {
return 3779;
}
} else {
if (get_bit()) {
return 3191;
} else {
return 2558;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2375;
} else {
return 1634;
}
} else {
if (get_bit()) {
return 1438;
} else {
return 1264;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1253;
} else {
return 979;
}
} else {
if (get_bit()) {
return 958;
} else {
return 929;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 922;
} else {
return 656;
}
} else {
if (get_bit()) {
return 653;
} else {
return 642;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 636;
} else {
return 633;
}
} else {
if (get_bit()) {
return 628;
} else {
return 625;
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
return 615;
} else {
return 589;
}
} else {
if (get_bit()) {
return 436;
} else {
return 422;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 390;
} else {
return 387;
}
} else {
if (get_bit()) {
return 386;
} else {
return 384;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 361;
} else {
return 349;
}
} else {
if (get_bit()) {
return 348;
} else {
return 345;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 339;
} else {
return 326;
}
} else {
return 17422;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15344;
} else {
return 343;
}
} else {
if (get_bit()) {
return 332;
} else {
if (get_bit()) {
return 323;
} else {
if (get_bit()) {
return 2174720;
} else {
return 1689914;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15219;
} else {
return 654;
}
} else {
if (get_bit()) {
return 641;
} else {
return 640;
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
return 629;
} else {
return 327;
}
} else {
if (get_bit()) {
return 325;
} else {
return 321;
}
}
} else {
if (get_bit()) {
return 383;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1224100;
} else {
return 703494;
}
} else {
if (get_bit()) {
return 556246;
} else {
return 242028;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 237588;
} else {
return 211832;
}
} else {
if (get_bit()) {
return 152184;
} else {
return 140795;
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
return 81874;
} else {
return 76914;
}
} else {
if (get_bit()) {
return 76132;
} else {
return 75831;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 75392;
} else {
return 75216;
}
} else {
if (get_bit()) {
return 73917;
} else {
return 73633;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 72636;
} else {
return 72631;
}
} else {
if (get_bit()) {
return 72626;
} else {
return 72583;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 72297;
} else {
return 72292;
}
} else {
if (get_bit()) {
return 72059;
} else {
return 71943;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 71623;
} else {
return 71354;
}
} else {
if (get_bit()) {
return 71352;
} else {
return 71250;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 71047;
} else {
return 70750;
}
} else {
if (get_bit()) {
return 70676;
} else {
return 70433;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 70393;
} else {
return 70072;
}
} else {
if (get_bit()) {
return 69801;
} else {
return 69755;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 69704;
} else {
return 69461;
}
} else {
if (get_bit()) {
return 69439;
} else {
return 69437;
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
return 69356;
} else {
return 69135;
}
} else {
if (get_bit()) {
return 69118;
} else {
return 69112;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 68798;
} else {
return 68796;
}
} else {
if (get_bit()) {
return 68491;
} else {
return 68478;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 68474;
} else {
return 68157;
}
} else {
if (get_bit()) {
return 68154;
} else {
return 68112;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 67336;
} else {
return 67208;
}
} else {
if (get_bit()) {
return 67197;
} else {
return 66886;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 66556;
} else {
return 66555;
}
} else {
if (get_bit()) {
return 66236;
} else {
return 66110;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 65854;
} else {
return 65271;
}
} else {
if (get_bit()) {
return 64977;
} else {
return 64921;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 64649;
} else {
return 64625;
}
} else {
if (get_bit()) {
return 64349;
} else {
return 63988;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 63431;
} else {
return 63379;
}
} else {
if (get_bit()) {
return 63356;
} else {
return 63355;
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
return 63324;
} else {
return 63288;
}
} else {
if (get_bit()) {
return 63029;
} else {
return 62981;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 62709;
} else {
return 62397;
}
} else {
if (get_bit()) {
return 62393;
} else {
return 62365;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 62073;
} else {
return 61758;
}
} else {
if (get_bit()) {
return 61712;
} else {
return 61466;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 61445;
} else {
return 61439;
}
} else {
if (get_bit()) {
return 61435;
} else {
return 61432;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 61430;
} else {
return 61326;
}
} else {
if (get_bit()) {
return 61142;
} else {
return 61121;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 61108;
} else {
return 60814;
}
} else {
if (get_bit()) {
return 60799;
} else {
return 60672;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 60486;
} else {
return 60461;
}
} else {
if (get_bit()) {
return 60433;
} else {
return 60193;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 60171;
} else {
return 60168;
}
} else {
if (get_bit()) {
return 60105;
} else {
return 59836;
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
return 59828;
} else {
return 59814;
}
} else {
if (get_bit()) {
return 59526;
} else {
return 59137;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 58887;
} else {
return 58871;
}
} else {
if (get_bit()) {
return 58508;
} else {
return 58250;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 58224;
} else {
return 58189;
}
} else {
if (get_bit()) {
return 58183;
} else {
return 57920;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 57912;
} else {
return 57563;
}
} else {
if (get_bit()) {
return 57284;
} else {
return 57264;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 57155;
} else {
return 57154;
}
} else {
if (get_bit()) {
return 57106;
} else {
return 56958;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 56939;
} else {
return 56915;
}
} else {
if (get_bit()) {
return 56903;
} else {
return 56899;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 56676;
} else {
return 56635;
}
} else {
if (get_bit()) {
return 56565;
} else {
return 56517;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 56429;
} else {
return 56304;
}
} else {
if (get_bit()) {
return 56039;
} else {
return 55999;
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
return 55911;
} else {
return 55368;
}
} else {
if (get_bit()) {
return 55360;
} else {
return 55344;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 55328;
} else {
return 55326;
}
} else {
if (get_bit()) {
return 55262;
} else {
return 55232;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 55159;
} else {
return 55072;
}
} else {
if (get_bit()) {
return 54973;
} else {
return 54911;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 54663;
} else {
return 54619;
}
} else {
if (get_bit()) {
return 54607;
} else {
return 54384;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 54068;
} else {
return 54065;
}
} else {
if (get_bit()) {
return 54062;
} else {
return 54055;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 54050;
} else {
return 54005;
}
} else {
if (get_bit()) {
return 53990;
} else {
return 53772;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 53733;
} else {
return 53630;
}
} else {
if (get_bit()) {
return 53436;
} else {
return 53402;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 53106;
} else {
return 53097;
}
} else {
if (get_bit()) {
return 53035;
} else {
return 52827;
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
return 52810;
} else {
return 52783;
}
} else {
if (get_bit()) {
return 52781;
} else {
return 52765;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 52764;
} else {
return 52734;
}
} else {
if (get_bit()) {
return 52717;
} else {
return 52523;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 52497;
} else {
return 52493;
}
} else {
if (get_bit()) {
return 52475;
} else {
return 52462;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 52461;
} else {
return 52459;
}
} else {
if (get_bit()) {
return 52455;
} else {
return 52446;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 52427;
} else {
return 52407;
}
} else {
if (get_bit()) {
return 52398;
} else {
return 52391;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 52170;
} else {
return 52144;
}
} else {
if (get_bit()) {
return 52143;
} else {
return 52093;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 52078;
} else {
return 52075;
}
} else {
if (get_bit()) {
return 52072;
} else {
return 51851;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 51828;
} else {
return 51762;
}
} else {
if (get_bit()) {
return 51756;
} else {
return 51754;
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
return 51713;
} else {
return 51711;
}
} else {
if (get_bit()) {
return 51590;
} else {
return 51581;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 51546;
} else {
return 51518;
}
} else {
if (get_bit()) {
return 51494;
} else {
return 51438;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 51436;
} else {
return 51434;
}
} else {
if (get_bit()) {
return 51418;
} else {
return 51214;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 51188;
} else {
return 51178;
}
} else {
if (get_bit()) {
return 51177;
} else {
return 51126;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 51122;
} else {
return 51120;
}
} else {
if (get_bit()) {
return 50853;
} else {
return 50802;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 50801;
} else {
return 50800;
}
} else {
if (get_bit()) {
return 50799;
} else {
return 50794;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 50584;
} else {
return 50549;
}
} else {
if (get_bit()) {
return 50237;
} else {
return 50219;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 50213;
} else {
return 50189;
}
} else {
if (get_bit()) {
return 50156;
} else {
return 50149;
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
return 274;
} else {
return 171;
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
return 278;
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
return 279;
} else {
return 172;
}
} else {
if (get_bit()) {
return 165;
} else {
return 191;
}
}
} else {
if (get_bit()) {
return 95;
} else {
if (get_bit()) {
return 273;
} else {
return 231;
}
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
