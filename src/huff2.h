uint8_t decode_huff_map_8_6() {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12;
} else {
if (get_bit()) {
if (get_bit()) {
return 6;
} else {
if (get_bit()) {
return 1;
} else {
return 8;
}
}
} else {
return 13;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7;
} else {
return 14;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 9;
} else {
if (get_bit()) {
return 0;
} else {
return 15;
}
}
} else {
return 10;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5;
} else {
if (get_bit()) {
return 4;
} else {
return 2;
}
}
} else {
return 11;
}
} else {
return 3;
}
}
}