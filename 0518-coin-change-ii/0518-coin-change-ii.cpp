class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size();

        vector<vector<unsigned int>> dp(amount+1, vector<unsigned int>(n+1, 0));

        for(int i = 0; i <= n; i++) {
            dp[0][i] = 1;
        }

        for(int i = n-1; i >= 0; i--) {
            for(int j = 1; j <= amount; j++) {

                dp[j][i] = dp[j][i+1];

                if(j >= coins[i]) {
                    dp[j][i] += dp[j-coins[i]][i];
                }
            }
        }

        return dp[amount][0];
    }
};