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

    string s;
    cin>>s;

    vector<int>q;
    for(int i = 0;i<n;i++)
    {
        if(s[i] == '1')q.push_back(i);
    }
    int d = k + 1;
    int ans = 0;

    if(q.empty())
    {
        cout<<(n-1)/d + 1<<endl;
        return;
    }

    int pre = 0;
    for(int i = 0;i<q.size();i++)
    {
        int a = pre;
        
        int b = q[i];
        if(i == 0) ans += (b - a)/d;
        else ans += max(0,(b - a - k - 1)/d);

        pre = q[i];
    }
    ans += (n-1-pre)/d;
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
