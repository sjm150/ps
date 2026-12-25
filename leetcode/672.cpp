class Solution {
public:
    int flipLights(int n, int m) {
        auto ans = [&](const vector<int> &a) {
            return a[min(n, 3) - 1];
        };
        if (m == 0) return ans({1, 1, 1});
        else if (m == 1) return ans({2, 3, 4});
        else if (m == 2) return ans({2, 4, 7});
        else return ans({2, 4, 8});
    }
};