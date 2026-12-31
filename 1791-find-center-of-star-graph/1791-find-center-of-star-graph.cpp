class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        set<int> s;

        for (auto edge : edges) {
            int u = edge[0];
            int v = edge[1];
            if (s.find(v) != s.end()) {
                return v;
            }

            if (s.find(u) != s.end()) {
                return u;
            }
            s.insert(u);
            s.insert(v);
        }

        return -1;
    }
};