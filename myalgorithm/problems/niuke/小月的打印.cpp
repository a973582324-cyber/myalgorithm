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
    string s;
    cin>>s;
    string ans;
    for(int i = 0;i<n;i++)
    {
        ans+=' ';
    }
    int index = 0;
    int jud = 1;
    int stop = 0;
    for(int i = 0;i<s.size();i++)
    {
        ans[index] = s[i];
        if(index + 1>n-1&&jud == 1)
        {
            stop = 1;
            jud = -jud;
        }
        if(index - 1<0&&jud == -1)
        {
            stop = 1;
            jud = -jud;
        }
        if(!stop)
        {
            index += jud;
        }else{
            stop = 0;
        }
    }
    cout<<ans<<endl;
}
