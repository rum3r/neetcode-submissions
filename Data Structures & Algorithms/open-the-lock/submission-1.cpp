class Solution {
public:
    int openLock(vector<string>& d, string target) {
        unordered_map<string, int> dist;
        unordered_set deadends(d.begin(), d.end());

        if (deadends.contains("0000")) {
            return -1;
        }

        if (target == "0000") {
            return 0;
        }
        
        queue<string> q;
        q.emplace("0000");
        dist["0000"] = 0;

        while (!q.empty()) {
            auto node = q.front();
            int d = dist[node];
            q.pop();

            for (int i = 0; i < 4; ++i) {
                for (int offset: {-1, 1}) {
                    int oldSlot = (node[i] - '0');
                    int newSlot = (oldSlot + offset + 10) % 10;

                    char oldC = node[i];
                    char newC = char (newSlot + '0');

                    node[i] = newC;

                    if (!deadends.contains(node) && !dist.contains(node)) {
                        dist[node] = d + 1;
                        q.emplace(node);

                        if (node == target) {
                            return dist[node];
                        }
                    }
                    node[i] = oldC;
                }
            }
        }

        return -1;
    }
};