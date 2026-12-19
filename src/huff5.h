uint8_t decode_huff_map_64_48() {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 1;
} else {
return 10;
}
} else {
if (get_bit()) {
return 5;
} else {
return 13;
}
}
} else {
return 3;
}
} else {
if (get_bit()) {
return 12;
} else {
if (get_bit()) {
return 2;
} else {
return 14;
}
}
}
} else {
if (get_bit()) {
if (get_bit()) {
if (get_bit()) {
return 4;
} else {
return 11;
}
} else {
if (get_bit()) {
if (get_bit()) {
return 7;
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
} else {
return 8;
}
}
} else {
return 0;
}
}
}