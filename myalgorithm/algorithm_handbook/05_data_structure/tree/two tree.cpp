// 按带 # 空节点的前序串建二叉树，输出中序遍历。例 AB##C## 得 B A C。
#include<bits/stdc++.h>
using namespace std;

struct TreeNode
{
    char data;
    TreeNode *l,*r;
};
typedef TreeNode* BiTree;
string s;
int pos;

void creat(BiTree &t)
{
    char ch = s[pos++];
    if(ch=='#')
    {
        t = nullptr;
        return;
    }
    t = new TreeNode;
    t->data = ch;
    creat(t->l);
    creat(t->r);
}

void porder(BiTree t)
{
    if(!t) return;
    porder(t->l);
    cout<<t->data<<' ';
    porder(t->r);
}

int main()
{
    cin>>s;
    BiTree t;
    creat(t);
    porder(t);
    cout<<'\n';
}
