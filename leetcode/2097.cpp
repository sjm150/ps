class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> e;
        unordered_map<int, int> deg;
        for (auto &p: pairs) {
            int u = p[0], v = p[1];
            e[u].push_back(v);
            deg[u]++;
            deg[v]--;
        }

        int s = -1;
        for (auto [v, d]: deg) {
            if (d == 1) {
                s = v;
                break;
            }
        }
        if (s < 0) s = deg.begin()->first;

        vector<int> stk = {s}, pth;
        while (!stk.empty()) {
            int v = stk.back();
            if (e[v].empty()) {
                pth.push_back(v);
                stk.pop_back();
            } else {
                stk.push_back(e[v].back());
                e[v].pop_back();
            }
        }

        vector<vector<int>> ans;
        for (int i = pth.size() - 2; i >= 0; i--) ans.push_back({pth[i + 1], pth[i]});
        return ans;
    }
};