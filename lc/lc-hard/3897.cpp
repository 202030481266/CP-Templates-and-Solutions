#include <bits/stdc++.h>
using namespace std;

static constexpr int mod = 1e9 + 7;

class Solution {
public:

    int maxValue(vector<int>& nums1, vector<int>& nums0) {
        int n = nums1.size();
        vector<int> ids(n);
        iota(ids.begin(), ids.end(), 0);
        sort(ids.begin(), ids.end(), [&](const int x, const int y){
            bool zx = nums0[x] == 0, zy = nums0[y] == 0;
            if (zx != zy) return zy;
            if (nums1[x] != nums1[y]) return nums1[x] < nums1[y];
            return nums0[x] > nums0[y];
        });
        long long ans = 0, b = 1;
        for (int i : ids) {
            for (int j = 0; j < nums0[i]; ++j) b = b * 2 % mod;
            for (int j = 0; j < nums1[i]; ++j) {
                ans = (ans + b) % mod;
                b = b * 2 % mod;
            }
        }
        return ans;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    auto sol = Solution();

    cout << "Start test sample 1" << endl;
    auto sample1_in1 = vector<int>{1, 2};
    auto sample1_in2 = vector<int>{1, 0};
    cout << sol.maxValue(sample1_in1, sample1_in2) << endl;
    cout << "Finish the test sample 1" << endl;
    cout << endl;

    cout << "Start test sample 2" << endl;
    auto sample2_in1 = vector<int>{3, 1};
    auto sample2_in2 = vector<int>{0, 3};
    cout << sol.maxValue(sample2_in1, sample2_in2) << endl;
    cout << "Finish sample 2" << endl;
    cout << endl;

    cout << "Start test sample 3" << endl;
    auto sample3_in1 = vector<int>{1,1038,1,3725,6296,2962,4,2930,7976,5,1,8612,1363,4011,251,1321,831,7334,16,114,3784,9467,814,88,4318,3230};
    auto sample3_in2 = vector<int>{0,10000,0,10000,6707,10000,1,10000,9765,126,16,7051,2746,9435,8604,5148,1054,913,1,2810,2756,800,5236,7699,9286,9353};
    cout << sol.maxValue(sample3_in1, sample3_in2) << endl;
    cout << "Done!" << endl;
}
