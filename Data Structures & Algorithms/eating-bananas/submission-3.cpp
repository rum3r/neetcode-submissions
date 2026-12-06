class Solution {
public:
    int minEatingSpeed(vector<int>& a, int h) {
        int l = 0, r = *max_element(a.begin(), a.end());

        auto ok = [&](int k) -> bool {
            if (k == 0) return false;

            long long hours = 0;

            for (int pile : a) {
                hours += pile / k;
                if (pile % k) hours++;

                if (hours > h) return false;
            }

            return hours <= h;
        };

        while (r - l > 1) {
            int m = l + (r - l) / 2;

            if (ok(m)) r = m;
            else l = m;
        }

        return r;
    }
};