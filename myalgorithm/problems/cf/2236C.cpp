#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

void solve() {
    long long a, b, x;
    cin >> a >> b >> x;
    vector<long long> A;
    A.push_back(a);
    while (A.back() > 0) {
        A.push_back(A.back() / x);
    }
    vector<long long> B;
    B.push_back(b);
    while (B.back() > 0) {
        B.push_back(B.back() / x);
    }
    long long min_ops = 2e18; 
    
    for (int i = 0; i < A.size(); ++i) {
        for (int j = 0; j < B.size(); ++j) {
            long long current_ops = i + j + abs(A[i] - B[j]);
            if (current_ops < min_ops) {
                min_ops = current_ops;
            }
        }
    }

    cout << min_ops << "\n";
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