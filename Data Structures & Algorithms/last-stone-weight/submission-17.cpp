class Solution {
   public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> maxHeap(stones.begin(), stones.end());

        while (maxHeap.size() > 1) {
            int first = maxHeap.top();
            maxHeap.pop();
            int second = maxHeap.top();
            maxHeap.pop();

            int new_wt = first - second;
            if (new_wt > 0) {
                maxHeap.push(new_wt);
            }
        }

        maxHeap.push(0);
        return maxHeap.top();
    }
};
