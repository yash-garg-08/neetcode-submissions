class Solution {
   public:
    vector<vector<int>> t;
    int solve(vector<int>& coins, int i, int amount) {
        if (i >= coins.size()) {
            return 0;
        }
        if (t[i][amount] != -1) {
            return t[i][amount];
        }
        if (amount == 0) {
            return t[i][amount] = 1;
        }
        // take
        int take = 0;
        if (coins[i] <= amount) {
            take = solve(coins, i, amount - coins[i]);
        }

        // skip
        int skip = solve(coins, i + 1, amount);

        return t[i][amount] = take + skip;
    }

    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        t.assign(n + 1, vector<int>(amount + 1, -1));
        return solve(coins, 0, amount);
    }
};
