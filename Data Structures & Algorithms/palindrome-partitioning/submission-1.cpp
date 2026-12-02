class Solution {
   public:
    bool checkPalindrom(string p) {
        int i = 0;
        int j = p.length() - 1;

        if (j == 0) return true;

        while (i <= j) {
            if (p[i] != p[j]) return false;
            i++;
            j--;
        }

        return true;
    }

    void solve(string s, int idx, vector<string>& curr, vector<vector<string>>& ans) {
        if (idx >= s.length()) {
            ans.push_back(curr);
            return;
        }

        for (int i = idx; i < s.length(); i++) {
            if (checkPalindrom(s.substr(idx, i - idx + 1))) {
                curr.push_back(s.substr(idx, i - idx + 1));
                solve(s, i + 1, curr, ans);
                curr.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<string> curr;
        vector<vector<string>> ans;
        solve(s, 0, curr, ans);
        return ans;
    }
};
