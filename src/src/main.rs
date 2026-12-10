use std::collections::HashMap;
use std::io::Write;

use badapplenumworks::huffman_code;

const PROGRESS_BAR: usize = 8; // must match `../main.c`

fn chunks(data: &[u8]) -> Vec<usize> {
    let mut last = data[0]; // 0 or 255
    let mut ln = 0;
    let mut res = Vec::<usize>::new();

    for d in data {
        if *d == last {
            ln += 1;
        } else {
            res.push(ln);
            last = *d;
            ln = 1;
        }
    }
    res.push(ln);

    res
}

fn main() {
    let total_frames = 6572;
    let mut map = HashMap::<usize, usize>::new();
    let frames: Vec<_> = (1..total_frames + 1).step_by(2).collect();
    let mut pixels = Vec::<u8>::new();

    for i in &frames {
        let img = image::open(format!("frames2/frame{i:04}.png")).unwrap();
        let pix = img.into_luma8().into_raw();
        for p in &pix[..320*(240-PROGRESS_BAR)] {
            pixels.push(*p);
        }
        //println!("Image {i:04}/6572")
    }

    let seq = chunks(&pixels);
    for s in &seq {
        *map.entry(*s).or_default() += 1;
    }

    let (estimate, huff) = huffman_code::<usize>(&map, "uint32_t", "decode_huffman", "huff.h");

    println!("Estimated size: {estimate}");

    let mut bitvec = bit_vec::BitVec::from_elem(estimate, false);
    let mut idx = 0usize;

    for s in &seq {
        for k in &huff[&s] {
            bitvec.set(idx, *k == 1);
            idx += 1;
        }
    }
    println!("Actual bit length: {}", idx);

    let res = bitvec.to_bytes();
    let mut out = std::fs::File::create("data.rle").unwrap();
    out.write_all(&res).unwrap();
}
