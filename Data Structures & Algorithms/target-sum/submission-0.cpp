class Solution {
public:
    int findTargetSumWays(vector<int>& a, int target) {
        int n = a.size();
        int sum = accumulate(a.begin(), a.end(), 0);

        if ((sum + target) % 2) return 0;
        if (abs(target) > sum) return 0;

        int capacity = (sum + target) / 2;
        vector dp(capacity+1, 0);
        dp[0] = 1; //no of ways to select a subset of sum j

        for (int i = 1; i <= n; ++i) {
            for (int j = capacity; j >= a[i-1]; --j) {
                dp[j] += dp[j - a[i - 1]];
            }
        }

        return dp[capacity];
    }
};