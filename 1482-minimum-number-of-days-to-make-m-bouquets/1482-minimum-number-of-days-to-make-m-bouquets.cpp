class Solution {
public:
    bool fun(vector<int>&bloomDay, int day,int m, int k){
        int hour=0;
        int flower=k;
        for(int i=0;i<bloomDay.size();i++){
            if(bloomDay[i]<=day){
                flower--;
                if(flower==0){
                    m--;
                    flower=k;
                }
                if(m==0){return true;}
            }
            else{
                flower=k;
            }
        }
        if(m==0){
            return true;
        }
        return false;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        if((unsigned long long)m*k>bloomDay.size()){
            return -1;
        }
        int mx=*max_element(bloomDay.begin(),bloomDay.end());
        int l=1;
        int hi=mx;
        while(l<hi){
            int mid=l+(hi-l)/2;
            bool x=fun(bloomDay,mid,m,k);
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