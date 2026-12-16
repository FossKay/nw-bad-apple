uint8_t decode_huff_map_32_24() {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 12;
} else {
return 3;
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 5;
} else {
if (get_bit()) {
return 6;
} else {
if (get_bit()) {
return 9;
} else {
return 15;
}
}
}
} else {
return 11;
}
} else {
if (get_bit()) {
return 14;
} else {
return 13;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4;
} else {
return 2;
}
} else {
if (get_bit()) {
return 10;
} else {
return 7;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 1;
} else {
return 8;
}
} else {
return 0;
}
}
}
}