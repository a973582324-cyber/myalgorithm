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
    vector<int>facs(n+1,0);
    int min_p = 0;
    for(int i = 0;i<n;i++)
    {
        facs[i+1] = facs[i] + (s[i]=='(' ? 1 : -1);
        if(facs[min_p]>=facs[i+1])min_p = i + 1;
    }
    int R = min_p;
    int cnt = 0;
    string ans(n,'0');
    for(int i = 0;i < R && cnt < k;i++)
    {
        if(s[i] == '(')
        {
            cnt++;
            ans[i] = '1';
        }
    }
    for(int i = R;i < n && cnt <= k;i++)
    {
        if(s[i] == ')')
        {
            cnt++;
            ans[i] = '1';
        }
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