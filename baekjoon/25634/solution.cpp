#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (int &a: a) cin >> a;
    for (int &b: b) cin >> b;
    int sum = 0;
    for (int i = 0; i < n; i++) sum += b[i] ? a[i] : 0;
    int pre = b[0] ? -a[0] : a[0], mx = pre, mn = min(0, mx);
    for (int i = 1; i < n; i++) {
        pre += b[i] ? -a[i] : a[i];
        mx = max(mx, pre - mn);
        mn = min(mn, pre);
    }
    cout << sum + mx << '\n';
}