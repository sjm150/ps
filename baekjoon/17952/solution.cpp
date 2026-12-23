#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n;
    cin >> n;
    int sum = 0;
    vector<pair<int, int>> stk;
    for (int i = 0; i < n; i++) {
        int c;
        cin >> c;
        if (c) {
            int a, t;
            cin >> a >> t;
            stk.emplace_back(a, t);
        }
        if (!stk.empty()) {
            auto &[a, t] = stk.back();
            t--;
            if (!t) {
                sum += a;
                stk.pop_back();
            }
        }
    }
    cout << sum << '\n';
}