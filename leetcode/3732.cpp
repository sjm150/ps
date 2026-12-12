class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int mx[2] = {};
        for (int a: nums) {
            a = abs(a);
            if (a > mx[0]) mx[1] = mx[0], mx[0] = a;
            else if (a > mx[1]) mx[1] = a;
        }
        return (long long)(1e5) * mx[0] * mx[1];
    }
};