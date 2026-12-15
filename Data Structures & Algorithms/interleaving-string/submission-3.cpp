class Solution {
   public:
    int m;
    int n;
    int N;
    vector<vector<vector<int>>> t;
    bool solve(string& s1, string& s2, string& s3, int i, int j, int k) {
        // This means length of every string is completed
        if (i == m && j == n && k == N) return true;

        // This means s1 or s2 is remaining
        if (k >= N) return false;

        if (t[i][j][k] != -1) return t[i][j][k];

        bool result = false;
        if (s1[i] == s3[k]) {
            result = solve(s1, s2, s3, i + 1, j, k + 1);
        }
        if (result) return t[i][j][k] = result;

        if (s2[j] == s3[k]) {
            result = solve(s1, s2, s3, i, j + 1, k + 1);
        }
        return t[i][j][k] = result;
    }

    bool isInterleave(string s1, string s2, string s3) {
        m = s1.length();
        n = s2.length();
        N = s3.length();

        t.assign(m + 1, vector<vector<int>>(n + 1, vector<int>(N + 1, -1)));

        return solve(s1, s2, s3, 0, 0, 0);
    }
};
