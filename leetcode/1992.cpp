class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size(), m = land[0].size();
        vector<vector<bool>> vst(n, vector<bool>(m, false));
        function<tuple<int, int, int, int>(int, int)> dfs = [&](int x, int y) {
            vst[x][y] = true;
            int mnx = x, mny = y, mxx = x, mxy = y;
            for (auto [dx, dy]: {make_pair(-1, 0), {1, 0}, {0, -1}, {0, 1}}) {
                int nx = x + dx, ny = y + dy;
                if (nx < 0 || nx >= n || ny < 0 || ny >= m || vst[nx][ny] || !land[nx][ny]) continue;
                auto [sx, sy, ex, ey] = dfs(nx, ny);
                mnx = min(mnx, sx), mny = min(mny, sy), mxx = max(mxx, ex), mxy = max(mxy, ey);
            }
            return make_tuple(mnx, mny, mxx, mxy);
        };
        vector<vector<int>> ans;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (vst[i][j] || !land[i][j]) continue;
                auto [mnx, mny, mxx, mxy] = dfs(i, j);
                ans.push_back({mnx, mny, mxx, mxy});
            }
        }
        return ans;
    }
};