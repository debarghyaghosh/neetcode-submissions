class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l = 0, h = matrix.size() - 1, m, n = matrix[0].size();
        while(l <= h)
        {
            m = l + (h - l) / 2;
            if(matrix[m][0] <= target && target <= matrix[m][n - 1])
            {
                int low = 0, high = n - 1, mid;
                while(low <= high)
                {
                    mid = low + (high - low) / 2;
                    if(matrix[m][mid] == target) return true;
                    if(matrix[m][mid] < target) low = mid + 1;
                    else high = mid - 1;
                }
                return false;
            }
            else if(target < matrix[m][0]) h = m - 1;
            else l = m + 1;
        }
        return false;
    }
};
