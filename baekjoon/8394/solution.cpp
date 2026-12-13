#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int n;
    cin >> n;
    int cnt[2] = {1, 0};
    n--;
    while (n--) {
        int x = cnt[0];
        cnt[0] = (cnt[0] + cnt[1]) % 10;
        cnt[1] = x;
    }
    cout << (cnt[0] + cnt[1]) % 10 << '\n';
}