class Solution {
public:
void DFS(int r , int c, vector<vector<int>>& vis, vector<vector<char>>& board, int delrow[], int delcol[]){
    vis[r][c] = 1;
    int n  = board.size();
    int m = board[0].size();
    for(int i = 0;i < 4;i++){
        int nrow = r + delrow[i];
        int ncol = c + delcol[i];
        if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && board[nrow][ncol] == 'O' && vis[nrow][ncol] == 0){
            DFS(nrow, ncol, vis, board, delrow, delcol);
        }
    }
}
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        int delrow[] = {-1,1,0,0};
        int delcol[] = {0,0,-1,1};
        vector<vector<int>> vis(n, vector<int>(m,0));
        for(int j = 0;j < m;j++){
            if(vis[0][j] == 0 && board[0][j] == 'O'){
                DFS(0,j,vis, board, delrow, delcol);
            }
            if(vis[n-1][j] == 0 && board[n-1][j] == 'O'){
                DFS(n-1, j, vis, board, delrow, delcol);
            }
        }
        for(int i =0 ;i < n;i++){
            if(vis[i][0] == 0 && board[i][0] == 'O'){
                DFS(i, 0, vis, board, delrow, delcol);
            }
            if(vis[i][m-1] == 0 && board[i][m-1] == 'O'){
                DFS(i, m-1, vis, board, delrow, delcol);
            }
        }
for(int i =0;i < n;i++){
    for(int j = 0;j < m;j++){
        if(board[i][j] == 'O' && vis[i][j] == 0){
            board[i][j] = 'X';
        }
    }
}
    }
};