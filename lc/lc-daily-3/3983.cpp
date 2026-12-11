#include <bits/stdc++.h>
using namespace std;

static constexpr int mod = 1e9 + 7;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        vector<int> a(n, -1);
        int p = 0;
        for (int i = 0; i < m && p < n; ++i) {
            if (t[i] == s[p]) {
                a[p] = i;
                ++p;
            }
        }
        p = n - 1;
        vector<int> b(n, -1);
        for (int i = m - 1; i >= 0 && p >= 0; --i) {
            if (t[i] == s[p]) {
                b[p] = i;
                --p;
            }
        }
        if (a[n - 1] != -1 || n == 1 || b[1] > 0 || a[n - 2] != -1 && a[n - 2] < m - 1) return true;
        for (int i = 0; i + 2 < n; ++i) {
            if (a[i] != -1 && b[i + 2] != -1 && a[i] + 1 < b[i + 2]) return true;
        }
        return false;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    auto sol = Solution();

    auto sample1 = vector<string>{"cat", "chat"};
    auto sample2 = vector<string>{"plane", "apple"};
    cout << sol.canMakeSubsequence(sample1[0], sample1[1]) << endl;
    cout << sol.canMakeSubsequence(sample2[0], sample2[1]) << endl;
}
