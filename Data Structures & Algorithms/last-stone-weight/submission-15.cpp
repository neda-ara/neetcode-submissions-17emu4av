class Solution {
   public:
    int lastStoneWeight(vector<int>& stones) {
        while (stones.size() > 1) {
            sort(stones.begin(), stones.end());

            int first = stones.back();
            stones.pop_back();
            int second = stones.back();
            stones.pop_back();

            int new_wt = first - second;
            if (new_wt > 0) {
                stones.push_back(new_wt);
            }
        }

        return stones.empty() ? 0 : stones[0];
    }
};
