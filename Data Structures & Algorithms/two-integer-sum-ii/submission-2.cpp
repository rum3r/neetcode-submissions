class Solution {
public:
    vector<int> twoSum(vector<int>& a, int target) {
        int n = a.size();
        sort(a.begin(), a.end());

        int l = 0, r = n-1;
        
        while (l < r) {
            int sum = a[l] + a[r];
            if (a[l] + a[r] == target) {
                return {l+1, r+1};
            }

            if (sum < target) {
                l++; 
            } else {
                r--;
            }
        }
        return {};
    }
};

//-3 -2 -1 0