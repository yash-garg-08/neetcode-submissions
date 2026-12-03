class Solution {
   public:
    int N;
    vector<int> dp;
    int solve(int i, vector<int>& cost) {
        if (i >= N) {
            return 0;
        }

        if (dp[i] != -1) {
            return dp[i];
        }

        return dp[i] = min(solve(i + 1, cost), solve(i + 2, cost)) + cost[i];
    }

    int minCostClimbingStairs(vector<int>& cost) {
        N = cost.size();
        dp.assign(N + 1, -1);
        return min(solve(0, cost), solve(1, cost));
    }
};
