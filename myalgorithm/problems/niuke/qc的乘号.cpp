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
    string s;
    cin>>s;

    if((s[s.size()-1] - '0')%2==0)cout<<0<<endl;
    else{
        int ans = 0;
        for(int i = 0;i<s.size() - 1;i++)
        {
            if((s[i] - '0')%2==1)ans++;
        }
        cout<<ans<<endl;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
