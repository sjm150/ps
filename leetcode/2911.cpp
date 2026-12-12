class Solution {
public:
    int minimumChanges(string s, int k) {
        const int inf = 1e9;
        int n = s.size();
        auto mnc = [&](int l, int r) {
            int len = r - l + 1, mn = inf;
            for (int d = 1; d < len; d++) {
                if (len % d) continue;
                int cnt = 0;
                for (int i = 0; i < d; i++) {
                    for (int j = l + i, k = r - d + 1 + i; j < k; j += d, k -= d) {
                        if (s[j] != s[k]) cnt++;
                    }
                }
                mn = min(mn, cnt);
            }
            return mn;
        };
        vector<vector<int>> mn(n + 1, vector<int>(k + 1, inf));
        mn[0][0] = 0;
        for (int i = 1; i < n; i++) {
            for (int j = 0; j < i; j++) {
                int c = mnc(j, i);
                for (int l = 0; l < k; l++) mn[i + 1][l + 1] = min(mn[i + 1][l + 1], mn[j][l] + c);
            }
        }
        return mn[n][k];
    }
};