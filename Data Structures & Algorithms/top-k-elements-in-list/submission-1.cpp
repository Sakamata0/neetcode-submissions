class Solution {
    struct comparison {
        bool operator()(const pair<int, int> &a, const pair<int, int> &b) const {
            return a.second < b.second;
        }
    };
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> occ(2001, 0);
        for(int i = 0; i < nums.size(); i++) {
            occ[nums[i]+1000]++;
        }
        priority_queue<pair<int, int>, vector<pair<int, int>>, comparison> pq;
        for(int i = 0; i < 2001; i++) {
            pq.push({i - 1000, occ[i]});
        }
        vector<int> ans;
        for(int i = 0; i < k; i++) {
            ans.push_back(pq.top().first);
            pq.pop();
        }
        return ans;
    }
};
