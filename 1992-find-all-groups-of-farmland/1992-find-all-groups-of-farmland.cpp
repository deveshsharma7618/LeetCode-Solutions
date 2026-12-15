class Solution {
public:
    int b, r;
    void dfs(vector<vector<int>>& land, vector<vector<int>>& visited, int i, int j, int lc){

        if( i >= land.size() || j >= land[0].size()){
            return;
        }

        if(land[i][j] == 0 || visited[i][j] != -1){
            return;
        }

        visited[i][j] = lc;
        if( i > b){
            b = i;
        }

        if( j > r){
            r = j;
        }

        dfs(land, visited, i+1, j, lc);
        dfs(land, visited, i, j+1, lc);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;

        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> visited(m, vector<int>(n, -1));

        int lc = 1;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if(land[i][j] == 1 && visited[i][j] == -1){
                    vector<int> temp;
                    b = i;
                    r = j;
                    temp.push_back(i);
                    temp.push_back(j);
                    dfs(land, visited, i, j, lc);

                    temp.push_back(b);
                    temp.push_back(r);

                    ans.push_back(temp);
                    lc++;

                }
            }
        }

        return ans;
    }
};