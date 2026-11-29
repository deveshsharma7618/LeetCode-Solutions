class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        vector<int> set(n), rank(n, 1);
        for (int i = 0; i < n; i++) {
            set[i] = i;
        }

        auto find = [&](int x) {
            while (set[x] != x) {
                set[x] = set[set[x]];
                x = set[x];
            }
            return x;
        };

        auto unite = [&](int a, int b) {
            a = find(a), b = find(b);
            if (a == b)
                return;

            if (rank[a] < rank[b]) {
                set[a] = b;
                if (rank[a] == rank[b])
                    ++rank[b];
            } else {
                set[b] = a;
                if (rank[a] == rank[b])
                    ++rank[a];
            }
        };

        vector<bool> ans;
        for (auto& req : requests) {
            int u = req[0], v = req[1];
            int pu = find(u), pv = find(v);
            if (pu == pv) {
                ans.push_back(true);
                continue;
            }
            bool ok = true;
            for (auto& r : restrictions) {
                int x = find(r[0]), y = find(r[1]);
                if ((x == pu && y == pv) || (x == pv && y == pu)) {
                    ok = false;
                    break;
                }
            }
            if (ok) {
                unite(u, v);
                ans.push_back(true);
            } else {
                ans.push_back(false);
            }
        }
        return ans;
    }
};