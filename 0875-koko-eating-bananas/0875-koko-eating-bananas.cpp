class Solution {
public:
    bool fun(vector<int>& piles,int k, int h){
        int hour=0;
        for(int i=0;i<piles.size();i++){
            if(piles[i]<=k){
                hour++;
            }
            else{
                hour+=piles[i]/k;
                if(piles[i]%k!=0){
                    hour++;
                }
            }
        }
        if(h<hour){
            return false;
        }
        return true;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int mx=*max_element(piles.begin(),piles.end());
        int l=1;
        int hi=mx;
        while(l<hi){
            int mid=l+(hi-l)/2;
            bool x=fun(piles,mid,h);
            if(x){
                hi=mid;
            }
            else{
                l=mid+1;
            }
        }
        return hi;
        
    }
};