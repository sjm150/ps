#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n, f;
    cin >> n >> f;
    string res = to_string(((n / 100 * 100 - 1) / f * f + f) % 100);
    if (res.size() == 1) res = "0" + res;
    cout << res << '\n';
}