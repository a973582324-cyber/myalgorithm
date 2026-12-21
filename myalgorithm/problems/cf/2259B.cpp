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
    for(auto &b:a)
        cin>>b;
    int cnt1 = 0;
    int cnt2[2];
    cnt2[0] = cnt2[1] = 0;
    for(int i = 0;i<n;i++)
    {
        if(a[i]%2 == 1)cnt1++;
        else
        {
            cnt2[(a[i]/2)%2]++;
        }
    }
    int ans = max(cnt1,max(cnt2[1],cnt2[0]));
    cout<<ans<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}