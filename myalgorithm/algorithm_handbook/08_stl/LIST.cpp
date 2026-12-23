// 双向链表。给出 1..n 的入队位置，再删除指定编号，输出剩余队列。
// 已知迭代器时插入、删除都是 O(1)，pos[i] 记录编号 i 的位置。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
list<int> a;
list<int>::iterator pos[N];
bool del[N];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n;
    a.push_back(1);
    pos[1] = a.begin();
    for(int i = 2;i<=n;i++)
    {
        int k,p;
        cin>>k>>p; // p 为 0 插在 k 左边，为 1 插在右边
        auto it = pos[k];
        if(p==1) it++;
        pos[i] = a.insert(it,i);
    }
    cin>>m;
    while(m--)
    {
        int x;
        cin>>x;
        if(del[x]) continue;
        a.erase(pos[x]);
        del[x] = true;
    }
    for(int x:a) cout<<x<<' ';
    cout<<'\n';
}
