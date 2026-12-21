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
    cin >> n;

    cout << "? " << 1 << ' ' << n  << endl;

    int a;
    cin>>a;
    if (a == 0 || a == n)
    {
        cout << "! NO" << endl;
        return;
    }

    cout << "? " << 1 << ' ' << a<<endl;

    int b;
    cin>>b;
    if (b == a)
        cout << "! NO" << endl;
    else
        cout << "! YES" << endl;
}
int main()
{
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}
