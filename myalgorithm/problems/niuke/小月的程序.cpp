#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 10000;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
void solve()
{
    int n;
    cin>>n;
    
    vector<ll>a(n);
    for(int i = 0;i<n;i++)cin>>a[i];
    int ans = 0;
    if(n==1)
    {
        cout<<1<<endl;
        return;
    }
    if(is_sorted(a.begin(),a.end()))
    {
        ans++;
        for(int i = 1;i<n;i++)
        {
            if(a[i] == a[0])ans++;
        }
    }else{
        if(a[1]>a[0])ans = 0;
        else{
            ll max_ = a[0];
            int i = 1;
            while(i < n&&a[i]<=a[i-1])
            {
                max_ = max(max_,a[i]);
                i++;
            }
            if(i == n)ans = 1;
            else{
                int j = i;
                while(j<n&&a[j]>=a[j-1])j++;
                if(j==n)
                {
                    if(a[i]<max_)ans = 0;
                    else ans = 1;
                }else{
                    ans = 0;
                }
            }
        }
    }
    cout<<ans<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
