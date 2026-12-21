#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct Node {
    ll sum;
    int pos;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;

    while (cin >> n >> k && (n != 0 || k != 0)) {
        vector<Node> b(n + 1);
        b[0] = {0, 0};

        for (int i = 1; i <= n; i++) {
            ll x;
            cin >> x;
            b[i] = {b[i - 1].sum + x, i};
        }

        sort(b.begin(), b.end(), [](const Node& x, const Node& y) {
            return x.sum < y.sum;
        });

        while (k--) {
            ll target;
            cin >> target;

            int l = 0, r = 1;
            ll bestDiff = LLONG_MAX;
            ll answerSum = 0;
            int answerL = 0, answerR = 0;

            while (r <= n) {
                // 两个指针不能选择同一个前缀位置。
                if (l == r) {
                    r++;
                    continue;
                }

                ll value = b[r].sum - b[l].sum;
                ll diff = abs(value - target);

                if (diff < bestDiff) {
                    bestDiff = diff;
                    answerSum = value;

                    answerL = min(b[l].pos, b[r].pos) + 1;
                    answerR = max(b[l].pos, b[r].pos);
                }

                if (value == target)
                    break;
                else if (value < target)
                    r++;
                else
                    l++;
            }

            cout << answerSum << ' '
                 << answerL << ' '
                 << answerR << '\n';
        }
    }

    return 0;
}