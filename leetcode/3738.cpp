class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n), suff(n);
        pref[0] = suff[n - 1] = 1;
        for (int i = 1; i < n; i++) pref[i] = nums[i - 1] > nums[i] ? 1 : pref[i - 1] + 1;
        for (int i = n - 2; i >= 0; i--) suff[i] = nums[i] > nums[i + 1] ? 1 : suff[i + 1] + 1;

        int mx = max(pref[n - 1], suff[0]);
        for (int i = 0; i < n; i++) {
            if (i) mx = max(mx, pref[i - 1] + 1);
            if (i + 1 < n) mx = max(mx, suff[i + 1] + 1);
            if (i && i + 1 < n && nums[i - 1] <= nums[i + 1]) mx = max(mx, pref[i - 1] + 1 + suff[i + 1]);
        }
        return mx;
    }
};