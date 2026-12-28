class Solution {
    private: 
     void bfs(int sr, int sc, int color, vector<vector<int>> & image, vector<vector<int>>& vis, int src_clr){
        int m = image.size();
        int n = image[0].size();
        vis[sr][sc] = 1;
        image[sr][sc] = color;
        queue<pair<int,int>> q;
        q.push({sr,sc});
        while(!q.empty()){
            auto a = q.front();
            int row = a.first;
            int col = a.second;
            q.pop();
            // neighbours
            int delrow[] = {0,0,1,-1};
            int delcol[] = {1,-1,0,0};
            for(int i=0; i<4; i++){
                int newrow = row + delrow[i];
                int newcol = col + delcol[i];
                if(newrow>=0 && newrow<m && newcol>=0 && newcol<n && image[newrow][newcol]== src_clr && !vis[newrow][newcol]){
                    vis[newrow][newcol] = 1;
                    image[newrow][newcol] = color;
                    q.push({newrow,newcol});
                }
            }
        }
     }
public:
    
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int row = image.size();
        int col = image[0].size();
        int src_clr = image[sr][sc];
        vector<vector<int>> vis(row , vector<int> (col,0));
        bfs(sr,sc,color,image,vis,src_clr);
        return image;
    }
};