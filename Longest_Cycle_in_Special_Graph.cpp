class Solution {
  public:
    int longestCycle(vector<vector<int>>& adj) {




        int n = adj.size();
        vector<int> vis(n, 0);
        vector<int> dist(n, 0);

        int ans = -1;

        for (int i = 0; i < n; i++) {
            if (vis[i]) continue;

            int node = i;
            int timer = 1;

            while (node != -1 && !vis[node]) {
                vis[node] = timer;
                dist[node] = timer;
                timer++;

                node = adj[node].empty() ? -1 : adj[node][0];
            }

            if (node != -1 && vis[node] > 0 && vis[node] < timer) {
                ans = max(ans, timer - vis[node]);
            }

            node = i;
            while (node != -1 && vis[node] > 0) {
                int next = adj[node].empty() ? -1 : adj[node][0];
                vis[node] = -1;
                node = next;
            }
        }

        return ans;
  


    }
};