class Solution {
public:
    int dp[10004];
    int rec(int i , vector<int>& nums){
        if(i >= nums.size() - 1)
            return true;
        if(dp[i] != -1)
            return dp[i];
        for(int j = 1;j <= nums[i];j++){
            if(rec(i + j , nums))
                return dp[i] = true;
        }
        return dp[i] = false;
    }
    bool canJump(vector<int>& nums) {
        memset(dp , -1 , sizeof(dp));
        if(nums.size() == 1)
            return true;
        return rec(0 , nums);
    }
};