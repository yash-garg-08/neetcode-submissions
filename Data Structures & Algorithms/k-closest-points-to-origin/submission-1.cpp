class Solution {
   public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        // Max-heap storing {squared_distance, {x, y}}
        priority_queue<pair<long long, vector<int>>> maxHeap;

        for (const auto& pt : points) {
            long long distSq = 1LL * pt[0] * pt[0] + 1LL * pt[1] * pt[1];
            maxHeap.push({distSq, pt});

            // Keep only the k closest points by kicking out the farthest one
            if (maxHeap.size() > k) {
                maxHeap.pop();
            }
        }

        vector<vector<int>> result;
        while (!maxHeap.empty()) {
            result.push_back(maxHeap.top().second);  // Extract the {x, y} vector
            maxHeap.pop();
        }
        return result;
    }
};
