class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> idx;
        for (int i = 0; i < n; i++) idx[nums[i]] = i;

        for (auto &op: operations) {
            int i = idx[op[0]];
            nums[i] = op[1];
            idx[op[1]] = i;
        }

        return nums;
    }
};