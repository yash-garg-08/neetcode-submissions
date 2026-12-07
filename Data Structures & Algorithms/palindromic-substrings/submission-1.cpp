class Solution {
   public:
    int countSubstrings(string s) {
        int n = s.length();

        vector<vector<bool>> t(n, vector<bool>(n));

        int count = 0;
        for (int i = 0; i < n; i++) {
            t[i][i] = true;
            count++;
        }

        for (int L = 2; L <= n; L++) {
            for (int i = 0; i < n - L + 1; i++) {
                int j = i + L - 1;

                if (s[i] == s[j] && L == 2) {
                    count++;
                    t[i][j] = true;
                } else if (s[i] == s[j] && t[i + 1][j - 1] == true) {
                    count++;
                    t[i][j] = true;
                } else {
                    t[i][j] = false;
                }
            }
        }

        return count;
    }
};
