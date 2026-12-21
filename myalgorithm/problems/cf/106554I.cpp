#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    // 优化 I/O 速度
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    if (!(cin >> n)) return 0;
    
    int mid = n / 2;
    int m = mid * (n - mid);
    
    cout << m << "\n";
    
    for (int a = 1; a <= mid; ++a) {
        for (int b = mid + 1; b <= n; ++b) {
            vector<int> seq;
            
            // 构造电梯停靠序列： 1 -> p -> a -> b -> q -> n
            seq.push_back(1);
            
            int p = b - mid;
            if (p >= 1 && p <= a - 1) {
                seq.push_back(p);
            }
            
            seq.push_back(a);
            seq.push_back(b);
            
            int q = a + b;
            if (q <= n) {
                seq.push_back(q);
            }
            
            seq.push_back(n);
            
            // 去除相邻重复项（例如 p=1 或 q=n 的情况）
            seq.erase(unique(seq.begin(), seq.end()), seq.end());
            
            // 快速输出
            for (size_t i = 0; i < seq.size(); ++i) {
                cout << seq[i] << (i + 1 == seq.size() ? "" : " ");
            }
            cout << "\n";
        }
    }
    
    return 0;
}