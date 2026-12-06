class Solution {
    vector<vector<int>> dp;

    int solve(int l, int r, vector<int>& piles) {
        if (l == r) {
            return piles[l];
        }

        if (dp[l][r]) {
            return dp[l][r];
        }
        int takeLeft = piles[l] - solve(l+1, r, piles);
        int takeRight = piles[r] - solve(l, r-1, piles);

        return dp[l][r] = max(takeLeft, takeRight);
    }
public:
    bool stoneGame(vector<int>& piles) {
        int n = piles.size();
        dp.assign(n, vector<int>(n, 0));

        return solve(0, n-1, piles);
    }
};