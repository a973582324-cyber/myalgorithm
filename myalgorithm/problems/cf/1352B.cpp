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
    int n,k;

    cin>>n>>k;

    vector<int>ans;
    
    int x1 = n - (k-1);
    int x2 = n - 2*(k-1);

    if(x1>0&&x1%2 == 1)
    {
        cout<<"yes"<<endl;
        for(int i = 0;i<k-1;i++)
        {
            cout<<1<<' ';
        }
        cout<<x1<<endl;
    }else if(x2>0&&x2%2==0){
        cout<<"yes"<<endl;
        for(int i = 0;i<k-1;i++)
        {
            cout<<2<<' ';
        }
        cout<<x2<<endl;
    }else{
        cout<<"no"<<endl;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
