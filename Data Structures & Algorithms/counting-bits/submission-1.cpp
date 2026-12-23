class Solution {
   public:
    int solve(int i) {
        int count = 0;
        while (i > 1) {
            if (i & 1) count++;
            i = i >> 1;
        }

        if (i == 1) return count + 1;
        return count;
    }

    vector<int> countBits(int n) {
        vector<int> res(n + 1);

        for (int i = 0; i <= n; i++) {
            res[i] = solve(i);
        }
        return res;
    }
};
