class Solution {
   public:
    void solve(int n, int openP, int closeP, string s, vector<string>& ans) {
        if (openP + closeP == 2 * n) {
            ans.push_back(s);
            return;
        }

        if (openP < n) {
            solve(n, openP + 1, closeP, s + "(", ans);
        }
        if (closeP < openP && closeP < n) {
            solve(n, openP, closeP + 1, s + ")", ans);
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        solve(n, 0, 0, "", ans);
        return ans;
    }
};
