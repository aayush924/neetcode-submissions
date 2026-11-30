class Twitter {
    unordered_map<int, unordered_set<int>> followMap;
    unordered_map<int, vector<pair<int, int>>> tweetMap;
    int time=0;
public:
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        time++;
        tweetMap[userId].push_back({time, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int, int>, vector<pair<int, int>>> maxH;
        for(auto& it: followMap[userId]){
            if(tweetMap.count(it)){
                auto& tweets=tweetMap[it];
                int n=tweets.size();
                int i=n-1;
                while(i>=0 && n-1-i<10){
                    maxH.push(tweets[i]);
                    i--;
                }
            }
        }
        if(tweetMap.count(userId)){
            auto& tweets=tweetMap[userId];
            int n=tweets.size();
            int i=n-1;
            while(i>=0 && n-1-i<10){
                maxH.push(tweets[i]);
                i--;
            }
        }
        vector<int> ans;
        int i=10;
        while(!maxH.empty() && i>0){
            ans.push_back(maxH.top().second);
            maxH.pop();
            i--;
        }
        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        followMap[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        followMap[followerId].erase(followeeId);
    }
};
