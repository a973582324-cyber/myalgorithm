// 离散化 O(n log n)。读入 n 个数，输出排名，相同的数排名相同。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
ll a[N], b[N];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
        b[i] = a[i];
    }
    sort(b + 1, b + n + 1);
    int len = unique(b + 1, b + n + 1) - b - 1;
    for(int i = 1; i <= n; i++)
    {
        int id = lower_bound(b + 1, b + len + 1, a[i]) - b;
        cout << id << (i == n ? '\n' : ' '); // b[id] 是原值
    }
}
