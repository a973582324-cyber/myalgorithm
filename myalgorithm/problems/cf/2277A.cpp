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
    vector<int>a(n);
    map<int,int>hs;
    for(int i = 0;i<n;i++)
    {
        cin>>a[i];
        hs[a[i]]++;
    }
    int ans = 0;
    int i = 0;
    int prf = 0;
    for(auto[x,y]:hs)
    {
        if(x==i++)
        {
            prf += y;
            if(prf>=k)
            {
                prf-=k;
                ans++;
            }
            else
            {
                break;
            }
        }
        else break;
    }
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
