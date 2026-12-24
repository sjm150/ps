#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n, m, k, x;
    cin >> n >> m >> k >> x;
    x--;
    vector<vector<int>> edges(n);
    while (m--) {
        int a, b;
        cin >> a >> b;
        edges[a - 1].push_back(b - 1);
    }

    vector<int> dst(n, -1);
    queue<int> q;
    dst[x] = 0;
    q.push(x);
    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        for (int nxt: edges[cur]) {
            if (dst[nxt] < 0) {
                dst[nxt] = dst[cur] + 1;
                q.push(nxt);
            }
        }
    }

    vector<int> ans;
    for (int i = 0; i < n; i++) {
        if (dst[i] == k) ans.push_back(i + 1);
    }
    if (ans.empty()) {
        cout << -1 << '\n';
    } else {
        for (int a: ans) cout << a << '\n';
    }
}