class Solution {
   public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size(), area = 0;
        if (n == 0) {
            return 0;
        }

        stack<pair<int, int>> stk;

        for (int i = 0; i < n; i++) {
            int startIdx = i;
            while (!stk.empty() && heights[i] < stk.top().first) {
                auto [h, idx] = stk.top();
                stk.pop();
                startIdx = idx;
                area = max(area, h * (i - idx));
            }
            stk.push({heights[i], startIdx});
        }

        while (stk.size()) {
            auto [h, idx] = stk.top();
            stk.pop();
            area = max(area, h * (n - idx));
        }

        return area;
    }
};
