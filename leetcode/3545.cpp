class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnt(26, 0), ord;
        for (char c: s) cnt[c - 'a']++;
        for (int c: cnt) {
            if (c) ord.push_back(c);
        }
        sort(ord.begin(), ord.end(), greater<int>());
        return accumulate(ord.begin() + min(k, int(ord.size())), ord.end(), 0);
    }
};