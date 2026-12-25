#include <bits/stdc++.h>
#include <cwchar>
using namespace std;

class Solution {
public:
    int flipLights(int n, int presses) {
        if (presses == 0) return 1;
        // a, b, c1, c2
        // This problem is much easier in terms of sets.
        // no more than 8 results
        if (n == 1) {
            return 2;
        }
        if (n == 2) {
            if (presses == 1) return 3;
            return 4;
        }
        // 1111, 1010, 0101, 1001
        vector<int> a{15, 10, 5, 9};
        set<int> s{0};
        for (int i = 0; i < presses; ++i) {
            set<int> ns;
            for (int v : s) {
                for (int x : a) ns.emplace(v ^ x);
            }
            if (ns.size() == s.size()) break;
            s = move(ns);
        }
        return s.size();
    }
};

// int main() {
//     auto samples = vector<pair<int, int>>{{1, 1}, {2, 1}, {3, 1}};
//     auto sol = Solution();
//     for (auto [n, p] : samples) cout << sol.flipLights(n, p) << endl;
// }
