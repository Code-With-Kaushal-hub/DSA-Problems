class Solution {
public:
    void dfs(int source,vector<vector<int>>& isConnected,vector<int>& visited,int n){
        visited[source]=1;
        for(int i=0;i<n;i++){
            if(isConnected[source][i]==1&&visited[i]==0){
                dfs(i,isConnected,visited,n);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        int m=isConnected[0].size();
        vector<int>visited(n,0);
        int count=0;
        for(int i=0;i<n;i++){
                if(visited[i]==0){
                    dfs(i,isConnected,visited,n);
                    count++;
                }
                
            
        }
        return count;
    }
};