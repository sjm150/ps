class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        const int sz = 62;
        vector<vector<bool>> conn(sz, vector<bool>(sz, false));
        auto idx = [&](char c) {
            if ('0' <= c && c <= '9') return c - '0';
            else if ('a' <= c && c <= 'z') return c - 'a' + 10;
            else return c - 'A' + 36;
        };
        for (auto &m: mappings) conn[idx(m[0])][idx(m[1])] = true;

        int n = s.size(), m = sub.size();
        for (int i = 0; i + m <= n; i++) {
            bool ok = true;
            for (int j = 0; j < m; j++) {
                if (s[i + j] != sub[j] && !conn[idx(sub[j])][idx(s[i + j])]) {
                    ok = false;
                    break;
                }
            }
            if (ok) return true;
        }
        return false;
    }
};