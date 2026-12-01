class Solution {
   public:
    int findMin(vector<int>& nums) {
        int n = nums.size();

        int l = 0, r = n-1;
        int global_min = INT_MAX;

        while (l <= r) {
            int m = l + (r - l) / 2;
            global_min = min(nums[m], global_min);

            if (nums[l] <= nums[r]) {
                global_min = min(nums[l], global_min);
                break;
            }

            if(nums[l] <= nums[m]) {
                l = m + 1;
            } else {
                r = m - 1;
            }
        }
        return global_min;
    }
};
