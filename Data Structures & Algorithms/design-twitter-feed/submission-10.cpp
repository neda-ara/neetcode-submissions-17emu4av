class Twitter {
    int time;
    unordered_map<int, unordered_set<int>> followMap;
    unordered_map<int, vector<pair<int, int>>> tweetMap;

   public:
    Twitter() : time(0) {};

    void postTweet(int userId, int tweetId) {
        tweetMap[userId].emplace_back(time, tweetId);
        if (tweetMap[userId].size() > 10) {
            tweetMap[userId].erase(tweetMap[userId].begin());
        }
        time--;
    }

    vector<int> getNewsFeed(int userId) {
        vector<int> feed;
        followMap[userId].insert(userId);

        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> minHeap;

        if (followMap[userId].size() >= 10) {
            priority_queue<vector<int>> maxHeap;
            for (auto& f : followMap[userId]) {
                if (!tweetMap.count(f)) {
                    continue;
                }
                int idx = tweetMap[f].size() - 1;
                auto& p = tweetMap[f][idx];
                maxHeap.push({p.first, p.second, f, idx - 1});
                if (maxHeap.size() > 10) {
                    maxHeap.pop();
                }
            }
            while (!maxHeap.empty()) {
                auto t = maxHeap.top();
                maxHeap.pop();
                minHeap.push(t);
            }
        } else {
            for (auto& f : followMap[userId]) {
                if (!tweetMap.count(f)) {
                    continue;
                }
                int idx = tweetMap[f].size() - 1;
                auto& p = tweetMap[f][idx];
                minHeap.push({p.first, p.second, f, idx - 1});
            }
        }

        while (!minHeap.empty() && feed.size() < 10) {
            auto t = minHeap.top();
            minHeap.pop();
            feed.push_back(t[1]);
            int idx = t[3];
            if (idx >= 0) {
                auto& p = tweetMap[t[2]][idx];
                minHeap.push({p.first, p.second, t[2], idx - 1});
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
