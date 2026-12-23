// 数组模拟单调队列，输入 n、k 和原数组，依次输出每个长度为 k 的窗口最小值、最大值。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=1e6+5;
ll a[N];
int q[N];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,k;
    cin>>n>>k;
    for(int i=1;i<=n;i++) cin>>a[i];

    int h=1,t=0;
    for(int i=1;i<=n;i++)
    {
        while(h<=t && q[h]<=i-k) h++;
        while(h<=t && a[q[t]]>=a[i]) t--;
        q[++t]=i;
        if(i>=k) cout<<a[q[h]]<<(i==n?'\n':' ');
    }

    h=1,t=0;
    for(int i=1;i<=n;i++)
    {
        while(h<=t && q[h]<=i-k) h++;
        while(h<=t && a[q[t]]<=a[i]) t--;
        q[++t]=i;
        if(i>=k) cout<<a[q[h]]<<(i==n?'\n':' ');
    }
}
