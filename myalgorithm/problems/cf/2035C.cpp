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
    vector<int>ans;

    int h = 1;
    while (2 * h <= n)
    h *= 2;

    if(n%2==1)
    {
        cout<<n<<endl;
        ans = {3,1,n-1,n};
    }else{
        cout<<2*h-1<<endl;
        ans = {5,1,h-2,h-1,h};
    }
    vector<int>used(n+1,0);
    for(auto b:ans)
    {
        used[b] = 1;
    }

    for(int i = 1;i<=n;i++)
    {
        if(!used[i])cout<<i<<' ';
    }
    for(auto b:ans)
    {
        cout<<b<<' ';
    }
    cout<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
