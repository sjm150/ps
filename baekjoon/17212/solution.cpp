#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n;
    cin >> n;
    vector<int> cnt(n + 1);
    iota(cnt.begin(), cnt.end(), 0);
    for (int x: {2, 5, 7}) {
        for (int i = x; i <= n; i++) cnt[i] = min(cnt[i], cnt[i - x] + 1);
    }
    cout << cnt[n] << '\n';
}