class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> all(nums.begin(), nums.end());

        int n = nums.size(), longest = 0;

        for (int i = 0; i < n; i++) {
            int curr_streak = 1;
            if (!all.count(nums[i] - 1)) {
                while (all.count(nums[i] + curr_streak)) {
                    curr_streak++;
                }
                longest = max(longest, curr_streak);
            }
        }

        return longest;
    }
};
