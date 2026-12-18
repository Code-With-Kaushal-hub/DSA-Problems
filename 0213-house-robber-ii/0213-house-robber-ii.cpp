class Solution {
public:
    int fun(vector<int>& nums,int i,int j){
        int prev1=nums[i];
        int prev2=max(nums[i],nums[i+1]);
        int result=prev2;
        for(int k=i+2;k<=j;k++){
            result=max(nums[k]+prev1,prev2);
            prev1=prev2;
            prev2=result;
        }
        return result;
    }
    int rob(vector<int>& nums) {
        
        int n=nums.size();
        if(n==1){
            return nums[0];
        }
        if(n==2){
            return max(nums[0],nums[1]);
        }
        
       return max(fun(nums,0,n-2),fun(nums,1,n-1));
    }
};