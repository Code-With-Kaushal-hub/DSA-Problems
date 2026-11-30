class Solution {
public:
    int fun(int n,map<int,int>&m){
        if(n==0){
            return 1;
        }
        else if(n<0){
            return 0;
        }
        if(m.find(n)!=m.end()){
            return m[n];
        }
        m[n]=fun(n-1,m)+fun(n-2,m);
        return m[n];
    }
    int climbStairs(int n) {
        map<int,int>m;
        return fun(n,m);
    }
};