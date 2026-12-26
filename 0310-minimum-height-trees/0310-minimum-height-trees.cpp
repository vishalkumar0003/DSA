class Solution {
public:

    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {

        if(n == 1)
        return {0};
        vector<int> ans;
        vector<vector<int>> adj(n);
        for(int i = 0;i < edges.size();i++){
            int u = edges[i][1];
            int v = edges[i][0];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> deg(n, 0);
        queue<int> q;
        for(int i = 0;i < n;i++){
            deg[i] = adj[i].size();
            if(deg[i] == 1)
            q.push(i);
        }
        while(n > 2){
            int sx = q.size();
            n = n - sx;
            for(int i = 0;i < sx;i++){
                int node = q.front();
                q.pop();
                for(int j = 0;j < adj[node].size();j++){
                    deg[adj[node][j]]--;
                    if(deg[adj[node][j]] == 1)
                    q.push(adj[node][j]);
                }
            }
        }
     
        while(!q.empty()){
            ans.push_back(q.front());
            q.pop();
        }return ans;
    }
};