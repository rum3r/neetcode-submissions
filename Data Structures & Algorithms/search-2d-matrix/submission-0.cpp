class Solution {
public:
    bool searchMatrix(vector<vector<int>>& a, int target) {
        int n = a.size(), m = a[0].size();
        int l = 0, r = n-1;
        int row = -1;

        while (l <= r) {
            int mid = l + (r - l) / 2;

            if (a[mid][0] <= target && target <= a[mid][m-1]) {
                row = mid;
                break;
            }

            if (a[mid][0] > target) {
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        if (row == -1) {
            return false;
        }

        l = 0, r = m-1;

        while (l <= r) {
            int mid = l + (r - l) / 2;

            if (a[row][mid] == target) {
                return true;
            }

            if (a[row][mid] > target) {
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return false;
    }
};
