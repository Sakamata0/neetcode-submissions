class Solution {
public:
    int occ(vector<int> &nums, int x)
    {
        int occ = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] == x) occ++;
        }
        return occ;
    }
    bool hasDuplicate(vector<int>& nums) {
        for(int i = 0; i < nums.size(); i++)
        {
            if(occ(nums, nums[i]) >= 2) return true;
        }
        return false;
    }
};
