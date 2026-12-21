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
    string s;
    cin>>s;
    
    if(s[s.size()-2]=='e'&&s[s.size()-1]=='s')
    for(int i = 0;i<s.size()-2;i++)
    {
        cout<<s[i];
    }else if(s[s.size()-1]=='s')
    for(int i = 0;i<s.size()-1;i++)
    {
        cout<<s[i];
    }else    
        cout<<s;
}
