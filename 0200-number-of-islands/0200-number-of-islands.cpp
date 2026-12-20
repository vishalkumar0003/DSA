class Solution {
public:
void BFS(int row, int col, vector<vector<int>>& vis, vector<vector<char>>& grid){
    queue<pair<int,int>> q;
int n = grid.size();
int m = grid[0].size();
    vis[row][col] = 1;
    q.push({row,col});
    int delrow[] = {-1,1,0,0};
    int delcol[] = {0,0,-1,1};
    while(!q.empty()){
        int nrow = q.front().first;
        int ncol = q.front().second;
        q.pop();
       for(int i = 0;i < 4;i++){
        int nrow1 = nrow + delrow[i];
        int ncol1 = ncol + delcol[i];
        if(nrow1 >= 0 && nrow1 < n && ncol1 >= 0 && ncol1 < m && grid[nrow1][ncol1] == '1' && vis[nrow1][ncol1] == 0)
        {
            vis[nrow1][ncol1] = 1;
            q.push({nrow1,ncol1});
        }
       }
    }
}
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        vector<vector<int>> vis (n, vector<int>(m,0));
        for(int i = 0;i < n;i++){
        for(int j = 0;j < m;j++){
            if(vis[i][j] == 0 && grid[i][j] == '1'){
                BFS(i,j, vis, grid);
                ans++;
            }
        }
        }
        return ans;
    }
};