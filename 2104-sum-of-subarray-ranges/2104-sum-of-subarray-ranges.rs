impl Solution {
    pub fn sub_array_ranges(nums: Vec<i32>) -> i64 {
        let n = nums.len();
        let mut ans: i64 = 0;
        for i in 0..n - 1 {
            let (mut mi, mut mx) = (nums[i], nums[i]);
            for j in (i + 1)..n {
                mi = mi.min(nums[j]);
                mx = mx.max(nums[j]);
                ans += (mx - mi) as i64;
            }
        }
        ans
    }
}