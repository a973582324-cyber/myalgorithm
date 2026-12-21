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
bool cmp(PII a,PII b)
{
    if(a.first==b.first)
        return a.second<b.second;
    return a.first<b.first;
    
}
void solve()
{
    int n;
    cin>>n;
    
    vector<int>a(n+1,0);
    vector<PII>b;
    
    int l = 0,r;
    for(int i = 1;i<=n;i++)
    {
        cin>>a[i];
        if(i>1)b.push_back({abs(a[i]-a[i-1]),i});
    }   
    sort(b.begin(),b.end(),cmp);
    int last = b[b.size()-1].first;
    
    r = b[b.size()-1].second;
    l = r - 1;
    
    int ans = last;

    vector<int> pre(n + 2, 0), suf(n + 2, 0);

    for (int i = 2; i <= n; i++)
    {
        pre[i] = max(pre[i - 1], abs(a[i] - a[i - 1]));
    }

    for (int i = n - 1; i >= 1; i--)
    {
        suf[i] = max(suf[i + 1], abs(a[i] - a[i + 1]));
    }
    int maxx = 0;
    for(int i = r;i<=n;i++)
    {
        if (i > r)
        {
            maxx = max(maxx, abs(a[i] - a[i - 1]));
        }

        int now = max({
            pre[l],                  
            suf[i + 1],              
            2 * maxx,              
            abs(2 * a[i] - a[l])     
        });

        if (i < n)
        {
            now = max(now, abs(2 * a[r] - a[i + 1]));
        }

        ans = min(ans, now);
    }
    maxx = 0;
    for (int i = l; i >= 1; i--)
    {
        if (i < l)
        {
            maxx = max(maxx, abs(a[i] - a[i + 1]));
        }

        int now = max({
            pre[i - 1],              
            suf[r],                  
            2 * maxx,              
            abs(2 * a[i] - a[r])     
        });

        if (i > 1)
        {
            now = max(now, abs(a[i - 1] - 2 * a[l]));
        }

        ans = min(ans, now);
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
