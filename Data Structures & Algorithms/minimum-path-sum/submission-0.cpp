class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector dp(m, vector(n, 0));
        dp[0][0] = 1;

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                
                int left = j-1 >= 0 ? dp[i][j-1] : INT_MAX;
                int up = i-1 >= 0 ? dp[i-1][j] : INT_MAX;
                
                int miniPathSum = min(left, up);
                
                if (miniPathSum == INT_MAX)
                    miniPathSum = 0;
                
                dp[i][j] = miniPathSum + grid[i][j];
            }
        }
        
        return dp[m-1][n-1];
    }
};