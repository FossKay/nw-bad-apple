use std::collections::HashMap;
use std::cmp::Reverse;
use std::io::Write;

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

#[derive(PartialEq, Clone, Eq, Debug)]
struct Node {
    chk: usize,
    count: u32,
    pos: u32,
    zero: Option<Box<Node>>,
    one: Option<Box<Node>>,
}

impl PartialOrd for Node {
    fn partial_cmp(&self, other: &Self) -> Option<std::cmp::Ordering> {
        Some(
            self.count
                .cmp(&other.count)
                .then_with(|| self.pos.cmp(&other.pos))
            // needs to be strict ordering
        )
    }
}

impl Ord for Node {
    fn cmp(&self, other: &Self) -> std::cmp::Ordering {
        self.count
            .cmp(&other.count)
            .then_with(|| self.pos.cmp(&other.pos))
        // needs to be strict ordering
    }
}

fn gen_huff(node: Node, mut code: Vec<u8>, huff: &mut HashMap<usize, Vec<u8>>) {
    if let Some(a) = node.zero {
        let b = node.one.unwrap();
        let mut b_code = code.clone();
        code.push(0);
        b_code.push(1);
        gen_huff(*a, code, huff);
        gen_huff(*b, b_code, huff);
    } else {
        huff.insert(node.chk, code);
    }
}

/*fn get_bytes(mut bits: Vec<u8>) -> Vec<u8> {
    let mut bytes = Vec::<u8>::new();
    while bits.len() > 0 {
        println!("{}", bits.len());
        if bits.len() < 8 {
            for _ in 0..(8-bits.len()) {
                bits.push(0); // we don't care, the app recognizes end of video
            }
            continue; // i didn't bother creating a custom handler
        }
        let byte: Vec<u8> = bits.drain(..8).collect();
        bytes.push(
            byte[0] << 7 |
            byte[1] << 6 |
            byte[2] << 5 |
            byte[3] << 4 |
            byte[4] << 3 |
            byte[5] << 2 |
            byte[6] << 1 |
            byte[7]
        )
    }
    bytes
}*/

fn main() {
    let total_frames = 6572;
    let mut map = HashMap::<usize, u32>::new();
    let frames: Vec<_> = (1..total_frames+1).step_by(2).collect();

    for i in &frames {
        let img = image::open(format!("frames2/frame{i:04}.png")).unwrap();
        let pixels = img.into_luma8().into_raw();
        let seq = chunks(&pixels);
        for s in seq {
            *map.entry(s).or_default() += 1;
        }
        
        //println!("Image {i:04}/6572")
    }

    let mut heap = std::collections::BinaryHeap::<Reverse<Node>>::new();
    let mut idx = 1u32;
    for (chunk, count) in &map {
        heap.push(Reverse(Node {
            chk: *chunk,
            count: *count,
            pos: idx,
            zero: None,
            one: None,
        }));
        idx += 1;
    }

    while heap.len() > 1 {
        let a = heap.pop().unwrap();
        let b = heap.pop().unwrap();
        heap.push(Reverse(Node {
            chk: 0, // placeholder
            count: a.0.count + b.0.count,
            pos: idx,
            zero: Some(Box::new(a.0)),
            one: Some(Box::new(b.0)),
        }));
        idx += 1;
    }

    let mut huff = HashMap::<usize, Vec<u8>>::new();
    gen_huff(heap.peek().unwrap().0.clone(), Vec::new(), &mut huff);
    let mut estimate = frames.len();

    let mut hufftxt = String::new();
    let mut huffhtxt = format!("const struct huffman codes[{}] = {{\n", huff.len());
    let mut iter: Vec<_> = huff.iter().collect();
    iter.sort(); // otherwise, huff.h and huff.txt change each time...
    for (k, v) in iter {
        let bit_str: String = v.iter().map(|x| match x {
            0 => "0",
            1 => "1",
            _ => unreachable!()
        }).collect();
        hufftxt.push_str(&format!("{k} {bit_str}\n"));
        huffhtxt.push_str(&format!(
            "  {{ {k}, 0b{} }},\n",
            (bit_str.clone() + &"0".repeat(32 - bit_str.len())).chars().rev().collect::<String>()
        ));
        estimate += v.len() * map[k] as usize;
    }
    huffhtxt.push_str("};");
    let mut huffout = std::fs::File::create("huff.txt").unwrap();
    huffout.write_all(hufftxt.as_bytes()).unwrap();
    let mut huffhout = std::fs::File::create("huff.h").unwrap();
    huffhout.write_all(huffhtxt.as_bytes()).unwrap();
    println!("Estimated bit length: {estimate}");
    //println!("{:?}", huff);
    
    let mut bitvec = bit_vec::BitVec::from_elem(estimate, false);
    let mut idx = 0usize;
    
    for i in &frames {
        let img = image::open(format!("frames2/frame{i:04}.png")).unwrap();
        let pixels = img.into_luma8().into_raw();
        bitvec.set(idx, pixels[0] == 255);
        idx+=1;
        let seq = chunks(&pixels);
        for s in seq {
            for k in &huff[&s] {
                bitvec.set(idx, *k==1);
                idx+=1;
            }
        }
        //println!("Image {i:04}/6572")
    }
    println!("Actual bit length: {}", idx);

    let res = bitvec.to_bytes();//get_bytes(bitvec);
    let mut out = std::fs::File::create("data.bin").unwrap();
    out.write_all(&res).unwrap();
}
