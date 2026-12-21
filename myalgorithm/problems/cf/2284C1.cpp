#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 10000;
const int minn = INF;
const int mm = 200000;
vector<int>isPrime(200005,1);
vector<int>nextPrime(200005,1);

void Init()
{
    isPrime[0] = isPrime[1] = 0;
    for(int i = 2;i*i<=mm;i++)
    {
        if(isPrime[i])
        {
            for(int j = i*i;j<=mm;j+=i)
            {
                isPrime[j] = 0;
            }
        }
    }
    int pre = 0;
    for(int i = 200000;i>=0;i--)
    {
        if(isPrime[i])pre = i;

        nextPrime[i] = pre;
    }
}

void solve()
{
    int n;
    cin>>n;
    for(int i = 0;i<n;i++)
    {
        int a;
        cin>>a;
        cout<<nextPrime[a]<<' ';
    }
    cout<<endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    Init();
    int t;
    cin>>t;
    while(t--)solve();

    
}