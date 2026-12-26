class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> s;
        for(auto idx : bulbs){
            if(s.find(idx) != s.end()){
                s.erase(idx);
            }else{
                s.insert(idx);
            }
        }
        vector<int> ans(s.begin(), s.end());

        return ans;

    }
};