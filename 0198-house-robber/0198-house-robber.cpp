class Solution {
public:
    int fun(vector<int>& nums,int n,vector<int>&dp){
         if(n<0){
            return 0;
         }
         if(dp[n]!=-1){
            return dp[n];
         }
         int x=fun(nums,n-2,dp)+nums[n];
         int y=fun(nums,n-1,dp);
         return dp[n]=max(x,y);
    }
    int rob(vector<int>& nums) {
        vector<int> dp(nums.size()+1,-1);
        return fun(nums,nums.size()-1,dp);
    }
};