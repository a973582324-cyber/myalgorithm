// 同一组数分别按入队顺序、从大到小、从小到大输出。
#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    queue<int> q;
    priority_queue<int> big;
    priority_queue<int,vector<int>,greater<int>> small;

    int n;
    cin>>n;
    while(n--)
    {
        int x;
        cin>>x;
        q.push(x);
        big.push(x);
        small.push(x);
    }
    while(!q.empty())
    {
        cout<<q.front()<<' ';
        q.pop();
    }
    cout<<'\n';
    while(!big.empty())
    {
        cout<<big.top()<<' ';
        big.pop();
    }
    cout<<'\n';
    while(!small.empty())
    {
        cout<<small.top()<<' ';
        small.pop();
    }
    cout<<'\n';
}
