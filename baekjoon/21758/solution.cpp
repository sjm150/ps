#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &a: a) cin >> a;

    int sum = accumulate(a.begin(), a.end(), 0);
    int ans = sum + *max_element(a.begin() + 1, a.end() - 1) - a[0] - a[n - 1];
    for (int i = 1, cur = (sum - a[0]) * 2; i < n; i++) {
        cur -= a[i];
        ans = max(ans, cur - a[i]);
    }
    for (int i = n - 2, cur = (sum - a[n - 1]) * 2; i >= 0; i--) {
        cur -= a[i];
        ans = max(ans, cur - a[i]);
    }

    cout << ans << '\n';
}