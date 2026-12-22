class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for(int i = 0; i < s.length(); i++) {
            mp[s[i]]++;
        }

        priority_queue<
            pair<int, char>,
            vector<pair<int, char>>,
            greater<pair<int, char>>
        > pq;

        for(auto &it : mp) {
            pq.push({it.second, it.first});
        }

        int deletions = 0;

        while(pq.size() > k) {
            deletions += pq.top().first;
            pq.pop();
        }

        return deletions;
    }
};