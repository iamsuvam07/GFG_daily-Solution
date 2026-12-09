class Solution {
  public:
    int findMinCycle(vector<vector<vector<int>>>& adj) {




        int n = adj.size();
        const int INF = 1e9;

        vector<vector<int>> dist(n, vector<int>(n, INF));
        vector<vector<int>> edge(n, vector<int>(n, INF));

        for (int u = 0; u < n; u++) {
            for (auto &e : adj[u]) {
                int v = e[0];
                int w = e[1];

                dist[u][v] = min(dist[u][v], w);
                edge[u][v] = min(edge[u][v], w);
            }
        }

        int ans = INF;

        for (int k = 0; k < n; k++) {

            for (int i = 0; i < k; i++) {
                for (int j = i + 1; j < k; j++) {
                    if (dist[i][j] != INF &&
                        edge[i][k] != INF &&
                        edge[k][j] != INF) {

                        ans = min(ans,
                            dist[i][j] + edge[i][k] + edge[k][j]);
                    }
                }
            }

            // Update shortest paths
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    if (dist[i][k] != INF &&
                        dist[k][j] != INF) {

                        dist[i][j] = min(dist[i][j],
                            dist[i][k] + dist[k][j]);
                    }
                }
            }
        }

        return ans;
  
    }
};