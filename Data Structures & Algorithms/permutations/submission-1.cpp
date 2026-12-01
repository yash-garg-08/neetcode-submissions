class Solution {
   public:
    void solve(vector<int>& nums, unordered_set<int>& s, vector<int>& curr, vector<vector<int>>& arr) {
        if (curr.size() == nums.size()) {
            arr.push_back(curr);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (s.find(nums[i]) != s.end()) continue;
            // do
            s.insert(nums[i]);
            curr.push_back(nums[i]);
            // explore
            solve(nums, s, curr, arr);
            // undo
            s.erase(nums[i]);
            curr.pop_back();
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        unordered_set<int> s;
        vector<int> curr;
        vector<vector<int>> res;

        solve(nums, s, curr, res);
        return res;
    }
};
