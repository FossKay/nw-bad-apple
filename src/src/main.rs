use std::collections::HashMap;
use std::io::Write;

use badapplenumworks::huffman_code;

const WIDTH: usize = 320;
const HEIGHT: usize = 240;

/*fn lyrics() -> Vec<(u64, usize)> {
    // this function is actually like translated from python :/
    let lyrics = std::fs::read_to_string("bad_apple.lrc").unwrap();
    let mut res = Vec::new();
    for l in lyrics.split('\n') {
        if !l.starts_with("[0") {
            continue;
        }

        let minutes =
            str::parse::<u64>(l.split_once("[").unwrap().1.split_once(":").unwrap().0).unwrap();
        let secs = str::parse::<u64>(
            l.split_once("[")
                .unwrap()
                .1
                .split_once(".")
                .unwrap()
                .0
                .split_once(":")
                .unwrap()
                .1,
        )
        .unwrap();
        let secs100 = str::parse::<u64>(
            l.split_once("[")
                .unwrap()
                .1
                .split_once(".")
                .unwrap()
                .1
                .split_once("]")
                .unwrap()
                .0,
        )
        .unwrap();
        let text_len = l.split_once("]").unwrap().1.len();
        let ms = 60_000 * minutes + secs * 1000 + secs100 * 10;

        res.push((ms, text_len))
    }
    res
}*/

fn tile_same_color(pix: &[u8], tilex: usize, tiley: usize, sizex: usize, sizey: usize) -> bool {
    let idx = tiley * WIDTH + tilex;
    let color = pix[idx];
    for dx in 0..sizex {
        for dy in 0..sizey {
            if pix[idx + dy * WIDTH + dx] != color {
                return false;
            }
        }
    }
    true
}

fn tile_compute(
    pix: &[u8],
    map_4_3: &mut HashMap<u16, usize>,
    map_8_6: &mut HashMap<u8, usize>,
    map_16_12: &mut HashMap<u8, usize>,
    map_32_24: &mut HashMap<u8, usize>,
    map_64_48: &mut HashMap<u8, usize>,
    est: &mut usize,
    tilex: usize,
    tiley: usize,
    sizex: usize,
    sizey: usize,
) {
    //println!("{}at {tilex};{tiley}: {sizex}x{sizey}", " ".repeat(64/sizex-1));
    let halfsizex = sizex / 2;
    let halfsizey = sizey / 2;
    let mut res = 0;

    for x in 0..2 {
        for y in 0..2 {
            res <<= 1;
            let new_x = tilex + x * halfsizex;
            let new_y = tiley + y * halfsizey;
            if tile_same_color(pix, new_x, new_y, halfsizex, halfsizey) {
                res ^= 1; // tile of same color
                *est += 1; // what color?
            } else {
                if halfsizex == 4 {
                    let mut res2 = 0;
                    // stop recursion
                    for dy in 0..3 {
                        for dx in 0..4 {
                            res2 <<= 1;
                            if pix[(new_y + dy) * WIDTH + (new_x + dx)] == 255 {
                                res2 ^= 1;
                            }
                        }
                    }
                    *map_4_3.entry(res2).or_default() += 1; // tile content
                } else {
                    tile_compute(
                        pix, map_4_3, map_8_6, map_16_12, map_32_24, map_64_48, est, new_x, new_y,
                        halfsizex, halfsizey,
                    ); // recursion
                }
            }
        }
    }
    *(match sizex {
        64 => map_64_48,
        32 => map_32_24,
        16 => map_16_12,
        8 => map_8_6,
        _ => unreachable!(),
    })
    .entry(res)
    .or_default() += 1; // sub-tiles mask
}

fn push_bits(vec: &mut bit_vec::BitVec, data: &[u8], idx: &mut usize) {
    for d in data {
        vec.set(*idx, *d != 0);
        *idx += 1;
    }
}

fn tile_compute2(
    pix: &[u8],
    idx: &mut usize,
    bitvec: &mut bit_vec::BitVec,
    h43: &HashMap<u16, Vec<u8>>,
    h86: &HashMap<u8, Vec<u8>>,
    h1612: &HashMap<u8, Vec<u8>>,
    h3224: &HashMap<u8, Vec<u8>>,
    h6448: &HashMap<u8, Vec<u8>>,
    tilex: usize,
    tiley: usize,
    sizex: usize,
    sizey: usize,
) {
    let halfsizex = sizex / 2;
    let halfsizey = sizey / 2;

    // push bit mask
    let mut res = 0;
    for x in 0..2 {
        for y in 0..2 {
            res <<= 1;
            let new_x = tilex + x * halfsizex;
            let new_y = tiley + y * halfsizey;
            if tile_same_color(pix, new_x, new_y, halfsizex, halfsizey) {
                res ^= 1;
            }
        }
    }
    push_bits(
        bitvec,
        &(match sizex {
            64 => h6448,
            32 => h3224,
            16 => h1612,
            8 => h86,
            _ => unreachable!(),
        })
        .get(&res)
        .unwrap(),
        idx,
    );

    // recursion + push additional info
    for x in (0..2).rev() {
        for y in (0..2).rev() {
            let bit = res & 1;
            res >>= 1; // res /= 2

            let newx = tilex + x * halfsizex;
            let newy = tiley + y * halfsizey;
            //println!("(x;y) {x};{y} at {tilex};{tiley} {sizex}x{sizey}");
            //println!("{}{}", bit==1, tile_same_color(pix, newx, newy, halfsizex, halfsizey));

            if bit == 1 {
                // push color
                bitvec.set(*idx, pix[newy * WIDTH + newx] == 255);
                *idx += 1;
            } else {
                if halfsizex == 4 {
                    let mut res2 = 0;
                    // stop recursion
                    for dy in 0..3 {
                        for dx in 0..4 {
                            res2 <<= 1;
                            if pix[(newy + dy) * WIDTH + (newx + dx)] == 255 {
                                res2 ^= 1;
                            }
                        }
                    }
                    push_bits(bitvec, &h43[&res2], idx); // tile content
                } else {
                    tile_compute2(
                        pix, idx, bitvec, h43, h86, h1612, h3224, h6448, newx, newy, halfsizex,
                        halfsizey,
                    )
                }
            }
        }
    }
}

fn main() {
    let total_frames = 6572;
    let mut frames: Vec<_> = (1..total_frames + 1).collect();
    frames.retain(|&x| x%30!=0);

    let mut frames_out = std::fs::File::create("frames.h").unwrap();
    writeln!(
        &mut frames_out,
        "#define FRAMES {}\n#define FPS {}",
        frames.len(),
        frames.len() * 30 / total_frames
    )
    .unwrap();

    let mut map_4_3 = HashMap::<u16, usize>::new();
    let mut map_8_6 = HashMap::<u8, usize>::new();
    let mut map_16_12 = HashMap::<u8, usize>::new();
    let mut map_32_24 = HashMap::<u8, usize>::new();
    let mut map_64_48 = HashMap::<u8, usize>::new();
    // 5x5 = u25
    let mut bigmap = HashMap::<u32, usize>::new();
    let mut pixes = Vec::<Vec<u8>>::new();

    let mut estimate: usize = 0;

    for (real_i, i) in frames.iter().enumerate() {
        // screen is 320x240:
        // 4x3/8x6/16x12/32x24/64x48
        let img = image::open(format!("frames2/frame{i:04}.png")).unwrap();
        let mut pix = img.into_luma8().into_raw();
        let static_pix = pix.clone();
        if real_i != 0 {
            for k in 0..WIDTH*HEIGHT {
                pix[k] ^= pixes.last().unwrap()[k];
            }
        }
        pixes.push(static_pix);

        let mut res = 0;
        for x in (0..WIDTH).step_by(64) {
            for y in (0..HEIGHT).step_by(48) {
                res <<= 1;
                if tile_same_color(&pix, x, y, 64, 48) {
                    res |= 1;
                    estimate += 1;
                } else {
                    tile_compute(
                        &pix,
                        &mut map_4_3,
                        &mut map_8_6,
                        &mut map_16_12,
                        &mut map_32_24,
                        &mut map_64_48,
                        &mut estimate,
                        x,
                        y,
                        64,
                        48,
                    );
                }
            }
        }
        *bigmap.entry(res).or_default() += 1;
    }

    let (est1, h43) = huffman_code::<u16>(&map_4_3, "uint16_t", "decode_huff_map_4_3", "huff.h");
    let (est2, h86) = huffman_code::<u8>(&map_8_6, "uint8_t", "decode_huff_map_8_6", "huff2.h");
    let (est3, h1612) =
        huffman_code::<u8>(&map_16_12, "uint8_t", "decode_huff_map_16_12", "huff3.h");
    let (est4, h3224) =
        huffman_code::<u8>(&map_32_24, "uint8_t", "decode_huff_map_32_24", "huff4.h");
    let (est5, h6448) =
        huffman_code::<u8>(&map_64_48, "uint8_t", "decode_huff_map_64_48", "huff5.h");
    let (est6, bighuff) =
        huffman_code::<u32>(&bigmap, "uint32_t", "decode_huff_map_big", "huff6.h");

    estimate += est1 + est2 + est3 + est4 + est5 + est6;

    println!("Estimated size: {estimate}");

    let mut bitvec = bit_vec::BitVec::from_elem(estimate, false);
    let mut idx = 0usize;

    for (_real_i, i) in frames.iter().enumerate() {
        // screen is 320x240:
        // 4x3/8x6/16x12/32x24/64x48
        let img = image::open(format!("frames2/frame{i:04}.png")).unwrap();
        let pix = img.into_luma8().into_raw();

        let mut res = 0;
        for x in (0..WIDTH).step_by(64) {
            for y in (0..HEIGHT).step_by(48) {
                res <<= 1;
                if tile_same_color(&pix, x, y, 64, 48) {
                    res |= 1;
                }
            }
        }
        push_bits(&mut bitvec, &bighuff[&res], &mut idx);

        for x in (0..WIDTH).step_by(64).rev() {
            for y in (0..HEIGHT).step_by(48).rev() {
                let bit = res & 1;
                res >>= 1; // res /= 2
                if bit == 1 {
                    // push color of tile
                    bitvec.set(idx, pix[y * WIDTH + x] == 255);
                    idx += 1;
                } else {
                    tile_compute2(
                        &pix,
                        &mut idx,
                        &mut bitvec,
                        &h43,
                        &h86,
                        &h1612,
                        &h3224,
                        &h6448,
                        x,
                        y,
                        64,
                        48,
                    )
                }
            }
        }
    }
    println!("Actual bit length: {}", idx);

    let res = bitvec.to_bytes();
    let mut out = std::fs::File::create("data.rle").unwrap();
    out.write_all(&res).unwrap();
}
