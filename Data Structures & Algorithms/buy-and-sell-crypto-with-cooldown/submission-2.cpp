class Solution {
   public:
    unordered_map<string, int> dp;
    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        // dp[day][canBuy]
        vector<vector<int>> dp(n, vector<int>(2, -1));
        return dfs(0, true, prices, dp);
    }

   private:
    int dfs(int day, bool canBuy, vector<int>& prices, vector<vector<int>>& dp) {
        if (day >= prices.size()) {
            return 0;
        }

        if (dp[day][canBuy] != -1) {
            return dp[day][canBuy];
        }

        // Option 1: Skip today
        int skip = dfs(day + 1, canBuy, prices, dp);

        if (canBuy) {
            // Option 2: Buy today
            int buy = dfs(day + 1, false, prices, dp) - prices[day];
            dp[day][canBuy] = max(buy, skip);
        } else {
            // Option 3: Sell today
            int sell = dfs(day + 2, true, prices, dp) + prices[day];
            dp[day][canBuy] = max(sell, skip);
        }

        return dp[day][canBuy];
    }
};
