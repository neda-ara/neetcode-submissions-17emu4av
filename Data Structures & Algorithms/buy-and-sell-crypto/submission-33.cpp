class Solution {
   public:
    int maxProfit(vector<int>& prices) {
        if(prices.empty()) {
            return 0;
        }

        int max_profit = 0, n = prices.size(), min_buy = prices[0];
        for (int r = 1; r < n; r++) {
            max_profit = max(max_profit, prices[r] - min_buy);
            min_buy = min(prices[r],min_buy);
        }

        return max_profit;
    }
};
