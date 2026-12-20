class Solution {
public:
void DFS(int node, vector<int>& visited, vector<vector<int>>& adj){
    visited[node] = 1;
    for(int i = 0;i < adj[node].size();i++){
        if(visited[i] ==0 && adj[node][i] == 1)
        DFS(i , visited, adj);
    }
}
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n  = isConnected.size();
int ans = 0;
        vector<int> visited(n,0);
        for(int i = 0;i < n;i++){
            if(visited[i] == 0){
                DFS(i, visited, isConnected);
                ans++;
            }
        }
        return ans;
    }
};