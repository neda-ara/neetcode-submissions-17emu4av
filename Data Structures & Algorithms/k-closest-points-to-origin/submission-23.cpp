class Solution {
   public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int, pair<int, int>>> maxHeap;

        for (const auto& point : points) {
            int x = point[0], y = point[1];
            int d = x * x + y * y;
            maxHeap.push({d, {x, y}});
            if (maxHeap.size() > k) {
                maxHeap.pop();
            }
        }

        vector<vector<int>> kClosestPoints;
        while (maxHeap.size()) {
            auto [d, point] = maxHeap.top();
            kClosestPoints.push_back({point.first, point.second});
            maxHeap.pop();
        }
        return kClosestPoints;
    }
};
