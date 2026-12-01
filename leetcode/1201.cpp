typedef long long ll;

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        function<ll(ll, ll)> gcd = [&](ll a, ll b) {
            if (b == 0) return a;
            return gcd(b, a % b);
        };
        ll ab = a / gcd(a, b) * b, bc = b / gcd(b, c) * c, ac = a / gcd(a, c) * c, abc = ab / gcd(ab, bc) * bc;
        ll l = 1, r = 2e9 + 1;
        while (l < r) {
            ll m = (l + r) / 2;
            ll cnt = m / a + m / b + m / c - m / ab - m / bc - m / ac + m / abc;
            if (cnt < n) l = m + 1;
            else r = m;
        }
        return r;
    }
};