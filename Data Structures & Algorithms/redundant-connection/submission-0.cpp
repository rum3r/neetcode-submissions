class Solution {
    unordered_set<int> cycle;
    vector<vector<int>> adj;
    vector<bool> vis;

    bool dfs(int u, int par, int &start) {
        if (vis[u]) {
            start = u;
            return true;
        }
        vis[u] = true;
        
        for (int v: adj[u]) {
            if (v == par) continue;

            if (dfs(v, u, start)) {
                if (start != -1) {
                    cycle.insert(u);
                }
                if (start == u) {
                    start = -1;
                }
                return true;
            }
        }
        
        return false;
    }
public:
    vector<int> findRedundantConnection(vector<vector<int>>& e) {
        int n = e.size();
        vis.resize(n+1, false);
        adj.resize(n+1);

        for (auto v: e) {
            adj[v[0]].push_back(v[1]);
            adj[v[1]].push_back(v[0]);
        }

        int start = -1;
        dfs(1, -1, start);

        for (int i = n-1; i >= 0; --i) {
            if (cycle.contains(e[i][0]) && cycle.contains(e[i][1])) {
                return {e[i][0], e[i][1]};
            }
        }

        return {};
    }
};