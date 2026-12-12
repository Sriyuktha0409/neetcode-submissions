class Solution {
public:
    bool dfs(vector<int>& vis, int parent, vector<vector<int>>& adj, int i){
        vis[i]=1;
        for(auto it : adj[i]) {
            if(!vis[it]) {
                if(dfs(vis, i, adj, it)) {
                    return true;
                }
            }
            else if(it!=parent) {
                return true;
            }
        }
        return false;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        if(n == 0 || edges.size() != n-1) {
            return false;
        }
        vector<vector<int>> adj(n);
        vector<int> vis(n,0);
        for(int i=0;i<edges.size();i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        if(dfs(vis,-1,adj,0)){
            return false;
        }
        for (int i = 0; i < n; i++) {
            if(!vis[i]){
                return false;
            }
        }
        return true;
    }
};
