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
    for(int i = 0;i<n;i++)
    {
        cin>>a[i];
    }
    
    int r = 1;    
    
    for(int i = 1;i<n;i++)//确认右端点
    {
        if(a[i]>a[r])
        {
            r = i;
        }
    }
    vector<int>ans;
    if(r == n-1)
    {
        vector<int> ne;
        ne.push_back(a[r]);
        
        for(int i = 0;i<r;i++)
        {
            ne.push_back(a[i]);
        }
        if(ans<ne)
        {
            ans = ne;
        }
    }
    r--;
    
    for(int l = r;l>=0;l--)
    {
        vector<int>s;
        for(int i = r + 1;i<n;i++)
        {
            s.push_back(a[i]);
        }
        for(int i = r;i>=l;i--)
        {
            s.push_back(a[i]);
        }
        for(int i = 0;i<l;i++)
        {
            s.push_back(a[i]);
        }
        if(ans<s)
        {
            ans = s;
        }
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
