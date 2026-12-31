class Solution {
public:
    bool bfs(vector<vector<int>>& graph,queue<pair<int,int>>& q, vector<int>& colors){
        while(!q.empty()){
            int node = q.front().first;
            int color = q.front().second;
            q.pop();
            for(auto adjnode : graph[node]){
                if(colors[adjnode]==-1){
                    if(color==1){
                        colors[adjnode] = 0;
                        q.push({adjnode,0});
                    }
                    else{
                        colors[adjnode] = 1;
                        q.push({adjnode,1});
                    }
                }
                else if(colors[adjnode]==color) return false;
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        queue<pair<int,int>> q;
        vector<int> colors(n,-1);
        for(int i=0; i<n; i++){
            if(colors[i]==-1){
                q.push({i,0});
                if(!bfs(graph,q,colors)) return false;
            }
        }
        return true;
    }
};