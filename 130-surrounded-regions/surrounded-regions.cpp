class Solution {
public:
    void bfs(vector<vector<char>>& board,queue<pair<int,int>> &q, vector<vector<int>> &vis){
        int m = board.size();
        int n = board[0].size();
        // neighbours
        int delrow[] = {0,0,1,-1};
        int delcol[] = {1,-1,0,0};
        while(!q.empty()){
            auto a = q.front();
            int row = a.first;
            int col = a.second;
            q.pop();
            // check neighbours
            for(int it=0; it<4; it++){
                int newrow = row+delrow[it];
                int newcol = col+delcol[it];
                if(newrow>=0 && newrow<m && newcol>=0 && newcol<n && !vis[newrow][newcol] && board[newrow][newcol]== 'O'){
                    q.push({newrow,newcol});
                    vis[newrow][newcol] = 1;
                }
            }
        }
    }
    bool isboundary(int i, int j, int m, int n){
        if(i==0 || j==0 || i==m-1 || j==n-1){
            return true;
        }
        return false;
    }
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<int>> vis(m, vector<int> (n,0));
        queue<pair<int,int>> q;
        // do a traversal and push all boundary O
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(board[i][j] == 'O' && isboundary(i,j,m,n)){
                    q.push({i,j});
                    vis[i][j] = 1;
                }
            }
        }
        bfs(board,q,vis);
        // now we have all those O marked as visited which can never be captured
        // traversal to mark unvisited O as X
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(board[i][j]=='O' && !vis[i][j]){
                    board[i][j] = 'X';
                }
            }
        }
    }
};