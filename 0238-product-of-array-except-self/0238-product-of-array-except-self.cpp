class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
       vector<int> pro(nums.size(),0);
        vector<int> po(nums.size(),0);
       int pr=1;
       for(int i=nums.size()-1;i>0;i--){
           pr=nums[i]*pr;
           pro[i]=pr;
       } 
       int bac=1;
       for(int i=0;i<nums.size()-1;i++){
           po[i]=pro[i+1]*bac;
           bac=bac*nums[i];
       }
       po[nums.size()-1]=bac;
       return po;
    }
};