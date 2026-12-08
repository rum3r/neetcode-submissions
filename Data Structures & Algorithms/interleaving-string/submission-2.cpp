class Solution {
    //dp[i][j] = true if s3's i+j'th can be formed by either ith character of s1 or jth character of s2
    //and false otherwise
public:
    bool isInterleave(string s1, string s2, string s3) {
        if (s1.size() + s2.size() != s3.size()) {
            return false;
        }

        int n = s1.size(), m = s2.size();
        vector dp(n+1, vector(m+1, false));

        dp[0][0] = true;

        for (int i = 1; i <= n; ++i) {
            dp[i][0] = dp[i-1][0] && s1[i-1] == s3[i-1];
        }

        for (int j = 1; j <= m; ++j) {
            dp[0][j] = dp[0][j-1] && s2[j-1] == s3[j-1];
        }

        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= m; ++j) {

                if (s1[i-1] == s3[j + (i - 1)] && dp[i-1][j]) {
                    dp[i][j] = true;
                }

                if (s2[j-1] == s3[i + (j - 1)] && dp[i][j-1]) {
                    dp[i][j] = true;
                }
            }
        }

        return dp[n][m];
    }
};