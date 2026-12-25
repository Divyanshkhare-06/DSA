class Solution {
public:
    bool bfstraversal(int n, int source, vector<vector<int>> adj, int destination){
        // visited array
        vector<int> vis(n, 0);
        vis[source] = 1;
        queue<int> q;
        q.push(source);
        while(!q.empty()){
            int vertex = q.front();
            q.pop();
            // no need to complete the traversal there is path fro source to destination
            if(vertex == destination) return true;
            for(auto it: adj[vertex]){
                if(!vis[it]){
                    vis[it] =1;
                    q.push(it);
                }
            }
        }
        // no path 
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        // covert the given edges in a adjacency list
        vector<vector<int>> adj(n);
        for(auto it: edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        // bfs traversl if destination lies in bfs of source then true else false
        return bfstraversal(n,source,adj,destination);
    }
};