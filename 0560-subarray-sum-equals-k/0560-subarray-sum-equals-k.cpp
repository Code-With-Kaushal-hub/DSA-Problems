class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        vector<int>pre(nums.size(),0);
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            pre[i]=sum;
        }
        unordered_map<int,int>m;
        int count=0;

        for(int j=0;j<nums.size();j++){
            if(pre[j]==k){
                count++;
            }
            int val=pre[j]-k;
            if(m.count(val)){
                count+=m[val];
            }
            
            m[pre[j]]++;
        }
        return count;
    }
};