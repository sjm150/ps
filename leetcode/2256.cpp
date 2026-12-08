class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), mn = 1e9, mni = 0;
        long long lsum = 0, rsum = accumulate(nums.begin(), nums.end(), 0ll);
        for (int i = 0; i < n; i++) {
            lsum += nums[i], rsum -= nums[i];
            int d = abs(lsum / (i + 1) - (i == n - 1 ? 0 : rsum / (n - i - 1)));
            if (mn > d) {
                mn = d;
                mni = i;
            }
        }
        return mni;
    }
};