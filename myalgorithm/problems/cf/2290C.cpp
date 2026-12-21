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
    
    vector<int>h(n);
    for(int i = 0;i<n;i++)cin>>h[i];

    sort(h.begin(),h.end());
    vector<int>an(n,0);
    int l = 0,r = n - 1;
    int i = 0;
    int ans = 0;
    while(i<n)
    {
        int j = i+1;
        while(j<n&&h[j]==h[i])
            an[r--] = h[j++]; 
        
        ans+=min(j-i,2);
        an[l++] = h[i];
        i = j;
    }
    cout<<ans<<endl;
    for(int i = 0;i<n;i++)
    {
        cout<<an[i]<<' ';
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
