class Solution {
   public:
    void solve(int idx, vector<int> nums, vector<int> curr, set<vector<int>>& dup_check,
               vector<vector<int>>& res) {
        if (idx == nums.size()) {
            sort(curr.begin(), curr.end());
            if (dup_check.find(curr) != dup_check.end()) return;
            res.push_back(curr);
            dup_check.insert(curr);
            return;
        }

        // not pick
        solve(idx + 1, nums, curr, dup_check, res);

        // pick
        curr.push_back(nums[idx]);
        solve(idx + 1, nums, curr, dup_check, res);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> curr;
        set<vector<int>> dup_check;
        vector<vector<int>> res;

        solve(0, nums, curr, dup_check, res);

        return res;
    }
};
