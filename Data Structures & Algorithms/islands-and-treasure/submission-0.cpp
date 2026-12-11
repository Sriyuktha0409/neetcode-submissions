class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int n=grid.size();
        int m= grid[0].size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            if(r-1>=0 && grid[r-1][c]==INT_MAX){
                grid[r-1][c]=1+grid[r][c];
                q.push({r-1,c});
            }
            if(c-1>=0 && grid[r][c-1]==INT_MAX){
                grid[r][c-1]=1+grid[r][c];
                q.push({r,c-1});
            }
            if(r+1<n && grid[r+1][c]==INT_MAX){
                grid[r+1][c]=1+grid[r][c];
                q.push({r+1,c});
            }
            if(c+1<m && grid[r][c+1]==INT_MAX){
                grid[r][c+1]=1+grid[r][c];
                q.push({r,c+1});
            }
        }
    }
};
