class Solution {
public:
    vector<int> twoSum(vector<int>& a, int target) {
        int n = a.size(), sum = 0;
        unordered_map<int, vector<int>> freq;

        for (int i = 0; i < n; ++i) {
            freq[a[i]].push_back(i);
        }

        vector<int> ans;
        for (int i = 0; i < n; ++i) {
            if (freq[target - a[i]].size() > 0) {
                for (int j: freq[target - a[i]]) {
                    if (i != j) {
                        return {i, j};
                    }
                }
            }
        }
        return ans;
    }
};
