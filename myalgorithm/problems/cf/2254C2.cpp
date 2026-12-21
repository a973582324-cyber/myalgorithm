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
    string s1,s2;
    cin>>s1,cin>>s2;
    ll ans = 0;
    bool jud = false;
    for(int k = 0;k<2;k++)
    {
        vector<int>a,b;
        for(int i = k;i<n;i+=2)
        {
            if(s1[i] == '1')a.push_back(i);
            if(s2[i] == '1')b.push_back(i);
        }
        if(a.size()!=b.size())
        {
            jud = true;
            break;
        }
        for(int i = 0;i<a.size();i++)ans+=abs(a[i]-b[i]);
    }
    if(jud)cout<<-1<<endl;
    else
        cout<<ans/2<<endl;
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