class Solution {
   public:
    int findDuplicate(vector<int>& nums) {
        int dupe = 0;

        for (int b = 0; b < 32; b++) {
            int mask = 1 << b;
            int org = 0, ideal = 0;

            for (int& num : nums) {
                if (num & mask) {
                    org++;
                }
            }
            for (int num = 1; num < nums.size(); num++) {
                if (num & mask) {
                    ideal++;
                }
            }

            if(org > ideal) {
                dupe |= mask;
            }
        }

        return dupe;
    }
};
