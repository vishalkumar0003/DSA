class Solution {
public:
void DFS(int row, int col, vector<vector<int>>& vis, vector<vector<char>>& grid){
    vis[row][col] = 1;
    int n = grid.size();
    int m = grid[0].size();
    int delrow[] = {-1,1,0,0};
    int delcol[] = {0,0,-1,1};

    for(int i = 0;i < 4;i++){
        int nrow = row + delrow[i];
        int ncol = col + delcol[i];
        if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && vis[nrow][ncol] == 0 && grid[nrow][ncol] == '1'){
            DFS(nrow, ncol, vis, grid);
        }
    }
}
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for(int i =0 ;i < n;i++){
            for(int j = 0; j < m;j++){
                if(grid[i][j] == '1' && vis[i][j] == 0){
                    ans++;
                    DFS(i,j, vis, grid);
                }
            }
        }
        return ans;
    }
};