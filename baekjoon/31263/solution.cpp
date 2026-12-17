#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n;
    cin >> n;
    string s;
    cin >> s;
    vector<int> mn(n + 1, n);
    mn[0] = 0;
    for (int i = 0; i < n; i++) {
        if (i >= 2 && s[i - 2] != '0' && stoi(s.substr(i - 2, 3)) <= 641) mn[i + 1] = min(mn[i + 1], mn[i - 2] + 1);
        if (i >= 1 && s[i - 1] != '0') mn[i + 1] = min(mn[i + 1], mn[i - 1] + 1);
        if (s[i] != '0') mn[i + 1] = min(mn[i + 1], mn[i] + 1);
    }
    cout << mn[n] << '\n';
}