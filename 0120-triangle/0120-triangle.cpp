class Solution {
public:
    int rec(int i , int j , vector<vector<int>>& triangle ,vector<vector<int>> &dp ){
        if(i >= triangle.size()){
            return 0;
        }
        if(dp[i][j] != INT_MAX) 
            return dp[i][j];
        int sum = triangle[i][j];
        
        return dp[i][j] = sum + min(rec(i + 1 , j , triangle , dp) , rec(i + 1 , j + 1 , triangle , dp));
        
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        vector<vector<int>> dp(n, vector<int>(n , INT_MAX));
        return rec(0 , 0  , triangle , dp);
    }
};