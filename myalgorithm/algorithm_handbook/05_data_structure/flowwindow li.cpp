// 输入 n、k 和原数组，求长度为 1..k 的最大连续子段和。
// 枚举右端点 i，从 [i-k,i-1] 找前缀和最小的下标 j。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=1e6+5;
ll s[N];
int q[N];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,k;
    cin>>n>>k;
    int h=0,t=0;
    q[0]=0;
    ll ans=LLONG_MIN; // 全负数时也要选至少一个数。
    for(int i=1;i<=n;i++)
    {
        cin>>s[i];
        s[i]+=s[i-1];
        while(h<=t && q[h]<i-k) h++;
        ans=max(ans,s[i]-s[q[h]]);
        while(h<=t && s[q[t]]>=s[i]) t--;
        q[++t]=i;
    }
    cout<<ans<<'\n';
}
