class Solution {
   public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> count(26, 0);
        for (char& task : tasks) {
            count[task - 'A']++;
        }

        int maxf = *max_element(count.begin(), count.end());
        ;
        int max_count = 0;

        for (int i : count) {
            if (i == maxf) {
                max_count++;
            }
        }

        int time = (maxf - 1) * (n + 1) + max_count;
        return max((int)tasks.size(), time);
    }
};
