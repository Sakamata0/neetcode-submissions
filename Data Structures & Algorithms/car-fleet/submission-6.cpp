class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> cars;
        int n = position.size();
        for(int i = 0; i < n; i++) {
            cars.push_back({position[i], speed[i]});
        }
        sort(cars.rbegin(), cars.rend());

        stack<double> st;
        for(int i = 0; i < n; i++) {
            double timeleft = (target - cars[i].first) / (double)cars[i].second;
            if(st.empty() || timeleft > st.top()) st.push(timeleft);
        }
        return st.size();
    }
};
