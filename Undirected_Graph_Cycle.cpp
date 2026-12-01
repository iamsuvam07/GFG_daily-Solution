class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
int V = adj.size();

vector<bool> visited(V, false);

for (int i = 0; i < V; i++) {
    if (!visited[i]) {
        queue<pair<int, int>> q;
        
        
        visited[i] = true;
        
        q.push({i, -1});
        
        while ( !q.empty()) {
            int node = q.front().first;
            int parent = q.front().second;
            q.pop();
            
            
            for (int neighbor : adj[node]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push({neighbor, node});
                }
                
                else if (neighbor != parent) {
                    return true;
                }
            }
        }
    }
}


return false;
    }
};