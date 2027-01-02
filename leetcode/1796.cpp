class Solution {
public:
    int secondHighest(string s) {
        vector<bool> ok(26, false);
        for (char c: s) {
            if ('0' <= c && c <= '9') ok[c - '0'] = true;
        }
        bool chk = false;
        for (int i = 26; i >= 0; i--) {
            if (ok[i]) {
                if (chk) return i;
                else chk = true;
            }
        }
        return -1;
    }
};