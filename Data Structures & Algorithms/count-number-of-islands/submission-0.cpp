class Solution {
public:
    void dfs(vector<vector<char>>& grid,vector<vector<int>>& vis,int i, int j){
        int n=grid.size();
        int m= grid[0].size();
        if(i<0 || i>=n || j<0 || j>=m){
            return;
        }
        if(vis[i][j]==1 || grid[i][j]=='0'){
            return;
        }
        vis[i][j]=1;
        dfs(grid,vis,i+1,j);
        dfs(grid,vis,i-1,j);
        dfs(grid,vis,i,j+1);
        dfs(grid,vis,i,j-1);
        return;
    }
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m= grid[0].size();
        int cnt=0;
        vector<vector<int>> vis(n, vector<int>(m,-1));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(vis[i][j]!=-1 || grid[i][j]=='0'){
                    continue;
                }else{
                    dfs(grid,vis,i,j);
                    cnt++;
                }
            }
        }
        return cnt;
    }
};
