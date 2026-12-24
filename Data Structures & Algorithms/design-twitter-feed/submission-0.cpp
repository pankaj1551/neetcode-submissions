class Twitter {
public:
    unordered_map<int, unordered_set<int>> follows;
    unordered_map<int, vector<pair<int, int>>> tweets;
    int count;
    
    Twitter() {
        count=0;
    }
    
    void postTweet(int userId, int tweetId) {
        count++;
        tweets[userId].push_back({count, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>>pq; // count, tweet_id

        // self tweets
        int n=tweets[userId].size();
        for(int i=n-1; i>=n-10 && i>=0; i--) {
            pq.push(tweets[userId][i]);
        }

        // followers
        for(const auto& i: follows[userId]) {
            if(i==userId)
                continue;
            int n=tweets[i].size();
            for(int j=n-1; j>=n-10 && j>=0; j--) {
                if(pq.size()<10)
                    pq.push(tweets[i][j]);
                else if(pq.top().first<tweets[i][j].first){
                    pq.pop();
                    pq.push(tweets[i][j]);
                }
            }
        }

        // got all tweets in priority queue, now pop and show
        vector<int> res;
        while(!pq.empty()) {
            res.push_back(pq.top().second);
            pq.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
    
    void follow(int followerId, int followeeId) {
        follows[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        follows[followerId].erase(followeeId);
    }
};

