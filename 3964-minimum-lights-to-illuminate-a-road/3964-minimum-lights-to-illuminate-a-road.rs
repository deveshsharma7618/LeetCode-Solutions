impl Solution {
    pub fn min_lights(lights: Vec<i32>) -> i32 {
        let n = lights.len();
        let mut d = vec![0i32; n + 1];
        for (i, &v) in lights.iter().enumerate() {
            if v > 0 {
                let v = v as usize;
                d[i.saturating_sub(v)] += 1;
                d[(i + v).min(n - 1) + 1] -= 1;
            }
        }
        let mut c = 0;
        for i in 0..n {
            c += d[i];
            d[i] = c; // d[i] is how many bulbs light position i
        }
        let (mut ans, mut i) = (0, 0);
        while i < n {
            if d[i] == 0 {
                ans += 1;
                i += 3; // new bulb at i+1 lights i..i+2
            } else {
                i += 1;
            }
        }
        ans
    }
}