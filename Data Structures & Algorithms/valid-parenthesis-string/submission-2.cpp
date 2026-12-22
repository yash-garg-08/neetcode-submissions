class Solution {
   public:
    int n;
    vector<vector<int>> t;
    bool dfs(string s, int openP, int i) {
        if (openP < 0) return false;
        if (i == n) return openP == 0;

        if (t[openP][i] != -1) return t[openP][i];

        if (s[i] == '(') {
            // if open parenthesis comes then move i to next and add 1 in openP
            return t[openP][i] = dfs(s, openP + 1, i + 1);
        } else if (s[i] == ')') {
            // if close parenthesis comes then move i to next and subtract 1 in openP
            return t[openP][i] = dfs(s, openP - 1, i + 1);
        } else {
            // if * comes then go with all possible combinations
            return t[openP][i] =
                       dfs(s, openP + 1, i + 1) || dfs(s, openP - 1, i + 1) || dfs(s, openP, i + 1);
        }
    }

    bool checkValidString(string s) {
        // n = s.length();
        // t.assign(n, vector<int>(n, -1));
        // return dfs(s, 0, 0);

        //================Greedy approach==================//

        int minOpenening = 0;
        int maxOpenening = 0;

        for (char c : s) {
            if (c == '(') {
                minOpenening++;
                maxOpenening++;
            } else if (c == ')') {
                minOpenening--;
                maxOpenening--;
            } else {
                minOpenening--;
                maxOpenening++;
            }
            if (maxOpenening < 0) return false;
            if (minOpenening < 0) minOpenening = 0;
        }

        return minOpenening == 0;
    }
};
