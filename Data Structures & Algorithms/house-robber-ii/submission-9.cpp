class Solution {
   public:
    vector<int> dp;
    int solve(int idx, vector<int>& nums) {
        if (idx >= nums.size()) {
            return 0;
        }

        if (dp[idx] != -1) {
            return dp[idx];
        }

        return dp[idx] = max(solve(idx + 2, nums), solve(idx + 3, nums)) + nums[idx];
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];
        vector<int> nums1(nums.begin() + 1, nums.end());
        vector<int> nums2(nums.begin(), nums.end() - 1);

        dp.assign(nums1.size(), -1);
        int s1 = max(solve(0, nums1), solve(1, nums1));

        dp.assign(nums2.size(), -1);
        int s2 = max(solve(0, nums2), solve(1, nums2));

        return max(s1, s2);
    }
};
