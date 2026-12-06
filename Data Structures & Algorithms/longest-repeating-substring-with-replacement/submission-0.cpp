class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();

        int ans = 1, l = 0, mxfrq = 1;
        vector<int> freq(26, 0);

        for (int r = 0; r < n; ++r) {
            freq[s[r] - 'A']++;
            mxfrq = max(mxfrq, freq[s[r] - 'A']);

            while (l < r && r - l + 1 - mxfrq > k) {
                freq[s[l] - 'A']--;
                l++;
            }

            ans = max(ans, r - l + 1);
        }

        return ans;
    }
};
