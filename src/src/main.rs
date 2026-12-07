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
            self.cmp(other)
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

fn gen_huff_h(node: Node, huff: &mut String) {
    if let Some(a) = node.zero {
        let b = node.one.unwrap();
        huff.push_str("if (get_bit()) {\n");
        gen_huff_h(*b, huff);
        huff.push_str("} else {\n");
        gen_huff_h(*a, huff);
        huff.push_str("}\n");
    } else {
        huff.push_str(&format!("return {};\n", node.chk));
    }
}

fn main() {
    let total_frames = 6572;
    let mut map = HashMap::<usize, u32>::new();
    let frames: Vec<_> = (1..total_frames+1).step_by(2).collect();
    let mut pixels = Vec::<u8>::new();

    for i in &frames {
        let img = image::open(format!("frames2/frame{i:04}.png")).unwrap();
        pixels.append(&mut img.into_luma8().into_raw());
                
        //println!("Image {i:04}/6572")
    }

    let seq = chunks(&pixels);
    for s in seq {
        *map.entry(s).or_default() += 1;
    }

    let mut heap = std::collections::BinaryHeap::<Reverse<Node>>::new();
    let mut idx = 1u32;

    let mut iter: Vec<_> = map.iter().collect();
    iter.sort(); // otherwise, huff.h and huff.txt change each time...
    for (chunk, count) in iter {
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
    let mut estimate = 0; //frames.len();

    let mut hufftxt = String::new();
    let mut iter: Vec<_> = huff.iter().collect();
    iter.sort(); // otherwise, huff.h and huff.txt change each time...
    for (k, v) in iter {
        let bit_str: String = v.iter().map(|x| match x {
            0 => "0",
            1 => "1",
            _ => unreachable!()
        }).collect();
        hufftxt.push_str(&format!("{k} {bit_str}\n"));
        estimate += v.len() * map[k] as usize;
    }
    println!("Estimated bit length: {estimate}");
    
    /*
    let mut huffout = std::fs::File::create("huff.txt").unwrap();
    huffout.write_all(hufftxt.as_bytes()).unwrap();

    let mut huffhtxt = String::from("uint32_t decode_huffman() {\n");
    gen_huff_h(heap.peek().unwrap().0.clone(), &mut huffhtxt);
    huffhtxt.push_str("}");

    let mut huffhout = std::fs::File::create("huff.h").unwrap();
    huffhout.write_all(huffhtxt.as_bytes()).unwrap();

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
    let mut out = std::fs::File::create("data.rle").unwrap();
    out.write_all(&res).unwrap();
    */
}
