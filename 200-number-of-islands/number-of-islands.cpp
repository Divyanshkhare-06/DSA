class Solution {
public:
    void bfs(int i, int j,vector<vector<char>>& grid,vector<vector<int>> &vis){
        int m = grid.size();
        int n = grid[0].size();
        vis[i][j] = 1;
        queue<pair<int,int>> q;
        q.push({i,j});
        while(!q.empty()){
            auto a = q.front();
            int row = a.first;
            int col = a.second;
            q.pop();
            // neighbours
            // row,col    row,col+1   row,col-1  row-1,col    row+1,col
            int delrow[] = {0,0,-1,+1};
            int delcol[] = {+1,-1,0,0};
            for(int it = 0; it<4; it++){
                int newrow = row+delrow[it];
                int newcol = col+delcol[it];
                 if(newrow >=0 && newrow<m && newcol>=0 && newcol<n && grid[newrow][newcol]=='1' && !vis[newrow][newcol]){
                        vis[newrow][newcol] = 1;
                        q.push({newrow,newcol});
                    }
            }
            
        }
       
    }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        int islands = 0;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j]=='1' && !vis[i][j]){
                    islands++;
                    bfs(i,j,grid,vis);
                }
            }
        }
        return islands;
    }
};