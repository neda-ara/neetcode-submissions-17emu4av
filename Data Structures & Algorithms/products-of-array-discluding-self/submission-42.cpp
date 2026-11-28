class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size(), zeroes = 0, total_prod = 1;

        vector<int> product(n, 1);
        int prefix = 1, suffix = 1;

        for (int i = 0; i < n; i++) {
            product[i] *= prefix;
            prefix *= nums[i];
            product[n-i-1] *= suffix;
            suffix *= nums[n-i-1];
        }

        return product;
    }
};
