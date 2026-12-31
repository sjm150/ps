class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<int> cnt(n, 0);
        for (auto &e: edges) {
            cnt[e[0] - 1]++;
            cnt[e[1] - 1]++;
        }
        return max_element(cnt.begin(), cnt.end()) - cnt.begin() + 1;
    }
};