class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
       
        int n = grid.size();
        int m = grid[0].size();
         if(n == 1 && m == 1 && grid[0][0] == 1)
         return -1;
         if(n == 1 && m == 1 && grid[0][0] == 0)
         return 0;
        
        int delrow[] = {-1,0,1,0};
        int delcol[] = {0,1,0,-1};
         queue<pair<pair<int,int> ,int>> q;
    vector<vector<int>> vis(n, vector<int>(m,0));
    for(int i = 0;i < n;i++){
        for(int j = 0;j < m;j++){
            if(grid[i][j] == 2)
            {
                q.push({{i,j}, 0});
                vis[i][j] = 2;
            }
        }
    }
   
int tm;
    while(!q.empty()){
int r = q.front().first.first;
int c = q.front().first.second;
 tm = q.front().second;
q.pop();
for(int i = 0;i < 4;i++){
    int nrow = r + delrow[i];
    int ncol = c + delcol[i];
    if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && grid[nrow][ncol] == 1 && vis[nrow][ncol] != 2){
        vis[nrow][ncol] = 2;
        q.push({{nrow,ncol}, tm+1});
    }
}
    }
    for(int i = 0;i < n;i++){
        for(int j = 0;j <m;j++){
            if(vis[i][j] != 2 && grid[i][j] == 1)
            return -1;
           
        }
    }
    return tm;
    }
};