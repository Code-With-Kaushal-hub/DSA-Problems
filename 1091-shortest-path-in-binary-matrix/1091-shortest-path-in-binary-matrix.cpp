class Solution {
public:
    int ans=INT_MAX;
    void bfs(vector<vector<int>>& grid, vector<vector<int>>&visited,int i,int j,int n,int m){
        if(grid[i][j]==1){
            return;
        }
        visited[i][j]=1;
        queue<vector<int>>q;
        q.push({i,j,1});
        vector<int>n_row={1,-1,0,0,1,-1,1,-1},n_col={0,0,1,-1,1,-1,-1,1};
        
        while(!q.empty()){
            vector<int>node=q.front();
            int row=node[0];
            int col=node[1];
            int c=node[2];
            q.pop();
            int mark=false;
            for(int i=0;i<8;i++){
                int newr=row+n_row[i];
                int newc=col+n_col[i];
                if(newr>=0&&newr<n&&newc>=0&&newc<m&&grid[newr][newc]==0&&visited[newr][newc]==-1){
                     q.push({newr,newc,c+1});
                     visited[newr][newc]=1;
                     mark=true;
                }

            }
            if(mark==false&&row==n-1&&col==m-1){
                 ans=min(ans,c);
            }
        }
        
    }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> visited(n,vector<int>(m,-1));
        bfs(grid,visited,0,0,n,m);
        if(ans==INT_MAX){
            return -1;
        }
        return ans;
    }
};