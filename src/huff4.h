uint8_t decode_huff_map_32_24() {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 0;
} else {
return 12;
}
} else {
if (get_bit()) {
return 3;
} else {
if (get_bit()) {
return 11;
} else {
if (get_bit()) {
return 5;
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
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 13;
} else {
return 4;
}
} else {
if (get_bit()) {
return 14;
} else {
return 2;
}
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7;
} else {
return 1;
}
} else {
if (get_bit()) {
return 8;
} else {
return 10;
}
}
}
}
}