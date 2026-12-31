impl Solution {
    pub fn find_center(edges: Vec<Vec<i32>>) -> i32 {
        let firstnode:&Vec<i32> = &edges[0];
        let f1 = firstnode[0];
        let f2 = firstnode[1];

        let secondnode:&Vec<i32> = &edges[1];
        let s1 = secondnode[0];
        let s2 = secondnode[1];

        if f1 == s1 || f1 == s2 {
            return f1;
        }
        f2
    }
}