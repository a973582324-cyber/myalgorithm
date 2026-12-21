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
    char jud;
    cin>>n;
    cin>>jud;
    string s;
    cin>>s;
    int i = 0,j = n - 1;
    int ans = 0;
    while(i < j)
    {
        if(s[i] != s[j])
        {
            if(s[i] != jud && s[j] != jud)ans+=2;
            else{
                ans++;
            }
        }
        i++,j--;
    }
    cout<<ans<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
        solve();
}