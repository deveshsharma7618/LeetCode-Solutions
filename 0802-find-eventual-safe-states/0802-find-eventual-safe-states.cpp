class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<vector<int>> adjRev(n);
        vector<int> degree(n, 0);
        for (int i = 0; i < n; i++) {
            for (auto it : graph[i]) {
                adjRev[it].push_back(i);
                degree[i]++;
            }
        }
        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (degree[i] == 0)
                q.push(i);
        }
        vector<int> ans;
        while (!q.empty()) {
            auto it = q.front();
            ans.emplace_back(it);
            q.pop();
            for (auto num : adjRev[it]) {
                degree[num]--;
                if (degree[num] == 0)
                    q.push(num);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};