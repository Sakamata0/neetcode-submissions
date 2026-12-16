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
        // Putting back the rotated segement to its initial position
        short mp = findMinPos(nums), n = nums.size();
        cout << *(nums.begin() + mp) << endl;
        for(int i = mp; i < n; i++)  nums.insert(nums.begin(), nums[n - 1]);

        short left = 0, right = n - 1, mid;
        while(left <= right) {
            mid = (left + right) / 2;
            if(nums[mid] == target) return (mp + mid) % n;
            if(nums[mid] < target) left = mid + 1;
            else right = mid - 1;
        }
        return -1;
    }
};
