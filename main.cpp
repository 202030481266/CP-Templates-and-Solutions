#include <bits/stdc++.h.>
using namespace std;

void bruteforce() {
    for (int i = 0; i < 32; ++i) {
        cout << bitset<5>(i) << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    bruteforce();
}
