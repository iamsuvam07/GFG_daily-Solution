class Solution {
  public:
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {

int V = adj.size();


vector<vector<int>> ans(V);

for (int u = 0; u < V; u++) {
    
    vector<bool> vis(V, false);

                function<void(int)> dfs = [&](int node) {
                    for (int v : adj[node]) {
                        if (!vis[v]) {
                            vis[v] = true;
                            dfs(v);
                        }
                    }
                };

                dfs(u);

                for (int v = 0; v < V; v++) {
                    if (vis[v]) {
                        ans[v].push_back(u);
                    }
                }
}


return ans;


    }
};