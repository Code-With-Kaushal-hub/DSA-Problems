class Solution {
public:
    int fun(vector<vector<int>>& matrix,int i,int j,int n,int m,vector<vector<int>>&dp){
        
        if(0>i||i>=n||0>j||j>=m){

           return INT_MAX;
        }
        if(i==n-1){
            return matrix[i][j];
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
         return dp[i][j]=matrix[i][j]+ min({fun(matrix,i+1,j-1,n,m,dp),fun(matrix,i+1,j,n,m,dp),fun(matrix,i+1,j+1,n,m,dp)});
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        int mii=INT_MAX;
        vector<vector<int>>dp(n,vector<int>(m,-1));
        for(int i=0;i<m;i++){
            dp[n-1][i]=matrix[n-1][i];
            if(n==1){
            mii=min(mii,dp[n-1][i]);}
        }
        for(int i=n-2;i>=0;i--){
        for(int j=0;j<m;j++){
            int mi=INT_MAX;
            if(0<=i+1&&i+1<n&&0<=j-1&&j-1<m){
                 mi=min(mi,dp[i+1][j-1]);
                
            }
            if(0<=i+1&&i+1<n&&0<=j+1&&j+1<m){
                  mi=min(mi,dp[i+1][j+1]);
                  
            }
            if(0<=i+1&&i+1<n&&0<=j&&j<m){
                   mi=min(mi,dp[i+1][j]);
                 
            }
            dp[i][j]=matrix[i][j]+mi;
            if(i==0){
                mii=min(mii,dp[i][j]);
            }
           
        }}
        return mii;
    }
};