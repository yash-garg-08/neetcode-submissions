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
        t.assign(n, vector<int>(n + 1, -1));
        return solve(nums, 0, -1);

        // vector<int> dp(n + 1, 0);
        // // state def: dp[i] represent the Longest Increasing Subsequence upto index i
        // dp[0] = 0;
        // dp[1] = 1;
        // int currMax = nums[0];
        // int maxSubSeq = 1;

        // for (int i = 2; i < n; i++) {
        //     if (nums[i - 1] > currMax) {
        //         dp[i] = dp[i - 1] + 1;
        //     } else {
        //         dp[i] = 1;
        //     }
        //     currMax = nums[i - 1];
        //     maxSubSeq = max(maxSubSeq, dp[i]);
        // }
        // return maxSubSeq;
    }
};
