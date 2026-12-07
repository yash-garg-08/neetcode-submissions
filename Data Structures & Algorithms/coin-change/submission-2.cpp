class Solution {
   public:
    vector<vector<int>> t;
    int solve(vector<int>& coins, int amount, int i) {
        if (i == 0) {
            if (amount % coins[i] == 0)
                return amount / coins[i];
            else
                return 1e9;
        }

        if (t[i][amount] != -1) {
            return t[i][amount];
        }

        int skip = 0 + solve(coins, amount, i - 1);
        int take = INT_MAX;

        if (coins[i] <= amount) {
            take = 1 + solve(coins, amount - coins[i], i);
        }

        return t[i][amount] = min(skip, take);
    }

    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        t.assign(n, vector<int>(amount + 1, -1));
        int ans = solve(coins, amount, n - 1);
        if (ans >= 1e9) return -1;
        return ans;
    }
};
