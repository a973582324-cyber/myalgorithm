// 读入 q 次操作。1 x 入队，2 出队并输出，3 查询队首，空队输出 EMPTY。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
int a[N],hh = 1,tt; // 有效区间 [hh,tt]，N 按总入队次数开

bool isempty()
{
    return hh>tt;
}

void push(int x)
{
    a[++tt] = x;
}

int getfront()
{
    return a[hh];
}

void pop()
{
    hh++;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin>>q;
    while(q--)
    {
        int op,x;
        cin>>op;
        if(op==1)
        {
            cin>>x;
            push(x);
        }
        else if(isempty()) cout<<"EMPTY\n";
        else
        {
            cout<<getfront()<<'\n';
            if(op==2) pop();
        }
    }
}
