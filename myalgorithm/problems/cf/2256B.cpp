#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 998244353;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
void solve()
{
    int n;
    cin>>n;
    string s;
    cin>>s;
    ll ans = 1;
    ll cnt = 0;
    bool jud = 1;
    for(auto a:s)
    {
        if(a == '?')cnt++;
    }
    if(n==2)
    {
        if(cnt == 0)
        {
            cout<<1<<endl;
        }
        else if(cnt == 1)
        {
            cout<<2<<endl;
        }
        else
        {
            cout<<4<<endl;
        }
        return;
    }
    if(cnt == 0)
    {
        for(int i = 0;i<n-2;i++)
        {
            if(s[i] == s[i+2])
            jud = 0;
        }
        if(!jud)
        {
            cout<<0<<endl;
            return;
        }
        else ans = 1;
        
    }
    else
    for(int i = 0;i<n-2;i++)
    {
        if(s[i] == '?')
        {
            if(s[i+2] == '?')
            {
                ans += 2;
                s[i] = 1;
                s[i+2] = 0;
            }
            else
            {
                ans += 1;
            }
        }
        else
        {
            if(s[i] == s[i+2])
            {
                ans = 0;
                break;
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
    while(t--)
    solve();
}