class TimeMap {
public:
    unordered_map<string, vector<pair<string, int>>> tm;

    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        tm[key].push_back({value, timestamp});
    }
    
    string get(string key, int timestamp) {
        string ans = "";
        int left = 0, right = tm[key].size() - 1, mid;
        while(left <= right) {
            mid = (left + right) / 2;
            if(tm[key][mid].second <= timestamp) {
                ans = tm[key][mid].first;
                left = mid + 1;
            }
            else right = mid - 1;
        }
        return ans;
    }
};
