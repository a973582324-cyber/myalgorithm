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
int fx[2] = {0,1};
int fy[2] = {1,0};
void solve()
{
    int n;
    cin>>n;

    vector<string>s(2);

    cin>>s[0]>>s[1];

    vector<vector<int>>a(2,vector<int>(n,0));

    for(int i = 0;i<2;i++)
    {
        for(int j = 0;j<n;j++)
        {
            int jud = i+j;

            if(jud%2==1)
            {
                if(s[i][j]=='<')a[i][j] = -1;
                else a[i][j] = 1;
            }
        }
    }
    vector<vector<int>>b(2,vector<int>(n,0));

    queue<PII>q;
    q.push({0,0});

    while(q.size())
    {
        auto[i,j] = q.front();
        q.pop();

        if(b[i][j])continue;
        
        b[i][j] = 1;
        if(a[i][j]==0)
        {
            for(int k = 0;k<2;k++)
            {
                int xx = i + fx[k];
                int yy = i + fy[k];
                
                j+=a[xx][yy];//找到点

                q.push({xx,yy});

            }
        }
    }
    cout<<(b[1][n-1]==1?"Yes":"No")<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--)solve();
}
