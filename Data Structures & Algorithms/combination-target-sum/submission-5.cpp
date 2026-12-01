class Solution {
   public:
    void solve(int idx, vector<int>& nums, int target, vector<int> curr, set<vector<int>>& res) {
        if (target == 0) {
            res.insert(curr);
            return;
        }
        if (idx >= nums.size()) return;

        for (int i = idx; i < nums.size(); i++) {
            if (nums[i] > target) break;
            // pick
            curr.push_back(nums[i]);
            solve(i, nums, target - nums[i], curr, res);
            curr.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        set<vector<int>> res;
        vector<int> curr;
        solve(0, nums, target, curr, res);

        vector<vector<int>> ans;

        for (const auto& vec : res) {
            ans.push_back(vec);
        }
        return ans;
    }
};
