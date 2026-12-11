class Solution {
    vector<vector<int>> dp;

    int dfs(int i, bool holding, vector<int>& a) {
        int n = a.size();
        if (i >= n) {
            return 0;
        }

        if (dp[i][holding] != INT_MIN) {
            return dp[i][holding];
        }

        int ans = dp[i][holding];
        if (holding) {
            //sold
            ans = max(ans, dfs(i+2, false, a) + a[i]);

            //keep holding the stock
            ans = max(ans, dfs(i+1, true, a));
        }
        else {
            //buy
            ans = max(ans, dfs(i+1, true, a) - a[i]);

            //don't buy
            ans = max(ans, dfs(i+1, false, a));
        }


        return dp[i][holding] = ans;
    }
public:
    int maxProfit(vector<int>& a) {
        dp.assign(a.size(), vector(2, INT_MIN));

        return dfs(0, 0, a);
    }
};