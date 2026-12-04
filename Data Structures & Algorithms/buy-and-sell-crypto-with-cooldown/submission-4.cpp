class Solution {
   public:
    unordered_map<string, int> dp;
    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        int nextDayCanBuy = 0, nextDayHolding = 0, dayAfterNextCanBuy = 0;

        for (int day = n - 1; day >= 0; day--) {
            int currentCanBuy = max(nextDayCanBuy, nextDayHolding - prices[day]);
            int currentHolding = max(dayAfterNextCanBuy + prices[day], nextDayHolding);

            dayAfterNextCanBuy = nextDayCanBuy;
            nextDayCanBuy = currentCanBuy;
            nextDayHolding = currentHolding;
        }

        return nextDayCanBuy;
    }
};