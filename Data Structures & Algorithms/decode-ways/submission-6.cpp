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

        if(t[i] != -1){
            return t[i];
        }

        int one_char = t[i] = solve(i + 1, s, n);
        int two_char = 0;

        if (i + 1 < n) {
            if (s[i] == '1' || (s[i] == '2' && s[i + 1] <= '6')) {
                two_char = t[i] = solve(i + 2, s, n);
            }
        }
        return t[i] = one_char + two_char;
    }

    int numDecodings(string s) {
        int n = s.length();

        t.assign(n, -1);

        return solve(0, s, n);
    }
};
