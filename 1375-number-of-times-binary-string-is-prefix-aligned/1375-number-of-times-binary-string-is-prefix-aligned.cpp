class Solution {
public:
    int numTimesAllBlue(vector<int>& flips) {
        int count = 0;
        long long sum = 0;
        for (int i = 0; i < flips.size(); i++) {
            sum = sum + flips[i];
            int idx = i + 1;
            long long val =
                idx % 2 == 0 ? (idx / 2) * (idx + 1) : ((idx + 1) / 2) * idx;
            if (val == sum)
                count++;
        }
        return count;
    }
};