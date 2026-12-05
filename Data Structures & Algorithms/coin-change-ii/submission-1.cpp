class Solution {
   public:
    int change(int amount, vector<int>& coins) {
        sort(coins.begin(), coins.end());
        vector<vector<int>> memo(coins.size() + 1, vector<int>(amount + 1, -1));
        return dfs(coins, 0, amount, memo);
    }

    int dfs(vector<int>& coins, int i, int amount, vector<vector<int>>& memo) {
        if (amount == 0) {
            return 1;
        }
        if (i >= coins.size()) {
            return 0;
        }
        if (memo[i][amount] != -1) {
            return memo[i][amount];
        }

        int res = 0;
        if (amount >= coins[i]) {
            res += dfs(coins, i + 1, amount, memo);
            res += dfs(coins, i, amount - coins[i], memo);
        }
        memo[i][amount] = res;
        return res;
    }
};
