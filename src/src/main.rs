use std::collections::HashMap;
use std::io::Write;

use badapplenumworks::huffman_code;

const WIDTH: usize = 320;
const HEIGHT: usize = 240;
const FPS: usize = 15;
const LYRICS: bool = true;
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

fn lyrics() -> Vec<(u64, usize)> {
    // this function is actually like translated from python :/
    let lyrics = std::fs::read_to_string("bad_apple.lrc").unwrap();
    let mut res = Vec::new();
    for l in lyrics.split('\n') {
        if !l.starts_with("[0") {
            continue;
        }

        let minutes = str::parse::<u64>(l.split_once("[").unwrap().1.split_once(":").unwrap().0).unwrap();
        let secs = str::parse::<u64>(l.split_once("[").unwrap().1.split_once(".").unwrap().0.split_once(":").unwrap().1).unwrap();
        let secs100 = str::parse::<u64>(l.split_once("[").unwrap().1.split_once(".").unwrap().1.split_once("]").unwrap().0).unwrap();
        let text_len = l.split_once("]").unwrap().1.len();
        let ms = 60_000 * minutes + secs * 1000 + secs100 * 10;
        
        res.push((ms, text_len))
    }
    res
}

fn main() {
    let total_frames = 6572;
    let mut map = HashMap::<usize, usize>::new();
    let frames: Vec<_> = (1..total_frames + 1).step_by(2).collect();
    let mut pixels = Vec::<u8>::new();
    let lrc = if LYRICS {
        lyrics()
    } else { Vec::new() };
    let mut idx = 0usize;

    for (real_i, i) in frames.iter().enumerate() {
        let img = image::open(format!("frames2/frame{i:04}.png")).unwrap();
        let mut pix = img.into_luma8().into_raw();
        // match exactly the behaviour of `main.c`
        if LYRICS {
            let ms = (real_i * 1000 / FPS) as u64;
            if ms >= lrc[idx+1].0 {
                idx += 1;
            }
            let txt_size = 7*lrc[idx].1; // char width

            for y in 0..14 { // character height
                // 00001 with txt_size = 4 becomes 11111
                for x in 0..txt_size {
                    // get x,y: y*WIDTH+x
                    pix[y*WIDTH+x] = pix[y*WIDTH+txt_size];
                }
            }
        }

        for p in &pix[..WIDTH*(HEIGHT-PROGRESS_BAR)] {
            pixels.push(*p);
        }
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
