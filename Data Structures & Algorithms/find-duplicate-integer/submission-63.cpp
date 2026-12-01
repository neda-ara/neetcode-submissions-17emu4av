class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();

        vector<int> arr(n);

        for(int& num : nums) {
            if(arr[num] > 0) {
                return num;
            }
            arr[num]++;
        }
        
        return -1;
    }
};
