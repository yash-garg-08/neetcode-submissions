class Solution {
   public:
    vector<vector<int>> dp;
    int solve(vector<int>& nums, int l, int r) {
        if (l > r) return 0;

        if (dp[l][r] != -1) return dp[l][r];

        dp[l][r] = 0;

        for (int i = l; i <= r; i++) {
            int coins = nums[l - 1] * nums[i] * nums[r + 1];
            coins += solve(nums, l, i - 1) + solve(nums, i + 1, r);
            dp[l][r] = max(dp[l][r], coins);
        }

        return dp[l][r];
    }

    int maxCoins(vector<int>& nums) {
        // nums.insert(nums.begin(), 1);
        // nums.push_back(1);

        int n = nums.size();

        vector<int> newNums(n + 2, 1);

        for (int i = 0; i < n; i++) {
            newNums[i + 1] = nums[i];
        }

        dp.assign(n + 2, vector<int>(n + 2, -1));

        return solve(newNums, 1, newNums.size() - 2);
    }
};
