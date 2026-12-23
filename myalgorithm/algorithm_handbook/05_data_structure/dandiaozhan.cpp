// 单调栈，求右侧第一个严格更大的元素下标，不存在输出 0。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<ll> a(n+1);
    vector<int> q(n+1),ans(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];

    int t=0;
    for(int i=n;i>=1;i--)
    {
        while(t && a[q[t]]<=a[i]) t--;
        ans[i]=t?q[t]:0;
        q[++t]=i;
    }
    for(int i=1;i<=n;i++) cout<<ans[i]<<(i==n?'\n':' ');
}
