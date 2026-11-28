class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequency;
        for (int& num : nums) {
            frequency[num]++;
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> minHeap;
        for (auto& [num, freq] : frequency) {
            minHeap.push({freq, num});
            if(minHeap.size() > k) {
                minHeap.pop();
            }
         }

        vector<int> topK;
        while(minHeap.size()) {
            topK.push_back(minHeap.top().second);
            minHeap.pop();
        }

        return topK;
    }
};
