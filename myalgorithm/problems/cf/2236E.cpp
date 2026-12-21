#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int INF = 1e9;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    int max_len = n / 2;
    vector<vector<int>> min_r(n + 2, vector<int>(max_len + 2, INF));
    vector<vector<int>> max_l(n + 2, vector<int>(max_len + 2, -1));
    vector<int> vis(n + 2, -1);
    
    for (int l = 0; l < n; ++l) {
        int min_val = a[l];
        int max_val = a[l];
        for (int r = l; r < n; ++r) {
            if (vis[a[r]] == l) {
                break;
            }
            vis[a[r]] = l; 
            min_val = min(min_val, a[r]);
            max_val = max(max_val, a[r]);
            if (max_val - min_val == r - l) {
                int len = r - l + 1;
                if (len <= max_len) {
                    int x = min_val;
                    min_r[x][len] = min(min_r[x][len], r);
                    max_l[x][len] = max(max_l[x][len], l);
                }
            }
        }
    }
    int ans = 0;
    for (int len = 1; len <= max_len; ++len) {
        for (int x = 1; x + 2 * len - 1 <= n; ++x) {
            int y = x + len; // 第二个子段的值域起点
            if (min_r[x][len] < max_l[y][len]) {
                ans = max(ans, len);
            }
            if (min_r[y][len] < max_l[x][len]) {
                ans = max(ans, len);
            }
        }
    }
    
    cout << ans << "\n";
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