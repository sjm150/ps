class Solution {
public:
    string resultingString(string s) {
        string res;
        auto csc = [](char a, char b) {
            int d = (a - b + 26) % 26;
            return d == 1 || d == 25;
        };
        for (char c: s) {
            if (!res.empty() && csc(res.back(), c)) res.pop_back();
            else res.push_back(c);
        }
        return res;
    }
};