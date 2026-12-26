impl Solution {
    pub fn toggle_light_bulbs(bulbs: Vec<i32>) -> Vec<i32> {
        let mut on = vec![false; 101];
        
        for idx in bulbs {
            on[idx as usize] = !on[idx as usize];
        }

        let mut ans: Vec<i32> = Vec::new();
        for (i, &is_on) in on.iter().enumerate() {
            if is_on {
                ans.push(i as i32);
            }
        }

        ans
    }
}
