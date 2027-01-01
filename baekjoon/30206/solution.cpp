#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> edges(n);
    while (m--) {
        int a, b;
        cin >> a >> b;
        a--, b--;
        edges[a].push_back(b);
        edges[b].push_back(a);
    }

    vector<int> dst(n, -1);
    queue<int> q;
    dst[0] = 0;
    q.push(0);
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

    unordered_map<int, int> cnt;
    for (int d: dst) cnt[d]++;
    const int mod = 1e9 + 7;
    long long ans = 1;
    for (auto [_, c]: cnt) ans = ans * (c + 1) % mod;

    cout << (ans + mod - 1) % mod << '\n';
}