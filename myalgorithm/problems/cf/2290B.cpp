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
    string s;
    cin>>s;
    int ans = 0;

    int jud = 0;
    for(int i = 0;i<s.size();i++)
    {
        if(!jud)
        {
            if(s[i]!='R')
            {
                jud = (jud+1)%2;
                ans++;            
            }
        }else{
            if(s[i]!='B')
            {
                jud = (jud+1)%2;
                ans++;
            }
        }
        jud = (jud+1)%2;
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
