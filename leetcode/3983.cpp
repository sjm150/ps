class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size(), idx[2] = {};
        for (char c: s) {
            while (idx[1] < m && t[idx[1]] != c) idx[1]++;
            idx[1] = min(idx[0], idx[1]) + 1;
            if (idx[1] > m) return false;
            while (idx[0] < m && t[idx[0]] != c) idx[0]++;
            idx[0]++;
        }
        return true;
    }
};