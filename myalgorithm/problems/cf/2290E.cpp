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
    int n,k;
    cin>>n>>k;

    vector<int>w(n,0);

    int sum = 0;

    int st = k + 1;
    for(int i = 0;i<n;i++)
    {
        cin>>w[i];
    }
    for(int i = 0;i<n;i+=st)
    {
        sum^=(w[i]&1);
    }
    if(sum%2==0)cout<<"Bob"<<endl;
    else{
        cout<<"Alice"<<endl;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
