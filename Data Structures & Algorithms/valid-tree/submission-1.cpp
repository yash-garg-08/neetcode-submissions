class Solution {
   public:
    bool cycleDetechDFS(vector<vector<int>>& adj, int u, vector<bool>& visited, int parent) {
        visited[u] = true;

        for (auto& v : adj[u]) {
            if (v == parent) continue;
            if (visited[v]) return true;
            if (cycleDetechDFS(adj, v, visited, u)) return true;
        }
        return false;
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        int m = edges.size();
        if (m > n - 1) return false;

        vector<vector<int>> adj(n);

        for (auto& edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        vector<bool> visited(n, false);

        if (cycleDetechDFS(adj, 0, visited, -1)) return false;

        for (int i = 0; i < n; i++) {
            if (!visited[i]) return false;
        }
        return true;
    }
};
