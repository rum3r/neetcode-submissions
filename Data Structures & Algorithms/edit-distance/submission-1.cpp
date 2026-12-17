class Solution {
public:
    int minDistance(string word1, string word2) {
        int n = word1.size(), m = word2.size();
        
        vector<int> dp(m+1, INT_MAX);
        
        dp[0] = 0;
        for (int j = 1; j <= m; ++j) dp[j] = j;
        
        
        for (int i = 1; i <= n; ++i) {
            vector<int> last_dp = dp;
            dp.assign(m+1,INT_MAX);
            dp[0] = i;
            
            for (int j = 1; j <= m; ++j) {
                if (word1[i-1] == word2[j-1]) {
                    dp[j] = last_dp[j-1];
                } else {
                    dp[j] = min({dp[j-1], last_dp[j], last_dp[j-1]}) + 1;
                }
            }
        }
        
        return dp[m];
    }
};