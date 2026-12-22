class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
       vector<int> pro(nums.size(),0);
        vector<int> po(nums.size(),0);
       int pr=1;
       for(int i=nums.size()-1;i>=0;i--){
           pro[i]=pr;
           pr=nums[i]*pr;
           
       }
       int bac=1;
       for(int i=0;i<=nums.size()-1;i++){
           pro[i]=bac*pro[i];
           bac=bac*nums[i];
       }
    
       return pro;
    }
};