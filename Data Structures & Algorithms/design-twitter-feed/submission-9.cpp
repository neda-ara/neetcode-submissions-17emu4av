class Twitter {
    int time;
    unordered_map<int, unordered_set<int>> followMap;
    unordered_map<int, vector<pair<int, int>>> tweetMap;

   public:
    Twitter() : time(0) {};

    void postTweet(int userId, int tweetId) { tweetMap[userId].emplace_back(++time, tweetId); }

    vector<int> getNewsFeed(int userId) {
        vector<int> feed;

        auto cmp = [](const vector<int>& a, const vector<int>& b) { return a[0] < b[0]; };
        priority_queue<vector<int>, vector<vector<int>>, decltype(cmp)> minHeap(cmp);
        followMap[userId].insert(userId);

        for (int followeeId : followMap[userId]) {
            if (tweetMap.count(followeeId)) {
                const vector<pair<int, int>>& tweets = tweetMap[followeeId];
                int most_recent_idx = tweets.size() - 1;
                minHeap.push({tweets[most_recent_idx].first, tweets[most_recent_idx].second,
                              followeeId, most_recent_idx});
            }
        }

        while (!minHeap.empty() && feed.size() < 10) {
            vector<int> curr = minHeap.top();
            minHeap.pop();
            feed.push_back(curr[1]);
            int index = curr[3];
            if (index > 0) {
                const pair<int, int>& tweet = tweetMap[curr[2]][index - 1];
                minHeap.push({tweet.first, tweet.second, curr[2], index - 1});
            }
        }

        return feed;
    }

    void follow(int followerId, int followeeId) {
        if (followerId != followeeId) {
            followMap[followerId].insert(followeeId);
        }
    }

    void unfollow(int followerId, int followeeId) { followMap[followerId].erase(followeeId); }
};
