class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> fq;
        for(int i = 0; i < nums.size(); i++) {
            fq[nums[i]]++;
        }
        priority_queue<pair<int, int>> pq;
        for(auto p: fq) {
            pq.push({p.second, p.first});
        }
        vector<int> ans;
        for(int i = 0; i < k; i++) {
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};