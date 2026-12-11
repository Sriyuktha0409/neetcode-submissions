class Solution {
public:
    void dfs(vector<vector<int>>& heights,vector<vector<int>>& ocean,int i,int j){
        int m=heights.size();
        int n=heights[0].size();
        ocean[i][j]=1;
        if(i-1>=0 && ocean[i-1][j]!=1 && heights[i-1][j]>=heights[i][j]){
            dfs(heights,ocean,i-1,j);
        }
        if(i+1<m && ocean[i+1][j]!=1 && heights[i+1][j]>=heights[i][j]){
            dfs(heights,ocean,i+1,j);
        }
        if(j-1>=0 && ocean[i][j-1]!=1 && heights[i][j-1]>=heights[i][j]){
            dfs(heights,ocean,i,j-1);
        }
        if(j+1<n && ocean[i][j+1]!=1 && heights[i][j+1]>=heights[i][j]){
            dfs(heights,ocean,i,j+1);
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m=heights.size();
        int n=heights[0].size();
        vector<vector<int>> ans;
        vector<vector<int>> pac(m, vector<int>(n,0));
        vector<vector<int>> atl(m, vector<int>(n,0));
        for(int i=0;i<n;i++){
            dfs(heights,pac,0,i);
            dfs(heights,atl,m-1,i);
        }
        for(int i=0;i<m;i++){
            dfs(heights,pac,i,0);
            dfs(heights,atl,i,n-1);
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(pac[i][j]==1 && atl[i][j]==1){
                    ans.push_back({i,j});
                }
            }
        }
        return ans;
    }
};
