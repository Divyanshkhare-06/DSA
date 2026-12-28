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

// delrow and delcol should be initialized outside the while loop they are going to be same 
// if we remove the vis and keep check with modified image it can work 
// image[newrow][newcol] == src_clr only this will suffice as once coloured it will never satisfy this condition. the isue arises when src_clr == color handle it separately and return image as it is.
/*class Solution {
    private: 
     void bfs(int sr, int sc, int color, vector<vector<int>> & image,int src_clr){
        int m = image.size();
        int n = image[0].size();
        image[sr][sc] = color;
        queue<pair<int,int>> q;
        q.push({sr,sc});
        // neighbours
            int delrow[] = {0,0,1,-1};
            int delcol[] = {1,-1,0,0};
        while(!q.empty()){
            auto a = q.front();
            int row = a.first;
            int col = a.second;
            q.pop();
            
            for(int i=0; i<4; i++){
                int newrow = row + delrow[i];
                int newcol = col + delcol[i];
                if(newrow>=0 && newrow<m && newcol>=0 && newcol<n && image[newrow][newcol]== src_clr){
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
        if(src_clr == color) return image;
        bfs(sr,sc,color,image,src_clr);
        return image;
    }
};*/