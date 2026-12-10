class Solution {
public:
    int longestCommonSubsequence(string s1, string s2) {
        int n = s1.size(), m = s2.size();

        if (n < m) {
            swap(n, m);
            swap(s1, s2);
        }

        vector dp(m+1, 0);

        for (int i = 1; i <= n; ++i) {
            vector prev_row = dp;
            for (int j = 1; j <= m; ++j) {
                if (s1[i-1] == s2[j-1]) {
                    dp[j] = prev_row[j-1] + 1;
                }
                else {
                    dp[j] = max(prev_row[j], dp[j-1]);
                }
            }
        }

        return dp[m];
    }
};