class Solution {
   public:
    vector<int> t;
    bool solve(string s, unordered_set<string>& wordSet, int idx) {
        if (t[idx] != -1) {
            return t[idx];
        }

        if (idx == s.length()) return t[idx] = true;

        if (wordSet.find(s) != wordSet.end()) return t[idx] = true;

        for (int len = 1; len < s.length(); len++) {
            string temp = s.substr(idx, len);

            if (wordSet.find(temp) != wordSet.end() && solve(s, wordSet, idx + len)) {
                return t[idx] = true;
            }
        }

        return t[idx] = false;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> wordSet(wordDict.begin(), wordDict.end());
        int n = s.length();
        t.assign(2 * n, -1);
        return solve(s, wordSet, 0);
    }
};
