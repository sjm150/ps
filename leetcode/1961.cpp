class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size(), idx = 0;
        for (auto &w: words) {
            for (char c: w) {
                if (idx == n || c != s[idx]) return false;
                idx++;
            }
            if (idx == n) return true;
        }
        return false;
    }
};