#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> grid(n, vector<int>(m));
    for (auto &g: grid) {
        for (int &g: g) cin >> g;
    }

    vector<vector<bool>> vst(n, vector<bool>(m, false));
    function<void(int, int)> dfs = [&](int x, int y) {
        vst[x][y] = true;
        for (auto [dx, dy]: {make_pair(-1, 0), {1, 0}, {0, -1}, {0, 1}}) {
            int nx = (x + dx + n) % n, ny = (y + dy + m) % m;
            if (grid[nx][ny] == 0 && !vst[nx][ny]) dfs(nx, ny);
        }
    };

    int cnt = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 0 && !vst[i][j]) {
                dfs(i, j);
                cnt++;
            }
        }
    }

    cout << cnt << '\n';
}