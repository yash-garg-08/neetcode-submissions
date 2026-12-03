class Solution {
   public:

    vector<int> dp;

    int solve(vector<int>& nums, int i) {
        if (i >= nums.size()) {
            return 0;
        }

        if(dp[i] != -1){
            return dp[i];
        }

        return dp[i] = max(solve(nums, i + 2), solve(nums, i + 3)) + nums[i];
    }

    int rob(vector<int>& nums) {
        dp.assign(nums.size(), -1);
        return max(solve(nums, 0), solve(nums, 1)); 
    }
};
