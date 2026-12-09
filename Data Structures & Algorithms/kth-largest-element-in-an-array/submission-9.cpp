class Solution {
   public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        return quickselect(nums, 0, n - 1, n - k);
    }

    int quickselect(vector<int>& nums, int left, int right, int k) {
        int pivot = nums[right];
        int p = left;

        for (int i = left; i < right; i++) {
            if (nums[i] <= pivot) {
                swap(nums[i], nums[p]);
                p++;
            }
        }
        swap(nums[right], nums[p]);

        if (p > k) {
            return quickselect(nums, left, p - 1, k);
        } else if (p < k) {
            return quickselect(nums, p + 1, right, k);
        } else {
            return nums[p];
        }
    }
};
