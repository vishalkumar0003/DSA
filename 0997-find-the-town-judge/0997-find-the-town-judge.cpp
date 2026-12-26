class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        if(n == 1 || n == 0)
        return n;
        vector<vector<int>> adj(n+1);
        for(int i = 0;i < trust.size();i++){
            int u = trust[i][0];
            int v = trust[i][1];
            adj[u].push_back(v);
        }
        vector<int> Indeg(n+1, 0);
        vector<int> Outdeg(n+1, 0);
        for(int i = 0;i < adj.size();i++){
         for(int j = 0;j < adj[i].size();j++){
            Indeg[adj[i][j]]++;
            if(adj[i][j])
            Outdeg[i]++;
         }
        }
       
        for(int i = 0;i < n+1;i++){
            if(Indeg[i] == n-1 && Outdeg[i] == 0)
            return i;
        }
        return -1;
    }
};