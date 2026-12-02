class Solution {
public:
    int dp[50005][3];
    int rec(int i ,int mod , vector<int> &nums){
        if(i >= nums.size())
            return mod == 0 ? 0 : INT_MIN;
        if(dp[i][mod] != -1)
            return dp[i][mod];
        int skip = rec(i + 1 , mod , nums);
        int nmod = (mod + nums[i]) % 3;
        int take = nums[i] + rec(i + 1 , nmod ,nums);

        return dp[i][mod] = max(take , skip);        
    }
    int maxSumDivThree(vector<int>& nums) {
        memset(dp , -1 , sizeof(dp));
        return rec(0 , 0 , nums);
    }
};