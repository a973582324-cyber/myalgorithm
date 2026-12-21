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

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    
    unordered_map<int,int>hs;

    vector<int>a(n,0);

    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        hs[a[i]]++;
    }
    sort(a.begin(),a.end());
    a.erase(unique(a.begin(),a.end()),a.end());

    vector<ll>dp(a.size(),0);//只考虑去重排序后的前i+1个数值，能够获得的最高总分

    dp[0] = 1LL * hs[a[0]] * a[0];

    for(int i = 1; i < a.size(); i++)
    {
        ll val = 1LL * hs[a[i]] * a[i];

        if(a[i] == a[i-1] + 1)
        {
            ll last = (i >= 2 ? dp[i-2] : 0);
            dp[i] = max(dp[i-1], last + val);
        }
        else
        {
            dp[i] = dp[i-1] + val;
        }
    }

cout << dp.back() << endl;
}
