class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        //min |S - 2P|
        //P <= S/2



        int n = stones.size();
        int S = accumulate(stones.begin(), stones.end(), 0);
        int target = S / 2;
        vector<vector<bool>> dp(n+1, vector<bool>(target+1, 0));

        for (int i = 0; i <= n; ++i) {
            dp[i][0] = true;
        }

        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= target; ++j) {
                dp[i][j] = dp[i-1][j];

                if (j - stones[i - 1] >= 0) {
                    dp[i][j] = dp[i][j] || dp[i - 1][j - stones[i-1]];
                }
            }
        }

        for (int p = target; p >= 0; --p) {
            if (dp[n][p]) {
                return S - 2 * p;
            }
        }

        return 0;
    }
};