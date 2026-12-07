class Solution {
   public:
    int lastStoneWeight(vector<int>& stones) {
        sort(stones.begin(), stones.end());
        int n = stones.size();

        while (n > 1) {
            int curr = stones[n - 1] - stones[n - 2];
            n -= 2;

            if (curr > 0) {
                int l = 0, r = n;
                while (l < r) {
                    int mid = l + (r - l) / 2;
                    if (stones[mid] < curr) {
                        l = mid + 1;
                    } else {
                        r = mid;
                    }
                }
                int pos = l;
                for (int i = n; i > pos; i--) {
                    stones[i] = stones[i - 1];
                }
                stones[pos] = curr;
                n++;
            }
        }
        return n == 0 ? 0 : stones[0];
    }
};
