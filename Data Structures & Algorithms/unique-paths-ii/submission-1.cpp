class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        if (grid[m-1][n-1] || grid[0][0]) {
            return 0;
        }
        
        vector dp(m, vector(n, 0));
        dp[0][0] = 1;

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (i == j && i == 0 || grid[i][j]) continue;
                
                if (i-1 >= 0)
                    dp[i][j] += dp[i-1][j];

                if (j-1 >= 0)
                    dp[i][j] += dp[i][j-1];
            }
        }

        return dp[m-1][n-1];
    }
};