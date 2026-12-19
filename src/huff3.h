uint8_t decode_huff_map_16_12() {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12;
} else {
if (get_bit()) {
if (get_bit()) {
return 4;
} else {
return 2;
}
} else {
if (get_bit()) {
return 1;
} else {
return 8;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 11;
} else {
return 13;
}
} else {
if (get_bit()) {
return 14;
} else {
return 7;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 10;
} else {
return 5;
}
} else {
if (get_bit()) {
return 0;
} else {
if (get_bit()) {
if (get_bit()) {
return 9;
} else {
return 15;
}
} else {
return 6;
}
}
}
} else {
return 3;
}
}
}