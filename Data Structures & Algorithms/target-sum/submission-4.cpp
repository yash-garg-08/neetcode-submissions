class Solution {
   public:
    unordered_map<string, int> t;
    vector<vector<int>> dp;
    int S;
    int solve(vector<int>& nums, int target, int i, int sum) {
        if (i >= nums.size()) {
            if (sum == target) {
                return 1;
            } else {
                return 0;
            }
        }

        // string key = to_string(i) + '_' + to_string(sum);

        // if (t.count(key)) {
        //     return t[key];
        // }

        if (dp[i][sum + S] != -1) {
            return dp[i][sum + S];
        }

        int add = solve(nums, target, i + 1, sum + nums[i]);
        int sub = solve(nums, target, i + 1, sum - nums[i]);

        // return t[key] = add + sub;

        return dp[i][sum + S] = add + sub;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();

        S = accumulate(nums.begin(), nums.end(), 0);

        dp.assign(n, vector<int>(2 * S + 1, -1));

        return solve(nums, target, 0, 0);
    }
};
