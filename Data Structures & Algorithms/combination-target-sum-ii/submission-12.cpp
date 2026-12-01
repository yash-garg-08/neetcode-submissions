class Solution {
public:

    void pickNotPick(vector<int>& candidates, int target, int idx, vector<int> curr, set<vector<int>>& s){
        if(target == 0){
            s.insert(curr);
            return;
        }

        if(idx == candidates.size() || candidates[idx] > target) return;

        int next = idx+1;
        while(next < candidates.size() && candidates[next] == candidates[idx]){
            next++;
        }

        // not pick
        pickNotPick(candidates, target, next, curr, s);

        //pick
        curr.push_back(candidates[idx]);
        pickNotPick(candidates, target - candidates[idx], idx+1, curr, s);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());

        set<vector<int>> s;
        vector<int> curr;

        pickNotPick(candidates, target, 0, curr, s);

        vector<vector<int>> ans;

        for (const auto& vec : s) {
            ans.push_back(vec);
        }
        return ans;
    }
};
