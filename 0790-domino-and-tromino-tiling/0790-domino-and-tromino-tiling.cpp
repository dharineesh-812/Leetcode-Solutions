class Solution {
public:
    const int mod = 1e9 + 7;
    int dp[1002];

    int rec(int i , int n){
        if(i <= 1)
            return 1;
        if(i == 2)
            return 2;
        if(i == 3)
            return 5;
        if(dp[i] != -1)
            return dp[i];
        return dp[i] = (2 * rec(i - 1 , n) + long(rec(i - 3 , n)) % mod) % mod;
    }
    int numTilings(int n) {
        memset(dp , -1 , sizeof(dp));
        return rec(n , n);
    }
};