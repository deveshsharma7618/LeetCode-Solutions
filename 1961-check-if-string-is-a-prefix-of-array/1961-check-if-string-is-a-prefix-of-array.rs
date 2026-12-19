impl Solution {
    pub fn is_prefix_string(s: String, words: Vec<String>) -> bool {
    let mut i = 0;
    let n = s.len();
    
    for str in words {
        for ch in str.chars() {
            if i < n && ch == s.chars().nth(i).unwrap(){
                i = i + 1;
            }else{
                return false;
            }
        }
        if i == n {
            return true;
        }
    }
    i == n
    }
}