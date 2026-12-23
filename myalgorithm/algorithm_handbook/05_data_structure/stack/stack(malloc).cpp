// 读入 q 次操作。1 x 入栈，2 弹出并输出，3 查询栈顶，空栈输出 EMPTY。
#include<bits/stdc++.h>
using namespace std;
int *stk,tt; // 按操作数开数组

bool isempty()
{
    return tt==0;
}

void push(int x)
{
    stk[++tt] = x;
}

int gettop()
{
    return stk[tt];
}

void pop()
{
    tt--;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin>>q;
    stk = new int[q+1];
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
            cout<<gettop()<<'\n';
            if(op==2) pop();
        }
    }
    delete[] stk;
}
