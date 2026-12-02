class Twitter {
private:
    struct tweet{
        int id;
        int time;
    };
    struct node{
        int userid;
        int tweetid;
        int time;
        int index;
    };
    struct compare{
        bool operator()(const node& a,const node& b){
            return a.time<b.time;
        }
    };
    unordered_map<int,vector<tweet>> tweets;
    unordered_map<int,unordered_set<int>> following;
    int time=0;

public:
    Twitter() {       
    }
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({tweetId,time});
        time++;
    }
    
    vector<int> getNewsFeed(int userId) {
        unordered_set<int> users=following[userId];
        priority_queue<node,vector<node>,compare> pq;
        users.insert(userId);
        for(int user:users){
            if(!tweets[user].empty()){
                int index=tweets[user].size()-1;
                pq.push({
                    user,
                    tweets[user][index].id,
                    tweets[user][index].time,
                    index
                });
            }
        }
        vector<int> result;
        while(!pq.empty() && result.size()<10){
            node current = pq.top();
            pq.pop();
            result.push_back(current.tweetid);
            int nextindex=current.index-1;
            if(nextindex>=0){
                pq.push({
                    current.userid,
                    tweets[current.userid][nextindex].id,
                    tweets[current.userid][nextindex].time,
                    nextindex
                });
            }
        }
        return result;
        
    }
    
    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
        
    }
    
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
        
    }
};
