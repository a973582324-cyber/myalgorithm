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
    unordered_map<string,int>hs;
    for(int i = 0;i<3*n;i++)
    {
        string s;
        cin>>s;
        hs[s]++;
    }
    int ans = 0;
    vector<string>ansStr;
    for(auto [s,cnt]:hs)
    {
        if(cnt==3)
        {
            ans++;
            ansStr.push_back(s);
        }
    }
    cout<<ans<<endl;
    for(auto s:ansStr)cout<<s<<' ';
}