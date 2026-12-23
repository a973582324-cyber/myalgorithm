// 输入 n 个数，排序去重。unique 把不同的数放在前面，erase 删去其余部分。
#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int> a;
    for(int i = 1;i<=n;i++)
    {
        int x;
        cin>>x;
        a.push_back(x);
    }
    sort(a.begin(),a.end());
    a.erase(unique(a.begin(),a.end()),a.end());

    cout<<a.size()<<'\n';
    for(int x:a) cout<<x<<' ';
    cout<<'\n';
}
