class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int left = 0, right = n * m - 1;
        while(left <= right) {
            int mid = (left + right) / 2;
            int i = mid / n, j = mid % n;
            if(matrix[i][j] == target) return true;

            if(matrix[i][j] < target) left = mid + 1;
            else right = mid - 1;
        }
        return false;
    }
};