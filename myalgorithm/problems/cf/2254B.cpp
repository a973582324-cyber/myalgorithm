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
    string s;
    cin>>s;
    int ans = 1,t = 0;
    for(int i = 1;i<n;i++)
    {
        if(s[i] == s[i-1])continue;
            ans++;
        if(i == n - 1)break;
        if(s[i]!=s[i+1])
        {
            if(s[i+1] == s[i-1])t = 2;
            else t = max(t,1);
        }

    }
    cout<<ans-t<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
        solve();
    return 0;
}