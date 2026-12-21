class Solution {
public:

void BFS(int sr, int sc, int inicolor, int newcolor, vector<vector<int>>& ans, vector<vector<int>>& image, int delrow[], int delcol[]){
    queue<pair<int, int>> q;
    int n = image.size();
    int m = image[0].size();
    q.push({sr,sc});
    ans[sr][sc] = newcolor;
    while(!q.empty()){
        int row = q.front().first;
        int col = q.front().second;
        q.pop();
        
        for(int i = 0;i < 4;i++){
            int nrow  = row + delrow[i];
            int ncol = col + delcol[i];
            if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && image[nrow][ncol] == inicolor && ans[nrow][ncol] != newcolor){
                ans[nrow][ncol] = newcolor;
                q.push({nrow,ncol});
            }
        }
    }
}
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int inicolor = image[sr][sc];
        int newcolor = color;
        vector<vector<int>> ans = image;
        int delrow[] = {-1,1,0,0};
        int delcol[] = {0,0,-1,1};

        BFS(sr, sc, inicolor, newcolor,ans, image, delrow, delcol );
return ans;
    }
};