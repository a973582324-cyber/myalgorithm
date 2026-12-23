// 读入 q 次操作。1 x 入栈，2 弹出并输出，3 查询栈顶，空栈输出 EMPTY。
#include<bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *next;
};
Node head; // head.next 是栈顶

bool isempty()
{
    return head.next==nullptr;
}

void push(int x)
{
    Node *p = new Node;
    p->data = x;
    p->next = head.next;
    head.next = p;
}

int gettop()
{
    return head.next->data;
}

void pop()
{
    Node *p = head.next;
    head.next = p->next;
    delete p;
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
            cout<<gettop()<<'\n';
            if(op==2) pop();
        }
    }
    while(!isempty()) pop();
}
