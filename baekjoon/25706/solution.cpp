#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n;
    cin >> n;
    vector<int> h(n);
    for (auto &h: h) cin >> h;

    vector<int> cnt(n);
    for (int i = n - 1; i >= 0; i--) {
        int j = i + h[i] + 1;
        cnt[i] = 1 + (j < n ? cnt[j] : 0);
    }

    for (int c: cnt) cout << c << ' ';
    cout << '\n';
}