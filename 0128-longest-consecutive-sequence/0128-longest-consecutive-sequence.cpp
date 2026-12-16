class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>s;
        for(int i:nums){
            s.insert(i);
        }int mx=0;
        for(int i:s){
            if(s.find(i-1)==s.end()){
                int count=1;
                int x=i;
                while(s.find(x+1)!=s.end()){
                    count++;
                    x++;
                }
                mx=max(mx,count);
            }
        }
        return mx;
    }
};