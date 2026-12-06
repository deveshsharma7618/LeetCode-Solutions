class Solution {
public:

    bool dfs(int node, vector<int>& vis, vector<int>& path_vis,
             vector<vector<int>>& adj) {
        vis[node] = 1;
        path_vis[node] = 1;

        for (auto it : adj[node]) {
            if (!vis[it]) {
                if (dfs(it, vis, path_vis, adj)) {
                    return true;
                }
            }
            else if (path_vis[it]) {
                return true;
            }
        }
        path_vis[node] = 0;
        return false;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int v = graph.size();
        vector<vector<int>> adj = graph;

        vector<int> vis(v, 0);
        vector<int> path_vis(v, 0);

        for (int i = 0; i < v; i++) {
            if (!vis[i]) {
                dfs(i, vis, path_vis, adj);
            }
        }

        vector<int> ans;
        for (int i = 0; i < path_vis.size(); i++) {
            if (path_vis[i] == 0)
                ans.push_back(i);
        }
        return ans;
    }
};