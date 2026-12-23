class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        vector<vector<int>> ans = grid;
        queue<pair<pair<int,int>,int>> q;
        int n = grid.size();
        int m = grid[0].size();
      
        for(int i = 0;i <n;i++){
            for(int j = 0;j < m;j++){
                if(grid[i][j] == 2){
                    q.push({{i,j}, 0});
                }
            }
        }
        int tm = 0;
        int delrow[] = {-1,1,0,0};
        int delcol[] = {0,0,-1,1};
        while(!q.empty()){
            int r = q.front().first.first;
            int c = q.front().first.second;
            tm = q.front().second;
            q.pop();
for(int i = 0;i < 4;i++){
    int nrow = r + delrow[i];
    int ncol = c + delcol[i];
    if(nrow >=0 && nrow < n && ncol >= 0 && ncol <m && grid[nrow][ncol] == 1 && ans[nrow][ncol] != 2){
        ans[nrow][ncol] = 2;
        q.push({{nrow, ncol}, tm+1});
    }
}
        }
        for(int i = 0;i < n;i++){
            for(int j = 0;j < m;j++){
                if(ans[i][j] == 1)
                return -1;
            }
        }
        return tm;
    }
};