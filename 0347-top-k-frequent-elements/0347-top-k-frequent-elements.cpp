class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int i:nums){
            mp[i]++;
        }
        priority_queue<vector<int>>pq;
        for(auto i:mp){
            pq.push({i.second,i.first});
        }
        vector<int> ans;
        for(int i=0;i<k;i++){
             ans.push_back(pq.top()[1]);
             pq.pop();
        }
        return ans;

    }
};