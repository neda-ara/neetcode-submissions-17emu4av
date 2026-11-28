class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequency;
        for (int& num : nums) {
            frequency[num]++;
        }

        vector<pair<int, int>> arr;
        for (auto& [num, freq] : frequency) {
            arr.push_back({freq, num});
        }

        sort(arr.begin(),arr.end());

        vector<int> topK;
        int n = arr.size();

        for(int i=n-1; i>=n-k; i--) {
            topK.push_back(arr[i].second);
        }

        return topK;
    }
};
