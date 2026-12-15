class Solution {
   public:
    int n;
    vector<int> dp;
    bool solve(vector<int>& nums, int i) {
        if (i == n - 1) return true;
        if (i >= n) return false;

        if (dp[i] != -1) return dp[i];

        if (nums[i] == 0) return dp[i] = false;

        for (int j = 1; j <= nums[i]; j++) {
            if (solve(nums, i + j)) {
                return dp[i] = true;
            }
        }
        return dp[i] = false;
    }

    bool canJump(vector<int>& nums) {
        n = nums.size();
        dp.assign(n, -1);
        return solve(nums, 0);
    }
};
