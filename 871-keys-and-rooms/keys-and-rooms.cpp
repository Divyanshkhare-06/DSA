class Solution {
public:
    void dfs(int room, vector<vector<int>>& rooms,vector<int>& vis){
        vis[room] = 1;
        for(int i=0; i<rooms[room].size(); i++){
            if(!vis[rooms[room][i]]){
                dfs(rooms[room][i],rooms,vis);
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<int> vis(n,0);
        dfs(0,rooms,vis);
        for(int j=0; j<n; j++){
            if(vis[j]==0){
                return false;
            }
        }
        return true;
    }
};