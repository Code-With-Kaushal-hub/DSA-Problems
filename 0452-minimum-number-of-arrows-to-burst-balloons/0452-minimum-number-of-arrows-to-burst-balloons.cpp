class Solution {
public:
    static bool comp(const vector<int> &val1,const vector<int> &val2){
         return val2[1]>val1[1];
    }
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(),points.end(),comp);
        int c=0;
        int end=points[0][1];
        for(int i=1;i<points.size();i++){
            if(points[i][0]<=end){
                
            }
            else{
                c++;
                end=points[i][1];
            }
            

            
        }
        return c+1;
    }
};