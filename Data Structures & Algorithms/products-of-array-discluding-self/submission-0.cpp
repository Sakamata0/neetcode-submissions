class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans(nums.size(), 0);
        int num_0 = 0;
        for(int i = 0; i < nums.size(); i++) if(nums[i] == 0) num_0++;

        if(num_0 > 1) return ans;
        
        int prod = 1;
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] == 0) continue;
            prod *= nums[i];
        }

        if(num_0 == 1) {   
            for(int i = 0; i < nums.size(); i++) {
                if(nums[i] == 0) {
                    ans[i] = prod;
                    break;
                }
            }
        }
        else {
            for(int i = 0; i < nums.size(); i++) ans[i] = prod / nums[i];
        }
        
        return ans;
    }
};
