class Solution {
   public:
    vector<int> parent, sz;
    int findParent(int i) {
        if (parent[i] == i) {
            return i;
        }
        return parent[i] = findParent(parent[i]);
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        parent.resize(n + 1);
        sz.resize(n + 1, 1);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
        }
        for (int i = 0; i < n; i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            if(findParent(u)==findParent(v)){
                return {u,v};
            }else{
                int pu = findParent(u);
                int pv = findParent(v);
                if(sz[pu]<sz[pv]){
                    parent[pu]=pv;
                    sz[pv]+=sz[pu];
                }else{
                    parent[pv]=pu;
                    sz[pu]+=sz[pv];
                }
            }
        }
        return {};
    }
};
