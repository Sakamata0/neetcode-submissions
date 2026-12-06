class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<long long, int> pos;
        for(int i = 0; i < nums.size(); i++) pos[nums[i]] = i;
        for(int i = 0; i < nums.size(); i++) {
            if(pos.find(target - nums[i]) != pos.end() && i != pos[target - nums[i]]) return {i, pos[target - nums[i]]};
        }
    }
};
