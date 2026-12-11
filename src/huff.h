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
return 244;
} else {
return 243;
}
} else {
if (get_bit()) {
return 207;
} else {
return 180;
}
}
}
} else {
if (get_bit()) {
return 40;
} else {
if (get_bit()) {
if (get_bit()) {
return 208;
} else {
return 283;
}
} else {
if (get_bit()) {
return 228;
} else {
return 216;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 211;
} else {
return 214;
}
} else {
if (get_bit()) {
return 189;
} else {
return 282;
}
}
} else {
return 41;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 302;
} else {
return 304;
}
} else {
return 203;
}
} else {
if (get_bit()) {
return 205;
} else {
return 204;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 233;
} else {
return 194;
}
} else {
if (get_bit()) {
return 182;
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
return 186;
} else {
return 222;
}
} else {
return 97;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 188;
} else {
return 183;
}
} else {
return 104;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 229;
} else {
return 178;
}
} else {
if (get_bit()) {
return 212;
} else {
return 209;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 230;
} else {
return 202;
}
} else {
if (get_bit()) {
return 179;
} else {
if (get_bit()) {
return 316;
} else {
return 303;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 100;
} else {
if (get_bit()) {
return 206;
} else {
return 232;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 200;
} else {
return 185;
}
} else {
if (get_bit()) {
return 181;
} else {
return 166;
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
return 102;
} else {
if (get_bit()) {
return 174;
} else {
return 176;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 280;
} else {
return 218;
}
} else {
if (get_bit()) {
return 284;
} else {
return 198;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 105;
} else {
if (get_bit()) {
return 193;
} else {
return 226;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 184;
} else {
return 201;
}
} else {
return 101;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 42;
} else {
if (get_bit()) {
if (get_bit()) {
return 285;
} else {
return 173;
}
} else {
if (get_bit()) {
return 219;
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
if (get_bit()) {
if (get_bit()) {
return 195;
} else {
return 169;
}
} else {
if (get_bit()) {
return 187;
} else {
return 199;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 217;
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
return 4763;
} else {
return 4737;
}
} else {
if (get_bit()) {
return 4732;
} else {
return 4655;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4649;
} else {
return 4641;
}
} else {
if (get_bit()) {
return 4640;
} else {
return 4626;
}
}
}
} else {
return 4480;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4624;
} else {
return 4621;
}
} else {
if (get_bit()) {
return 4605;
} else {
return 4601;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4544;
} else {
return 4539;
}
} else {
if (get_bit()) {
return 640;
} else {
if (get_bit()) {
return 48559;
} else {
return 15343;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15211;
} else {
return 15208;
}
} else {
if (get_bit()) {
return 14998;
} else {
return 14881;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13697;
} else {
return 10219;
}
} else {
if (get_bit()) {
return 9780;
} else {
return 8377;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8256;
} else {
return 7892;
}
} else {
if (get_bit()) {
return 6048;
} else {
return 5709;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5408;
} else {
return 4775;
}
} else {
if (get_bit()) {
return 4767;
} else {
return 4765;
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
return 4761;
} else {
return 4757;
}
} else {
if (get_bit()) {
return 4754;
} else {
return 4751;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4749;
} else {
return 4736;
}
} else {
if (get_bit()) {
return 4731;
} else {
return 4721;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4720;
} else {
return 4718;
}
} else {
if (get_bit()) {
return 4716;
} else {
return 4713;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4712;
} else {
return 4710;
}
} else {
if (get_bit()) {
return 4708;
} else {
return 4705;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4698;
} else {
return 4693;
}
} else {
if (get_bit()) {
return 4692;
} else {
return 4690;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4689;
} else {
return 4686;
}
} else {
if (get_bit()) {
return 4678;
} else {
return 4673;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4665;
} else {
return 4664;
}
} else {
if (get_bit()) {
return 4660;
} else {
return 4657;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4656;
} else {
return 4654;
}
} else {
if (get_bit()) {
return 4652;
} else {
return 4648;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4647;
} else {
return 4646;
}
} else {
if (get_bit()) {
return 4642;
} else {
return 4634;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4632;
} else {
return 4631;
}
} else {
if (get_bit()) {
return 4625;
} else {
return 4623;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4622;
} else {
return 4617;
}
} else {
if (get_bit()) {
return 4615;
} else {
return 4614;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4604;
} else {
return 4599;
}
} else {
if (get_bit()) {
return 4597;
} else {
return 4589;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4585;
} else {
return 4583;
}
} else {
if (get_bit()) {
return 4563;
} else {
return 4538;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4528;
} else {
return 4502;
}
} else {
if (get_bit()) {
return 4495;
} else {
return 4220;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4160;
} else {
return 3520;
}
} else {
if (get_bit()) {
return 2880;
} else {
return 2560;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2558;
} else {
return 2240;
}
} else {
if (get_bit()) {
return 2237;
} else {
return 1438;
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
return 1264;
} else {
return 1253;
}
} else {
if (get_bit()) {
return 979;
} else {
return 958;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 656;
} else {
return 653;
}
} else {
if (get_bit()) {
return 648;
} else {
return 642;
}
}
}
} else {
if (get_bit()) {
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
} else {
if (get_bit()) {
if (get_bit()) {
return 459;
} else {
return 427;
}
} else {
if (get_bit()) {
return 416;
} else {
return 413;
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
return 408;
}
} else {
if (get_bit()) {
return 392;
} else {
return 387;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 369;
} else {
return 361;
}
} else {
if (get_bit()) {
return 329;
} else {
return 326;
}
}
}
} else {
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
return 4628;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4608;
} else {
return 4598;
}
} else {
if (get_bit()) {
return 4541;
} else {
return 4540;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4496;
} else {
return 3200;
}
} else {
return 4497;
}
}
} else {
if (get_bit()) {
return 4602;
} else {
if (get_bit()) {
if (get_bit()) {
return 639;
} else {
if (get_bit()) {
return 321;
} else {
if (get_bit()) {
return 1633594;
} else {
return 1185707;
}
}
}
} else {
return 4739;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4543;
} else {
return 385;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15345;
} else {
return 4764;
}
} else {
if (get_bit()) {
return 4759;
} else {
return 4742;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4740;
} else {
return 4733;
}
} else {
if (get_bit()) {
return 4729;
} else {
return 4711;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4706;
} else {
return 4704;
}
} else {
if (get_bit()) {
return 4688;
} else {
return 4658;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4650;
} else {
return 4620;
}
} else {
if (get_bit()) {
return 4618;
} else {
return 4610;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4606;
} else {
return 4498;
}
} else {
if (get_bit()) {
return 654;
} else {
return 641;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 343;
} else {
return 332;
}
} else {
return 4770;
}
} else {
if (get_bit()) {
return 4735;
} else {
return 4730;
}
}
}
}
}
}
} else {
return 319;
}
} else {
return 307;
}
}
} else {
if (get_bit()) {
return 281;
} else {
return 225;
}
}
}
} else {
return 14;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 48;
} else {
return 52;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 175;
} else {
return 220;
}
} else {
return 106;
}
} else {
return 44;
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
return 167;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 315;
} else {
return 312;
}
} else {
return 197;
}
}
} else {
return 50;
}
} else {
return 15;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 54;
} else {
return 53;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 224;
} else {
return 196;
}
} else {
return 103;
}
} else {
return 43;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 49;
} else {
if (get_bit()) {
return 109;
} else {
if (get_bit()) {
return 223;
} else {
return 210;
}
}
}
} else {
if (get_bit()) {
return 47;
} else {
return 55;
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
if (get_bit()) {
if (get_bit()) {
return 289;
} else {
if (get_bit()) {
return 317;
} else {
return 308;
}
}
} else {
if (get_bit()) {
return 287;
} else {
return 286;
}
}
} else {
return 60;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 46;
} else {
if (get_bit()) {
return 108;
} else {
if (get_bit()) {
return 288;
} else {
return 290;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 128;
} else {
return 126;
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
return 64;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 113;
} else {
return 112;
}
} else {
return 56;
}
}
} else {
if (get_bit()) {
return 17;
} else {
if (get_bit()) {
return 61;
} else {
return 57;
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
return 58;
} else {
return 62;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 127;
} else {
if (get_bit()) {
if (get_bit()) {
return 309;
} else {
return 318;
}
} else {
return 291;
}
}
} else {
if (get_bit()) {
return 130;
} else {
return 110;
}
}
} else {
if (get_bit()) {
return 63;
} else {
return 59;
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
if (get_bit()) {
return 66;
} else {
if (get_bit()) {
return 129;
} else {
return 111;
}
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
return 19;
} else {
if (get_bit()) {
if (get_bit()) {
return 114;
} else {
if (get_bit()) {
if (get_bit()) {
return 313;
} else {
return 310;
}
} else {
if (get_bit()) {
return 311;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4607;
} else {
return 4603;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 828480;
} else {
return 538326;
}
} else {
if (get_bit()) {
return 234349;
} else {
return 229910;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 207675;
} else {
return 206741;
}
} else {
if (get_bit()) {
return 79314;
} else {
return 74354;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 73572;
} else {
return 73271;
}
} else {
if (get_bit()) {
return 72832;
} else {
return 72656;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 71357;
} else {
return 71073;
}
} else {
if (get_bit()) {
return 70076;
} else {
return 70071;
}
}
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
if (get_bit()) {
if (get_bit()) {
return 70066;
} else {
return 70023;
}
} else {
if (get_bit()) {
return 69737;
} else {
return 69732;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 69499;
} else {
return 69383;
}
} else {
if (get_bit()) {
return 69063;
} else {
return 68792;
}
}
}
} else {
if (get_bit()) {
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
} else {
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
}
}
} else {
if (get_bit()) {
if (get_bit()) {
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
} else {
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
}
} else {
if (get_bit()) {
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
return 66184;
}
}
} else {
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
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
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
} else {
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
}
} else {
if (get_bit()) {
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
} else {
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
}
}
} else {
if (get_bit()) {
if (get_bit()) {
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
} else {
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
}
} else {
if (get_bit()) {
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
} else {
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
}
}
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
} else {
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
}
} else {
if (get_bit()) {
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
} else {
if (get_bit()) {
if (get_bit()) {
return 57955;
} else {
return 57926;
}
} else {
if (get_bit()) {
return 57901;
} else {
return 57873;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 57633;
} else {
return 57611;
}
} else {
if (get_bit()) {
return 57608;
} else {
return 57276;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 57268;
} else {
return 57254;
}
} else {
if (get_bit()) {
return 56966;
} else {
return 56577;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 56569;
} else {
return 56521;
}
} else {
if (get_bit()) {
return 56466;
} else {
return 56327;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 56311;
} else {
return 55948;
}
} else {
if (get_bit()) {
return 55690;
} else {
return 55664;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 55629;
} else {
return 55623;
}
} else {
if (get_bit()) {
return 55352;
} else {
return 55159;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 55003;
} else {
return 54917;
}
} else {
if (get_bit()) {
return 54724;
} else {
return 54704;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 54398;
} else {
return 54379;
}
} else {
if (get_bit()) {
return 54355;
} else {
return 54343;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 54339;
} else {
return 54116;
}
} else {
if (get_bit()) {
return 54075;
} else {
return 53999;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 53869;
} else {
return 53744;
}
} else {
if (get_bit()) {
return 53733;
} else {
return 53630;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 53479;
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
}
} else {
if (get_bit()) {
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
} else {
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
}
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
} else {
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
}
} else {
if (get_bit()) {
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
} else {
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
}
}
} else {
if (get_bit()) {
if (get_bit()) {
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
} else {
if (get_bit()) {
if (get_bit()) {
return 50852;
} else {
return 50842;
}
} else {
if (get_bit()) {
return 50822;
} else {
return 50723;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 50546;
} else {
return 50537;
}
} else {
if (get_bit()) {
return 50475;
} else {
return 50267;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 50223;
} else {
return 50221;
}
} else {
if (get_bit()) {
return 50205;
} else {
return 50204;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 50174;
} else {
return 50157;
}
} else {
if (get_bit()) {
return 49963;
} else {
return 49902;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 49901;
} else {
return 49899;
}
} else {
if (get_bit()) {
return 49886;
} else {
return 49847;
}
}
}
} else {
if (get_bit()) {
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
} else {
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
}
}
} else {
if (get_bit()) {
if (get_bit()) {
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
} else {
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
}
} else {
if (get_bit()) {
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
} else {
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
} else {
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
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 48234;
} else {
return 48150;
}
} else {
if (get_bit()) {
return 48024;
} else {
return 47989;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 47946;
} else {
return 47812;
}
} else {
if (get_bit()) {
return 47677;
} else {
return 47659;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 47653;
} else {
return 47596;
}
} else {
if (get_bit()) {
return 47589;
} else {
return 47581;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 47348;
} else {
return 47345;
}
} else {
if (get_bit()) {
return 47276;
} else {
return 47270;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 47189;
} else {
return 47014;
}
} else {
if (get_bit()) {
return 46998;
} else {
return 46996;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 46978;
} else {
return 46937;
}
} else {
if (get_bit()) {
return 46705;
} else {
return 46697;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 46657;
} else {
return 46639;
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
} else {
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
return 45373;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 45335;
} else {
return 45269;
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
} else {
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
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 43864;
} else {
return 43778;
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
return 43670;
} else {
return 43611;
}
} else {
if (get_bit()) {
return 43547;
} else {
return 43522;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 43511;
} else {
return 43505;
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
} else {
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
return 42220;
}
} else {
if (get_bit()) {
return 42188;
} else {
return 42179;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 42131;
} else {
return 42114;
}
} else {
if (get_bit()) {
return 42094;
} else {
return 42078;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 42062;
} else {
return 42047;
}
} else {
if (get_bit()) {
return 42031;
} else {
return 41904;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 41853;
} else {
return 41829;
}
} else {
if (get_bit()) {
return 41795;
} else {
return 41787;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 41582;
} else {
return 41571;
}
} else {
if (get_bit()) {
return 41519;
} else {
return 41505;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 41464;
} else {
return 41361;
}
} else {
if (get_bit()) {
return 41298;
} else {
return 41273;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 41193;
} else {
return 41178;
}
} else {
if (get_bit()) {
return 41143;
} else {
return 41089;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 41068;
} else {
return 41044;
}
} else {
if (get_bit()) {
return 40983;
} else {
return 40938;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 40925;
} else {
return 40916;
}
} else {
if (get_bit()) {
return 40607;
} else {
return 40604;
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
return 40547;
} else {
return 40463;
}
} else {
if (get_bit()) {
return 40310;
} else {
return 40289;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 40233;
} else {
return 40226;
}
} else {
if (get_bit()) {
return 39992;
} else {
return 39907;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 39905;
} else {
return 39881;
}
} else {
if (get_bit()) {
return 39730;
} else {
return 39611;
}
}
} else {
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
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 39327;
} else {
return 39325;
}
} else {
if (get_bit()) {
return 39059;
} else {
return 39039;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 38750;
} else {
return 38720;
}
} else {
if (get_bit()) {
return 38695;
} else {
return 38314;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 38086;
} else {
return 38081;
}
} else {
if (get_bit()) {
return 38046;
} else {
return 37983;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37979;
} else {
return 37976;
}
} else {
if (get_bit()) {
return 37952;
} else {
return 37775;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 37769;
} else {
return 37701;
}
} else {
if (get_bit()) {
return 37672;
} else {
return 37532;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37529;
} else {
return 37446;
}
} else {
if (get_bit()) {
return 37437;
} else {
return 37432;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 37345;
} else {
return 37139;
}
} else {
if (get_bit()) {
return 37132;
} else {
return 37127;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 37114;
} else {
return 37097;
}
} else {
if (get_bit()) {
return 37084;
} else {
return 37079;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 37032;
} else {
return 37020;
}
} else {
if (get_bit()) {
return 36992;
} else {
return 36766;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 36746;
} else {
return 36715;
}
} else {
if (get_bit()) {
return 36543;
} else {
return 36434;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 36251;
} else {
return 36186;
}
} else {
if (get_bit()) {
return 36145;
} else {
return 36134;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 35751;
} else {
return 35561;
}
} else {
if (get_bit()) {
return 35554;
} else {
return 35485;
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
return 35439;
} else {
return 35386;
}
} else {
if (get_bit()) {
return 35354;
} else {
return 35191;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 34861;
} else {
return 34860;
}
} else {
if (get_bit()) {
return 34858;
} else {
return 34831;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 34807;
} else {
return 34577;
}
} else {
if (get_bit()) {
return 34539;
} else {
return 34533;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 34466;
} else {
return 34293;
}
} else {
if (get_bit()) {
return 34237;
} else {
return 34204;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 34152;
} else {
return 34019;
}
} else {
if (get_bit()) {
return 33919;
} else {
return 33597;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 33596;
} else {
return 33466;
}
} else {
if (get_bit()) {
return 33452;
} else {
return 33450;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 33257;
} else {
return 33236;
}
} else {
if (get_bit()) {
return 33019;
} else {
return 32936;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 32927;
} else {
return 32896;
}
} else {
if (get_bit()) {
return 32864;
} else {
return 32861;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 32837;
} else {
return 32828;
}
} else {
if (get_bit()) {
return 32823;
} else {
return 32628;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 32622;
} else {
return 32591;
}
} else {
if (get_bit()) {
return 32519;
} else {
return 32454;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 32265;
} else {
return 32153;
}
} else {
if (get_bit()) {
return 32011;
} else {
return 31962;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 31941;
} else {
return 31671;
}
} else {
if (get_bit()) {
return 31644;
} else {
return 31582;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 31331;
} else {
return 31001;
}
} else {
if (get_bit()) {
return 30723;
} else {
return 30696;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 30667;
} else {
return 30607;
}
} else {
if (get_bit()) {
return 30422;
} else {
return 30388;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 30387;
} else {
return 30359;
}
} else {
if (get_bit()) {
return 30324;
} else {
return 30220;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 30088;
} else {
return 30053;
}
} else {
if (get_bit()) {
return 29905;
} else {
return 29774;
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
return 29746;
} else {
return 29737;
}
} else {
if (get_bit()) {
return 29718;
} else {
return 29658;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 29614;
} else {
return 29438;
}
} else {
if (get_bit()) {
return 29117;
} else {
return 29097;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 29080;
} else {
return 29078;
}
} else {
if (get_bit()) {
return 28990;
} else {
return 28795;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 28782;
} else {
return 28775;
}
} else {
if (get_bit()) {
return 28774;
} else {
return 28758;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 28686;
} else {
return 28639;
}
} else {
if (get_bit()) {
return 28551;
} else {
return 28438;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 28343;
} else {
return 28341;
}
} else {
if (get_bit()) {
return 28287;
} else {
return 28268;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 28261;
} else {
return 28146;
}
} else {
if (get_bit()) {
return 28138;
} else {
return 28118;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 28112;
} else {
return 28066;
}
} else {
if (get_bit()) {
return 27798;
} else {
return 27657;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 27515;
} else {
return 27513;
}
} else {
if (get_bit()) {
return 27477;
} else {
return 27375;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 27193;
} else {
return 27188;
}
} else {
if (get_bit()) {
return 27157;
} else {
return 27143;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 27024;
} else {
return 26988;
}
} else {
if (get_bit()) {
return 26838;
} else {
return 26827;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 26709;
} else {
return 26569;
}
} else {
if (get_bit()) {
return 26543;
} else {
return 26542;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 26525;
} else {
return 26386;
}
} else {
if (get_bit()) {
return 26333;
} else {
return 26212;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 25913;
} else {
return 25901;
}
} else {
if (get_bit()) {
return 25900;
} else {
return 25894;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 25842;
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
} else {
if (get_bit()) {
if (get_bit()) {
return 25468;
} else {
return 25298;
}
} else {
if (get_bit()) {
return 25279;
} else {
return 25256;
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
return 25202;
} else {
return 25097;
}
} else {
if (get_bit()) {
return 24940;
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
return 24625;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 24622;
} else {
return 24620;
}
} else {
if (get_bit()) {
return 24619;
} else {
return 24608;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 24605;
} else {
return 24495;
}
} else {
if (get_bit()) {
return 24321;
} else {
return 24158;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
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
return 24002;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 24001;
} else {
return 23998;
}
} else {
if (get_bit()) {
return 23979;
} else {
return 23799;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 23694;
} else {
return 23663;
}
} else {
if (get_bit()) {
return 23656;
} else {
return 23522;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 23493;
} else {
return 23486;
}
} else {
if (get_bit()) {
return 23381;
} else {
return 23363;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 23335;
} else {
return 23222;
}
} else {
if (get_bit()) {
return 23115;
} else {
return 23049;
}
}
} else {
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
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 22741;
} else {
return 22719;
}
} else {
if (get_bit()) {
return 22694;
} else {
return 22683;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 22579;
} else {
return 22553;
}
} else {
if (get_bit()) {
return 22403;
} else {
return 22383;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 22369;
} else {
return 22316;
}
} else {
if (get_bit()) {
return 22261;
} else {
return 22196;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 22185;
} else {
return 22109;
}
} else {
if (get_bit()) {
return 22086;
} else {
return 22078;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 22069;
} else {
return 22056;
}
} else {
if (get_bit()) {
return 22024;
} else {
return 21750;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 21730;
} else {
return 21716;
}
} else {
if (get_bit()) {
return 21669;
} else {
return 21460;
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
return 21450;
} else {
return 21428;
}
} else {
if (get_bit()) {
return 21323;
} else {
return 21204;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 21144;
} else {
return 21139;
}
} else {
if (get_bit()) {
return 21124;
} else {
return 21098;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 21032;
} else {
return 21029;
}
} else {
if (get_bit()) {
return 20948;
} else {
return 20942;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20883;
} else {
return 20805;
}
} else {
if (get_bit()) {
return 20800;
} else {
return 20781;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20778;
} else {
return 20763;
}
} else {
if (get_bit()) {
return 20758;
} else {
return 20720;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20702;
} else {
return 20657;
}
} else {
if (get_bit()) {
return 20574;
} else {
return 20467;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20437;
} else {
return 20403;
}
} else {
if (get_bit()) {
return 20297;
} else {
return 20215;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 20213;
} else {
return 20173;
}
} else {
if (get_bit()) {
return 20134;
} else {
return 20112;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 20105;
} else {
return 20076;
}
} else {
if (get_bit()) {
return 19967;
} else {
return 19941;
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
return 19858;
} else {
return 19828;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19826;
} else {
return 19819;
}
} else {
if (get_bit()) {
return 19816;
} else {
return 19782;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19751;
} else {
return 19722;
}
} else {
if (get_bit()) {
return 19691;
} else {
return 19684;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19661;
} else {
return 19639;
}
} else {
if (get_bit()) {
return 19607;
} else {
return 19578;
}
}
} else {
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
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19494;
} else {
return 19488;
}
} else {
if (get_bit()) {
return 19482;
} else {
return 19477;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19371;
} else {
return 19364;
}
} else {
if (get_bit()) {
return 19361;
} else {
return 19299;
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
return 19287;
} else {
return 19259;
}
} else {
if (get_bit()) {
return 19248;
} else {
return 19191;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19165;
} else {
return 19155;
}
} else {
if (get_bit()) {
return 19056;
} else {
return 19022;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 19010;
} else {
return 18982;
}
} else {
if (get_bit()) {
return 18966;
} else {
return 18940;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18927;
} else {
return 18892;
}
} else {
if (get_bit()) {
return 18869;
} else {
return 18853;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18852;
} else {
return 18851;
}
} else {
if (get_bit()) {
return 18836;
} else {
return 18645;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18595;
} else {
return 18579;
}
} else {
if (get_bit()) {
return 18553;
} else {
return 18530;
}
}
}
} else {
if (get_bit()) {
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
return 18343;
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
return 18237;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18221;
} else {
return 18220;
}
} else {
if (get_bit()) {
return 18212;
} else {
return 18211;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18199;
} else {
return 18196;
}
} else {
if (get_bit()) {
return 18179;
} else {
return 18143;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 18142;
} else {
return 18135;
}
} else {
if (get_bit()) {
return 18118;
} else {
return 18084;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 18030;
} else {
return 18003;
}
} else {
if (get_bit()) {
return 17984;
} else {
return 17964;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17902;
} else {
return 17889;
}
} else {
if (get_bit()) {
return 17886;
} else {
return 17868;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17866;
} else {
return 17857;
}
} else {
if (get_bit()) {
return 17832;
} else {
return 17771;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17680;
} else {
return 17664;
}
} else {
if (get_bit()) {
return 17643;
} else {
return 17600;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17566;
} else {
return 17563;
}
} else {
if (get_bit()) {
return 17481;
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
} else {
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
return 17245;
}
} else {
if (get_bit()) {
return 17243;
} else {
return 17239;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17222;
} else {
return 17184;
}
} else {
if (get_bit()) {
return 17173;
} else {
return 17137;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 17085;
} else {
return 17076;
}
} else {
if (get_bit()) {
return 17073;
} else {
return 17036;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 17027;
} else {
return 17003;
}
} else {
if (get_bit()) {
return 16960;
} else {
return 16951;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16937;
} else {
return 16928;
}
} else {
if (get_bit()) {
return 16916;
} else {
return 16902;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16897;
} else {
return 16866;
}
} else {
if (get_bit()) {
return 16848;
} else {
return 16714;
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
return 16650;
} else {
return 16638;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16623;
} else {
return 16617;
}
} else {
if (get_bit()) {
return 16593;
} else {
return 16581;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16574;
} else {
return 16559;
}
} else {
if (get_bit()) {
return 16550;
} else {
return 16528;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16526;
} else {
return 16523;
}
} else {
if (get_bit()) {
return 16447;
} else {
return 16446;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16394;
} else {
return 16388;
}
} else {
if (get_bit()) {
return 16377;
} else {
return 16361;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16358;
} else {
return 16332;
}
} else {
if (get_bit()) {
return 16315;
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
return 16260;
} else {
return 16242;
}
} else {
if (get_bit()) {
return 16239;
} else {
return 16238;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16220;
} else {
return 16216;
}
} else {
if (get_bit()) {
return 16143;
} else {
return 16139;
}
}
} else {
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
}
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
return 16080;
} else {
return 16073;
}
} else {
if (get_bit()) {
return 16072;
} else {
return 16057;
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
return 15940;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15912;
} else {
return 15855;
}
} else {
if (get_bit()) {
return 15846;
} else {
return 15785;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15764;
} else {
return 15720;
}
} else {
if (get_bit()) {
return 15695;
} else {
return 15682;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15655;
} else {
return 15647;
}
} else {
if (get_bit()) {
return 15642;
} else {
return 15640;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15639;
} else {
return 15619;
}
} else {
if (get_bit()) {
return 15519;
} else {
return 15496;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15487;
} else {
return 15484;
}
} else {
if (get_bit()) {
return 15437;
} else {
return 15404;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15363;
} else {
return 15356;
}
} else {
if (get_bit()) {
return 15344;
} else {
return 15326;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15310;
} else {
return 15298;
}
} else {
if (get_bit()) {
return 15294;
} else {
return 15292;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15244;
} else {
return 15218;
}
} else {
if (get_bit()) {
return 15209;
} else {
return 15207;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 15197;
} else {
return 15053;
}
} else {
if (get_bit()) {
return 15033;
} else {
return 15032;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15020;
} else {
return 15016;
}
} else {
if (get_bit()) {
return 15005;
} else {
return 14957;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14944;
} else {
return 14918;
}
} else {
if (get_bit()) {
return 14902;
} else {
return 14896;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14895;
} else {
return 14894;
}
} else {
if (get_bit()) {
return 14893;
} else {
return 14891;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14886;
} else {
return 14885;
}
} else {
if (get_bit()) {
return 14879;
} else {
return 14878;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 14858;
} else {
return 14760;
}
} else {
if (get_bit()) {
return 14722;
} else {
return 14720;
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
return 14713;
} else {
return 14689;
}
} else {
if (get_bit()) {
return 14665;
} else {
return 14652;
}
}
} else {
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
}
} else {
if (get_bit()) {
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
} else {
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
}
}
} else {
if (get_bit()) {
if (get_bit()) {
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
} else {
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
}
} else {
if (get_bit()) {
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
} else {
if (get_bit()) {
if (get_bit()) {
return 14062;
} else {
return 14049;
}
} else {
if (get_bit()) {
return 14036;
} else {
return 14035;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 14029;
} else {
return 14028;
}
} else {
if (get_bit()) {
return 14022;
} else {
return 13994;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13978;
} else {
return 13933;
}
} else {
if (get_bit()) {
return 13918;
} else {
return 13909;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13890;
} else {
return 13861;
}
} else {
if (get_bit()) {
return 13848;
} else {
return 13802;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13764;
} else {
return 13754;
}
} else {
if (get_bit()) {
return 13734;
} else {
return 13731;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13727;
} else {
return 13716;
}
} else {
if (get_bit()) {
return 13710;
} else {
return 13701;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13698;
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
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13655;
} else {
return 13654;
}
} else {
if (get_bit()) {
return 13639;
} else {
return 13636;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13616;
} else {
return 13547;
}
} else {
if (get_bit()) {
return 13482;
} else {
return 13474;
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
return 13454;
} else {
return 13448;
}
} else {
if (get_bit()) {
return 13426;
} else {
return 13415;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13410;
} else {
return 13393;
}
} else {
if (get_bit()) {
return 13391;
} else {
return 13386;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13383;
} else {
return 13378;
}
} else {
if (get_bit()) {
return 13372;
} else {
return 13357;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13356;
} else {
return 13346;
}
} else {
if (get_bit()) {
return 13336;
} else {
return 13234;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13134;
} else {
return 13102;
}
} else {
if (get_bit()) {
return 13100;
} else {
return 13099;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 13096;
} else {
return 13095;
}
} else {
if (get_bit()) {
return 13077;
} else {
return 13066;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13064;
} else {
return 13047;
}
} else {
if (get_bit()) {
return 12964;
} else {
return 12943;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12896;
} else {
return 12856;
}
} else {
if (get_bit()) {
return 12789;
} else {
return 12779;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12774;
} else {
return 12772;
}
} else {
if (get_bit()) {
return 12765;
} else {
return 12744;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12717;
} else {
return 12713;
}
} else {
if (get_bit()) {
return 12694;
} else {
return 12641;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12610;
} else {
return 12575;
}
} else {
if (get_bit()) {
return 12479;
} else {
return 12464;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12447;
} else {
return 12440;
}
} else {
if (get_bit()) {
return 12435;
} else {
return 12430;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12425;
} else {
return 12416;
}
} else {
if (get_bit()) {
return 12404;
} else {
return 12368;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12361;
} else {
return 12319;
}
} else {
if (get_bit()) {
return 12207;
} else {
return 12159;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12143;
} else {
return 12127;
}
} else {
if (get_bit()) {
return 12121;
} else {
return 12110;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 12102;
} else {
return 12101;
}
} else {
if (get_bit()) {
return 12071;
} else {
return 12055;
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
}
} else {
if (get_bit()) {
return 115;
} else {
return 131;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 70;
} else {
if (get_bit()) {
return 117;
} else {
return 116;
}
}
} else {
return 20;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 124;
} else {
return 123;
}
} else {
return 67;
}
} else {
return 160;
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
return 69;
}
} else {
return 21;
}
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
return 122;
} else {
return 121;
}
} else {
return 71;
}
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
return 72;
} else {
if (get_bit()) {
return 120;
} else {
if (get_bit()) {
return 292;
} else {
return 293;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 119;
} else {
return 266;
}
} else {
return 74;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 118;
} else {
return 137;
}
} else {
return 75;
}
} else {
if (get_bit()) {
return 73;
} else {
if (get_bit()) {
return 134;
} else {
return 136;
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
return 25;
} else {
return 23;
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
return 12027;
} else {
return 12018;
}
} else {
if (get_bit()) {
return 12016;
} else {
return 11939;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11908;
} else {
return 11848;
}
} else {
if (get_bit()) {
return 11823;
} else {
return 11819;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11796;
} else {
return 11774;
}
} else {
if (get_bit()) {
return 11767;
} else {
return 11756;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11738;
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
}
}
} else {
if (get_bit()) {
if (get_bit()) {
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
} else {
if (get_bit()) {
if (get_bit()) {
return 11597;
} else {
return 11570;
}
} else {
if (get_bit()) {
return 11552;
} else {
return 11551;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11503;
} else {
return 11482;
}
} else {
if (get_bit()) {
return 11474;
} else {
return 11466;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11458;
} else {
return 11429;
}
} else {
if (get_bit()) {
return 11376;
} else {
return 11340;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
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
} else {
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
return 11159;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11150;
} else {
return 11149;
}
} else {
if (get_bit()) {
return 11145;
} else {
return 11143;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11142;
} else {
return 11139;
}
} else {
if (get_bit()) {
return 11118;
} else {
return 11115;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 11111;
} else {
return 11108;
}
} else {
if (get_bit()) {
return 11060;
} else {
return 11048;
}
}
} else {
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
}
} else {
if (get_bit()) {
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
} else {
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
}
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
return 10796;
} else {
return 10743;
}
} else {
if (get_bit()) {
return 10582;
} else {
return 10576;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10563;
} else {
return 10558;
}
} else {
if (get_bit()) {
return 10549;
} else {
return 10524;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10521;
} else {
return 10519;
}
} else {
if (get_bit()) {
return 10509;
} else {
return 10506;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10503;
} else {
return 10474;
}
} else {
if (get_bit()) {
return 10473;
} else {
return 10451;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10435;
} else {
return 10428;
}
} else {
if (get_bit()) {
return 10403;
} else {
return 10303;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10243;
} else {
return 10228;
}
} else {
if (get_bit()) {
return 10227;
} else {
return 10226;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10223;
} else {
return 10221;
}
} else {
if (get_bit()) {
return 10217;
} else {
return 10215;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10213;
} else {
return 10211;
}
} else {
if (get_bit()) {
return 10205;
} else {
return 10202;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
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
} else {
if (get_bit()) {
if (get_bit()) {
return 10150;
} else {
return 10144;
}
} else {
if (get_bit()) {
return 10136;
} else {
return 10122;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10099;
} else {
return 10028;
}
} else {
if (get_bit()) {
return 9976;
} else {
return 9975;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9914;
} else {
return 9906;
}
} else {
if (get_bit()) {
return 9900;
} else {
return 9899;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9894;
} else {
return 9887;
}
} else {
if (get_bit()) {
return 9883;
} else {
return 9874;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9866;
} else {
return 9852;
}
} else {
if (get_bit()) {
return 9851;
} else {
return 9832;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9830;
} else {
return 9827;
}
} else {
if (get_bit()) {
return 9825;
} else {
return 9813;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9742;
} else {
return 9713;
}
} else {
if (get_bit()) {
return 9661;
} else {
return 9621;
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
return 9595;
} else {
return 9588;
}
} else {
if (get_bit()) {
return 9583;
} else {
return 9581;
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
} else {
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
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9531;
} else {
return 9513;
}
} else {
if (get_bit()) {
return 9482;
} else {
return 9478;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9471;
} else {
return 9463;
}
} else {
if (get_bit()) {
return 9462;
} else {
return 9461;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9459;
} else {
return 9446;
}
} else {
if (get_bit()) {
return 9412;
} else {
return 9380;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9337;
} else {
return 9335;
}
} else {
if (get_bit()) {
return 9334;
} else {
return 9288;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9286;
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
} else {
if (get_bit()) {
if (get_bit()) {
return 9259;
} else {
return 9258;
}
} else {
if (get_bit()) {
return 9253;
} else {
return 9251;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9226;
} else {
return 9225;
}
} else {
if (get_bit()) {
return 9220;
} else {
return 9217;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9214;
} else {
return 9193;
}
} else {
if (get_bit()) {
return 9142;
} else {
return 9141;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 9134;
} else {
return 9123;
}
} else {
if (get_bit()) {
return 9121;
} else {
return 9119;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9072;
} else {
return 9066;
}
} else {
if (get_bit()) {
return 9059;
} else {
return 9016;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8970;
} else {
return 8966;
}
} else {
if (get_bit()) {
return 8965;
} else {
return 8950;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8945;
} else {
return 8941;
}
} else {
if (get_bit()) {
return 8927;
} else {
return 8914;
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
return 8843;
} else {
return 8830;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8817;
} else {
return 8812;
}
} else {
if (get_bit()) {
return 8802;
} else {
return 8721;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8696;
} else {
return 8637;
}
} else {
if (get_bit()) {
return 8632;
} else {
return 8625;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8623;
} else {
return 8613;
}
} else {
if (get_bit()) {
return 8592;
} else {
return 8585;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8583;
} else {
return 8578;
}
} else {
if (get_bit()) {
return 8557;
} else {
return 8554;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8553;
} else {
return 8545;
}
} else {
if (get_bit()) {
return 8540;
} else {
return 8526;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8524;
} else {
return 8502;
}
} else {
if (get_bit()) {
return 8492;
} else {
return 8479;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 8460;
} else {
return 8439;
}
} else {
if (get_bit()) {
return 8327;
} else {
return 8324;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 8308;
} else {
return 8307;
}
} else {
if (get_bit()) {
return 8305;
} else {
return 8300;
}
}
}
} else {
if (get_bit()) {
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
} else {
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
}
}
} else {
if (get_bit()) {
if (get_bit()) {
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
} else {
if (get_bit()) {
if (get_bit()) {
return 8207;
} else {
return 8167;
}
} else {
if (get_bit()) {
return 8157;
} else {
return 8045;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7998;
} else {
return 7996;
}
} else {
if (get_bit()) {
return 7995;
} else {
return 7978;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7958;
} else {
return 7951;
}
} else {
if (get_bit()) {
return 7946;
} else {
return 7941;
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
return 7940;
} else {
return 7939;
}
} else {
if (get_bit()) {
return 7935;
} else {
return 7932;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7927;
} else {
return 7904;
}
} else {
if (get_bit()) {
return 7900;
} else {
return 7898;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7845;
} else {
return 7843;
}
} else {
if (get_bit()) {
return 7781;
} else {
return 7766;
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
return 7658;
}
} else {
if (get_bit()) {
return 7656;
} else {
return 7655;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7647;
} else {
return 7644;
}
} else {
if (get_bit()) {
return 7643;
} else {
return 7629;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7627;
} else {
return 7622;
}
} else {
if (get_bit()) {
return 7621;
} else {
return 7619;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7608;
} else {
return 7607;
}
} else {
if (get_bit()) {
return 7604;
} else {
return 7601;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7600;
} else {
return 7598;
}
} else {
if (get_bit()) {
return 7591;
} else {
return 7587;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7584;
} else {
return 7571;
}
} else {
if (get_bit()) {
return 7531;
} else {
return 7467;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7465;
} else {
return 7415;
}
} else {
if (get_bit()) {
return 7407;
} else {
return 7347;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7338;
} else {
return 7334;
}
} else {
if (get_bit()) {
return 7327;
} else {
return 7319;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7318;
} else {
return 7310;
}
} else {
if (get_bit()) {
return 7302;
} else {
return 7289;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7279;
} else {
return 7255;
}
} else {
if (get_bit()) {
return 7233;
} else {
return 7224;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7217;
} else {
return 7215;
}
} else {
if (get_bit()) {
return 7209;
} else {
return 7204;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7121;
} else {
return 7110;
}
} else {
if (get_bit()) {
return 7109;
} else {
return 7093;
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
return 7088;
} else {
return 7032;
}
} else {
if (get_bit()) {
return 7019;
} else {
return 7014;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7011;
} else {
return 7008;
}
} else {
if (get_bit()) {
return 7006;
} else {
return 7004;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7003;
} else {
return 6999;
}
} else {
if (get_bit()) {
return 6998;
} else {
return 6994;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6991;
} else {
return 6987;
}
} else {
if (get_bit()) {
return 6982;
} else {
return 6978;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6973;
} else {
return 6969;
}
} else {
if (get_bit()) {
return 6965;
} else {
return 6962;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6961;
} else {
return 6951;
}
} else {
if (get_bit()) {
return 6945;
} else {
return 6940;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6938;
} else {
return 6930;
}
} else {
if (get_bit()) {
return 6910;
} else {
return 6889;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6885;
} else {
return 6862;
}
} else {
if (get_bit()) {
return 6828;
} else {
return 6822;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6804;
} else {
return 6794;
}
} else {
if (get_bit()) {
return 6773;
} else {
return 6771;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6737;
} else {
return 6715;
}
} else {
if (get_bit()) {
return 6709;
} else {
return 6706;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6703;
} else {
return 6693;
}
} else {
if (get_bit()) {
return 6690;
} else {
return 6687;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6683;
} else {
return 6679;
}
} else {
if (get_bit()) {
return 6665;
} else {
return 6663;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6661;
} else {
return 6650;
}
} else {
if (get_bit()) {
return 6648;
} else {
return 6611;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6605;
} else {
return 6604;
}
} else {
if (get_bit()) {
return 6588;
} else {
return 6538;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6509;
} else {
return 6494;
}
} else {
if (get_bit()) {
return 6453;
} else {
return 6452;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6451;
} else {
return 6432;
}
} else {
if (get_bit()) {
return 6416;
} else {
return 6399;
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
return 6392;
} else {
return 6389;
}
} else {
if (get_bit()) {
return 6386;
} else {
return 6379;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6373;
} else {
return 6372;
}
} else {
if (get_bit()) {
return 6371;
} else {
return 6367;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6345;
} else {
return 6343;
}
} else {
if (get_bit()) {
return 6339;
} else {
return 6336;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6333;
} else {
return 6330;
}
} else {
if (get_bit()) {
return 6329;
} else {
return 6326;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6313;
} else {
return 6303;
}
} else {
if (get_bit()) {
return 6289;
} else {
return 6271;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6270;
} else {
return 6267;
}
} else {
if (get_bit()) {
return 6243;
} else {
return 6223;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6222;
} else {
return 6133;
}
} else {
if (get_bit()) {
return 6099;
} else {
return 6084;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6080;
} else {
return 6064;
}
} else {
if (get_bit()) {
return 6056;
} else {
return 6046;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6027;
} else {
return 6024;
}
} else {
if (get_bit()) {
return 6023;
} else {
return 6012;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6000;
} else {
return 5989;
}
} else {
if (get_bit()) {
return 5982;
} else {
return 5980;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5950;
} else {
return 5947;
}
} else {
if (get_bit()) {
return 5931;
} else {
return 5930;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5928;
} else {
return 5926;
}
} else {
if (get_bit()) {
return 5924;
} else {
return 5923;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5918;
} else {
return 5897;
}
} else {
if (get_bit()) {
return 5895;
} else {
return 5863;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5857;
} else {
return 5851;
}
} else {
if (get_bit()) {
return 5846;
} else {
return 5835;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5811;
} else {
return 5797;
}
} else {
if (get_bit()) {
return 5792;
} else {
return 5776;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5753;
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
}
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
return 5697;
}
}
}
} else {
if (get_bit()) {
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
} else {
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
return 5671;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5670;
} else {
return 5669;
}
} else {
if (get_bit()) {
return 5651;
} else {
return 5649;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5627;
} else {
return 5617;
}
} else {
if (get_bit()) {
return 5615;
} else {
return 5606;
}
}
}
} else {
if (get_bit()) {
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
return 5550;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5515;
} else {
return 5473;
}
} else {
if (get_bit()) {
return 5438;
} else {
return 5435;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5426;
} else {
return 5423;
}
} else {
if (get_bit()) {
return 5421;
} else {
return 5411;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5410;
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
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5395;
} else {
return 5394;
}
} else {
if (get_bit()) {
return 5392;
} else {
return 5391;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5390;
} else {
return 5386;
}
} else {
if (get_bit()) {
return 5383;
} else {
return 5378;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5372;
} else {
return 5368;
}
} else {
if (get_bit()) {
return 5366;
} else {
return 5363;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5350;
} else {
return 5343;
}
} else {
if (get_bit()) {
return 5309;
} else {
return 5307;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5298;
} else {
return 5276;
}
} else {
if (get_bit()) {
return 5252;
} else {
return 5237;
}
}
} else {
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
} else {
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
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5090;
} else {
return 5088;
}
} else {
if (get_bit()) {
return 5086;
} else {
return 5080;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 5078;
} else {
return 5076;
}
} else {
if (get_bit()) {
return 5072;
} else {
return 5071;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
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
} else {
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
}
} else {
if (get_bit()) {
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
} else {
if (get_bit()) {
if (get_bit()) {
return 4987;
} else {
return 4976;
}
} else {
if (get_bit()) {
return 4974;
} else {
return 4969;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4963;
} else {
return 4961;
}
} else {
if (get_bit()) {
return 4958;
} else {
return 4955;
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
return 4926;
} else {
return 4912;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4903;
} else {
return 4902;
}
} else {
if (get_bit()) {
return 4893;
} else {
return 4890;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4889;
} else {
return 4883;
}
} else {
if (get_bit()) {
return 4859;
} else {
return 4831;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4825;
} else {
return 4820;
}
} else {
if (get_bit()) {
return 4814;
} else {
return 4809;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4806;
} else {
return 4805;
}
} else {
if (get_bit()) {
return 4804;
} else {
return 4802;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4798;
} else {
return 4797;
}
} else {
if (get_bit()) {
return 4796;
} else {
return 4793;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4791;
} else {
return 4785;
}
} else {
if (get_bit()) {
return 4779;
} else {
return 4777;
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
return 4774;
} else {
return 4773;
}
} else {
if (get_bit()) {
return 4768;
} else {
return 4755;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4747;
} else {
return 4738;
}
} else {
if (get_bit()) {
return 4726;
} else {
return 4722;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4715;
} else {
return 4707;
}
} else {
if (get_bit()) {
return 4701;
} else {
return 4700;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4697;
} else {
return 4694;
}
} else {
if (get_bit()) {
return 4687;
} else {
return 4685;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4684;
} else {
return 4682;
}
} else {
if (get_bit()) {
return 4681;
} else {
return 4679;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4676;
} else {
return 4669;
}
} else {
if (get_bit()) {
return 4667;
} else {
return 4630;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4609;
} else {
return 4596;
}
} else {
if (get_bit()) {
return 4594;
} else {
return 4588;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4587;
} else {
return 4581;
}
} else {
if (get_bit()) {
return 4574;
} else {
return 4565;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4564;
} else {
return 4562;
}
} else {
if (get_bit()) {
return 4561;
} else {
return 4556;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4551;
} else {
return 4549;
}
} else {
if (get_bit()) {
return 4548;
} else {
return 4546;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4545;
} else {
return 4535;
}
} else {
if (get_bit()) {
return 4524;
} else {
return 4522;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4520;
} else {
return 4519;
}
} else {
if (get_bit()) {
return 4517;
} else {
return 4514;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4512;
} else {
return 4510;
}
} else {
if (get_bit()) {
return 4503;
} else {
return 4493;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4491;
} else {
return 4485;
}
} else {
if (get_bit()) {
return 4482;
} else {
return 4481;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4477;
} else {
return 4468;
}
} else {
if (get_bit()) {
return 4454;
} else {
return 4450;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4442;
} else {
return 4434;
}
} else {
if (get_bit()) {
return 4433;
} else {
return 4432;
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
return 4431;
} else {
return 4426;
}
} else {
if (get_bit()) {
return 4420;
} else {
return 4411;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4404;
} else {
return 4401;
}
} else {
if (get_bit()) {
return 4392;
} else {
return 4391;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4389;
} else {
return 4385;
}
} else {
if (get_bit()) {
return 4383;
} else {
return 4378;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4363;
} else {
return 4353;
}
} else {
if (get_bit()) {
return 4345;
} else {
return 4335;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4322;
} else {
return 4318;
}
} else {
if (get_bit()) {
return 4314;
} else {
return 4298;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4295;
} else {
return 4288;
}
} else {
if (get_bit()) {
return 4266;
} else {
return 4253;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4242;
} else {
return 4241;
}
} else {
if (get_bit()) {
return 4235;
} else {
return 4231;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4230;
} else {
return 4229;
}
} else {
if (get_bit()) {
return 4227;
} else {
return 4226;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4224;
} else {
return 4215;
}
} else {
if (get_bit()) {
return 4210;
} else {
return 4194;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4193;
} else {
return 4187;
}
} else {
if (get_bit()) {
return 4161;
} else {
return 4159;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4153;
} else {
return 4148;
}
} else {
if (get_bit()) {
return 4134;
} else {
return 4128;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4124;
} else {
return 4122;
}
} else {
if (get_bit()) {
return 4105;
} else {
return 4102;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4094;
} else {
return 4092;
}
} else {
if (get_bit()) {
return 4084;
} else {
return 4080;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4077;
} else {
return 4056;
}
} else {
if (get_bit()) {
return 4041;
} else {
return 4040;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4031;
} else {
return 4029;
}
} else {
if (get_bit()) {
return 3971;
} else {
return 3968;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3963;
} else {
return 3961;
}
} else {
if (get_bit()) {
return 3956;
} else {
return 3925;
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
return 3919;
} else {
return 3896;
}
} else {
if (get_bit()) {
return 3885;
} else {
return 3884;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3868;
} else {
return 3861;
}
} else {
if (get_bit()) {
return 3853;
} else {
return 3850;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3849;
} else {
return 3848;
}
} else {
if (get_bit()) {
return 3840;
} else {
return 3838;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3835;
} else {
return 3834;
}
} else {
if (get_bit()) {
return 3833;
} else {
return 3830;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3822;
} else {
return 3817;
}
} else {
if (get_bit()) {
return 3816;
} else {
return 3809;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3802;
} else {
return 3791;
}
} else {
if (get_bit()) {
return 3789;
} else {
return 3787;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3786;
} else {
return 3777;
}
} else {
if (get_bit()) {
return 3769;
} else {
return 3762;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3758;
} else {
return 3755;
}
} else {
if (get_bit()) {
return 3745;
} else {
return 3711;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3710;
} else {
return 3687;
}
} else {
if (get_bit()) {
return 3643;
} else {
return 3640;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3636;
} else {
return 3608;
}
} else {
if (get_bit()) {
return 3603;
} else {
return 3591;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3586;
} else {
return 3582;
}
} else {
if (get_bit()) {
return 3574;
} else {
return 3561;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3553;
} else {
return 3544;
}
} else {
if (get_bit()) {
return 3525;
} else {
return 3524;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3522;
} else {
return 3521;
}
} else {
if (get_bit()) {
return 3518;
} else {
return 3513;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3511;
} else {
return 3510;
}
} else {
if (get_bit()) {
return 3505;
} else {
return 3493;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3491;
} else {
return 3481;
}
} else {
if (get_bit()) {
return 3478;
} else {
return 3472;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3471;
} else {
return 3467;
}
} else {
if (get_bit()) {
return 3458;
} else {
return 3455;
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
return 3443;
} else {
return 3437;
}
} else {
if (get_bit()) {
return 3426;
} else {
return 3413;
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
return 3376;
} else {
return 3375;
}
} else {
if (get_bit()) {
return 3364;
} else {
return 3361;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3338;
} else {
return 3333;
}
} else {
if (get_bit()) {
return 3318;
} else {
return 3310;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3308;
} else {
return 3286;
}
} else {
if (get_bit()) {
return 3280;
} else {
return 3257;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3254;
} else {
return 3241;
}
} else {
if (get_bit()) {
return 3229;
} else {
return 3228;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3225;
} else {
return 3217;
}
} else {
if (get_bit()) {
return 3214;
} else {
return 3209;
}
}
} else {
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
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3198;
} else {
return 3195;
}
} else {
if (get_bit()) {
return 3194;
} else {
return 3175;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3168;
} else {
return 3159;
}
} else {
if (get_bit()) {
return 3154;
} else {
return 3142;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3139;
} else {
return 3138;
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
return 3114;
} else {
return 3113;
}
} else {
if (get_bit()) {
return 3111;
} else {
return 3109;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3083;
} else {
return 3064;
}
} else {
if (get_bit()) {
return 3058;
} else {
return 3045;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3044;
} else {
return 3038;
}
} else {
if (get_bit()) {
return 2995;
} else {
return 2993;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2992;
} else {
return 2989;
}
} else {
if (get_bit()) {
return 2984;
} else {
return 2981;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2967;
} else {
return 2963;
}
} else {
if (get_bit()) {
return 2952;
} else {
return 2951;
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
return 2950;
} else {
return 2946;
}
} else {
if (get_bit()) {
return 2942;
} else {
return 2938;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2937;
} else {
return 2923;
}
} else {
if (get_bit()) {
return 2922;
} else {
return 2919;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2918;
} else {
return 2906;
}
} else {
if (get_bit()) {
return 2896;
} else {
return 2890;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2884;
} else {
return 2883;
}
} else {
if (get_bit()) {
return 2878;
} else {
return 2875;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2868;
} else {
return 2860;
}
} else {
if (get_bit()) {
return 2858;
} else {
return 2855;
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
return 2838;
} else {
return 2836;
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
return 2816;
} else {
return 2812;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2798;
} else {
return 2796;
}
} else {
if (get_bit()) {
return 2794;
} else {
return 2791;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2788;
} else {
return 2787;
}
} else {
if (get_bit()) {
return 2785;
} else {
return 2779;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2777;
} else {
return 2764;
}
} else {
if (get_bit()) {
return 2745;
} else {
return 2741;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2739;
} else {
return 2729;
}
} else {
if (get_bit()) {
return 2720;
} else {
return 2715;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2696;
} else {
return 2685;
}
} else {
if (get_bit()) {
return 2661;
} else {
return 2652;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2644;
} else {
return 2632;
}
} else {
if (get_bit()) {
return 2623;
} else {
return 2622;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2611;
} else {
return 2609;
}
} else {
if (get_bit()) {
return 2600;
} else {
return 2594;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2587;
} else {
return 2581;
}
} else {
if (get_bit()) {
return 2580;
} else {
return 2577;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2574;
} else {
return 2570;
}
} else {
if (get_bit()) {
return 2568;
} else {
return 2563;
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
return 2562;
} else {
return 2556;
}
} else {
if (get_bit()) {
return 2546;
} else {
return 2532;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2529;
} else {
return 2524;
}
} else {
if (get_bit()) {
return 2519;
} else {
return 2515;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2514;
} else {
return 2509;
}
} else {
if (get_bit()) {
return 2505;
} else {
return 2504;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2496;
} else {
return 2486;
}
} else {
if (get_bit()) {
return 2479;
} else {
return 2478;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2473;
} else {
return 2472;
}
} else {
if (get_bit()) {
return 2471;
} else {
return 2467;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2466;
} else {
return 2465;
}
} else {
if (get_bit()) {
return 2463;
} else {
return 2453;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2444;
} else {
return 2429;
}
} else {
if (get_bit()) {
return 2419;
} else {
return 2418;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2407;
} else {
return 2400;
}
} else {
if (get_bit()) {
return 2395;
} else {
return 2393;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2380;
} else {
return 2372;
}
} else {
if (get_bit()) {
return 2367;
} else {
return 2338;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2328;
} else {
return 2327;
}
} else {
if (get_bit()) {
return 2316;
} else {
return 2315;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2305;
} else {
return 2301;
}
} else {
if (get_bit()) {
return 2291;
} else {
return 2283;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2281;
} else {
return 2274;
}
} else {
if (get_bit()) {
return 2272;
} else {
return 2266;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2259;
} else {
return 2257;
}
} else {
if (get_bit()) {
return 2255;
} else {
return 2253;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2252;
} else {
return 2247;
}
} else {
if (get_bit()) {
return 2244;
} else {
return 2243;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2242;
} else {
return 2241;
}
} else {
if (get_bit()) {
return 2236;
} else {
return 2235;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2227;
} else {
return 2225;
}
} else {
if (get_bit()) {
return 2224;
} else {
return 2208;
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
return 2198;
} else {
return 2193;
}
} else {
if (get_bit()) {
return 2174;
} else {
return 2168;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2160;
} else {
return 2158;
}
} else {
if (get_bit()) {
return 2146;
} else {
return 2144;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2115;
} else {
return 2107;
}
} else {
if (get_bit()) {
return 2099;
} else {
return 2098;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2087;
} else {
return 2073;
}
} else {
if (get_bit()) {
return 2031;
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
return 2029;
} else {
return 2028;
}
} else {
if (get_bit()) {
return 2026;
} else {
return 2008;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2003;
} else {
return 1993;
}
} else {
if (get_bit()) {
return 1992;
} else {
return 1990;
}
}
}
} else {
if (get_bit()) {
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
} else {
if (get_bit()) {
if (get_bit()) {
return 1963;
} else {
return 1956;
}
} else {
if (get_bit()) {
return 1954;
} else {
return 1949;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1945;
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
} else {
if (get_bit()) {
if (get_bit()) {
return 1933;
} else {
return 1932;
}
} else {
if (get_bit()) {
return 1924;
} else {
return 1922;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1909;
} else {
return 1907;
}
} else {
if (get_bit()) {
return 1886;
} else {
return 1877;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1863;
} else {
return 1860;
}
} else {
if (get_bit()) {
return 1850;
} else {
return 1849;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1842;
} else {
return 1841;
}
} else {
if (get_bit()) {
return 1830;
} else {
return 1821;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1818;
} else {
return 1817;
}
} else {
if (get_bit()) {
return 1801;
} else {
return 1797;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1788;
} else {
return 1787;
}
} else {
if (get_bit()) {
return 1749;
} else {
return 1731;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1722;
} else {
return 1718;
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
return 1709;
} else {
return 1704;
}
} else {
if (get_bit()) {
return 1694;
} else {
return 1680;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1677;
} else {
return 1659;
}
} else {
if (get_bit()) {
return 1645;
} else {
return 1640;
}
}
}
} else {
if (get_bit()) {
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
} else {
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
return 1616;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1615;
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
return 1589;
} else {
return 1578;
}
} else {
if (get_bit()) {
return 1577;
} else {
return 1568;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1563;
} else {
return 1558;
}
} else {
if (get_bit()) {
return 1553;
} else {
return 1552;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1547;
} else {
return 1543;
}
} else {
if (get_bit()) {
return 1542;
} else {
return 1535;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1532;
} else {
return 1527;
}
} else {
if (get_bit()) {
return 1524;
} else {
return 1519;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1512;
} else {
return 1510;
}
} else {
if (get_bit()) {
return 1503;
} else {
return 1498;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1496;
} else {
return 1473;
}
} else {
if (get_bit()) {
return 1455;
} else {
return 1440;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1439;
} else {
return 1435;
}
} else {
if (get_bit()) {
return 1413;
} else {
return 1410;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1397;
} else {
return 1390;
}
} else {
if (get_bit()) {
return 1384;
} else {
return 1381;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1373;
} else {
return 1369;
}
} else {
if (get_bit()) {
return 1364;
} else {
return 1356;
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
return 1352;
} else {
return 1348;
}
} else {
if (get_bit()) {
return 1333;
} else {
return 1327;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1325;
} else {
return 1323;
}
} else {
if (get_bit()) {
return 1313;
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
return 1300;
}
} else {
if (get_bit()) {
return 1298;
} else {
return 1291;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1286;
} else {
return 1283;
}
} else {
if (get_bit()) {
return 1281;
} else {
return 1279;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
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
} else {
if (get_bit()) {
if (get_bit()) {
return 1262;
} else {
return 1254;
}
} else {
if (get_bit()) {
return 1248;
} else {
return 1245;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1244;
} else {
return 1242;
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
return 1220;
} else {
return 1210;
}
} else {
if (get_bit()) {
return 1207;
} else {
return 1198;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1195;
} else {
return 1181;
}
} else {
if (get_bit()) {
return 1175;
} else {
return 1171;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1168;
} else {
return 1167;
}
} else {
if (get_bit()) {
return 1154;
} else {
return 1149;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1135;
} else {
return 1125;
}
} else {
if (get_bit()) {
return 1121;
} else {
return 1119;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1117;
} else {
return 1094;
}
} else {
if (get_bit()) {
return 1087;
} else {
return 1082;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1073;
} else {
return 1072;
}
} else {
if (get_bit()) {
return 1058;
} else {
return 1052;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1051;
} else {
return 1049;
}
} else {
if (get_bit()) {
return 1041;
} else {
return 1030;
}
}
}
} else {
if (get_bit()) {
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
return 1017;
}
}
} else {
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
return 982;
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
return 981;
} else {
return 974;
}
} else {
if (get_bit()) {
return 971;
} else {
return 969;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 959;
} else {
return 955;
}
} else {
if (get_bit()) {
return 954;
} else {
return 953;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 949;
} else {
return 948;
}
} else {
if (get_bit()) {
return 947;
} else {
return 944;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 943;
} else {
return 940;
}
} else {
if (get_bit()) {
return 939;
} else {
return 931;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 930;
} else {
return 929;
}
} else {
if (get_bit()) {
return 927;
} else {
return 925;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 924;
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
}
} else {
if (get_bit()) {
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
return 900;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 889;
} else {
return 885;
}
} else {
if (get_bit()) {
return 883;
} else {
return 879;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 864;
} else {
return 860;
}
} else {
if (get_bit()) {
return 856;
} else {
return 848;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 832;
} else {
return 831;
}
} else {
if (get_bit()) {
return 829;
} else {
return 824;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 817;
} else {
return 795;
}
} else {
if (get_bit()) {
return 780;
} else {
return 774;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 772;
} else {
return 766;
}
} else {
if (get_bit()) {
return 759;
} else {
return 758;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 756;
} else {
return 755;
}
} else {
if (get_bit()) {
return 751;
} else {
return 742;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 735;
} else {
return 729;
}
} else {
if (get_bit()) {
return 725;
} else {
return 723;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 717;
} else {
return 711;
}
} else {
if (get_bit()) {
return 709;
} else {
return 700;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 695;
} else {
return 691;
}
} else {
if (get_bit()) {
return 690;
} else {
return 688;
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
return 687;
} else {
return 677;
}
} else {
if (get_bit()) {
return 670;
} else {
return 669;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 668;
} else {
return 665;
}
} else {
if (get_bit()) {
return 661;
} else {
return 660;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 659;
} else {
return 657;
}
} else {
if (get_bit()) {
return 652;
} else {
return 647;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 645;
} else {
return 635;
}
} else {
if (get_bit()) {
return 634;
} else {
return 627;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 624;
} else {
return 620;
}
} else {
if (get_bit()) {
return 618;
} else {
return 617;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 614;
} else {
return 613;
}
} else {
if (get_bit()) {
return 604;
} else {
return 603;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 602;
} else {
return 596;
}
} else {
if (get_bit()) {
return 585;
} else {
return 577;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 573;
} else {
return 572;
}
} else {
if (get_bit()) {
return 566;
} else {
return 558;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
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
} else {
if (get_bit()) {
if (get_bit()) {
return 545;
} else {
return 544;
}
} else {
if (get_bit()) {
return 527;
} else {
return 521;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 516;
} else {
return 503;
}
} else {
if (get_bit()) {
return 501;
} else {
return 498;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 496;
} else {
return 493;
}
} else {
if (get_bit()) {
return 488;
} else {
return 483;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 482;
} else {
return 479;
}
} else {
if (get_bit()) {
return 476;
} else {
return 475;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 471;
} else {
return 463;
}
} else {
if (get_bit()) {
return 455;
} else {
return 453;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 448;
} else {
return 441;
}
} else {
if (get_bit()) {
return 440;
} else {
return 436;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 435;
} else {
return 433;
}
} else {
if (get_bit()) {
return 431;
} else {
return 430;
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
return 428;
} else {
return 425;
}
} else {
if (get_bit()) {
return 422;
} else {
return 418;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 417;
} else {
return 410;
}
} else {
if (get_bit()) {
return 397;
} else {
return 396;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 394;
} else {
return 393;
}
} else {
if (get_bit()) {
return 389;
} else {
return 388;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 381;
} else {
return 380;
}
} else {
if (get_bit()) {
return 377;
} else {
return 374;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 373;
} else {
return 371;
}
} else {
if (get_bit()) {
return 370;
} else {
return 368;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 366;
} else {
return 359;
}
} else {
if (get_bit()) {
return 357;
} else {
return 355;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 352;
} else {
return 350;
}
} else {
if (get_bit()) {
return 348;
} else {
return 347;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 340;
} else {
return 338;
}
} else {
if (get_bit()) {
return 336;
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
return 72985;
} else {
return 61428;
}
} else {
if (get_bit()) {
return 60474;
} else {
return 57158;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 55360;
} else {
return 52149;
}
} else {
if (get_bit()) {
return 50154;
} else {
return 49852;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 49198;
} else {
return 47924;
}
} else {
if (get_bit()) {
return 46656;
} else {
return 46069;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 44087;
} else {
return 43835;
}
} else {
if (get_bit()) {
return 40539;
} else {
return 37774;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 34805;
} else {
return 31975;
}
} else {
if (get_bit()) {
return 21758;
} else {
return 20443;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 19174;
} else {
return 19154;
}
} else {
if (get_bit()) {
return 18209;
} else {
return 18164;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 16070;
} else {
return 15968;
}
} else {
if (get_bit()) {
return 15847;
} else {
return 15659;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 15198;
} else {
return 15006;
}
} else {
if (get_bit()) {
return 14890;
} else {
return 14704;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13696;
} else {
return 13695;
}
} else {
if (get_bit()) {
return 13414;
} else {
return 13404;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11426;
} else {
return 11161;
}
} else {
if (get_bit()) {
return 10507;
} else {
return 10505;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10437;
} else {
return 10224;
}
} else {
if (get_bit()) {
return 10177;
} else {
return 10100;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 10097;
} else {
return 9908;
}
} else {
if (get_bit()) {
return 9569;
} else {
return 9542;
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
return 9537;
} else {
return 9250;
}
} else {
if (get_bit()) {
return 9242;
} else {
return 8252;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7937;
} else {
return 7931;
}
} else {
if (get_bit()) {
return 7891;
} else {
return 7322;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 7026;
} else {
return 6983;
}
} else {
if (get_bit()) {
return 6686;
} else {
return 6653;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6652;
} else {
return 6591;
}
} else {
if (get_bit()) {
return 6398;
} else {
return 6370;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 6368;
} else {
return 6364;
}
} else {
if (get_bit()) {
return 6227;
} else {
return 6216;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 6134;
} else {
return 6055;
}
} else {
if (get_bit()) {
return 5934;
} else {
return 5436;
}
}
}
} else {
if (get_bit()) {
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
} else {
if (get_bit()) {
if (get_bit()) {
return 4994;
} else {
return 4812;
}
} else {
if (get_bit()) {
return 4794;
} else {
return 4789;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4782;
} else {
return 4781;
}
} else {
if (get_bit()) {
return 4772;
} else {
return 4766;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4762;
} else {
return 4752;
}
} else {
if (get_bit()) {
return 4750;
} else {
return 4748;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4744;
} else {
return 4743;
}
} else {
if (get_bit()) {
return 4741;
} else {
return 4727;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4725;
} else {
return 4719;
}
} else {
if (get_bit()) {
return 4717;
} else {
return 4714;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4709;
} else {
return 4691;
}
} else {
if (get_bit()) {
return 4680;
} else {
return 4674;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4672;
} else {
return 4662;
}
} else {
if (get_bit()) {
return 4653;
} else {
return 4644;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4643;
} else {
return 4639;
}
} else {
if (get_bit()) {
return 4638;
} else {
return 4637;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4636;
} else {
return 4627;
}
} else {
if (get_bit()) {
return 4613;
} else {
return 4612;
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
return 4611;
} else {
return 4600;
}
} else {
if (get_bit()) {
return 4595;
} else {
return 4593;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4592;
} else {
return 4590;
}
} else {
if (get_bit()) {
return 4582;
} else {
return 4576;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4573;
} else {
return 4572;
}
} else {
if (get_bit()) {
return 4570;
} else {
return 4557;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4536;
} else {
return 4532;
}
} else {
if (get_bit()) {
return 4527;
} else {
return 4526;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4518;
} else {
return 4511;
}
} else {
if (get_bit()) {
return 4509;
} else {
return 4507;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4504;
} else {
return 4500;
}
} else {
if (get_bit()) {
return 4499;
} else {
return 4492;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4488;
} else {
return 4486;
}
} else {
if (get_bit()) {
return 4278;
} else {
return 4232;
}
}
} else {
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
return 4167;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4139;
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
} else {
if (get_bit()) {
if (get_bit()) {
return 3696;
} else {
return 3515;
}
} else {
if (get_bit()) {
return 3514;
} else {
return 3487;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 3197;
} else {
return 3191;
}
} else {
if (get_bit()) {
return 3167;
} else {
return 3135;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2879;
} else {
return 2872;
}
} else {
if (get_bit()) {
return 2864;
} else {
return 2818;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2815;
} else {
return 2792;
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
return 2493;
} else {
return 2464;
}
} else {
if (get_bit()) {
return 2273;
} else {
return 2267;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 2239;
} else {
return 2233;
}
} else {
if (get_bit()) {
return 2206;
} else {
return 2139;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 2108;
} else {
return 2033;
}
} else {
if (get_bit()) {
return 1708;
} else {
return 1634;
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
return 1600;
} else {
return 1583;
}
} else {
if (get_bit()) {
return 1582;
} else {
return 1564;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1561;
} else {
return 1544;
}
} else {
if (get_bit()) {
return 1522;
} else {
return 1511;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1302;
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
return 1169;
} else {
return 1123;
}
} else {
if (get_bit()) {
return 1070;
} else {
return 1048;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1015;
} else {
return 1009;
}
} else {
if (get_bit()) {
return 970;
} else {
return 966;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 963;
} else {
return 960;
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
return 946;
}
} else {
if (get_bit()) {
return 945;
} else {
return 936;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 935;
} else {
return 932;
}
} else {
if (get_bit()) {
return 926;
} else {
return 922;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 894;
} else {
return 776;
}
} else {
if (get_bit()) {
return 737;
} else {
return 679;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 666;
} else {
return 644;
}
} else {
if (get_bit()) {
return 638;
} else {
return 637;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 632;
} else {
return 626;
}
} else {
if (get_bit()) {
return 623;
} else {
return 615;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 612;
} else {
return 611;
}
} else {
if (get_bit()) {
return 610;
} else {
return 609;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 594;
} else {
return 593;
}
} else {
if (get_bit()) {
return 589;
} else {
return 588;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 561;
} else {
return 539;
}
} else {
if (get_bit()) {
return 525;
} else {
return 513;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 510;
} else {
return 500;
}
} else {
if (get_bit()) {
return 491;
} else {
return 490;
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
return 485;
} else {
return 469;
}
} else {
if (get_bit()) {
return 466;
} else {
return 449;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 424;
} else {
return 419;
}
} else {
if (get_bit()) {
return 414;
} else {
return 409;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 405;
} else {
return 404;
}
} else {
if (get_bit()) {
return 382;
} else {
return 378;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 375;
} else {
return 364;
}
} else {
if (get_bit()) {
return 362;
} else {
return 354;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 345;
} else {
return 344;
}
} else {
if (get_bit()) {
return 342;
} else {
return 339;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 337;
} else {
return 330;
}
} else {
if (get_bit()) {
return 328;
} else {
return 324;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 16607;
} else {
return 15346;
}
} else {
if (get_bit()) {
return 7291;
} else {
return 7290;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4769;
} else {
return 4760;
}
} else {
if (get_bit()) {
return 4758;
} else {
return 4756;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4753;
} else {
return 4746;
}
} else {
if (get_bit()) {
return 4734;
} else {
return 4703;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4696;
} else {
return 4671;
}
} else {
if (get_bit()) {
return 4670;
} else {
return 4663;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4661;
} else {
return 4659;
}
} else {
if (get_bit()) {
return 4645;
} else {
return 4635;
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4629;
} else {
return 4616;
}
} else {
if (get_bit()) {
return 4494;
} else {
return 1920;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 942;
} else {
return 650;
}
} else {
if (get_bit()) {
return 629;
} else {
return 398;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 395;
} else {
return 390;
}
} else {
if (get_bit()) {
return 386;
} else {
return 351;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 346;
} else {
return 341;
}
} else {
if (get_bit()) {
return 334;
} else {
return 333;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 331;
} else {
return 327;
}
} else {
return 4728;
}
} else {
if (get_bit()) {
return 4651;
} else {
return 4633;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 4619;
} else {
return 4542;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 325;
} else {
if (get_bit()) {
return 323;
} else {
return 2100480;
}
}
} else {
return 4771;
}
}
}
}
}
}
}
}
} else {
return 294;
}
} else {
return 140;
}
} else {
return 80;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 268;
} else {
return 142;
}
} else {
if (get_bit()) {
return 138;
} else {
return 135;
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
return 24;
} else {
return 26;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 84;
} else {
if (get_bit()) {
return 139;
} else {
return 260;
}
}
} else {
if (get_bit()) {
return 79;
} else {
if (get_bit()) {
return 257;
} else {
return 256;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 76;
} else {
if (get_bit()) {
return 262;
} else {
return 265;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 267;
} else {
return 141;
}
} else {
if (get_bit()) {
return 258;
} else {
return 259;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 86;
} else {
if (get_bit()) {
return 143;
} else {
return 264;
}
}
} else {
if (get_bit()) {
return 78;
} else {
return 89;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 77;
} else {
if (get_bit()) {
return 255;
} else {
return 269;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 254;
} else {
return 213;
}
} else {
return 83;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 133;
} else {
return 150;
}
} else {
return 85;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 263;
} else {
return 252;
}
} else {
return 90;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 27;
} else {
if (get_bit()) {
return 82;
} else {
if (get_bit()) {
return 148;
} else {
return 149;
}
}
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
return 28;
} else {
if (get_bit()) {
if (get_bit()) {
return 261;
} else {
return 250;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 295;
} else {
return 296;
}
} else {
return 270;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 87;
} else {
return 91;
}
} else {
return 29;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 81;
} else {
return 88;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 251;
} else {
return 271;
}
} else {
if (get_bit()) {
return 144;
} else {
return 145;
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
return 30;
} else {
return 32;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 155;
} else {
return 152;
}
} else {
if (get_bit()) {
return 272;
} else {
return 249;
}
}
} else {
return 31;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 146;
} else {
return 237;
}
} else {
if (get_bit()) {
return 154;
} else {
return 159;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 248;
} else {
return 156;
}
} else {
if (get_bit()) {
return 245;
} else {
return 157;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 247;
} else {
return 240;
}
} else {
if (get_bit()) {
return 253;
} else {
return 275;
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
if (get_bit()) {
return 34;
} else {
if (get_bit()) {
if (get_bit()) {
return 276;
} else {
return 241;
}
} else {
if (get_bit()) {
return 158;
} else {
return 161;
}
}
}
} else {
return 9;
}
} else {
return 1;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 147;
} else {
return 236;
}
} else {
if (get_bit()) {
return 246;
} else {
return 215;
}
}
} else {
return 37;
}
} else {
return 10;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 36;
} else {
return 35;
}
} else {
if (get_bit()) {
return 38;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 299;
} else {
return 300;
}
} else {
return 234;
}
} else {
if (get_bit()) {
return 274;
} else {
return 278;
}
}
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 3;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 168;
} else {
return 279;
}
} else {
if (get_bit()) {
return 153;
} else {
return 162;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 151;
} else {
if (get_bit()) {
return 298;
} else {
return 305;
}
}
} else {
if (get_bit()) {
return 235;
} else {
return 221;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 92;
} else {
return 94;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 314;
} else {
return 297;
}
} else {
return 238;
}
} else {
return 98;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11;
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 273;
} else {
if (get_bit()) {
return 301;
} else {
return 306;
}
}
} else {
return 107;
}
} else {
if (get_bit()) {
return 93;
} else {
if (get_bit()) {
return 171;
} else {
return 191;
}
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 277;
} else {
return 170;
}
} else {
return 95;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 163;
} else {
return 172;
}
} else {
if (get_bit()) {
return 165;
} else {
return 190;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 96;
} else {
if (get_bit()) {
return 242;
} else {
return 239;
}
}
} else {
if (get_bit()) {
return 99;
} else {
if (get_bit()) {
return 231;
} else {
return 192;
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