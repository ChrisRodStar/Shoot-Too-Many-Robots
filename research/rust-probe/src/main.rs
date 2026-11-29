// Measure the one part of the matcher a compiled language could actually speed
// up: finding a data symbol's original address by searching the image for its
// bytes. Everything else (byte comparison) is already microseconds in Python.
//
// Reads the same 2,646 probes a full verify.py run generates and does exactly
// the scan symbols.resolve_data does: every section, up to four hits, stop at
// the first probe length that yields exactly one hit.
use memchr::memmem;
use std::time::Instant;

struct Section {
    off: usize,
    len: usize,
}

fn parse_sections(data: &[u8]) -> Vec<Section> {
    let pe = u32::from_le_bytes(data[0x3c..0x40].try_into().unwrap()) as usize;
    let nsec = u16::from_le_bytes(data[pe + 6..pe + 8].try_into().unwrap()) as usize;
    let optsize = u16::from_le_bytes(data[pe + 20..pe + 22].try_into().unwrap()) as usize;
    let sec_off = pe + 24 + optsize;
    let mut out = Vec::new();
    for i in 0..nsec {
        let o = sec_off + 40 * i;
        let rawsize = u32::from_le_bytes(data[o + 16..o + 20].try_into().unwrap()) as usize;
        let rawoff = u32::from_le_bytes(data[o + 20..o + 24].try_into().unwrap()) as usize;
        if rawsize > 0 && rawoff + rawsize <= data.len() {
            out.push(Section { off: rawoff, len: rawsize });
        }
    }
    out
}

fn hex(s: &str) -> Vec<u8> {
    (0..s.len() / 2)
        .map(|i| u8::from_str_radix(&s[2 * i..2 * i + 2], 16).unwrap())
        .collect()
}

/// One resolve_data call: longest probe first, stop at a unique hit.
fn resolve(data: &[u8], sections: &[Section], probe: &[u8]) -> Option<usize> {
    let lengths: Vec<usize> = [probe.len(), 8usize, 4]
        .into_iter()
        .filter(|l| *l <= probe.len() && *l >= 4)
        .collect();
    for len in lengths {
        let needle = &probe[..len];
        let mut hits = 0usize;
        let mut last = 0usize;
        for sec in sections {
            for pos in memmem::find_iter(&data[sec.off..sec.off + sec.len], needle) {
                hits += 1;
                last = sec.off + pos;
                if hits > 3 {
                    break;
                }
            }
            if hits > 3 {
                break;
            }
        }
        if hits == 1 {
            return Some(last);
        }
    }
    None
}

fn main() {
    let data = std::fs::read("../../work/inputs/exe/ShootManyRobots.exe").expect("image");
    let sections = parse_sections(&data);
    let raw = std::fs::read_to_string("/tmp/probes.json").expect("probes");
    let probes: Vec<String> = serde_json::from_str(&raw).unwrap();
    let decoded: Vec<Vec<u8>> = probes.iter().map(|p| hex(p)).collect();
    let mut unique: Vec<&[u8]> = decoded.iter().map(|v| v.as_slice()).collect();
    unique.sort();
    unique.dedup();

    println!(
        "image {} bytes, {} sections, {} probes ({} unique)",
        data.len(),
        sections.len(),
        decoded.len(),
        unique.len()
    );

    let all_slices: Vec<&[u8]> = decoded.iter().map(|v| v.as_slice()).collect();
    for (label, set) in [("all", &all_slices), ("unique", &unique)] {
        let t = Instant::now();
        let mut found = 0usize;
        for probe in set.iter() {
            if resolve(&data, &sections, probe).is_some() {
                found += 1;
            }
        }
        let elapsed = t.elapsed();
        println!(
            "{label}: {} probes, {} resolved, {:.1} ms ({:.1} us/probe)",
            set.len(),
            found,
            elapsed.as_secs_f64() * 1000.0,
            elapsed.as_secs_f64() * 1e6 / set.len() as f64
        );
    }
}
