class Solution {
public:
    vector<pair<int,int>>dp;
    vector<bool> check;
    pair<int,int> rec(int i , vector<int>& nums){
        if(i == nums.size() - 1)
            return {nums[i] , nums[i]};
        if(check[i])
            return dp[i];
        auto [nextmx , nextmn] = rec(i + 1 , nums);
        int curmx = max({nums[i] , nums[i] * nextmx , nums[i] * nextmn});
        int curmn = min({nums[i] , nums[i] * nextmx , nums[i] * nextmn});
        check[i] = true;
        return dp[i] = {curmx , curmn};
    
    }
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        dp.resize(n+1,{-1 , -1});
        check.resize(n+1,false);
        int res = -1e9;
        for(int i = 0;i<nums.size();i++){
            res = max(res,rec(i,nums).first);
        }
        return res;
    }
};