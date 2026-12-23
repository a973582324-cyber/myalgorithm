// 升序数组 a[1..n]。每次询问 x 首次和最后一次出现的下标。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
int a[N];

// 找到任意一个 x，找不到返回 -1。
int binarySearch(int l,int r,int a[],int x)
{
    while(l<=r)
    {
        int mid = (l+r)/2;
        if(a[mid]==x) return mid;
        if(a[mid]<x) l = mid+1;
        else r = mid-1;
    }
    return -1;
}

// 第一个 >= x 的位置。若都小于 x，返回 n+1。
int lowerBound(int n, int x)
{
    int l = 1, r = n;
    while(l <= r)
    {
        int mid = (l + r) / 2;
        if(a[mid] >= x) r = mid - 1;
        else l = mid + 1;
    }
    return l;
}

// 第一个 > x 的位置。
int upperBound(int n, int x)
{
    int l = 1, r = n;
    while(l <= r)
    {
        int mid = (l + r) / 2;
        if(a[mid] > x) r = mid - 1;
        else l = mid + 1;
    }
    return l;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    while(q--)
    {
        int x;
        cin >> x;
        int l = lowerBound(n, x);
        int r = upperBound(n, x) - 1;
        if(l > r) cout << "-1 -1\n";
        else cout << l << ' ' << r << '\n';
    }
}
