class Solution {
   public:
    vector<int> t;
    int solve(int i, string& s, int n) {
        if (i >= n) {
            return 1;
        }

        if (s[i] == '0') {
            return 0;
        }

        if (t[i] != -1) {
            return t[i];
        }

        int one_char = solve(i + 1, s, n);
        int two_char = 0;

        if (i + 1 < n) {
            if (s[i] == '1' || (s[i] == '2' && s[i + 1] <= '6')) {
                two_char = solve(i + 2, s, n);
            }
        }
        return t[i] = one_char + two_char;
    }

    int numDecodings(string s) {
        int n = s.length();

        // t.assign(n, -1);

        // return solve(0, s, n);

        // bottom up approach

        t.assign(n + 1, 0);
        // state def: .... no. of ways to decode a string s from ith index to n

        t[n] = 1;
        // this means last char of string(nth character) only have one way to decode

        for (int i = n - 1; i >= 0; i--) {
            if (s[i] == '0') {
                t[i] = 0;
            } else {
                t[i] += t[i + 1];
                if (i < n - 1) {
                    if (s[i] == '1' || (s[i] == '2' && s[i + 1] <= '6')) {
                        t[i] += t[i + 2];
                    }
                }
            }
        }

        return t[0];
    }
};
