class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());

        int ans = 0;
        for (int x: s) {
            
            int len = 0;
            if (s.find(x-1) == s.end()) {
                while (s.find(x) != s.end()) {
                    x++;
                    len++;
                }
            }

            ans = max(ans, len);
        }

        return ans;
    }
};
