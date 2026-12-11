class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int n=grid.size();
        int m= grid[0].size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
            }
        }
        int cnt=2;
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            if(r-1>=0 && grid[r-1][c]==1){
                grid[r-1][c]=1+grid[r][c];
                cnt = max(cnt,grid[r-1][c]);
                q.push({r-1,c});
            }
            if(c-1>=0 && grid[r][c-1]==1){
                grid[r][c-1]=1+grid[r][c];
                cnt = max(cnt,grid[r][c-1]);
                q.push({r,c-1});
            }
            if(r+1<n && grid[r+1][c]==1){
                grid[r+1][c]=1+grid[r][c];
                cnt = max(cnt,grid[r+1][c]);
                q.push({r+1,c});
            }
            if(c+1<m && grid[r][c+1]==1){
                grid[r][c+1]=1+grid[r][c];
                cnt = max(cnt,grid[r][c+1]);
                q.push({r,c+1});
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++){
                if(grid[i][j]==1){
                    return -1;
                }
            }
        }
        return cnt-2;
    }
};
