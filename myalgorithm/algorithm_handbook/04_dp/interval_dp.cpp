// 线性石子合并，每次合并相邻两堆，代价为两堆重量之和。
// 输入 n 和 n 堆重量，输出最小总代价。时间 O(n^3)。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=1000+5;
ll s[N],f[N][N]; // f[l][r] 为合并区间 [l,r] 的最小代价。

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>s[i];
        s[i]+=s[i-1];
    }

    // 单堆代价为 0，枚举最后一次合并的分界点 k。
    for(int len=2;len<=n;len++)
        for(int l=1;l+len-1<=n;l++)
        {
            int r=l+len-1;
            f[l][r]=LLONG_MAX;
            for(int k=l;k<r;k++)
                f[l][r]=min(f[l][r],f[l][k]+f[k+1][r]);
            f[l][r]+=s[r]-s[l-1];
        }

    cout<<f[1][n]<<'\n';
}
