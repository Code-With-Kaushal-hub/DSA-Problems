class Solution {
public:
    void sortColors(vector<int>& nums) {
        int l=0;
        int r=0;
        int k=0;
       
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                
                l++;
            }
            else if(nums[i]==2){
            
                r++;
            }
            else{
                k++;
            }
        }
        for(int i=0;i<nums.size();i++){
            if(l!=0){
                nums[i]=0;
                l--;
            }
            else if(k!=0){
                nums[i]=1;
                k--;
            }
            else if(r!=0){
                nums[i]=2;
                r--;
            }
        }
    }
};