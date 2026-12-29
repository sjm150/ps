#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    string f, b;
    vector<int> stk;
    int n;
    cin >> n;
    while (n--) {
        int x;
        cin >> x;
        if (x == 1) {
            char c;
            cin >> c;
            b.push_back(c);
            stk.push_back(1);
        } else if (x == 2) {
            char c;
            cin >> c;
            f.push_back(c);
            stk.push_back(2);
        } else {
            if (stk.empty()) continue;
            if (stk.back() == 1) b.pop_back();
            else f.pop_back();
            stk.pop_back();
        }
    }
    if (stk.empty()) {
        cout << 0 << '\n';
    } else {
        reverse(f.begin(), f.end());
        cout << f << b << '\n';
    }
}