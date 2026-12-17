class Solution {
public:
    int longestArithmetic(vector<int>& a) {
        int n = a.size();
        vector<int> pref(n), suff(n);
        pref[0] = suff[n - 1] = 1;
        pref[1] = suff[n - 2] = 2;
        for (int i = 2; i < n; i++) pref[i] = a[i] + a[i - 2] == 2 * a[i - 1] ? pref[i - 1] + 1 : 2;
        for (int i = n - 3; i >= 0; i--) suff[i] = a[i] + a[i + 2] == 2 * a[i + 1] ? suff[i + 1] + 1 : 2;

        int mx = max(*max_element(pref.begin(), pref.end() - 1), *max_element(suff.begin() + 1, suff.end())) + 1;
        for (int i = 0; i + 3 < n; i++) {
            if (a[i + 2] - a[i] == (a[i + 3] - a[i + 2]) * 2) mx = max(mx, suff[i + 2] + 2);
        }
        for (int i = 3; i < n; i++) {
            if (a[i] - a[i - 2] == (a[i - 2] - a[i - 3]) * 2) mx = max(mx, pref[i - 2] + 2);
        }
        for (int i = 2; i + 2 < n; i++) {
            if (a[i - 1] - a[i - 2] == a[i + 2] - a[i + 1] && (a[i - 1] - a[i - 2]) * 2 == a[i + 1] - a[i - 1]) {
                mx = max(mx, pref[i - 1] + 1 + suff[i + 1]);
            }
        }

        return mx;
    }
};