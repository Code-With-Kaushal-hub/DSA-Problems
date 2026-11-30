class Solution {
public:
    
    int fun(vector<int>& coins, int amount,vector<int>&dp){
        if(amount<0){
            return INT_MAX;
        }
        if(amount==0){
            return 0;
        }
        int mi=INT_MAX;
        if(dp[amount]!=-1){
            return dp[amount];
        }
        for(int i:coins){
          int p=fun(coins,amount-i,dp);
          if(p!=INT_MAX){
              mi=min(mi,1+p);
          }
           
        }
        dp[amount]=mi;
        return mi;
    }
    int coinChange(vector<int>& coins, int amount) {
        vector<int>dp(amount+1,-1);
        int c=fun(coins,amount,dp);

        if(c==INT_MAX){
            return -1;
        }
        return c;
    }
};