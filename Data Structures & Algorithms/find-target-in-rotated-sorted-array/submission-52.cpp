class Solution {
   public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();

        int l = 0, r = n - 1;
        while (l < r) {
            int m = l + (r - l) / 2;

            if (nums[m] <= nums[r]) {
                r = m;
            } else {
                l = m + 1;
            }
        }

        int pivotIdx = l, pivotEl = nums[l];
        l = 0, r = n - 1;
        if (pivotEl == target) {
            return pivotIdx;
        } else if (target > pivotEl && target <= nums[n - 1]) {
            l = pivotIdx + 1;
        } else {
            r = pivotIdx - 1;
        }

        while (l <= r) {
            int mid = l + (r - l) / 2;

            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] > target) {
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return -1;
    }
};
