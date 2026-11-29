class DisjointSet {
    vector<int> p, sz;
public:
    DisjointSet(int n) {
        p.resize(n);
        iota(p.begin(), p.end(), 0);
        sz.resize(n, 1);
    }

    int find(int u) {
        if (p[u] == u) return u;
        return p[u] = find(p[u]);
    }

    void uni(int u, int v) {
        u = find(u), v = find(v);
        if (u == v) return;
        if (sz[u] > sz[v]) swap(u, v);
        p[u] = v;
        sz[v] += sz[u];
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DisjointSet djs(n);
        vector<bool> ans;
        for (auto &req: requests) {
            int u = djs.find(req[0]), v = djs.find(req[1]);
            if (u > v) swap(u, v);
            bool ok = true;
            for (auto &res: restrictions) {
                int x = djs.find(res[0]), y = djs.find(res[1]);
                if (x > y) swap(x, y);
                if (x == u && y == v) {
                    ok = false;
                    break;
                }
            }
            ans.push_back(ok);
            if (ok) djs.uni(u, v);
        }
        return ans;
    }
};