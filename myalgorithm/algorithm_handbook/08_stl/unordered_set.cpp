// 按首次出现的顺序去重。查找、插入、删除平均 O(1)。
#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    unordered_set<int> vis;
    while(n--)
    {
        int x;
        cin>>x;
        if(vis.count(x)) continue;
        vis.insert(x);
        cout<<x<<' ';
    }
    cout<<'\n';
}
