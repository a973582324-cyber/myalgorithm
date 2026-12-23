// 64 位自然溢出哈希。传入普通 string，查询闭区间 [l,r]，下标从 1 开始。
#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N = 1e6+5;
const ull P = 131;
ull h[N],pw[N];

void initHash(const string &s)
{
    int n = s.size();
    pw[0] = 1;
    for(int i = 1;i<=n;i++)
    {
        h[i] = h[i-1]*P+s[i-1];
        pw[i] = pw[i-1]*P;
    }
}

ull getHash(int l,int r)
{
    return h[r]-h[l-1]*pw[r-l+1];
}

// 读串 s 和 q，比较 q 对子串。先判长度，再判哈希，单哈希有碰撞风险。
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    int q;
    cin>>s>>q;
    initHash(s);
    while(q--)
    {
        int l1,r1,l2,r2;
        cin>>l1>>r1>>l2>>r2;
        if(r1-l1==r2-l2 && getHash(l1,r1)==getHash(l2,r2))
            cout<<"Yes\n";
        else cout<<"No\n";
    }
}
