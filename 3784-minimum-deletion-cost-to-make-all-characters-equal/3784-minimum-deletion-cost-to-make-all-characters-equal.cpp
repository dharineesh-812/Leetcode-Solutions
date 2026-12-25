class Solution {
public:
    long long minCost(string s, vector<int>& cost) {
        vector<long long> mp(26);
        long long tot = 0 , mx = 0;

        for(int i = 0;i < cost.size();i++){
            mp[s[i] - 'a'] += cost[i];
            tot += cost[i];
            if(mp[s[i] - 'a'] > mx)
                mx = mp[s[i] - 'a'];
        }
        return tot - mx;
    }
};