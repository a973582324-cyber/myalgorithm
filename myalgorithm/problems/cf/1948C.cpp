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
int v1[2][N]={0};
int v2[2][N]={0};
int fx[4] = {0,0,1,-1};//左，右，上，下
int fy[4] = {1,-1,0,0};
void solve()
{
    int n;
    cin>>n;

    for(int i = 0;i<n;i++)
    {
        v1[0][i] = 0;
        v2[0][i] = 0;
        v1[1][i] = 0;
        v2[1][i] = 0;
    }
    vector<string>s(2);
    cin>>s[0];
    cin>>s[1];

    stack<PII>st;
    st.push({0,0});

    while(st.size())
    {
        auto [u,v] = st.top();
        st.pop();
        
        v1[u][v] = 1;
        for(int i = 0;i<4;i++)
        {
            int nu = u + fx[i];
            int nv = v + fy[i];
            
            if(nu>=2||nu<0||nv>=n||nv<0)continue;
            if(v2[nu][nv])continue;
            
            v2[nu][nv] = 1;

            if(s[nu][nv] =='<') nv--;
            else nv++;

            if(!v1[nu][nv])
                st.push({nu,nv});
        }

    }

    if(v1[1][n-1]||v2[1][n-1])cout<<"yes"<<endl;
    else cout<<"NO"<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
