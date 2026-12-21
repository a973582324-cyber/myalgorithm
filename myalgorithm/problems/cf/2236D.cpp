#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, k;
    if (!(cin >> n >> k)) return;
    
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    vector<pair<int, int>> v;
    for (int i = 0; i < n; ) {
        int j = i;
        while (j < n && a[j] == a[i]) {
            j++;
        }
        v.push_back({a[i], j - i});
        i = j;
    }
    int m = v.size();
    vector<bool> is_L(m, false);    
    vector<int> suff_L(m + 1, 0);
    for (int p = m - 1; p >= 0; --p) {
        if (v[p].second % 2 == 1) {
            int target = v[p].first + k;
            int low = p + 1, high = m - 1, R = p;
            while (low <= high) {
                int mid = low + (high - low) / 2;
                if (v[mid].first <= target) {
                    R = mid;
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }
            int num_L_in_range = suff_L[p + 1] - suff_L[R + 1];
            if (num_L_in_range == 0) {
                is_L[p] = true;
            }
        }
        suff_L[p] = suff_L[p + 1] + (is_L[p] ? 1 : 0);
    }
    bool can_win = false;
    for (int p = 0; p < m; ++p) {
        if (is_L[p]) {
            can_win = true;
            break;
        }
    }
    if (can_win) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}