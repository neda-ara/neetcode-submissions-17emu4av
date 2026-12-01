class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();

        int l = 0, r = n;
        return *min_element(nums.begin(),nums.end());
    }
};
