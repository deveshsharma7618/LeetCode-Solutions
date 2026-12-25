class Solution {
public:
    int numTimesAllBlue(vector<int>& flips) {
        int ans = 0;
        int n = flips.size();

        string temp(n, '0');

        for (int i = 0; i < n; i++) {
            temp[flips[i] - 1] = '1';
            bool pre = true;
            for (int j = 0; j <= i; j++) {
                if (temp[j] == '0') {
                    pre = false;
                    break;
                }
            }
            if (pre) {
                ans++;
            }
        }

        return ans;
    }
};