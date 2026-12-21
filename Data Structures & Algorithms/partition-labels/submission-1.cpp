
class Solution {
   public:
    vector<int> partitionLabels(string s) {
        vector<pair<int, int>> intervals(26, {-1, -1});

        int n = s.length();

        // Store first and last occurrence of each character
        for (int i = 0; i < n; i++) {
            int idx = s[i] - 'a';

            if (intervals[idx].first == -1) {
                intervals[idx].first = i;
            }

            intervals[idx].second = i;
        }

        // Collect intervals
        vector<pair<int, int>> arr;

        for (auto& interval : intervals) {
            if (interval.first != -1) {
                arr.push_back(interval);
            }
        }

        // Sort by starting position
        sort(arr.begin(), arr.end());

        // Merge overlapping intervals
        vector<int> result;

        int start = arr[0].first;
        int end = arr[0].second;

        for (int i = 1; i < arr.size(); i++) {
            if (arr[i].first <= end) {
                end = max(end, arr[i].second);
            } else {
                result.push_back(end - start + 1);

                start = arr[i].first;
                end = arr[i].second;
            }
        }

        // Add the last partition
        result.push_back(end - start + 1);

        return result;
    }
};
