// 静态区间最大值，建表 O(n log n)，查询 O(1)。求最小值时两处 max 都改成 min。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5+5, K = 18;
int st[N][K],lg[N]; // st[i][k] 从下标 i 开始，长度为 2^k

void build(int n)
{
    for(int i = 2;i<=n;i++) lg[i] = lg[i/2]+1;

    for(int k = 1;(1<<k)<=n;k++)
    {
        int len = 1<<(k-1); // 左右两段各长 len
        for(int i = 1;i+(1<<k)-1<=n;i++)
            st[i][k] = max(st[i][k-1],st[i+len][k-1]);
    }
}

int query(int l,int r)
{
    int k = lg[r-l+1];
    return max(st[l][k],st[r-(1<<k)+1][k]);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    for(int i = 1;i<=n;i++) cin>>st[i][0];
    build(n);
    while(m--)
    {
        int l,r;
        cin>>l>>r;
        cout<<query(l,r)<<'\n';
    }
}
