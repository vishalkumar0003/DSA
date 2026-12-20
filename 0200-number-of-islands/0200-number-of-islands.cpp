class Solution {
public:
void BFS(int i, int j,vector<vector<int>>& vis, vector<vector<char>>& grid ){
    queue<pair<int,int>> q;
    vis[i][j] = 1;
    q.push({i,j});
    int delrow[] = {1,-1,0,0};
    int delcol[] = {0,0,-1,1};
    int n = grid.size();
    int m = grid[0].size();
    while(!q.empty()){
        int row = q.front().first;
        int col = q.front().second;
        q.pop();
        for(int k = 0;k < 4;k++){
            int nrow = row + delrow[k];
            int ncol = col + delcol[k];
            if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && vis[nrow][ncol] == 0 && grid[nrow][ncol] == '1'){
                vis[nrow][ncol] = 1;
                q.push({nrow,ncol});
            }
        }
    }

}
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        vector<vector<int>> vis(n, vector<int>(m,0));
    for(int i = 0;i < n;i++){
        for(int j = 0;j  < m;j++){
            if(grid[i][j] == '1' && vis[i][j] == 0){
                BFS(i,j, vis, grid);
                ans++;
            }
        }
    }
    return ans;
    }
};