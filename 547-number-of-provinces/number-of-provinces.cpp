class Solution {
public:
    void bfstraversal(int i, vector<vector<int>> &isConnected, vector<int> &vis){
        vis[i] = 1;
        for(int j=0; j<isConnected.size(); j++){
            if(isConnected[i][j]==1 && !vis[j]){
                bfstraversal(j,isConnected,vis);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<int> vis(n,0);
        int provinces = 0;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                provinces++;
                bfstraversal(i,isConnected,vis);
            }
        }
        return provinces;

    }
};