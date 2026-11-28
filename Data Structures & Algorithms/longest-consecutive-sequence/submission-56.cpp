class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> all(nums.begin(), nums.end());

        int n = nums.size(), longest = 0;
        if (n == 0 || n == 1) {
            return n;
        }

        sort(nums.begin(), nums.end());

        int i = 0, curr = nums[0], streak = 0;

        while (i < n) {
            if (!all.count(curr)) {
                curr = nums[i];
                streak = 0;
            }
            while (i < n && curr == nums[i]) {
                i++;
            }
            streak++;
            curr++;
            longest = max(longest, streak);
        }

        return longest;
    }
};
