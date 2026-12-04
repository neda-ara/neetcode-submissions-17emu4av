class Solution {
   public:
    unordered_map<string, int> dp;
    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        // dp[day][canBuy]
        vector<vector<int>> dp(n + 2, vector<int>(2, 0));

        for (int day = n - 1; day >= 0; day--) {
            for (int canBuy = 1; canBuy >= 0; canBuy--) {
                // Option 1: Skip today
                int skip = dp[day + 1][canBuy];

                if (canBuy) {
                    // Option 2: Buy today
                    int buy = dp[day + 1][0] - prices[day];
                    dp[day][canBuy] = max(skip, buy);
                } else {
                    // Option 3: Sell today, cooldown tomorrow
                    int sell = dp[day + 2][1] + prices[day];
                    dp[day][canBuy] = max(skip, sell);
                }
            }
        }
        return dp[0][1];
    }
};