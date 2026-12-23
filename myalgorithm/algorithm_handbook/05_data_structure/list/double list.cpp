// 双链表。head 是不计入长度的哨兵，head->next 是第一个数据节点。
// 输入 n 和 n 个数，按第 1、n、2、n-1……个位置重排。
#include<bits/stdc++.h>
using namespace std;
typedef int ElemType;

struct NODE
{
    int data;
    NODE *next;
    NODE *prior;
};

int getlength(NODE *head)
{
    int len=0;
    for(NODE *p=head->next;p;p=p->next) len++;
    return len;
}

NODE* headinsert(int len)
{
    NODE *head=new NODE{};
    for(int i=0;i<len;i++)
    {
        NODE *p=new NODE{};
        cin>>p->data;
        p->next=head->next;
        p->prior=head;
        if(p->next) p->next->prior=p;
        head->next=p;
    }
    return head;
}

NODE* backinsert(int len)
{
    NODE *head=new NODE{},*tail=head;
    for(int i=0;i<len;i++)
    {
        NODE *p=new NODE{};
        cin>>p->data;
        tail->next=p;
        p->prior=tail;
        tail=p;
    }
    return head;
}

// 在第 k 个位置插入，k 从 1 开始，允许尾插。
int insert(NODE *head,int k,ElemType e)
{
    if(k<1) return 0;
    NODE *p=head;
    for(int i=1;i<k;i++)
    {
        p=p->next;
        if(!p) return 0;
    }
    NODE *q=new NODE{e,p->next,p};
    if(q->next) q->next->prior=q;
    p->next=q;
    return 1;
}

// 只反转 head 后面的节点，head 自身留在原位。
NODE* reservenode(NODE *head)
{
    NODE *p=head->next,*pre=nullptr;
    while(p)
    {
        NODE *next=p->next;
        p->next=pre;
        p->prior=next;
        pre=p;
        p=next;
    }
    head->next=pre;
    if(pre) pre->prior=head;
    return head;
}

// 偶数长度返回靠左的中点，空链返回 nullptr。
NODE* findmidnode(NODE *head)
{
    NODE *slow=head->next,*fast=slow;
    while(fast && fast->next && fast->next->next)
    {
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}

NODE* findlastk(NODE *head,int k)
{
    if(k<=0) return nullptr;
    NODE *slow=head->next,*fast=slow;
    while(k--)
    {
        if(!fast) return nullptr;
        fast=fast->next;
    }
    while(fast)
    {
        slow=slow->next;
        fast=fast->next;
    }
    return slow;
}

NODE* resortnode(NODE *head)
{
    NODE *mid=findmidnode(head);
    if(!mid) return head;
    reservenode(mid);
    NODE *a=head->next,*b=mid->next;
    mid->next=nullptr;
    // 后半段反转后，把 b 的节点依次插入 a 的节点之间。
    while(b)
    {
        NODE *nextA=a->next,*nextB=b->next;
        a->next=b;
        b->next=nextA;
        b->prior=a;
        if(nextA) nextA->prior=b;
        a=nextA;
        b=nextB;
    }
    return head;
}

// 快慢指针相遇后，一个回到起点，两个指针再同步走到入口。
NODE* findenter(NODE *head)
{
    NODE *slow=head,*fast=head;
    while(fast && fast->next)
    {
        slow=slow->next;
        fast=fast->next->next;
        if(slow!=fast) continue;
        slow=head;
        while(slow!=fast)
        {
            slow=slow->next;
            fast=fast->next;
        }
        return slow;
    }
    return nullptr;
}

int iscycle(NODE *head)
{
    return findenter(head)!=nullptr;
}

// 求数组中缺失的最小正整数，答案在 [1,n+1]。
int find_ans(vector<int> &a)
{
    int n=a.size();
    vector<int> vis(n+2);
    for(int x:a)
        if(x>=1 && x<=n) vis[x]=1;
    for(int i=1;i<=n;i++)
        if(!vis[i]) return i;
    return n+1;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    NODE *head=backinsert(n);
    resortnode(head);
    for(NODE *p=head->next;p;p=p->next)
    {
        if(p!=head->next) cout<<' ';
        cout<<p->data;
    }
    cout<<'\n';
    while(head)
    {
        NODE *p=head;
        head=head->next;
        delete p;
    }
    return 0;
}
