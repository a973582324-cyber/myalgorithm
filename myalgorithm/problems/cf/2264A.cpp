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
    vector<int>a;
    for(int i = 1;i<=n;i++)
    {
        int x;
        cin>>x;
        if(x!=i)
        {
            a.push_back(x);
        }
    }
    if(a.size()==0)
    {
        cout<<"yes"<<endl;
        return;
    }
    for(int i = 0;i<a.size()-1;i++)
    {
        if(a[i]<a[i+1])
        {
            cout<<"no"<<endl;
            return;
        }
    }
    cout<<"yes"<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}