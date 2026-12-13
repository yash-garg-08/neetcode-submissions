class DSU {
   public:
    vector<int> parent;
    vector<int> rank;

    // Initializing DSU
    DSU(int n) {
        parent.resize(n + 1);
        rank.resize(n + 1);

        for (int i = 1; i <= n; i++) {
            parent[i] = i;
            rank[i] = 0;
        }
    }

    // finding parent
    int find(int x) {
        if (parent[x] == x) return x;

        // Path compression
        return parent[x] = find(parent[x]);
    }

    void Union(int x, int y) {
        int x_parent = find(x);
        int y_parent = find(y);

        // If both of them have same parent then it means they are already in a same set
        // and have a Union
        if (x_parent == y_parent) return;

        if (rank[x_parent] > rank[y_parent]) {
            // if rank of x's parent is greater then y's then make y's parent equal to x's parent
            parent[y_parent] = x_parent;
        } else if (rank[x_parent] < rank[y_parent]) {
            // if rank of y's parent is greater then x's then make x's parent equal to y's parent
            parent[x_parent] = y_parent;
        } else {
            // if both of them have same rank then do anything and increase the rank of assigned
            // parent
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }
    }
};

class Solution {
   public:
    bool dfs(unordered_map<int, vector<int>>& adj, int u, int v, vector<bool>& visited) {
        visited[u] = true;

        if (u == v) return true;

        for (auto& ngbr : adj[u]) {
            // if (visited[ngbr]) continue;
            if (!visited[ngbr] && dfs(adj, ngbr, v, visited)) {
                return true;
            }
        }

        return false;
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();

        // unordered_map<int, vector<int>> adj;

        // for (int i = 0; i < n; i++) {
        //     int u = edges[i][0];
        //     int v = edges[i][1];
        //     vector<bool> visited(n, false);

        //     if (adj.find(u) != adj.end() && adj.find(v) != adj.end() && dfs(adj, u, v, visited))
        //     {
        //         return edges[i];
        //     }

        //     adj[u].push_back(v);
        //     adj[v].push_back(u);
        // }

        // return {};

        //=============DSU approach(better)======================//

        DSU dsu(n);

        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            // if both u and v already have same parent then why we are making a new edge
            // between them, it will cause a cycle therefore, return that edge
            if (dsu.find(u) == dsu.find(v)) return edge;

            // if no edge exists between them then create an edge by doing their union
            dsu.Union(u, v);
        }

        return {};
    }
};
