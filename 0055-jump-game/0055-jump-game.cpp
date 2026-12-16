class Solution {
public:
    bool fun(vector<int>& nums,int i, vector<int>&dp){
        if(i==nums.size()-1){
            return true;
        }
        else if(i>nums.size()-1){
            return false;
        }
        for(int j=1;j<=nums[i];j++){
            if(dp[i+j]!=-1){
                if(dp[i+j]==1){
                    return 1;
                }
            }
            else if(fun(nums,i+j,dp)){
                dp[i+j]=true;
                return dp[i+j];
            }
        }
        dp[i]=false;
        return dp[i];
        
    }
    bool canJump(vector<int>& nums) {
        vector<int>dp(nums.size()+1,-1);
        return fun(nums,0,dp);
    }
};