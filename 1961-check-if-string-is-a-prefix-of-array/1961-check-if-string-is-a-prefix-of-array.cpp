class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.size();
        int m = words.size();
        for (int k = 0; k < m; k++) {
            for (int j = 0; j < words[k].size(); j++) {
                if (i < n && words[k][j] == s[i]) {
                    i++;
                } else {
                    return false;
                }
            }

            if (i == n) {
                return true;
            }
        }
        return i == n;
    }
};