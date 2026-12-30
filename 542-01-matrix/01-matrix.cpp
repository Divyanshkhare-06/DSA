class Solution {
public:
    void bfs(vector<vector<int>>& mat,vector<vector<int>>& res,queue<pair<pair<int,int>,int>>& q){
        int m = mat.size();
        int n = mat[0].size();
        // neighbours
        int delrow[] = {1,-1,0,0};
        int delcol[] = {0,0,1,-1};
        while(!q.empty()){
            auto a = q.front();
            int row = a.first.first;
            int col = a.first.second;
            int dis = a.second;
            q.pop();
            // updating the res matrix
            res[row][col] = dis;
            // visiting the neighbours
            for(int it=0; it<4; it++){
                int newrow = row + delrow[it];
                int newcol = col + delcol[it];
                if(newrow>=0 && newrow<m && newcol>=0 && newcol<n && mat[newrow][newcol]==1){
                    int newdis = dis+1;
                    q.push({{newrow,newcol},newdis});
                    mat[newrow][newcol] = 2;
                }
            }
        }
    }
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        queue<pair<pair<int,int>,int>> q;
        // as the mat entries only 0 and 1 once processed i will update them to be 2 this will result in saving space complexity as i will not have to use a separate visited matrix
        vector<vector<int>> res(m, vector<int> (n,0));
        // first traversal to push all zeroes in queue
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(mat[i][j]==0){
                    q.push({{i,j},0});
                    mat[i][j] = 2;
                }
            }
        }
        // bfs call
        bfs(mat,res,q);
        return res;
    }
};