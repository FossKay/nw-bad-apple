use std::collections::HashMap;
use std::io::Write;

use badapplenumworks::huffman_code;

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
    let mut map_inv = HashMap::<usize, usize>::new();
    let frames: Vec<_> = (1..total_frames + 1).step_by(2).collect();
    let mut pixels = Vec::<Vec<u8>>::new();
    let mut pixels_inv = Vec::<Vec<u8>>::new();
    let mut pix_chunks = Vec::<Vec<usize>>::new();
    let mut pix_chunks_inv = Vec::<Vec<usize>>::new();

    for i in &frames {
        let img = image::open(format!("frames2/frame{i:04}.png")).unwrap();
        let mut res = img.into_luma8().into_raw();

        // Calculate classic chunks
        let chk = chunks(&res);
        for s in &chk {
            *map.entry(*s).or_default() += 1;
        }
        pix_chunks.push(chk);
        let res2 = res.clone(); // seems necessary


        if *i > 1 {
            let last = pixels.last().unwrap();
   
            // Invert based on last frame
            for idx in 0..76800 {
                res[idx] ^= last[idx];
            }

            // Calculate inverted chunks
            let chk_inv = chunks(&res);
            for s in &chk_inv {
                *map_inv.entry(*s).or_default() += 1;
            }
            pix_chunks_inv.push(chk_inv);
            pixels_inv.push(res);
        }

        pixels.push(res2);

        //println!("Image {i:04}/6572")
    }

    let (estimate, mut huff) = huffman_code::<usize>(&map, "uint32_t", "decode_huffman", "huff.h");
    let (estimate_inv, mut huff_inv) = huffman_code::<usize>(&map_inv, "uint32_t", "decode_huffman_inv", "huff_inv.h");

    println!("Estimated size: {estimate}");
    println!("Estimated size (inv): {estimate_inv}");

    let mut old_estimate = estimate;
    let mut new_estimate = 0usize;

    while old_estimate != new_estimate {
        old_estimate = new_estimate;
        new_estimate = 0usize;
        let mut map = HashMap::<usize, usize>::new();
        let mut map_inv = HashMap::<usize, usize>::new();

        for i in 0..frames.len() {
            let mut score1 = 0usize;
            for k in &pix_chunks[i] {
                score1 += huff[k].len();
                map.entry(*k).or_default();
                map_inv.entry(*k).or_default();
            }

            if i==0 {
                // first frame has no "diff" representation also always classic
                new_estimate += score1;
                for k in &pix_chunks[i] {
                    *map.entry(*k).or_default() += 1;
                }
                continue;
            }

            let mut score2 = 0usize;
            for k in &pix_chunks_inv[i-1] { // first element: i=1
                score2 += huff_inv[k].len();
                map.entry(*k).or_default();
                map_inv.entry(*k).or_default();
            }

            if score1 < score2 {
                // classic mode is better
                for k in &pix_chunks[i] {
                    *map.entry(*k).or_default() += 1;
                }
                new_estimate += score1;
            } else {
                // inverted mode is better
                for k in &pix_chunks_inv[i-1] {
                    *map_inv.entry(*k).or_default() += 1;
                }
                new_estimate += score2;
            }
        }

        println!("Better version estimated size: {new_estimate}");

        let (est1, huff2) = huffman_code::<usize>(&map, "uint32_t", "decode_huffman", "huff.h");
        let (est2, huff_inv2) = huffman_code::<usize>(&map_inv, "uint32_t", "decode_huffman_inv", "huff_inv.h");

        huff = huff2;
        huff_inv = huff_inv2;
        new_estimate = est1 + est2;

        println!("After huffman coding optimization: {new_estimate}");
    }

    /* don't write to data.rle right now
    let mut bitvec = bit_vec::BitVec::from_elem(estimate, false);
    let mut idx = 0usize;

    for frame in &pix_chunks {
        for s in frame {
            for k in &huff[&s] {
                bitvec.set(idx, *k == 1);
                idx += 1;
            }
        }
    }
    println!("Actual bit length: {}", idx);

    let res = bitvec.to_bytes();
    let mut out = std::fs::File::create("data.rle").unwrap();
    out.write_all(&res).unwrap();
    */
}
