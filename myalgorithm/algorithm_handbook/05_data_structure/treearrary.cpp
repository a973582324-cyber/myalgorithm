// 树状数组，读 n、m 和原数组。1 x k 表示 a[x] 加 k，2 l r 查询 [l,r] 的和。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=5e5+5;
int n;
ll tree[N];

void init(int size)
{
    n=size;
    fill(tree+1,tree+n+1,0);
}

int lowbit(int x)
{
    return x&-x;
}

void change(int x,ll delta)
{
    // 更新下标从 1 开始，lowbit(0)=0。
    while(x<=n)
    {
        tree[x]+=delta;
        x+=lowbit(x);
    }
}

ll query(int x)
{
    ll sum=0;
    while(x>0)
    {
        sum+=tree[x];
        x-=lowbit(x);
    }
    return sum;
}

ll rangeSum(int l,int r)
{
    return query(r)-query(l-1);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m;
    cin>>n>>m;
    init(n);
    for(int i=1;i<=n;i++)
    {
        ll x;
        cin>>x;
        change(i,x);
    }

    while(m--)
    {
        int op,x;
        cin>>op>>x;
        if(op==1)
        {
            ll k;
            cin>>k;
            change(x,k);
        }
        else
        {
            int r;
            cin>>r;
            cout<<rangeSum(x,r)<<'\n';
        }
    }
}
