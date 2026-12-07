class Solution {
    string s1, s2, s3;
    vector<vector<int>> dp;

    bool dfs(int i, int j) {
        if (i == s1.size() && j == s2.size()) {
            return true;
        }
        
        if (dp[i][j] != -1) {
            return dp[i][j];
        }
        
        bool res = false;

        if (i < s1.size() && s1[i] == s3[i + j]) {
            res = dfs(i+1, j);
        }

        if (j < s2.size() && !res && s2[j] == s3[i + j]) {
            res = dfs(i, j+1);
        }

        return dp[i][j] = res;
    }
    
public:
    bool isInterleave(string x, string y, string z) {
        s1 = x, s2 = y, s3 = z;
        if (s1.size() + s2.size() != s3.size()) {
            return false;
        }

        dp.assign(s1.size()+1, vector(s2.size()+1, -1));
        return dfs(0, 0);
    }
};