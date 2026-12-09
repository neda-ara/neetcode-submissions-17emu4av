class Solution {
   public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        return quickselect(nums, 0, n - 1, n - k);
    }

   private:
    int quickselect(vector<int>& nums, int l, int r, int targetIdx) {
        if (l == r) {
            return nums[l];
        }
        int splitIdx = hoarePartition(nums, l, r);

        // Note: In Hoare's partition, the pivot is NOT locked at splitIdx!
        // It only guarantees: left half [left..splitIdx] <= pivot <= right half [splitIdx+1..right]
        if (targetIdx <= splitIdx) {
            return quickselect(nums, l, splitIdx, targetIdx);
        } else {
            return quickselect(nums, splitIdx + 1, r, targetIdx);
        }
    }

    int hoarePartition(vector<int>& nums, int l, int r) {
        int pivot = nums[l + rand() % (r - l + 1)];

        int i = l - 1, j = r + 1;

        while (true) {
            do {
                i++;
            } while (nums[i] < pivot);  // Stop on >= pivot (including duplicates!)

            do {
                j--;
            } while (nums[j] > pivot);  // Stop on <= pivot (including duplicates!)

            if (i >= j) {
                return j; // j is guaranteed to be strictly less than right, whereas i can equal right
            }
            swap(nums[i], nums[j]);
        }
    }
};