#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        // 严格大于 n 的最小二次幂
        int M = 1;
        while (M <= n) {
            M <<= 1;
        }

        cout << 2 * M - 1 << '\n';

        cout << 0;
        for (int i = 1; i < M; ++i) {
            cout << ' ' << (i & -i) << ' ' << 0;
        }
        cout << '\n';
    }

    return 0;
}