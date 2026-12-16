class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int,int>m;
        for(int i:nums){
            m[i]++;
        }
        int x=0,y=0;
        for(auto i:m){
            if(i.second>x){
                x=i.second;
                y=i.first;
            }
        }
        return y; 
    }
};