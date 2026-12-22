class Solution {
public:
    typedef pair<int, int> P;
    int minDeletion(string s, int k) {
        unordered_map<int, int> mp;
        for (int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        if (mp.size() <= k) {
            return 0;
        } else {
            priority_queue<P, vector<P>, greater<P>> pq;
            for (auto& [key, val] : mp) {
                pq.push({val, key});
            }

            int ans = 0;

            while (!pq.empty() && pq.size() > k) {
                ans += pq.top().first;
                pq.pop();
            }

            return ans;
        }

        return 0;
    }
};