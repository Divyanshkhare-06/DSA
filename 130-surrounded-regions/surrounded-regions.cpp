class Solution {
public:
    void bfs(vector<vector<char>>& board,queue<pair<int,int>> &q){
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
                if(newrow>=0 && newrow<m && newcol>=0 && newcol<n && board[newrow][newcol]== 'O'){
                    q.push({newrow,newcol});
                    board[newrow][newcol] = 'o';
                }
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        queue<pair<int,int>> q;
        // do a traversal and push all boundary O
        for(int i=0; i<m; i++){
            if(board[i][0] == 'O'){
                q.push({i,0});
                board[i][0] = 'o';
            }
            if(board[i][n-1]=='O'){
                q.push({i,n-1});
                board[i][n-1] = 'o';
            }
        }
        for(int j=1; j<n-1; j++){
            if(board[0][j]=='O'){
                q.push({0,j});
                board[0][j] = 'o';
            }
            if(board[m-1][j]=='O'){
                q.push({m-1,j});
                board[m-1][j] = 'o';
            }
        }
        bfs(board,q);
        // now we have all those O marked as visited which can never be captured
        // traversal to mark unvisited O as X
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(board[i][j]=='O'){
                    board[i][j] = 'X';
                }
                if(board[i][j]=='o'){
                    board[i][j] = 'O';
                }
            }
        }
    }
};

/*
class Solution {
public:
    void dfs(int i, int j, vector<vector<char>>& board){
        board[i][j] = 'o';
        int m = board.size();
        int n = board[0].size();
        // neighbours
        int delrow[] = {0,0,1,-1};
        int delcol[] = {1,-1,0,0};
            // check neighbours
            for(int it=0; it<4; it++){
                int newrow = i+delrow[it];
                int newcol = j+delcol[it];
                if(newrow>=0 && newrow<m && newcol>=0 && newcol<n && board[newrow][newcol]== 'O'){
                    board[newrow][newcol] = 'o';
                    dfs(newrow,newcol,board);
                }
            }
        
    }
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        // do a traversal only at boundary push O and mark them as o
        for(int i=0; i<m; i++){
            if(board[i][0] == 'O'){
                dfs(i,0,board);
            }
            if(board[i][n-1] == 'O'){
                dfs(i,n-1,board);
            }
        }
        for( int j=1; j<n-1; j++){
            if(board[0][j]=='O'){
                dfs(0,j,board);  
            }
            if(board[m-1][j]=='O'){
                dfs(m-1,j,board);
            }
        }
        // now we have all those O marked as visited which can never be captured
        // traversal to mark unvisited O as X
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(board[i][j]=='O'){
                    board[i][j] = 'X';
                }
                if(board[i][j]=='o'){
                    board[i][j] = 'O';
                }
            }
        }
    }
}; */
