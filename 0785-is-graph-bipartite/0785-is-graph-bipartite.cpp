class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        // -1: uncolored, 0: Color A, 1: Color B
        vector<int> color(n, -1);

        // Loop through all nodes to handle disconnected components
        for (int i = 0; i < n; ++i) {
            if (color[i] != -1)
                continue;

            queue<int> q;
            q.push(i);
            color[i] = 0;

            while (!q.empty()) {
                int curr = q.front();
                q.pop();

                for (int neighbor : graph[curr]) {
                    if (color[neighbor] == -1) {
                        // Assign opposite color (0 -> 1, 1 -> 0)
                        color[neighbor] = 1 - color[curr];
                        q.push(neighbor);
                    } else if (color[neighbor] == color[curr]) {
                        // Conflict found: adjacent nodes have the same color
                        return false;
                    }
                }
            }
        }
        return true;
    }
};