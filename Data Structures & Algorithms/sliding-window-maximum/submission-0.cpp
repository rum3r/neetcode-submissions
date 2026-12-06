class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& a, int k) {
        deque<int> q; //max queue with increasing idx.

        vector<int> ans;
        for (int r = 0; r < a.size(); ++r) {
            while (!q.empty() && a[q.back()] < a[r]) {
                q.pop_back();
            }
            q.push_back(r);

            while (!q.empty() && q.front() < r - k + 1) {
                q.pop_front();
            }
            
            if (r >= k - 1) {
                ans.push_back(a[q.front()]);
            }
        }

        return ans;
    }
};
