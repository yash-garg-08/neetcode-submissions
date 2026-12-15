class Solution {
   public:
    int n;
    vector<int> t;
    int solve(vector<int>& nums, int i) {
        if (i == n - 1) return 0;
        int mini = INT_MAX;

        if(t[i] != -1) return t[i];

        for (int j = 1; j <= nums[i] && i + j < n; j++) {
            if (solve(nums, i + j) != INT_MAX) {
                int curr = 1 + solve(nums, i + j);
                mini = min(mini, curr);
            }
        }
        return t[i] = mini;
    }

    int jump(vector<int>& nums) {
        n = nums.size();
        t.assign(n, -1);
        return solve(nums, 0);
    }
};
