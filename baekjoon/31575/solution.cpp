#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int m, n;
    cin >> m >> n;
    vector<vector<int>> grid(n, vector<int>(m));
    for (auto &g: grid) {
        for (int &g: g) cin >> g;
    }
    vector<vector<bool>> ok(n + 1, vector<bool>(m + 1, false));
    ok[1][1] = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] && (ok[i][j + 1] || ok[i + 1][j])) ok[i + 1][j + 1] = true;
        }
    }
    cout << (ok[n][m] ? "Yes\n" : "No\n");
}