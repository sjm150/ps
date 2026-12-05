class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) {
            if (group[i] < 0) group[i] = m++;
        }
        vector<int> gi(n);
        vector<vector<int>> gv(m), e(m);
        vector<vector<vector<int>>> ge(m);
        for (int i = 0; i < n; i++) {
            int g = group[i];
            gi[i] = gv[g].size();
            gv[g].push_back(i);
        }
        for (int i = 0; i < m; i++) ge[i].resize(gv[i].size());
        for (int i = 0; i < n; i++) {
            int g = group[i];
            for (int j: beforeItems[i]) {
                if (g == group[j]) ge[g][gi[j]].push_back(gi[i]);
                else e[group[j]].push_back(g);
            }
        }

        auto tsort = [](vector<vector<int>> &e) {
            int n = e.size();
            vector<int> vst(n, 0), ord;
            function<bool(int)> dfs = [&](int cur) {
                vst[cur] = 1;
                for (int nxt: e[cur]) {
                    if (vst[nxt] == 1) return false;
                    else if (vst[nxt]) continue;
                    else if (!dfs(nxt)) return false;
                }
                vst[cur] = 2;
                ord.push_back(cur);
                return true;
            };
            for (int i = 0; i < n; i++) {
                if (vst[i]) continue;
                else if (!dfs(i)) return make_pair(false, ord);
            }
            reverse(ord.begin(), ord.end());
            return make_pair(true, ord);
        };

        auto [ok, gord] = tsort(e);
        if (!ok) return {};
        vector<int> ans;
        for (int g: gord) {
            auto [ok, ord] = tsort(ge[g]);
            if (!ok) return {};
            for (int i: ord) ans.push_back(gv[g][i]);
        }
        return ans;
    }
};