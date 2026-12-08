class Solution {
   public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        vector<unordered_map<int, int>> dp(n + 1);

        dp[0][0] = 1;

        for (int i = 0; i < n; i++) {
            for (auto& [achievable_sum, no_of_ways_to_achieve] : dp[i]) {
                dp[i + 1][achievable_sum + nums[i]] += no_of_ways_to_achieve;
                dp[i + 1][achievable_sum - nums[i]] += no_of_ways_to_achieve;
            }
        }
        return dp[n][target];
    }
};
