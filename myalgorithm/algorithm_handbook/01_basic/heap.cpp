// 大根堆排序，a[1..n] 升序。O(n log n)，额外空间 O(1)。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
int a[N];

void down(int u, int n)
{
    while(u * 2 <= n)
    {
        int v = u * 2;
        if(v < n && a[v + 1] > a[v]) v++;
        if(a[u] >= a[v]) break;
        swap(a[u], a[v]);
        u = v;
    }
}

void heapSort(int n)
{
    for(int i = n / 2; i >= 1; i--) down(i, n);
    for(int i = n; i > 1; i--)
    {
        swap(a[1], a[i]);
        down(1, i - 1);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i];
    heapSort(n);
    for(int i = 1; i <= n; i++) cout << a[i] << (i == n ? '\n' : ' ');
}
