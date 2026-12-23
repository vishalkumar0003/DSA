class Solution {
public:
void DFS(int r, int c, vector<vector<int>>& vis, vector<vector<char>>& grid, int delrow[], int delcol[]){
    vis[r][c] = 1;
    int n = grid.size();
    int m = grid[0].size();
    for(int i = 0;i < 4;i++){
        int nrow = r + delrow[i];
        int ncol = c + delcol[i];
        if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && vis[nrow][ncol] == 0 && grid[nrow][ncol] == '1')
        DFS(nrow, ncol, vis, grid, delrow, delcol);
    }
}
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        int delrow[] = {-1,1,0,0};
        int delcol[] = {0,0,-1,1};

        vector<vector<int>> vis(n, vector<int>(m,0));
        for(int i = 0;i < n;i++){
            for(int j = 0;j< m;j++){
                if(vis[i][j] == 0 && grid[i][j] == '1'){
                    ans++;
                    DFS(i,j,vis,grid, delrow, delcol);
                }
            }
        }
        return ans;
    }
};