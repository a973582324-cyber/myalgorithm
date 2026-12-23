// 读入 q 次操作。1 x 入队，2 出队并输出，3 查询队首，空队输出 EMPTY。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
int a[N],l,r; // l 指向队首，r 指向下一次写入的位置，留一个空位

bool isempty()
{
    return l==r;
}

bool push(int x)
{
    if((r+1)%N==l) return false;
    a[r] = x;
    r = (r+1)%N;
    return true;
}

int getfront()
{
    return a[l];
}

void pop()
{
    l = (l+1)%N;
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
            if(!push(x)) cout<<"FULL\n";
        }
        else if(isempty()) cout<<"EMPTY\n";
        else
        {
            cout<<getfront()<<'\n';
            if(op==2) pop();
        }
    }
}
