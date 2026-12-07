class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size(), cnt = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '.') continue;
            if (i + 1 < n && s[i + 1] == '.') {
                cnt++;
                i += 2;
            } else if (i - 1 >= 0 && s[i - 1] == '.') {
                cnt++;
            } else {
                return -1;
            }
        }
        return cnt;
    }
};