class Solution {
public:
    int findMin(vector<int> &a) {
        //l mid r
        //1 2 3 4 5 6
        //2 3 4 5 6 1

        int n = a.size();
        int l = 0, r = n-1;
        int res = a[l];

        while (l <= r) {
            if (a[l] < a[r]) {
                //subarray already sorted
                res = min(res, a[l]);
                break;
            }
            
            int m = l + (r - l) / 2;
            res = min(res, a[m]);
            
            if (a[l] <= a[m]) {
                l = m + 1;
            } else {
                r = m - 1;
            }
        }
        return res;
    }
};