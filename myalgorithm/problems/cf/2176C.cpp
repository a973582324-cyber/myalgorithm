#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    
    vector<long long> odds;
    vector<long long> evens;
    
    for (int i = 0; i < n; ++i) {
        long long a;
        cin >> a;
        if (a % 2 == 1) {
            odds.push_back(a);
        } else {
            evens.push_back(a);
        }
    }
    
    // 将奇数和偶数分别按从大到小（降序）排序
    sort(odds.rbegin(), odds.rend());
    sort(evens.rbegin(), evens.rend());
    
    int num_odds = odds.size();
    int num_evens = evens.size();
    
    // 计算偶数的前缀和，以便在 O(1) 时间内获取前 y 大的偶数之和
    vector<long long> pref_evens(num_evens + 1, 0);
    for (int i = 0; i < num_evens; ++i) {
        pref_evens[i + 1] = pref_evens[i] + evens[i];
    }
    
    for (int k = 1; k <= n; ++k) {
        // 我们需要 x + y = k，其中 x 是奇数且 x >= 1, y <= num_evens
        // 由此可得 x 的下界：x >= k - num_evens
        int lower_bound_x = k - num_evens;
        if (lower_bound_x < 1) {
            lower_bound_x = 1;
        }
        
        // 寻找大于等于 lower_bound_x 的最小奇数
        int x = lower_bound_x;
        if (x % 2 == 0) {
            x++;
        }
        
        // 检查这个 x 是否在合法范围内（不超过拥有的奇数总数，且不超过总操作数 k）
        if (x <= num_odds && x <= k) {
            int y = k - x;
            long long max_score = odds[0] + pref_evens[y];
            cout << max_score << (k == n ? "" : " ");
        } else {
            // 无法凑出合法的奇数个数，最终只能清空，得分为 0
            cout << 0 << (k == n ? "" : " ");
        }
    }
    cout << "\n";
}

int main() {
    // 优化输入输出效率
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}