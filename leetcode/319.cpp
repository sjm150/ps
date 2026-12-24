class Solution {
public:
    int bulbSwitch(int n) {
        int r = sqrt(n);
        if ((r + 1) * (r + 1) <= n) r++;
        return r;
    }
};