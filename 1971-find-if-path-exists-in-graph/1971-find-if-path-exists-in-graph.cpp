class Solution {
public:
void DFS(int node, vector<int>& vis,vector<vector<int>>& adj){
vis[node] = 1;
for(int i = 0;i < adj[node].size();i++){
    if(!vis[adj[node][i]])
    DFS(adj[node][i] , vis, adj);
}

}
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        for(int i = 0;i < edges.size();i++){
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);

        }
    vector<int> vis(n, 0);
    
        DFS(source, vis, adj);
    
    for(int i = 0;i < n;i++){
        if(vis[destination] == 1)
        return true;
    }
    return false;
    }
};