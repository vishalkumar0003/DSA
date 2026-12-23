class Solution {
public:
bool check(int node ,int col, vector<vector<int>>& graph, vector<int>& color){
    color[node] = col;
    for(int i = 0;i < graph[node].size();i++){
        if(color[graph[node][i]] == -1){
            if(check(graph[node][i], !col, graph, color) == false)
            return false;
        }else if(color[graph[node][i]] == col)
        return false;
    }
    return true;
}
    bool isBipartite(vector<vector<int>>& graph) {
        int v = graph.size();
        vector<int> color(v, -1);
       for(int i =0 ;i < v;i++){
        if(color[i] == -1){
            if(check(i, 0, graph, color) == false)
            return false;
        }
       }
       return true;
    }
};