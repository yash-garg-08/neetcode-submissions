class Solution {
   public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<vector<int>>> adj(n);

        for (int i = 0; i < flights.size(); i++) {
            int u = flights[i][0];
            int v = flights[i][1];
            int w = flights[i][2];

            adj[u].push_back({v, w});
        }

        vector<int> result(n, INT_MAX);
        result[src] = 0;

        queue<pair<int, int>> q;
        q.push({src, 0});

        int steps = 0;

        while (!q.empty() && steps <= k) {
            int size = q.size();

            // Store distances from the previous BFS level
            vector<int> temp = result;

            while (size--) {
                int u = q.front().first;
                int w = q.front().second;
                q.pop();

                for (auto& neighbour : adj[u]) {
                    int neighbour_node = neighbour[0];
                    int neighbour_weight = neighbour[1];

                    if (w + neighbour_weight < temp[neighbour_node]) {
                        temp[neighbour_node] = w + neighbour_weight;

                        q.push({neighbour_node, w + neighbour_weight});
                    }
                }
            }

            result = temp;
            steps++;
        }

        return result[dst] == INT_MAX ? -1 : result[dst];
    }
};