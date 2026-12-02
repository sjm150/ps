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
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DisjointSet djs(n);
        for (auto &p: pairs) djs.uni(p[0], p[1]);

        vector<int> grp(n), idx(n, 0);
        vector<string> gs(n);
        for (int i = 0; i < n; i++) {
            grp[i] = djs.find(i);
            gs[grp[i]].push_back(s[i]);
        }
        for (auto &s: gs) sort(s.begin(), s.end());

        string res;
        for (int i = 0; i < n; i++) res += gs[grp[i]][idx[grp[i]]++];
        return res;
    }
};