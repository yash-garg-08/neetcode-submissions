class Solution {
   public:
    int n;
    vector<vector<int>> t;
    int solve(vector<int>& nums, int idx, int prevMax) {
        if (idx == n) {
            return 0;
        }

        if (t[idx][prevMax + 1] != -1) {
            return t[idx][prevMax + 1];
        }

        int skip = solve(nums, idx + 1, prevMax);
        int take = 0;
        if (prevMax == -1 || nums[idx] > nums[prevMax]) {
            take = 1 + solve(nums, idx + 1, idx);
        }

        return t[idx][prevMax + 1] = max(skip, take);
    }

    int lengthOfLIS(vector<int>& nums) {
        n = nums.size();
        t.assign(n, vector<int>(n + 1, -1));
        return solve(nums, 0, -1);
    }
};
