class Solution {
   public:
    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();

        sort(stones.begin(), stones.end());

        while (n > 1) {
            int first = stones[n - 1], second = stones[n - 2];
            n -= 2;

            int new_wt = first - second;
            if (new_wt > 0) {
                int l = 0, r = n;

                while (l < r) {
                    int mid = l + (r - l) / 2;
                    if (stones[mid] < new_wt) {
                        l = mid + 1;
                    } else {
                        r = mid;
                    }
                }
                int pos = l;
                for(int i=n; i>pos; i--) {
                    stones[i] = stones[i-1];
                }
                stones[pos] = new_wt;
                n++;
            }
        }

        return n == 0 ? 0 : stones[0];
    }
};
