#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<char,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 10000;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
void solve()
{
    string s;
    cin>>s;
    int n = s.size();
    vector<PII>a;
    a.push_back({s[0],1});
    int index = 0;
    for(int i = 1;i <n;i++)
    {
        if(s[i]==a[index].first)a[index].second++;
        else a.push_back({s[i],1}),index++;
    }
    int ans = 1;
    bool jud1 = 0;
    bool jud2 = 0;

    for(int i = 0;i<=index;i++)
    {
        if(a[i].second >= 3)jud1 = 1;
        if(a[i].second == 1&&i!=index&&i!=0)jud2 = 1;
    }
    cout<<ans+jud1+jud2<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
