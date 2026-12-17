class Solution {
public:
    static bool comp(const vector<int> &val1,const vector<int> &val2){
         return val2[1]>val1[1];
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
         sort(intervals.begin(),intervals.end(),comp);
        int lastEndTime=intervals[0][1];
        
        int c=0;

        for(int i=1;i<intervals.size();i++){
             if(intervals[i][0]<lastEndTime){
                c++;
             }
             else{
                lastEndTime=intervals[i][1];
                
             }
        }
        return c;
    }
};