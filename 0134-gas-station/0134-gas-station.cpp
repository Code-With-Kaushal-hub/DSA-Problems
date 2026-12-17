class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int gassum=0,costsum=0;
        for(int i=0;i<gas.size();i++){
            gassum=gassum+gas[i];
            costsum=costsum+cost[i];
        }
        if(gassum<costsum){
            return -1;
        }
        int start=0;
        int currgas=0;
        for(int i=0;i<gas.size();i++){
            currgas=currgas+gas[i]-cost[i];
            if(currgas<0){
                start=i+1;
                currgas=0;
            }
        }
        return start;
    }
};