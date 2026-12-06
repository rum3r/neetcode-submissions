class Solution {
    //dp[i][M] = max stones till ith idx (first remaining pile) for M for current player.
    //cur player stones + opposite player stones = suf[i];
    //cur = suf[i] - opp


    vector<vector<int>> dp;
    vector<int> suf;

    int dfs(int i, int m, vector<int>& piles) {
        if (i == piles.size()) {
            return 0;
        }

        if (dp[i][m] != -1) {
            return dp[i][m];
        }

        for (int x = 1; x <= 2 * m; ++x) {
            if (i + x > piles.size()) break;
            dp[i][m] = max(dp[i][m], suf[i] - dfs(i + x, max(m, x), piles));
        }

        return dp[i][m];
    }
public:
    int stoneGameII(vector<int>& piles) {
        int n = piles.size();
        suf.assign(n, 0);
        dp.assign(n, vector(n+1, -1));

        suf[n-1] = piles[n-1];
        for (int i = n-2; i >= 0; --i) {
            suf[i] = piles[i] + suf[i + 1];
        }

        return dfs(0, 1, piles);
    }
};