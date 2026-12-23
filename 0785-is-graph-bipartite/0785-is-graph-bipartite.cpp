class Solution {
public:
bool check(int start ,int v, vector<vector<int>>& graph, vector<int>& color){
    color[start] = 0;
        queue<int> q;
        q.push(start);
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(int i =0 ;i < graph[node].size();i++){
                if(color[graph[node][i]] == -1)
                {
                    color[graph[node][i]] = !color[node];
                    q.push(graph[node][i]);
                }else if(color[node] == color[graph[node][i]])
                return false;
            }
        }
        return true;
}
    bool isBipartite(vector<vector<int>>& graph) {
        int v = graph.size();
        vector<int> color(v, -1);
       for(int i =0 ;i < v;i++){
        if(color[i] == -1){
            if(check(i, v, graph, color) == false)
            return false;
        }
       }
       return true;
    }
};