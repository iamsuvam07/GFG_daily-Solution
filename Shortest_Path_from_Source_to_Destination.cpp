class Solution {
  public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj, int src, int dest) {

        int n = adj.size();

        vector<long long> dist(n + 1, LLONG_MAX);

        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;

        dist[dest] = 0;
        pq.push({0, dest});

        while (!pq.empty()) {

            auto [d, u] = pq.top();
            pq.pop();

            if (d != dist[u])
                continue;

            for (auto &e : adj[u - 1]) {

                int v = e[0];
                int w = e[1];

                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }

        if (dist[src] == LLONG_MAX)
            return {-1};

        vector<int> ans;
        vector<bool> visited(n + 1, false);

        int u = src;
        ans.push_back(u);
        visited[u] = true;

        while (u != dest) {

     sort(adj[u - 1].begin(), adj[u - 1].end());

            bool found = false;

   for (auto &e : adj[u - 1]) {

                int v = e[0];
                int w = e[1];

                if (!visited[v] &&
                    dist[u] == dist[v] + w) {

      ans.push_back(v);
                    visited[v] = true;
                    u = v;
                    found = true;
                    break;
                }
            }

            if (!found)
                return {-1};
        }

        return ans;
 

        
    }
};