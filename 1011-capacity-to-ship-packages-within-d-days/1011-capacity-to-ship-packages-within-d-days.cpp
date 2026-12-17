class Solution {
public:
    bool fun(vector<int>& weights,int capacity, int days){
        int curr_fill=0;
        int curr_day=0;
        for(int i=0;i<weights.size();i++){
            if(curr_fill+weights[i]>capacity){
                curr_day++;
                curr_fill=weights[i];
            }
            else{
                curr_fill+=weights[i];
            }
        }
        curr_day++;
        if(curr_day>days){
            return false;
        }
        return true;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int sum=0;
        int mx=*max_element(weights.begin(),weights.end());
        for(int i:weights){
            sum+=i;
        }
        int l=mx;
        int h=sum;
        while(l<h){
            int mid=l+(h-l)/2;
            bool x=fun(weights,mid,days);
            if(x){
                h=mid;
            }
            else{
                l=mid+1;
            }
        }
        return h;
    }
};