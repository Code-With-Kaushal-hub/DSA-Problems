class Solution {
public:
    int count=0;
    void bfs(vector<vector<int>>& grid,vector<vector<int>>& visited, queue<vector<int>>&q,int n,int m){
        
         
         vector<int>n_row={1,-1,0,0},n_col={0,0,1,-1};
        while(!q.empty()){
            bool mark=false;
            int p=q.size();
            for(int i=0;i<p;i++){
            vector<int>node=q.front();
            
            int row=node[0];
            int col=node[1];
            
            q.pop();
            for(int i=0;i<4;i++){
                int newr=row+n_row[i];
                int newc=col+n_col[i];
                if(newr>=0&&newr<n&&newc>=0&&newc<m&&grid[newr][newc]==1&&visited[newr][newc]==-1){
                     q.push({newr,newc});
                     visited[newr][newc]=1;
                     mark =true;
                }
            }

            }
           
            if(mark){
                  count++;
            }
                
            
         
           
           
        }

    }
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> visited(n,vector<int>(m,-1));
        queue<vector<int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                    visited[i][j]=1;
                }
            }
        }
        bfs(grid,visited,q,n,m);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1&&visited[i][j]==-1){
                    return -1;
                }
            }
        }
        return count;
    }
};