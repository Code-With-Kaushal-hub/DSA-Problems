class Solution {
public:
    bool fun(vector<int>& nums,int k,vector<int>&dp){
        if(k==nums.size()-1){
            return true;
        }
        for(int i=1;i<=nums[k];i++){
            if(dp[k+i]!=-1){
               if(dp[k+i]==1){
                return 1;
            }}
            else{
                if(fun(nums,k+i,dp)==1){
                    return 1;
               }
            }
            
            
        }
        dp[k]=0;
        return dp[k];
    }
    bool canJump(vector<int>& nums) {
        vector<int>dp(nums.size()+1,-1);
        return fun(nums,0,dp);
    }
};