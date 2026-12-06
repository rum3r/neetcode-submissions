class Solution {
public:
    vector<int> twoSum(vector<int>& a, int target) {
        int n = a.size();
        sort(a.begin(), a.end());

        for (int i = 0; i < n; ++i) {
            int rem = target - a[i];

            auto it = lower_bound(a.begin()+i+1, a.end(), rem);

            if (it != a.end()) {
                int idx = it - a.begin();
                if (a[idx] == rem) {
                    return {i+1, idx+1};
                }
            }
        }
        
        return {};
    }
};

//-4 -2 -1 0 3 7 9
//target = 1

//1 - (-2) = 3
//