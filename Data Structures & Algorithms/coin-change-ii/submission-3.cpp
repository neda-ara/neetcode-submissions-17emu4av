class Solution {
   public:
    int change(int amount, vector<int>& coins) {
        vector<uint> dp(amount + 1, 0);
        dp[0] = 1;

        for (int i = coins.size() - 1; i >= 0; i--) {
            vector<uint> nextDp(amount + 1, 0);
            nextDp[0] = 1;

            for (int a = 1; a <= amount; a++) {
                nextDp[a] = dp[a];
                if (a - coins[i] >= 0) {
                    nextDp[a] += nextDp[a - coins[i]];
                }
            }
            swap(dp, nextDp);
        }
        return dp[amount];
    }
};
