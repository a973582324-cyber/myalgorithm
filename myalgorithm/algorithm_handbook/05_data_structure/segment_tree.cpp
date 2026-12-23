// 线段树，读 n、m 和原数组。1 l r k 表示区间加 k，2 l r 查询区间和。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=2e5+5;
ll a[N],tree[N*4],lazy[N*4];

void build(int p,int l,int r)
{
    lazy[p]=0;
    if(l==r)
    {
        tree[p]=a[l];
        return;
    }
    int mid=(l+r)/2;
    build(p*2,l,mid);
    build(p*2+1,mid+1,r);
    tree[p]=tree[p*2]+tree[p*2+1];
}

// 当前节点的和同步更新，标记留到访问子区间时下传。
void add(int p,int len,ll k)
{
    tree[p]+=k*len;
    lazy[p]+=k;
}

void pushdown(int p,int l,int r)
{
    if(lazy[p]==0) return;
    int mid=(l+r)/2;
    add(p*2,mid-l+1,lazy[p]);
    add(p*2+1,r-mid,lazy[p]);
    lazy[p]=0;
}

void change(int p,int l,int r,int x,int y,ll k)
{
    if(x<=l && r<=y)
    {
        add(p,r-l+1,k);
        return;
    }
    pushdown(p,l,r);
    int mid=(l+r)/2;
    if(x<=mid) change(p*2,l,mid,x,y,k);
    if(y>mid) change(p*2+1,mid+1,r,x,y,k);
    tree[p]=tree[p*2]+tree[p*2+1];
}

ll query(int p,int l,int r,int x,int y)
{
    if(x<=l && r<=y) return tree[p];
    pushdown(p,l,r);
    int mid=(l+r)/2;
    ll ans=0;
    if(x<=mid) ans+=query(p*2,l,mid,x,y);
    if(y>mid) ans+=query(p*2+1,mid+1,r,x,y);
    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    build(1,1,n);
    while(m--)
    {
        int op,l,r;
        cin>>op>>l>>r;
        if(op==1)
        {
            ll k;
            cin>>k;
            change(1,1,n,l,r,k);
        }
        else cout<<query(1,1,n,l,r)<<'\n';
    }
}
