class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int mi=INT_MAX;
        int l=0;
        int sum=0;
        
        for(int i=0;i<nums.size();i++){
            if(sum+nums[i]>=target){
                mi=min(mi,i-l+1);
                sum=sum+nums[i];
                while(sum-nums[l]>=target){
                    sum=sum-nums[l];
                    l++;
                    mi=min(mi,i-l+1);
                }
            }
            else{
                sum=sum+nums[i];
            }
        }
        if(mi==INT_MAX){
            return 0;
        }
        return mi;
    }
};