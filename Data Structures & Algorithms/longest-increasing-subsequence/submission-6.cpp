class Solution {
   public:
    int n;
    vector<vector<int>> t;
    int solve(vector<int>& nums, int idx, int prevMax) {
        if (idx == n) {
            return 0;
        }

        if (prevMax != -1 && t[idx][prevMax] != -1) {
            return t[idx][prevMax];
        }

        int skip = solve(nums, idx + 1, prevMax);
        int take = 0;
        if (prevMax == -1 || nums[idx] > nums[prevMax]) {
            take = 1 + solve(nums, idx + 1, idx);
        }

        if (prevMax != -1) {
            t[idx][prevMax] = max(skip, take);
        }

        return max(skip, take);
    }

    int lengthOfLIS(vector<int>& nums) {
        n = nums.size();
        // t.assign(n, vector<int>(n + 1, -1));
        // return solve(nums, 0, -1);

        vector<int> dp(n, 1);
        // state def: dp[i] represent the Longest Increasing Subsequence for value at i(nums[i])
        int maxLis = 1;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (nums[j] < nums[i]) {
                    dp[i] = max(1 + dp[j], dp[i]);
                    maxLis = max(maxLis, dp[i]);
                }
            }
        }

        return maxLis;
    }
};
