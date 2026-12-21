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
    stack<int>st;
    s = '_' + s;
    unordered_map<int,int>hs;
    for(int i = 1;i<=n;i++)
    {
        if(s[i] == '1')st.push(i);
        else if(s[i] =='2')
        {
            if(!st.empty()){
                hs[st.top()] = 1;
                st.pop();
            }else hs[i] = 1;
        }
        else hs[i] = 1;
    }
    vector<int>ans;
    for(int i = 1;i<=n;i++)
    {
        if(!hs[i])ans.push_back(i);
    }
    cout<<ans.size()<<endl;
    if(ans.size()>=1)
    {
        for(auto a: ans)cout<<a<<' ';
        cout<<endl;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}