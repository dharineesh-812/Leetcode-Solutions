class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;
        for(int i = 0;i < bulbs.size();i++){
            mp[bulbs[i]]++;
        }
        vector<int> ans;
        for(int i = 0;i < bulbs.size();i++){
            if(mp[bulbs[i]] != 0 && mp[bulbs[i]] % 2 == 1){
                ans.push_back(bulbs[i]);
                mp[bulbs[i]] = 0;
            }
        }
        sort(ans.begin() , ans.end());
        return ans;
    }
};