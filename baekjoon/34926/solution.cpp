#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    vector<bool> ok(n, false);
    ok[0] = true;
    for (int i = 1; i < n; i++) {
        if (s[i] == '#') continue;
        if (ok[i - 1] || (i - k >= 0 && ok[i - k])) ok[i] = true;
    }

    cout << (ok[n - 1] ? "YES\n" : "NO\n");
}