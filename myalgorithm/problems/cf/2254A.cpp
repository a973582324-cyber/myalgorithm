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
    int t;
    cin>>t;
    while(t--)
    {
        vector<int>num(3);
        int min_ = 0,max_ = 0;
        for(int i=0;i<3;i++)
        {
            cin>>num[i];
        }
        sort(num.begin(),num.end());
        cout<<min(num[1]-num[0],num[2]-num[1])<<endl;
    }
}