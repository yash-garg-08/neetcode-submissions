class Solution {
   public:
    vector<vector<int>> t;

    bool solve(vector<int>& nums, int idx, int k) {
        if (k == 0) {
            return true;
        }

        if (idx == nums.size()) {
            return false;
        }

        if (t[idx][k] != -1) {
            return t[idx][k];
        }

        // skip
        bool skip = solve(nums, idx + 1, k);

        // take
        bool take = false;

        if (nums[idx] <= k) {
            take = solve(nums, idx + 1, k - nums[idx]);
        }

        return t[idx][k] = skip || take;
    }

    bool canPartition(vector<int>& nums) {
        int totalSum = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            totalSum += nums[i];
        }

        if (totalSum % 2 == 1) return false;

        t.assign(n, vector<int>((totalSum / 2) + 1, -1));

        return solve(nums, 0, totalSum / 2);
    }
};
