class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n, 0);
        for (auto &e: edges) pre[e[1]] |= 1 << e[0];

        int sz = 1 << n;
        vector<int> mx(sz, 0);
        vector<bool> vst(sz, false);
        queue<int> q;
        vst[0] = true;
        q.push(0);
        while (!q.empty()) {
            int cur = q.front();
            q.pop();
            for (int i = 0; i < n; i++) {
                if ((cur & (1 << i)) || (cur & pre[i]) != pre[i]) continue;
                int nxt = cur | (1 << i);
                mx[nxt] = max(mx[nxt], mx[cur] + __builtin_popcount(nxt) * score[i]);
                if (!vst[nxt]) {
                    vst[nxt] = true;
                    q.push(nxt);
                }
            }
        }

        return mx[sz - 1];
    }
};