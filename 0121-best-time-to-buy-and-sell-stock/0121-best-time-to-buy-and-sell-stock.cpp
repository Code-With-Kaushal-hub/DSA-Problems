class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<int>ref;
        int mi=INT_MAX;
        for(int i=0;i<prices.size();i++){
            mi=min(mi,prices[i]);
            ref.push_back(mi);
        }
        int mxx=INT_MIN;
        int mx=INT_MIN;
        for(int i=prices.size()-1;i>=0;i--){
            mx=max(mx,prices[i]);
            mxx=max(mxx,mx-ref[i]);
        }
        return mxx;
    }
};