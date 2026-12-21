#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N = 5e5 + 5;
const ll MOD = 1e9 + 7;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
ll facts[N];
void _init()
{
    facts[0] = 1;
    for(int i = 1;i < 5e5 + 2;i++)
    {
        facts[i] = facts[i-1] * i % MOD;
    }
}
ll quickpow(ll a,ll b)
{
    ll ans = 1;
    while(b)
    {
        if(b&1)ans = ans * a % MOD;
        a = a * a % MOD;
        b /= 2;
    }
    return ans;
}
void solve()
{
    int n;
    cin>>n;
    string s;
    cin>>s;
    stack<ll>st;
    ll sums = 1;
    for(int i = 0;i<2 * n;i++)
    {
        if(s[i]=='(')st.push(1);
        else
        {
            sums = st.top() * sums % MOD;
            ll k = st.top();
            st.pop();
            if(!st.empty())st.top()+=k;
        }
    }
    ll ans = facts[n] * quickpow(sums,MOD - 2) % MOD;
    cout<<ans<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    _init();
    while(t--)solve();
}
