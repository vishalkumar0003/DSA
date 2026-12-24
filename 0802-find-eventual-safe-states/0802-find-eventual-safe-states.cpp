class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int v = graph.size();
        vector<vector<int>> adj(v);
        vector<int> Indeg(v, 0);
        for(int i =0 ;i < v;i++){
            for(int j = 0;j < graph[i].size();j++){
                adj[graph[i][j]].push_back(i);
            }
        }
        for(int i =0 ;i < v;i++){
            for(int j = 0;j < adj[i].size();j++){
                Indeg[adj[i][j]]++;
            }

        }
        queue<int> q;
        for(int i = 0;i <v;i++){
            if(Indeg[i] == 0)
            q.push(i);
        }
        vector<int> ans;

        while(!q.empty()){
            int node = q.front();
            q.pop();
            ans.push_back(node);
            for(int i =0;i < adj[node].size();i++){
                Indeg[adj[node][i]]--;
                if(Indeg[adj[node][i]] == 0)
                q.push(adj[node][i]);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};