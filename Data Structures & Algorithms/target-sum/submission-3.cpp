class Solution {
   public:
    int findTargetSumWays(vector<int>& nums, int target) {
        unordered_map<int, int> dp;
        dp[0] = 1;

        for (int& num : nums) {
            unordered_map<int, int> nextDp;
            for (auto& entry : dp) {
                auto [total, count] = entry;
                nextDp[total + num] += count;
                nextDp[total - num] += count;
            }
            dp = nextDp;
        }
        return dp[target];
    }
};
