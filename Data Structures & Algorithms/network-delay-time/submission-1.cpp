class Solution {
   public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // [[[v1, d1], [v2, d2]], [[...],[...]...], [...]]
        vector<vector<vector<int>>> adj(n);

        for (int i = 0; i < times.size(); i++) {
            adj[times[i][0] - 1].push_back({times[i][1] - 1, times[i][2]});
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
        vector<int> minPath(n, INT_MAX);

        minPath[k - 1] = 0;
        minHeap.push({0, k - 1});

        while (!minHeap.empty()) {
            int dist = minHeap.top().first;
            int node = minHeap.top().second;

            minHeap.pop();

            if (dist > minPath[node]) continue;

            for (auto& v : adj[node]) {
                int adjNode = v[0];
                int adjDist = v[1];

                if (dist + adjDist < minPath[adjNode]) {
                    minHeap.push({dist + adjDist, adjNode});
                    minPath[adjNode] = dist + adjDist;
                }
            }
        }

        int maxi = 0;

        for (int i = 0; i < n; i++) {
            if (minPath[i] == INT_MAX) return -1;

            maxi = max(maxi, minPath[i]);
        }

        return maxi;
    }
};
