class Solution {
public:
    bool dfs(vector<int>& vis, vector<int>& pathVis, vector<vector<int>>& adj, int i,vector<int>& ans){
        pathVis[i]=1;
        vis[i]=1;
        for(auto it : adj[i]) {
            if(!vis[it]) {
                if(dfs(vis, pathVis, adj, it,ans)) {
                    return true;
                }
            }
            else if(pathVis[it]) {
                
                return true;
            }
        }
        ans.push_back(i);
        pathVis[i] = 0;
        return false;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> ans;
        vector<vector<int>> adj(numCourses);
        vector<int> vis(numCourses,0);
        vector<int> pathVis(numCourses,0);
        int s = prerequisites.size();
        for(int i=0;i<s;i++){
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        for(int i=0;i<numCourses;i++){
            if(!vis[i]){
                if(dfs(vis,pathVis,adj,i,ans)){
                    return {};
                }
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
