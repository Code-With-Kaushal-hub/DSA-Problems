class Solution {
public:
   int fun(vector<int>& nums,int i,int j){
        int prev1=nums[i];
        int prev2=max(nums[i],nums[i+1]);
        int  result=prev2;
        for(int k=i+2;k<=j;k++){
            
                result=max(nums[k]+prev1,prev2);
                prev1=prev2;
                prev2=result;
            
            
        }
        
        return result;
   }
    int rob(vector<int>& nums) {
        if(nums.size()==1){
            return nums[0];
        }
        if(nums.size()==2){
            return max(nums[0],nums[1]);
        }
       return max(fun(nums,0,nums.size()-2),fun(nums,1,nums.size()-1));
    }
};
