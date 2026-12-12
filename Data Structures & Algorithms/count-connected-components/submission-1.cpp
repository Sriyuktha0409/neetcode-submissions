class Solution {
public:
    void dfs(vector<int>& vis,  vector<vector<int>>& adj, int i){
        vis[i]=1;
        for(auto it : adj[i]) {
            if(!vis[it]) {
                dfs(vis, adj, it);
            }
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        int cnt=0;
        vector<vector<int>> adj(n);
        vector<int> vis(n,0);
        for(int i=0;i<edges.size();i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(vis,adj,i);
                cnt++;
            }
        }
        return cnt;
    }
};
