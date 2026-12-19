class Solution {
   public:
    typedef pair<int, int> P;
    int n;

    int prims(vector<vector<P>>& adj) {
        // {wt, node}
        priority_queue<P, vector<P>, greater<P>> minHeap;

        minHeap.push({0, 0});

        vector<bool> inMst(adj.size(), false);

        int sum = 0;

        while (!minHeap.empty()) {
            int weight = minHeap.top().first;
            int node = minHeap.top().second;

            minHeap.pop();

            if (inMst[node]) continue;

            inMst[node] = true;
            sum += weight;

            for (auto& v : adj[node]) {
                int neighbour = v.first;
                int neighbour_wt = v.second;

                if (inMst[neighbour] != true) {
                    minHeap.push({neighbour_wt, neighbour});
                }
            }
        }

        return sum;
    }

    int minCostConnectPoints(vector<vector<int>>& points) {
        n = points.size();
        vector<vector<P>> adj(n);

        for (int i = 0; i < n; i++) {
            int x_i = points[i][0];
            int y_i = points[i][1];
            for (int j = i + 1; j < n; j++) {
                int x_j = points[j][0];
                int y_j = points[j][1];

                int dist = abs(x_i - x_j) + abs(y_i - y_j);

                adj[i].push_back({j, dist});
                adj[j].push_back({i, dist});
            }
        }
        return prims(adj);
    }
};
