use std::cmp::Reverse;
use std::collections::HashMap;
use std::fmt::Display;
use std::hash::Hash;
use std::io::Write;

#[derive(PartialEq, Clone, Eq, Debug)]
struct Node<T> {
    chk: T,
    count: usize,
    pos: usize,
    zero: Option<Box<Node<T>>>,
    one: Option<Box<Node<T>>>,
}

impl<T: Eq> PartialOrd for Node<T> {
    fn partial_cmp(&self, other: &Self) -> Option<std::cmp::Ordering> {
        Some(self.cmp(other))
    }
}

impl<T: Eq> Ord for Node<T> {
    fn cmp(&self, other: &Self) -> std::cmp::Ordering {
        self.count
            .cmp(&other.count)
            .then_with(|| self.pos.cmp(&other.pos))
        // needs to be strict ordering
    }
}

fn gen_huff<T: Eq + Hash>(node: Node<T>, mut code: Vec<u8>, huff: &mut HashMap<T, Vec<u8>>) {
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

fn gen_huff_h<T: Eq + Hash + Display>(node: Node<T>, huff: &mut String) {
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

pub fn huffman_code<T: Eq + Hash + Display + Default + Ord + Copy>(
    map: &HashMap<T, usize>,
    c_type: &str,
    c_function: &str,
    out: &str,
) -> (usize, HashMap<T, Vec<u8>>) {
    let mut heap = std::collections::BinaryHeap::<Reverse<Node<T>>>::new();
    let mut idx = 0usize;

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
            chk: Default::default(), // placeholder
            count: a.0.count + b.0.count,
            pos: idx,
            zero: Some(Box::new(a.0)),
            one: Some(Box::new(b.0)),
        }));
        idx += 1;
    }

    let mut huff = HashMap::<T, Vec<u8>>::new();
    gen_huff::<T>(heap.peek().unwrap().0.clone(), Vec::new(), &mut huff);

    let mut estimate = 0usize;
    for (k, v) in &huff {
        estimate += v.len() * map[k] as usize;
    }

    /*
    let mut huff_h = format!("{c_type} {c_function}() {{\n");
    gen_huff_h(heap.peek().unwrap().0.clone(), &mut huff_h);
    huff_h.push_str("}");

    let mut h_out = std::fs::File::create(out).unwrap();
    h_out.write_all(huff_h.as_bytes()).unwrap();
    */

    (estimate, huff)
}
