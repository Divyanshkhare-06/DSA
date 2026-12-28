class Solution {
public:
    bool isborder(int i, int j, int m, int n){
        if(i==0 || j==0 || i==m-1 || j==n-1) return true;
        else return false;
    }
    void bfs(int i, int j, vector<vector<int>>& grid,vector<vector<int>>& vis, int & visitedones){
        int m = grid.size();
        int n = grid[0].size();
        vis[i][j] = 1;
        visitedones++;
        queue<pair<int,int>> q;
        q.push({i,j});
        // for neighbours
        int delrow[] = {0,0,1,-1};
        int delcol[] = {1,-1,0,0};
        while(!q.empty()){
            auto a = q.front();
            int row = a.first;
            int col = a.second;
            q.pop();
            for(int it=0; it<4; it++){
                int newrow = row+delrow[it];
                int newcol = col+delcol[it];
                if(newrow>=0 && newrow<m && newcol>=0 && newcol<n && !vis[newrow][newcol] && grid[newrow][newcol]== 1){
                    vis[newrow][newcol] = 1;
                    visitedones++;
                    q.push({newrow,newcol});
                }
            }
        }
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m, vector<int> (n,0));
        int allones = 0;
        int visitedones = 0;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j]== 1) allones++;
                if(isborder(i,j,m,n) && !vis[i][j] && grid[i][j]==1){
                    bfs(i,j,grid,vis,visitedones);
                }
            }
        }
        return allones-visitedones;
    }
}; 

/*
removing the visited matrix by updating the original grid have to traverse twice
class Solution {
public:
    bool isborder(int i, int j, int m, int n){
        if(i==0 || j==0 || i==m-1 || j==n-1) return true;
        else return false;
    }
    void bfs(int i, int j, vector<vector<int>>& grid,int & visitedones){
        int m = grid.size();
        int n = grid[0].size();
        grid[i][j] = 0;
        visitedones++;
        queue<pair<int,int>> q;
        q.push({i,j});
        // for neighbours
        int delrow[] = {0,0,1,-1};
        int delcol[] = {1,-1,0,0};
        while(!q.empty()){
            auto a = q.front();
            int row = a.first;
            int col = a.second;
            q.pop();
            for(int it=0; it<4; it++){
                int newrow = row+delrow[it];
                int newcol = col+delcol[it];
                if(newrow>=0 && newrow<m && newcol>=0 && newcol<n && grid[newrow][newcol]== 1){
                    grid[newrow][newcol] = 0;
                    visitedones++;
                    q.push({newrow,newcol});
                }
            }
        }
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int allones = 0;
        int visitedones = 0;
        // first traversal to count all ones
        for(int p=0; p<m; p++){
            for(int w=0;w<n;w++){
                if(grid[p][w]==1) allones++;
            }
        }
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(isborder(i,j,m,n) &&  grid[i][j]==1){
                    bfs(i,j,grid,visitedones);
                }
            }
        }
        return allones-visitedones;
    }
}; */