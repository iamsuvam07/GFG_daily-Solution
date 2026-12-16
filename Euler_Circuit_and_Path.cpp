class Solution {
  public:
    int isEulerCircuit(vector<vector<int>>& adj) {





        int n = adj.size();

        int odd = 0;

        for (int i = 0; i < n; i++) {
            if (adj[i].size() % 2 != 0) {
                odd++;
            }
        }

        vector<bool> vis(n, false);
        queue<int> q;

        int start = -1;

        for (int i = 0; i < n; i++) {
            if (!adj[i].empty()) {
                start = i;
                break;
            }
        }

        if (start == -1) return 2;

        q.push(start);
        vis[start] = true;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                if (!vis[v]) {
                    vis[v] = true;
                    q.push(v);
                }
            }
        }

        for (int i = 0; i < n; i++) {
            if (!adj[i].empty() && !vis[i]) {
                return 0;
            }
        }

        if (odd == 0) return 2;

        if (odd == 2) return 1;

        return 0;
 


    }
};