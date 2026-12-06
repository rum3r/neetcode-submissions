class Solution {
public:
    void rec(vector<vector<int>> &ans, vector<int> &cur, vector<int>& a, int i) {
        if (i == a.size()) {
            ans.push_back(cur);
            return;
        }

        rec(ans, cur, a, i+1);
        cur.push_back(a[i]);
        rec(ans, cur, a, i+1);
        cur.pop_back();
    }

    vector<vector<int>> subsets(vector<int>& a) {
        vector<vector<int>> ans;
        vector<int> cur;
        rec(ans, cur, a, 0);
        return ans;
    }
};