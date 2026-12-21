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
    int n,m;
    cin>>n>>m;

    vector<string>s(n);
    for(int i = 0;i<n;i++)
    {
        cin>>s[i];
    }

    vector<int>cis_ok(n,0);//行1个数
    vector<int>ris_ok(m,0);//列1个数

    int r_cnt = 0;//列不满足条件的个数
    int c_cnt = 0;//行不满足条件的个数
    for(int i = 0;i<n;i++)
    {

        for(int j = 0;j<m;j++)
        if(s[i][j] == '1')
        {
            ris_ok[j]++;//列
            cis_ok[i]++;//行
        }
    }
    for(auto a:cis_ok)
    {
        if(a % 2==1)c_cnt++;
    }
    for(auto a:ris_ok)
    {
        if(a % 2==1)r_cnt++;
    }

    if(r_cnt>2||c_cnt>2)cout<<0<<endl;
    else{
        if(r_cnt == 0)
        {
            if(c_cnt==2)cout<<m<<endl;
            else cout<<0<<endl;
        }else if(r_cnt == 1){
            cout<<0<<endl;
        }else{
            if(c_cnt == 0)cout<<n<<endl;
            else if(c_cnt==1)cout<<0<<endl;
            else cout<<2<<endl;
        }

    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
