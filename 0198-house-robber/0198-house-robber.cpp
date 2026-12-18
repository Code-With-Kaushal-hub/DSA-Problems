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
        int n=nums.size();
        if(n==1){
            return nums[0];
        }
        if(n==2){
            return max(nums[0],nums[1]);
        }
        dp[1]=nums[0];
        dp[2]=max(nums[0],nums[1]);
        cout<<dp[1]<<dp[2];
        for(int i=3;i<=n;i++){
            dp[i]=max(nums[i-1]+dp[i-2],dp[i-1]);
            cout<<dp[i]<<",";
        }
        return dp[n];
    }
};