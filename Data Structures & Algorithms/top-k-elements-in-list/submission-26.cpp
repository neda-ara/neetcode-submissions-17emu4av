class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequency;
        for (int& num : nums) {
            frequency[num]++;
        }

        int n = nums.size();
        vector<vector<int>> buckets(n+1);

        for (auto& [num, freq] : frequency) {
            buckets[freq].push_back(num);
         }

        vector<int> topK;
        for(int i=n; i>0; i--) {
            vector<int>& bucket = buckets[i];

            for(int& num : bucket) {
                topK.push_back(num);
                if(topK.size() == k) {
                    return topK;
                }
            }
        }

        return topK;
    }
};
