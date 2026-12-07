#include <bits/stdc++.h>
using namespace std;

static constexpr int mod = 1e9 + 7;

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if (n == 1) {
            if (hamsters[0] == 'H') return -1;
            return 0;
        }
        int ans = 0;
        for (int i = 0; i < n; ++i) {
            if (hamsters[i] == 'H') {
                if (i - 1 >= 0 && hamsters[i - 1] == 'F') continue;
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'F';
                    ++ans;
                    ++i;
                }
                else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = 'F';
                    ++ans;
                }
                else return -1;
            }
        }
        return ans;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    auto sol = Solution();

    auto samples = vector<string>{"H..H", ".H.H.", ".HHH."};
    for (auto sam : samples) {
        cout << sol.minimumBuckets(sam) << endl;
    }
}
