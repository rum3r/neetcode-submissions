class Solution {
public:
    using pip = pair<int, pair<int, int>>;
    vector<vector<int>> kClosest(vector<vector<int>>& a, int k) {
        priority_queue<pip, vector<pip>, greater<pip>> pq;

        for (auto &v: a) {
            int dist = v[0] * v[0] + v[1] * v[1];
            pq.push({dist, {v[0], v[1]}});
        }

        vector<vector<int>> ans;

        while (k--) {
            auto p = pq.top();
            ans.push_back({p.second.first, p.second.second});
            pq.pop();
        }

        return ans;
    }
};