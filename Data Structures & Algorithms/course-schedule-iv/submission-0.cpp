class Solution {
public:
    vector<bool> checkIfPrerequisite(int n, vector<vector<int>>& prereq,
        vector<vector<int>>& queries) {
        unordered_map<int, unordered_set<int>> adj, isPrereq;
        vector indegree(n, 0);

        for (auto &v: prereq) {
            indegree[v[1]]++;
            adj[v[0]].insert(v[1]);
        }

        queue<int> q;
        for (int i = 0; i < n; ++i) {
            if (indegree[i] == 0) q.push(i);
        }

        while (!q.empty()) {
            int v = q.front();
            q.pop();

            for (int u: adj[v]) {
                isPrereq[u].insert(v);
                isPrereq[u].insert(isPrereq[v].begin(), isPrereq[v].end());

                --indegree[u];
                if (indegree[u] == 0) {
                    q.push(u);
                }
            }
        }

        vector<bool> res;

        for (auto q: queries) {
            res.push_back(isPrereq[q[1]].contains(q[0]));
        }
        return res;
    }
};