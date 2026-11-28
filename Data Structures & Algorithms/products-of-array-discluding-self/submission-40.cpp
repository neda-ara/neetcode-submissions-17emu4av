class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size(), zeroes = 0, total_prod = 1;

        vector<int> product(n, 1);

        for (int& num : nums) {
            if (num == 0) {
                zeroes++;
            } else {
                total_prod *= num;
            }
        }

        if (zeroes > 1) {
            return vector<int>(n, 0);
        }

        for (int i = 0; i < n; i++) {
            if (zeroes == 1) {
                product[i] = nums[i] == 0 ? total_prod : 0;
            } else {
                product[i] = total_prod / nums[i];
            }
        }

        return product;
    }
};
