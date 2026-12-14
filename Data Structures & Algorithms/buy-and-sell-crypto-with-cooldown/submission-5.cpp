class Solution {
   public:
    int N;
    vector<vector<int>> t;
    int solve(vector<int>& prices, int day, bool buy) {
        if (day >= N) return 0;

        int profit = 0;

        if (t[day][buy] != -1) return t[day][buy];

        if (buy) {
            // buy today means we need to sell some day later and subcract
            // todays price from it to get profit
            int buy_today = solve(prices, day + 1, false) - prices[day];

            int not_buy_today = solve(prices, day + 1, true);

            profit = max({profit, buy_today, not_buy_today});
        } else {
            // selling today means todays price is profit and can buy later
            int sell_today = prices[day] + solve(prices, day + 2, true);

            int not_sell_today = solve(prices, day + 1, false);

            profit = max({profit, sell_today, not_sell_today});
        }

        return t[day][buy] = profit;
    }

    int maxProfit(vector<int>& prices) {
        N = prices.size();
        if (N == 0 || N == 1) return 0;
        // t.assign(N, vector<int>(2, -1));
        // return solve(prices, 0, true);

        // maximum total profit until day ith
        vector<int> dp(N, 0);

        dp[0] = 0;
        dp[1] = max(prices[1] - prices[0], 0);

        for (int i = 2; i < N; i++) {
            dp[i] = dp[i - 1];
            for (int j = 0; j <= i - 1; j++) {
                int prevProfit = j >= 2 ? dp[j - 2] : 0;
                dp[i] = max(dp[i], prices[i] - prices[j] + prevProfit);
            }
        }
        return dp[N - 1];
    }
};
