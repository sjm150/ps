typedef long long ll;
const ll inf = 1e18;

class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        for (int i = 1; i < n; i++) nums[i] += nums[i - 1];
        cost.push_back(0);
        for (int i = n - 1; i >= 0; i--) cost[i] += cost[i + 1];

        vector<ll> mn(n, inf);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j <= i; j++) {
                mn[i] = min(mn[i], (j ? mn[j - 1] : 0) + nums[i] * ll(cost[j] - cost[i + 1]) + k * ll(cost[j]));
            }
        }

        return mn[n - 1];
    }
};