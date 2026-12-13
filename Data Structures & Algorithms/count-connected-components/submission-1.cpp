class Solution {
   public:
    void dfs(vector<vector<int>>& adj, int u, vector<bool>& visited, int parent) {
        if (visited[u]) return;

        visited[u] = true;

        for (auto& v : adj[u]) {
            if (parent == v) continue;
            dfs(adj, v, visited, u);
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);

        for (auto& edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        vector<bool> visited(n, false);
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                dfs(adj, i, visited, -1);
                count++;
            }
        }
        return count;
    }
};
