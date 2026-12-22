class Solution {
public:
void DFS(int r , int c, vector<vector<int>>& vis, vector<vector<int>>& grid, int delrow[], int delcol[]){
    vis[r][c] = 1;
    int n = grid.size();
    int m = grid[0].size();
    for(int i = 0;i < 4;i++){
        int nrow = r + delrow[i];
        int ncol = c + delcol[i];
        if(nrow >= 0 && nrow <n && ncol >= 0 && ncol < m && grid[nrow][ncol] == 1 && vis[nrow][ncol]==0){
            DFS(nrow, ncol, vis, grid, delrow, delcol);
        } 
    }
}
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int delrow[] = {-1,1,0,0};
        int delcol[] = {0,0,-1,1};
        vector<vector<int>> vis(n, vector<int>(m,0));
        for(int j = 0;j < m;j++){
        if(vis[0][j] == 0 && grid[0][j] == 1){
            DFS(0,j, vis,grid, delrow, delcol);
        }
        if(grid[n-1][j] == 1 && vis[n-1][j] == 0){
            DFS(n-1 ,j , vis, grid, delrow, delcol);
        }
        }
        for(int i = 0;i < n;i++){
            if(grid[i][0] == 1 && vis[i][0] == 0)
            DFS(i, 0, vis, grid, delrow, delcol);
            if(grid[i][m-1] == 1 && vis[i][m-1] == 0)
            DFS(i, m-1, vis, grid, delrow, delcol);
        }
        int ans = 0;
        for(int i = 0;i < n;i++){
            for(int j = 0;j <m ;j++){
                if(grid[i][j] == 1 && vis[i][j] == 0)
                ans++;
            }
        }
        return ans;
    }
};