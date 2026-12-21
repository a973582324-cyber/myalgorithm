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
    vector<int>a(n);
    for(auto &b:a)cin>>b;
    sort(a.rbegin(),a.rend());
    vector<PII>b;
    b.push_back({a[0],1});
    int index = 0;
    int k = b[0].second;
    for(int i = 1;i<n;i++)
    {
        if(a[i]!=a[i-1])
        {
            index++;
            b.push_back({a[i],1});
        }
        else
        {
            b[index].second++;
        }
        k = max(b[index].second,k);
    }
    for(int i = 0;i<k;i++)
    {
        for(int j = 0;j<b.size();j++)
        {
            if(b[j].second == 0)continue;
            cout<<b[j].first<<' ';
            b[j].second--;
        }
    }
    cout<<endl;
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