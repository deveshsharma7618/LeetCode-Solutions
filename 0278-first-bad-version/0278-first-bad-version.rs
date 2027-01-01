// The API isBadVersion is defined for you.
// isBadVersion(version:i32)-> bool;
// to call it use self.isBadVersion(version)

impl Solution {
    pub fn first_bad_version(&self, n: i32) -> i32 {
		let mut start = 0;
        let mut end = n;
        let mut ans = n;

        let mut mid = 0;

        while start <= end {
            mid = start + ( end - start ) / 2;
            if self.isBadVersion(mid){
                ans = mid;
                end = mid - 1;
            }else{
                start = mid + 1;
            }
        }

        ans

    }
}