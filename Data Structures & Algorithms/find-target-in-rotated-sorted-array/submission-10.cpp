class Solution {
private:
    int findMinPos(vector<int>& nums) {
        short left = 0, right = nums.size() - 1, mid;
        while(nums[left] > nums[right]) {
            mid = (left + right) / 2;
            if(nums[mid] > nums[right]) left = mid + 1;
            else right = mid;
        }
        return left;
    }
public:
    int search(vector<int>& nums, int target) {
        short mp = findMinPos(nums);
        short ans = binarySearch(nums, target, 0, mp - 1);
        return (ans != -1)?ans:binarySearch(nums, target, mp, nums.size() - 1);
    }
    int binarySearch(vector<int>& nums, int target, int left, int right) {
        while (left <= right) {
            int mid = (left + right) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return -1;
    }
};
