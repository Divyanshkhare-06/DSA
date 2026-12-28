class Solution {
public:
    void bfs(vector<vector<int>>& grid, queue<pair<int,int>> &q, int & counter, int &min){
        int m = grid.size();
        int n = grid[0].size();
        int delrow[] = {1,-1,0,0};
        int delcol[] = {0,0,1,-1};
        int flag = 0; 
        while(!q.empty()){ 
            int q_el = q.size();
            for(int z=0; z<q_el; z++){
                auto a = q.front();
                int row = a.first;
                int col = a.second;
                 q.pop();
                 for(int it=0; it<4; it++){
                    int newrow = row+delrow[it];
                    int newcol = col+delcol[it];
                     if(newrow>=0 && newrow<m && newcol>=0 && newcol<n && grid[newrow][newcol]==1){
                        grid[newrow][newcol] = 0;
                        q.push({newrow,newcol});
                        flag = 1;
                        counter++;
                    }
                }
            }
            if(flag==1){
                min++;
                flag =0;
            }
        }
    }
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,int>> q;
        int freshoranges = 0;
        int counter =0;
        int min = 0;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
                if(grid[i][j]==1){
                    freshoranges++;
                }
            }
        }
        bfs(grid,q,counter,min);
        if(counter!=freshoranges) return -1;
        else{
            return min;
        }
    }
};