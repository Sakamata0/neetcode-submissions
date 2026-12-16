class Solution {
public:
    int findMin(vector<int>& nums) {
        short left = 0, right = nums.size() - 1, mid;
        while(nums[left] > nums[right]) {
            mid = (left + right) / 2;
            if(nums[mid] > nums[right]) left = mid + 1;
            else right = mid;
        }
        return nums[left];
    }
};