
class Twitter {
public:

    int time = 0;

    unordered_map<int, vector<pair<int,int>>> tweets;

    unordered_map<int, unordered_set<int>> following;

    Twitter() {
    }

    // Post a tweet
    void postTweet(int userId, int tweetId) {

        time++;

        tweets[userId].push_back({time, tweetId});
    }

    // Follow a user
    void follow(int followerId, int followeeId) {

        following[followerId].insert(followeeId);
    }

    // Unfollow a user
    void unfollow(int followerId, int followeeId) {

        if (followerId != followeeId) {
            following[followerId].erase(followeeId);
        }
    }

    // Get news feed
    vector<int> getNewsFeed(int userId) {

        vector<int> feed;

        priority_queue<tuple<int,int,int>> pq;

        // Include own tweets
        following[userId].insert(userId);

        // Insert latest tweet from each followed user
        for (int user : following[userId]) {

            if (!tweets[user].empty()) {

                int index = tweets[user].size() - 1;

                int timestamp = tweets[user][index].first;

                pq.push({timestamp, user, index});
            }
        }

        // Get 10 newest tweets
        while (!pq.empty() && feed.size() < 10) {

            auto [timestamp, user, index] = pq.top();

            pq.pop();

            feed.push_back(tweets[user][index].second);

            // Insert previous tweet from same user
            if (index > 0) {

                int prevIndex = index - 1;

                int prevTime = tweets[user][prevIndex].first;

                pq.push({prevTime, user, prevIndex});
            }
        }

        return feed;
    }
};
