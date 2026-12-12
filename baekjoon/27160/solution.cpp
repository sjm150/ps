#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n;
    cin >> n;
    map<char, int> cnt;
    while (n--) {
        string s;
        cin >> s;
        int x;
        cin >> x;
        cnt[s[0]] += x;
    }
    bool ok = false;
    for (auto [_, c]: cnt) {
        if (c == 5) {
            ok = true;
            break;
        }
    }
    cout << (ok ? "YES\n" : "NO\n");
}