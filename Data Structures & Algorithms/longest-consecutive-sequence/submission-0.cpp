class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(!nums.size()) return 0;
        
        set<int> s;
        for(int i = 0; i < nums.size(); i++) s.insert(nums[i]);

        int mx = 1, curr = 1;
        for(set<int>::iterator e = s.begin(); e != s.end(); e++) {
            if(e == s.begin()) continue;
            
            if(*e - *prev(e) == 1) curr++;
            else curr = 1;

            mx = max(mx, curr);
        }
        return mx;
    }
};
