#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n, vector<int>(m));
    for (auto &a: a) {
        for (int &a: a) cin >> a;
    }
    int k;
    cin >> k;

    vector<vector<bool>> vst(n, vector<bool>(m, false));
    priority_queue<tuple<int, int, int>> pq;
    auto push = [&](int x, int y) {
        if (x < 0 || x >= n || y < 0 || y >= m || vst[x][y]) return;
        vst[x][y] = true;
        pq.emplace(a[x][y], x, y);
    };

    for (int i = 0; i < n; i++) push(i, 0), push(i, m - 1);
    for (int j = 1; j < m - 1; j++) push(0, j), push(n - 1, j);
    for (int i = 0; i < k; i++) {
        auto [_, x, y] = pq.top();
        pq.pop();
        for (auto [dx, dy]: {make_pair(-1, 0), {1, 0}, {0, -1}, {0, 1}}) push(x + dx, y + dy);
        cout << x + 1 << ' ' << y + 1 << '\n';
    }
}